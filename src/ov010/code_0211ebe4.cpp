#include "ov010/code_0211ebe4.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

void UnkStruct_021284e8::func_ov010_0211ebe4() {
    u16 v1 = data_ov000_020caa30;
    data_0208b334[mUnk_11e] = 0;
    mUnk_6f4.mUnk_04[0] = (v1 & 0x1f) << 8;
    mUnk_6f4.mUnk_04[1] = ((v1 & 0x3e0) >> 5) << 8;
    mUnk_6f4.mUnk_04[2] = ((v1 & 0x7c00) >> 10) << 8;
    mUnk_6f4.mUnk_0a[0] = -1;
    mUnk_6f4.mUnk_0a[1] = -1;
    mUnk_6f4.mUnk_0a[2] = -1;
    u16 v2 = data_ov000_020caa2c;
    mUnk_70c.mUnk_04[0] = (v2 & 0x1f) << 8;
    mUnk_70c.mUnk_04[1] = ((v2 & 0x3e0) >> 5) << 8;
    mUnk_70c.mUnk_04[2] = ((v2 & 0x7c00) >> 10) << 8;
    mUnk_70c.mUnk_0a[0] = -1;
    mUnk_70c.mUnk_0a[1] = -1;
    mUnk_70c.mUnk_0a[2] = -1;
    func_ov011_0212b9ac(1);
    func_ov010_0211f83c();
}

BOOL UnkStruct_021284e8::func_ov010_0211ecb0() {
    if ((mUnk_784 & 4) == 0) {
        return 0;
    }
    func_ov010_0211eda0(data_ov010_021283a8, 0);
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0211ecec() {
    if ((mUnk_780 & 0x100) == 0) {
        return 0;
    }
    func_ov010_02104c9c();
    func_ov010_021006ac(data_ov010_021283b8, 0);
    func_ov010_0211eda0(data_ov010_021283b0, 0);
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0211ed40(s32 b) {
    if (mUnk_990 == 0) {
        func_ov010_0211eda0(data_ov010_021283c0, 0);
    }
    return (this->*(Unk0211ed40Fn &) mUnk_990)(b);
}

BOOL UnkStruct_021284e8::func_ov010_0211eda0(Unk02020608Fn1 b, s32 c) {
    if (mUnk_990 != b) {
        if (mUnk_990 != 0) {
            mUnk_bad = -1;
            (this->*mUnk_990)(c);
        }
        func_ov011_0212b908();
        mUnk_990 = b;
        mUnk_bad = 0;
        (this->*mUnk_990)(c);
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_0211ee7c() {
    func_ov010_02103074(0);
    mUnk_5c.z = 0;
    func_ov010_021006ac(*(Unk02020608Fn1 *) &data_020848dc, 0);
    func_ov010_0211eda0(data_ov010_021283d0, 0);
    func_ov010_021006ac(data_ov010_021283c8, 1);
}

void UnkStruct_021284e8::func_ov010_0211eedc() {
    func_ov010_02103074(0);
    mUnk_5c.z = 0;
    func_ov010_021006ac(*(Unk02020608Fn1 *) &data_020848dc, 0);
    func_ov010_0211eda0(data_ov010_021283e0, 0);
    func_ov010_021006ac(data_ov010_021283d8, 0);
}

// non-matching: mov r0, r4 comes after str r1, [sp, #4] and ldr ip, [r4] comes before mov r2, r1, not mov r0, r4 before
// str r3, [sp] and ldr ip, [r0] after mov r2, r1; 6 words differ (first +0x44)
void func_ov010_0211ef3c(UnkStruct_021284e8 *a) {
    a->func_ov010_02103074(0);
    a->mUnk_5c.z = 0;
    a->func_ov010_021006ac(*(Unk02020608Fn1 *) &data_020848dc, 0);
    a->func_ov010_0211eda0(data_ov010_021283e8, 0);
    a->func_v20(0, 0, 1, 1, 0);
}

void UnkStruct_021284e8::func_ov010_0211efb0() {
    mUnk_5c.z = 0;
    func_ov010_021006ac(*(Unk02020608Fn1 *) &data_020848dc, 0);
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_021283f8, (s32) &v1);
    func_ov010_0211eda0(data_ov010_021283f0, 0);
    func_ov010_02103074(0);
}

void UnkStruct_021284e8::func_ov010_0211f020() {
    func_ov010_0210407c();
    mUnk_78c = mUnk_788;
    mUnk_794 = mUnk_790;
    mUnk_9cc = mUnk_9c8;
}

void UnkStruct_021284e8::func_ov010_0211f048() {
    for (s32 v1 = 0; v1 < 2; v1++) {
        UnkStruct_021284e8 *v2 = (UnkStruct_021284e8 *) data_0208b35c[v1];
        if (v2 != 0 && mUnk_11e != v2->mUnk_11e) {
            v2->func_ov010_0211f090();
        }
    }
}

void UnkStruct_021284e8::func_ov010_0211f090() {
    func_ov010_0211eda0(data_ov010_02128400, 0);
}

void UnkStruct_021284e8::func_ov010_0211f0ac() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02128410, (s32) &v1);
    func_ov010_0211eda0(data_ov010_02128408, 0);
}

void UnkStruct_021284e8::func_ov010_0211f0f4() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02128420, (s32) &v1);
    func_ov010_0211eda0(data_ov010_02128418, 0);
}

