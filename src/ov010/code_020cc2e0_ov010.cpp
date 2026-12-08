#include "ov010/code_020cd7e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "autoload_3/data_02085b10.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02066e98.h"
#include "code_01ff9010.h"
#include "code_01ffcedc.h"

inline Vector::Vector() {}

inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}
inline UnkStruct_020e5940::~UnkStruct_020e5940() {}

void HangingStrip::UpdateLengthScale() {
    s32 scale;
    s32 m;
    s32 scaleVelocity = mLengthScaleVelocity;
    scale = mLengthScale + scaleVelocity;
    if (mIsCappedAtTarget != 0) {
        if (mState == 2) {
            mState = 0;
            mSideOffset = 0;
        }
        m = mTargetLengthScale;
        if (scale > m) {
            scaleVelocity = (s32) ((s64) (-scaleVelocity) * 0xc00 + 0x800 >> 12);
            scale = m;
            if (mState == 1) {
                mState = 2;
                mSideOffset = 0x400;
            }
        }
        scaleVelocity += 0x20;
    } else {
        m = scaleVelocity;
        m += (s32) ((s64) (mTargetLengthScale - scale) * 12 + 0x800 >> 12);
        scaleVelocity = (s32) ((s64) m * 0xf85 + 0x800 >> 12);
    }
    mLengthScaleVelocity = scaleVelocity;
    mLengthScale = scale;
    mPointSpacing = (s32) ((s64) scale * mSpacingFactor + 0x800 >> 12);
}

void HangingStrip::UpdateOffsetsAndVelocities() {
    s32 *velocityPtr = mVelocities;
    s32 *curvaturePtr = mCurvatures;
    s32 *q = velocityPtr + 1;
    s32 *e = velocityPtr + 31;
    s32 *p = mOffsetsX;
    do {
        s32 y = p[1];
        s32 x = p[0];
        *q = *q + MUL_FIXED12_ROUNDED(y, -20) + MUL_FIXED12_ROUNDED(x - y, 0xcc);
        p++;
        q++;
    } while (q < e);
    s32 *qSecond;
    s32 *eSecond;
    s32 *pSecond;
    s32 *rSecond;
    *curvaturePtr = 0;
    qSecond = velocityPtr + 1;
    eSecond = velocityPtr + 30;
    pSecond = mOffsetsX;
    rSecond = curvaturePtr + 1;
    do {
        *qSecond += MUL_FIXED12_ROUNDED(pSecond[2] - pSecond[1], 0xcc);
        *rSecond = pSecond[0] / 2 + pSecond[2] / 2 - pSecond[1];
        pSecond++;
        qSecond++;
        rSecond++;
    } while (qSecond < eSecond);
    *rSecond = pSecond[0] - pSecond[1];
    if (mSideOffset != 0) {
        s32 g;
        s32 *s;
        s32 *z;
        s32 m;
        m = MUL_FIXED12_ROUNDED(mSideOffset, mPointSpacing);
        s = velocityPtr + 31;
        z = velocityPtr + 22;
        g = 0;
        while (s > z) {
            s32 h = data_02080304[(g >> 4) * 2 + 1];
            s--;
            s32 v = *s;
            s32 t = MUL_FIXED12_ROUNDED(m, h);
            v += t;
            if (t < 0) {
                if (t > v) {
                    v = t;
                }
            } else if (t < v) {
                v = t;
            }
            *s = v;
            g += 0x71c;
        }
    }
    s32 v1;
    s32 k;
    s32 *e3;
    s32 *q3;
    s32 *p3;
    s32 *r3;
    s32 v2;
    q3 = velocityPtr + 1;
    e3 = velocityPtr + 31;
    v1 = MUL_FIXED12_ROUNDED(mPointSpacing, 0xcc);
    k = 0xe66;
    v2 = 0;
    p3 = mOffsetsX;
    r3 = curvaturePtr + 1;
    do {
        s32 t = MUL_FIXED12_ROUNDED(*q3, k);
        if (t < 0) {
            if (p3[1] < 0) {
                if (t < -v1) {
                    t = -v1;
                }
            }
        } else if (p3[1] > 0) {
            if (t > v1) {
                t = v1;
            }
        }
        v1 += MUL_FIXED12_ROUNDED(mPointSpacing, 0xcc);
        *q3 = t;
        p3[1] = p3[1] + t;
        p3[1] = p3[1] + MUL_FIXED12_ROUNDED(*r3, 0x4cc);
        s32 d = p3[0] - p3[1];
        if (d < 0) {
            d = -d;
        }
        q3++;
        k += 12;
        v2 += d;
        p3++;
        r3++;
    } while (q3 < e3);
    u16 n = FX_Atan2Idx(v2, mPointSpacing * 30);
    mSpacingFactor = data_02080304[(n >> 4) * 2 + 1];
}

