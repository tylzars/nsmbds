#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020f31d8_ov128.h"
#include "main/code_020030d8.h"
#include "main/code_0202509c.h"
#include "main/code_020018ec.h"
#include "ov130/code_02124a70_ov130.h"

UnkStruct_020f31d8 *func_ov128_020f5434();

extern Unk02125a7c data_ov127_020b5494[];
extern Unk02125a7c data_ov127_020b4ca0[];
extern void *data_ov127_020b4c68[];
extern void *data_ov127_020b4b24[];

class EdgeShot {
public:
    EdgeShot();
    ~EdgeShot();
    BOOL IsWithinRadius(UnkStruct_020391e8 *a);
    void Draw();
    void Advance();
    void Start(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b);
    void Clear();

    /* 00 */ UnkStruct_020391e8 mPos;
    /* 0c */ UnkStruct_020391e8 mVelocity;
    /* 18 */ u8 mIsActive;
    /* 19 */ u8 pad_19[0x3];
};

class Faller {
public:
    Faller();
    ~Faller();
    BOOL IsWithinRadius(UnkStruct_020391e8 *a);
    void Draw();
    void Advance();
    void Start(UnkStruct_020391e8 *a, s32 b, UnkStruct_020391e8 *c);
    void Clear();

    /* 00 */ UnkStruct_020391e8 mPos;
    /* 0c */ s32 mTargetPosX;
    /* 10 */ UnkStruct_020391e8 mVelocity;
    /* 1c */ s32 mScaleDivisor;
    /* 20 */ u16 mAngleStep;
    /* 22 */ u16 mAngle;
    /* 24 */ u8 mIsActive;
    /* 25 */ u8 pad_25[0x3];
};

class DraggedActor {
public:
    DraggedActor() {}
    void Draw();
    void StartHurt();
    void AdvanceState();
    void RefreshTouchAndAdvanceState();
    void RefreshTouchPos();
    void AdvanceMoveToTouch();
    void Reset(s32 a, UnkStruct_020391e8 *b);

    /* 00 */ s32 mTouchIndex;
    /* 04 */ UnkStruct_020391e8 mPos;
    /* 10 */ UnkStruct_020391e8 mPrevPos;
    /* 1c */ UnkStruct_020391e8 mHomePos;
    /* 28 */ UnkStruct_020391e8 mPrevTouchPos;
    /* 34 */ UnkStruct_020391e8 mTouchPos;
    /* 40 */ UnkStruct_020391e8 mTouchOffset;
    /* 4c */ u8 mIsDragging;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mIsMoveSoundPending;
    /* 4f */ u8 pad_4f[0x1];
    /* 50 */ s32 mImageShownFrames;
    /* 54 */ s32 mImageIndex;
    /* 58 */ s32 mState;
    /* 5c */ UnkStruct_020391e8 mVelocity;
    /* 68 */ s32 mBlinkRemaining;
};

class UnkStruct_020f55ac;
typedef void (UnkStruct_020f55ac::*Unk020f55acFn)();

class UnkStruct_020f55ac : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020f55ac();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void AdvanceTrailState();
    void AdvanceDropperSequence();
    void AdvanceDropper();
    void AdvanceActorState();
    void EnterAdvanceActorState();
    void AdvanceEndTimer();
    void StartEndTimer();
    void AdvanceRound();
    void EnterRound();
    void AdvanceCountdown();
    void StartCountdown();
    void DrawCountdown();

    /* 2520 */ DraggedActor mActor;
    /* 258c */ EdgeShot mEdgeShots[64];
    /* 2c8c */ Faller mFallers[64];
    /* 368c */ s32 mCountdownRemaining;
    /* 3690 */ s32 mUnk_3690;
    /* 3694 */ s32 mRoundFrames;
    /* 3698 */ s32 mShotProgressPerCall;
    /* 369c */ s32 mShotProgress;
    /* 36a0 */ s32 mEndTimer;
    /* 36a4 */ s32 mAtTargetFrames;
    /* 36a8 */ s32 mNextFallerIndex;
    /* 36ac */ s32 mDropperSequenceIndex;
    /* 36b0 */ s32 mTrailState;
    /* 36b4 */ s32 mDropperPosX;
    /* 36b8 */ s32 mDropperTargetPosX;
    /* 36bc */ s32 mDropperVelocityX;
    /* 36c0 */ s32 mUnk_36c0;
    /* 36c4 */ UnkStruct_02125ae8 mDropperEntry;
    /* 36fc */ UnkStruct_02125ae8 mTrailEntry;
    /* 3734 */ Unk020f55acFn mHandlerFunc;
};
