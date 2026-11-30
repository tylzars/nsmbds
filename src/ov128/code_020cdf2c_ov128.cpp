#include "ov128/code_020cdf2c_ov128.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

// non-matching: no mov r0, sl before the bl at +0x14; no mov r9, #44 or add r9, r9, #40 in the loop, c in r9, not r8;
// the constant in fp is stored by str fp, [sp, #4] in each iteration, not loaded by ldr r2 before the first call and
// ldr r0 after the second; size 0x278 vs 0x288
BOOL UnkStruct_020cbb68::func_ov128_020cdf2c() {
    func_ov127_02099af0(32);
    func_ov128_020bbdc0();
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *v1 = func_020087f0(0xcd08);
    void *v2 = func_020087f0(0xcd09);
    void *v3 = func_020087f0(0xcd14);
    void *v4 = func_020087f0(0xcd07);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    MIi_CpuClear16(0, (void *) (HW_OBJ_VRAM + 0x3000), 0x1000);
    GX_LoadOBJPltt(v2, 0, 32);
    func_02067258((u8 *) v3, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v4, 0, 256);
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
    func_020087c0(v4);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 1, 16, 8);
    reg_G2S_DB_BLDCNT = 0;
    Unk020b32dc *a = (Unk020b32dc *) data_ov127_020b32dc;
    s32 b;
    do {
        a->mUnk_00 = (a->mUnk_00 & ~0xc00) | 0x400;
        a->mUnk_04 &= ~0xf000;
        b = a->mUnk_06;
        a++;
    } while (b != 0xffff);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_2520.func_ov127_0209dc5c();
    if (mUnk_2ddc.func_ov127_0209ec2c() == 0) {
        return 0;
    }
    s32 c;
    s32 d;
    for (c = 0, d = 44; c < 5; c++, d += 40) {
        UnkStruct_020391e8 e(0x2c000 + c * 0x28000, 0x80000);
        mUnk_314c[c].func_ov128_020cc614(&e);
        e.mUnk_08 = 0x10000;
        mUnk_328c[c].func_ov128_020cc614(&e);
    }
    mUnk_33cc = 0;
    mUnk_33ce = 0;
    mUnk_9c = func_ov128_020b9254();
    mUnk_a0 = mUnk_9c;
    s32 f = func_ov128_020b921c();
    if (data_ov128_02104384 != 0) {
        data_ov128_02104384->mUnk_a8 = f;
    }
    mUnk_33dc = 0;
    func_ov128_020bc140();
    func_v3(-1);
    return 1;
}

inline UnkStruct_020cbc90::UnkStruct_020cbc90() : mUnk_04(0), mUnk_10(0), mUnk_1c(0), mUnk_28(0) {}

inline UnkStruct_020cbcb8::UnkStruct_020cbcb8() {}

inline UnkStruct_020bbd50::UnkStruct_020bbd50() {}

inline UnkStruct_020cbb68::UnkStruct_020cbb68() {}

UnkStruct_020cbb68 *func_ov128_020ce1b4(void) {
    return new UnkStruct_020cbb68();
}
