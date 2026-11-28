#include "ov128/code_020bff00_ov128.h"

UnkStruct_02039208 *UnkStruct_020c2008::func_v2() {
    return &mUnk_40;
}

BOOL UnkStruct_020c2008::func_v3() {
    return mUnk_7c != data_ov128_020fe650 && mUnk_7c != data_ov128_020fe6a8;
}

UnkStruct_02039208 *UnkStruct_020c2008::func_v1() {
    return &mUnk_30;
}

UnkStruct_02039208 *UnkStruct_020c2008::func_v0() {
    return &mUnk_20;
}

void UnkStruct_020c2008::func_ov128_020bffb8() {
    UnkStruct_02125378E *a = &mUnk_84;
    a->func_v3(&data_ov128_020fb2ec);
}

void UnkStruct_020c2008::func_ov128_020bffdc() {
    func_02044814(&data_0208b6e8, mUnk_20.mUnk_04, mUnk_20.mUnk_08, mUnk_20.mUnk_0c);
    func_02044888(&data_0208b6e8, mUnk_58.mUnk_06);
    mUnk_84.mUnk_60 = data_0208b6e8;
}

// non-matching: ldr r0, [r4, #108] (b) is before ldr ip, [r4, #44], not after ldr r2, [r4, #36]; 4 words differ (first
// +0xb0)
void UnkStruct_020c2008::func_ov128_020c002c() {
    mUnk_30.mUnk_04 = mUnk_20.mUnk_04;
    mUnk_30.mUnk_08 = mUnk_20.mUnk_08;
    mUnk_30.mUnk_0c = mUnk_20.mUnk_0c;
    if (mUnk_7c) {
        (this->*mUnk_7c)();
    }
    func_ov128_020c014c();
    if (mUnk_40.mUnk_08 > (s32) (((s64) mUnk_54 * 2891 + 0x800) >> 12)) {
        if (mUnk_84.mUnk_a0 == func_0205a70c(data_ov128_02104cf4.mUnk_04, 0)) {
            u32 b = mUnk_6c;
            {
                UnkStruct_02039208 a(mUnk_20.mUnk_04, mUnk_20.mUnk_08, mUnk_20.mUnk_0c);
                b = func_02022890(b, 8, a, NULL, NULL, NULL, NULL);
            }
            mUnk_6c = b;
        }
    }
    func_ov128_020bffdc();
    mUnk_84.mUnk_90.func_0201feb8();
}

// non-matching: add r0, r4, #36 and mov r2, r0 before the VEC_Add call, not adds r2, r4, #32 / addne r2, r2, #4 and
// adds r0, r4, #32 / addne r0, r0, #4; size 0x34 vs 0x3c
void UnkStruct_020c2008::func_ov128_020c014c() {
    func_02043464(&mUnk_40.mUnk_08, data_ov128_02104c70, mUnk_50);
    VEC_Add((Vec3 *) &mUnk_20.mUnk_04, (Vec3 *) &mUnk_40.mUnk_04, (Vec3 *) &mUnk_20.mUnk_04);
}

void UnkStruct_020c2008::func_ov128_020c0188() {
    if (mUnk_20.mUnk_08 >= -0x120000) {
        return;
    }
    mUnk_40.mUnk_08 = 0;
    func_ov128_020c1dac();
}

void UnkStruct_020c2008::func_ov128_020c01bc() {
    if (mUnk_7c == data_ov128_020fe628) {
        return;
    }
    if (mUnk_7c == data_ov128_020fe638) {
        return;
    }
    mUnk_50 = 256;
    mUnk_40.mUnk_04 = 0;
    mUnk_40.mUnk_08 = 8192;
    func_ov130_021232a8(341);
    mUnk_84.func_ov130_021251b0(data_ov128_02104c60, 0, 0, 2048, 0);
    mUnk_84.mUnk_90.mUnk_04 = 0;
    mUnk_7c = data_ov128_020fe688;
}

