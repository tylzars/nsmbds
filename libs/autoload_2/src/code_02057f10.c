#include "code_02057f10.h"
#include "code_01ffbcac.h"

extern NNSG3dGlb data_027e00c8;

MtxFx43 *func_02057ff0(void) {
    if ((data_027e00c8.mFlag & 8) == 0) {
        MTX_Inverse43(&data_027e00c8.mCameraMtx, &data_027e00c8.mInvCameraMtx);
        data_027e00c8.mFlag |= 8;
    }
    return &data_027e00c8.mInvCameraMtx;
}

void func_02057f90(void) {
    MTX_Concat43((MtxFx43 *) &data_027e00c8.mPrmBaseRot, &data_027e00c8.mCameraMtx, &data_027e00c8.mSrtCameraMtx);
    MTX_ScaleApply43(&data_027e00c8.mSrtCameraMtx, &data_027e00c8.mSrtCameraMtx, data_027e00c8.mPrmBaseScale.x,
                     data_027e00c8.mPrmBaseScale.y, data_027e00c8.mPrmBaseScale.z);
    MTX_Inverse43(&data_027e00c8.mSrtCameraMtx, &data_027e00c8.mInvSrtCameraMtx);
}

MtxFx43 *func_02057f50(void) {
    if ((data_027e00c8.mFlag & 0x80) == 0) {
        func_02057f90();
        data_027e00c8.mFlag |= 0x80;
    }
    return &data_027e00c8.mSrtCameraMtx;
}

MtxFx43 *func_02057f10(void) {
    if ((data_027e00c8.mFlag & 0x80) == 0) {
        func_02057f90();
        data_027e00c8.mFlag |= 0x80;
    }
    return &data_027e00c8.mInvSrtCameraMtx;
}
