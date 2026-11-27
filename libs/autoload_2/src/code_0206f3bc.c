#include "code_0206f3bc.h"

extern s32 data_02096b40;
extern s32 (*data_02096b44)(s32 a);
extern Unk0206f480 *data_02096b4c;

extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 a);
extern void DC_InvalidateRange(void *a, s32 b);
extern void func_020045ec(void);
extern void func_020689f0(void);
extern void PXI_SetFifoRecvCallback(s32 a, void (*b)(u32 a, u32 b, s32 c));
extern void CARD_TerminateForPulledOut(void);

u16 func_0206f508(void) {
    u16 a;
    u32 b = OS_DisableInterrupts();

    if (data_02096b4c != 0) {
        a = data_02096b4c->mUnk_150;
    } else {
        a = 0;
    }
    OS_RestoreInterrupts(b);
    return a;
}

u16 func_0206f4d4(void) {
    u32 a;
    u32 b = OS_DisableInterrupts();

    if (data_02096b4c != 0) {
        a = data_02096b4c->mUnk_14c;
    } else {
        a = 0;
    }
    OS_RestoreInterrupts(b);
    return a;
}

u16 func_0206f480(void) {
    Unk0206f480B *a;
    u16 b;
    u32 c = OS_DisableInterrupts();

    if (data_02096b4c == 0) {
        b = 0;
    } else {
        a = data_02096b4c->mUnk_004;
        DC_InvalidateRange(&a->mUnk_86, 2);
        b = a->mUnk_86;
    }
    OS_RestoreInterrupts(c);
    return b;
}

void func_0206f448(void) {
    func_020689f0();
    PXI_SetFifoRecvCallback(14, func_0206f3dc);
    data_02096b44 = 0;
}

void func_0206f3dc(u32 a, u32 b, s32 c) {
    s32 d;

    if ((b & 0x3f) == 17) {
        d = 1;
        data_02096b40 = d;
        if (data_02096b44 != 0) {
            d = data_02096b44(d);
        }
        if (d != 0) {
            CARD_TerminateForPulledOut();
        }
    } else {
        func_020045ec();
    }
}

void func_0206f3cc(s32 (*a)(s32 a)) {
    data_02096b44 = a;
}

s32 func_0206f3bc(void) {
    return data_02096b40;
}
