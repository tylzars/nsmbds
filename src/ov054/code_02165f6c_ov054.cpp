#include "ov054/code_02165f6c_ov054.h"
#include "ov054/code_021665f0_ov054.h"
#include "main/code_02025a44.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "ov000/code_020b16a0.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f3860.h"
#include "ov054/unk_types.h"
#include "registers.h"
#include "code_02066e98.h"

extern "C" const u16 gRippleAnglesPerCall[4] = {0x1000, 0x800, 0xaaa, 0};

inline Vector::Vector() {}

static inline u16 func_ov054_021665f0_inline(SurfaceWaves *a) {
    return a->mFirstAngle;
}

void Ripple::DecayHeights() {
    s32 *v1 = &mHeights[0];
    s32 *v2 = &mHeights[64];
    do {
        *v1 -= *v1 >> 4;
        v1++;
    } while (v1 < v2);
}

void Ripple::PushSampleAndDecayHeights() {
    s32 sine = data_02080304[(mAngle >> 4) * 2];
    s32 headIndex = mHeadIndex & 0x3f;
    mHeights[headIndex] = MUL_FIXED12_ROUNDED(sine, mAmplitude);
    mHeadIndex = (headIndex + 1) & 0x3f;
    DecayHeights();
}

void Ripple::NopHandler() {}

void Ripple::AdvanceActive() {
    mTimer -= 1;
    if (mTimer == 0) {
        mHandlerFunc = &Ripple::NopHandler;
        return;
    }
    mAmplitude -= mAmplitude >> 3;
    mAngle += mAnglePerCall;
    PushSampleAndDecayHeights();
}

extern "C" const u32 gRippleAmplitudes[4] = {0x8000, 0x10000, 0x20000, 0x40000};

void Ripple::ResetAnglePerCallAndStop(u8 b) {
    mAnglePerCall = gRippleAnglesPerCall[b];
    mHandlerFunc = &Ripple::NopHandler;
}

void Ripple::AdvanceHandlerFunc() {
    (this->*mHandlerFunc)();
}

void Ripple::StartAtPosition(s32 b, u32 c) {
    MIi_CpuClear32(0, this, 0x100);
    mHandlerFunc = &Ripple::AdvanceActive;
    mPosX = b;
    mAmplitude = c;
    mAngle = mAnglePerCall;
    mTimer = 0x60;
    mHeadIndex = 0;
    PushSampleAndDecayHeights();
}

void SurfaceWaves::AddSineWaves(s32 b) {
    const WaveParameters *parameters = mParameters;
    u16 firstAngle = func_ov054_021665f0_inline(this) + (u16) (((s64) b * parameters->mFirstAngleScale + 0x800 >> 12));
    s32 *v4 = &mStrip.mColumnHeights[0];
    s32 *v8 = v4 + 0xe0;
    do {
        s32 v10 = data_02080304[(firstAngle >> 4) * 2];
        *v4 += (s32) ((s64) v10 * parameters->mFirstAmplitude + 0x800 >> 12);
        firstAngle += parameters->mFirstAnglePerColumn;
        v4++;
    } while (v4 < v8);
    u16 secondAngle = mSecondAngle + (u16) (((s64) b * parameters->mSecondAngleScale + 0x800 >> 12));
    s32 *v6 = &mStrip.mColumnHeights[0];
    s32 *v9 = v6 + 0xe0;
    do {
        s32 v11 = data_02080304[(secondAngle >> 4) * 2];
        *v6 += (s32) ((s64) v11 * parameters->mSecondAmplitude + 0x800 >> 12);
        secondAngle += parameters->mSecondAnglePerColumn;
        v6++;
    } while (v6 < v9);
}

void SurfaceWaves::ClampColumnHeights() {
    WaveStrip *v3 = &mStrip;
    s32 *v1 = &v3->mColumnHeights[0];
    s32 *v4 = &v3->mColumnHeights[224];
    do {
        s32 v2 = *v1;
        if (v2 > 0x40000) {
            *v1 = 0x40000;
        } else if (v2 < -0x40000) {
            *v1 = -0x40000;
        } else if (v2 <= 0x800 && v2 >= -0x800) {
            *v1 = 0;
        }
        v1++;
    } while (v1 < v4);
}

void SurfaceWaves::SetupRowOrHalt(UnkStruct_02018b68 *b, u32 c) {
    if (c >= 3) {
        HaltWithRegisters();
    }
    const WaveParameters *row = &gWaveParameters[c];
    mParameters = row;
    mHorizontalShift = 0;
    mStrip.ResetImages(b, row->mImageFrameCounts);
    u8 anglePerCallIndex = mParameters->mRippleAnglePerCallIndex;
    Ripple *ripple = &mRipples[0];
    do {
        ripple->ResetAnglePerCallAndStop(anglePerCallIndex);
        ripple++;
    } while (ripple < &mRipples[8]);
    mFirstAngle = 0;
    mSecondAngle = 0;
    mNextRipple = 0;
}

void SurfaceWaves::Advance() {
    Ripple *v2 = &mRipples[0];
    const WaveParameters *v1 = mParameters;
    u16 b;
    b = v1->mFirstAnglePerCall;
    mFirstAngle -= b;
    mSecondAngle -= v1->mSecondAnglePerCall;
    mStrip.AdvanceImage();
    Ripple *v3 = &mRipples[8];
    do {
        v2->AdvanceHandlerFunc();
        v2++;
    } while (v2 < v3);
}

