#include "main/code_0200f3d8.h"
#include "main/code_02010094.h"
#include "main/code_02005230.h"
#include "main/code_02010c18.h"
#include "code_02066804.h"
#include "code_0206f53c.h"
#include "code_02065a28.h"
#include "code_02066e98.h"

void AdvanceConnectionParentEntry(void) {
    u32 exchangeResult;
    u32 participantMask;
    s32 i;

    switch (gConnectionStep) {
        case 0:
            if (gIsMultiBootOrFakeScan != 0) {
                if (TryEntryToParent(4) == 0) {
                    gConnectionTimeoutCounter++;
                    if (gConnectionTimeoutCounter > 180) {
                        gStatusBits = 1;
                    }
                }
            }
            break;
        case 1:
            if (func_02046f9c()) {
                gConnectionStep = CONNECTION_PARENT_ENTRY_STEP_EXCHANGE_PARTICIPANT_INFO;
                gOwnParticipantIndex = GetOwnParticipantIndex();
                ResetStages();
            } else {
                gConnectionTimeoutCounter--;
                if (gConnectionTimeoutCounter == 0) {
                    gStatusBits = 0x2000;
                }
            }
            break;
        case CONNECTION_PARENT_ENTRY_STEP_EXCHANGE_PARTICIPANT_INFO:
            exchangeResult = ExchangeAndReadParticipantRecords(SHARED_RECORD_PAYLOAD_CODE_PARTICIPANT_INFO);
            if (!(exchangeResult & 16)) {
                UpdateParticipantFlagsAndCount();
                if (exchangeResult & 1) {
                    SetOwnIndexLevelAndStartState5();
                } else if (!(*gParticipantFlags & 1)) {
                    if (gIsMultiBootOrFakeScan != 0) {
                        gStatusBits |= 2;
                    }
                }
            }
            break;
    }
    if (gIsMultiBootOrFakeScan == 0) {
        return;
    }
    participantMask = GetParticipantBitMask();
    for (i = 0; i < gMaxParticipantCount; i++) {
        if (participantMask & (1 << i)) {
            gParticipantFlags[i] |= 4;
        } else if (gParticipantFlags[i] & 4) {
            gStatusBits = 8;
        }
    }
}

void AdvanceConnectionStageExchange(void) {
    u32 exchangeResult;
    u8 requestedStage;
    u8 payloadCode;

    switch (gConnectionStep) {
        case 0:
            requestedStage = gRequestedStage;
            if (requestedStage == 0) {
                gConnectionStep = 1;
            } else {
                if (requestedStage == 1) {
                    payloadCode = SHARED_RECORD_PAYLOAD_CODE_REQUEST_FIRST_STAGE;
                } else if (requestedStage == 2) {
                    payloadCode = SHARED_RECORD_PAYLOAD_CODE_REQUEST_SECOND_STAGE;
                } else {
                    payloadCode = SHARED_RECORD_PAYLOAD_CODE_REQUEST_OTHER_STAGE;
                }
                exchangeResult = ExchangeAndReadParticipantRecords(payloadCode);
                CheckParticipantsAndSeeds();
                break;
            }
        case 1:
            exchangeResult = ExchangeAndReadParticipantRecords(SHARED_RECORD_PAYLOAD_CODE_REQUEST_OTHER_STAGE);
            CheckParticipantsAndSeeds();
            break;
    }
    if (exchangeResult & 8) {
        if (ConnectionMB_IsMultiBootChild() == 0) {
            ResetStages();
        }
        SetOwnIndexLevelAndStartState5();
        return;
    }
    if (exchangeResult & 4) {
        OS_LockMutex((struct OSMutex *) &gMutexHolder);
        if (gCurrentStage == 1) {
            gCurrentStage = 2;
            gIsRecordExchangeStarted = 0;
            gConnectionLevel = 1;
        }
        OS_UnlockMutex((struct OSMutex *) &gMutexHolder);
    }
}

