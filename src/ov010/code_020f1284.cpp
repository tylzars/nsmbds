#include "ov010/code_020f1284.h"
#include "ov010/code_020f3860.h"



void UnkStruct_020ea010::func_ov010_020f1284() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_44.mUnk_04;
    v1.mUnk_08 = mUnk_44.mUnk_08;
    v1.mUnk_04 &= -0x1000;
    v1.mUnk_08 &= -0x1000;
    UnkStruct_020391e8 v2;
    v2.mUnk_04 = mUnk_38.mUnk_04;
    v2.mUnk_08 = mUnk_38.mUnk_08;
    v2.mUnk_04 &= -0x1000;
    v2.mUnk_08 &= -0x1000;
    UnkStruct_020391e8 v3;
    v3.mUnk_04 = v2.mUnk_04;
    v3.mUnk_08 = v2.mUnk_08;
    v3.mUnk_04 &= -0x10000;
    v3.mUnk_08 -= 1;
    v3.mUnk_04 -= 0x10000;
    v3.mUnk_08 &= -0x10000;
    UnkStruct_020391e8 v4;
    v4.mUnk_04 = v3.mUnk_04;
    v4.mUnk_08 = v3.mUnk_08;
    v4.mUnk_04 += 0x30000;
    v4.mUnk_08 += 0x30000;
    UnkStruct_020391e8 v5;
    UnkStruct_020391e8 v6(v3.mUnk_04, v3.mUnk_08);
    BOOL v7;
    for (; v6.mUnk_08 < v4.mUnk_08; v6.mUnk_08 += 0x10000) {
        for (v6.mUnk_04 = v3.mUnk_04; v6.mUnk_04 < v4.mUnk_04; v6.mUnk_04 += 0x10000) {
            switch (func_ov000_020a6d18(v6.mUnk_04, v6.mUnk_08)) {
                case 1: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f3e1c(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 2: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f3d08(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 4: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f3bf4(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    {
                        UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                        UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                        UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                        v7 = func_ov010_020f3ab4(&t1, &t2, &t3);
                    }
                    if (v7) {
                        return;
                    }
                    break;
                case 5: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f39a0(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 6: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f3860(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 8: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f374c(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 9: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f3638(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 10: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f3524(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 11: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f33f4(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 12: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f32d4(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 13: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f31c0(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 14: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f30a0(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 15: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2f8c(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 16: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2e8c(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 17: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2d64(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 18: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2c60(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 19: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2b38(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 20: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2a28(&t1, &t2, &t3);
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
                    v7 = func_ov010_020f2924(&t1, &t2, &t3);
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
                    v7 = func_ov010_020f2924(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 23: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f2924(&t1, &t2, &t3);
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
                    v7 = func_ov010_020f27fc(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 21: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f27fc(&t1, &t2, &t3);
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
                    v7 = func_ov010_020f27fc(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
                case 27: {
                    UnkStruct_020391e8 t1(v6.mUnk_04, v6.mUnk_08);
                    UnkStruct_020391e8 t2(v1.mUnk_04, v1.mUnk_08);
                    UnkStruct_020391e8 t3(v2.mUnk_04, v2.mUnk_08);
                    v7 = func_ov010_020f26d4(&t1, &t2, &t3);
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
                    v7 = func_ov010_020f26d4(&t1, &t2, &t3);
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
                    v7 = func_ov010_020f26d4(&t1, &t2, &t3);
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
                    v7 = func_ov010_020f25c4(&t1, &t2, &t3);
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
                    v7 = func_ov010_020f25c4(&t1, &t2, &t3);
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
                    v7 = func_ov010_020f25c4(&t1, &t2, &t3);
                }
                    if (v7) {
                        return;
                    }
                    break;
            }
        }
    }
}
