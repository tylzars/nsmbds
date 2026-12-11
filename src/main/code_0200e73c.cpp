#include "main/code_0200e73c.h"
#include "main/data_0203bd9c.h"
#include "registers.h"
#include "main/code_02010094.h"
#include "autoload_3/data_02088a48.h"
#include "autoload_2/vector.h"
#include "main/code_02010c18.h"
#include "main/code_02025f18.h"
#include "code_02063894.h"
#include "code_020659f8.h"
#include "code_02066804.h"
#include "code_0206f53c.h"
#include "code_0204430c.h"
#include "code_02044cc8.h"
#include "code_020472a8.h"
#include "code_02065a28.h"
#include "code_02066e98.h"

u8 gParentId[6] = {0xff, 0xff, 0xff, 0xff, 0xff, 0xff};
void *gLinkLevelTiles[4][2] = {{gLinkLevel0Tiles0, gLinkLevel0Tiles1},
                               {gLinkLevel1Tiles0, gLinkLevel1Tiles1},
                               {gLinkLevel2Tiles0, gLinkLevel2Tiles1},
                               {gLinkLevel3Tiles0, gLinkLevel3Tiles1}};

void ResetConnectionStateAndParentId(void) {
    OwnerInfo ownerInfo;

    gConnectionState = 0;
    gConnectionStep = 0;
    gConnectionLevel = 0;
    gIsMultiBootOrFakeScan = 0;
    gPresentParticipantCount = 1;
    gParticipantCountThreshold = 0;
    gOwnParticipantIndex = 0;
    MI_CpuFill8(gParentId, 0xff, sizeof(gParentId));
    MI_CpuFill8(gParticipantFlags, 0, gMaxParticipantCount);
    gUnreadConnection = 0;
    OS_GetOwnerInfo(&ownerInfo);
    gLanguage = ownerInfo.mLanguage;
}

void *FindParentEntry(u8 parentIndex) {
    ParentEntry *parentEntry;

    if (parentIndex >= 4) {
        return NULL;
    }
    if (IsFakeScanActive()) {
        parentEntry = RefreshFakeParentTables();
    } else {
        parentEntry = GetParentEntries();
    }
    parentEntry += parentIndex;
    if (parentEntry->mUnk_00 == 0) {
        return NULL;
    }
    return parentEntry;
}

u32 TryEntryToParent(u32 parentIndex) {
    ParentEntry *parentEntries;
    u8 i;

    if (IsFakeScanActive()) {
        parentEntries = RefreshFakeParentTables();
    } else {
        parentEntries = GetParentEntries();
    }
    if (parentIndex >= 4) {
        for (i = 0; i < 4; i++) {
            if (parentEntries[i].mUnk_00 != 0) {
                parentIndex = i;
                break;
            }
        }
        if (parentIndex >= 4) {
            return 0;
        }
    }
    if (IsFakeScanActive()) {
        if (!TryEntryToFakeParent((void *) parentIndex)) {
            return 0;
        }
        MI_CpuCopy8(parentEntries[parentIndex].mUnk_04, gParentId, sizeof(gParentId));
        gConnectionStep = 1;
        return 1;
    }
    if (!TryConnectToParentEntryOrShutDown(parentIndex)) {
        gStatusBits = 1;
        return 0;
    }
    gConnectionStep = 1;
    gConnectionTimeoutCounter = 0x1a4;
    return 1;
}

void SetOwnIndexLevelAndStartState5(void) {
    gOwnParticipantIndex = GetOwnParticipantIndex();
    gConnectionLevel = 1;
    gIsRecordExchangeStarted = 1;
    StartConnectionState(CONNECTION_STATE_EXCHANGE_RECORDS_UNTIL_LEVEL);
}

void ClearOwnPayloadAndStartState6(void) {
    MI_CpuFill8(gOwnParticipantRecord.mPayload.mBytes, 0, sizeof(gOwnParticipantRecord.mPayload));
    StartConnectionState(CONNECTION_STATE_EXCHANGE_RECORDS_BY_STAGE);
}