u32 ExchangeAndReadParticipantRecords(u8 payloadCode) {
    u32 resultBits;
    u8 i;
    SharedRecordView *record;
    u8 payloadCode51Count;
    u8 j;

    gOwnParticipantRecord.mPayloadCode = payloadCode;
    resultBits = 0;
    if (gCurrentStage == 2) {
        if (ConnectionMB_IsMultiBootChild() != 0) {
            return 0;
        }
    }
    while (TryShareParticipantRecords(&gOwnParticipantRecord) == 0) {
        if (IsWirelessState8To10()) {
            for (i = 0; i < gMaxParticipantCount; i++) {
                gParticipantFlags[i] &= ~1;
            }
            if (gIsMultiBootOrFakeScan == 0) {
                if (gConnectionLevel < 1) {
                    gStatusBits = 4;
                    return 0;
                }
            }
            gStatusBits = 0x4000;
            return 0;
        }
        if (gCurrentStage == 2) {
            return 0;
        }
        if (gIsMultiBootOrFakeScan != 0) {
            if (gConnectionLevel < 1) {
                return 16;
            }
        }
        gWaitLoopCallback();
        UpdateSleep();
    }
    payloadCode51Count = 0;
    for (j = 0; j < gMaxParticipantCount; j++) {
        record = (SharedRecordView *) FindParticipantRecord(j);
        if (record != NULL) {
            switch (record->mPayloadCode) {
                case SHARED_RECORD_PAYLOAD_CODE_EXCHANGE_UNTIL_LEVEL:
                    if (j == 0) {
                        if (gConnectionState == CONNECTION_STATE_PARENT_ENTRY) {
                            if (gConnectionStep == CONNECTION_PARENT_ENTRY_STEP_EXCHANGE_PARTICIPANT_INFO) {
                                resultBits |= 1;
                            }
                        }
                    }
                    break;
                case SHARED_RECORD_PAYLOAD_CODE_PARTICIPANT_INFO: {
                    ParticipantInfo *info = &gParticipantInfos[j];
                    info->mFavoriteColorAndParticipantIndex = record->mUnk_08;
                    info->mNickNameLength = record->mNickNameLength;
                    info->mNickName = record->mNickName;
                    MI_CpuCopy8(record->mMacAddress, gParticipantInfos[j].mMacAddress,
                                sizeof(gParticipantInfos[j].mMacAddress));
                    gParticipantInfos[j].mIsMultiBootChild = record->mIsMultiBootChild;
                    gParticipantInfos[j].mIsFilled = 1;
                    break;
                }
                case SHARED_RECORD_PAYLOAD_CODE_EXCHANGE_BY_STAGE_NO_REQUEST:
                    break;
                case SHARED_RECORD_PAYLOAD_CODE_REQUEST_FIRST_STAGE:
                    resultBits |= 2;
                    break;
                case SHARED_RECORD_PAYLOAD_CODE_REQUEST_SECOND_STAGE:
                    resultBits |= 4;
                    break;
                case SHARED_RECORD_PAYLOAD_CODE_REQUEST_OTHER_STAGE:
                    payloadCode51Count++;
                    break;
            }
            gParticipantFlags[j] |= 1;
        } else {
            gParticipantFlags[j] &= ~1;
        }
    }
    if (payloadCode51Count == gPresentParticipantCount) {
        resultBits |= 8;
    }
    return resultBits;
}

void UpdateParticipantFlagsAndCount(void) {
    u8 presentCount;
    u8 i;

    presentCount = 0;
    for (i = 0; i < gMaxParticipantCount; i++) {
        if (IsParticipantPresent(i) && gParticipantInfos[i].mIsFilled != 0) {
            gParticipantFlags[i] |= 2;
            presentCount++;
        } else {
            gParticipantFlags[i] &= ~2;
        }
    }
    if (presentCount >= 1) {
        gPresentParticipantCount = presentCount;
        return;
    }
    gPresentParticipantCount = 1;
    gParticipantFlags[gOwnParticipantIndex] |= 2;
}

void CheckParticipantsAndSeeds(void) {
    u8 i;
    u8 participantFlagByte;
    BOOL isConnectionLevelTwo;
    s32 firstSeed;
    BOOL allRecordsMatch;
    u8 participantIndex;
    for (i = 0; i < gMaxParticipantCount; i++) {
        participantFlagByte = gParticipantFlags[i];
        if (participantFlagByte & 2 && !(participantFlagByte & 1)) {
            gStatusBits |= 0x100 << i;
            return;
        }
    }

    isConnectionLevelTwo = gConnectionLevel == 2;
    if (isConnectionLevelTwo) {
        if (gIsRecordExchangeStarted != 0) {
            firstSeed = GetParticipantRandomSeed(0);
            for (i = 1; i < gMaxParticipantCount; i++) {
                if (gParticipantFlags[i] & 2) {
                    if (firstSeed != GetParticipantRandomSeed(i)) {
                        gStatusBits |= 0x80;
                    }
                }
            }

        } else {
            gConnectionLevel = 1;
        }
    } else {
        if (gIsRecordExchangeStarted == 0) {
            return;
        }
        if (GetParticipantPayloadCode(0) != 2) {
            return;
        }
        firstSeed = GetParticipantRandomSeed(0);
        allRecordsMatch = TRUE;
        for (participantIndex = 1; participantIndex < gMaxParticipantCount; participantIndex++) {
            if (gParticipantFlags[participantIndex] & 2) {
                if (firstSeed != GetParticipantRandomSeed(participantIndex) ||
                    GetParticipantPayloadCode(participantIndex) != 2) {
                    allRecordsMatch = FALSE;
                    break;
                }
            }
        }

        if (allRecordsMatch) {
            gSeedMatchCount++;
            if (gSeedMatchCount >= 3) {
                gConnectionLevel = 2;
                gSeedMatchCount = 0;
            }
        } else {
            gSeedMatchCount = 0;
            gByteExchangeSeed = firstSeed;
        }
    }
}

void StartConnectionState(u8 connectionState) {
    gConnectionState = connectionState;
    gConnectionStep = 0;
    gConnectionTimeoutCounter = 0;
}