void UnkStruct_020c2008::func_ov128_020c02b4() {
    s32 a;
    s32 b;
    s32 c = data_ov128_02104cb4[mUnk_68];
    if (mUnk_20.mUnk_08 <= c) {
        mUnk_20.mUnk_08 = c;
        mUnk_40.mUnk_08 = 0;
    }
    if (mUnk_84.mUnk_a0 == func_0205a70c(data_ov128_02104ccc.mUnk_04, 0)) {
        func_02043604(&mUnk_58.mUnk_06, 0, 2, 4096);
        if (mUnk_84.mUnk_90.func_0201fe34() == 0) {
            return;
        }
        mUnk_84.func_ov130_021251b0(data_ov128_02104c58, 0, 0, 2048, 0);
        return;
    }
    if (mUnk_20.mUnk_04 > 0) {
        func_02043464(&mUnk_40.mUnk_04, 16384, 2048);
        func_0204354c(&mUnk_58.mUnk_06, 16384, 4096);
    } else {
        func_02043464(&mUnk_40.mUnk_04, -16384, 2048);
        func_0204354c(&mUnk_58.mUnk_06, -16384, 4096);
    }
    if (mUnk_20.mUnk_04 <= 589824 && mUnk_20.mUnk_04 >= -589824) {
        return;
    }
    func_ov130_02123270(332, 1048576);
    func_02043464(&data_ov128_02104ca0, 9999, 1);
    data_ov128_02104c9c = data_ov128_02104c9c - 1;
    data_ov128_02104c90 = data_ov128_02104c90 - 1;
    if (mUnk_20.mUnk_08 > 0) {
        data_ov128_0210439c->func_ov127_0209cf5c((Vec3 *) &mUnk_20.mUnk_04, &a, &b);
        b = b - (func_ov127_02099ae0() + 192);
    } else {
        ((Unk02104390 *) data_ov128_0210438c)->func_ov127_0209cf5c((Vec3 *) &mUnk_20.mUnk_04, &a, &b);
    }
    b = b - 32;
    func_ov128_020ece30(b << 12, (s16) data_ov128_02104ca0);
    data_ov128_02104ca4 = data_ov128_02104ca4 + 1;
    if (data_ov128_02104ca4 >= 6) {
        data_ov128_02104ca4 = 0;
    }
    Unk020fb2f8 *d = &data_ov128_020fb2f8[data_ov128_02104ca4];
    mUnk_20.mUnk_04 = d->mUnk_00;
    mUnk_20.mUnk_08 = d->mUnk_04;
    mUnk_20.mUnk_0c = d->mUnk_08;
    mUnk_40.mUnk_04 = data_0208b748.mUnk_04;
    mUnk_40.mUnk_08 = (s32) data_0208b748.mUnk_08;
    mUnk_40.mUnk_0c = (s32) data_0208b748.mUnk_0c;
    func_ov128_020c1dac();
}

void UnkStruct_020c2008::func_ov128_020c0524() {
    mUnk_20.mUnk_08 = data_ov128_02104cb4[mUnk_68];
    mUnk_40.mUnk_04 = 0;
    mUnk_40.mUnk_08 = 0;
    func_ov128_020bb608(0, 16, mUnk_20.mUnk_04);
    mUnk_84.func_ov130_021251b0(data_ov128_02104cb0, 0, 0x40000000, 2048, 0);
    data_ov128_02104c90 = data_ov128_02104c90 + 1;
    mUnk_7c = data_ov128_020fe6c0;
    func_ov128_020c02b4();
}