void RunMessageThread(u32 a) {
    OSMessage message;

    while (1) {
        if (!OS_ReceiveMessage(&gMessageThreadQueue, &message, 0)) {
            if (gMessageThreadBusy != 0) {
                OS_LockMutex((struct OSMutex *) &gMutexHolder);
                gMessageThreadBusy = 0;
                ResetStagesIfChildAndThreadFlagOff();
                OS_UnlockMutex((struct OSMutex *) &gMutexHolder);
            }
            OS_ReceiveMessage(&gMessageThreadQueue, &message, 1);
        }
        gMessageThreadBusy = 1;
        if (message == (OSMessage) 1) {
            RunQueuedCallback(&gCallbackQueue);
        } else if (message == (OSMessage) 2) {
            return;
        }
    }
}

void CreateMessageThread(void) {
    OS_InitMessageQueue(&gMessageThreadQueue, gMessageThreadQueueBuffer, 5);
    gMessageThreadHeap = gCurrentHeap;
    gMessageThreadStack = (u8 *) AllocFromHeapExWrapper(gCurrentHeap, 0x1000, -4);
    OS_CreateThread(&gMessageThread, (void (*)(u32)) RunMessageThread, 0, gMessageThreadStack + 0x1000, 0x1000, 15);
    OS_SetThreadStackWarningOffset(&gMessageThread, 1024);
    SetThreadHeap(&gMessageThread, gCurrentHeap);
    OS_WakeupThreadDirect(&gMessageThread);
    gMessageThreadCreated = 1;
}

void DeleteMessageThread(void) {
    if (gMessageThreadCreated == 0) {
        return;
    }
    OS_JamMessage(&gMessageThreadQueue, (OSMessage) 2, 1);
    while (OS_IsThreadTerminated(&gMessageThread) == 0) {
    }
    if (gMessageThreadStack != NULL) {
        FreeToHeapWrapper(gMessageThreadHeap, gMessageThreadStack);
        gMessageThreadStack = NULL;
    }
    gMessageThreadBusy = 0;
    gMessageThreadCreated = 0;
}

s32 RunOrQueueCallbackWithStage(void (*callbackFunction)(s32), s32 callbackArgument, s32 timeLimit, u32 stage) {
    s32 entryIndex;
    BOOL isStateNotZeroEightOrNine = FALSE;
    BOOL isStateNotZeroOrNine = FALSE;

    if (gConnectionState != 0 && gConnectionState != CONNECTION_STATE_SHUT_DOWN) {
        isStateNotZeroOrNine = TRUE;
    }
    if (isStateNotZeroOrNine && gConnectionState != CONNECTION_STATE_NOP_HANDLER) {
        isStateNotZeroEightOrNine = TRUE;
    }

    if (!isStateNotZeroEightOrNine) {
        callbackFunction(callbackArgument);
        return 1;
    }
    entryIndex = QueueCallback(&gCallbackQueue, callbackFunction, callbackArgument, timeLimit);
    if (entryIndex >= 0) {
        RequestStage(stage);
        OS_SendMessage(&gMessageThreadQueue, (OSMessage) 1, 0);
    }
    return entryIndex;
}

BOOL IsQueuedCallbackDone(s32 entryIndex) {
    if (entryIndex >= 0) {
        return IsCallbackEntryDone(&gCallbackQueue, entryIndex);
    }
    if (IsEveryCallbackEntryDone(&gCallbackQueue) && gMessageThreadBusy == 0) {
        return TRUE;
    }
    return FALSE;
}

void RequestStageUnlessInStage2(u32 stage) {
    BOOL isStateNotZeroEightOrNine = FALSE;
    BOOL isStateNotZeroOrNine = FALSE;

    if (gConnectionState != 0 && gConnectionState != CONNECTION_STATE_SHUT_DOWN) {
        isStateNotZeroOrNine = TRUE;
    }
    if (isStateNotZeroOrNine && gConnectionState != CONNECTION_STATE_NOP_HANDLER) {
        isStateNotZeroEightOrNine = TRUE;
    }

    if (!isStateNotZeroEightOrNine) {
        return;
    }
    if (gCurrentStage == 2) {
        return;
    }
    RequestStage(stage);
}

void ResetStagesIfChildAndThreadFlagOff(void) {
    if (gMessageThreadBusy != 0) {
        return;
    }
    if (!ConnectionMB_IsMultiBootChild()) {
        return;
    }
    ResetStages();
}

void RequestSecondStageFromFirst(void) {
    OS_LockMutex((struct OSMutex *) &gMutexHolder);
    if (gCurrentStage == 1) {
        RequestStage(2);
    }
    OS_UnlockMutex((struct OSMutex *) &gMutexHolder);
}

