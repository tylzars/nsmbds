#include "main/code_02001000.h"
#include "main/code_02010094.h"
#include "main/code_0200f3d8.h"
#include "code_02066e98.h"

static inline BOOL func_02001000_inline(void) {
    return gConnectionInitBits == 6;
}

static inline BOOL func_02001000_inline_b(void) {
    BOOL r = FALSE;
    if (gConnectionState != 0 && gConnectionState != 9) {
        r = TRUE;
    }
    return r;
}

void func_02001698(void) {
    u32 a;

    switch (gConnectionStep) {
        case 0:
            a = AdvanceMultiBootParentSession(2);
            CopyChildInfoAndCountParticipants();
            if (a == 0) {
                gStatusBits = 0x1000;
            }
            break;
        case 1:
            a = AdvanceMultiBootParentSession(3);
            CopyChildInfoAndCountParticipants();
            if (a == 5) {
                data_0208880c = gPresentParticipantCount;
                TryCreateMessageThread();
            } else if (a == 0) {
                gStatusBits = 0x1000;
            }
            break;
        case 2:
            if (AdvanceMultiBootParentSession(6) == 0) {
                ResetConnectionStateAndParentId();
            }
            break;
    }
    if (gConnectionState == 1 && (gConnectionStep == 1 || gConnectionStep == 2)) {
        if (--data_02088844 == 0) {
            gStatusBits = 0x1000;
        }
    }
}

void func_0200163c(void) {
    if (gConnectionStep != 1) {
        return;
    }
    if (func_02046220() != 0) {
        TryEndFakeScanAndFreeBuffer();
        TryStartParentEntry();
    } else if (func_020461c0() != 0) {
        gStatusBits = 4;
    }
}

void func_020014f0(void) {
    u32 a;
    s32 b;
    s32 c;

    if ((ExchangeAndReadParticipantRecords(1) & 0x10) == 0) {
        UpdateParticipantFlagsAndCount();
        if (gIsMultiBootOrFakeScan != 0 && gPresentParticipantCount >= data_0208880c) {
            func_02001000();
        }
    }
    if (gIsMultiBootOrFakeScan == 0) {
        return;
    }
    a = func_02046ba8();
    b = 0;
    for (c = 0; c < gMaxParticipantCount; c++) {
        if (a & (1 << c)) {
            b++;
            gParticipantFlags[c] |= 4;
        } else if (gParticipantFlags[c] & 4) {
            gStatusBits = 8;
        }
    }
    if (gConnectionStep != 1) {
        return;
    }
    if (b < data_0208880c) {
        data_02088844++;
        if (data_02088844 > 600) {
            gStatusBits = 8;
        }
    } else {
        gConnectionStep = 0;
    }
}

void NopConnectionStateHandler(void) {}

void CopyChildInfoAndCountParticipants(void) {
    u8 participantCount;
    u8 childIndex;
    ParticipantInfo *childInfo;
    ParticipantInfo *participant;

    participantCount = 1;
    for (childIndex = 1; childIndex < gMaxParticipantCount; childIndex++) {
        childInfo = (ParticipantInfo *) func_0204688c(childIndex);
        if (childInfo != NULL) {
            gParticipantFlags[childIndex] |= 2;
            participant = &gParticipantInfos[childIndex];
            gParticipantInfos[childIndex].mUnk_00 = childInfo->mUnk_00;
            participant->mNickNameLength = childInfo->mNickNameLength;
            participant->mNickName = childInfo->mNickName;
            MI_CpuCopy8(func_02046828(childIndex), &gParticipantInfos[childIndex].mMacAddress, 6);
            gParticipantInfos[childIndex].mIsFilled = 1;
            participantCount++;
        } else {
            gParticipantFlags[childIndex] &= ~2;
            gParticipantInfos[childIndex].mIsFilled = 0;
        }
    }
    gPresentParticipantCount = participantCount;
}

BOOL TryCreateMessageThread(void) {
    if (!func_02001000_inline()) {
        return 0;
    }
    if (func_02001000_inline_b() && gConnectionState != 1) {
        return 0;
    }
    TryDisableWirelessOutsideConnection();
    WriteParticipantInfo(gParticipantInfos);
    gParticipantInfos->mIsFilled = 1;
    if (func_020473bc(gSessionGgid, data_0208881c, (u32) (gParticipantInfos->mIsFilled ? gParticipantInfos : NULL),
                      30) != 0) {
        ResetConnectionAndParticipants(1);
        gParticipantFlags[0] |= 2;
        gOwnParticipantIndex = 0;
        StartConnectionState(3);
        if (gIsMultiBootOrFakeScan != 0) {
            gCurrentStage = 2;
            gConnectionStep = 1;
        }
        CreateMessageThread();
        return 1;
    }
    gParticipantInfos->mIsFilled = 0;
    return 0;
}

BOOL TryStartParentSessionWithInfo(Unk02010aa8 *parentInfo) {
    if (!func_02001000_inline()) {
        return 0;
    }
    if (func_02001000_inline_b()) {
        return 0;
    }
    TryDisableWirelessOutsideConnection();
    parentInfo->mUnk_1c = data_020887e8;
    if (TryStartMultiBootParentSession(gSessionGgid, (u32) parentInfo) == 0) {
        return 0;
    }
    ResetConnectionAndParticipants(1);
    gOwnParticipantIndex = 0;
    gIsMultiBootOrFakeScan = 1;
    StartConnectionState(1);
    gParticipantFlags[0] |= 2;
    return 1;
}

BOOL TryStartFakeScanConnection(void) {
    if (!func_02001000_inline()) {
        return 0;
    }
    if (func_02001000_inline_b()) {
        return 0;
    }
    TryDisableWirelessOutsideConnection();
    if (TryStartFakeScan(gSessionGgid) == 0) {
        return 0;
    }
    ResetConnectionAndParticipants(0);
    gIsMultiBootOrFakeScan = 1;
    StartConnectionState(2);
    return 1;
}

void func_020010a8(void) {
    if (gConnectionState != 1) {
        return;
    }
    if (gConnectionStep == 0) {
        gConnectionStep = 1;
        data_02088844 = 3600;
    }
}

u8 *func_02001050(u32 a) {
    u8 *b = (u8 *) FindParentEntry(a);
    u8 *c;

    if (b != NULL) {
        if (IsFakeScanActive() == 0) {
            c = b + 0x50;
        } else {
            c = (u8 *) GetFakeParentGameInfoTable() + a * 0x4c0 + 0x220;
        }
        if (c[1] != 0) {
            return c;
        }
    }
    return NULL;
}

u8 *func_0200102c(u32 a) {
    u8 *b = (u8 *) FindParentEntry(a);

    if (b != NULL) {
        return b + 4;
    }
    return NULL;
}

void func_02001000(void) {
    if (IsMultiBootParentActive() == 0) {
        return;
    }
    TryClearEntryFlag();
    ResetStages();
    func_0200f170();
}
