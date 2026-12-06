#include "ov008/code_020ddd50.h"
#include "main/code_020119e8.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b4c4.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"
#include "main/code_02013c00.h"
#include "main/code_0201b518.h"
#include "main/code_02021108.h"
#include "ov008/code_020cc2e0_ov008.h"
#include "ov008/unk_types.h"
#include "code_02062ac8.h"
#include "code_020580c4.h"
#include "code_01ff9010.h"
#include "code_01ffcedc.h"

static inline Vec3 *func_ov008_020de424_inline(UnkStruct_02039208 *p) {
    return p;
}

const s32 data_ov008_020e40a0[7] = {0x15b, 0x15e, 0x16a, 0x163, 0x167, 0x177, 0x178};
const s32 data_ov008_020e4114[26] = {0x34,  0x35,  0x39,  0x6e,  0x6f,  0x70,  0xf5,  0xfa,  0x128,
                                     0x103, 0x123, 0x10b, 0x166, 0x14f, 0x149, 0x152, 0x153, 0x168,
                                     0x16c, 0x171, 0x172, 0x17b, 0x17c, 0x1a9, 0x1ab, 0x1ad};
const s32 data_ov008_020e40bc[22] = {0x36,  0x37,  0x3b,  0x3c,  0x3d,  0x77,  0xf6,  0xfc,  0xff,  0x10a, 0x101,
                                     0x102, 0x104, 0x109, 0x10d, 0x10e, 0x10f, 0x110, 0x170, 0x174, 0x13a, 0x13e};

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}

inline UnkStruct_020e5940::~UnkStruct_020e5940() {}

inline UnkStruct_020e9c00::~UnkStruct_020e9c00() {}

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

BOOL func_ov008_020df0bc(void) {
    return data_ov008_020ee898 != 0;
}

void func_ov008_020df0a8(void) {
    data_ov008_020ee89c = 1;
}