void RequestStage(u32 stage) {
    if (!ConnectionMB_IsMultiBootChild()) {
        return;
    }
    if ((u8) (gConnectionState + 250) <= 1) {
        gRequestedStage = stage;
    }
}

void SetStageAndStartConnectionState(u32 stage) {
    if (stage == gCurrentStage) {
        return;
    }
    if (IsMultiBootParentActive()) {
        TrySetMpParameterRaisingFlag();
    }
    gCurrentStage = stage;
    if (stage == 2) {
        gIsRecordExchangeStarted = 0;
        gConnectionLevel = 1;
    }
    StartConnectionState(CONNECTION_STATE_STAGE_EXCHANGE);
}

void ResetStages(void) {
    if (IsMultiBootParentActive()) {
        TrySetMpParameterClearingFlag();
    }
    gCurrentStage = 0;
    gRequestedStage = 0;
}

BOOL IsAnyParticipantMultiBootChild(void) {
    s32 i;
    u8 maxParticipantCount;
    ParticipantInfo *entry;
    for (i = 0, maxParticipantCount = gMaxParticipantCount; i < maxParticipantCount; i++) {
        entry = &gParticipantInfos[i];
        if (entry->mIsMultiBootChild != 0) {
            return TRUE;
        }
    }

    return FALSE;
}

u32 ComputeParentGgid(void) {
    u8 *parentBssDesc;
    BootInfo *bootInfo = &SYSTEM_WORK_PTR->mWmBootBuf;
    BOOL isMultiBootChild = bootInfo->mBootType == BOOT_INFO_BOOT_TYPE_MULTIBOOT_CHILD;

    if (isMultiBootChild) {
        parentBssDesc = bootInfo->mParentBssDesc;
    } else {
        parentBssDesc = NULL;
    }
    return parentBssDesc[15] << 24 | parentBssDesc[14] << 16 | parentBssDesc[13] << 8 | parentBssDesc[12];
}

SharedRecord *FindParticipantRecordOrOwn(u32 participantIndex) {
    BOOL isStateNotZeroEightOrNine = FALSE;
    BOOL isStateNotZeroOrNine = FALSE;

    if (gConnectionState != 0 && gConnectionState != CONNECTION_STATE_SHUT_DOWN) {
        isStateNotZeroOrNine = TRUE;
    }
    if (isStateNotZeroOrNine && gConnectionState != CONNECTION_STATE_NOP_HANDLER) {
        isStateNotZeroEightOrNine = TRUE;
    }

    if (isStateNotZeroEightOrNine) {
        SharedRecord *participantRecord = (SharedRecord *) FindParticipantRecord((u16) participantIndex);
        if (participantRecord) {
            return participantRecord;
        }
        if (participantIndex == gOwnParticipantIndex) {
            return &gOwnParticipantRecord;
        }
        return NULL;
    }
    if (participantIndex == gOwnParticipantIndex) {
        return &gOwnParticipantRecord;
    }
    return NULL;
}

u32 GetParticipantPayloadCode(u32 participantIndex) {
    SharedRecord *record = FindParticipantRecordOrOwn(participantIndex);

    if (record != NULL) {
        return record->mPayloadCode;
    }
    return 0;
}

u32 GetParticipantRandomSeed(u32 participantIndex) {
    SharedRecord *record = FindParticipantRecordOrOwn(participantIndex);

    if (record != NULL) {
        return record->mRandomSeed;
    }
    return 0;
}

void SetOwnPayloadByte(u32 byteIndex, u32 value) {
    gOwnParticipantRecord.mPayload.mBytes[byteIndex] = value;
}

u32 GetParticipantPayloadByte(u32 participantIndex, u32 byteIndex) {
    SharedRecord *record = FindParticipantRecordOrOwn(participantIndex);

    if (record != NULL && (record->mPayloadCode & 0xf) == 3) {
        return record->mPayload.mBytes[byteIndex];
    }
    return 0;
}

