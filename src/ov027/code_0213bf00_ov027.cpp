#include "ov027/code_0213bf00_ov027.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov027_0213bff8_inline(Unk0213cd2cFn *a, Unk0213cd2cFn b) {
    return *a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0213cd2c::~UnkStruct_0213cd2c() {}

BOOL UnkStruct_0213cd2c::func_ov027_0213bff8(UnkStruct_020986e0 *a) {
    if (a->func_v25(this, 0, 0x4000, 0) != 0) {
        u8 v1 = func_ov000_020a0444(a);
        mUnk_3d2 = 2;
        mUnk_54c = mUnk_9c.mUnk_06;
        if (func_ov027_0213bff8_inline(&mUnk_544, data_ov027_0213cd00) ||
            func_ov027_0213bff8_inline(&mUnk_544, data_ov027_0213cce0)) {
            if (mUnk_2bd != v1) {
                mUnk_54c = data_ov000_020c4ec8[v1];
            }
        }
        return TRUE;
    }
    return FALSE;
}

// non-matching: str r0, [sp, #16] comes before the ldrh of [r5, #164] and strh r0, [sp, #24] after str r3, [sp, #28],
// not ldrh r1 and strh r1, [sp, #24] first with str r0, [sp, #16] after str r3, [sp, #28]; 3 words differ (first +0x40)
BOOL UnkStruct_0213cd2c::func_v9() {
    UnkStruct_02039208 a = mUnk_5c;
    u16 v1 = *(u16 *) &mUnk_9c.mUnk_04;
    u16 v2 = *(u16 *) &mUnk_9c.mUnk_06;
    UnkStruct_020391f8 b;
    b.mUnk_04 = v1;
    b.mUnk_06 = v2;
    b.mUnk_08 = *(u16 *) &mUnk_9c.mUnk_08;
    UnkStruct_02039208 c;
    u32 v4 = mUnk_08;
    if (mUnk_3d2 != 0) {
        b.mUnk_06 = mUnk_54c;
    }
    func_ov000_02099440();
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    c.mUnk_04 = 0;
    c.mUnk_08 = 0x8000 << v4;
    c.mUnk_0c = -0x4000 << v4;
    func_02044a24(&data_0208b6e8, 0, 0, c.mUnk_0c);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    func_02044a24(&data_0208b6e8, 0, 0, -c.mUnk_0c);
    func_02044a24(&data_0208b6e8, 0, c.mUnk_08, 0);
    func_020448b4(&data_0208b6e8, b.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, -c.mUnk_08, 0);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mUnk_3f4[mUnk_54e].mUnk_60 = data_0208b6e8;
    mUnk_3f4[mUnk_54e].func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    return TRUE;
}

BOOL UnkStruct_0213cd2c::func_v20() {
    func_ov027_0213cafc();
    func_ov000_0209adb0(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return TRUE;
}

BOOL UnkStruct_0213cd2c::func_ov027_0213c32c() {
    if (func_ov000_020a76d4(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x11000) == 0) {
        return FALSE;
    }
    mUnk_54e = 0;
    if (func_v13(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    if ((mUnk_08 & 1) != 0) {
        mUnk_f0 = 0x2000;
        mUnk_f4 = 0x2000;
        mUnk_f8 = 0x2000;
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) data_ov027_0213cca8,
                            0);
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0x10000;
        mUnk_8c.mUnk_04.z = 0;
    } else {
        mUnk_f0 = 0x1000;
        mUnk_f4 = 0x1000;
        mUnk_f8 = 0x1000;
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) data_ov027_0213cc8c,
                            0);
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0x8000;
        mUnk_8c.mUnk_04.z = 0;
    }
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_9c.mUnk_04 = -0x8000;
    mUnk_9c.mUnk_06 = -0x8000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    func_ov027_0213cb38(data_ov027_0213ccf0);
    return TRUE;
}

