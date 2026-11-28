#include "ov128/code_020c0db8_ov128.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020c2008::func_ov128_020c0db8() {
    if (mUnk_40.mUnk_08 <= 0) {
        func_ov128_020c1628();
        return;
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
        func_020433f8(&mUnk_58.mUnk_06, 16384, 3072);
        return;
    }
    if (c < -16384) {
        func_020433f8(&mUnk_58.mUnk_06, -16384, 3072);
        return;
    }
    func_020433f8(&mUnk_58.mUnk_06, (s16) c, 3072);
}

// non-matching: each VEC_ argument is add r0, r6, #68 (and mov r2, r0), not adds r0, r6, #64 / addne r0, r0, #4; c is
// in r5 for smull r4, r3, r5, r3, not r0 in smull r3, r0, r2, r0; d is read from add r0, r6, #4 with ldr r3, [r0, #12]
// first, not add r2, r6, #4 with ldr r1, [r2, #4] first; size 0x1e4 vs 0x1f4
void UnkStruct_020c2008::func_ov128_020c0ff0() {
    s32 a = mUnk_14;
    s32 b = mUnk_18;
    UnkStruct_02039208 *p = &mUnk_04;
    UnkStruct_02039208 d(p->mUnk_04, p->mUnk_08, p->mUnk_0c);
    if (a < 0) {
        a = -a;
    }
    {
        UnkStruct_02039208 e = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
            &d, (s32) (((s64) VEC_DotProduct((Vec3 *) &mUnk_40.mUnk_04, (Vec3 *) &d.mUnk_04) * 4608 + 0x800) >> 12));
        VEC_Subtract((Vec3 *) &mUnk_40.mUnk_04, (Vec3 *) &e.mUnk_04, (Vec3 *) &mUnk_40.mUnk_04);
    }
    s32 c = func_01ffc9c0(b, b + a);
    mUnk_50 = data_ov128_02104c5c;
    {
        UnkStruct_02039208 f = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
            &d, (s32) (((s64) c * data_ov128_02104c74 + 0x800) >> 12));
        VEC_Add((Vec3 *) &mUnk_40.mUnk_04, (Vec3 *) &f.mUnk_04, (Vec3 *) &mUnk_40.mUnk_04);
    }
    s32 j = mUnk_40.mUnk_04;
    if (j < -4096) {
        j = -4096;
    } else if (j > 4096) {
        j = 4096;
    }
    mUnk_40.mUnk_04 = j;
    s32 k = data_ov128_02104c74 >> 2;
    if (mUnk_40.mUnk_08 >= k) {
        k = mUnk_40.mUnk_08;
    }
    mUnk_40.mUnk_08 = k;
    func_v4();
    if (mUnk_70 != 0) {
        mUnk_70 = 0;
    } else {
        mUnk_70 = 1;
    }
    mUnk_84.func_ov130_021251b0(*data_ov128_020fe6c8[mUnk_70], 0, 0x40000000, 2048, 0);
    mUnk_84.mUnk_90.mUnk_04 = 0;
    func_ov128_020bb608(0, mUnk_70, mUnk_20.mUnk_04);
    mUnk_7c = data_ov128_020fe648;
    func_ov128_020c0db8();
}

void UnkStruct_020c2008::func_ov128_020c11e4() {
    mUnk_50 = data_ov128_02104c5c;
    mUnk_40.mUnk_04 = data_ov128_02104c98 + func_0200e6a4();
    if (mUnk_20.mUnk_04 > 0) {
        mUnk_40.mUnk_04 = -mUnk_40.mUnk_04;
    }
    mUnk_40.mUnk_08 = mUnk_40.mUnk_08 + (s32) (((s64) data_ov128_02104c74 * 2048 + 0x800) >> 12);
    func_v4();
    mUnk_70 = 0;
    mUnk_84.func_ov130_021251b0(*data_ov128_020fe6c8[mUnk_70], 0, 0x40000000, 2048, 0);
    mUnk_84.mUnk_90.mUnk_04 = 0;
    func_ov128_020bb608(0, mUnk_70, mUnk_20.mUnk_04);
    mUnk_7c = data_ov128_020fe630;
    func_ov128_020c0db8();
}

