#include "code_0206f010.h"
#include "code_0206f53c.h"

extern Unk0206dfdc data_020962e0;

extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 a);
extern void OS_SleepThread(void *a);
extern void OS_SpinWait(u32 a);
extern void MI_CpuCopy8(const void *a, void *b, u32 c);
extern void DC_FlushRange(void *a, s32 b);
extern void DC_InvalidateRange(void *a, s32 b);
extern void func_02065d0c(void);
extern void func_02064fcc(void *a);
extern s32 PXI_IsCallbackReady(s32 a, s32 b);
extern s32 PXI_SendWordByFifo(s32 a, u32 b, s32 c);
extern void WaitByLoop(u32 a);
extern void func_0206f3dc(u32 a, u32 b, s32 c);

void func_0206f30c(u32 a) {
    volatile u32 b;
    u32 c;
    u32 *d;

    if (*(u16 *) &SYSTEM_WORK->mUnk_000[0x10] == 0) {
        d = (u32 *) 0x027ff800;
    } else {
        d = (u32 *) SYSTEM_WORK;
    }
    b = *d;
    if (a == b) {
        return;
    }
    c = OS_DisableInterrupts();
    func_0206f3dc(14, 17, 0);
    OS_RestoreInterrupts(c);
}

void func_0206f2a8(u32 a, u32 b) {
    if (PXI_SendWordByFifo(14, a, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(b);
    } while (PXI_SendWordByFifo(14, a, 0) != 0);
}

// non-matching: ldr r2, [r1, #276] then ldr r0, [r1, #260] before bic r2, r2, #32 and str r2, [r1, #276],
// not ldr r0, [r1, #276], bic r0, r0, #32 and the str before ldr r0, [r1, #260]; 4 words differ
void func_0206f258(u32 a, u32 b, s32 c) {
    Unk0206dfdc *d;

    if (a != 11) {
        return;
    }
    if (c == 0) {
        return;
    }
    d = &data_020962e0;
    d->mUnk_114 &= ~0x20;
    func_02064fcc(d->mUnk_104);
}

// non-matching: ldr r6, [pc, #72] and ldr r5, [pc, #72] (a second literal) with mov r7, #0 and str r5, [r6, #260],
// not ldr r5, [pc, #72], mov r6, #0, add r7, r5, #68 and str r7, [r5, #260]; size 0x60 vs 0x5c
void func_0206f1fc(void *a) {
    u32 f = 0;
    Unk0206dfdc *d = &data_020962e0;
    u8 *e = d->mUnk_44;
    u32 g;

    while (1) {
        g = OS_DisableInterrupts();
        while ((d->mUnk_114 & 8) == 0) {
            d->mUnk_104 = e;
            OS_SleepThread((void *) f);
        }
        OS_RestoreInterrupts(g);
        d->mUnk_40(d);
    }
}

s32 func_0206f0a8(Unk0206dfdc *a, u32 b, s32 c) {
    u32 d;
    u32 e;
    u32 f;
    u32 g;
    u32 h;
    u32 i;
    u32 j;

    if ((a->mUnk_114 & 2) == 0) {
        a->mUnk_114 |= 2;
        if (PXI_IsCallbackReady(11, 1) == 0) {
            d = 100;
            e = 11;
            f = 1;
            do {
                OS_SpinWait(d);
            } while (PXI_IsCallbackReady(e, f) == 0);
        }
        func_0206f0a8(a, 0, 1);
    }
    DC_FlushRange(a->mUnk_00, 0x60);
    func_02065d0c();
    g = 11;
    h = 1;
    i = 0;
    j = 0x60;
    do {
        a->mUnk_04 = b;
        a->mUnk_114 |= 0x20;
        while (PXI_SendWordByFifo(g, b, h) < 0) {
        }
        if (b == 0) {
            u32 k = (u32) a->mUnk_00;

            while (PXI_SendWordByFifo(g, k, h) < 0) {
            }
        }
        d = OS_DisableInterrupts();
        while (a->mUnk_114 & 0x20) {
            OS_SleepThread((void *) i);
        }
        OS_RestoreInterrupts(d);
        DC_InvalidateRange(a->mUnk_00, j);
        if (a->mUnk_00->mUnk_00 != 4) {
            break;
        }
    } while (--c > 0);
    return a->mUnk_00->mUnk_00 == 0;
}

s32 func_0206f010(Unk0206ebdc *a) {
    Unk0206dfdc *d = &data_020962e0;
    u32 b = (u32) d->mUnk_1c & -512;
    u32 c;
    u32 e;

    if (b == a->mUnk_08) {
        c = (u32) d->mUnk_1c - b;
        e = 0x200 - c;

        if (e > d->mUnk_24) {
            e = d->mUnk_24;
        }
        MI_CpuCopy8((u8 *) a->mUnk_20 + c, d->mUnk_20, e);
        d->mUnk_1c += e;
        d->mUnk_20 += e;
        d->mUnk_24 -= e;
    }
    return d->mUnk_24 != 0;
}
