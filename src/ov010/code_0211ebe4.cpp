#include "ov010/code_0211ebe4.h"

void func_ov010_0211ebe4(Unk02020608 *a) {
    u16 v1 = data_ov000_020caa30;
    data_0208b334[a->mUnk_11e] = 0;
    a->mUnk_6f8[0] = (v1 & 0x1f) << 8;
    a->mUnk_6f8[1] = ((v1 & 0x3e0) >> 5) << 8;
    a->mUnk_6f8[2] = ((v1 & 0x7c00) >> 10) << 8;
    a->mUnk_6fe = -1;
    a->mUnk_700[0] = -1;
    a->mUnk_700[1] = -1;
    u16 v2 = data_ov000_020caa2c;
    a->mUnk_710[0] = (v2 & 0x1f) << 8;
    a->mUnk_710[1] = ((v2 & 0x3e0) >> 5) << 8;
    a->mUnk_710[2] = ((v2 & 0x7c00) >> 10) << 8;
    a->mUnk_716[0] = -1;
    a->mUnk_716[1] = -1;
    a->mUnk_716[2] = -1;
    func_ov011_0212b9ac(a, 1);
    func_ov010_0211f83c(a);
}

BOOL func_ov010_0211ecb0(Unk02020608 *a) {
    if ((a->mUnk_784 & 4) == 0) {
        return 0;
    }
    func_ov010_0211eda0(a, data_ov010_021283a8, 0);
    return 1;
}

BOOL func_ov010_0211ecec(Unk02020608 *a) {
    if ((a->mUnk_780 & 0x100) == 0) {
        return 0;
    }
    func_ov010_02104c9c(a);
    func_ov010_021006ac(a, data_ov010_021283b8, 0);
    func_ov010_0211eda0(a, data_ov010_021283b0, 0);
    return 1;
}

BOOL func_ov010_0211ed40(Unk02020608 *a, s32 b) {
    if (a->mUnk_990 == 0) {
        func_ov010_0211eda0(a, data_ov010_021283c0, 0);
    }
    return (a->*(Unk0211ed40Fn &) a->mUnk_990)(b);
}

BOOL func_ov010_0211eda0(Unk02020608 *a, Unk02020608Fn1 b, s32 c) {
    if (a->mUnk_990 != b) {
        if (a->mUnk_990 != 0) {
            a->mUnk_bad = -1;
            (a->*a->mUnk_990)(c);
        }
        func_ov011_0212b908(a);
        a->mUnk_990 = b;
        a->mUnk_bad = 0;
        (a->*a->mUnk_990)(c);
    }
    return 1;
}

void func_ov010_0211ee7c(Unk02020608 *a) {
    func_ov010_02103074(a, 0);
    a->mUnk_5c.mUnk_0c = 0;
    func_ov010_021006ac(a, *(Unk02020608Fn1 *) &data_020848dc, 0);
    func_ov010_0211eda0(a, data_ov010_021283d0, 0);
    func_ov010_021006ac(a, data_ov010_021283c8, 1);
}

void func_ov010_0211eedc(Unk02020608 *a) {
    func_ov010_02103074(a, 0);
    a->mUnk_5c.mUnk_0c = 0;
    func_ov010_021006ac(a, *(Unk02020608Fn1 *) &data_020848dc, 0);
    func_ov010_0211eda0(a, data_ov010_021283e0, 0);
    func_ov010_021006ac(a, data_ov010_021283d8, 0);
}

// non-matching: mov r0, r4 comes after str r1, [sp, #4] and ldr ip, [r4] comes before mov r2, r1, not mov r0, r4 before
// str r3, [sp] and ldr ip, [r0] after mov r2, r1; 6 words differ (first +0x44)
void func_ov010_0211ef3c(Unk02020608 *a) {
    func_ov010_02103074(a, 0);
    a->mUnk_5c.mUnk_0c = 0;
    func_ov010_021006ac(a, *(Unk02020608Fn1 *) &data_020848dc, 0);
    func_ov010_0211eda0(a, data_ov010_021283e8, 0);
    ((BOOL(**)(Unk02020608 *, s32, s32, u8, u8, s8)) a->mUnk_00)[20](a, 0, 0, 1, 1, 0);
}

void func_ov010_0211efb0(Unk02020608 *a) {
    a->mUnk_5c.mUnk_0c = 0;
    func_ov010_021006ac(a, *(Unk02020608Fn1 *) &data_020848dc, 0);
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_021283f8, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_021283f0, 0);
    func_ov010_02103074(a, 0);
}

void func_ov010_0211f020(Unk02020608 *a) {
    func_ov010_0210407c(a);
    a->mUnk_78c = a->mUnk_788;
    a->mUnk_794 = a->mUnk_790;
    a->mUnk_9cc = a->mUnk_9c8;
}

void func_ov010_0211f048(Unk02020608 *a) {
    for (s32 v1 = 0; v1 < 2; v1++) {
        Unk02020608 *v2 = (Unk02020608 *) data_0208b35c[v1];
        if (v2 != 0 && a->mUnk_11e != v2->mUnk_11e) {
            func_ov010_0211f090(v2);
        }
    }
}

void func_ov010_0211f090(Unk02020608 *a) {
    func_ov010_0211eda0(a, data_ov010_02128400, 0);
}

void func_ov010_0211f0ac(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02128410, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_02128408, 0);
}

void func_ov010_0211f0f4(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02128420, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_02128418, 0);
}

void func_ov010_0211f13c(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02128430, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_02128428, 0);
}

void func_ov010_0211f184(Unk02020608 *a, Unk02105558A *b) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02128440, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_02128438, (s32) b);
}

