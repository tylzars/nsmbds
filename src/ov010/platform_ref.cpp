#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e9620.h"
#include "main/code_02005230.h"

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

void PlatformRef::SetPlatform(WavePlatform *platform) {
    mPlatform = platform;
}

void PlatformRef::RequestEndAndClearPlatform() {
    if (mPlatform != NULL) {
        mPlatform->RequestEnd();
        mPlatform = NULL;
    }
}

void PlatformRef::SetPlatformY(s32 newY) {
    if (mPlatform != NULL) {
        mPlatform->mPos.y = newY;
    }
}

void PlatformRef::StartWave() {
    if (mPlatform != NULL) {
        mPlatform->StartWave();
    }
}

void PlatformRef::StartFallAndClearPlatform() {
    if (mPlatform != NULL) {
        mPlatform->SetSecondCurrentFunc(&RiderPlatform::AdvanceFallAndEndIfOutOfBounds, 0);
        mPlatform = NULL;
    }
}

u32 PlatformRef::IsAnyRiderOn() {
    u32 anyFlag = 0;
    if (mPlatform != NULL) {
        anyFlag = mPlatform->IsAnyRiderOn();
    }
    return anyFlag;
}

u8 PlatformRef::IsRiderOn(s32 index) {
    u8 flag = 0;
    if (mPlatform != NULL) {
        flag = mPlatform->mRiderFlags[index];
    }
    return flag;
}

Vector *PlatformRef::GetPlatformPos() {
    Vector *pos = NULL;
    if (mPlatform != NULL) {
        pos = &mPlatform->mPos;
    }
    return pos;
}
