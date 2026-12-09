#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_020030d8.h"

class UnkStruct_020ead90;

extern void *data_ov127_020b4a60[];
extern void *data_ov127_020b4aa4[];

#define MULTI_RISING_TARGET_STATE_GAIN_PRESSED_LOWER 3
#define MULTI_RISING_TARGET_STATE_PENALTY_RISE 4
#define MULTI_RISING_TARGET_STATE_PENALTY_PRESSED_LOWER 6

class MultiRisingTarget {
public:
    MultiRisingTarget();
    ~MultiRisingTarget();
    void EnterPressedState();
    BOOL IsPenaltyPressed(s32 a);
    BOOL IsGainPressed(s32 a);
    BOOL IsPressedWithinRadius(s32 a);
    void Draw();
    void Advance();
    void StartRise(s32 a);
    void StartParticlesAndScorePopup(s32 a, s32 b);
    void Reset(PlaneVector *a);

    /* 00 */ PlaneVector mHomePos;
    /* 0c */ PlaneVector mOffset;
    /* 18 */ s32 mStateFrames;
    /* 1c */ s32 mState;
    /* 20 */ UnkStruct_020030d8 mParticlePositions[3];
    /* 44 */ UnkStruct_020030d8 mParticleVelocities[3];
    /* 68 */ s32 mParticleFramesRemaining;
    /* 6c */ PlaneVector mScorePopupPos;
    /* 78 */ s32 mScorePopupFramesRemaining;
    /* 7c */ s32 mPlayerIndex;
    /* 80 */ s32 mScoreChange;
    /* 84 */ s32 mLowerTimer;
    /* 88 */ u8 mIsFast;
    /* 89 */ u8 pad_89[0x3];
};

class MultiParticlePool {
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

class MultiPile {
public:
    MultiPile();
    ~MultiPile();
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
    /* 6c0 */ MultiParticlePool mParticlePool;
};

class MultiPlayerPiles {
public:
    void SetDropPosXForPlayer(s32 a, s32 b);
    void AddDropForPlayer(s32 a);
    void DrawPiles();
    void AdvancePiles();
    void ClearPiles();

    /* 000 */ MultiPile mPiles[4];
};

class UnkStruct_020ec240;
typedef void (UnkStruct_020ec240::*Unk020ec240Fn)();

class UnkStruct_020ec240 : public UnkStruct_020b9698 {
public:
    UnkStruct_020ec240() {}
    virtual ~UnkStruct_020ec240();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);
    void AdvanceTargets();
    void ShowRankAndEnterAdvanceTargets();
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

    /* 0c0 */ UnkStruct_020bfab8 mEntriesAndCounters;
    /* 1bc */ MultiRisingTarget mTargets[20];
    /* cac */ MultiPlayerPiles mPlayerPiles;
    /* 3d8c */ s32 mCountdownRemaining;
    /* 3d90 */ s32 mRoundFramesRemaining;
    /* 3d94 */ s32 mEndTimer;
    /* 3d98 */ s32 mResultTimer;
    /* 3d9c */ Unk020ec240Fn mHandlerFunc;
};

UnkStruct_020ead90 *func_ov129_020ec1c4(void);
