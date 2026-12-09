#include "main/code_02001000.h"
#include "main/code_02010094.h"
#include "main/code_0200f3d8.h"
#include "code_02066e98.h"

static inline BOOL func_02001000_inline(void) {
    return data_02088818 == 6;
}

static inline BOOL func_02001000_inline_b(void) {
    BOOL r = FALSE;
    if (data_020887fc != 0 && data_020887fc != 9) {
        r = TRUE;
    }
    return r;
}

void func_02001698(void) {
    u32 a;

    switch (data_02088814) {
        case 0:
            a = AdvanceMultiBootParentSession(2);
            func_020013c8();
            if (a == 0) {
                gStatusBits = 0x1000;
            }
            break;
        case 1:
            a = AdvanceMultiBootParentSession(3);
            func_020013c8();
            if (a == 5) {
                data_0208880c = data_02088804;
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
    if (data_020887fc == 1 && (data_02088814 == 1 || data_02088814 == 2)) {
        if (--data_02088844 == 0) {
            gStatusBits = 0x1000;
        }
    }
}

void func_0200163c(void) {
    if (data_02088814 != 1) {
        return;
    }
    if (func_02046220() != 0) {
        TryEndFakeScanAndFreeBuffer();
        func_0200f6b0();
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
        if (data_02088810 != 0 && data_02088804 >= data_0208880c) {
            func_02001000();
        }
    }
    if (data_02088810 == 0) {
        return;
    }
    a = func_02046ba8();
    b = 0;
    for (c = 0; c < data_0208882c; c++) {
        if (a & (1 << c)) {
            b++;
            data_02088854[c] |= 4;
        } else if (data_02088854[c] & 4) {
            gStatusBits = 8;
        }
    }
    if (data_02088814 != 1) {
        return;
    }
    if (b < data_0208880c) {
        data_02088844++;
        if (data_02088844 > 600) {
            gStatusBits = 8;
        }
    } else {
        data_02088814 = 0;
    }
}

void func_020014ec(void) {}

void func_020013c8(void) {
    u8 a;
    u8 b;
    ParticipantInfo *c;
    ParticipantInfo *d;

    a = 1;
    for (b = 1; b < data_0208882c; b++) {
        c = (ParticipantInfo *) func_0204688c(b);
        if (c != NULL) {
            data_02088854[b] |= 2;
            d = &data_02088850[b];
            data_02088850[b].mUnk_00 = c->mUnk_00;
            d->mNickNameLength = c->mNickNameLength;
            d->mNickName = c->mNickName;
            MI_CpuCopy8(func_02046828(b), &data_02088850[b].mMacAddress, 6);
            data_02088850[b].mIsFilled = 1;
            a++;
        } else {
            data_02088854[b] &= ~2;
            data_02088850[b].mIsFilled = 0;
        }
    }
    data_02088804 = a;
}

BOOL TryCreateMessageThread(void) {
    if (!func_02001000_inline()) {
        return 0;
    }
    if (func_02001000_inline_b() && data_020887fc != 1) {
        return 0;
    }
    TryDisableWirelessOutsideConnection();
    WriteParticipantInfo(data_02088850);
    data_02088850->mIsFilled = 1;
    if (func_020473bc(data_02088858, data_0208881c, (u32) (data_02088850->mIsFilled ? data_02088850 : NULL), 30) != 0) {
        ResetConnectionAndParticipants(1);
        data_02088854[0] |= 2;
        data_020887f0 = 0;
        StartConnectionState(3);
        if (data_02088810 != 0) {
            gCurrentStage = 2;
            data_02088814 = 1;
        }
        CreateMessageThread();
        return 1;
    }
    data_02088850->mIsFilled = 0;
    return 0;
}

BOOL func_02001198(Unk02010aa8 *a) {
    if (!func_02001000_inline()) {
        return 0;
    }
    if (func_02001000_inline_b()) {
        return 0;
    }
    TryDisableWirelessOutsideConnection();
    a->mUnk_1c = data_020887e8;
    if (TryStartMultiBootParentSession(data_02088858, (u32) a) == 0) {
        return 0;
    }
    ResetConnectionAndParticipants(1);
    data_020887f0 = 0;
    data_02088810 = 1;
    StartConnectionState(1);
    data_02088854[0] |= 2;
    return 1;
}

BOOL func_020010e8(void) {
    if (!func_02001000_inline()) {
        return 0;
    }
    if (func_02001000_inline_b()) {
        return 0;
    }
    TryDisableWirelessOutsideConnection();
    if (TryStartFakeScan(data_02088858) == 0) {
        return 0;
    }
    ResetConnectionAndParticipants(0);
    data_02088810 = 1;
    StartConnectionState(2);
    return 1;
}

void func_020010a8(void) {
    if (data_020887fc != 1) {
        return;
    }
    if (data_02088814 == 0) {
        data_02088814 = 1;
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
