#include "code_02057f10.h"
#include "code_01ffbcac.h"
#include "code_0205803c.h"

MtxFx43 *NNS_G3dGlbGetInvV(void) {
    if ((NNS_G3dGlb.mFlag & 8) == 0) {
        MTX_Inverse43(&NNS_G3dGlb.mCameraMtx, &NNS_G3dGlb.mInvCameraMtx);
        NNS_G3dGlb.mFlag |= 8;
    }
    return &NNS_G3dGlb.mInvCameraMtx;
}

void calcSrtCameraMtx_(void) {
    MTX_Concat43((MtxFx43 *) &NNS_G3dGlb.mPrmBaseRot, &NNS_G3dGlb.mCameraMtx, &NNS_G3dGlb.mSrtCameraMtx);
    MTX_ScaleApply43(&NNS_G3dGlb.mSrtCameraMtx, &NNS_G3dGlb.mSrtCameraMtx, NNS_G3dGlb.mPrmBaseScale.x,
                     NNS_G3dGlb.mPrmBaseScale.y, NNS_G3dGlb.mPrmBaseScale.z);
    MTX_Inverse43(&NNS_G3dGlb.mSrtCameraMtx, &NNS_G3dGlb.mInvSrtCameraMtx);
}

MtxFx43 *NNS_G3dGlbGetWV(void) {
    if ((NNS_G3dGlb.mFlag & 0x80) == 0) {
        calcSrtCameraMtx_();
        NNS_G3dGlb.mFlag |= 0x80;
    }
    return &NNS_G3dGlb.mSrtCameraMtx;
}

MtxFx43 *NNS_G3dGlbGetInvWV(void) {
    if ((NNS_G3dGlb.mFlag & 0x80) == 0) {
        calcSrtCameraMtx_();
        NNS_G3dGlb.mFlag |= 0x80;
    }
    return &NNS_G3dGlb.mInvSrtCameraMtx;
}
