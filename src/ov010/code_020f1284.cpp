#include "ov010/code_020f1284.h"
#include "ov010/code_020f3860.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void func_ov010_020f1284(UnkStruct_020ea010 *a) {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = a->mUnk_44.mUnk_04;
    v1.mUnk_08 = a->mUnk_44.mUnk_08;
    v1.mUnk_04 &= -0x1000;
    v1.mUnk_08 &= -0x1000;
    UnkStruct_020391e8 v2(0);
    v2.mUnk_04 = a->mUnk_38.mUnk_04;
    v2.mUnk_08 = a->mUnk_38.mUnk_08;
    v2.mUnk_04 &= -0x1000;
    v2.mUnk_08 &= -0x1000;
    UnkStruct_020391e8 v3(0);
    v3.mUnk_04 = v2.mUnk_04;
    v3.mUnk_08 = v2.mUnk_08;
    v3.mUnk_04 &= -0x10000;
    v3.mUnk_08 -= 1;
    v3.mUnk_04 -= 0x10000;
    v3.mUnk_08 &= -0x10000;
    UnkStruct_020391e8 v4(0);
    v4.mUnk_04 = v3.mUnk_04;
    v4.mUnk_08 = v3.mUnk_08;
    v4.mUnk_04 += 0x30000;
    v4.mUnk_08 += 0x30000;
    UnkStruct_020391e8 v5(0);
    UnkStruct_020391e8 v6(v3.mUnk_04, v3.mUnk_08);
    BOOL v7;
    for (; v6.mUnk_08 < v4.mUnk_08; v6.mUnk_08 += 0x10000) {
        for (v6.mUnk_04 = v3.mUnk_04; v6.mUnk_04 < v4.mUnk_04; v6.mUnk_04 += 0x10000) {
            switch (func_ov000_020a6d18(v6.mUnk_04, v6.mUnk_08)) {
                case 1: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f3e1c(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 2: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f3d08(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 4: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f3bf4(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    {
                        UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                        UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                        UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                        v7 = func_ov010_020f3ab4(a, &t1, &t2, &t3);
                    }
                    if (v7) {
                        return;
                    }
                    break;
                case 5: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f39a0(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 6: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f3860(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 8: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f374c(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 9: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f3638(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 10: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f3524(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 11: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f33f4(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 12: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f32d4(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 13: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f31c0(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 14: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f30a0(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 15: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2f8c(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 16: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2e8c(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 17: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2d64(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 18: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2c60(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 19: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2b38(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 20: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2a28(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 26: {
                    v5.mUnk_04 = v6.mUnk_04;
                    v5.mUnk_04 -= 0x10000;
                    v5.mUnk_08 = v6.mUnk_08;
                    v5.mUnk_08 += 0x10000;
                    UnkStruct_020391e8 t1(v5.mUnk_04, v5.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2924(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 24: {
                    v5.mUnk_04 = v6.mUnk_04;
                    v5.mUnk_08 = v6.mUnk_08;
                    v5.mUnk_04 -= 0x10000;
                    UnkStruct_020391e8 t1(v5.mUnk_04, v5.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2924(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 23: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2924(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 22: {
                    v5.mUnk_04 = v6.mUnk_04;
                    v5.mUnk_08 = v6.mUnk_08;
                    v5.mUnk_04 -= 0x10000;
                    UnkStruct_020391e8 t1(v5.mUnk_04, v5.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f27fc(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 21: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f27fc(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 25: {
                    v5.mUnk_08 = v6.mUnk_08;
                    v5.mUnk_04 = v6.mUnk_04;
                    v5.mUnk_08 += 0x10000;
                    UnkStruct_020391e8 t1(v5.mUnk_04, v5.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f27fc(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 27: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f26d4(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 29: {
                    v5.mUnk_08 = v6.mUnk_08;
                    v5.mUnk_04 = v6.mUnk_04;
                    v5.mUnk_08 += 0x10000;
                    UnkStruct_020391e8 t1(v5.mUnk_04, v5.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f26d4(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 30: {
                    v5.mUnk_04 = v6.mUnk_04;
                    v5.mUnk_04 -= 0x10000;
                    v5.mUnk_08 = v6.mUnk_08;
                    v5.mUnk_08 += 0x10000;
                    UnkStruct_020391e8 t1(v5.mUnk_04, v5.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f26d4(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 31: {
                    v5.mUnk_04 = v6.mUnk_04;
                    v5.mUnk_08 = v6.mUnk_08;
                    v5.mUnk_08 += 0x10000;
                    UnkStruct_020391e8 t1(v5.mUnk_04, v5.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f25c4(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 32: {
                    v5.mUnk_04 = v6.mUnk_04;
                    v5.mUnk_04 -= 0x10000;
                    v5.mUnk_08 = v6.mUnk_08;
                    v5.mUnk_08 += 0x10000;
                    UnkStruct_020391e8 t1(v5.mUnk_04, v5.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f25c4(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 28: {
                    v5.mUnk_04 = v6.mUnk_04;
                    v5.mUnk_08 = v6.mUnk_08;
                    v5.mUnk_04 -= 0x10000;
                    UnkStruct_020391e8 t1(v5.mUnk_04, v5.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f25c4(a, &t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
            }
        }
    }
}
