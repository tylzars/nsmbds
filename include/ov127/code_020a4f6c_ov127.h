#pragma once

#include "types.h"
#include "main/code_0200a234.h"

struct MicState;

class RibbonTarget {
public:
    RibbonTarget();
    virtual UnkStruct_02039208 *GetPosition() = 0;
    virtual UnkStruct_02039208 *GetPrevPosition() = 0;
    virtual UnkStruct_02039208 *GetVelocity() = 0;
    virtual BOOL IsCrossable() = 0;
    virtual void ClearRibbonContactKind();

    /* 04 */ UnkStruct_02039208 mCrossDirection;
    /* 14 */ s32 mCrossOffset;
    /* 18 */ s32 mCrossHalfLength;
    /* 1c */ u16 mRibbonContactKind;
};

typedef struct MicSetup {
    MicState *InitMicStateFromSetup();
    /* 00 */ void *mRingBuffer;
    /* 04 */ s32 mRingBufferSize;
    /* 08 */ void *mCopyBuffer;
    /* 0c */ u16 mCopyCapacity;
    /* 10 */ u32 mSampleType;
    /* 14 */ u32 mSampleRate;
    /* 18 */ s32 mPeakFlags;
} MicSetup;

MicState *GetMicStateIfSetup();
void WriteMicAmpGain(u32 gain);
u16 CopyMicSamples();
void StopMicSampling();
u32 StartMicSampling();
void InitMicHardware();
u8 ComputeMicLevel();
void InitMicSampleAnalysisFromState();
