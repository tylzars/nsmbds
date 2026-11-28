#include "ov009/code_020d734c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020d5d8c::func_ov009_020d734c(u32 a) {
    UnkStruct_020cc4ec v1 = mUnk_504->mUnk_0ec;
    if (v1.mUnk_00 != 0) {
        return;
    }
    u32 v2 = mUnk_120.mUnk_004.func_ov011_0212ccc4();
    switch (mUnk_120.mUnk_3cc) {
        case 2:
            if ((a <= 7 && v2 >= 8) || (a <= 0x25 && v2 >= 0x26)) {
                func_02012398(0x106, (Unk02012038 *) &mUnk_5c);
            }
            break;
        case 15:
            if ((a <= 14 && v2 >= 15) || (a <= 0x2c && v2 >= 0x2d)) {
                func_02012398(0x106, (Unk02012038 *) &mUnk_5c);
            }
            break;
        case 1:
            if ((a <= 6 && v2 >= 7) || (a <= 0x27 && v2 >= 0x28)) {
                func_02012398(0x106, (Unk02012038 *) &mUnk_5c);
            }
            break;
    }
}

// non-matching: mUnk_cc.mUnk_04 - mUnk_504->mUnk_040 in r1, not r2, and no mov r1, #0 before the func_ov000_020a07dc
// call; size 0xc8 vs 0xcc
s32 UnkStruct_020d5d8c::func_ov009_020d7458() {
    if (mUnk_504->mUnk_906 != 0) {
        return TRUE;
    }
    mUnk_508 = mUnk_508 + 1;
    ((UnkStruct_020986e0 *) this)->func_ov000_020a07f4();
    mUnk_cc.mUnk_04 = mUnk_cc.mUnk_04 - mUnk_504->mUnk_040;
    ((UnkStruct_020986e0 *) this)->func_ov000_020a07dc();
    mUnk_5c.mUnk_0c = 0;
    u32 v1 = mUnk_120.mUnk_004.func_ov011_0212ccc4();
    (this->*mUnk_4f8)();
    mUnk_120.func_ov009_020d4860();
    func_ov009_020d734c(v1);
    if (mUnk_ec.mUnk_04 != 0x200) {
        ((UnkStruct_020cd224 *) mUnk_504)->func_ov009_020cd224((Unk020cd224 *) this);
    }
    return TRUE;
}

