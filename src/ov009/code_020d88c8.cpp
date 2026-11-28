#include "ov009/code_020d88c8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov009_020d88c8(s32 *a, s32 b, s16 c) {
    s32 v1 = data_02080304[((u16) c >> 4) * 2];
    *a = *a + MUL_FIXED12_ROUNDED(v1, b);
}

UnkStruct_020d8918::~UnkStruct_020d8918() {}

BOOL func_ov009_020d8978(void) {
    func_02009c64(0x5c9, 0);
    return TRUE;
}

void UnkStruct_020d8918::func_ov009_020d899c(s32 a) {
    mUnk_1b8 = a;
    mUnk_1b0 = data_ov009_020dc188[a];
}

void UnkStruct_020d8918::func_ov009_020d89c0() {}

void UnkStruct_020d8918::func_ov009_020d89c4() {
    mUnk_1c0 = mUnk_1c0 + 0x100;
    if (mUnk_1c0 >= 0x2000) {
        mUnk_1c0 = 0x1fff;
        if (mUnk_1bc->mUnk_905 == 0) {
            mUnk_1bc->func_ov009_020cd41c(0x16);
        } else {
            mUnk_1bc->func_ov009_020cd41c(0x14);
        }
        mUnk_1bc->mUnk_048.mUnk_78 = 1;
        func_ov009_020d899c(2);
    }
    func_02059ed0((Unk0205a094 *) mUnk_120.mUnk_58, mUnk_1c0 >> 8);
}

void UnkStruct_020d8918::func_ov009_020d8a40() {
    if (mUnk_1bc->mUnk_004 != 0x13) {
        return;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 0xe, 0, 0x1f);
    mUnk_1c0 = 0;
    func_02059ed0((Unk0205a094 *) mUnk_120.mUnk_58, 0);
    func_ov009_020d899c(1);
}

s32 UnkStruct_020d8918::func_ov009_020d8aa4() {
    if (mUnk_1bc->mUnk_906 != 0) {
        return TRUE;
    }
    (this->*mUnk_1b0)();
    return TRUE;
}

s32 UnkStruct_020d8918::func_ov009_020d8af4() {
    if (mUnk_1bc->mUnk_907 != 0) {
        return TRUE;
    }
    if (mUnk_1b8 != 1) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    mUnk_120.mUnk_60 = data_0208b6e8;
    mUnk_120.func_v3((Vec3 *) &mUnk_ec.mUnk_04);
    return TRUE;
}

void UnkStruct_020d8918::func_ov009_020d8b74() {}

s32 UnkStruct_020d8918::func_ov009_020d8b78() {
    return TRUE;
}

s32 UnkStruct_020d8918::func_ov009_020d8b80() {
    void *v1 = func_02009cb4(0x5c9);
    return mUnk_120.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0;
}

void func_ov009_020d8bb8(void *a) {
    UnkStruct_020d8918 *v1 = (UnkStruct_020d8918 *) a;
    v1->mUnk_5c.mUnk_04 = 0x81000;
    v1->mUnk_5c.mUnk_08 = -0x80000;
    v1->mUnk_5c.mUnk_0c = 0;
    v1->mUnk_ec.mUnk_04 = 0x800;
    v1->mUnk_ec.mUnk_08 = 0x800;
    v1->mUnk_ec.mUnk_0c = 0x800;
    v1->func_ov009_020d899c(0);
}

s32 UnkStruct_020d8918::func_ov009_020d8bf0() {
    return func_v13(0x40, data_0208b720);
}

UnkStruct_020d8918 *func_ov009_020d8c1c(void) {
    return new UnkStruct_020d8918();
}

UnkStruct_020d8c50::~UnkStruct_020d8c50() {}

BOOL func_ov009_020d8cb0(void) {
    func_02009c64(0x5c7, 0);
    func_02009c64(0x5c8, 0);
    func_02009c64(0x5c6, 0);
    return TRUE;
}

void func_ov009_020d8cf4(void *a, Unk020cd224 *b, s32 c) {
    UnkStruct_020d8c50 *v1 = (UnkStruct_020d8c50 *) a;
    if (b == v1->mUnk_1cc && c == v1->mUnk_120.mUnk_a4) {
        return;
    }
    v1->mUnk_1cc = b;
    v1->mUnk_120.func_02019440(c, 0x40000000, 0x1000, 0);
}