BOOL UnkStruct_0213cd2c::func_v15() {
    void *v1 = func_02009cb4(0x4ba);
    void *v2 = func_02009cb4(0x4b9);
    if (mUnk_3f4[0].func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = func_02009cb4(0x4b8);
    void *v4 = func_02009cb4(0x4b7);
    if (mUnk_3f4[1].func_02019530((NNSG3dResFileHeader *) v3, v4, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_0213cd2c::func_ov027_0213c4fc() {
    if (mUnk_550 == 0) {
        mUnk_3f4[mUnk_54e].func_02019440(0, 0, 0x1000, 0);
        mUnk_c0 = 0x1000;
        mUnk_bc = -0x40;
        mUnk_550 = mUnk_550 + 1;
    } else if (mUnk_550 != -1) {
        func_ov000_020a085c();
        func_ov000_020a0a70();
        mUnk_3f4[mUnk_54e].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213cd2c::func_ov027_0213c5a0() {
    Unk02020608 *v1 = func_02020608(mUnk_54f);
    if (mUnk_550 == 0) {
        mUnk_54e = 1;
        mUnk_3f4[mUnk_54e].func_02019440(0, 0, 0xc00, 0);
        mUnk_e0 = data_ov027_0213cc84[mUnk_2bd];
        mUnk_d4 = -0x2000;
        mUnk_c0 = 0;
        mUnk_bc = -0x100;
        mUnk_c4 = 0x100;
        mUnk_550 = mUnk_550 + 1;
    } else if (mUnk_550 != -1) {
        func_ov000_020a08c4();
        func_ov000_020a085c();
        func_ov000_020a0a70();
        s32 v2 = mUnk_9c.mUnk_06;
        if (v2 != data_ov000_020c4ec8[mUnk_2bd]) {
            mUnk_9c.mUnk_06 = v2 + (data_ov000_020c4ed0[mUnk_2bd] << 2);
        } else {
            u16 v3 = *(u16 *) &mUnk_9c.mUnk_04 - 0x800;
            if (v3 > 0x8000) {
                v3 = 0;
            }
            mUnk_9c.mUnk_04 = v3;
            if (mUnk_9c.mUnk_04 == 0 && mUnk_d4 == 0) {
                s32 v4 = (v1->mUnk_5c.mUnk_04 + v1->mUnk_8c.mUnk_04) - (mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x);
                if (((((u32) v4 & 0x80000000) >> 31) ^ mUnk_2bd) != 0) {
                    func_ov027_0213cb38(data_ov027_0213cce8);
                }
            }
        }
        mUnk_3f4[mUnk_54e].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213cd2c::func_ov027_0213c73c() {
    Unk02020608 *v1 = func_02020608(mUnk_54f);
    if (mUnk_550 == 0) {
        func_02012398(0xa5, (Unk02012038 *) &mUnk_5c);
        mUnk_c0 = -0x2000;
        mUnk_550 = mUnk_550 + 1;
    } else if (mUnk_550 != -1) {
        func_ov000_020a085c();
        func_ov000_020a0a70();
        if (v1 != 0) {
            if (v1->mUnk_5c.mUnk_08 - mUnk_5c.mUnk_08 > -0x20000) {
                func_ov027_0213cb38(data_ov027_0213ccf8);
            }
        }
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + (data_ov000_020c4ed0[mUnk_2bd] << 2);
    }
    return TRUE;
}

BOOL UnkStruct_0213cd2c::func_ov027_0213c814() {
    if (mUnk_550 == 0) {
        mUnk_3f4[mUnk_54e].func_02019440(0, 0, 0x800, 0);
        mUnk_550 = mUnk_550 + 1;
    } else if (mUnk_550 != -1) {
        s32 v1;
        s32 v2;
        Unk02020608 *v3 = func_ov000_020a069c(&v1, &v2);
        if (func_ov000_020a76d4(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x11000) == 0) {
            mUnk_2bd = ((((u32) v1 & 0x80000000) >> 31)) ^ 1;
            s8 v4 = v3->mUnk_11e;
            func_ov000_0209ab90(1, 0, 0x18000, v4);
            func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
            mUnk_e4 = -0x4000;
            func_ov000_0209c9d0(data_ov000_020c4ed4[mUnk_2bd], 0, -0x300, 0);
            return TRUE;
        }
        u32 v5 = data_ov000_020ca2c0;
        if (((v5 & 0xa) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[0]) != 0) ||
            ((v5 & 0x14) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[1]) != 0)) {
            mUnk_2bd = ((u32) v1 & 0x80000000) >> 31;
            mUnk_54f = v3->mUnk_11e;
            func_ov027_0213cb38(data_ov027_0213cd10);
            return TRUE;
        }
        if (v3 != 0 && v2 < 0) {
            s32 v6;
            if (v1 < 0) {
                v6 = -v1;
            } else {
                v6 = v1;
            }
            if (v6 < 0x50) {
                mUnk_2bd = ((u32) v1 & 0x80000000) >> 31;
                mUnk_54f = v3->mUnk_11e;
                func_ov027_0213cb38(data_ov027_0213cd08);
            }
        }
        mUnk_3f4[mUnk_54e].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_0213cd2c::func_ov000_0209cfc0() {
    func_ov000_020a4658((u8 *) &mUnk_120);
    func_ov000_0209c9d0(0, 0, -0x300, 0);
}

void UnkStruct_0213cd2c::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    s32 v1 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    if (v1 != 0) {
        if (v1 == 1) {
            mUnk_11e = b->mUnk_11e;
            mUnk_3b4 = mUnk_3b4 | 0x2000;
        }
    } else {
        if (func_ov011_0212bba4(b) != 1) {
            func_ov027_0213bff8(b);
        }
    }
}

void UnkStruct_0213cd2c::func_ov027_0213cafc() {
    (this->*mUnk_544)();
}

BOOL UnkStruct_0213cd2c::func_ov027_0213cb38(Unk0213cd2cFn a) {
    if (mUnk_544 != 0) {
        mUnk_550 = -1;
        (this->*mUnk_544)();
    }
    mUnk_544 = a;
    mUnk_550 = 0;
    (this->*mUnk_544)();
    return TRUE;
}

BOOL func_ov027_0213cbd4(void) {
    func_02009c64(0x4b8, 0);
    func_02009c64(0x4ba, 0);
    func_02009c64(0x4b7, 0);
    func_02009c64(0x4b9, 0);
    return TRUE;
}

UnkStruct_0213cd2c *func_ov027_0213cc28(void) {
    return new UnkStruct_0213cd2c;
}
