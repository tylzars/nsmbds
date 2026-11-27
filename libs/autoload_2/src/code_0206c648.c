#include "code_0206c648.h"
#include "code_01ff8378.h"
#include "code_020689fc.h"
#include "code_0206c4e8.h"
#include "code_0206caec.h"

extern OSIntrMode OS_DisableInterrupts(void);
extern OSIntrMode OS_RestoreInterrupts(OSIntrMode state);
extern void func_020689f0(void);
extern void PXI_SetFifoRecvCallback(s32 fifotag, void (*callback)(u32, u32, u32));
extern u16 data_020961b0;
extern Unk020961b4 data_020961b4;
extern PMSleepCallbackInfo *data_020961dc;
extern PMSleepCallbackInfo *data_020961e4;

void func_0206cad4(PMSleepCallbackInfo *a) {
    PMi_PrependList(&data_020961dc, a);
}

void func_0206cabc(PMSleepCallbackInfo *a) {
    PMi_AppendList(&data_020961e4, a);
}

void func_0206caa4(PMSleepCallbackInfo *a) {
    PMi_DeleteList(&data_020961dc, a);
}

void func_0206ca8c(PMSleepCallbackInfo *a) {
    PMi_DeleteList(&data_020961e4, a);
}

void func_0206ca00(void) {
    if (data_020961b0 != 0) {
        return;
    }
    data_020961b0 = 1;
    data_020961b4.mUnk_00 = 0;
    data_020961b4.mUnk_04 = 0;
    func_020689f0();
    while (PXI_IsCallbackReady(9, 1) == 0) {
    }
    ((OSSystemWork *) 0x027ffc00)->mMicLastAddress = 0;
    PXI_SetFifoRecvCallback(9, func_0206c648);
}

u32 func_0206c890(Unk0206c890 *a, void (*b)(u32, u32), u32 c) {
    OSIntrMode d;
    u32 e;
    u8 f;
    u32 g;

    if ((u32) a->mUnk_04 & 0x1f) {
        return 2;
    }
    if (a->mUnk_08 & 0x1f) {
        return 2;
    }
    if (a->mUnk_08 == 0) {
        return 2;
    }
    if (a->mUnk_0c < 0x400) {
        return 2;
    }
    switch (a->mUnk_00) {
        case 0:
            e = 0;
            break;
        case 1:
            e = 1;
            break;
        case 2:
            e = 2;
            break;
        case 3:
            e = 3;
            break;
        case 4:
            e = 5;
            break;
        case 5:
            e = 7;
            break;
        default:
            return 2;
    }
    g = (a->mUnk_10 != 0) ? (u8) (e | 0x10) : (u8) e;
    f = (u8) g;
    d = OS_DisableInterrupts();
    if (data_020961b4.mUnk_00 != 0) {
        OS_RestoreInterrupts(d);
        return 1;
    }
    data_020961b4.mUnk_00 = 1;
    OS_RestoreInterrupts(d);
    data_020961b4.mUnk_04 = b;
    data_020961b4.mUnk_08 = c;
    data_020961b4.mUnk_10 = a->mUnk_14;
    data_020961b4.mUnk_14 = a->mUnk_18;
    if (MicStartAutoSampling(a->mUnk_04, a->mUnk_08, a->mUnk_0c, f) != 0) {
        return 0;
    }
    return 3;
}

u32 func_0206c84c(Unk0206c890 *a) {
    u32 b;

    b = func_0206c890(a, func_0206c4d8, 0);
    data_020961b4.mUnk_0c = b;
    if (b == 0) {
        func_0206c4c0();
    }
    return data_020961b4.mUnk_0c;
}

u32 func_0206c7dc(void (*a)(u32, u32), u32 b) {
    OSIntrMode c;

    c = OS_DisableInterrupts();
    if (data_020961b4.mUnk_00 != 0) {
        OS_RestoreInterrupts(c);
        return 1;
    }
    data_020961b4.mUnk_00 = 1;
    OS_RestoreInterrupts(c);
    data_020961b4.mUnk_04 = a;
    data_020961b4.mUnk_08 = b;
    if (MicStopAutoSampling() != 0) {
        return 0;
    }
    return 3;
}

u32 func_0206c798(void) {
    u32 a;

    a = func_0206c7dc(func_0206c4d8, 0);
    data_020961b4.mUnk_0c = a;
    if (a == 0) {
        func_0206c4c0();
    }
    return data_020961b4.mUnk_0c;
}

u32 func_0206c788(void) {
    return ((OSSystemWork *) 0x027ffc00)->mMicLastAddress;
}

// non-matching: and r1, r4, #32512 before lsl r0, r0, #16, with cmp r0, #4 and addls pc, pc, r0, lsl #2 on the first field and cmp r1, #81 on the second,
// not lsl r1, r0, #16 first, cmp r1, #4 and cmp r2, #81; 9 words differ
void func_0206c648(u32 a, u32 b, u32 c) {
    u32 e;
    u32 d;
    u32 g;
    void (*f)(u32, u32);

    if (c != 0) {
        if (data_020961b4.mUnk_00 != 0) {
            data_020961b4.mUnk_00 = 0;
        }
        f = data_020961b4.mUnk_04;
        if (f != 0) {
            data_020961b4.mUnk_04 = 0;
            f(6, data_020961b4.mUnk_08);
        }
    }
    e = (u32) ((b & 0x7f00) << 8) >> 16;
    d = (u16) (b & 0xff);
    switch (d) {
        case 0:
            g = 0;
            break;
        case 1:
            g = 4;
            break;
        case 2:
            g = 2;
            break;
        case 3:
            g = 5;
            break;
        case 4:
            g = 1;
            break;
        default:
            g = 6;
            break;
    }
    if (e == 0x51) {
        if (data_020961b4.mUnk_10 != 0) {
            data_020961b4.mUnk_10(g, data_020961b4.mUnk_14);
        }
        return;
    }
    if (e == 0x40) {
        if (data_020961b4.mUnk_18 != 0) {
            *data_020961b4.mUnk_18 = ((OSSystemWork *) 0x027ffc00)->mMicSamplingData;
        }
    }
    if (data_020961b4.mUnk_00 != 0) {
        data_020961b4.mUnk_00 = 0;
    }
    f = data_020961b4.mUnk_04;
    if (f != 0) {
        data_020961b4.mUnk_04 = 0;
        f(g, data_020961b4.mUnk_08);
    }
}