void HangingStrip::UpdateStripPointPairs() {
    s32 b = -0x78000;
    s32 a = mPointSpacing;
    PlaneVector *q = mStripPoints;
    s32 *p = mOffsetsX;
    PlaneVector *e = q + 62;
    do {
        s32 v = *(p++);
        q[0].mX = v + 0x1000;
        q[0].mY = b;
        q[1].mX = v - 0x1000;
        q[1].mY = b;
        q += 2;
        b -= a;
    } while (q < e);
}

void HangingStrip::FlushAndDrawStrip() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    s32 z = mTranslation.z;
    s32 y = mTranslation.y;
    s32 x = mTranslation.x;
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
    PlaneVector *p = mStripPoints;
    s32 f = p[0].mY + 0x80000;
    s32 g = p[0].mX;
    u16 h = (u16) ((s16) (f >> 6));
    reg_G3_VTX_16 = (u16) ((s16) (g >> 6)) | (h << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = (u16) ((s16) (p[1].mX >> 6)) | (h << 16);
    PlaneVector *e = p + 62;
    while (p < e) {
        s32 a = p[0].mX;
        s32 b = p[0].mY;
        reg_G3_VTX_XY = (u16) ((s16) (a >> 6)) | ((u16) ((s16) (b >> 6)) << 16);
        s32 c = p[1].mX;
        s32 d = p[1].mY;
        reg_G3_VTX_XY = (u16) ((s16) (c >> 6)) | ((u16) ((s16) (d >> 6)) << 16);
        p += 2;
    }
    reg_G3_END_VTXS = 0;
}

void HangingStrip::InitAtPosition(Vector *position, u8 b) {
    mIsCappedAtTarget = b;
    s32 y = position->y + 0x78000;
    s32 z = position->z;
    s32 x = position->x;
    mTranslation.x = x;
    mTranslation.y = y;
    mTranslation.z = z;
    MIi_CpuClear32(0, mOffsetsX, 0x7c);
    MIi_CpuClear32(0, mVelocities, 0x7c);
    MIi_CpuClear32(0, mCurvatures, 0x7c);
    mSideOffset = 0;
    mPointSpacing = 0x1000;
    mLengthScaleVelocity = 0;
    mLengthScale = 0x1000;
    mTargetLengthScale = 0x1000;
    mSpacingFactor = 0x1000;
    mUnk_488 = 0;
    mState = 1;
    UpdateStripPointPairs();
    mDrawFunc = &HangingStrip::FlushAndDrawStrip;
}

void HangingStrip::Update() {
    UpdateLengthScale();
    UpdateOffsetsAndVelocities();
    UpdateStripPointPairs();
}

void HangingStrip::GetPointPastEndAndAngle(s32 *outX, s32 *outY, u16 *outAngle, s32 distance) {
    PlaneVector *p = mStripPoints;
    u16 angle = FX_Atan2Idx(p[61].mX - p[51].mX, p[51].mY - p[61].mY);
    s32 e;
    s32 f;
    *outAngle = angle;
    s32 i = angle >> 4;
    s32 s = data_02080304[i * 2];
    s32 k = data_02080304[i * (u32) 2 + 1];
    e = (p[61].mX + p[60].mX >> 1) + ((s32) ((s64) distance * s + 0x800 >> 12) << 3);
    *outX = e + mTranslation.x;
    s32 neg14 = -p[61].mY;
    f = -(neg14 + ((u32) (distance * (s64) k + 0x800 >> 12) << 3));
    *outY = f + mTranslation.y;
}

void HangingStrip::Draw() {
    (this->*mDrawFunc)();
}

void HangingStrip::StartLengthShrink() {
    mLengthScaleVelocity = -0x100;
    mState = 1;
}
