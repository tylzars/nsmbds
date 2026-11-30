#include "ov040/code_02144954.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_020ce83c::~UnkStruct_020ce83c() {}

static inline BOOL func_ov040_021450e0_inline(s32 a, s32 b) {
    return a == b;
}

BOOL UnkStruct_02146884::func_ov040_02144954() {
    s32 s = mUnk_560;
    if (s == 0) {
        mUnk_3f4.func_02019440(2, 0, 0x1000, 0);
        mUnk_562 = 0;
        mUnk_560 = mUnk_560 + 1;
    } else if (s != -1) {
        switch (mUnk_562) {
        case 0:
            if ((data_ov000_020ca8c0 & 0x200000) != 0) {
                mUnk_3f4.func_02019440(3, 0x40000000, 0x1000, 0);
                func_02012398(0x19a, (Unk02012038 *) &mUnk_5c);
                mUnk_562 = 1;
            }
            break;
        case 1:
            if ((data_ov000_020ca8c0 & 0x800000) != 0) {
                mUnk_3f4.func_02019440(4, 0x40000000, 0x1000, 0);
                mUnk_9c.mUnk_06 = 0x4000;
                mUnk_d0 = 0x2000;
                mUnk_d4 = 0;
                mUnk_562 = 2;
                func_02012398(0x199, (Unk02012038 *) &mUnk_5c);
                data_ov000_020ca8c0 |= 0x40000;
            }
            break;
        case 2:
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_564 = 30;
                mUnk_562 = 3;
            } else if (((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) >= 8) {
                mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - 0x200;
                if (mUnk_9c.mUnk_06 < 0x3000) {
                    mUnk_9c.mUnk_06 = 0x3000;
                }
            }
            func_ov000_020a08c4();
            func_ov000_0209c85c();
            break;
        case 3:
            if (data_02088bdc.mUnk_20 == 1 || data_02088bdc.mUnk_20 == 4) {
                if (func_02020608(0)->mUnk_7ac == 4) {
                    if (mUnk_564 == 0) {
                        if (*(u16 *) &mUnk_53c.mUnk_06 != 0x8000) {
                            mUnk_53c.mUnk_06 = mUnk_53c.mUnk_06 + 0x800;
                        }
                    } else {
                        mUnk_564 = mUnk_564 - 1;
                        if (mUnk_564 == 0) {
                            func_02022b64(225, &mUnk_52c);
                            func_02012398(0x16e, (Unk02012038 *) &mUnk_52c);
                        }
                    }
                }
            }
            func_ov000_020a08c4();
            func_ov000_0209c85c();
            break;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02146884::func_ov040_02144bc8(Unk02146884Fn a, s32 b) {
    if (mUnk_558 != a) {
        if (mUnk_558 != 0) {
            mUnk_560 = -1;
            (this->*mUnk_558)(b);
        }
        mUnk_558 = a;
        if (mUnk_558 != 0) {
            mUnk_560 = 0;
            (this->*mUnk_558)(b);
        }
    }
    return 1;
}

BOOL UnkStruct_02146884::func_ov040_02144cc0() {
    void *a = func_02009cb4(0x5b7);
    void *b = func_02009cb4(0x5b6);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) a, b, 0, 0, 0) == 0) {
        return 0;
    }
    if (data_02088bdc.mUnk_20 == 1) {
        if (mUnk_49c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5f2), 0, 0) == 0) {
            return 0;
        }
    } else if (data_02088bdc.mUnk_20 == 4) {
        if (mUnk_49c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5f3), 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

BOOL func_ov040_02144dac(void) {
    func_02009c64(0x5b7, 0);
    func_02009c64(0x5b6, 0);
    if (data_02088bdc.mUnk_20 == 1) {
        func_02009c64(0x5f2, 0);
    } else if (data_02088bdc.mUnk_20 == 4) {
        func_02009c64(0x5f3, 0);
    }
    return 1;
}

UnkStruct_02146884 *func_ov040_02144e20(void) {
    return new UnkStruct_02146884();
}

// non-matching: `bl _ZN18UnkStruct_02039208D1Ev` with r0 = this + 0x4d8 right after `str r2, [r4]` in place of the inline
// `str r1, [r4, #1240]` store; 3 words fewer (size 0x94 vs 0xa0 for D1, 0x9c vs 0xa8 for D0)
UnkStruct_021469c4::~UnkStruct_021469c4() {}

// non-matching: `str r2, [sp, #16]` at +0x48 before the three ldrh/strh pairs, not after them, with the pairs using r2
// where ip, r3 and r3 are used; 7 words differ
BOOL UnkStruct_021469c4::func_ov040_02144fc8() {
    if (mUnk_536 != 0) {
        func_ov040_021450e0();
        UnkStruct_02039208 a;
        a.mUnk_04 = mUnk_5c.mUnk_04;
        a.mUnk_08 = mUnk_5c.mUnk_08;
        a.mUnk_0c = mUnk_5c.mUnk_0c;
        UnkStruct_020391f8 b;
        b.mUnk_04 = *(u16 *) &mUnk_9c.mUnk_04;
        b.mUnk_06 = *(u16 *) &mUnk_9c.mUnk_06;
        b.mUnk_08 = *(u16 *) &mUnk_9c.mUnk_08;
        a.mUnk_08 = a.mUnk_08 + 0xc000;
        func_ov000_02099440();
        func_ov000_020a04c0(&a, &b, 1);
        func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
        func_020448b4(&data_0208b6e8, b.mUnk_04);
        func_02044888(&data_0208b6e8, b.mUnk_06);
        func_0204485c(&data_0208b6e8, b.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    }
    return 1;
}

void UnkStruct_021469c4::func_ov040_021450e0() {
    s32 b = 0x4000;
    s32 a = -0x2000;
    if (mUnk_4a0 != &data_ov040_02146c48) {
        return;
    }
    if (data_ov000_020ca298 == -1) {
        return;
    }
    mUnk_11e = data_ov000_020ca298;
    Unk02020608 *p = func_02020608(data_ov000_020ca298);
    s32 v = p->mUnk_7ac;
    if (func_ov040_021450e0_inline(v, 0)) {
        b += 0x1000;
        if (p->func_ov011_0212c610()) {
            a += 0x2000;
        }
    } else if (func_ov040_021450e0_inline(v, 1)) {
        if (p->func_ov011_0212c610()) {
            a += 0x1000;
        }
    }
    ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a144(b, a, 0);
}

BOOL UnkStruct_021469c4::func_ov040_02145194() {
    func_ov040_021461f4();
    return 1;
}

Unk021469c4Fn data_ov040_02146c40 = &UnkStruct_021469c4::func_ov040_02145dec;
Unk021469c4Fn data_ov040_02146c50 = &UnkStruct_021469c4::func_ov040_021455f0;
Unk021469c4Fn data_ov040_02146c48 = &UnkStruct_021469c4::func_ov040_0214560c;