void UnkStruct_020c2008::func_ov128_020c12e8() {
    mUnk_78 = mUnk_78 - 1;
    if (mUnk_78 == 0) {
        func_ov127_020a4e04(mUnk_64, 192);
        data_ov128_02104c9c = data_ov128_02104c9c - 1;
        func_02043464(&data_ov128_020fe614, 0, 1);
        func_ov130_021232a8(245);
        func_ov128_020c1dac();
        return;
    }
    mUnk_40.mUnk_04 = (s32) (((s64) mUnk_40.mUnk_04 * 3072 + 0x800) >> 12);
    if (mUnk_20.mUnk_04 < -442368) {
        mUnk_20.mUnk_04 = -442368;
    } else if (mUnk_20.mUnk_04 > 442368) {
        mUnk_20.mUnk_04 = 442368;
    }
}

void UnkStruct_020c2008::func_ov128_020c13a8() {
    if (data_ov128_020fe614 > 1) {
        func_ov130_02123270(342, mUnk_20.mUnk_04 + 524288);
    } else {
        func_ov130_021232a8(341);
    }
    mUnk_84.func_ov130_021251b0(data_ov128_02104c60, 0, 0, 2048, 0);
    mUnk_78 = 40;
    mUnk_7c = data_ov128_020fe620;
}

void UnkStruct_020c2008::func_ov128_020c143c() {
    if (mUnk_1c == 1) {
        func_ov128_020c0ff0();
        return;
    }
    if (mUnk_1c == 2) {
        func_ov128_020c0abc();
        return;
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
        func_ov130_02123270(322, mUnk_20.mUnk_04 + 524288);
        mUnk_40.mUnk_04 *= -1;
    } else if (mUnk_1c == 3) {
        func_v4();
        mUnk_40.mUnk_04 *= -1;
    }
    s32 c = mUnk_40.mUnk_04;
    if (c > 16384) {
        func_020433f8(&mUnk_58.mUnk_06, 16384, 3072);
    } else if (c < -32768) {
        func_020433f8(&mUnk_58.mUnk_06, -16384, 3072);
    } else {
        func_020433f8(&mUnk_58.mUnk_06, (s16) c, 3072);
    }
    if (mUnk_20.mUnk_08 < -819200) {
        func_ov128_020c13a8();
    }
}

void UnkStruct_020c2008::func_ov128_020c1628() {
    mUnk_7c = data_ov128_020fe618;
    func_ov128_020c143c();
}

void UnkStruct_020c2008::func_ov128_020c164c() {
    mUnk_20.mUnk_08 = data_ov128_02104cb4[mUnk_68];
    if (mUnk_20.mUnk_04 >= 376824) {
        return;
    }
    data_ov128_02104c90 = data_ov128_02104c90 - 1;
    func_ov128_020c11e4();
}

void UnkStruct_020c2008::func_ov128_020c16a0() {
    mUnk_50 = 0;
    mUnk_20.mUnk_08 = data_ov128_02104cb4[mUnk_68];
    mUnk_20.mUnk_0c = 0;
    mUnk_40.mUnk_04 = -6144;
    mUnk_40.mUnk_08 = 0;
    mUnk_40.mUnk_0c = 0;
    mUnk_58.mUnk_06 = -16384;
    mUnk_84.func_ov130_021251b0(data_ov128_02104c58, 0, 0, 2048, 0);
    mUnk_7c = data_ov128_020fe6b8;
}

