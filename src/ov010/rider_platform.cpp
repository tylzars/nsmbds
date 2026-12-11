#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e9620.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/rider_platform.h"

inline Vector::Vector() {}

ProcessKindRecord gWavePlatformRecord = {{CreateWavePlatform, 0xb0, 0xd7}, LoadThreePartQuadTextureFile};

inline AngleLine::~AngleLine() {}

inline RiderPlatform::~RiderPlatform() {}

Process *CreateWavePlatform(void) {
    return new WavePlatform();
}

s32 RiderPlatform::SetSecondCurrentFunc(RiderPlatformFn newFunc, s32 argument) {
    if (mSecondCurrentFunc != newFunc) {
        if (mSecondCurrentFunc != 0) {
            mSecondCurrentFuncStep = -1;
            (this->*mSecondCurrentFunc)(argument);
        }
        mSecondCurrentFunc = newFunc;
        mSecondCurrentFuncStep = 0;
        (this->*mSecondCurrentFunc)(argument);
    }
    return 1;
}

void RiderPlatform::AdvanceSecondCurrentFunc(s32 argument) {
    (this->*mSecondCurrentFunc)(argument);
}

void RiderPlatform::UpdateAngleFromWave() {
    s32 sineValue;
    s16 waveAngle = mWaveAngle;
    s16 amplitude = mWaveAmplitude;
    sineValue = data_02080304[((u16) waveAngle >> 4) * 2];
    sineValue = (s32) sineValue;
    mRotation.mAngleZ = sineValue * amplitude >> 12;
    mWaveAngle = waveAngle + 0x1200;
    amplitude = amplitude - (s16) ((amplitude >> 2) + 4);
    if (amplitude < 0) {
        amplitude = 0;
    }
    mWaveAmplitude = amplitude;
}

s32 RiderPlatform::AdvanceFirstStepOnly(s32 funcArgument) {
    if (mSecondCurrentFuncStep == 0) {
        mSecondCurrentFuncStep++;
    }
    return 1;
}

s32 RiderPlatform::AdvanceFallAndEndIfOutOfBounds(s32 funcArgument) {
    if (mSecondCurrentFuncStep == 0) {
        mSecondCurrentFuncStep++;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x2800;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x200;
    } else if (mSecondCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RequestEndIfOutOfBounds(0);
    }
    return 1;
}

s32 WavePlatform::TryInitOnCreate() {
    if (RiderPlatform::TryInitOnCreate() == 0) {
        return 0;
    }
    mWaveAngle = 0;
    mWaveAmplitude = 0;
    UpdateAngleFromWave();
    mSecondCurrentFunc = 0;
    SetSecondCurrentFunc(&RiderPlatform::AdvanceFirstStepOnly, 0);
    return 1;
}

BOOL WavePlatform::AdvanceNormalState() {
    UpdateAngleFromWave();
    AdvanceSecondCurrentFunc(0);
    RiderPlatform::AdvanceNormalState();
    return TRUE;
}

void RiderPlatform::StartWave() {
    if (mWaveAmplitude != 0) {
        return;
    }
    mWaveAngle = (((u32) mRiderOffsetSum >> 31) << 15) + 0x8000;
    mWaveAmplitude = 0x500;
}