s32 UnkStruct_020d8c50::func_ov009_020d8d40() {
    UnkStruct_020cc4ec v1 = mUnk_1c8->mUnk_0ec;
    if (v1.mUnk_00 == 0) {
        mUnk_5c.mUnk_0c = -0xc8000;
    } else {
        mUnk_5c.mUnk_0c = 0xc8000;
    }
    mUnk_120.mUnk_90.func_0201feb8();
    switch (mUnk_120.mUnk_a4) {
        case 1:
        case 2:
            if (mUnk_120.mUnk_90.func_0201fe34()) {
                mUnk_120.func_02019440(0, 0, 0x1000, 0);
                mUnk_1cc = NULL;
            }
            break;
    }
    return TRUE;
}

s32 UnkStruct_020d8c50::func_ov009_020d8dc8() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v1.mUnk_04 = v1.mUnk_04 - mUnk_1c8->mUnk_044;
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    mUnk_120.mUnk_60 = data_0208b6e8;
    mUnk_120.func_v3((Vec3 *) &mUnk_ec.mUnk_04);
    return TRUE;
}

void UnkStruct_020d8c50::func_ov009_020d8e5c() {}

s32 UnkStruct_020d8c50::func_ov009_020d8e60() {
    return TRUE;
}

s32 UnkStruct_020d8c50::func_ov009_020d8e68() {
    if (mUnk_08 == 0) {
        void *v1 = func_02009cb4(0x5c7);
        void *v2 = func_02009cb4(0x5c6);
        if (!mUnk_120.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0)) {
            return FALSE;
        }
    } else {
        void *v1 = func_02009cb4(0x5c8);
        void *v2 = func_02009cb4(0x5c6);
        if (!mUnk_120.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0)) {
            return FALSE;
        }
    }
    return TRUE;
}

void func_ov009_020d8f1c(void *a) {
    UnkStruct_020d8c50 *v1 = (UnkStruct_020d8c50 *) a;
    v1->mUnk_5c.mUnk_04 = data_ov009_020d9928[v1->mUnk_08];
    v1->mUnk_5c.mUnk_08 = -0xa0000;
    v1->mUnk_5c.mUnk_0c = -0xc8000;
    v1->mUnk_ec.mUnk_04 = 0x1000;
    v1->mUnk_ec.mUnk_08 = 0x1000;
    v1->mUnk_ec.mUnk_0c = 0x1000;
    v1->mUnk_120.func_02019440(0, 0, 0x1000, 0);
    v1->mUnk_1cc = NULL;
}

s32 UnkStruct_020d8c50::func_ov009_020d8f88() {
    return func_v13(0x80, data_0208b720);
}

UnkStruct_020d8c50 *func_ov009_020d8fb4(void) {
    return new UnkStruct_020d8c50();
}

// non-matching: ldrb ip, [r3, r1, lsl #2] at +0x18 before the ldrsb ip, [r3, r2] at +0x30, with a second pool load
// of data_ov009_020d9930 at +0x20, not add r2, r3, r1, lsl #2 and ldrsb ip, [r2, #1] before the ldrb; size 0x80 vs 0x78
void UnkStruct_020d8fe8::func_ov009_020d8fe8(s32 a) {
    mUnk_00 = 0;
    mUnk_14.mUnk_04 = -0x20000 - (data_ov009_020d9930[a].mUnk_00 << 12);
    mUnk_14.mUnk_08 = data_ov009_020d9930[a].mUnk_01 << 12;
    mUnk_14.mUnk_0c = 0;
    mUnk_01 = a;
    mUnk_08 = 0x733;
    mUnk_0c = 0x400;
    mUnk_04 = 0x4000;
    mUnk_02 = a << 14;
    mUnk_10 = 0xc00;
}

void UnkStruct_020d8fe8::func_ov009_020d9060() {
    Unk020d9930 *v1 = &data_ov009_020d9930[mUnk_01];
    func_020433f8(&mUnk_04, v1->mUnk_02, 0x550);
    func_02043464(&mUnk_10, 0, 10);
    if (mUnk_14.mUnk_04 > 0x120000 || mUnk_14.mUnk_04 < -0x20000) {
        mUnk_00 = 0;
        mUnk_08 = 0;
        mUnk_0c = 0;
    }
}

void UnkStruct_020d8fe8::func_ov009_020d90c8() {
    UnkStruct_020d950c *v1 = data_ov009_020dc1a0;
    if (v1->mUnk_1c8->mUnk_004 == 5) {
        v1->mUnk_120.mUnk_90.mUnk_08 = 0x800;
        mUnk_00 = 3;
        mUnk_08 = 0x14cd;
        mUnk_02 = 0x4000;
        return;
    }
    func_02043464(&mUnk_08, 0x333, 4);
    mUnk_02 = mUnk_02 + (((func_0200e6f4() >> 16) & 0x7ff) + 0x100);
}