void UnkStruct_020c2008::func_ov128_020c1730() {
    mUnk_20.mUnk_08 = data_ov128_02104cb4[mUnk_68];
    if (mUnk_84.mUnk_a0 == func_0205a70c(data_ov128_02104d24.mUnk_04, 0)) {
        if (mUnk_84.mUnk_90.func_0201fe34() != 0) {
            mUnk_84.func_ov130_021251b0(data_ov128_02104c58, 0, 0, 2048, 0);
            return;
        }
    }
    if (mUnk_84.mUnk_a0 == func_0205a70c(data_ov128_02104cbc.mUnk_04, 0)) {
        if (mUnk_40.mUnk_04 > 0) {
            if (mUnk_20.mUnk_04 <= 458752) {
                return;
            }
            mUnk_20.mUnk_04 = 458752;
            mUnk_40.mUnk_04 = 0;
            mUnk_84.func_ov130_021251b0(data_ov128_02104c7c, 0, 0x40000000, 2048, 0);
            return;
        }
        if (func_020433f8(&mUnk_58.mUnk_06, 16384, 2048) != 0) {
            mUnk_40.mUnk_04 = 4096;
        }
        return;
    }
    if (mUnk_84.mUnk_a0 == func_0205a70c(data_ov128_02104cec.mUnk_04, 0)) {
        if (mUnk_84.mUnk_90.func_0201fe34() != 0) {
            mUnk_84.func_ov130_021251b0(data_ov128_02104c8c, 0, 0x40000000, 2048, 0);
            return;
        }
    }
    if (mUnk_84.mUnk_a0 != func_0205a70c(data_ov128_02104d14.mUnk_04, 0)) {
        return;
    }
    if (mUnk_84.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    func_ov128_020c16a0();
}

void UnkStruct_020c2008::func_ov128_020c18f4() {
    mUnk_50 = 0;
    mUnk_20.mUnk_08 = data_ov128_02104cb4[mUnk_68];
    mUnk_20.mUnk_0c = 0;
    mUnk_40.mUnk_04 = 0;
    mUnk_40.mUnk_08 = 0;
    mUnk_40.mUnk_0c = 0;
    if (mUnk_7c == data_ov128_020fe6a0) {
        mUnk_84.func_ov130_021251b0(data_ov128_02104c64, 0, 0x40000000, 2048, 0);
    } else {
        mUnk_84.func_ov130_021251b0(data_ov128_02104c58, 0, 0, 2048, 0);
    }
    data_ov128_02104c90 = data_ov128_02104c90 + 1;
    mUnk_7c = data_ov128_020fe6b0;
}

void UnkStruct_020c2008::func_ov128_020c19e8() {
    mUnk_20.mUnk_08 = data_ov128_02104cb4[0];
    if (mUnk_20.mUnk_04 <= -376840) {
        return;
    }
    func_ov128_020c11e4();
}

void UnkStruct_020c2008::func_ov128_020c1a24() {
    mUnk_50 = 0;
    mUnk_20.mUnk_08 = data_ov128_02104cb4[0];
    mUnk_20.mUnk_0c = 0;
    mUnk_30.mUnk_04 = mUnk_20.mUnk_04;
    mUnk_30.mUnk_08 = mUnk_20.mUnk_08;
    mUnk_30.mUnk_0c = mUnk_20.mUnk_0c;
    mUnk_40.mUnk_04 = 6144;
    mUnk_40.mUnk_08 = 0;
    mUnk_40.mUnk_0c = 0;
    mUnk_58.mUnk_06 = 16384;
    mUnk_84.func_ov130_021251b0(data_ov128_02104c58, 0, 0, 2048, 0);
    if (mUnk_7c != data_ov128_020fe680) {
        data_ov128_02104c9c = data_ov128_02104c9c + 1;
    }
    mUnk_7c = data_ov128_020fe690;
}

void UnkStruct_020c2008::func_ov128_020c1b08() {
    mUnk_20.mUnk_08 = data_ov128_02104cb4[0];
    if (mUnk_84.mUnk_a0 == func_0205a70c(data_ov128_02104d24.mUnk_04, 0)) {
        if (mUnk_84.mUnk_90.func_0201fe34() != 0) {
            mUnk_84.func_ov130_021251b0(data_ov128_02104c58, 0, 0, 2048, 0);
            return;
        }
    }
    if (mUnk_84.mUnk_a0 == func_0205a70c(data_ov128_02104cbc.mUnk_04, 0)) {
        if (mUnk_40.mUnk_04 < 0) {
            if (mUnk_20.mUnk_04 >= -458752) {
                return;
            }
            mUnk_20.mUnk_04 = -458752;
            mUnk_40.mUnk_04 = 0;
            mUnk_84.func_ov130_021251b0(data_ov128_02104c7c, 0, 0x40000000, 2048, 0);
            return;
        }
        if (func_020433f8(&mUnk_58.mUnk_06, -16384, 2048) != 0) {
            mUnk_40.mUnk_04 = -4096;
        }
        return;
    }
    if (mUnk_84.mUnk_a0 == func_0205a70c(data_ov128_02104cec.mUnk_04, 0)) {
        if (mUnk_84.mUnk_90.func_0201fe34() != 0) {
            mUnk_84.func_ov130_021251b0(data_ov128_02104c8c, 0, 0x40000000, 2048, 0);
            return;
        }
    }
    if (mUnk_84.mUnk_a0 != func_0205a70c(data_ov128_02104d14.mUnk_04, 0)) {
        return;
    }
    if (mUnk_84.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    func_ov128_020c1a24();
}

void UnkStruct_020c2008::func_ov128_020c1cd4() {
    mUnk_50 = 0;
    mUnk_20.mUnk_08 = data_ov128_02104cb4[0];
    mUnk_20.mUnk_0c = 0;
    mUnk_40.mUnk_04 = 0;
    mUnk_40.mUnk_08 = 0;
    mUnk_40.mUnk_0c = 0;
    mUnk_84.func_ov130_021251b0(data_ov128_02104c64, 0, 0x40000000, 2048, 0);
    mUnk_7c = data_ov128_020fe670;
}

BOOL UnkStruct_020c2008::func_ov128_020c1d4c() {
    return mUnk_7c == data_ov128_020fe668;
}

void UnkStruct_020c2008::func_ov128_020c1d98() {
    mUnk_20.mUnk_08 = data_ov128_02104cb4[0];
}

void UnkStruct_020c2008::func_ov128_020c1dac() {
    mUnk_20.mUnk_08 = data_ov128_02104cb4[0];
    mUnk_20.mUnk_04 = -589824;
    mUnk_20.mUnk_0c = 0;
    mUnk_40.mUnk_04 = data_0208b748.mUnk_04;
    mUnk_40.mUnk_08 = (s32) data_0208b748.mUnk_08;
    mUnk_40.mUnk_0c = (s32) data_0208b748.mUnk_0c;
    mUnk_50 = 0;
    mUnk_84.func_ov130_021251b0(data_ov128_02104c58, 0, 0, 2048, 0);
    mUnk_7c = data_ov128_020fe658;
}

BOOL UnkStruct_020c2008::func_ov128_020c1e44() {
    NNSG3dResFileHeader *a = func_ov130_02124a00(&data_ov128_02104d1c);
    data_ov128_02104cac = (Unk0205a70c *) func_ov130_021249cc(&data_ov128_02104ce4);
    data_ov128_02104c84 = (Unk0205a70c *) func_ov130_021249cc(&data_ov128_02104cfc);
    data_ov128_02104c68 = (Unk0205a70c *) func_ov130_021249cc(&data_ov128_02104cc4);
    data_ov128_02104c80 = (Unk0205a70c *) func_ov130_021249cc((Unk0204430c *) &data_ov128_02104cdc);
    data_ov128_02104cb0 = (Unk0205a70c *) func_ov130_021249cc((Unk0204430c *) &data_ov128_02104ccc);
    data_ov128_02104c58 = (Unk0205a70c *) func_ov130_021249cc((Unk0204430c *) &data_ov128_02104cbc);
    data_ov128_02104c88 = (Unk0205a70c *) func_ov130_021249cc(&data_ov128_02104cd4);
    data_ov128_02104c64 = (Unk0205a70c *) func_ov130_021249cc((Unk0204430c *) &data_ov128_02104d24);
    data_ov128_02104c7c = (Unk0205a70c *) func_ov130_021249cc((Unk0204430c *) &data_ov128_02104cec);
    data_ov128_02104c8c = (Unk0205a70c *) func_ov130_021249cc((Unk0204430c *) &data_ov128_02104d14);
    data_ov128_02104c6c = (Unk0205a70c *) func_ov130_021249cc((Unk0204430c *) &data_ov128_02104cf4);
    data_ov128_02104c60 = (Unk0205a70c *) func_ov130_021249cc(&data_ov128_02104d04);
    BOOL b = mUnk_84.func_ov130_021252a4(a, data_ov128_02104c58, 0, 0, 0);
    mUnk_70 = 0;
    if (data_ov128_0210438c != 0) {
        ((Unk02104390 *) data_ov128_0210438c)->func_ov127_0209ce28((Vec3 *) &mUnk_20.mUnk_04, &mUnk_64);
    }
    mUnk_50 = 0;
    func_0205a010(mUnk_84.mUnk_58, 0x6bff);
    func_02059fd0(mUnk_84.mUnk_58, 0x21d);
    func_ov128_020c1dac();
    return b;
}

UnkStruct_020c2008::~UnkStruct_020c2008() {
    func_0204430c(&data_ov128_02104d1c);
    func_0204430c(&data_ov128_02104ce4);
    func_0204430c(&data_ov128_02104cfc);
    func_0204430c(&data_ov128_02104cc4);
    func_0204430c((Unk0204430c *) &data_ov128_02104cdc);
    func_0204430c((Unk0204430c *) &data_ov128_02104ccc);
    func_0204430c((Unk0204430c *) &data_ov128_02104cbc);
    func_0204430c(&data_ov128_02104cd4);
    func_0204430c((Unk0204430c *) &data_ov128_02104d24);
    func_0204430c((Unk0204430c *) &data_ov128_02104cec);
    func_0204430c((Unk0204430c *) &data_ov128_02104d14);
    func_0204430c((Unk0204430c *) &data_ov128_02104cf4);
    func_0204430c(&data_ov128_02104d04);
    data_ov128_02104cac = 0;
    data_ov128_02104c84 = 0;
    data_ov128_02104c68 = 0;
    data_ov128_02104c80 = 0;
    data_ov128_02104cb0 = 0;
    data_ov128_02104c58 = 0;
    data_ov128_02104c88 = 0;
    data_ov128_02104c64 = 0;
    data_ov128_02104c7c = 0;
    data_ov128_02104c8c = 0;
    data_ov128_02104c6c = 0;
    data_ov128_02104c60 = 0;
}

UnkStruct_020c2008::UnkStruct_020c2008() {}

// non-matching: n is in r4, not ip; p is in lr, not r4; the data_ov128_020fe640 address is in ip and its value in r3,
// not r3 and lr; 11 words differ (first +0x10)
BOOL func_ov128_020c21d4(void) {
    s32 i = 0;
    s32 n = data_ov128_02104c94;
    if (n > 0) {
        UnkStruct_020c2008 *p = data_ov128_02104ca8;
        do {
            if (!(p->mUnk_7c == data_ov128_020fe640)) {
                return 0;
            }
            i++;
            p++;
        } while (i < n);
    }
    return 1;
}

void func_ov128_020c225c(void) {
    s32 i = 0;
    data_ov128_02104c5c = 256;
    data_ov128_02104c70 = -18432;
    for (; i < data_ov128_02104c94; i++) {
        data_ov128_02104ca8[i].func_ov128_020c01bc();
        data_ov128_02104ca8[i].func_ov128_020bffdc();
    }
}
