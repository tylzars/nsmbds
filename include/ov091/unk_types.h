#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"

class UnkStruct_0217e228 : public UnkStruct_020986e0 {
public:
    UnkStruct_0217e228() {}
    virtual ~UnkStruct_0217e228();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    void func_ov091_0217de34();
    void SetSegmentEnds();
    void InitSegments();
    void ComputeWaveValues();

    /* 3f4 */ s32 mWaveValues[33];
    /* 478 */ UnkStruct_020030a4 mSegments[32];
    /* 1278 */ u16 mWaveAngle;
    /* 127a */ u8 pad_127a[2];
};

class UnkStruct_0217e348 : public UnkStruct_0217e228 {
public:
    UnkStruct_0217e348() {}
    virtual ~UnkStruct_0217e348() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
};
