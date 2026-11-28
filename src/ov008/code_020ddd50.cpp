#include "ov008/code_020ddd50.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020e5940::~UnkStruct_020e5940() {}

UnkStruct_020dda80::UnkStruct_020dda80() {}

UnkStruct_020e9b98::~UnkStruct_020e9b98() {}

s32 UnkStruct_020e9b98::func_ov008_020dddbc() {
    func_ov008_020df110();
    func_ov008_020e2640();
    return 1;
}

s32 UnkStruct_020e9b98::func_ov008_020dddd8() {
    func_ov008_020df0d8();
    func_ov008_020e2584();
    return 1;
}

void UnkStruct_020e9b98::func_ov008_020dddf4() {}

s32 UnkStruct_020e9b98::func_ov008_020dddf8() {
    func_ov008_020e29b4();
    func_02009b64();
    func_0200589c();
    func_02011d40();
    return 1;
}

s32 UnkStruct_020e9b98::func_ov008_020dde1c() {
    data_ov000_020cadb4[0] = 0x1000;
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
    func_02061588(14);
    func_02061ac4(0x60);
    func_02061494(0x10);
    func_02061958(1);
    func_0206178c(0);
    func_020613c8(0x80);
    func_0206134c(0x100);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffbfff9f) | 0x20;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & 0xffcfffef;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x60;
    func_02056f40(3, 1);
    func_020571c4(0x10000, 1);
    func_02060d78(1, 0, 1);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1100;
    data_02085a88 = 0x11;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    data_02085e0c = 0;
    data_ov000_020caa38 = func_02013188(0x144, (Unk0204d2ac *) this, 0, 0);
    data_ov000_020cada4[0] = 0x100000;
    data_ov000_020cad8c[0] = 0xc0000;
    func_ov008_020e2d20();
    func_020058b0(func_ov008_020e2c8c);
    func_02013bdc();
    func_ov008_020e1ef0();
    func_ov008_020df378();
    func_ov008_020e29cc();
    func_ov000_020a0b64(0x13a, 0, 0, 0, 0, 0);
    func_02011c84(data_ov008_020e9b80, data_ov008_020e9b78);
    data_02085aa4 = -1;
    data_ov000_020cae1c[0] = 0;
    data_ov000_020cad94[0] = 0;
    func_02012da4();
    func_ov008_020ce0a0();
    return 1;
}

UnkStruct_020e9b98 *func_ov008_020de0d8(void) {
    return new UnkStruct_020e9b98();
}

UnkStruct_020e9c00::~UnkStruct_020e9c00() {}

void UnkStruct_020e9c00::func_ov008_020de1dc(s32 a, s32 b, s32 c, s32 d) {
    G3i_OrthoW_(a, b, c, d, 0x1000, 0x800000, 0x80000, 1, 0);
    G3i_OrthoW_(a, b, c, d, 0x1000, 0x800000, 0x80000, 0, &data_027e00d0);
    data_027e00c8.mUnk_fc = data_027e00c8.mUnk_fc & ~0x50;
}

UnkStruct_02039208 UnkStruct_020e9c00::func_ov008_020de288(s32 a, s32 b, s32 c) {
    return UnkStruct_02039208(a, b, c);
}

void UnkStruct_020e9c00::func_ov008_020de2a8() {
    if (mUnk_124 != 0) {
        (this->*data_ov008_020ee890[mUnk_120])();
        mUnk_124 = 0;
    }
    (this->*mUnk_108)();
}

void UnkStruct_020e9c00::func_ov008_020de31c(s32 a) {
    mUnk_120 = a;
    mUnk_108 = data_ov008_020ee888[a];
    mUnk_124 = 1;
}

