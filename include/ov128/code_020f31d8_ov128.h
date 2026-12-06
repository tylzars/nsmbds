#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "main/code_020030d8.h"

class RisingTarget {
public:
    ~RisingTarget();
    void EnterPressedState();
    BOOL IsPenaltyPressed(s32 a);
    BOOL IsGainPressed(s32 a);
    BOOL IsPressedWithinRadius(s32 a);
    void Draw();
    void Advance();
    BOOL TryStartRise(s32 a);
    void StartParticlesAndScorePopup(s32 a, s32 b);
    void Reset(UnkStruct_020391e8 *a);
    RisingTarget();

    /* 00 */ UnkStruct_020391e8 mHomePos;
    /* 0c */ UnkStruct_020391e8 mOffset;
    /* 18 */ s32 mStateFrames;
    /* 1c */ s32 mState;
    /* 20 */ UnkStruct_020030d8 mParticlePositions[3];
    /* 44 */ UnkStruct_020030d8 mParticleVelocities[3];
    /* 68 */ s32 mParticleFramesRemaining;
    /* 6c */ UnkStruct_020391e8 mScorePopupPos;
    /* 78 */ s32 mScorePopupFramesRemaining;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mScoreChange;
    /* 84 */ s32 mLowerTimer;
    /* 88 */ u8 mIsFast;
    /* 89 */ u8 pad_89[0x3];
};

class ParticlePool {
public:
    void Draw();
    void Advance();
    void AddBurst(UnkStruct_020030d8 *a);
    void Clear();

    /* 000 */ UnkStruct_020030d8 mPositions[40];
    /* 1e0 */ UnkStruct_020030d8 mVelocities[40];
    /* 3c0 */ s32 mLifeFrames[40];
    /* 460 */ s32 mImageIndices[40];
    /* 500 */ u8 mActiveFlags[40];
    /* 528 */ u16 mAngles[40];
};

class Pile {
public:
    void SetDropPosX(s32 a);
    void AddDrop();
    void Draw();
    void Advance();
    void Clear();

    /* 000 */ UnkStruct_020030d8 mPositions[40];
    /* 1e0 */ UnkStruct_020030d8 mTargetPositions[40];
    /* 3c0 */ UnkStruct_020030d8 mVelocities[40];
    /* 5a0 */ s32 mUnk_5a0[40];
    /* 640 */ u8 mActiveFlags[40];
    /* 668 */ u8 mLandedFlags[40];
    /* 690 */ u8 mVanishFlags[40];
    /* 6b8 */ s32 mDropPosX;
    /* 6bc */ s32 mDropCount;
    /* 6c0 */ ParticlePool mParticlePool;
};

class UnkStruct_020f31d8;
typedef void (UnkStruct_020f31d8::*Unk020f31d8Fn)();

class UnkStruct_020f31d8 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020f31d8() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);
    void AdvanceTargets();
    void ReportScoreAndEnterAdvanceTargets();
    void AdvanceResultTimer();
    void StartResultTimer();
    void AdvanceEndTimer();
    void StartEndTimer();
    void AdvanceRound();
    void StartRound();
    void AdvanceCountdown();
    void StartCountdown();
    void DrawSecondsRemaining();
    void DrawCountdown();

    /* 2520 */ RisingTarget mTargets[20];
    /* 3010 */ Pile mPile;
    /* 3c48 */ s32 mCountdownRemaining;
    /* 3c4c */ s32 mRoundFramesRemaining;
    /* 3c50 */ s32 mEndTimer;
    /* 3c54 */ s32 mResultTimer;
    /* 3c58 */ s32 mScore;
    /* 3c5c */ s32 mShownTopValue;
    /* 3c60 */ Unk020f31d8Fn mHandlerFunc;
};