void UploadObjTilePair(void *vramBase, const void *firstTile, const void *secondTile, u32 tileIndex, u8 isSubDisplay) {
    u32 objMappingBits;
    u8 *destination;
    u32 tileStride;

    if (isSubDisplay) {
        objMappingBits = reg_GXS_DB_DISPCNT & 0x300010;
    } else {
        objMappingBits = reg_GX_DISPCNT & 0x300010;
    }
    if (objMappingBits == 0) {
        destination = (u8 *) vramBase + tileIndex * 32;
        MIi_CpuCopyFast(firstTile, destination, 0x40);
        MIi_CpuCopyFast(secondTile, destination + 0x400, 0x40);
        return;
    }
    switch (objMappingBits) {
        case 0x100010:
            tileStride = 64;
            break;
        case 0x200010:
            tileStride = 128;
            break;
        case 0x300010:
            tileStride = 256;
            break;
        default:
            tileStride = 32;
            break;
    }
    destination = (u8 *) vramBase + tileStride * tileIndex;
    MIi_CpuCopyFast(firstTile, destination, 0x40);
    MIi_CpuCopyFast(secondTile, destination + 0x40, 0x40);
}

void UploadObjPltt(u32 a, u32 paletteIndex, u32 isSubDisplay) {
    BOOL isStateNotZeroEightOrNine = FALSE;
    BOOL isStateNotZeroOrNine = FALSE;

    if (gConnectionState != 0 && gConnectionState != CONNECTION_STATE_SHUT_DOWN) {
        isStateNotZeroOrNine = TRUE;
    }
    if (isStateNotZeroOrNine && gConnectionState != CONNECTION_STATE_NOP_HANDLER) {
        isStateNotZeroEightOrNine = TRUE;
    }

    if (!isStateNotZeroEightOrNine && !IsWirelessEnabled()) {
        return;
    }
    if (isSubDisplay != 0) {
        GXS_LoadOBJPltt(&gConnectionObjPalette[9], paletteIndex * 32 + 0x12, 14);
    } else {
        GX_LoadOBJPltt(&gConnectionObjPalette[9], paletteIndex * 32 + 0x12, 14);
    }
}

void DrawLinkLevelTiles(u32 tileIndex, u32 paletteIndex, u8 isSubDisplay) {
    u32 linkLevel;

    if (!(gConnectionInitBits & 2)) {
        return;
    }
    BOOL isStateNotZeroEightOrNine = FALSE;
    BOOL isStateNotZeroOrNine = FALSE;
    if (gConnectionState != 0 && gConnectionState != CONNECTION_STATE_SHUT_DOWN) {
        isStateNotZeroOrNine = TRUE;
    }
    if (isStateNotZeroOrNine && gConnectionState != CONNECTION_STATE_NOP_HANDLER) {
        isStateNotZeroEightOrNine = TRUE;
    }
    if (!isStateNotZeroEightOrNine && !IsWirelessEnabled()) {
        return;
    }
    linkLevel = GetLinkLevel();
    UploadObjTilePair(isSubDisplay ? HW_DB_OBJ_VRAM : OBJ_VRAM_PTR, gLinkLevelTiles[linkLevel][0],
                      gLinkLevelTiles[linkLevel][1], tileIndex, isSubDisplay);
    gLinkLevelOamCallback(tileIndex, paletteIndex);
}

u32 GetParticipantDownBits(u32 participantIndex) {
    SharedRecord *record = FindParticipantRecordOrOwn(participantIndex);

    if (record != NULL) {
        return record->mDownBits;
    }
    return 0;
}

TouchData GetParticipantTouch(u32 participantIndex) {
    TouchData touchData;
    SharedRecord *record = FindParticipantRecordOrOwn(participantIndex);
    if (record != NULL) {
        touchData.mDown = record->mTouchDown;
        touchData.mX = record->mTouchX;
        touchData.mY = record->mTouchY;
        touchData.mUnk_06 = 0;
    } else {
        touchData.mDown = 0;
        touchData.mX = 0xff;
        touchData.mY = 0xff;
        touchData.mUnk_06 = 3;
    }
    return touchData;
}

void SetOwnSyncBitWrapper(u32 bit) {
    SetOwnSyncBit(bit);
}

void ClearOwnSyncBitWrapper(u32 bit) {
    ClearOwnSyncBit(bit);
}

s32 DoesAllHaveSyncBitWrapper(u32 bit) {
    return DoesEveryParticipantHaveSyncBit(bit);
}

void ClearOwnPayloadByte42(void) {
    SetOwnPayloadByte(42, 0);
}

void InitByteExchangeRandomState(void) {
    SetRandomSeed(&gByteExchangeRandomState, gByteExchangeSeed);
    gRandomAdvanceCount++;
    AdvanceRandomState(&gByteExchangeRandomState.mStateWord);
    gRandomAdvanceCount = 0;
}

BOOL AdvanceRandomSeedSyncWrapper(void) {
    return AdvanceRandomSeedSync();
}