void UnkStruct_020e9c00::func_ov008_020de348() {
    UnkStruct_02039208 v = func_ov008_020de288(0, -0xc0000, 0);
    s32 d = v.mUnk_04;
    s32 f = v.mUnk_0c;
    s32 e = v.mUnk_08;
    mUnk_cc.mUnk_04 = d;
    mUnk_cc.mUnk_08 = e;
    mUnk_cc.mUnk_0c = f;
    UnkStruct_02039208 w(0, 0, 0x400000);
    s32 a = v.mUnk_04 + w.mUnk_04;
    s32 b = v.mUnk_08 + w.mUnk_08;
    s32 c = v.mUnk_0c + w.mUnk_0c;
    w.mUnk_04 = a;
    w.mUnk_08 = b;
    w.mUnk_0c = c;
    mUnk_dc.mUnk_04 = a;
    mUnk_dc.mUnk_08 = b;
    mUnk_dc.mUnk_0c = c;
    func_ov008_020de1dc(0xc0000, 0, 0, 0x100000);
}

void UnkStruct_020e9c00::func_ov008_020de404() {}

s32 UnkStruct_020e9c00::func_ov008_020ccd7c() {
    func_01ff9010();
    func_ov008_020de2a8();
    return 1;
}

static inline Vec3 *func_ov008_020de424_inline(UnkStruct_02039208 *p) {
    return p != 0 ? (Vec3 *) ((u8 *) p + 4) : (Vec3 *) p;
}

s32 UnkStruct_020e9c00::func_ov008_020ccf6c() {
    func_01ff9010();
    G3i_LookAt_(func_ov008_020de424_inline(&mUnk_dc), func_ov008_020de424_inline(&mUnk_ec),
                func_ov008_020de424_inline(&mUnk_cc), 1, &mUnk_9c);
    Vec3 *c = func_ov008_020de424_inline(&mUnk_cc);
    Vec3 *b = func_ov008_020de424_inline(&mUnk_ec);
    Vec3 *a = func_ov008_020de424_inline(&mUnk_dc);
    ((NNSG3dGlb *) &data_027e00c8)->mCamPos = *a;
    ((NNSG3dGlb *) &data_027e00c8)->mCamUp = *b;
    ((NNSG3dGlb *) &data_027e00c8)->mCamTarget = *c;
    G3i_LookAt_(a, b, c, 0, &data_027e0114);
    data_027e00c8.mUnk_fc = data_027e00c8.mUnk_fc & ~0xe8;
    return ((UnkStruct_020a0edc *) this)->func_ov000_020a3abc();
}

// non-matching: ldr r1, [r1, #32] in the virtual call after the func_ov008_020de31c call, not ldr r1, [r1, #24]; 1 word
// differs (first +0x168)
s32 UnkStruct_020e9c00::func_ov008_020cd040() {
    data_ov000_020caa3c = 0x1000;
    func_01ffbbe0((MtxFx43 *) &data_ov000_020caa54);
    mUnk_ec.mUnk_04 = 0;
    mUnk_ec.mUnk_08 = 0x1000;
    mUnk_ec.mUnk_0c = 0;
    mUnk_fc.mUnk_04 = 0;
    mUnk_fc.mUnk_06 = 0;
    mUnk_fc.mUnk_08 = 0;
    UnkStruct_02039208 v(0, -0x1000, -0x1000);
    Unk02039208 t;
    func_02045908(&t, (Unk02039208 *) &v);
    ((UnkStruct_02039208 *) &t)->UnkStruct_02039208::~UnkStruct_02039208();
    for (s32 i = 0; i < 4; i++) {
        {
            UnkStruct_02039208 w(v.mUnk_04, v.mUnk_08, v.mUnk_0c);
            func_ov000_020a3c40(i, &w);
        }
        data_ov000_020caa40[i] = 0x7fff;
    }
    func_020580c4(0, (s16) v.mUnk_04, (s16) v.mUnk_08, (s16) v.mUnk_0c);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbMaterialColorDiffAmb(0x2954, 0x18c6, 0);
    NNS_G3dGlbMaterialColorSpecEmi(0x20a, 0x38c6, 0);
    NNS_G3dGlbPolygonAttr(0, 0, 2, 0, 0x1c, 0x800);
    func_ov008_020de31c(0);
    data_02085a74 = 1;
    data_02085a78 = 0;
    func_ov008_020ccd7c();
    return 1;
}

