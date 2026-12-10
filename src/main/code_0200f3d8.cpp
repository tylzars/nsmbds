#include "main/code_0200f3d8.h"
#include "main/code_02010094.h"
#include "main/code_02005230.h"
#include "main/code_02010c18.h"
#include "code_02066804.h"
#include "code_0206f53c.h"
#include "code_02065a28.h"
#include "code_02066e98.h"

void func_0200fee4(void) {
    u32 r;
    u32 m;
    s32 i;

    switch (data_02088814) {
        case 0:
            if (data_02088810 != 0) {
                if (TryEntryToParent(4) == 0) {
                    data_02088844++;
                    if (data_02088844 > 180) {
                        gStatusBits = 1;
                    }
                }
            }
            break;
        case 1:
            if (func_02046f9c()) {
                data_02088814 = 2;
                data_020887f0 = func_02046c28();
                ResetStages();
            } else {
                data_02088844--;
                if (data_02088844 == 0) {
                    gStatusBits = 0x2000;
                }
            }
            break;
        case 2:
            r = ExchangeAndReadParticipantRecords(1);
            if (!(r & 16)) {
                UpdateParticipantFlagsAndCount();
                if (r & 1) {
                    func_0200f170();
                } else if (!(*data_02088854 & 1)) {
                    if (data_02088810 != 0) {
                        gStatusBits |= 2;
                    }
                }
            }
            break;
    }
    if (data_02088810 == 0) {
        return;
    }
    m = func_02046ba8();
    for (i = 0; i < data_0208882c; i++) {
        if (m & (1 << i)) {
            data_02088854[i] |= 4;
        } else if (data_02088854[i] & 4) {
            gStatusBits = 8;
        }
    }
}

void func_0200fdf0(void) {
    u32 r;
    u8 t;
    u8 x;

    switch (data_02088814) {
        case 0:
            t = gRequestedStage;
            if (t == 0) {
                data_02088814 = 1;
            } else {
                if (t == 1) {
                    x = 19;
                } else if (t == 2) {
                    x = 35;
                } else {
                    x = 51;
                }
                r = ExchangeAndReadParticipantRecords(x);
                func_0200f7f8();
                break;
            }
        case 1:
            r = ExchangeAndReadParticipantRecords(51);
            func_0200f7f8();
            break;
    }
    if (r & 8) {
        if (ConnectionMB_IsMultiBootChild() == 0) {
            ResetStages();
        }
        func_0200f170();
        return;
    }
    if (r & 4) {
        OS_LockMutex((struct OSMutex *) &gMutexHolder);
        if (gCurrentStage == 1) {
            gCurrentStage = 2;
            data_020887f4 = 0;
            data_02088800 = 1;
        }
        OS_UnlockMutex((struct OSMutex *) &gMutexHolder);
    }
}

