#include "ov010/code_020d8b40.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020d8628.h"
#include "ov000/reactive_object.h"
#include "ov010/code_020d84ec.h"
#include "ov010/code_020d775c.h"
#include "ov010/code_020db4c0.h"
#include "main/code_02009560.h"
#include "ov010/code_020d9fe4.h"
#include "ov012/unk_types.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

BOOL LoadFileAndResetNextZIndex(void) {
    LoadFileById(0xc70b0596);
    return ResetNextZIndex();
}

inline RotatingPlatform::~RotatingPlatform() {}

inline ZIndexReactiveObject::~ZIndexReactiveObject() {}

BOOL ThreePartQuadObject::TryCreateModelsOrLocateTexture() {
    return mThreePartQuad.TryLocateTextureById(0xc70b0596);
}

s32 ThreePartQuadObject::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return 0;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    return ZIndexReactiveObject::TryInitOnCreate();
}

void TileFollowerPlatform::ResetScale() {
    mScaleValue = 0;
    mAmplitude = 0x1000;
    mWaveAngle = 0;
    mScaleState = 0;
}

void TileFollowerPlatform::AdvanceScale() {
    u8 state = mScaleState;
    if (state == 1) {
        s32 amplitudeBefore = mAmplitude;
        s32 amplitude = amplitudeBefore - ((amplitudeBefore >> 4) + 0x80);
        if (amplitude < 0) {
            amplitude = 0;
        }
        s32 scaleValue;
        if (amplitude == 0) {
            mScaleState = 2;
            scaleValue = 0x1000;
        } else {
            u16 newAngle = mWaveAngle + 0x1000;
            mWaveAngle = newAngle;
            scaleValue = 0x1000;
            scaleValue -= (s32) ((s64) amplitude * data_02080304[(newAngle >> 4 << 1) + 1] + 0x800 >> 12);
        }
        mAmplitude = amplitude;
        mScaleValue = scaleValue;
        mThreePartQuad.SetScale(scaleValue);
    } else if (state == 3) {
        s32 shrunkValue = mScaleValue - 0x1c0;
        if (shrunkValue <= 0x200) {
            shrunkValue = 0;
            mScaleState = 0;
        }
        mScaleValue = shrunkValue;
        mThreePartQuad.SetScale(shrunkValue);
    }
}

void TileFollowerPlatform::StartScaleWave() {
    mScaleValue = 0;
    mAmplitude = 0x1000;
    mWaveAngle = 0x2000;
    mScaleState = 1;
}

void TileFollowerPlatform::StartScaleShrink() {
    if (mScaleValue != 0) {
        mScaleState = 3;
    } else {
        mScaleState = 0;
    }
}

void TileFollowerPlatform::SetScaleFull() {
    mScaleValue = 0x1000;
    mThreePartQuad.SetScale(0x1000);
    mScaleState = 2;
}

ThreePartQuadObject::~ThreePartQuadObject() {}

LoadedFile *LoadFileById(u32 fileId) {
    return AcquireHeapFileInActiveSlots(fileId, 0);
}
