#include "ov009/code_020cc2e0_ov009.h"
#include "main/code_020119e8.h"
#include "ov009/code_020cd84c.h"
#include "ov009/code_020cecec.h"
#include "ov009/code_020d0210_ov009.h"
#include "ov009/code_020d16b0.h"
#include "ov009/code_020d2c04.h"
#include "registers.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02085bc0.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208596c.h"
#include "autoload_3/data_0208b4e8.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02087650.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02006b64.h"
#include "main/code_02013c00.h"
#include "ov000/code_020ac7bc.h"
#include "code_02062ac8.h"
#include "code_020580c4.h"
#include "code_01ff9010.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}
inline UnkStruct_020dab3c::~UnkStruct_020dab3c() {}

static inline Vec3 *func_ov009_020d3a94_inline(UnkStruct_02039208 *p) {
    return p;
}

static inline void func_ov009_020daaec_inline1(UnkStruct_02039208 &v) {
    v.func_02045908();
}

static inline void func_ov009_020daaec_inline2(s32 a, const UnkStruct_02039208 &v) {
    UnkStruct_02039208 x(v.x, v.y, v.z);
    func_ov000_020a3c40(a, &x);
}

Unk0204c9a4V data_ov009_020daadc = {func_ov009_020d3d74, 0x143, 3};

UnkStruct_0201325c *func_ov009_020d3d74(void) {
    return new UnkStruct_020daaec();
}

s32 UnkStruct_020daaec::TryInitOnCreate() {
    data_ov000_020caa3c = 0x1000;
    MTX_Identity43_(&data_ov000_020caa54);
    mCamUp.x = 0;
    mCamUp.y = 0x1000;
    mCamUp.z = 0;
    mUnk_fc.mUnk_04 = 0;
    mUnk_fc.mUnk_06 = 0;
    mUnk_fc.mUnk_08 = 0;
    UnkStruct_02039208 v(0, -0x1000, -0x1000);
    func_ov009_020daaec_inline1(v);
    for (s32 i = 0; i < 4; i++) {
        func_ov009_020daaec_inline2(i, v);
        data_ov000_020caa40[i] = 0x7fff;
    }
    NNS_G3dGlbLightVector(0, v.x, v.y, v.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbMaterialColorDiffAmb(0x2954, 0x18c6, 0);
    NNS_G3dGlbMaterialColorSpecEmi(0x20a, 0x38c6, 0);
    NNS_G3dGlbPolygonAttr(0, 0, 2, 0, 0x1c, 0x800);
    data_02085a74 = 1;
    data_02085a78 = 0;
    s32 a = data_ov000_020cad94[0] & ~0xfff;
    mCamTarget = UnkStruct_02039208(data_ov000_020cae1c[0] & ~0xfff, -(a + data_ov000_020cad8c[0]), 0);
    SetOrthoProjection(data_ov000_020cad8c[0], 0, 0, data_ov000_020cada4[0]);
    AdvanceOnExecute();
    return 1;
}

s32 UnkStruct_020daaec::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3i_LookAt_(func_ov009_020d3a94_inline(&mCamPos), func_ov009_020d3a94_inline(&mCamUp),
                func_ov009_020d3a94_inline(&mCamTarget), 1, &mUnk_9c);
    Vec3 *c = func_ov009_020d3a94_inline(&mCamTarget);
    Vec3 *b = func_ov009_020d3a94_inline(&mCamUp);
    Vec3 *a = func_ov009_020d3a94_inline(&mCamPos);
    NNS_G3dGlb.mCamPos = *a;
    NNS_G3dGlb.mCamUp = *b;
    NNS_G3dGlb.mCamTarget = *c;
    G3i_LookAt_(a, b, c, 0, &data_027e0114);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0xe8;
    return UnkStruct_020a3a5c::DrawObject();
}

s32 UnkStruct_020daaec::AdvanceOnExecute() {
    NNS_G3dGeFlushBuffer();
    UnkStruct_02039208 w;
    w.x = 0;
    w.y = 0;
    w.z = 0x400000;
    UnkStruct_02039208 &v = mCamTarget;
    w.x = w.x + v.x;
    w.y = w.y + v.y;
    w.z = w.z + v.z;
    mCamPos.func_ov010_02105640_inline(w.x, w.y, w.z);
    return 1;
}

void UnkStruct_020daaec::SetOrthoProjection(s32 a, s32 b, s32 c, s32 d) {
    G3i_OrthoW_(a, b, c, d, 0x1000, 0x800000, 0x80000, 1, 0);
    G3i_OrthoW_(a, b, c, d, 0x1000, 0x800000, 0x80000, 0, &data_027e00d0);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0x50;
}