void UnkStruct_020d8fe8::func_ov009_020d914c() {
    if (data_ov009_020dc1a0->mUnk_1c8->mUnk_004 == 3) {
        mUnk_00 = 2;
        data_ov009_020dc1a0->mUnk_120.mUnk_90.mUnk_08 = 0x800;
        return;
    }
    mUnk_02 = mUnk_02 + (((func_0200e6f4() >> 16) & 0x7ff) + 0x100);
}

void UnkStruct_020d8fe8::func_ov009_020d91ac() {
    if (data_ov009_020dc1a0->mUnk_1c8->mUnk_004 == 1) {
        mUnk_00 = 1;
    }
}

void UnkStruct_020d8fe8::func_ov009_020d91d0() {
    if (data_ov009_020dc1a4[mUnk_00] != NULL) {
        (this->*data_ov009_020dc1a4[mUnk_00])();
    }
    if (mUnk_00 == 0) {
        return;
    }
    s32 v1 = data_02080304[((u16) mUnk_02 >> 4) * 2];
    mUnk_14.mUnk_08 = mUnk_14.mUnk_08 + MUL_FIXED12_ROUNDED(v1, mUnk_0c);
    s32 v2 = data_02080304[((u16) mUnk_04 >> 4) * 2];
    mUnk_14.mUnk_04 = mUnk_14.mUnk_04 + MUL_FIXED12_ROUNDED(v2, mUnk_08);
}

BOOL func_ov009_020d929c(void) {
    func_02009c64(0x5ef, 0);
    func_02009c64(0x5ee, 0);
    return TRUE;
}

void func_ov009_020d92d0(void *a) {
    UnkStruct_020d950c *v1 = (UnkStruct_020d950c *) a;
    v1->mUnk_120.func_02019440(0, 0, 0x400, 0);
    for (s32 v2 = 0; v2 < 2; v2++) {
        v1->mUnk_1cc[v2].func_ov009_020d8fe8(v2);
    }
}

s32 UnkStruct_020d950c::func_ov009_020d9320() {
    if (mUnk_1c8->mUnk_906 != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 2; v1++) {
        mUnk_1cc[v1].func_ov009_020d91d0();
    }
    mUnk_120.mUnk_90.func_0201feb8();
    return TRUE;
}

s32 UnkStruct_020d950c::func_ov009_020d936c() {
    if (mUnk_1c8->mUnk_907 != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 2; v1++) {
        if (mUnk_1cc[v1].mUnk_00 != 0) {
            UnkStruct_02039208 v2(mUnk_1cc[v1].mUnk_10, mUnk_1cc[v1].mUnk_10, mUnk_1cc[v1].mUnk_10);
            func_02044814(&data_0208b6e8, mUnk_1cc[v1].mUnk_14.mUnk_04, mUnk_1cc[v1].mUnk_14.mUnk_08,
                          mUnk_1cc[v1].mUnk_14.mUnk_0c);
            func_02044888(&data_0208b6e8, mUnk_1cc[v1].mUnk_04);
            mUnk_120.func_v4(&data_0208b6e8, (Vec3 *) &v2.mUnk_04);
        }
    }
    return TRUE;
}

s32 UnkStruct_020d950c::func_ov009_020d9428() {
    data_ov009_020dc1a0 = NULL;
    return TRUE;
}

s32 UnkStruct_020d950c::func_ov009_020d9440() {
    void *v1 = func_02009cb4(0x5ef);
    void *v2 = func_02009cb4(0x5ee);
    return mUnk_120.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

BOOL UnkStruct_020d950c::func_ov009_020d9498() {
    if (!func_v13(0x60, data_0208b720)) {
        return FALSE;
    }
    data_ov009_020dc1a0 = this;
    func_ov009_020d92d0(this);
    return TRUE;
}

UnkStruct_020d8fe8::~UnkStruct_020d8fe8() {}

UnkStruct_020d8fe8::UnkStruct_020d8fe8() {
    mUnk_00 = 0;
}

UnkStruct_020d950c::~UnkStruct_020d950c() {}

UnkStruct_020d950c::UnkStruct_020d950c() {
    mUnk_1c8 = NULL;
}

UnkStruct_020d950c *func_ov009_020d95f8(void) {
    return new UnkStruct_020d950c();
}