UnkStruct_020e9c00 *func_ov008_020de6a8(void) {
    return new UnkStruct_020e9c00();
}

void func_ov008_020de72c(s32 a, s32 b, s32 c) {
    UnkStruct_02039208 v(a, b, 0x76543210);
    func_02012398(c, (Unk02012038 *) &v);
}

s32 UnkStruct_020eeaa4::func_ov008_020de770() {
    s32 v1 = mUnk_18;
    if (v1 < 0) {
        return 0x148;
    }
    u8 v2 = data_ov008_020eea24[v1];
    if (v2 <= 25) {
        return data_ov008_020e4114[(u8) (v2 - 0)];
    }
    if (v2 >= 26 && v2 <= 51) {
        return data_ov008_020e4114[(u8) (v2 - 26)];
    }
    if (v2 >= 52 && v2 <= 73) {
        return data_ov008_020e40bc[(u8) (v2 - 52)];
    }
    if (v2 >= 75 && v2 <= 96) {
        return data_ov008_020e40bc[(u8) (v2 - 75)];
    }
    if (v2 == 74) {
        return 0x14d;
    }
    if (v2 >= 97 && v2 <= 103) {
        return data_ov008_020e40a0[(u8) (v2 - 97)];
    }
    return 0x148;
}

s32 UnkStruct_020eeaa4::func_ov008_020de844(s32 a, s32 b) {
    s32 v1 = -1;
    s32 v2 = 0x40;
    Unk020ee8dc *p = data_ov008_020ee8dc;
    for (s32 i = 0; i < 6; i++, p++) {
        if (p->mUnk_04 == 0) {
            continue;
        }
        s32 j = p->mUnk_00;
        s32 e = p->mUnk_01;
        for (; j <= e; j++) {
            if (data_ov008_020ef664[j] != 0 || data_ov008_020ef864[j] != 0) {
                continue;
            }
            s32 y = data_ov008_020ef264[j] + 8 - a;
            s32 x = data_ov008_020ef464[j] + 8 - b;
            s32 z = y * y + x * x;
            if (z < v2) {
                v2 = z;
                v1 = j;
            }
        }
    }
    return v1;
}

void UnkStruct_020eeaa4::func_ov008_020de914(s32 a) {
    s32 v1 = (a >> 5) & 3;
    mUnk_20[v1] = mUnk_20[v1] | (1 << (a & 31));
}

// non-matching: v1 in r5, v2 in r4, v3 in r6, v4 in r5, not v1 in r4, v2 in r6, v3 in r5, v4 in r6; 8 words differ
// (first +0x8)
s32 UnkStruct_020eeaa4::func_ov008_020de938(s32 a, s32 b, s32 c, s32 d) {
    s32 v1 = mUnk_14;
    s32 v2 = mUnk_10;
    s32 v3 = b - v1;
    s32 v4 = a - v2;
    s32 v5 = v4 * v4 + v3 * v3;
    if (mUnk_04 < v5) {
        return 0;
    }
    func_ov008_020de914(c);
    if (data_ov008_020ef664[c] != 0 || data_ov008_020ef864[c] != 0) {
        return 0;
    }
    data_ov008_020ee924[c] = 24;
    if (v5 == 0) {
        return 0;
    }
    data_ov008_020f0064[d][c] = func_01ffcedc(v3, v4);
    return mUnk_08;
}

BOOL UnkStruct_020eeaa4::func_ov008_020de9f0(s32 a) {
    if ((mUnk_20[(a >> 5) & 3] & (1 << (a & 31))) == 0) {
        return 0;
    }
    return 1;
}

void UnkStruct_020eeaa4::func_ov008_020dea18(s32 a, s32 b) {
    func_ov008_020dec04();
    mUnk_0c = 1;
    mUnk_10 = a;
    mUnk_14 = b;
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_18 = func_ov008_020de844(a, b);
    if (mUnk_18 >= 0) {
        mUnk_1c = 0x42;
    }
    func_ov008_020de72c(a, b, func_ov008_020de770());
}

BOOL UnkStruct_020eeaa4::func_ov008_020dea8c() {
    return mUnk_0c == 1;
}