u32 ExchangeAndReadParticipantRecords(u8 a) {
    u32 r;
    u8 i;
    Unk02046e98 *record;
    u8 n;
    u8 j;

    gOwnParticipantRecord.mPayloadCode = a;
    r = 0;
    if (gCurrentStage == 2) {
        if (ConnectionMB_IsMultiBootChild() != 0) {
            return 0;
        }
    }
    while (func_02046ecc(&gOwnParticipantRecord) == 0) {
        if (func_02046bb4()) {
            for (i = 0; i < data_0208882c; i++) {
                data_02088854[i] &= ~1;
            }
            if (data_02088810 == 0) {
                if (data_02088800 < 1) {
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
        if (data_02088810 != 0) {
            if (data_02088800 < 1) {
                return 16;
            }
        }
        data_02088860();
        UpdateSleep();
    }
    n = 0;
    for (j = 0; j < data_0208882c; j++) {
        record = (Unk02046e98 *) FindParticipantRecord(j);
        if (record != NULL) {
            switch (record->mPayloadCode) {
                case 2:
                    if (j == 0) {
                        if (data_020887fc == 4) {
                            if (data_02088814 == 2) {
                                r |= 1;
                            }
                        }
                    }
                    break;
                case 1: {
                    ParticipantInfo *info = &data_02088850[j];
                    info->mUnk_00 = record->mUnk_08;
                    info->mNickNameLength = record->mNickNameLength;
                    info->mNickName = record->mNickName;
                    MI_CpuCopy8(record->mMacAddress, data_02088850[j].mMacAddress,
                                sizeof(data_02088850[j].mMacAddress));
                    data_02088850[j].mIsMultiBootChild = record->mIsMultiBootChild;
                    data_02088850[j].mIsFilled = 1;
                    break;
                }
                case 3:
                    break;
                case 19:
                    r |= 2;
                    break;
                case 35:
                    r |= 4;
                    break;
                case 51:
                    n++;
                    break;
            }
            data_02088854[j] |= 1;
        } else {
            data_02088854[j] &= ~1;
        }
    }
    if (n == data_02088804) {
        r |= 8;
    }
    return r;
}

void UpdateParticipantFlagsAndCount(void) {
    u8 presentCount;
    u8 i;

    presentCount = 0;
    for (i = 0; i < data_0208882c; i++) {
        if (IsParticipantPresent(i) && data_02088850[i].mIsFilled != 0) {
            data_02088854[i] |= 2;
            presentCount++;
        } else {
            data_02088854[i] &= ~2;
        }
    }
    if (presentCount >= 1) {
        data_02088804 = presentCount;
        return;
    }
    data_02088804 = 1;
    data_02088854[data_020887f0] |= 2;
}

void func_0200f7f8(void) {
    u8 i;
    u8 f;
    BOOL t;
    s32 a;
    BOOL v1;
    u8 b;
    for (i = 0; i < data_0208882c; i++) {
        f = data_02088854[i];
        if (f & 2 && !(f & 1)) {
            gStatusBits |= 0x100 << i;
            return;
        }
    }

    t = data_02088800 == 2;
    if (t) {
        if (data_020887f4 != 0) {
            a = GetParticipantRandomSeed(0);
            for (i = 1; i < data_0208882c; i++) {
                if (data_02088854[i] & 2) {
                    if (a != GetParticipantRandomSeed(i)) {
                        gStatusBits |= 0x80;
                    }
                }
            }

        } else {
            data_02088800 = 1;
        }
    } else {
        if (data_020887f4 == 0) {
            return;
        }
        if (GetParticipantPayloadCode(0) != 2) {
            return;
        }
        a = GetParticipantRandomSeed(0);
        v1 = TRUE;
        for (b = 1; b < data_0208882c; b++) {
            if (data_02088854[b] & 2) {
                if (a != GetParticipantRandomSeed(b) || GetParticipantPayloadCode(b) != 2) {
                    v1 = FALSE;
                    break;
                }
            }
        }

        if (v1) {
            data_02088874++;
            if (data_02088874 >= 3) {
                data_02088800 = 2;
                data_02088874 = 0;
            }
        } else {
            data_02088874 = 0;
            data_02088840 = a;
        }
    }
}

void StartConnectionState(u8 a) {
    data_020887fc = a;
    data_02088814 = 0;
    data_02088844 = 0;
}

BOOL func_0200f6b0(void) {
    BOOL t;
    u8 a;
    BOOL b;

    t = data_02088818 == 6;
    if (!t) {
        return FALSE;
    }
    b = FALSE;
    a = data_020887fc;
    if (a != 0 && a != 9) {
        b = TRUE;
    }
    if (b) {
        if (a != 2) {
            return FALSE;
        }
    }
    TryDisableWirelessOutsideConnection();
    if (ConnectionMB_IsMultiBootChild() != 0) {
        BootInfo *c = &SYSTEM_WORK_PTR->mWmBootBuf;
        t = c->mBootType == BOOT_INFO_BOOT_TYPE_MULTIBOOT_CHILD;
        MI_CpuCopy8((t ? c->mParentBssDesc : NULL) + 4, gParentId, sizeof(gParentId));
    }
    if (func_020471a0(data_02088858, gParentId) != 0) {
        ResetConnectionAndParticipants(0);
        StartConnectionState(4);
        if (data_02088810 != 0) {
            gCurrentStage = 2;
        }
        CreateMessageThread();
        return TRUE;
    }
    return FALSE;
}

s32 TryEnableWirelessOutsideConnection(void) {
    BOOL t = FALSE;
    u8 a = data_020887fc;
    if (a != 0 && a != 9) {
        t = TRUE;
    }
    if (!t) {
        if (IsWirelessEnabled() == 0) {
            return TryInitAndEnableWireless();
        }
    }
    return 1;
}

s32 TryDisableWirelessOutsideConnection(void) {
    BOOL t = FALSE;
    u8 a = data_020887fc;
    if (a != 0 && a != 9) {
        t = TRUE;
    }
    if (!t) {
        if (IsWirelessEnabled() != 0) {
            return TryDisableAndFinishWireless();
        }
    }
    return 1;
}

void ResetConnectionAndParticipants(BOOL a) {
    gStatusBits = 0;
    data_02088840 = 0;
    data_02088804 = 1;
    data_020887f0 = 0;
    data_020887f4 = 0;
    gCurrentStage = 0;
    gRequestedStage = 0;
    if (a) {
        WriteParticipantInfo(data_02088850);
        OS_GetMacAddress(data_02088850->mMacAddress);
        data_02088850->mIsMultiBootChild = 0;
        data_02088850->mIsFilled = 1;
        MI_CpuFill8(data_02088850 + 1, 0, (data_0208882c - 1) * 30);
    } else {
        MI_CpuFill8(data_02088850, 0, data_0208882c * 30);
    }
    MI_CpuFill8(data_02088854, 0, data_0208882c);
    MI_CpuFill8(&gOwnParticipantRecord, 0, 62);
    ResetByteExchange();
}

void WriteParticipantInfo(ParticipantInfo *a) {
    OwnerInfo info;

    OS_GetOwnerInfo(&info);
    a->mUnk_00 = (a->mUnk_00 & ~0xf) | (info.mFavoriteColor & 0xf);
    a->mUnk_00 = (a->mUnk_00 & ~0xf0) | ((data_020887f0 & 0xf) << 4);
    a->mNickNameLength = info.mNickNameLength;
    MI_CpuCopy8(info.mNickName, &a->mNickName, 20);
}

void ShutDownConnection(void) {
    u8 a;

    a = data_020887fc;
    if (a == 0) {
        return;
    }
    if (a == 1) {
        data_02088814 = 2;
        data_02088844 = 300;
        return;
    }
    if (a == 2) {
        TryEndFakeScanAndFreeBuffer();
    } else if (a == 8) {
        data_02088814 = 3;
        data_02088844 = 300;
        return;
    } else {
        TryShutDownWireless();
    }
    DeleteMessageThread();
    ResetConnectionStateAndParentId();
}
