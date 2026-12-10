#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"

class WaveSurface : public ReactiveObject {
public:
    WaveSurface() {}
    virtual ~WaveSurface();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    void UpdateSegmentPointsFromOwner();
    void SetSegmentEnds();
    void InitSegments();
    void ComputeWaveValues();

    /* 3f4 */ s32 mWaveValues[33];
    /* 478 */ TwoPointLine mSegments[32];
    /* 1278 */ u16 mWaveAngle;
    /* 127a */ u8 pad_127a[2];
};

class SineWaveSurface : public WaveSurface {
public:
    SineWaveSurface() {}
    virtual ~SineWaveSurface() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
};