BOOL UnkStruct_020eeaa4::func_ov008_020deaa0() {
    return mUnk_0c == 0;
}

BOOL UnkStruct_020eeaa4::func_ov008_020deab4(s32 a) {
    if (mUnk_0c != 1) {
        return 0;
    }
    if (mUnk_18 != a) {
        return 0;
    }
    s32 v1 = mUnk_1c;
    while (v1 > 12) {
        v1 = v1 - 12;
    }
    return v1 > 6;
}

void UnkStruct_020eeaa4::func_ov008_020deafc() {
    if (mUnk_0c != 1) {
        return;
    }
    if (mUnk_18 == -1) {
        return;
    }
    if (mUnk_1c > 0) {
        mUnk_1c = mUnk_1c - 1;
    }
}

void UnkStruct_020eeaa4::func_ov008_020deb2c() {
    if (mUnk_0c != 1) {
        return;
    }
    mUnk_00 = mUnk_00 + 2;
    if (mUnk_00 >= 0x100) {
        func_ov008_020dec04();
        return;
    }
    mUnk_04 = mUnk_00 * mUnk_00;
    mUnk_08 = (0x100 - mUnk_00) * 3;
}

// non-matching: mul in r3 with ldrb [ip, r3] and [r2, r3], not lr; add r4, ip, r3 before the asr, not after the popgt;
// 9 words differ (first +0x8)
void UnkStruct_020eeaa4::func_ov008_020deb8c(s32 a) {
    s32 v1 = data_ov008_020ee8dc[a].mUnk_00;
    s32 v2 = data_ov008_020ee8dd[a * 12];
    s32 v4 = v1 & 31;
    s32 v3 = (v1 >> 5) & 3;
    if (v1 > v2) {
        return;
    }
    Unk020ee8dc *p = &data_ov008_020ee8dc[a];
    do {
        mUnk_20[v3] = mUnk_20[v3] | (1 << v4);
        v1++;
        v4++;
        if (v4 >= 32) {
            v4 = 0;
            v3++;
        }
    } while (v1 <= p->mUnk_01);
}

void UnkStruct_020eeaa4::func_ov008_020dec04() {
    mUnk_00 = 8;
    mUnk_0c = 0;
    for (s32 i = 0; i < 4; i++) {
        mUnk_20[i] = 0;
    }
    mUnk_18 = -1;
}

UnkStruct_020eeaa4::~UnkStruct_020eeaa4() {}

UnkStruct_020eeaa4::UnkStruct_020eeaa4() {}

s32 func_ov008_020dec40(void) {
    for (s32 i = 0; i < 4; i++) {
        if (data_ov008_020eeaa4[i].func_ov008_020deaa0() != 0) {
            return i;
        }
    }
    return -1;
}

void func_ov008_020dec88(s32 a) {
    for (s32 i = 0; i < 4; i++) {
        data_ov008_020eeaa4[i].func_ov008_020deb8c(a);
    }
}

// non-matching: ldr fp, [pc, #128] before the ldr r5, not after the mov r6, r9; 4 words differ (first +0xc)
void func_ov008_020decbc(s32 a) {
    s32 *q = data_ov008_020ef264;
    s32 v1 = 0;
    s32 v2;
    s32 v3;
    for (s32 i = 0; i < 4; i++) {
        if (data_ov008_020eeaa4[i].func_ov008_020dea8c() != 0 && data_ov008_020eeaa4[i].func_ov008_020de9f0(a) == 0) {
            if (v1 == 0) {
                v2 = q[a];
                v3 = data_ov008_020ef464[a];
                v1 = 1;
            }
            data_ov008_020f0464[i][a] = data_ov008_020eeaa4[i].func_ov008_020de938(v2, v3, a, i);
        }
    }
}

