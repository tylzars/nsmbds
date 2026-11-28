#include "ov010/code_020d775c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_0212509c::UnkStruct_0212509c() {}

void UnkStruct_02124f7c::func_ov010_020d775c(u32 a) {
    mUnk_44c.mUnk_08 = (a & 0x30000) << 2;
    mUnk_44c.mUnk_04 = a & 0xc0000;
}

void UnkStruct_02124f7c::func_ov010_020d7774(u32 a) {
    mUnk_44c.mUnk_08 = a & 0x30000;
    mUnk_44c.mUnk_04 = (a & 0xc0000) >> 2;
}

void UnkStruct_02124f7c::func_ov010_020d778c(u32 a) {
    mUnk_470 = (a & 0xf00000) >> 12;
    mUnk_474 = (a & 0xf000000) >> 12;
}

UnkStruct_02124f7c::UnkStruct_02124f7c()
    : mUnk_410(0), mUnk_41c(0), mUnk_428(0), mUnk_434(0), mUnk_440(0), mUnk_44c(0), mUnk_458(0) {}

BOOL UnkStruct_02124f7c::func_ov010_020d77ac() {
    void *v1;
    switch (mUnk_0c) {
        case 0x11f:
            v1 = func_02009cb4(0x6e8);
            break;
        case 0x120:
            v1 = func_02009cb4(0x6e7);
            break;
        case 0x121:
            v1 = func_02009cb4(0x6e9);
            break;
        case 0x122:
            v1 = func_02009cb4(0x6ea);
            break;
        case 0x123:
            v1 = func_02009cb4(0x6eb);
            break;
        case 0x124:
            v1 = func_02009cb4(0x6ec);
            break;
        case 0x125:
            v1 = func_02009cb4(0x6ed);
            break;
        case 0x126:
            v1 = func_02009cb4(0x6ee);
            break;
        case 0x127:
            v1 = func_02009cb4(0x6ef);
            break;
        case 0x128:
            v1 = func_02009cb4(0x6f0);
            break;
        case 0x129:
            v1 = func_02009cb4(0x6f3);
            break;
        case 0x12a:
            v1 = func_02009cb4(0x6f4);
            break;
        case 0x12b:
            v1 = func_02009cb4(0x6f1);
            break;
        case 0x12c:
            v1 = func_02009cb4(0x6f2);
            break;
    }
    if (v1 == 0) {
        return 0;
    }
    NNSG3dResTex *v2 = NNS_G3dGetTex((NNSG3dResFileHeader *) v1);
    if (v2 == 0) {
        return 0;
    }
    func_02019afc(v2, 0, (u32 *) &mUnk_3f8);
    func_02019a88(v2, 0, (u32 *) &mUnk_3fc);
    mUnk_3f8 &= ~0xf0000;
    mUnk_3f8 |= 0x20000;
    mUnk_3f8 |= 0x10000;
    return 1;
}

BOOL func_ov010_020d79a4(void) {
    func_02009c64(0x6f2, 0);
    return 1;
}

BOOL func_ov010_020d79c8(void) {
    func_02009c64(0x6f1, 0);
    return 1;
}

BOOL func_ov010_020d79ec(void) {
    func_02009c64(0x6f4, 0);
    return 1;
}

BOOL func_ov010_020d7a10(void) {
    func_02009c64(0x6f3, 0);
    return 1;
}

BOOL func_ov010_020d7a34(void) {
    func_02009c64(0x6f0, 0);
    return 1;
}

BOOL func_ov010_020d7a54(void) {
    func_02009c64(0x6ef, 0);
    return 1;
}

BOOL func_ov010_020d7a78(void) {
    func_02009c64(0x6ee, 0);
    return 1;
}

BOOL func_ov010_020d7a9c(void) {
    func_02009c64(0x6ed, 0);
    return 1;
}

BOOL func_ov010_020d7ac0(void) {
    func_02009c64(0x6ec, 0);
    return 1;
}

BOOL func_ov010_020d7ae4(void) {
    func_02009c64(0x6eb, 0);
    return 1;
}

BOOL func_ov010_020d7b08(void) {
    func_02009c64(0x6ea, 0);
    return 1;
}

BOOL func_ov010_020d7b2c(void) {
    func_02009c64(0x6e9, 0);
    return 1;
}