static inline BOOL func_ov010_0211f1d0_inline(Unk02020608 *a) {
    return a->mUnk_990 == data_ov010_02129194;
}

void func_ov010_0211f1d0(Unk02020608 *a) {
    if (func_ov010_0211f1d0_inline(a)) {
        return;
    }
    a->mUnk_77c &= ~0x80;
    a->mUnk_77c &= ~0x100;
    a->mUnk_77c &= ~0x200;
    func_ov010_0211eda0(a, data_ov010_02128448, 0);
    func_ov010_02103074(a, 0);
}

void func_ov010_0211f274(Unk02020608 *a, s32 b) {
    func_ov010_0211eda0(a, data_ov010_02128450, (s32) &b);
}

void func_ov010_0211f2a4(Unk02020608 *a) {
    s32 v1 = 1;
    func_ov010_021006ac(a, data_ov010_02127890, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_021278b8, 0);
}

void func_ov010_0211f2ec(Unk02020608 *a) {
    s32 v1 = 1;
    func_ov010_021006ac(a, *(Unk02020608Fn1 *) &data_020848dc, 0);
    func_ov010_021006ac(a, data_ov010_02127920, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_021278a0, 0);
}

void func_ov010_0211f34c(Unk02020608 *a, s32 b) {
    s32 v1 = 1;
    func_ov010_021006ac(a, data_ov010_02127bf0, (s32) &v1);
    if (b != 0) {
        func_ov010_0211eda0(a, data_ov010_02127a10, 0);
    } else {
        func_ov010_0211eda0(a, data_ov010_02127a18, 0);
    }
}

void func_ov010_0211f3c0(Unk02020608 *a) {
    func_ov010_0211eda0(a, data_ov010_02127bf8, 0);
}

void func_ov010_0211f3dc(Unk02020608 *a) {
    func_ov010_0211eda0(a, data_ov010_02127918, 0);
}

void func_ov010_0211f3f8(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_021282b0, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_021278b0, 0);
}

void func_ov010_0211f440(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02127a08, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_021278a8, 2);
}

void func_ov010_0211f488(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02127fc8, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_02127bd8, 1);
}

void func_ov010_0211f4d0(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02127fc0, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_02127fb0, 0);
}

void func_ov010_0211f518(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02127f78, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_02127bd0, 2);
}

void func_ov010_0211f560(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02127bc8, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_02127a00, 2);
}

void func_ov010_0211f5a8(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02127f60, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_02127f68, 2);
}

void func_ov010_0211f5f0(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02127f58, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_02127bc0, 2);
}

void func_ov010_0211f638(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02127910, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_02127898, 0);
}

void func_ov010_0211f680(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02127bb8, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_021279f8, 0);
}

void func_ov010_0211f6c8(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02127928, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_02127930, 0);
}

void func_ov010_0211f710(Unk02020608 *a) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_021278c8, (s32) &v1);
    func_ov010_0211eda0(a, data_ov010_021278c0, 0);
}

void func_ov010_0211f758(Unk02020608 *a, s32 b) {
    a->mUnk_7ab = b;
    a->mUnk_7ad = a->mUnk_7ac;
    a->mUnk_7ac = a->mUnk_7ab;
    if (a->mUnk_b9d != data_ov010_02122ca0[a->mUnk_7ab][0]) {
        ((UnkStruct_0212db78 *) ((u8 *) a + 0x2c4))
            ->func_ov011_0212ce00(a->mUnk_b9d, data_ov010_02122ca0[a->mUnk_7ab][0]);
    }
    func_ov010_02108c94(a);
    a->mUnk_758 = a->mUnk_6bc->mUnk_00;
    s32 v3 = MUL_FIXED12_ROUNDED(a->mUnk_758, 0xe66);
    a->mUnk_f0 = v3;
    a->mUnk_f4 = v3;
    a->mUnk_f8 = v3;
    func_ov011_0212bac8(a);
    a->mUnk_baf = a->mUnk_7ac == 5;
    a->mUnk_af8 = a->mUnk_6bc->mUnk_38;
    a->mUnk_afc = a->mUnk_6bc->mUnk_3c;
    func_ov010_02120894(a);
}

static inline BOOL func_ov010_0211f83c_inline(s32 a, s32 b) {
    return a == b;
}

BOOL func_ov010_0211f83c(Unk02020608 *a) {
    if (a->mUnk_ba6 == 0) {
        if (func_ov010_0211f83c_inline(a->mUnk_7a9, 5)) {
            a->mUnk_7ab = a->mUnk_7ac;
        }
        if (a->mUnk_7ac != a->mUnk_7ab) {
            a->mUnk_ba6++;
            func_ov011_0212c130(a);
        }
    }
    switch (a->mUnk_ba6) {
        case 0:
            break;
        case 1:
            if (func_ov010_021206a0(a) != 0) {
                return 1;
            }
            break;
        case 2:
            if (func_ov010_021204cc(a) != 0) {
                func_ov010_021207d8(a);
                if ((data_02085abc & 0x10) != 0) {
                    return 1;
                }
            }
            break;
        case 3:
            if (func_ov010_02120498(a) != 0) {
                if ((data_02085abc & 0x10) != 0) {
                    return 1;
                }
            }
            break;
        case 4:
            if (func_ov010_02120130(a) != 0) {
                return 1;
            }
            break;
        case 5:
            if (func_ov010_0211fc24(a) != 0) {
                func_ov010_021207d8(a);
                if ((data_02085abc & 0x10) != 0) {
                    return 1;
                }
            }
            break;
        case 6:
            if (func_ov010_0211f9b4(a) != 0) {
                return 1;
            }
            break;
        default:
            func_ov010_021207fc(a);
            break;
    }
    return 0;
}
