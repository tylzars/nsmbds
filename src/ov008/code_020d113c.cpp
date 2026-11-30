#include "ov008/code_020d113c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}
inline UnkStruct_020e5940::~UnkStruct_020e5940() {}

void func_ov008_020d21d0(s32 a, s32 b) {
    u8 v1 = ((Unk020ee424 *) data_ov008_020ee424)[b].mUnk_07;
    u32 c = data_02088bdc.mUnk_20;
    if (b == 0) {
        if ((u16) (data_02088c3c.mUnk_00[c] & 0x1000) != 0) {
            u8 d = data_02088c4c.mUnk_00[c][0];
            v1 = 0x11;
            switch (d) {
                case 0:
                    break;
                case 1:
                    v1 = 0x12;
                    break;
                case 2:
                    v1 = 0x13;
                    break;
            }
        }
    }
    data_02085a9c = v1;
}

BOOL func_ov008_020d20ac(void) {
    s32 a = data_02088bdc.mUnk_20;
    s32 i = 0;
    s32 j = 0;
    for (; i < 16; i++) {
        if (func_ov008_020ce214(a, i) != 0) {
            func_02009c64(func_ov008_020ce214(a, i), j);
        }
    }
    func_02009c64(0x629, 0);
    func_02009c64(0x624, 0);
    func_02009c64(0x625, 0);
    func_02009c64(0x621, 0);
    func_02009c64(0x620, 0);
    func_02009c64(0x622, 0);
    func_02009c64(0x681, 0);
    if (a == 0) {
        func_02009c64(0x62f, 0);
    } else if (a == 7) {
        func_02009c64(0x675, 0);
        func_02009c64(0x674, 0);
        func_02009c64(0x67c, 0);
        func_02009c64(0x67b, 0);
    }
    return 1;
}

void func_ov008_020d2024(u8 *a, s32 b) {
    s32 *p = (s32 *) (a + b * 16);
    UnkStruct_02039208 v1;
    v1.mUnk_04 = p[0x7ba];
    v1.mUnk_08 = p[0x7bb];
    v1.mUnk_0c = p[0x7bc];
    if (b == 3) {
        v1.mUnk_0c = v1.mUnk_0c - 0x2d000;
        s32 c = 0x2f000;
        func_02022a50(data_ov008_020e952c[b], &v1, &c);
    } else {
        func_02022b64(data_ov008_020e952c[b], &v1);
    }
}

UnkStruct_020e8c44 *func_ov008_020d1f98(void) {
    return new UnkStruct_020e8c44();
}

// non-matching: the slot 6 call after the func_ov008_020d16a0 call has ldr r1, [r6] after mov r0, r6, not ldr r1, [r0];
// 1 word differs (first +0x284)
s32 UnkStruct_020e8c44::func_ov008_020cd040() {
    data_ov000_020caa3c = 0x1000;
    func_01ffbbe0((MtxFx43 *) &data_ov000_020caa54);
    mUnk_ec.mUnk_04 = 0;
    mUnk_ec.mUnk_08 = 0x1000;
    mUnk_ec.mUnk_0c = 0;
    mUnk_fc.mUnk_04 = 0;
    mUnk_fc.mUnk_06 = 0;
    mUnk_fc.mUnk_08 = 0;
    mUnk_cc.mUnk_04 = 0;
    mUnk_cc.mUnk_08 = 0;
    mUnk_cc.mUnk_0c = 0;
    mUnk_dc.mUnk_04 = 0;
    mUnk_dc.mUnk_08 = 0;
    mUnk_dc.mUnk_0c = 0x200000;
    mUnk_148 = 0;
    s32 a = data_02088bdc.mUnk_20;
    mUnk_118.mUnk_08 = func_ov008_020ce200(a, mUnk_148);
    mUnk_118.mUnk_0c = func_ov008_020ce1ec(a, mUnk_148);
    mUnk_118.mUnk_04 = func_ov008_020ce1d8(a, mUnk_148);
    mUnk_14c = func_ov008_020ce1c4(a, mUnk_148);
    mUnk_150 = func_ov008_020ce1b4(a);
    mUnk_154 = func_ov008_020ce184(a);
    mUnk_128.mUnk_04 = func_ov008_020ce16c(a);
    mUnk_128.mUnk_08 = func_ov008_020ce154(a);
    mUnk_128.mUnk_0c = func_ov008_020ce13c(a);
    for (s32 i = 0; i < 4; i++) {
        {
            UnkStruct_02039208 w;
            w.mUnk_04 = mUnk_128.mUnk_04;
            w.mUnk_08 = mUnk_128.mUnk_08;
            w.mUnk_0c = mUnk_128.mUnk_0c;
            func_ov000_020a3c40(i, &w);
        }
        data_ov000_020caa40[i] = 0x7fff;
    }
    func_020580c4(0, (s16) mUnk_128.mUnk_04, (s16) mUnk_128.mUnk_08, (s16) mUnk_128.mUnk_0c);
    func_020580c4(1, (s16) mUnk_128.mUnk_04, (s16) mUnk_128.mUnk_08, (s16) mUnk_128.mUnk_0c);
    func_020580c4(2, (s16) mUnk_128.mUnk_04, (s16) mUnk_128.mUnk_08, (s16) mUnk_128.mUnk_0c);
    func_020580c4(3, (s16) mUnk_128.mUnk_04, (s16) mUnk_128.mUnk_08, (s16) mUnk_128.mUnk_0c);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightColor(1, 0x7fff);
    NNS_G3dGlbLightColor(2, 0x7fff);
    NNS_G3dGlbLightColor(3, 0x7fff);
    NNS_G3dGlbMaterialColorDiffAmb(0x2954, 0x18c6, 0);
    NNS_G3dGlbMaterialColorSpecEmi(0x20a, 0x38c6, 0);
    NNS_G3dGlbPolygonAttr(0, 0, 2, 0, 0x1c, 0x800);
    data_02085a74 = 1;
    data_02085a78 = 1;
    func_ov008_020d16a0(0);
    ((s32(*)(UnkStruct_020e8c44 *))((void **) *(void **) this)[6])(this);
    return 1;
}

