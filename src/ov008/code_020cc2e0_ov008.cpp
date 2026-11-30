#include "ov008/code_020cc2e0_ov008.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}

s32 UnkStruct_020e59dc::func_ov008_020cd668() {
    func_ov008_020cd4ac();
    if ((data_02087650[data_02087634].mUnk_00 & 0x100) != 0 || (data_02087650[data_02087634].mUnk_00 & 0x200) != 0) {
        u16 j = data_02087650[data_02087634].mUnk_00;
        if ((data_02087650[data_02087634].mUnk_00 & 0x200) != 0) {
            j = data_02087650[data_02087634].mUnk_02;
        }
        if ((j & 0x10) != 0) {
            mUnk_5b4 = mUnk_5b4 + 0x800;
        } else if ((j & 0x20) != 0) {
            mUnk_5b4 = mUnk_5b4 - 0x800;
        }
    }
    return 1;
}

void UnkStruct_020e59dc::func_ov008_020cd664() {}

void UnkStruct_020e59dc::func_ov008_020cd5e8() {
    u16 k = data_02087650[data_02087634].mUnk_02;
    if ((k & 1) != 0) {
        func_02012398(0x2c, 0);
        func_020131fc(9, mUnk_5bb);
        return;
    }
    if ((k & 0x10) != 0) {
        mUnk_5ba = 0;
        func_ov008_020cd520(1);
        return;
    }
    if ((k & 0x20) != 0) {
        mUnk_5ba = 1;
        func_ov008_020cd520(1);
    }
}

void UnkStruct_020e59dc::func_ov008_020cd5dc() {
    mUnk_5b0 = 0x20;
}

void UnkStruct_020e59dc::func_ov008_020cd54c() {
    if (mUnk_5ba != 0) {
        mUnk_5b8 = mUnk_5b8 - 0x100;
    } else {
        mUnk_5b8 = mUnk_5b8 + 0x100;
    }
    mUnk_5b0 = mUnk_5b0 - 1;
    if (mUnk_5b0 != 0) {
        return;
    }
    func_02012398(0x16, 0);
    func_ov008_020cd520(0);
    if (mUnk_5ba != 0) {
        mUnk_5bb = mUnk_5bb - 1;
    } else {
        mUnk_5bb = mUnk_5bb + 1;
    }
    mUnk_5bb = mUnk_5bb & 7;
}

void UnkStruct_020e59dc::func_ov008_020cd520(s32 a) {
    mUnk_5a8 = a;
    mUnk_5a0 = data_ov008_020ee364[a];
    mUnk_5ac = 1;
}

void UnkStruct_020e59dc::func_ov008_020cd4ac() {
    if (mUnk_5ac != 0) {
        (this->*data_ov008_020ee354[mUnk_5a8])();
        mUnk_5ac = 0;
    }
    (this->*mUnk_5a0)();
}

BOOL func_ov008_020cd478(void) {
    for (s32 i = 0; i < 8; i++) {
        func_02009c64(data_ov008_020e59b4[i], 0);
    }
    return 1;
}

UnkStruct_020e59dc::~UnkStruct_020e59dc() {}
UnkStruct_020e5940::~UnkStruct_020e5940() {}

UnkStruct_020e58f0 *func_ov008_020cd2c0(void) {
    return new UnkStruct_020e58f0();
}