void UnkStruct_021284e8::func_ov010_0211f13c() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02128430, (s32) &v1);
    func_ov010_0211eda0(data_ov010_02128428, 0);
}

void func_ov010_0211f184(UnkStruct_021284e8 *a, Unk02105558A *b) {
    s32 v1 = 0;
    a->func_ov010_021006ac(data_ov010_02128440, (s32) &v1);
    a->func_ov010_0211eda0(data_ov010_02128438, (s32) b);
}

static inline BOOL func_ov010_0211f1d0_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_990 == data_ov010_02129194;
}

void UnkStruct_021284e8::func_ov010_0211f1d0() {
    if (func_ov010_0211f1d0_inline(this)) {
        return;
    }
    mUnk_77c &= ~0x80;
    mUnk_77c &= ~0x100;
    mUnk_77c &= ~0x200;
    func_ov010_0211eda0(data_ov010_02128448, 0);
    func_ov010_02103074(0);
}

void UnkStruct_021284e8::func_ov010_0211f274(s32 b) {
    func_ov010_0211eda0(data_ov010_02128450, (s32) &b);
}

void UnkStruct_021284e8::func_ov010_0211f2a4() {
    s32 v1 = 1;
    func_ov010_021006ac(data_ov010_02127890, (s32) &v1);
    func_ov010_0211eda0(data_ov010_021278b8, 0);
}

void func_ov010_0211f2ec(UnkStruct_021284e8 *a) {
    s32 v1 = 1;
    a->func_ov010_021006ac(*(Unk02020608Fn1 *) &data_020848dc, 0);
    a->func_ov010_021006ac(data_ov010_02127920, (s32) &v1);
    a->func_ov010_0211eda0(data_ov010_021278a0, 0);
}

void UnkStruct_021284e8::func_ov010_0211f34c(s32 b) {
    s32 v1 = 1;
    func_ov010_021006ac(data_ov010_02127bf0, (s32) &v1);
    if (b != 0) {
        func_ov010_0211eda0(data_ov010_02127a10, 0);
    } else {
        func_ov010_0211eda0(data_ov010_02127a18, 0);
    }
}

void UnkStruct_021284e8::func_ov010_0211f3c0() {
    func_ov010_0211eda0(data_ov010_02127bf8, 0);
}

void UnkStruct_021284e8::func_ov010_0211f3dc() {
    func_ov010_0211eda0(data_ov010_02127918, 0);
}

void UnkStruct_021284e8::func_ov010_0211f3f8() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_021282b0, (s32) &v1);
    func_ov010_0211eda0(data_ov010_021278b0, 0);
}

void UnkStruct_021284e8::func_ov010_0211f440() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02127a08, (s32) &v1);
    func_ov010_0211eda0(data_ov010_021278a8, 2);
}

void UnkStruct_021284e8::func_ov010_0211f488() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02127fc8, (s32) &v1);
    func_ov010_0211eda0(data_ov010_02127bd8, 1);
}

