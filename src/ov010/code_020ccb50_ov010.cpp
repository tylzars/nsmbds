#include "ov010/code_020cd7e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_2/code_02045760.h"
#include "registers.h"
#include "code_01ffc918.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}

inline UnkStruct_02123d10::~UnkStruct_02123d10() {}

void UnkStruct_020cd5c8::func_ov010_020cd420() {
    s32 i = mUnk_a4 >> 4;
    s32 r = mUnk_a0;
    s32 k;
    s64 s = data_02080304[(s32) (i * 2)];
    k = (s64) data_02080304[i * 2 + 1];
    mEndOffset.mUnk_04 = (s32) ((s64) ((s64) r) * k + 0x800 >> 12);
    mEndOffset.mUnk_08 = (s32) ((s64) r * s + 0x800 >> 12);
    s32 w = mUnk_9c >> 1;
    s32 q = (s32) ((s64) w * (s64) w + 0x800 >> 12) - (s32) ((r >> 1) * (s64) (r >> 1) + 0x800 >> 12);
    if (q < 0) {
        q = 0;
    }
    s32 v = FX_Sqrt(q);
    if (mUnk_a6 & 1) {
        v = -v;
    }
    mControlPoints[1].mUnk_04 = (s32) ((s64) v * s + 0x800 >> 12);
    mControlPoints[1].mUnk_08 = (s32) ((s64) v * -k + 0x800 >> 12);
    mControlPoints[1].mUnk_04 = mControlPoints[1].mUnk_04 + (mEndOffset.mUnk_04 >> 1);
    mControlPoints[1].mUnk_08 = mControlPoints[1].mUnk_08 + (mEndOffset.mUnk_08 >> 1);
    mControlPoints[0].mUnk_04 = -mControlPoints[1].mUnk_04;
    mControlPoints[0].mUnk_08 = -mControlPoints[1].mUnk_08;
    {
        UnkStruct_020391e8 g = ComputePairDifference(&mEndOffset, &mControlPoints[1].mUnk_04);
        mControlPoints[2].mUnk_04 = g.mUnk_04;
        mControlPoints[2].mUnk_08 = g.mUnk_08;
    }
    mControlPoints[2].mUnk_04 = mControlPoints[2].mUnk_04 << 1;
    mControlPoints[2].mUnk_08 = mControlPoints[2].mUnk_08 << 1;
    mControlPoints[2].mUnk_04 = mControlPoints[2].mUnk_04 + mControlPoints[1].mUnk_04;
    mControlPoints[2].mUnk_08 = mControlPoints[2].mUnk_08 + mControlPoints[1].mUnk_08;
}

void UnkStruct_020cd5c8::func_ov010_020cd400(s32 a, s32 b, u16 c, s32 d) {
    mUnk_9c = a;
    mUnk_a0 = b;
    mUnk_a4 = c;
    mUnk_a6 = d;
    func_ov010_020cd420();
}