// non-matching: ldr r1, [r6] in the vtable call after the func_ov008_020ccd48 call, not ldr r1, [r0];
// 1 word differs (first +0x230)
s32 UnkStruct_020e58f0::func_ov008_020cd040() {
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
    mUnk_dc.mUnk_08 = 0x40000;
    mUnk_dc.mUnk_0c = 0x100000;
    UnkStruct_02039208 v(-0x1000, -0x3a0, -0x1000);
    for (s32 i = 0; i < 4; i++) {
        {
            UnkStruct_02039208 w(v.mUnk_04, v.mUnk_08, v.mUnk_0c);
            func_ov000_020a3c40(i, &w);
        }
        data_ov000_020caa40[i] = 0x7fff;
    }
    func_020580c4(0, (s16) v.mUnk_04, (s16) v.mUnk_08, (s16) v.mUnk_0c);
    func_020580c4(1, (s16) v.mUnk_04, (s16) v.mUnk_08, (s16) v.mUnk_0c);
    func_020580c4(2, (s16) v.mUnk_04, (s16) v.mUnk_08, (s16) v.mUnk_0c);
    func_020580c4(3, (s16) v.mUnk_04, (s16) v.mUnk_08, (s16) v.mUnk_0c);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightColor(1, 0x7fff);
    NNS_G3dGlbLightColor(2, 0x7fff);
    NNS_G3dGlbLightColor(3, 0x7fff);
    NNS_G3dGlbMaterialColorDiffAmb(0x2954, 0x18c6, 0);
    NNS_G3dGlbMaterialColorSpecEmi(0x20a, 0x38c6, 0);
    NNS_G3dGlbPolygonAttr(0, 0, 2, 0, 0x1c, 0x800);
    data_02085a74 = 0;
    data_02085a78 = 1;
    mUnk_118 = 0x113000;
    mUnk_11c = -0xb00;
    func_ov008_020ccd48(0);
    ((s32(*)(UnkStruct_020e58f0 *))((void **) *(void **) this)[6])(this);
    return 1;
}

static inline Vec3 *func_ov008_020ccf6c_inline(UnkStruct_02039208 *p) {
    return p != 0 ? (Vec3 *) ((u8 *) p + 4) : (Vec3 *) p;
}

s32 UnkStruct_020e58f0::func_ov008_020ccf6c() {
    func_01ff9010();
    G3i_LookAt_(func_ov008_020ccf6c_inline(&mUnk_dc), func_ov008_020ccf6c_inline(&mUnk_ec),
                func_ov008_020ccf6c_inline(&mUnk_cc), 1, &mUnk_9c);
    Vec3 *c = func_ov008_020ccf6c_inline(&mUnk_cc);
    Vec3 *b = func_ov008_020ccf6c_inline(&mUnk_ec);
    Vec3 *a = func_ov008_020ccf6c_inline(&mUnk_dc);
    ((NNSG3dGlb *) &data_027e00c8)->mCamPos = *a;
    ((NNSG3dGlb *) &data_027e00c8)->mCamUp = *b;
    ((NNSG3dGlb *) &data_027e00c8)->mCamTarget = *c;
    G3i_LookAt_(a, b, c, 0, &data_027e0114);
    data_027e00c8.mUnk_fc = data_027e00c8.mUnk_fc & ~0xe8;
    return ((UnkStruct_020a0edc *) this)->func_ov000_020a3abc();
}

static inline void func_ov008_020ccd7c_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->mUnk_04 = a;
    v->mUnk_08 = b;
    v->mUnk_0c = c;
}

s32 UnkStruct_020e58f0::func_ov008_020ccd7c() {
    UnkStruct_02039208 a;
    UnkStruct_02039208 b;
    func_01ff9010();
    func_ov008_020cccd4();
    if ((data_02087650[data_02087634].mUnk_00 & 0x100) != 0 || (data_02087650[data_02087634].mUnk_00 & 0x200) != 0) {
        u16 j = data_02087650[data_02087634].mUnk_00;
        if ((data_02087650[data_02087634].mUnk_00 & 0x200) != 0) {
            j = data_02087650[data_02087634].mUnk_02;
        }
        if ((j & 0x80) != 0) {
            mUnk_11c = mUnk_11c - 0x100;
        } else if ((j & 0x40) != 0) {
            mUnk_11c = mUnk_11c + 0x100;
        }
        if ((j & 0x400) != 0) {
            mUnk_118 = mUnk_118 - 0x1000;
        } else if ((j & 0x800) != 0) {
            mUnk_118 = mUnk_118 + 0x1000;
        }
    }
    a.mUnk_04 = 0;
    a.mUnk_08 = 0;
    a.mUnk_0c = 0;
    mUnk_cc.mUnk_04 = 0;
    mUnk_cc.mUnk_08 = 0;
    mUnk_cc.mUnk_0c = 0;
    b.mUnk_04 = 0;
    b.mUnk_08 = 0;
    b.mUnk_0c = mUnk_118;
    mUnk_fc.mUnk_04 = mUnk_11c;
    mUnk_fc.mUnk_06 = 0;
    mUnk_fc.mUnk_08 = 0;
    func_02044774(&data_0208b6e8, mUnk_fc.mUnk_04, mUnk_fc.mUnk_06, mUnk_fc.mUnk_08);
    MTX_MultVec43((Vec3 *) &b.mUnk_04, &data_0208b6e8, (Vec3 *) &b.mUnk_04);
    VEC_Add((Vec3 *) ((u8 *) &b + 4), (Vec3 *) &a.mUnk_04, (Vec3 *) ((u8 *) &b + 4));
    func_ov008_020ccd7c_inline(&mUnk_dc, b.mUnk_04, b.mUnk_08, b.mUnk_0c);
    func_02062f5c(0x2c7, 0xfc2, 0x1555, 0x1000, 0x800000, 0x1000, 1, 0);
    func_02062f5c(0x2c7, 0xfc2, 0x1555, 0x1000, 0x800000, 0x1000, 0, &data_027e00d0);
    data_027e00c8.mUnk_fc = data_027e00c8.mUnk_fc & ~0x50;
    return 1;
}

