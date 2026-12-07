#pragma once

#include "types.h"
#include "ov054/unk_types.h"
#include "main/code_020030d8.h"
#include "main/code_02019c88.h"
#include "main/code_0200a234.h"
#include "ov000/code_020986e0.h"

class PendulumChain;

typedef s32 (PendulumChain::*Unk021899e0Fn)();

struct Unk0218a3b0A {
    /* 00 */ u32 mExtraLengthCount : 4;
    /* 04 */ u32 mStartAmplitude : 4;
    /* 08 */ u32 mPhaseOffset : 4;
    /* 0c */ u32 pad_0c : 12;
    /* 18 */ u32 mRiderDriven : 4;
    /* 1c */ u32 pad_1c : 4;
};

BOOL func_ov054_02160ca8(u32 a);
s32 ComputeAngleFromSineRatio(s32 a, s32 b);

extern Unk021899e0Fn data_ov107_0218a9a0[2];

class UnkStruct_02039208;
class SlotPlayer;

class PendulumChain : public ReactiveObject {
public:
    virtual ~PendulumChain() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ResetPointsAndLengths();
    virtual void SetPointOffset(UnkStruct_020030d8 *a, s32 b);
    virtual void SetSegmentLength(s32 a, s32 b);
    virtual void DrawThroughPoints(UnkStruct_02039208 *a, s32 b);
    void UpdateSegmentLengths(s32 a);
    void UpdateAmplitude(s32 a);
    void RefreshAngle();
    s32 AdvanceRiderDriven();
    void RefreshAmplitudeFromRider();
    s32 AdvanceFixedAmplitude();

    /* 3f4 */ UnkStruct_02160bd4 mRopeDrawer;
    /* 6b4 */ UnkStruct_02019c88 mSegmentChain;
    /* 720 */ s32 mTotalLength;
    /* 724 */ s32 mFirstLength;
    /* 728 */ s32 mSecondLength;
    /* 72c */ s32 mThirdLength;
    /* 730 */ s32 mUnk_730;
    /* 734 */ s16 mPhasePerCall;
    /* 736 */ s16 mAmplitude;
    /* 738 */ s16 mPushGain;
    /* 73a */ s16 mOpposedPushGain;
    /* 73c */ s16 mDecayGain;
    /* 73e */ s16 mPhase;
    /* 740 */ s16 mAngleHistory[32];
    /* 780 */ u8 mRiderCount;
    /* 781 */ u8 mHistoryIndex;
    /* 782 */ u8 mPastPositivePeak;
    /* 783 */ u8 mRiderDriven;
};
