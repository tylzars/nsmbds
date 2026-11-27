#include "code_0207c918.h"
#include "code_01ff8228.h"
#include "code_0206f53c.h"
#include "registers.h"

extern void CpuSet(void *a, void *b, u32 c);
extern u16 OS_GetLockID(void);
extern void func_020689f0(void);
extern s32 PXI_IsCallbackReady(s32 a, s32 b);
extern void PXI_SetFifoRecvCallback(s32 a, void (*b)(s32, u32, s32));
extern void DC_InvalidateRange(void *a, u32 b);
extern void MI_DmaCopy16(u32 a, const void *b, void *c, u32 d);
extern void MIi_CpuCopy32(const void *a, void *b, u32 c);
extern void WaitByLoop(s32 a);
extern void func_02065c7c(void);
extern void func_020045ec(void);
extern void func_0207c790(u32 a);
extern void func_0207c7f4(u16 a, Unk0207c918 *b);
extern void func_0207c81c(u16 a, Unk0207c918 *b);
extern void func_0207c89c(Unk0207c918 *a);
extern void func_0207c8d0(Unk0207c918 *a);

extern u16 data_020980a4[2];
extern s32 data_020980a8;
extern s32 data_020980ac;
extern s32 (*data_020980b0)(s32);
extern Unk020980c0 data_020980c0;
extern u8 data_020980c4[];

void func_0207ccfc(void) {
    if (data_020980ac != 0) {
        return;
    }
    data_020980ac = 1;
    func_0207ca34();
    func_020689f0();
    while (!PXI_IsCallbackReady(13, 1)) {
    }
    PXI_SetFifoRecvCallback(13, func_0207caf4);
    func_0207cb30();
    PXI_SetFifoRecvCallback(13, 0);
    PXI_SetFifoRecvCallback(13, func_0207ca94);
    data_020980b0 = 0;
}

// non-matching: ldrb r1, [r2, #181] with add r2, r2, #1 in the loop and ldr r2, [pc, #152] after it, not add r0, r2, r3 before ldrb r1, [r0, #181] and no ldr r2 after the loop; size 0x1d0 vs 0x1cc
void func_0207cb30(void) {
    Unk0207c918 a;
    Unk0207c918 b;
    s32 i;
    u32 q;
    s32 x;
    u16 e;
    CTRDGModuleInfo *c;

    if (data_020980a8 != 0) {
        return;
    }
    data_020980a8 = 1;
    if ((reg_OS_PAUSE & 1) == 0) {
        return;
    }
    q = OS_SetIrqMask(0x40000);
    e = reg_OS_IME;
    reg_OS_IME = 1;
    func_0207c81c(data_020980a4[1], &a);
    x = (reg_MI_EXMEMCNT & 0x8000) >> 15;
    func_0207c8d0(&b);
    reg_MI_EXMEMCNT &= ~0x8000;
    DC_InvalidateRange((u8 *) &data_020980c0 + 0x80, 0x40);
    MI_DmaCopy16(1, (void *) 0x08000080, (u8 *) &data_020980c0 + 0x80, 0x40);
    reg_MI_EXMEMCNT = (reg_MI_EXMEMCNT & ~0x8000) | x << 15;
    func_0207c89c(&b);
    func_0207c7f4(data_020980a4[1], &a);
    c = &((OSSystemWork *) 0x027ffc00)->mCartridgeModuleInfo;
    c->mIdHalfword = data_020980c0.mUnk_be;
    for (i = 0; i < 3; i++) {
        *(u8 *) (0x027ffc32 + i) = data_020980c0.mUnk_b5[i];
    }
    c->mMakerCode = data_020980c0.mUnk_b0;
    c->mIdWord = data_020980c0.mUnk_ac;
    MIi_CpuCopy32((void *) 0xffff0020, data_020980c4, 0x9c);
    func_02065c7c();
    func_0207c790(((((u32) &data_020980c0 - 0x2000000) >> 5) << 6) | 1);
    while (data_020980a4[0] != 1) {
        WaitByLoop(1);
    }
    reg_OS_IME;
    reg_OS_IME = e;
    OS_SetIrqMask(q);
}

void func_0207caf4(s32 a, u32 b, s32 c) {
    if ((b & 0x3f) == 1) {
        data_020980a4[0] = 1;
        return;
    }
    func_020045ec();
}

void func_0207ca94(s32 a, u32 b, s32 c) {
    s32 r;

    if ((b & 0x3f) == 0x11) {
        r = 0;
        if (data_020980b0 != 0) {
            r = data_020980b0(r);
        }
        if (r == 0) {
            return;
        }
        func_0207ca74();
        return;
    }
    func_020045ec();
}

void func_0207ca74(void) {
    func_0207c790(2);
    func_020045ec();
}

void func_0207ca34(void) {
    u32 z;

    z = 0;
    CpuSet(&z, data_020980a4, 0x05000001);
    data_020980a4[1] = OS_GetLockID();
}

s32 func_0207c918(void) {
    Unk0207c918 a;
    Unk0207c918 b;
    s32 r;
    u8 *c;
    CTRDGModuleInfo *m;

    r = 1;
    m = &((OSSystemWork *) 0x027ffc00)->mCartridgeModuleInfo;
    if (m->mIdHalfword == 0xffff) {
        return 0;
    }
    if (m->mDetectPullOut == 1) {
        return 0;
    }
    func_0207c81c(data_020980a4[1], &a);
    func_0207c8d0(&b);
    c = (u8 *) 0x08000000;
    if (c[0xb2] == 0x96 && m->mIdHalfword != *(u16 *) (c + 0xbe)) {
        goto bad;
    }
    if (c[0xb2] != 0x96 && m->mIdHalfword != *(u16 *) 0x0801fffe) {
        goto bad;
    }
    if (m->mIdWord != *(u32 *) (c + 0xac)
        && m->mIsAgbCartridge != 0) {
    bad:
        r = 0;
        m->mDetectPullOut = 1;
    }
    func_0207c89c(&b);
    func_0207c7f4(data_020980a4[1], &a);
    return r;
}