void UnkStruct_020e58f0::func_ov008_020ccd78() {}

void UnkStruct_020e58f0::func_ov008_020ccd74() {}

void UnkStruct_020e58f0::func_ov008_020ccd48(s32 a) {
    mUnk_110 = a;
    mUnk_108 = data_ov008_020ee344[a];
    mUnk_114 = 1;
}

void UnkStruct_020e58f0::func_ov008_020cccd4() {
    if (mUnk_114 != 0) {
        (this->*data_ov008_020ee34c[mUnk_110])();
        mUnk_114 = 0;
    }
    (this->*mUnk_108)();
}

// non-matching: one str of data_ov008_020e58f0 then a bl to the UnkStruct_020e5940 destructor, not that str followed by
// the stores of data_ov008_020e5940, data_02039208 at +0xcc/+0xdc/+0xec, data_020391f8 at +0xfc, data_ov000_020c6eb4
// and data_0203bce0 and a bl func_0204d23c; size 0x20 vs 0x64 (destructor), size 0x28 vs 0x6c (deleting destructor)
UnkStruct_020e58f0::~UnkStruct_020e58f0() {}

UnkStruct_020e5888 *func_ov008_020ccbd8(void) {
    return new UnkStruct_020e5888();
}

s32 UnkStruct_020e5888::func_ov008_020cc700() {
    u8 b;
    u32 p = mUnk_08;
    data_02085ac4 = p;
    data_02088bdc.mUnk_28 = 0;
    func_0200f3d8();
    data_02085a7c = 0;
    data_02085abc = data_02085abc & 0x7fffffff;
    func_02006c7c();
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    func_02061274();
    func_02061260();
    func_0206123c();
    func_02061218();
    func_02061204();
    func_020611f0();
    func_020611dc();
    func_020611c8();
    func_020611b4();
    func_0206118c();
    func_02061164();
    func_02061588(3);
    func_02061ac4(8);
    func_02061494(0x10);
    func_02061958(0x20);
    func_02061844(0x40);
    func_020613c8(4);
    func_0206134c(0x100);
    func_020612c0(0x80);
    data_02085b18 = 0;
    func_02060d78(1, 5, 1);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    func_02056f40(2, 1);
    func_020571c4(0x10000, 1);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffbfff9f) | 0x20;
    data_02085a88 = 0x11;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xf080;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xac00;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0xb400;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
    func_02066edc(0, (u32 *) G2_GetBG1ScrPtr(), 0x800);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x100;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x2004;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x108;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & 0xffcfffef;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    func_02066edc(0, (u32 *) G2S_GetBG0ScrPtr(), 0x800);
    data_02085e0c = 0;
    func_ov008_020cd478();
    func_02009a30(0xc0080787, 0, 0);
    u8 *e = (u8 *) 0x6400000;
    b = 0xff;
    for (s32 i = 0; i < 0x80; i++) {
        MI_CpuCopy8(&b, e, 1);
        e++;
    }
    data_02085c24 = 0x10;
    data_02085c34 = 0x37;
    data_02085c30 = 0x10;
    data_02085c2c = 0x10;
    s32 k;
    u8 *q = (u8 *) G2S_GetBG0CharPtr();
    k = 0;
    b = 0;
    for (; k < 0x20; k++) {
        MI_CpuCopy8(&b, q, 1);
        q++;
    }
    data_ov000_020caa38 = func_02013188(0x13e, this, 0, 0);
    func_ov000_020a0b64(0x13d, p, 0, 0, 0, 0);
    func_02011c34(-1);
    return 1;
}

