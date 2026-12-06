#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "ov129/code_020ead90_ov129.h"
#include "main/code_020030d8.h"
#include "main/code_0202509c.h"
#include "main/code_020018ec.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_0200f3d8.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "code_02046644.h"
#include "autoload_2/code_02045760.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02067258.h"

extern void *data_ov127_020b4a60[];
extern void *data_ov127_020b4aa4[];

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
    void Reset(UnkStruct_020391e8 *a);

    /* 00 */ UnkStruct_020391e8 mHomePos;
    /* 0c */ UnkStruct_020391e8 mOffset;
    /* 18 */ s32 mStateFrames;
    /* 1c */ s32 mState;
    /* 20 */ UnkStruct_020030d8 mParticlePositions[3];
    /* 44 */ UnkStruct_020030d8 mParticleVelocities[3];
    /* 68 */ s32 mParticleFramesRemaining;
    /* 6c */ UnkStruct_020391e8 mScorePopupPos;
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
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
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