BOOL TryStartParentEntry(void) {
    BOOL isInitBitsSix;
    u8 connectionState;
    BOOL isStateNotZeroOrShutDown;

    isInitBitsSix = gConnectionInitBits == 6;
    if (!isInitBitsSix) {
        return FALSE;
    }
    isStateNotZeroOrShutDown = FALSE;
    connectionState = gConnectionState;
    if (connectionState != 0 && connectionState != CONNECTION_STATE_SHUT_DOWN) {
        isStateNotZeroOrShutDown = TRUE;
    }
    if (isStateNotZeroOrShutDown) {
        if (connectionState != CONNECTION_STATE_FAKE_SCAN) {
            return FALSE;
        }
    }
    TryDisableWirelessOutsideConnection();
    if (ConnectionMB_IsMultiBootChild() != 0) {
        BootInfo *bootInfo = &SYSTEM_WORK_PTR->mWmBootBuf;
        isInitBitsSix = bootInfo->mBootType == BOOT_INFO_BOOT_TYPE_MULTIBOOT_CHILD;
        MI_CpuCopy8((isInitBitsSix ? bootInfo->mParentBssDesc : NULL) + 4, gParentId, sizeof(gParentId));
    }
    if (TryStartParentScan(gSessionGgid, gParentId) != 0) {
        ResetConnectionAndParticipants(FALSE);
        StartConnectionState(CONNECTION_STATE_PARENT_ENTRY);
        if (gIsMultiBootOrFakeScan != 0) {
            gCurrentStage = 2;
        }
        CreateMessageThread();
        return TRUE;
    }
    return FALSE;
}

BOOL TryEnableWirelessOutsideConnection(void) {
    BOOL isStateNotZeroOrShutDown = FALSE;
    u8 connectionState = gConnectionState;
    if (connectionState != 0 && connectionState != CONNECTION_STATE_SHUT_DOWN) {
        isStateNotZeroOrShutDown = TRUE;
    }
    if (!isStateNotZeroOrShutDown) {
        if (IsWirelessEnabled() == 0) {
            return TryInitAndEnableWireless();
        }
    }
    return TRUE;
}

BOOL TryDisableWirelessOutsideConnection(void) {
    BOOL isStateNotZeroOrShutDown = FALSE;
    u8 connectionState = gConnectionState;
    if (connectionState != 0 && connectionState != CONNECTION_STATE_SHUT_DOWN) {
        isStateNotZeroOrShutDown = TRUE;
    }
    if (!isStateNotZeroOrShutDown) {
        if (IsWirelessEnabled() != 0) {
            return TryDisableAndFinishWireless();
        }
    }
    return TRUE;
}

void ResetConnectionAndParticipants(BOOL writeOwnInfo) {
    gStatusBits = 0;
    gByteExchangeSeed = 0;
    gPresentParticipantCount = 1;
    gOwnParticipantIndex = 0;
    gIsRecordExchangeStarted = 0;
    gCurrentStage = 0;
    gRequestedStage = 0;
    if (writeOwnInfo) {
        WriteParticipantInfo(gParticipantInfos);
        OS_GetMacAddress(gParticipantInfos->mMacAddress);
        gParticipantInfos->mIsMultiBootChild = 0;
        gParticipantInfos->mIsFilled = 1;
        MI_CpuFill8(gParticipantInfos + 1, 0, (gMaxParticipantCount - 1) * 30);
    } else {
        MI_CpuFill8(gParticipantInfos, 0, gMaxParticipantCount * 30);
    }
    MI_CpuFill8(gParticipantFlags, 0, gMaxParticipantCount);
    MI_CpuFill8(&gOwnParticipantRecord, 0, 62);
    ResetByteExchange();
}

void WriteParticipantInfo(ParticipantInfo *participantInfo) {
    OwnerInfo ownerInfo;

    OS_GetOwnerInfo(&ownerInfo);
    participantInfo->mFavoriteColorAndParticipantIndex =
        (participantInfo->mFavoriteColorAndParticipantIndex & ~0xf) | (ownerInfo.mFavoriteColor & 0xf);
    participantInfo->mFavoriteColorAndParticipantIndex =
        (participantInfo->mFavoriteColorAndParticipantIndex & ~0xf0) | ((gOwnParticipantIndex & 0xf) << 4);
    participantInfo->mNickNameLength = ownerInfo.mNickNameLength;
    MI_CpuCopy8(ownerInfo.mNickName, &participantInfo->mNickName, 20);
}

void ShutDownConnection(void) {
    u8 connectionState;

    connectionState = gConnectionState;
    if (connectionState == 0) {
        return;
    }
    if (connectionState == CONNECTION_STATE_PARENT_SESSION_STEP) {
        gConnectionStep = CONNECTION_PARENT_SESSION_STEP_RESET_WHEN_DONE;
        gConnectionTimeoutCounter = 300;
        return;
    }
    if (connectionState == CONNECTION_STATE_FAKE_SCAN) {
        TryEndFakeScanAndFreeBuffer();
    } else if (connectionState == CONNECTION_STATE_NOP_HANDLER) {
        gConnectionStep = 3;
        gConnectionTimeoutCounter = 300;
        return;
    } else {
        TryShutDownWireless();
    }
    DeleteMessageThread();
    ResetConnectionStateAndParentId();
}