static inline Vec3 *func_ov008_020d1bf8_inline(UnkStruct_02039208 *p) {
    return p != 0 ? (Vec3 *) ((u8 *) p + 4) : (Vec3 *) p;
}

s32 UnkStruct_020e8c44::func_ov008_020ccf6c() {
    func_01ff9010();
    G3i_LookAt_(func_ov008_020d1bf8_inline(&mUnk_dc), func_ov008_020d1bf8_inline(&mUnk_ec),
                func_ov008_020d1bf8_inline(&mUnk_cc), 1, &mUnk_9c);
    Vec3 *c = func_ov008_020d1bf8_inline(&mUnk_cc);
    Vec3 *b = func_ov008_020d1bf8_inline(&mUnk_ec);
    Vec3 *a = func_ov008_020d1bf8_inline(&mUnk_dc);
    ((NNSG3dGlb *) &data_027e00c8)->mCamPos = *a;
    ((NNSG3dGlb *) &data_027e00c8)->mCamUp = *b;
    ((NNSG3dGlb *) &data_027e00c8)->mCamTarget = *c;
    G3i_LookAt_(a, b, c, 0, &data_027e0114);
    data_027e00c8.mUnk_fc = data_027e00c8.mUnk_fc & ~0xe8;
    return ((UnkStruct_020a0edc *) this)->func_ov000_020a3abc();
}

static inline void func_ov008_020d1884_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->mUnk_04 = a;
    v->mUnk_08 = b;
    v->mUnk_0c = c;
}