s32 UnkStruct_020d5d8c::func_ov009_020d7524() {
    if (mUnk_504->mUnk_907 != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_0204496c(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_120.func_ov009_020d4870((Unk02018e74A *) &mUnk_ec);
    return TRUE;
}

void UnkStruct_020d5d8c::func_ov009_020d7580() {}

s32 UnkStruct_020d5d8c::func_ov009_020d7584() {
    return TRUE;
}

s32 UnkStruct_020d5d8c::func_ov009_020d758c() {
    return mUnk_120.func_ov009_020d48d8((u8) (mUnk_08 & 1), 0);
}

void func_ov009_020d75ac(void *a) {
    UnkStruct_020d5d8c *v1 = (UnkStruct_020d5d8c *) a;
    v1->mUnk_5c.mUnk_04 = -0x40000;
    v1->mUnk_5c.mUnk_08 = -0xa0000;
    v1->mUnk_5c.mUnk_0c = 0;
    v1->mUnk_9c.mUnk_04 = 0;
    v1->mUnk_9c.mUnk_06 = 0x4000;
    v1->mUnk_9c.mUnk_08 = 0;
    v1->mUnk_a8.mUnk_04 = 0;
    v1->mUnk_a8.mUnk_06 = 0x4000;
    v1->mUnk_a8.mUnk_08 = 0;
    v1->mUnk_ec.mUnk_04 = 0x2000;
    v1->mUnk_ec.mUnk_08 = 0x2000;
    v1->mUnk_ec.mUnk_0c = 0x2000;
    v1->mUnk_120.func_ov009_020d46d0(1);
    v1->mUnk_bc = 0;
    v1->mUnk_c0 = 0;
    v1->mUnk_cc.mUnk_08 = 0;
    if ((v1->mUnk_08 & 2) == 0) {
        v1->mUnk_120.func_ov009_020d47a0(0, 0);
        v1->mUnk_b4 = 0x800;
        v1->mUnk_b8 = 0x800;
        v1->mUnk_c4 = 0;
        v1->func_ov009_020d5dec(0);
    } else {
        v1->mUnk_120.func_ov009_020d47a0(0x11, 0);
        v1->mUnk_b4 = 0;
        v1->mUnk_c4 = 0;
        v1->func_ov009_020d5dec(0x22);
    }
}

void UnkStruct_020d5d8c::func_ov009_020d767c() {
    func_v13(0x700, data_0208b720);
}

UnkStruct_020d5d8c *func_ov009_020d76a8(void) {
    return new UnkStruct_020d5d8c();
}

UnkStruct_020d76e0::~UnkStruct_020d76e0() {}

BOOL func_ov009_020d7740(void) {
    func_02009c64(0x5b7, 0);
    func_02009c64(0x5b8, 0);
    return TRUE;
}

void UnkStruct_020d76e0::func_ov009_020d7774(s32 a) {
    mUnk_1d0 = a;
    mUnk_1c8 = data_ov009_020dc11c[a];
    mUnk_1d8 = 0;
}

void UnkStruct_020d76e0::func_ov009_020d77a0() {
    UnkStruct_020d52d0 *v1 = (UnkStruct_020d52d0 *) mUnk_1d4->mUnk_018;
    mUnk_5c.mUnk_04 = v1->mUnk_5c.mUnk_04;
    mUnk_5c.mUnk_08 = v1->mUnk_5c.mUnk_08;
}

void UnkStruct_020d76e0::func_ov009_020d77bc() {
    mUnk_5c.mUnk_04 = ((UnkStruct_020d52d0 *) mUnk_1d4->mUnk_018)->mUnk_5c.mUnk_04;
    if (mUnk_1d8 == 4) {
        UnkStruct_02039208 v1;
        func_02012398(0x10b, (Unk02012038 *) &mUnk_5c);
    }
    if (mUnk_1d4->mUnk_004 != 0x17) {
        return;
    }
    mUnk_ec.mUnk_04 = 0x400;
    mUnk_ec.mUnk_08 = 0x400;
    mUnk_ec.mUnk_0c = 0x400;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    func_ov009_020d7774(8);
}

void UnkStruct_020d76e0::func_ov009_020d7858() {
    if (mUnk_120.mUnk_90.func_0201fe34()) {
        mUnk_b4 = 0x2300;
        mUnk_a8.mUnk_04 = 0;
        mUnk_a8.mUnk_06 = -0x4000;
        mUnk_a8.mUnk_08 = 0;
    }
    if (mUnk_1d4->mUnk_004 != 9) {
        return;
    }
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_02019440(6, 0, 0x1000, 0);
    mUnk_b4 = 0;
    mUnk_c4 = 0;
    func_ov009_020d7774(7);
}

void UnkStruct_020d76e0::func_ov009_020d78f0() {
    if (mUnk_1d4->mUnk_004 != 7) {
        return;
    }
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x8000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_02019440(5, 0x40000000, 0x1000, 0);
    func_02012398(0x10a, (Unk02012038 *) &mUnk_5c);
    func_ov009_020d7774(6);
}

void UnkStruct_020d76e0::func_ov009_020d7964() {
    if (!mUnk_120.mUnk_90.func_0201fe34()) {
        return;
    }
    mUnk_120.func_02019440(3, 0, 0x1000, 0);
    func_ov009_020d7774(5);
}

void UnkStruct_020d76e0::func_ov009_020d79b0() {
    if (mUnk_1d4->mUnk_004 != 5) {
        return;
    }
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_02019440(4, 0x40000000, 0x1000, 0);
    func_02012398(0x10c, (Unk02012038 *) &mUnk_5c);
    func_ov009_020d7774(4);
}

void UnkStruct_020d76e0::func_ov009_020d7a1c() {
    if (!mUnk_120.mUnk_90.func_0201fe34()) {
        return;
    }
    mUnk_120.func_02019440(2, 0, 0x1000, 0);
    func_ov009_020d7774(3);
}

void UnkStruct_020d76e0::func_ov009_020d7a68() {
    if (mUnk_1d8 < 0x1e) {
        return;
    }
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    mUnk_120.func_02019440(1, 0x40000000, 0x1000, 0);
    func_ov009_020d7774(2);
}

void UnkStruct_020d76e0::func_ov009_020d7abc() {
    if (mUnk_1d4->mUnk_004 != 3) {
        return;
    }
    func_ov009_020d7774(1);
}

// non-matching: no mov r1, #0 before the func_ov000_020a07dc call; size 0x68 vs 0x6c
s32 UnkStruct_020d76e0::func_ov009_020d7ae8() {
    if (mUnk_1d4->mUnk_906 != 0) {
        return TRUE;
    }
    mUnk_1d8 = mUnk_1d8 + 1;
    ((UnkStruct_020986e0 *) this)->func_ov000_020a0814();
    ((UnkStruct_020986e0 *) this)->func_ov000_020a07dc();
    (this->*mUnk_1c8)();
    mUnk_120.mUnk_90.func_0201feb8();
    return TRUE;
}

s32 UnkStruct_020d76e0::func_ov009_020d7b54() {
    if (mUnk_1d4->mUnk_907 != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_0204496c(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_120.mUnk_60 = data_0208b6e8;
    mUnk_120.func_v3((Vec3 *) &mUnk_ec.mUnk_04);
    return TRUE;
}

void UnkStruct_020d76e0::func_ov009_020d7bd8() {}

s32 UnkStruct_020d76e0::func_ov009_020d7bdc() {
    return TRUE;
}

s32 UnkStruct_020d76e0::func_ov009_020d7be4() {
    void *v1 = func_02009cb4(0x5b7);
    void *v2 = func_02009cb4(0x5b8);
    return mUnk_120.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

void func_ov009_020d7c3c(void *a) {
    UnkStruct_020d76e0 *v1 = (UnkStruct_020d76e0 *) a;
    v1->mUnk_5c.mUnk_04 = -0x74000;
    v1->mUnk_5c.mUnk_08 = -0xa0000;
    v1->mUnk_5c.mUnk_0c = 0;
    v1->mUnk_9c.mUnk_04 = 0;
    v1->mUnk_9c.mUnk_06 = 0x4000;
    v1->mUnk_9c.mUnk_08 = 0;
    v1->mUnk_a8.mUnk_04 = 0;
    v1->mUnk_a8.mUnk_06 = 0x4000;
    v1->mUnk_a8.mUnk_08 = 0;
    v1->mUnk_ec.mUnk_04 = 0x1200;
    v1->mUnk_ec.mUnk_08 = 0x1200;
    v1->mUnk_ec.mUnk_0c = 0x1200;
    v1->mUnk_b4 = 0x800;
    v1->mUnk_120.func_02019440(0, 0, 0x1000, 0);
    v1->func_ov009_020d7774(0);
}

void UnkStruct_020d76e0::func_ov009_020d7cc4() {
    func_v13(0xa0, data_0208b720);
}

UnkStruct_020d76e0 *func_ov009_020d7cf0(void) {
    return new UnkStruct_020d76e0();
}

// non-matching: the pool address in ip, not r3, with ldrb at +0x1c before the add ip, not after it; ldrsh at +0x30
// after the str to [r0, #44], not at +0x24 before the lsl r3; rsb in r3 and lsl in ip, not r2 and r3; 12 words differ
// (first +0x14)
void UnkStruct_020d7d24::func_ov009_020d7d24(s32 a) {
    mUnk_00 = 0;
    Unk020d98f4 *v1 = &data_ov009_020d98f4[a];
    mUnk_28.mUnk_04 = v1->mUnk_00 << 12;
    mUnk_28.mUnk_08 = v1->mUnk_02 << 12;
    mUnk_28.mUnk_0c = -0x64000;
    mUnk_18 = 0x66;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_01 = a;
    mUnk_0c = 1;
    mUnk_0d = 1;
    mUnk_06 = 0;
    mUnk_08 = 0x2000;
}

void UnkStruct_020d7d24::func_ov009_020d7da0() {
    s32 v1 = mUnk_28.mUnk_08;
    if (v1 < -0x92000) {
        mUnk_28.mUnk_08 = -0x92000;
        return;
    }
    s32 v2 = mUnk_28.mUnk_04 - 0xbb000;
    s32 v3 = v1 + 0x17f000;
    s32 v4 = 0xec64000 - MUL_FIXED12_ROUNDED(v2, v2);
    if (MUL_FIXED12_ROUNDED(v3, v3) <= v4) {
        return;
    }
    mUnk_28.mUnk_08 = FX_Sqrt(v4) - 0x17f000;
}

void UnkStruct_020d7d24::func_ov009_020d7e2c() {
    if (mUnk_28.mUnk_04 < 0x78000) {
        mUnk_28.mUnk_04 = 0x78000;
        return;
    }
    if (mUnk_28.mUnk_04 > 0xc3000) {
        mUnk_28.mUnk_04 = 0xc3000;
    }
}

void UnkStruct_020d7d24::func_ov009_020d7e50(s32 a, s32 b, s32 c, u8 d) {
    if ((func_0200e6f4() >> 16 & 1) == 0) {
        a = b;
    }
    func_ov009_020d7eb8(a, c);
    if (d == 0) {
        return;
    }
    mUnk_0d = (func_0200e6f4() >> 16 & 1) != 0 ? 1 : -1;
}

void UnkStruct_020d7d24::func_ov009_020d7eb8(s32 a, s32 b) {
    mUnk_0c = a;
    mUnk_14 = 0;
    mUnk_1c = b;
    mUnk_20 = mUnk_28.mUnk_08;
}

BOOL UnkStruct_020d7d24::func_ov009_020d7ed4() {
    s32 v1 = mUnk_1c * mUnk_14 - (mUnk_24 * (mUnk_14 * mUnk_14) >> 1);
    mUnk_28.mUnk_08 = mUnk_28.mUnk_08 + v1;
    if (v1 < 0 && mUnk_28.mUnk_08 < mUnk_20) {
        mUnk_28.mUnk_08 = mUnk_20;
        return TRUE;
    }
    return FALSE;
}

s16 UnkStruct_020d7d24::func_ov009_020d7f24(UnkStruct_02039208 *a, UnkStruct_02039208 *b) {
    return func_02043b6c(b->mUnk_04 - a->mUnk_04, b->mUnk_08 - a->mUnk_08);
}

void UnkStruct_020d7d24::func_ov009_020d7f48() {
    if (mUnk_0c == 4) {
        if (func_020433f8(&mUnk_04, 0x1000, 0x222)) {
            if (func_020433f8(&mUnk_06, mUnk_08, 0x500)) {
                mUnk_08 *= -1;
            }
            if (mUnk_10 > mUnk_02) {
                s32 v2;
                UnkStruct_020d7d24 *v1 = data_ov009_020dc164->mUnk_1cc;
                for (v2 = 0; v2 < 5; v2++, v1++) {
                    if (v1->mUnk_00 == 2) {
                        return;
                    }
                }
                mUnk_10 = 0;
                mUnk_0c = 5;
                data_ov009_020dc164->mUnk_120.mUnk_90.mUnk_08 = 0x1000;
                mUnk_06 = 0;
            }
            mUnk_10 = mUnk_10 + 1;
        } else {
            func_ov009_020d88c8(&mUnk_28.mUnk_04, mUnk_0d * 0x19a, mUnk_04);
            func_ov009_020d7e2c();
        }
    } else if (mUnk_0c == 5) {
        UnkStruct_02039208 v3(0xc0000, -0x8a000, 0x1000);
        Unk020d98f4 *v6 = &data_ov009_020d98f4[mUnk_01];
        s32 v4 = (v6->mUnk_08 << 12) / 100;
        mUnk_0a = func_ov009_020d7f24(&mUnk_28, &v3);
        func_020433f8(&mUnk_04, mUnk_0a, 0x222);
        s32 v5 = 0x11;
        if (mUnk_28.mUnk_04 < 0xbb000 || mUnk_28.mUnk_04 > 0xc5000) {
            func_ov009_020d88c8(&mUnk_28.mUnk_04, v4, mUnk_04);
            v5 = v5 & 0x10;
        }
        if (mUnk_28.mUnk_08 < -0x8a000) {
            v5 = v5 & 1;
            mUnk_28.mUnk_08 = mUnk_28.mUnk_08 + 0x19a;
        }
        if (v5 == 0x11) {
            mUnk_00 = 0;
            mUnk_10 = 0;
            mUnk_14 = 0;
        }
    }
    func_ov009_020d7da0();
}

void UnkStruct_020d7d24::func_ov009_020d813c() {
    switch (mUnk_0c) {
        case 0:
            if (func_ov009_020d7ed4() && mUnk_14 > 0x1e) {
                func_ov009_020d7e50(2, 3, 0, 1);
            }
            break;
        case 1:
            func_ov009_020d8870(&mUnk_28.mUnk_04, 0x4cd, mUnk_04);
            if (func_ov009_020d7ed4() && mUnk_14 > 0x3c) {
                func_ov009_020d7e50(2, 3, 0, 1);
            }
            break;
        case 2: {
            s32 v1 = mUnk_0d * 0x4cd;
            func_ov009_020d88c8(&mUnk_28.mUnk_04, v1, mUnk_04);
            func_ov009_020d8870(&mUnk_28.mUnk_08, v1, mUnk_04);
            func_ov009_020d7da0();
            if (mUnk_14 > 0x19) {
                func_ov009_020d7e50(0, 1, 0x11f, 0);
            }
            break;
        }
        case 3:
            func_ov009_020d88c8(&mUnk_28.mUnk_04, mUnk_0d << 11, mUnk_04);
            func_ov009_020d7da0();
            if (mUnk_14 > 0x19) {
                func_ov009_020d7e50(0, 1, 0x171, 0);
            }
            break;
    }
    func_ov009_020d7e2c();
    if (data_ov009_020dc164->mUnk_1c8->mUnk_004 >= 9) {
        if (mUnk_10 > mUnk_02 && mUnk_14 == 0) {
            mUnk_10 = 0;
            mUnk_00 = 3;
            mUnk_0c = 4;
            mUnk_04 = 0x4000;
            mUnk_02 = (func_0200e6f4() >> 16 & 0xff) + 0x3c;
            mUnk_0d = mUnk_0d == 1 ? -1 : 1;
            data_ov009_020dc164->mUnk_120.mUnk_90.mUnk_08 = 0x2000;
        }
        mUnk_10 = mUnk_10 + 1;
    }
    mUnk_04 = mUnk_04 + 0x666;
    mUnk_14 = mUnk_14 + 1;
}

void UnkStruct_020d7d24::func_ov009_020d8360() {
    Unk020d98f4 *v1 = &data_ov009_020d98f4[mUnk_01];
    func_020437a4(&mUnk_28.mUnk_04, v1->mUnk_04 << 12, 0xa000, 0x4cd);
    if (func_ov009_020d7ed4()) {
        mUnk_00 = 2;
        mUnk_24 = 0x29;
        mUnk_10 = 0;
        func_ov009_020d7eb8(0, 0x11f);
        mUnk_02 = func_0200e6f4() >> 16 & 0xff;
    }
    func_02043464(&mUnk_18, 0x11f, 0x29);
    mUnk_14 = mUnk_14 + 1;
}

void UnkStruct_020d7d24::func_ov009_020d8400() {
    if (data_ov009_020dc164->mUnk_1c8->mUnk_004 != 5) {
        return;
    }
    mUnk_10 = mUnk_10 + 1;
    if (mUnk_10 <= mUnk_01 * 15 + 8) {
        return;
    }
    mUnk_00 = 1;
    mUnk_24 = 0x10;
    mUnk_10 = 0;
    func_ov009_020d7eb8(1, 0x87);
    Unk020d98f4 *v1 = &data_ov009_020d98f4[mUnk_01];
    mUnk_20 = v1->mUnk_06 << 12;
}

void UnkStruct_020d7d24::func_ov009_020d8490() {
    if (data_ov009_020dc168[mUnk_00]) {
        (this->*data_ov009_020dc168[mUnk_00])();
    }
}

BOOL func_ov009_020d84e4(void) {
    func_02009c64(0x571, 0);
    func_02009c64(0x570, 0);
    return TRUE;
}

void func_ov009_020d8514(void *a) {
    UnkStruct_020d875c *v1 = (UnkStruct_020d875c *) a;
    v1->mUnk_120.func_02019440(0, 0, 0x800, 0);
    for (s32 v2 = 0; v2 < 5; v2++) {
        v1->mUnk_1cc[v2].func_ov009_020d7d24(v2);
    }
}

s32 UnkStruct_020d875c::func_ov009_020d8564() {
    if (mUnk_1c8->mUnk_906 != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 5; v1++) {
        mUnk_1cc[v1].func_ov009_020d8490();
    }
    mUnk_120.mUnk_90.func_0201feb8();
    return TRUE;
}

s32 UnkStruct_020d875c::func_ov009_020d85b0() {
    if (mUnk_1c8->mUnk_907 != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 5; v1++) {
        if (mUnk_1cc[v1].mUnk_00 != 0) {
            UnkStruct_02039208 v2(mUnk_1cc[v1].mUnk_18, mUnk_1cc[v1].mUnk_18, mUnk_1cc[v1].mUnk_18);
            func_02044814(&data_0208b6e8, mUnk_1cc[v1].mUnk_28.mUnk_04, mUnk_1cc[v1].mUnk_28.mUnk_08,
                          mUnk_1cc[v1].mUnk_28.mUnk_0c);
            func_0204485c(&data_0208b6e8, mUnk_1cc[v1].mUnk_06);
            func_02044888(&data_0208b6e8, mUnk_1cc[v1].mUnk_04);
            mUnk_120.func_v4(&data_0208b6e8, (Vec3 *) &v2.mUnk_04);
        }
    }
    return TRUE;
}

s32 UnkStruct_020d875c::func_ov009_020d867c() {
    data_ov009_020dc164 = NULL;
    return TRUE;
}

s32 UnkStruct_020d875c::func_ov009_020d8694() {
    void *v1 = func_02009cb4(0x571);
    void *v2 = func_02009cb4(0x570);
    return mUnk_120.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

BOOL UnkStruct_020d875c::func_ov009_020d86e8() {
    if (!func_v13(0x80, data_0208b720)) {
        return FALSE;
    }
    data_ov009_020dc164 = this;
    func_ov009_020d8514(this);
    return TRUE;
}

UnkStruct_020d7d24::~UnkStruct_020d7d24() {}

UnkStruct_020d7d24::UnkStruct_020d7d24() {
    mUnk_00 = 0;
}

UnkStruct_020d875c::~UnkStruct_020d875c() {}

UnkStruct_020d875c::UnkStruct_020d875c() {
    mUnk_1c8 = NULL;
}

UnkStruct_020d875c *func_ov009_020d8848(void) {
    return new UnkStruct_020d875c();
}

void func_ov009_020d8870(s32 *a, s32 b, s16 c) {
    s32 v1 = data_02080304[((u16) c >> 4) * 2 + 1];
    *a = *a + MUL_FIXED12_ROUNDED(v1, b);
}