void SurfaceWaves::UpdateColumnHeights(Vector *b, Vector *c) {
    MIi_CpuClear32(0, &mStrip, 0x380);
    AddSineWaves(c->x + mHorizontalShift);
    Ripple *v1 = &mRipples[0];
    Ripple *v9 = &mRipples[8];
    do {
        BOOL v10 = v1->mHandlerFunc == &Ripple::NopHandler;
        if (v10 == 0) {
            Vector v2(v1->mPosX, b->y, b->z);
            func_ov000_020a04c0(&v2, 0, 1);
            v2.x -= c->x;
            s32 v3 = v2.x >> 13;
            s32 v5 = 0;
            s32 v4 = v1->mHeights[(v1->mHeadIndex - 1) & 0x3f];
            if ((u32) v3 < 0xe0) {
                mStrip.mColumnHeights[v3] += v4;
            }
            v5--;
            s32 v6 = v3;
            s32 v7 = v3;
            do {
                v6++;
                s32 v8 = v1->mHeights[((v1->mHeadIndex - 1) + v5) & 0x3f];
                if ((u32) v6 < 0xe0) {
                    mStrip.mColumnHeights[v6] += v8;
                }
                v7--;
                if ((u32) v7 < 0xe0) {
                    mStrip.mColumnHeights[v7] += v8;
                }
                v5--;
            } while (v5 > -0x40);
        }
        v1++;
    } while (v1 < v9);
}

void SurfaceWaves::Draw(Vector *b, s32 c) {
    Vector v1;
    v1.x = b->x;
    v1.y = b->y;
    v1.z = b->z;
    v1.x &= -0x10000;
    Vector v2 = v1;
    func_ov000_020a04c0(&v2, 0, 1);
    if (data_02085a98 == 1) {
        v2.x = -0x10000;
    }
    UpdateColumnHeights(&v1, &v2);
    ClampColumnHeights();
    mStrip.Draw(&v2, c, mParameters->mTextureScale);
}

void SurfaceWaves::AddRipple(s32 b, u32 c) {
    if (c >= 4) {
        return;
    }
    s32 rippleIndex = mNextRipple & 7;
    mRipples[rippleIndex].StartAtPosition(b, gRippleAmplitudes[c]);
    mNextRipple = rippleIndex + 1;
}

const WaveParameters gWaveParameters[3] = {{1092, 2114, 0xd00, 0x888, 0xd00, 0x1084, 0x6ee, 0xf632, 0x1000, 4, 0},
                                           {1236, 2520, 0x1f00, 0x9a9, 0x1a00, 0x13b1, 0x26a, 0xfd8a, 0xc00, 6, 1},
                                           {1024, 1927, 0x1900, 0x800, 0x1900, 0xf0f, 0x280, 0xfcb5, 0x1000, 4, 2}};

void WaveStrip::CopyImageParams(UnkStruct_02018b68 *b) {
    u32 *v1 = &mImageParams[0];
    for (u32 v2 = 0; v2 < 8; v2++) {
        *v1++ = b->GetTexImageParam(v2) | 0x10000;
    }
    mTextureParams.mTexPlttBase = b->GetPlttBase(0);
}

void WaveStrip::ResetImages(UnkStruct_02018b68 *b, u8 c) {
    mImageFrameCounts = c;
    CopyImageParams(b);
    mCurrentImageParam = &mImageParams[0];
    mTextureParams.mTexImageParam = mImageParams[0];
    mImageTimer = c;
}

void WaveStrip::AdvanceImage() {
    mImageTimer -= 1;
    if (mImageTimer != 0) {
        return;
    }
    mImageTimer = mImageFrameCounts;
    u32 *v1 = mCurrentImageParam + 1;
    if (v1 == &mImageParams[8]) {
        v1 = &mImageParams[0];
    }
    mCurrentImageParam = v1;
    mTextureParams.mTexImageParam = *v1;
}

void WaveStrip::Draw(Vector *b, u32 c, s32 d) {
    s32 v1 = b->z;
    s32 v2 = b->y;
    s32 v3 = b->x;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v1;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    SetDifAmbAndSpeEmi();
    reg_G3_POLYGON_ATTR = 0x4000080 | (c << 16);
    ResetTextureMatrix();
    TextureParams *v15 = &mTextureParams;
    SetTexImageParamAndPlttBase(v15);
    reg_G3_BEGIN_VTXS = 3;
    s32 v4 = (mColumnHeights[0] + 0x800) & -0x1000;
    u16 v5 = v4 << 10 >> 16;
    u16 v6 = MUL_FIXED12_ROUNDED(v4 + 0x1e0000, d) << 8 >> 16;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = v5 << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = v6 << 16;
    reg_G3_VTX_XY = 0x88000000;
    s32 *v7 = &mColumnHeights[1];
    s32 v8 = 0x80;
    s32 v9 = 0x20;
    do {
        s32 v10 = (*v7 + 0x800) & -0x1000;
        u16 v11 = (s16) v9;
        u16 v12 = v10 << 10 >> 16;
        u16 v13 = (s16) v8;
        reg_G3_TEXCOORD = v11;
        reg_G3_VTX_XY = v13 | v12 << 16;
        u16 v14 = MUL_FIXED12_ROUNDED(v10 + 0x1e0000, d) << 8 >> 16;
        reg_G3_TEXCOORD = v11 | v14 << 16;
        reg_G3_VTX_XY = v13 | 0x88000000;
        v7++;
        v8 += 0x80;
        v9 += 0x20;
    } while (v7 < (s32 *) v15);
    reg_G3_END_VTXS = 0;
}
