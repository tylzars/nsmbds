#include "ov128/code_020edff4_ov128.h"

void UnkStruct_020ee494::func_v3(s32 a) {
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 62, 16, 16);
    mUnk_3e60.mUnk_0 = data_0208b674.mUnk_00;
    mUnk_3e60.mUnk_2 = data_0208b674.mUnk_02;
    mUnk_3e5c.mUnk_0 = data_0208b674.mUnk_00;
    mUnk_3e5c.mUnk_2 = data_0208b674.mUnk_02;
    func_ov128_020ed810();
    mUnk_64 = 0;
    if ((u32) mUnk_64 > 9998) {
        mUnk_64 = 9998;
    }
    s32 v1 = mUnk_64 % 5;
    s32 v2 = (v1 << 12) / 4;
    mUnk_3e40 = (s32) (((s64) (4096 - v2) * 32 + 0x800) >> 12) + (s32) (((s64) v2 * 80 + 0x800) >> 12);
    mUnk_3e44 = mUnk_3e40;
    mUnk_3e48 = 0;
    func_ov128_020c249c(mUnk_64, mUnk_3e40);
    func_ov128_020c43cc(mUnk_64);
    func_ov128_020ecdc8();
    func_ov127_020a4c58(0, &data_ov127_020b387c);
    mUnk_3e30.func_ov128_020ecb90();
    mUnk_3e64 = 0;
    mUnk_3e6e = 0;
    mUnk_3e68 = ((s32) func_0200e6a4() * 720 >> 12) + 720;
    mUnk_3e6a = 0;
    mUnk_3e6c = 1;
    mUnk_3e50 = 0;
    mUnk_3e54 = 0;
    func_ov128_020ed838(0);
    MIi_CpuClear16(0, (void *) G2_GetBG3CharPtr(), 0x6000);
    func_ov128_020edf6c();
}

BOOL UnkStruct_020ee494::func_ov128_020ee1b8() {
    mUnk_3e40 = 32;
    mUnk_3e44 = mUnk_3e40;
    func_ov128_020ee328();
    data_0208b594 = 29;
    G3X_SetFog(0, 0, 2, 4096);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    s32 v1 = func_01ffc9c0(0xc0000, data_02080504);
    mUnk_2524[0].mUnk_a0 = 0;
    mUnk_2524[0].mUnk_a4 = -0x64000;
    mUnk_2524[0].mUnk_a8 = 0;
    mUnk_2524[0].mUnk_ac = 0;
    mUnk_2524[0].mUnk_b0 = 0;
    mUnk_2524[0].mUnk_b4 = v1;
    mUnk_2524[0].mUnk_c4 = 1024;
    func_ov127_0209d094(&mUnk_2524[0]);
    mUnk_2524[1].mUnk_a0 = 0;
    mUnk_2524[1].mUnk_a4 = 0x82000;
    mUnk_2524[1].mUnk_a8 = 0;
    mUnk_2524[1].mUnk_ac = 0;
    mUnk_2524[1].mUnk_b0 = 0;
    mUnk_2524[1].mUnk_b4 = v1;
    mUnk_2524[1].mUnk_c4 = 1024;
    func_ov127_0209d094(&mUnk_2524[1]);
    if (func_ov128_020c26c8(mUnk_2eb4, 4) == 0) {
        return 0;
    }
    func_ov128_020ecea4(mUnk_3d40, 5);
    func_ov128_020c43f4();
    func_ov127_02099af0(16);
    func_v3(-1);
    return 1;
}

void UnkStruct_020ee494::func_ov128_020ee328() {
    void *v1 = func_020087f0(0xda01);
    void *v2 = func_020087f0(0xda00);
    void *v3 = func_020087f0(0xda02);
    void *v4 = func_020087f0(0xda05);
    void *v5 = func_020087f0(0xda04);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x9110;
    reg_G2_BG2CNT &= ~0x40;
    MIi_CpuClear16(0, (void *) G2_GetBG2CharPtr(), 0x4000);
    func_02067258((u8 *) v1, (u16 *) (G2_GetBG2CharPtr() + 0x4c00));
    func_02067258((u8 *) v2, (u16 *) G2_GetBG2ScrPtr());
    GX_LoadBGPltt(v3, 288, 224);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1318;
    reg_G2_BG3CNT &= ~0x40;
    func_02067258((u8 *) v4, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v5, 0, 96);
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
    func_020087c0(v4);
    func_020087c0(v5);
    func_ov128_020ed024(3);
}

inline UnkStruct_020ee494::UnkStruct_020ee494() {
    mUnk_3e30.func_ov128_020ecba0();
}

// non-matching: order: the two pool words at +0xf8 and +0xfc hold the UnkStruct_020d4b9c destructor and constructor
// symbols, not func_ov128_020eca84 and func_ov128_020ee598; 2 words differ (first +0xf8)
UnkStruct_020ee494 *func_ov128_020ee494(void) {
    return new UnkStruct_020ee494();
}

UnkStruct_020d4b9c::UnkStruct_020d4b9c() : mUnk_04(0), mUnk_10(0), mUnk_1c(0) {}