// non-matching: mul in r2 with ldrb [r3, r2], not mul in r3 with ldrb [r2, r3]; add r0, r3, r2 and str r0, [sp] before
// the cmp r7, not add r0, r2, r3 after the popgt and str r0, [sp] after the ldr r4; 14 words differ (first +0xc)
void func_ov008_020ded60(s32 a) {
    s32 v1 = data_ov008_020ee8dc[a].mUnk_00;
    if (v1 > data_ov008_020ee8dd[a * 12]) {
        return;
    }
    u8 *q = data_ov008_020ee924 + v1;
    Unk020ee8dc *p = &data_ov008_020ee8dc[a];
    do {
        func_ov008_020decbc(v1);
        data_ov008_020efc64[v1] = 0;
        data_ov008_020efe64[v1] = 0;
        s32 i;
        s32 *p1 = data_ov008_020f0c64[0];
        u16 *p2 = data_ov008_020f0064[0];
        s32 *p3 = data_ov008_020f0464[0];
        for (i = 0; i < 4; p1 += 0x80, p2 += 0x80, p3 += 0x80, i++) {
            if (p1[v1] == 0 && p3[v1] == 0) {
                continue;
            }
            if (p1[v1] >= -0x100 && p1[v1] <= 0x100 && p3[v1] >= -32 && p3[v1] <= 32) {
                p1[v1] = 0;
                p3[v1] = 0;
                continue;
            }
            p1[v1] = p1[v1] + p3[v1];
            p3[v1] = (p3[v1] * 15) >> 4;
            p3[v1] = p3[v1] - (p1[v1] >> 5);
            data_ov008_020efc64[v1] =
                data_ov008_020efc64[v1] + ((p1[v1] * data_02080304[((p2[v1] >> 4) << 1) + 1]) >> 12);
            data_ov008_020efe64[v1] = data_ov008_020efe64[v1] + ((p1[v1] * data_02080304[(p2[v1] >> 4) << 1]) >> 12);
        }
        v1++;
        if (*q != 0) {
            *q = *q - 1;
        }
        q++;
    } while (v1 <= p->mUnk_01);
}

void func_ov008_020def14(void) {
    for (s32 i = 0; i < 4; i++) {
        data_ov008_020eeaa4[i].func_ov008_020deb2c();
    }
}

s32 func_ov008_020def48(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        v1 = v1 | data_ov008_020eeaa4[i].func_ov008_020deab4(a);
    }
    return v1;
}

void func_ov008_020def90(void) {
    for (s32 i = 0; i < 4; i++) {
        data_ov008_020eeaa4[i].func_ov008_020deafc();
    }
}

// non-matching: no mov r3, #0 before the first ldrb, no movne r3, #1 and cmp r3, #0 after the second ldrb; both beq go
// to the func_ov008_020def14 call; size 0xe0 vs 0xe4
void func_ov008_020defc4(void) {
    u8 v1 = data_0208b4c4;
    BOOL v2 = 0;
    if (data_0208b4c8[v1].mUnk_00 != 0) {
        if (data_0208b4c8[v1].mUnk_01 != 0) {
            v2 = 1;
        }
    }
    if (v2 != 0) {
        s32 v3 = func_ov008_020dec40();
        u8 v4 = data_0208b4c4;
        if (v3 != -1) {
            data_ov008_020eeaa4[v3].func_ov008_020dea18(data_0208b4c8[v4].mUnk_02, data_0208b4c8[v4].mUnk_03);
        } else {
            func_ov008_020de72c(data_0208b4c8[v4].mUnk_02, data_0208b4c8[v4].mUnk_03, 0x148);
        }
    }
    func_ov008_020def14();
    for (s32 i = 0; i < 6; i++) {
        if (data_ov008_020ee8dc[i].mUnk_04 != 0) {
            func_ov008_020ded60(i);
        }
    }
    func_ov008_020def90();
}

void func_ov008_020df0a8(void) {
    data_ov008_020ee89c = 1;
}

BOOL func_ov008_020df0bc(void) {
    return data_ov008_020ee898 != 0;
}

void func_ov008_020df0d8(void) {
    s32 v1 = data_ov008_020ee8b0;
    if (v1 < 2) {
        return;
    }
    if (v1 > 5) {
        return;
    }
    func_ov008_020e00a0();
}