void UnkStruct_020cd5c8::DrawCurveStripAt(UnkStruct_02039208 *position) {
    UnkStruct_020391e8 *e =
        WriteCurveFromControlPoints((UnkStruct_020391e8 *) this, &mControlPoints[3], &mControlPoints[3], 8, 0x200);
    s32 z = position->z;
    s32 y = position->y;
    s32 x = position->x;
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_BEGIN_VTXS = 3;
    UnkStruct_020391e8 *p = &mControlPoints[3];
    s32 x0 = p->mUnk_04;
    s32 f = x0 + 0x1000;
    s32 g = p->mUnk_08 + 0x80000;
    u16 h = (u16) ((s16) (g >> 6));
    reg_G3_VTX_16 = (u16) ((s16) (f >> 6)) | (h << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = (u16) ((s16) ((x0 - 0x1000) >> 6)) | (h << 16);
    while (p < e) {
        s32 u = p->mUnk_04 + 0x1000;
        u16 k = (u16) ((s16) (p->mUnk_08 >> 6));
        reg_G3_VTX_XY = (u16) ((s16) (u >> 6)) | (k << 16);
        reg_G3_VTX_XY = (u16) ((s16) ((u - 0x2000) >> 6)) | (k << 16);
        p++;
    }
    reg_G3_END_VTXS = 0;
}

void UnkStruct_020ccb50::DrawCurveStrip() {
    UnkStruct_020391e8 *e =
        WriteCurveFromControlPoints(mControlPoints, &mControlPoints[4], &mControlPoints[4], 4, 0x400);
    reg_G3_BEGIN_VTXS = 3;
    UnkStruct_020391e8 *p = &mControlPoints[4];
    s32 a = p->mUnk_04 + 0x1000;
    s32 y = p->mUnk_08 + 0x80000;
    u16 h = (u16) ((s16) (y >> 5));
    reg_G3_VTX_16 = (u16) ((s16) (a >> 5)) | (h << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = (u16) ((s16) ((a - 0x2000) >> 5)) | (h << 16);
    do {
        s32 u = p->mUnk_04 + 0x1000;
        u16 g = (u16) ((s16) (p->mUnk_08 >> 5));
        reg_G3_VTX_XY = (u16) ((s16) (u >> 5)) | (g << 16);
        reg_G3_VTX_XY = (u16) ((s16) ((u - 0x2000) >> 5)) | (g << 16);
        p++;
    } while (p < e);
    reg_G3_END_VTXS = 0;
}

void UnkStruct_020ccb50::func_ov010_020cd09c() {
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_VTX_16 = 0x40000080;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = 0x4000ff80;
    u16 h = (s16) (mOffset.y >> 5);
    reg_G3_VTX_XY = (u16) ((s16) ((mOffset.x - 0x1000) >> 5)) | (h << 16);
    reg_G3_VTX_XY = (u16) ((s16) ((mOffset.x + 0x1000) >> 5)) | (h << 16);
    reg_G3_END_VTXS = 0;
}

void UnkStruct_020ccb50::NopUpdate() {}

void UnkStruct_020ccb50::func_ov010_020ccfc0() {
    s32 a = mUnk_cc + 0x400;
    s32 c = mUnk_d4;
    if (a > 0x4000) {
        a = 0x4000;
    }
    s32 b = mUnk_d0 + a;
    if (b >= c) {
        a = MUL_FIXED12_ROUNDED(a, -0xc00);
        b = c;
    }
    mUnk_d0 = b;
    mUnk_cc = a;
    s32 i = (u16) (mUnk_dc - 0x4000) >> 4;
    mOffset.x = MUL_FIXED12_ROUNDED(b, data_02080304[i * 2 + 1]);
    mOffset.y = MUL_FIXED12_ROUNDED(b, data_02080304[i * 2]);
}

void UnkStruct_020ccb50::func_ov010_020ccf1c() {
    u16 n = mUnk_de + 0x400;
    s32 i = n >> 4;
    mUnk_de = n;
    u32 m = (u32) (data_02080304[i * 2] << 13) >> 16;
    s32 j = (u16) (m - 0x4000) >> 4;
    mUnk_dc = m;
    mUnk_d0 = mUnk_d4;
    s32 d = mUnk_d0;
    mOffset.x = MUL_FIXED12_ROUNDED(d, data_02080304[j * 2 + 1]);
    mOffset.y = MUL_FIXED12_ROUNDED(d, data_02080304[j * 2]);
}

void UnkStruct_020ccb50::func_ov010_020cccf8() {
    u16 q = 0x4000;
    u16 e = mUnk_e0;
    u16 d = q;
    d -= e;
    d >>= 4;
    d += 0x40;
    u16 n = e + d;
    if (n >= 0x4000) {
        mFinished = 1;
        mUpdateFunc = &UnkStruct_020ccb50::NopUpdate;
        n = q;
    }
    s32 i = (u16) (n - 0x4000) >> 4;
    mUnk_e0 = n;
    UnkStruct_020391e8 r(MUL_FIXED12_ROUNDED(mUnk_d8, data_02080304[i * 2 + 1]),
                         MUL_FIXED12_ROUNDED(mUnk_d8, data_02080304[i * 2]));
    mControlPoints[0].mUnk_04 = -r.mUnk_04 >> 1;
    mControlPoints[0].mUnk_08 = -r.mUnk_08 >> 1;
    UnkStruct_020391e8 *p = mControlPoints;
    UnkStruct_020391e8 *e1 = &mControlPoints[3];
    do {
        p[1].mUnk_04 = p[0].mUnk_04;
        p[1].mUnk_08 = p[0].mUnk_08;
        p[1].mUnk_04 += r.mUnk_04;
        p[1].mUnk_08 += r.mUnk_08;
        r.mUnk_04 = -r.mUnk_04;
        p++;
    } while (p < e1);
    s32 j = mUnk_dc >> 4;
    s32 v2 = data_02080304[j * 2 + 1];
    s32 v1 = data_02080304[j * 2];
    UnkStruct_020391e8 *p2 = mControlPoints;
    UnkStruct_020391e8 *e2 = &mControlPoints[4];
    do {
        UnkStruct_020391e8 w(MUL_FIXED12_ROUNDED(p2->mUnk_04, v2) - MUL_FIXED12_ROUNDED(p2->mUnk_08, v1),
                             MUL_FIXED12_ROUNDED(p2->mUnk_04, v1) + MUL_FIXED12_ROUNDED(p2->mUnk_08, v2));
        *p2 = w;
        p2++;
    } while (p2 < e2);
    mDrawFunc = &UnkStruct_020ccb50::DrawCurveStrip;
}

void UnkStruct_020ccb50::InitAtPosition(UnkStruct_02039208 *position) {
    mPosition.x = position->x;
    mPosition.y = position->y;
    mPosition.z = position->z;
    mOffset.x = 0;
    mOffset.y = 0;
    mOffset.z = 0;
    mUpdateFunc = &UnkStruct_020ccb50::NopUpdate;
    mDrawFunc = &UnkStruct_020ccb50::func_ov010_020cd09c;
    mUnk_cc = 0;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_dc = 0;
    mUnk_de = 0;
    mUnk_e0 = 0;
    mFinished = 0;
}

void UnkStruct_020ccb50::Update() {
    (this->*mUpdateFunc)();
}

void UnkStruct_020ccb50::FlushAndDraw() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    s32 z = mPosition.z;
    s32 y = mPosition.y;
    s32 x = mPosition.x;
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_TEXIMAGE_PARAM = 0;
    (this->*mDrawFunc)();
}

UnkStruct_02039208 UnkStruct_020ccb50::GetOffsetPosition() {
    return ComputeVectorSum(&mOffset, &mPosition);
}

void UnkStruct_020ccb50::func_ov010_020ccb50() {
    mUnk_d8 = mUnk_d0 >> 1;
    mUpdateFunc = &UnkStruct_020ccb50::func_ov010_020cccf8;
}