s32 UnkStruct_020e5888::func_ov008_020cc6e4() {
    func_02009b64();
    func_02011d40();
    return 1;
}

void UnkStruct_020e5888::func_ov008_020cc6e0() {}

s32 UnkStruct_020e5888::func_ov008_020cc6d8() {
    return 1;
}

s32 UnkStruct_020e5888::func_ov008_020cc678() {
    if ((u16) (data_02087650[data_02087634].mUnk_00 & 0xc) != 0xc) {
        return 1;
    }
    func_02011e3c(0x1e);
    func_020131fc(2, 0);
    return 1;
}

UnkStruct_020e5888::~UnkStruct_020e5888() {}

UnkStruct_020e5830 *func_ov008_020cc604(void) {
    return new UnkStruct_020e5830();
}

s32 UnkStruct_020e5830::func_ov008_020cc480() {
    func_0200f3d8();
    func_02061274();
    func_02061260();
    func_0206123c();
    func_02061218();
    func_02061204();
    func_020611f0();
    func_020611dc();
    func_020611c8();
    func_020611b4();
    func_0206118c();
    func_02061164();
    func_02061588(6);
    func_02061494(0x10);
    func_02061ac4(8);
    func_02061958(1);
    func_02061844(0x40);
    func_0206178c(0x20);
    func_02060d78(1, 0, 1);
    data_02085a88 = 0x12;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & 0xffcfffef;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x2810;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG1OFS = 0;
    func_02066edc(0, (u32 *) G2_GetBG1ScrPtr(), 0x800);
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    GXS_LoadBGPltt(&data_ov008_020ee340, 0, 2);
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 0x3f, -16);
    mUnk_64 = 0;
    mUnk_68 = 0;
    func_02011c34(-1);
    return 1;
}

s32 UnkStruct_020e5830::func_ov008_020cc478() {
    return 1;
}

void UnkStruct_020e5830::func_ov008_020cc474() {}

s32 UnkStruct_020e5830::func_ov008_020cc46c() {
    return 1;
}

s32 UnkStruct_020e5830::func_ov008_020cc328() {
    if (data_02088f48.func_02007cb0() == 0) {
        return 1;
    }
    if ((u16) (data_02087650[data_02087634].mUnk_00 & 0xc) == 0xc) {
        func_020131fc(2, 0);
    } else if ((data_02087650[data_02087634].mUnk_02 & 1) != 0) {
        if (mUnk_68 < 3) {
            func_02012e08(mUnk_68, 0, &data_02088bdc);
            func_020131fc(func_02012934(mUnk_68), data_02088bdc.mUnk_20);
        } else {
            for (s32 i = 0; i < 3; i++) {
                func_02012ee0(i, &data_02088bdc);
                func_02012ee0(i + 3, &data_02088bdc);
            }
        }
    } else {
        u16 k = data_02087648[0];
        if ((k & 0x80) != 0) {
            mUnk_68 = mUnk_68 + 1;
            if (mUnk_68 > 3) {
                mUnk_68 = 0;
            }
        } else if ((k & 0x40) != 0) {
            mUnk_68 = mUnk_68 - 1;
            if (mUnk_68 < 0) {
                mUnk_68 = 3;
            }
        }
    }
    return 1;
}

UnkStruct_020e5830::~UnkStruct_020e5830() {}
