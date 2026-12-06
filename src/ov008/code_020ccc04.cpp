#include "ov008/code_020cc2e0_ov008.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"
#include "main/code_02013c00.h"
#include "ov008/unk_types.h"
#include "code_01ffbcac.h"
#include "code_02062ac8.h"
#include "code_02055adc.h"
#include "code_0204430c.h"
#include "code_020580c4.h"
#include "code_02062f5c.h"
#include "code_01ff9010.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}
inline UnkStruct_020e5940::~UnkStruct_020e5940() {}

UnkStruct_020e58f0 *func_ov008_020cd2c0(void) {
    return new UnkStruct_020e58f0();
}

s32 UnkStruct_020e58f0::TryInitOnCreate() {
    data_ov000_020caa3c = 0x1000;
    MTX_Identity43_(&data_ov000_020caa54);
    mUnk_ec.x = 0;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0;
    mUnk_fc.mUnk_04 = 0;
    mUnk_fc.mUnk_06 = 0;
    mUnk_fc.mUnk_08 = 0;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_dc.x = 0;
    mUnk_dc.y = 0x40000;
    mUnk_dc.z = 0x100000;
    UnkStruct_02039208 v(-0x1000, -0x3a0, -0x1000);
    for (s32 i = 0; i < 4; i++) {
        {
            UnkStruct_02039208 w(v.x, v.y, v.z);
            func_ov000_020a3c40(i, &w);
        }
        data_ov000_020caa40[i] = 0x7fff;
    }
    NNS_G3dGlbLightVector(0, v.x, v.y, v.z);
    NNS_G3dGlbLightVector(1, v.x, v.y, v.z);
    NNS_G3dGlbLightVector(2, v.x, v.y, v.z);
    NNS_G3dGlbLightVector(3, v.x, v.y, v.z);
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
    AdvanceOnExecute();
    return 1;
}

static inline Vec3 *func_ov008_020ccf6c_inline(UnkStruct_02039208 *p) {
    return p;
}

s32 UnkStruct_020e58f0::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3i_LookAt_(func_ov008_020ccf6c_inline(&mUnk_dc), func_ov008_020ccf6c_inline(&mUnk_ec),
                func_ov008_020ccf6c_inline(&mUnk_cc), 1, &mUnk_9c);
    Vec3 *c = func_ov008_020ccf6c_inline(&mUnk_cc);
    Vec3 *b = func_ov008_020ccf6c_inline(&mUnk_ec);
    Vec3 *a = func_ov008_020ccf6c_inline(&mUnk_dc);
    NNS_G3dGlb.mCamPos = *a;
    NNS_G3dGlb.mCamUp = *b;
    NNS_G3dGlb.mCamTarget = *c;
    G3i_LookAt_(a, b, c, 0, &data_027e0114);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0xe8;
    return UnkStruct_020a3a5c::DrawObject();
}

static inline void func_ov008_020ccd7c_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

s32 UnkStruct_020e58f0::AdvanceOnExecute() {
    UnkStruct_02039208 a;
    UnkStruct_02039208 b;
    NNS_G3dGeFlushBuffer();
    func_ov008_020cccd4();
    if ((data_02087650[data_02087634].mDownBits & 0x100) != 0 ||
        (data_02087650[data_02087634].mDownBits & 0x200) != 0) {
        u16 j = data_02087650[data_02087634].mDownBits;
        if ((data_02087650[data_02087634].mDownBits & 0x200) != 0) {
            j = data_02087650[data_02087634].mPressedBits;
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
    a.x = 0;
    a.y = 0;
    a.z = 0;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    b.x = 0;
    b.y = 0;
    b.z = mUnk_118;
    mUnk_fc.mUnk_04 = mUnk_11c;
    mUnk_fc.mUnk_06 = 0;
    mUnk_fc.mUnk_08 = 0;
    func_02044774(&data_0208b6e8, mUnk_fc.mUnk_04, mUnk_fc.mUnk_06, mUnk_fc.mUnk_08);
    MTX_MultVec43(&b, &data_0208b6e8, &b);
    VEC_Add(OFFSET_PTR(Vec3, &b, 4), &a, OFFSET_PTR(Vec3, &b, 4));
    func_ov008_020ccd7c_inline(&mUnk_dc, b.x, b.y, b.z);
    func_02062f5c(0x2c7, 0xfc2, 0x1555, 0x1000, 0x800000, 0x1000, 1, 0);
    func_02062f5c(0x2c7, 0xfc2, 0x1555, 0x1000, 0x800000, 0x1000, 0, &data_027e00d0);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0x50;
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

inline UnkStruct_020e58f0::~UnkStruct_020e58f0() {}

static inline void (UnkStruct_020e58f0::*data_ov008_020e58e0_inline())() {
    return &UnkStruct_020e58f0::func_ov008_020ccd74;
}
static inline void (UnkStruct_020e58f0::*data_ov008_020e58d8_inline())() {
    return &UnkStruct_020e58f0::func_ov008_020ccd78;
}
Unk0204c9a4V data_ov008_020e58d0 = {(UnkStruct_0201325c * (*) (void) ) func_ov008_020cd2c0, 0x13e, 1};

void (UnkStruct_020e58f0::*data_ov008_020ee34c[])() = {data_ov008_020e58d8_inline()};
void (UnkStruct_020e58f0::*data_ov008_020ee344[])() = {data_ov008_020e58e0_inline()};
