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

static inline void func_ov128_020efb20_inline(void *p, u16 v, u32 n) {
    MIi_CpuClear16(v, p, n);
}

void UnkStruct_020ee5b0::func_ov128_020efb20(s32 a, s32 b) {
    if (b == 1) {
        s32 v1 = (a & 15) * 64;
        for (s32 i = 0; i < 16; i++) {
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr()) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_00, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr()) + v1 + i * 2 + 1,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_02, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr()) + v1 + i * 2 + 32,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_04, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr()) + v1 + i * 2 + 33,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_06, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr()) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_00, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr()) + v1 + i * 2 + 1,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_02, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr()) + v1 + i * 2 + 32,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_04, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr()) + v1 + i * 2 + 33,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_06, 2);
        }
    } else {
        s32 v1 = (a & 15) * 64;
        for (s32 i = 0; i < 16; i++) {
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr() + 1024) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_00, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr() + 1025) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_02, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr() + 1056) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_04, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr() + 1057) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_06, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr() + 1024) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_00, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr() + 1025) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_02, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr() + 1056) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_04, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr() + 1057) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_06, 2);
        }
    }
}