s32 UnkStruct_020e8c44::func_ov008_020ccd7c() {
    UnkStruct_02039208 a;
    UnkStruct_02039208 b;
    func_01ff9010();
    func_ov008_020d162c();
    s32 d = mUnk_138.mUnk_04;
    s32 e = mUnk_150;
    u8 f = data_ov008_020ee394;
    if (d <= e) {
        d = e;
        f = 0;
    } else if (d >= mUnk_154) {
        d = mUnk_154;
        f = 0;
    }
    if (f != 0) {
        func_02012314(0xec, 0);
    }
    data_ov008_020ee3c4 = (Unk020ee3c4 *) d;
    mUnk_fc.mUnk_04 = mUnk_118.mUnk_04 >> 4;
    s32 g = MUL_FIXED12_ROUNDED(mUnk_118.mUnk_0c, data_ov008_020ee3dc);
    b.mUnk_04 = d;
    b.mUnk_08 = mUnk_138.mUnk_08;
    b.mUnk_0c = mUnk_138.mUnk_0c + g;
    func_02044734(&data_0208b6e8, mUnk_fc.mUnk_04);
    MTX_MultVec43((Vec3 *) &b.mUnk_04, &data_0208b6e8, (Vec3 *) &b.mUnk_04);
    if ((data_ov008_020ee428 & 4) == 0) {
        if (b.mUnk_0c < 0) {
            mUnk_ec.mUnk_04 = 0;
            mUnk_ec.mUnk_08 = -0x1000;
            mUnk_ec.mUnk_0c = 0;
        } else {
            mUnk_ec.mUnk_04 = 0;
            mUnk_ec.mUnk_08 = 0x1000;
            mUnk_ec.mUnk_0c = 0;
        }
    }
    a.mUnk_04 = d;
    a.mUnk_08 = mUnk_138.mUnk_08 + mUnk_118.mUnk_08;
    a.mUnk_0c = mUnk_138.mUnk_0c;
    b.mUnk_04 = 0;
    b.mUnk_08 = 0;
    b.mUnk_0c = g;
    func_020446f4(&data_0208b6e8, mUnk_fc.mUnk_06);
    func_020448b4(&data_0208b6e8, mUnk_fc.mUnk_04);
    MTX_MultVec43((Vec3 *) &b.mUnk_04, &data_0208b6e8, (Vec3 *) &b.mUnk_04);
    *(MtxFx43 *) &data_ov000_020caa54 = data_0208b6e8;
    VEC_Add((Vec3 *) ((u8 *) &b + 4), (Vec3 *) &a.mUnk_04, (Vec3 *) ((u8 *) &b + 4));
    UnkStruct_02039208 c;
    s32 h = data_ov008_020ee3ec;
    if (h != 0) {
        u32 i = func_0200e6f4();
        i = ((i & 0x7fff) << 3) >> 15;
        c.mUnk_04 = h * data_ov008_020e8bfc[i][0];
        c.mUnk_08 = h * data_ov008_020e8c00[i][0];
        c.mUnk_0c = 0;
        MTX_MultVec43((Vec3 *) &c.mUnk_04, &data_0208b6e8, (Vec3 *) &c.mUnk_04);
        VEC_Add((Vec3 *) ((u8 *) &a + 4), (Vec3 *) &c.mUnk_04, (Vec3 *) ((u8 *) &a + 4));
        VEC_Add((Vec3 *) ((u8 *) &b + 4), (Vec3 *) &c.mUnk_04, (Vec3 *) ((u8 *) &b + 4));
    }
    func_ov008_020d1884_inline(&mUnk_cc, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_ov008_020d1884_inline(&mUnk_dc, b.mUnk_04, b.mUnk_08, b.mUnk_0c);
    s32 j = mUnk_14c >> 12;
    s32 k = (j + 90) % 360;
    func_02062f5c(data_ov008_020e8c8c[j], data_ov008_020e8c8c[k], 0x1555, 0x1000, 0x800000, 0x1000, 1, 0);
    func_02062f5c(data_ov008_020e8c8c[j], data_ov008_020e8c8c[k], 0x1555, 0x1000, 0x800000, 0x1000, 0, &data_027e00d0);
    data_027e00c8.mUnk_fc = data_027e00c8.mUnk_fc & ~0x50;
    return 1;
}

void UnkStruct_020e8c44::func_ov008_020d1880() {}

void UnkStruct_020e8c44::func_ov008_020d1850() {
    if (mUnk_148 != 0) {
        return;
    }
    mUnk_138.mUnk_04 = data_ov008_020ee48c.mUnk_04;
    mUnk_138.mUnk_08 = data_ov008_020ee48c.mUnk_08;
    mUnk_138.mUnk_0c = data_ov008_020ee48c.mUnk_0c;
}

void UnkStruct_020e8c44::func_ov008_020d1808() {
    mUnk_148 = mUnk_148 ^ 1;
    if (mUnk_148 != 0) {
        func_02012398(0x2e, 0);
    } else {
        func_02012398(0x2f, 0);
    }
    mUnk_164 = 0;
}

void UnkStruct_020e8c44::func_ov008_020d16cc() {
    UnkStruct_02039208 v1;
    s32 a = data_02088bdc.mUnk_20;
    v1.mUnk_08 = func_ov008_020ce200(a, mUnk_148);
    v1.mUnk_0c = func_ov008_020ce1ec(a, mUnk_148);
    v1.mUnk_04 = func_ov008_020ce1d8(a, mUnk_148);
    s32 b = func_02044120((Unk02044120 *) &mUnk_118, (Unk02044120 *) &v1, 0x200, 0x100000, 0x200);
    s32 c = func_020437f4(&mUnk_14c, func_ov008_020ce1c4(a, mUnk_148), 0x200, 0x1000, 0x1000);
    if (mUnk_148 != 0) {
        v1.mUnk_04 = 0;
        v1.mUnk_08 = 0;
        v1.mUnk_0c = 0;
    } else {
        v1.mUnk_04 = data_ov008_020ee48c.mUnk_04;
        v1.mUnk_08 = data_ov008_020ee48c.mUnk_08;
        v1.mUnk_0c = data_ov008_020ee48c.mUnk_0c;
    }
    s32 d = func_02044120((Unk02044120 *) &mUnk_138, (Unk02044120 *) &v1, 0x200, 0x100000, 0x200);
    mUnk_164 = mUnk_164 + 1;
    if (b == 0 && c == 0 && d == 0) {
        data_ov008_020ee3d0 = 1;
        func_ov008_020d16a0(0);
    }
}

void UnkStruct_020e8c44::func_ov008_020d16a0(s32 a) {
    mUnk_110 = a;
    mUnk_108 = data_ov008_020ee614[a];
    mUnk_114 = 1;
}

void UnkStruct_020e8c44::func_ov008_020d162c() {
    if (mUnk_114 != 0) {
        (this->*data_ov008_020ee604[mUnk_110])();
        mUnk_114 = 0;
    }
    (this->*mUnk_108)();
}

UnkStruct_020e8c44::~UnkStruct_020e8c44() {}

void UnkStruct_020e8c44::func_ov008_020d1540() {}

void UnkStruct_020e8c44::func_ov008_020d153c() {}

UnkStruct_020e67ec *func_ov008_020d14f8(void) {
    return new UnkStruct_020e67ec();
}

void func_ov008_020d1478(Unk020ee49c *a, s32 b) {
    a->mUnk_04 = 0x333;
    a->mUnk_00 = 0x1000;
    a->mUnk_08 = 0;
    a->mUnk_0c = 30;
    a->mUnk_14 = b;
    switch (a->mUnk_14) {
        case 2:
            a->mUnk_0c = 50;
            data_ov008_020e5a2c = data_02088bdc.mUnk_20;
            break;
        case 0:
            data_ov008_020ee414 = 0;
            break;
        default:
            a->mUnk_04 = 0x333;
            a->mUnk_08 = 0x8000;
            break;
    }
}

void func_ov008_020d12ac(Unk020ee49c *a) {
    if (data_ov008_020e5a2c == -1) {
        return;
    }
    a->mUnk_00 = (MUL_FIXED12_ROUNDED(a->mUnk_04, data_02080304[((u16) (s16) a->mUnk_08 >> 4) * 2]) & ~0xff) + 0x1000;
    a->mUnk_08 = a->mUnk_08 + 0x1000;
    switch (a->mUnk_14) {
        case 2:
            if (a->mUnk_0c > 0) {
                a->mUnk_0c = a->mUnk_0c - 1;
                a->mUnk_10 = 0;
            }
            if (a->mUnk_0c == 0) {
                a->mUnk_04 = MUL_FIXED12_ROUNDED(a->mUnk_04, 0xf5c);
                a->mUnk_10 = a->mUnk_10 + 1;
            }
            if (data_ov008_020ee414 == 0) {
                return;
            }
            if (a->mUnk_10 <= 20) {
                return;
            }
            if (a->mUnk_0c != 0) {
                return;
            }
            if (((0x1000 - a->mUnk_00) << 4) != 0) {
                return;
            }
            a->mUnk_00 = 0x1000;
            a->mUnk_08 = 0;
            data_ov008_020e5a2c = -1;
            break;
        case 0:
            if (a->mUnk_0c >= 0) {
                a->mUnk_0c = a->mUnk_0c - 1;
            }
            if (a->mUnk_0c != 0) {
                return;
            }
            data_ov008_020ee3bc = data_ov008_020e5a2c;
            func_02012398(0x30, 0);
            data_ov008_020ee414 = 0;
            break;
        default:
            if ((u32) a->mUnk_08 >= 0x10000) {
                data_ov008_020e5a2c = -1;
            }
            break;
    }
}

void func_ov008_020d113c(UnkStruct_020e67ec *a) {
    static void (UnkStruct_020e67ec::*v1[11])() = {
        &UnkStruct_020e67ec::func_ov008_020d0a58, &UnkStruct_020e67ec::func_ov008_020d0a58,
        &UnkStruct_020e67ec::func_ov008_020d0a4c, &UnkStruct_020e67ec::func_ov008_020d0a4c,
        &UnkStruct_020e67ec::func_ov008_020d0a4c, &UnkStruct_020e67ec::func_ov008_020d0a4c,
        &UnkStruct_020e67ec::func_ov008_020d0a4c, &UnkStruct_020e67ec::func_ov008_020d0a4c,
        &UnkStruct_020e67ec::func_ov008_020d0a4c, &UnkStruct_020e67ec::func_ov008_020d0a58,
        &UnkStruct_020e67ec::func_ov008_020d0a58};
    (a->*v1[data_ov000_020cc2c0])();
}