void UnkStruct_020c2008::func_ov128_020c05c0() {
    func_02043464(&mUnk_20.mUnk_08, data_ov128_02104cb4[mUnk_68], 16384);
    if (mUnk_20.mUnk_04 > 0) {
        func_020433f8(&mUnk_58.mUnk_06, 16384, 4096);
    } else {
        func_020433f8(&mUnk_58.mUnk_06, -16384, 4096);
    }
    mUnk_40.mUnk_04 = 0;
    mUnk_40.mUnk_08 = 0;
    if (mUnk_84.mUnk_a0 != func_0205a70c(data_ov128_02104cdc.mUnk_04, 0)) {
        return;
    }
    if (mUnk_84.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    if (mUnk_68 == data_ov128_02104c54) {
        func_ov128_020c0524();
    } else {
        func_ov128_020c18f4();
    }
}

void UnkStruct_020c2008::func_ov128_020c0680() {
    mUnk_40.mUnk_04 = data_0208b748.mUnk_04;
    mUnk_40.mUnk_08 = (s32) data_0208b748.mUnk_08;
    mUnk_40.mUnk_0c = (s32) data_0208b748.mUnk_0c;
    mUnk_84.func_ov130_021251b0(data_ov128_02104c80, 0, 0x40000000, 2048, 0);
    func_ov128_020bb608(0, 23, mUnk_20.mUnk_04);
    mUnk_7c = data_ov128_020fe698;
    mUnk_20.mUnk_08 = mUnk_20.mUnk_08 + 131072;
    func_ov128_020c05c0();
}

void UnkStruct_020c2008::func_ov128_020c0718() {
    if (mUnk_20.mUnk_04 > 0) {
        s16 a = mUnk_68;
        s32 b = mUnk_20.mUnk_08;
        if (b <= data_ov128_02104cb4[a]) {
            if (a == data_ov128_02104c54) {
                func_ov128_020c0524();
            } else {
                func_ov128_020c18f4();
            }
            func_ov130_02123270(323, mUnk_20.mUnk_04 + 524288);
        } else {
            s32 c = data_ov128_02104cb4[1] + 196608;
            if (b >= c) {
                if (a == 1) {
                    mUnk_20.mUnk_08 = c;
                }
            }
        }
    } else {
        if (mUnk_20.mUnk_08 <= data_ov128_02104cb4[0]) {
            func_ov130_02123270(323, mUnk_20.mUnk_04 + 524288);
            func_ov128_020c1cd4();
            return;
        }
    }
    if (mUnk_20.mUnk_04 > 458752) {
        mUnk_20.mUnk_04 = 458752;
        mUnk_40.mUnk_04 = 0;
        return;
    }
    if (mUnk_20.mUnk_04 < -458752) {
        mUnk_20.mUnk_04 = -458752;
        mUnk_40.mUnk_04 = 0;
    }
}

void UnkStruct_020c2008::func_ov128_020c0800() {
    mUnk_7c = data_ov128_020fe678;
    func_ov128_020c0718();
}

void UnkStruct_020c2008::func_ov128_020c0824() {
    if (mUnk_40.mUnk_08 <= 0) {
        func_ov128_020c1628();
        return;
    }
    if (mUnk_84.mUnk_a0 == func_0205a70c(data_ov128_02104cf4.mUnk_04, 0)) {
        if (mUnk_84.mUnk_90.func_0201fd1c(12) != 0 || mUnk_84.mUnk_90.func_0201fd1c(24) != 0) {
            func_ov130_02123270(324, mUnk_20.mUnk_04 + 524288);
        }
    }
    ((Unk02104390 *) data_ov128_0210438c)->func_ov127_0209ce28((Vec3 *) &mUnk_20.mUnk_04, &mUnk_64);
    s32 a = mUnk_20.mUnk_04;
    if ((a < -376832 && mUnk_40.mUnk_04 < 0) || (a > 376832 && mUnk_40.mUnk_04 > 0)) {
        s32 b = mUnk_20.mUnk_08;
        if (b > data_ov128_02104cb4[0]) {
            mUnk_68 = 0;
            func_ov128_020c0800();
            return;
        }
        if (b > data_ov128_02104cb4[0] - 131072) {
            if (a > 0) {
                mUnk_68 = 0;
                func_ov128_020c0680();
                return;
            }
        } else if (a > 0 && b < data_ov128_02104cb4[1] + 196608) {
            if (b > data_ov128_02104cb4[1]) {
                mUnk_68 = 1;
                func_ov128_020c0800();
                return;
            }
            if (b > data_ov128_02104cb4[1] - 131072) {
                mUnk_68 = 1;
                func_ov128_020c0680();
                return;
            }
        }
        if (mUnk_40.mUnk_08 > 0) {
            mUnk_70 = 2;
            mUnk_84.func_ov130_021251b0(*data_ov128_020fe6c8[mUnk_70], 0, 0x40000000, 2048, 0);
            mUnk_84.mUnk_90.mUnk_04 = 0;
            func_ov128_020bb608(0, mUnk_70, mUnk_20.mUnk_04);
        }
        func_ov130_02123270(322, mUnk_20.mUnk_04 + 524288);
        mUnk_40.mUnk_04 *= -1;
    } else if (mUnk_1c == 3) {
        func_v4();
        mUnk_40.mUnk_04 *= -1;
    }
    s32 c = mUnk_40.mUnk_04;
    if (c > 16384) {
        func_020433f8(&mUnk_58.mUnk_06, 24576, 3072);
        return;
    }
    if (c < -16384) {
        func_020433f8(&mUnk_58.mUnk_06, -24576, 3072);
        return;
    }
    func_020433f8(&mUnk_58.mUnk_06, (s16) c, 3072);
}

// non-matching: add r0, r6, #68 (and mov r2, r0) before each VEC call, not adds r0, r6, #64 / addne r0, r0, #4; the
// first func_02022890 local at sp+52 and the last func_02045b24 result at sp+100, not sp+68 and sp+52; strh to [sp,
// #14] is before the strh to [sp, #16], not after it; size 0x2e8 vs 0x2fc
void UnkStruct_020c2008::func_ov128_020c0abc() {
    s32 a = mUnk_14;
    s32 b = mUnk_18;
    s16 c[3];
    UnkStruct_02039208 *p = &mUnk_04;
    UnkStruct_02039208 d(p->mUnk_04, p->mUnk_08, p->mUnk_0c);
    if (a < 0) {
        a = -a;
    }
    {
        UnkStruct_02039208 e = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
            &d, (s32) (((s64) VEC_DotProduct((Vec3 *) &mUnk_40.mUnk_04, (Vec3 *) &d.mUnk_04) * 5120 + 0x800) >> 12));
        VEC_Subtract((Vec3 *) &mUnk_40.mUnk_04, (Vec3 *) &e.mUnk_04, (Vec3 *) &mUnk_40.mUnk_04);
    }
    b = func_01ffc9c0(b, b + a);
    mUnk_50 = data_ov128_02104c5c;
    c[0] = d.mUnk_04;
    c[1] = d.mUnk_08;
    c[2] = d.mUnk_0c;
    {
        UnkStruct_02039208 f(mUnk_20.mUnk_04, mUnk_20.mUnk_08, mUnk_20.mUnk_0c);
        func_02022890(0, 6, f, c, NULL, NULL, NULL);
    }
    {
        UnkStruct_02039208 g(mUnk_20.mUnk_04, mUnk_20.mUnk_08, mUnk_20.mUnk_0c);
        func_02022890(0, 7, g, c, NULL, NULL, NULL);
    }
    {
        UnkStruct_02039208 h(mUnk_20.mUnk_04, mUnk_20.mUnk_08, mUnk_20.mUnk_0c);
        mUnk_6c = func_02022890(mUnk_6c, 8, h, NULL, NULL, NULL, NULL);
    }
    {
        UnkStruct_02039208 i = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
            &d, (s32) (((s64) data_ov128_02104c78 * b + 0x800) >> 12));
        VEC_Add((Vec3 *) &mUnk_40.mUnk_04, (Vec3 *) &i.mUnk_04, (Vec3 *) &mUnk_40.mUnk_04);
    }
    s32 j = mUnk_40.mUnk_04;
    if (j < -4096) {
        j = -4096;
    } else if (j > 4096) {
        j = 4096;
    }
    mUnk_40.mUnk_04 = j;
    s32 k = data_ov128_02104c78 >> 1;
    if (mUnk_40.mUnk_08 >= k) {
        k = mUnk_40.mUnk_08;
    }
    mUnk_40.mUnk_08 = k;
    mUnk_54 = mUnk_40.mUnk_08;
    func_v4();
    if (mUnk_70 != 0) {
        mUnk_70 = 0;
    } else {
        mUnk_70 = 1;
    }
    mUnk_84.func_ov130_021251b0(data_ov128_02104c6c, 0, 0x40000000, 2048, 0);
    mUnk_84.mUnk_90.mUnk_04 = 0;
    func_ov128_020bb608(0, 4, mUnk_20.mUnk_04);
    func_ov130_02123270(324, mUnk_20.mUnk_04 + 524288);
    mUnk_74 = 0;
    mUnk_7c = data_ov128_020fe660;
    func_ov128_020c0824();
}
