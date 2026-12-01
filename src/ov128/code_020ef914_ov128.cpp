#include "ov128/code_020ef914_ov128.h"

void UnkStruct_020ee5b0::func_ov128_020ef914() {
    s32 v1 = func_01ffc9c0(0xc0000, data_02080404);
    if (mUnk_6f14 == 0) {
        mUnk_2520.mUnk_a0.x = 0;
        mUnk_2520.mUnk_a0.y = 0xd0000;
        mUnk_2520.mUnk_a0.z = 0;
        mUnk_2520.mUnk_ac.x = 0;
        mUnk_2520.mUnk_ac.y = 0;
        mUnk_2520.mUnk_ac.z = v1;
        mUnk_2520.mUnk_c4 = 512;
        mUnk_2520.func_ov127_0209d094();
    } else {
        mUnk_2520.mUnk_a0.x = 0;
        mUnk_2520.mUnk_a0.y = -0x60000;
        mUnk_2520.mUnk_a0.z = 0;
        mUnk_2520.mUnk_ac.x = 0;
        mUnk_2520.mUnk_ac.y = 0;
        mUnk_2520.mUnk_ac.z = v1;
        mUnk_2520.mUnk_c4 = 512;
        mUnk_2520.func_ov127_0209d094();
    }
    {
        UnkStruct_02039208 v2(mUnk_5bdc.mUnk_04 - 0x80000, mUnk_5c20.mUnk_08 - mUnk_5bdc.mUnk_08 + 0x110000, 0);
        func_02044814(&data_0208b6e8, v2.x, v2.y, v2.z);
    }
    func_0204485c(&data_0208b6e8, mUnk_5c38.mUnk_08);
    func_020448b4(&data_0208b6e8, mUnk_5c38.mUnk_04);
    func_02044888(&data_0208b6e8, mUnk_5c38.mUnk_06);
    mUnk_5c7c.mUnk_60 = data_0208b6e8;
}

void UnkStruct_020ee5b0::func_ov128_020efa74() {
    s32 v1 = (mUnk_5c20.mUnk_08 >> 12) / 16 - 2;
    if (v1 < 0) {
        v1 = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        func_ov128_020efb20(v1, 1);
        v1++;
    }
    s32 v2 = ((mUnk_5c20.mUnk_08 >> 12) + 272) / 16 - 2;
    for (s32 j = 0; j < 16; j++) {
        if (v2 >= mUnk_6f24) {
            return;
        }
        func_ov128_020efb20(v2, 0);
        v2++;
    }
}

// non-matching: size: v1 in r4, not r7; v2 in r7, not r9; data_ov128_020fbc28 in r9, not r6; the constant 2 in
// r8, not r5; j is added with add r1, r1, r5, not add r1, r1, r8, lsl #1; mov fp, #0 comes before the and r2, r1, #15;
// size 0x3a0 vs 0x350
void UnkStruct_020ee5b0::func_ov128_020efb20(s32 a, s32 b) {
    if (b == 1) {
        s32 v1 = (a & 15) * 128;
        s32 j = 0;
        u8 *v2 = (u8 *) this + a * 2;
        for (s32 i = 0; i < 16; i++) {
            u16 v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_00;
            MIi_CpuClear16(v3, (u16 *) (G2_GetBG2ScrPtr() + v1) + j, 2);
            v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_02;
            MIi_CpuClear16(v3, (u16 *) (G2_GetBG2ScrPtr() + v1) + j + 1, 2);
            v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_04;
            MIi_CpuClear16(v3, (u16 *) (G2_GetBG2ScrPtr() + v1) + j + 32, 2);
            v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_06;
            MIi_CpuClear16(v3, (u16 *) (G2_GetBG2ScrPtr() + v1) + j + 33, 2);
            v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_00;
            MIi_CpuClear16(v3, (u16 *) (G2S_GetBG2ScrPtr() + v1) + j, 2);
            v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_02;
            MIi_CpuClear16(v3, (u16 *) (G2S_GetBG2ScrPtr() + v1) + j + 1, 2);
            v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_04;
            MIi_CpuClear16(v3, (u16 *) (G2S_GetBG2ScrPtr() + v1) + j + 32, 2);
            v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_06;
            MIi_CpuClear16(v3, (u16 *) (G2S_GetBG2ScrPtr() + v1) + j + 33, 2);
            v2 += 736;
            j += 2;
        }
    } else {
        s32 v1 = (a & 15) * 128;
        s32 j = 0;
        u8 *v2 = (u8 *) this + a * 2;
        for (s32 i = 0; i < 16; i++) {
            u16 v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_00;
            MIi_CpuClear16(v3, (u16 *) (G2_GetBG2ScrPtr() + 0x800 + v1) + j, 2);
            v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_02;
            MIi_CpuClear16(v3, (u16 *) (G2_GetBG2ScrPtr() + 0x802 + v1) + j, 2);
            v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_04;
            MIi_CpuClear16(v3, (u16 *) (G2_GetBG2ScrPtr() + 0x840 + v1) + j, 2);
            v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_06;
            MIi_CpuClear16(v3, (u16 *) (G2_GetBG2ScrPtr() + 0x842 + v1) + j, 2);
            v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_00;
            MIi_CpuClear16(v3, (u16 *) (G2S_GetBG2ScrPtr() + 0x800 + v1) + j, 2);
            v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_02;
            MIi_CpuClear16(v3, (u16 *) (G2S_GetBG2ScrPtr() + 0x802 + v1) + j, 2);
            v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_04;
            MIi_CpuClear16(v3, (u16 *) (G2S_GetBG2ScrPtr() + 0x840 + v1) + j, 2);
            v3 = data_ov128_020fbc28[*(u16 *) (v2 + 0x2dda)].mUnk_06;
            MIi_CpuClear16(v3, (u16 *) (G2S_GetBG2ScrPtr() + 0x842 + v1) + j, 2);
            v2 += 736;
            j += 2;
        }
    }
}