void func_ov008_020defc4(void) {
    u8 v1 = data_0208b4c4;
    BOOL v2 = FALSE;
    if (data_0208b4c8[v1].mDown != 0) {
        v2 = data_0208b4c8[v1].mUnk_01 != 0;
    }
    if (v2) {
        s32 v3 = func_ov008_020dec40();
        u8 v4 = data_0208b4c4;
        u8 v5 = data_0208b4c8[v4].mX;
        u8 v6 = data_0208b4c8[v4].mY;
        if (v3 != -1) {
            data_ov008_020eeaa4[v3].func_ov008_020dea18(v5, v6);
        } else {
            func_ov008_020de72c(v5, v6, 0x148);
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

void func_ov008_020def90(void) {
    for (s32 i = 0; i < 4; i++) {
        data_ov008_020eeaa4[i].func_ov008_020deafc();
    }
}

s32 func_ov008_020def48(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        v1 = v1 | data_ov008_020eeaa4[i].func_ov008_020deab4(a);
    }
    return v1;
}

void func_ov008_020def14(void) {
    for (s32 i = 0; i < 4; i++) {
        data_ov008_020eeaa4[i].func_ov008_020deb2c();
    }
}

void func_ov008_020ded60(s32 a) {
    s32 v1 = data_ov008_020ee8dc[(u32) a].mUnk_00;
    if (v1 > data_ov008_020ee8dc[a].mUnk_01) {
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
            p3[v1] = p3[v1] * 15 >> 4;
            p3[v1] = p3[v1] - (p1[v1] >> 5);
            data_ov008_020efc64[v1] = data_ov008_020efc64[v1] + (p1[v1] * data_02080304[(p2[v1] >> 4 << 1) + 1] >> 12);
            data_ov008_020efe64[v1] = data_ov008_020efe64[v1] + (p1[v1] * data_02080304[p2[v1] >> 4 << 1] >> 12);
        }

        v1++;
        if (*q != 0) {
            *q = *q - 1;
        }
        q++;
    } while (v1 <= p->mUnk_01);
}

void func_ov008_020decbc(s32 a) {
    s32 v1 = 0;
    s32 v2;
    s32 v3;
    for (s32 i = 0; i < 4; i++) {
        if (data_ov008_020eeaa4[i].func_ov008_020dea8c() != 0 &&
            data_ov008_020eeaa4[i].func_ov008_020de9f0((u32) a) == 0) {
            if (v1 == 0) {
                v2 = data_ov008_020ef264[a];
                v3 = data_ov008_020ef464[a];
                v1 = 1;
            }
            data_ov008_020f0464[i][a] = data_ov008_020eeaa4[i].func_ov008_020de938(v2, v3, a, i);
        }
    }
}

void func_ov008_020dec88(s32 a) {
    for (s32 i = 0; i < 4; i++) {
        data_ov008_020eeaa4[i].func_ov008_020deb8c(a);
    }
}

Unk0204c9a4V data_ov008_020e9bf0 = {(UnkStruct_0201325c * (*) (void) ) func_ov008_020de6a8, 0x144, 4};

s32 func_ov008_020dec40(void) {
    for (s32 i = 0; i < 4; i++) {
        if (data_ov008_020eeaa4[i].func_ov008_020deaa0() != 0) {
            return i;
        }
    }
    return -1;
}

UnkStruct_020eeaa4::UnkStruct_020eeaa4() {}

UnkStruct_020eeaa4::~UnkStruct_020eeaa4() {}

void UnkStruct_020eeaa4::func_ov008_020dec04() {
    mUnk_00 = 8;
    mUnk_0c = 0;
    for (s32 i = 0; i < 4; i++) {
        mUnk_20[i] = 0;
    }
    mUnk_18 = -1;
}

void UnkStruct_020eeaa4::func_ov008_020deb8c(s32 a) {
    s32 v1 = data_ov008_020ee8dc[a].mUnk_00;
    s32 v2 = data_ov008_020ee8dc[a].mUnk_01;
    s32 v4 = v1 & 31;
    s32 v3 = v1 >> 5 & 3;
    if (v1 > v2) {
        return;
    }
    Unk020ee8dc *p = &data_ov008_020ee8dc[(s64) a];
    do {
        mUnk_20[v3] = mUnk_20[v3] | 1 << v4;
        v1++;
        v4++;
        if (v4 >= 32) {
            v4 = 0;
            v3++;
        }
    } while (v1 <= p->mUnk_01);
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

BOOL UnkStruct_020eeaa4::func_ov008_020deaa0() {
    return mUnk_0c == 0;
}

BOOL UnkStruct_020eeaa4::func_ov008_020dea8c() {
    return mUnk_0c == 1;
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

BOOL UnkStruct_020eeaa4::func_ov008_020de9f0(s32 a) {
    if ((mUnk_20[(a >> 5) & 3] & (1 << (a & 31))) == 0) {
        return 0;
    }
    return 1;
}

s32 UnkStruct_020eeaa4::func_ov008_020de938(s32 a, s32 b, s32 c, s32 d) {
    s32 v1 = mUnk_14;
    s32 v2 = mUnk_10;
    s32 v4 = a - v2;
    s32 v3 = b - v1;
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
    data_ov008_020f0064[d][c] = FX_Atan2Idx(v3, v4);
    return mUnk_08;
}

void UnkStruct_020eeaa4::func_ov008_020de914(s32 a) {
    s32 v1 = (a >> 5) & 3;
    mUnk_20[v1] = mUnk_20[v1] | (1 << (a & 31));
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

void func_ov008_020de72c(s32 a, s32 b, s32 c) {
    UnkStruct_02039208 v(a, b, 0x76543210);
    func_02012398(c, &v);
}

UnkStruct_020e9c00 *func_ov008_020de6a8(void) {
    return new UnkStruct_020e9c00();
}

s32 UnkStruct_020e9c00::TryInitOnCreate() {
    data_ov000_020caa3c = 0x1000;
    MTX_Identity43_(&data_ov000_020caa54);
    mUnk_ec.x = 0;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0;
    mUnk_fc.mUnk_04 = 0;
    mUnk_fc.mUnk_06 = 0;
    mUnk_fc.mUnk_08 = 0;
    UnkStruct_02039208 v(0, -0x1000, -0x1000);
    { UnkStruct_02039208 t = v.func_02045908(); }
    for (s32 i = 0; i < 4; i++) {
        {
            UnkStruct_02039208 w(v.x, v.y, v.z);
            func_ov000_020a3c40(i, &w);
        }
        data_ov000_020caa40[i] = 0x7fff;
    }
    NNS_G3dGlbLightVector(0, v.x, v.y, v.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbMaterialColorDiffAmb(0x2954, 0x18c6, 0);
    NNS_G3dGlbMaterialColorSpecEmi(0x20a, 0x38c6, 0);
    NNS_G3dGlbPolygonAttr(0, 0, 2, 0, 0x1c, 0x800);
    func_ov008_020de31c(0);
    data_02085a74 = 1;
    data_02085a78 = 0;
    AdvanceOnExecute();
    return 1;
}

s32 UnkStruct_020e9c00::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3i_LookAt_(func_ov008_020de424_inline(&mUnk_dc), func_ov008_020de424_inline(&mUnk_ec),
                func_ov008_020de424_inline(&mUnk_cc), 1, &mUnk_9c);
    Vec3 *c = func_ov008_020de424_inline(&mUnk_cc);
    Vec3 *b = func_ov008_020de424_inline(&mUnk_ec);
    Vec3 *a = func_ov008_020de424_inline(&mUnk_dc);
    NNS_G3dGlb.mCamPos = *a;
    NNS_G3dGlb.mCamUp = *b;
    NNS_G3dGlb.mCamTarget = *c;
    G3i_LookAt_(a, b, c, 0, &data_027e0114);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0xe8;
    return UnkStruct_020a3a5c::DrawObject();
}

s32 UnkStruct_020e9c00::AdvanceOnExecute() {
    NNS_G3dGeFlushBuffer();
    func_ov008_020de2a8();
    return 1;
}

void UnkStruct_020e9c00::func_ov008_020de404() {}

void UnkStruct_020e9c00::func_ov008_020de348() {
    UnkStruct_02039208 v = func_ov008_020de288(0, -0xc0000, 0);
    s32 d = v.x;
    s32 f = v.z;
    s32 e = v.y;
    mUnk_cc.x = d;
    mUnk_cc.y = e;
    mUnk_cc.z = f;
    UnkStruct_02039208 w(0, 0, 0x400000);
    s32 a = v.x + w.x;
    s32 b = v.y + w.y;
    s32 c = v.z + w.z;
    w.x = a;
    w.y = b;
    w.z = c;
    mUnk_dc.x = a;
    mUnk_dc.y = b;
    mUnk_dc.z = c;
    func_ov008_020de1dc(0xc0000, 0, 0, 0x100000);
}

void UnkStruct_020e9c00::func_ov008_020de31c(s32 a) {
    mUnk_120 = a;
    mUnk_108 = data_ov008_020ee888[a];
    mUnk_124 = 1;
}

void UnkStruct_020e9c00::func_ov008_020de2a8() {
    if (mUnk_124 != 0) {
        (this->*data_ov008_020ee890[mUnk_120])();
        mUnk_124 = 0;
    }
    (this->*mUnk_108)();
}

UnkStruct_02039208 UnkStruct_020e9c00::func_ov008_020de288(s32 a, s32 b, s32 c) {
    return UnkStruct_02039208(a, b, c);
}

void UnkStruct_020e9c00::func_ov008_020de1dc(s32 a, s32 b, s32 c, s32 d) {
    G3i_OrthoW_(a, b, c, d, 0x1000, 0x800000, 0x80000, 1, 0);
    G3i_OrthoW_(a, b, c, d, 0x1000, 0x800000, 0x80000, 0, &data_027e00d0);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0x50;
}

void (UnkStruct_020e9c00::*data_ov008_020ee890[])() = {&UnkStruct_020e9c00::func_ov008_020de404};
void (UnkStruct_020e9c00::*data_ov008_020ee888[])() = {&UnkStruct_020e9c00::func_ov008_020de348};