BOOL func_ov010_020d7b50(void) {
    func_02009c64(0x6e7, 0);
    return 1;
}

BOOL func_ov010_020d7b74(void) {
    func_02009c64(0x6e8, 0);
    return 1;
}

UnkStruct_02124f7c *func_ov010_020d7b98(void) {
    return new UnkStruct_02124f7c();
}

UnkStruct_02124f7c *func_ov010_020d7bc4(void) {
    return new UnkStruct_02124f7c();
}

UnkStruct_02124f7c *func_ov010_020d7bf0(void) {
    return new UnkStruct_02124f7c();
}

UnkStruct_02124f7c *func_ov010_020d7c1c(void) {
    return new UnkStruct_02124f7c();
}

UnkStruct_02124f7c *func_ov010_020d7c48(void) {
    return new UnkStruct_02124f7c();
}

UnkStruct_02124f7c *func_ov010_020d7c74(void) {
    return new UnkStruct_02124f7c();
}

UnkStruct_02124f7c *func_ov010_020d7ca0(void) {
    return new UnkStruct_02124f7c();
}

UnkStruct_02124f7c *func_ov010_020d7ccc(void) {
    return new UnkStruct_02124f7c();
}

UnkStruct_02124f7c *func_ov010_020d7cf8(void) {
    return new UnkStruct_02124f7c();
}

UnkStruct_02124f7c *func_ov010_020d7d24(void) {
    return new UnkStruct_02124f7c();
}

UnkStruct_02124f7c *func_ov010_020d7d50(void) {
    return new UnkStruct_02124f7c();
}

UnkStruct_02124f7c *func_ov010_020d7d7c(void) {
    return new UnkStruct_02124f7c();
}

UnkStruct_02124f7c *func_ov010_020d7da8(void) {
    return new UnkStruct_02124f7c();
}

UnkStruct_02124f7c *func_ov010_020d7dd4(void) {
    return new UnkStruct_02124f7c();
}

// non-matching: bl to the base destructor straight after str r1, [r4], with no second str to [r4] and none of the eight
// stores from [r4, #924] to [r4, #780]; size 0x20 vs 0x5c (D1), 0x28 vs 0x64 (D0)
UnkStruct_0212509c::~UnkStruct_0212509c() {}

