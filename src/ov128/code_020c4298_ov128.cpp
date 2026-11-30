#include "ov128/code_020c4298_ov128.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov128_020c4298(void) {
    func_01ff9010();
    reg_G3_MTX_MODE = 2;
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 a(0, 0, -4088);
    func_02045808((Unk02039208 *) &a, -8192);
    reg_G3_LIGHT_VECTOR = (((s16) a.mUnk_04 >> 3) & 0x3ff) | ((((s16) a.mUnk_08 >> 3) & 0x3ff) << 10) |
                          ((((s16) a.mUnk_0c >> 3) & 0x3ff) << 20) | 0x40000000;
    reg_G3_LIGHT_COLOR = 0x40007fff;
    for (s32 b = 0; b < 4; b++) {
        if (data_ov128_02104dfc[b].mUnk_340 != 0) {
            data_ov128_02104dfc[b].func_ov128_020c2a14();
        }
    }
}

void func_ov128_020c438c(void) {
    for (s32 a = 0; a < 4; a++) {
        if (data_ov128_02104dfc[a].mUnk_340 != 0) {
            data_ov128_02104dfc[a].func_ov128_020c2e6c();
        }
    }
}

void func_ov128_020c43cc(s32 param_1) {
    for (s32 a = 0; a < 3; a++) {
        data_ov128_02104dfc[a].mUnk_340 = 0;
    }
}

void func_ov128_020c43f4(void) {
    func_ov127_02098994((s32 *) &data_ov128_02104dd4, 1024);
    data_ov128_02104dd8 = (Unk02104dd8 *) func_ov127_020988f0(32, 0);
    func_02063e34();
    func_02063cd0(data_ov128_020fe748, (u32) data_ov128_02104dd4, 1024);
    func_02063c60();
    func_02063c18();
    func_02063ba4(data_ov128_020fe728, (u32) data_ov128_02104dd8, 32);
    func_02063b4c();
}

void func_ov128_020c446c(void) {
    s16 a[2];
    s16 b[2];
    a[0] = 24;
    a[1] = 176;
    b[0] = 232;
    b[1] = 176;
    ((UnkStruct_020c2740 *) data_ov128_021057c8)->func_ov128_020c39d8(a, b);
    data_ov128_02105afc.mUnk_08 = 3;
    data_ov128_02105afc.mUnk_0a = 0;
    data_ov128_02105afc.mUnk_02 = 3;
}