void UnkStruct_021284e8::func_ov010_0211f4d0() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02127fc0, (s32) &v1);
    func_ov010_0211eda0(data_ov010_02127fb0, 0);
}

void UnkStruct_021284e8::func_ov010_0211f518() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02127f78, (s32) &v1);
    func_ov010_0211eda0(data_ov010_02127bd0, 2);
}

void UnkStruct_021284e8::func_ov010_0211f560() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02127bc8, (s32) &v1);
    func_ov010_0211eda0(data_ov010_02127a00, 2);
}

void UnkStruct_021284e8::func_ov010_0211f5a8() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02127f60, (s32) &v1);
    func_ov010_0211eda0(data_ov010_02127f68, 2);
}

void UnkStruct_021284e8::func_ov010_0211f5f0() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02127f58, (s32) &v1);
    func_ov010_0211eda0(data_ov010_02127bc0, 2);
}

void UnkStruct_021284e8::func_ov010_0211f638() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02127910, (s32) &v1);
    func_ov010_0211eda0(data_ov010_02127898, 0);
}

void UnkStruct_021284e8::func_ov010_0211f680() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02127bb8, (s32) &v1);
    func_ov010_0211eda0(data_ov010_021279f8, 0);
}

void UnkStruct_021284e8::func_ov010_0211f6c8() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02127928, (s32) &v1);
    func_ov010_0211eda0(data_ov010_02127930, 0);
}

void UnkStruct_021284e8::func_ov010_0211f710() {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_021278c8, (s32) &v1);
    func_ov010_0211eda0(data_ov010_021278c0, 0);
}

void UnkStruct_021284e8::func_ov010_0211f758(s32 b) {
    mUnk_7ab = b;
    mUnk_7ad = mUnk_7ac;
    mUnk_7ac = mUnk_7ab;
    if (mUnk_b9d != data_ov010_02122ca0[mUnk_7ab][0]) {
        ((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))
            ->func_ov011_0212ce00(mUnk_b9d, data_ov010_02122ca0[mUnk_7ab][0]);
    }
    func_ov010_02108c94();
    mUnk_758 = mUnk_6bc->mUnk_00;
    s32 v3 = MUL_FIXED12_ROUNDED(mUnk_758, 0xe66);
    mUnk_ec.x = v3;
    mUnk_ec.y = v3;
    mUnk_ec.z = v3;
    func_ov011_0212bac8();
    mUnk_baf = mUnk_7ac == 5;
    mUnk_af8 = mUnk_6bc->mUnk_38;
    mUnk_afc = mUnk_6bc->mUnk_3c;
    func_ov010_02120894();
}

static inline BOOL func_ov010_0211f83c_inline(s32 a, s32 b) {
    return a == b;
}

BOOL UnkStruct_021284e8::func_ov010_0211f83c() {
    if (mUnk_ba6 == 0) {
        if (func_ov010_0211f83c_inline(mUnk_7a9, 5)) {
            mUnk_7ab = mUnk_7ac;
        }
        if (mUnk_7ac != mUnk_7ab) {
            mUnk_ba6++;
            func_ov011_0212c130();
        }
    }
    switch (mUnk_ba6) {
        case 0:
            break;
        case 1:
            if (func_ov010_021206a0() != 0) {
                return 1;
            }
            break;
        case 2:
            if (func_ov010_021204cc() != 0) {
                func_ov010_021207d8();
                if ((data_02085abc & 0x10) != 0) {
                    return 1;
                }
            }
            break;
        case 3:
            if (func_ov010_02120498() != 0) {
                if ((data_02085abc & 0x10) != 0) {
                    return 1;
                }
            }
            break;
        case 4:
            if (func_ov010_02120130() != 0) {
                return 1;
            }
            break;
        case 5:
            if (func_ov010_0211fc24() != 0) {
                func_ov010_021207d8();
                if ((data_02085abc & 0x10) != 0) {
                    return 1;
                }
            }
            break;
        case 6:
            if (func_ov010_0211f9b4() != 0) {
                return 1;
            }
            break;
        default:
            func_ov010_021207fc();
            break;
    }
    return 0;
}