BOOL UnkStruct_0212509c::func_ov010_020d7ec0() {
    if (!((UnkStruct_020986e0 *) this)->func_ov000_0209adb0(0)) {
        for (s32 v1 = 0; v1 < 2; v1++) {
            Unk02020608 *v2 = func_02020608(v1);
            if (v2 != 0) {
                u8 v3 = v2->mUnk_11e;
                s32 v4 = v2->mUnk_5c.mUnk_04;
                s32 v5 = v2->mUnk_5c.mUnk_08;
                if (mUnk_404 == 0 || (v5 >= mUnk_5c.mUnk_08 && v5 < mUnk_5c.mUnk_08 + mUnk_404)) {
                    if (mUnk_410[v1] != 0) {
                        if (v4 > mUnk_400) {
                            if (mUnk_408 == 0 || v4 < mUnk_5c.mUnk_04 + mUnk_408) {
                                mUnk_410[v1] = 0;
                                func_ov010_020facfc(mUnk_3f8, mUnk_40c, v3, 1);
                            }
                        }
                    } else if (v4 < mUnk_3fc) {
                        if (mUnk_408 == 0 || v4 > mUnk_5c.mUnk_04 - mUnk_408) {
                            mUnk_410[v1] = 1;
                            func_ov010_020facfc(mUnk_3f4, mUnk_40c, v3, 1);
                        }
                    }
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0212509c::func_ov010_020d7fd4() {
    return 1;
}

void UnkStruct_0212509c::func_ov010_020d7fdc() {}

BOOL UnkStruct_0212509c::func_ov010_020d7fe0() {
    return 1;
}

BOOL UnkStruct_0212509c::func_ov010_020d7fe8() {
    u32 v1 = mUnk_08;
    mUnk_3f4 = v1 & 0x1f00;
    mUnk_3f8 = (v1 & 0x1f) << 8;
    mUnk_40c = ((v1 & 0xf000000) >> 24) << 3;
    u32 v2 = (v1 & 0xe0) >> 5;
    mUnk_3fc = mUnk_5c.mUnk_04 - (v2 << 16);
    mUnk_400 = mUnk_5c.mUnk_04 + (v2 << 16);
    mUnk_404 = v1 & 0xf0000;
    mUnk_408 = ((v1 & 0xf00000) >> 20) << 16;
    for (s32 v3 = 0; v3 < 2; v3++) {
        Unk02020608 *v4 = func_02020608(v3);
        if (v4 != 0) {
            if (mUnk_5c.mUnk_04 > v4->mUnk_5c.mUnk_04) {
                *(s32 *) ((u8 *) this + 0x418) = 1;
            } else {
                *(s32 *) ((u8 *) this + 0x418) = 0;
            }
        }
    }
    return 1;
}

UnkStruct_0212509c *func_ov010_020d809c(void) {
    return new UnkStruct_0212509c();
}

// non-matching: bl to the base destructor straight after str r1, [r4, #1016], with no second str to [r4] and none of
// the eight stores from [r4, #924] to [r4, #780]; size 0x58 vs 0x84 (D1), 0x60 vs 0x8c (D0)
UnkStruct_02125228::~UnkStruct_02125228() {}

void UnkStruct_02125228::func_ov010_020d81dc(s32 a) {
    BOOL v1 = mUnk_430 == &data_ov010_021293f4;
    if (v1) {
        return;
    }
    func_ov010_020d9dcc(&data_ov010_021293f4);
    mUnk_d0 = data_ov010_0212163c[a];
    mUnk_d4 = 0;
}

void func_ov010_020d823c(Unk0204ccec *a, void *b) {
    ((UnkStruct_02125228 *) a)->mUnk_3f4 = b;
}

void UnkStruct_02125228::func_ov010_020d8244() {}

BOOL UnkStruct_02125228::func_ov010_020d8248() {
    if (mUnk_4ce != 0) {
        return 1;
    }
    if (mUnk_4df != 0) {
        if (mUnk_4d8 == 0) {
            u8 v1 = ((UnkStruct_020986e0 *) this)->func_ov000_02098798(0);
            func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[mUnk_4e0 + 15], mUnk_5c.mUnk_04,
                          mUnk_5c.mUnk_08 + 0x8000, v1, 0, 3, (s32 *) &mUnk_418, 0, 0, 0);
        } else {
            if (mUnk_4d9 != 0) {
                func_ov010_020d8488();
            }
            func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[mUnk_4e0 + 15], mUnk_5c.mUnk_04,
                          mUnk_5c.mUnk_08 + 0x8000, 0, 0, 3, 0, 0, 0, 0);
            if (mUnk_4d9 == 0) {
                func_ov010_020d8488();
            }
        }
    } else {
        u8 v2;
        if (mUnk_4c0 == 0) {
            v2 = data_ov010_02129438;
        } else {
            v2 = mUnk_4e0;
        }
        s32 v3 = ((UnkStruct_020986e0 *) this)->func_ov000_02098798(0);
        if (mUnk_4c0 == 0) {
            if (mUnk_4c4 != 0) {
                v3 = 32;
            }
        }
        func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[v2 + 15], mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x8000, v3,
                      0, 3, 0, 0, 0, 0);
        if (data_02085a98 == 1) {
            UnkStruct_02039208 v4;
            v4.mUnk_04 = mUnk_5c.mUnk_04;
            v4.mUnk_08 = mUnk_5c.mUnk_08;
            v4.mUnk_0c = mUnk_5c.mUnk_0c;
            BOOL v5 = 0;
            if (v4.mUnk_04 < 0x8000) {
                v5 = 1;
                v4.mUnk_04 += 0x100000;
            } else if (v4.mUnk_04 > 0xf8000) {
                v4.mUnk_04 -= 0x100000;
                v5 = 1;
            }
            if (v5) {
                func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[v2 + 15], v4.mUnk_04, v4.mUnk_08 + 0x8000, v3, 0,
                              3, 0, 0, 0, 2);
            }
        }
    }
    return 1;
}

void UnkStruct_02125228::func_ov010_020d8488() {
    func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[mUnk_4d9 + 21], mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x8000, 0,
                  0, 3, (s32 *) &mUnk_424, 0, 0, 0);
}
