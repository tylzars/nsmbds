#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020ddc4c_ov129.h"
#include "ov129/code_020e4d6c_ov129.h"
#include "ov129/code_020bf08c_ov129.h"
#include "main/code_020a0edc.h"
#include "code_0204baf0.h"
#include "autoload_2/code_02043fe0.h"
#include "main/code_02023f04.h"
#include "main/code_0200e73c.h"
#include "main/code_0200da60.h"
#include "main/code_0200a234.h"
#include "main/code_0202509c.h"
#include "main/code_020030d8.h"
#include "code_02044cc8.h"
#include "code_0205803c.h"
#include "code_020580c4.h"
#include "code_02066e64.h"
#include "autoload_2/code_02045760.h"
#include "ov130/code_02124a70_ov130.h"

class UnkStruct_02105e3c;

class Unk02105e3cB {
public:
    Unk02105e3cB(UnkStruct_02105e3c *a, s32 b);
    virtual ~Unk02105e3cB();
    BOOL IsPointBlocked(UnkStruct_020391e8 *a);
    BOOL TryMarkPieceTouchedOrRemoved(UnkStruct_020391e8 *a);
    BOOL IsPointSolid(UnkStruct_020391e8 *a);
    void ResolveContacts();
    void AccelerateVelocity();
    void BrakeVelocityAfterFinish();
    void UpdateRotationFromVelocity();
    void UpdateTouchDragAndMove();
    void SetPrevPosAndRotation();
    void ShrinkRadiusWithBurst(s32 b, UnkStruct_020391e8 *c);
    void RefreshModelMatrix();
    void DrawModel();
    void ResetToStartPos();
    void InitModel();
    static void *operator new(unsigned long a) {
        return func_0204c0d0(a);
    }
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }

    /* 04 */ UnkStruct_02105e3c *mScene;
    /* 08 */ s32 mPlayerIndex;
    /* 0c */ s32 mContactTimer;
    /* 10 */ UnkStruct_020391e8 mPos;
    /* 1c */ UnkStruct_020391e8 mPrevPos;
    /* 28 */ UnkStruct_020391e8 mStartPos;
    /* 34 */ UnkStruct_020391e8 mLastSoundPos;
    /* 40 */ s32 mDownTravel;
    /* 44 */ s32 mMaxSpeed;
    /* 48 */ UnkStruct_020391e8 mVelocity;
    /* 54 */ UnkStruct_020391e8 mTouchPos;
    /* 60 */ UnkStruct_020391f8 mRotation;
    /* 6c */ UnkStruct_020391f8 mPrevRotation;
    /* 78 */ s32 mRadius;
    /* 7c */ UnkStruct_020391e8 mUpperPiecePos;
    /* 88 */ UnkStruct_021255fc mModel;
    /* 118 */ u8 mPointContactNow[32];
    /* 138 */ u8 mPointContactAny[32];
    /* 158 */ u8 mPointBlocked[32];
    /* 178 */ u8 mPieceContact;
    /* 179 */ u8 mAllPointsBlocked;
    /* 17a */ u8 mUpperPieceTouched;
    /* 17b */ u8 mUnk_17b;
    /* 17c */ u8 mIsFinished;
    /* 17d */ u8 pad_17d[0x3];
};

struct MultiDrifter {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ s32 mTargetVelocityY;
    /* 14 */ u16 mPauseRemaining;
    /* 16 */ u16 mRunRemaining;
    /* 18 */ u16 mVerticalRemaining;
    /* 1a */ u8 mIsActive;
    /* 1b */ u8 mState;
    /* 1c */ u8 mHorizontalStep;
    /* 1d */ u8 mVerticalStep;
    /* 1e */ u8 mIsVisible;
    /* 1f */ u8 mFirstImage;
    /* 20 */ u8 mSecondImage;
    /* 21 */ u8 pad_21[0x3];
};

class UnkStruct_02105e3c : public UnkStruct_020b9ce0 {
public:
    UnkStruct_02105e3c();
    virtual ~UnkStruct_02105e3c();
    virtual s32 func_v0();
    void StartSoundByVerticalDistance(s32 a, s32 *b);
    void RefreshCamerasAndModelMatrices();
    void ResolvePlayerContacts();
    void WriteScreenEntryBuffer();
    void WriteVisibleTileRows();
    void WriteTileRow(s32 a, s32 b);
    void ResetMapPiecesAndDecor();
    void ResetGame();
    void ResetDrifters();
    void RefreshRanks();
    s32 GetRank(s32 a);
    BOOL IsAllTied();
    void DrawDrifters();
    void AdvanceVerticalRemainingThenLower(s32 a);
    void AdvanceVerticalToTarget(s32 a);
    void AdvanceVerticalToRandomTarget(s32 a);
    void AdvanceSlowBrake(s32 a);
    void AdvanceSlowLeftThenBrake(s32 a);
    void AdvanceSlowRightThenBrake(s32 a);
    void AdvanceSlowPauseThenRandomStep(s32 a);
    void AdvanceSlowAndVerticalSteps(s32 a);
    void AdvanceFastBrake(s32 a);
    void AdvanceFastLeftThenBrake(s32 a);
    void AdvanceFastRightThenBrake(s32 a);
    void AdvanceFastPauseThenRandomStep(s32 a);
    void AdvanceFastSteps(s32 a);
    void AdvanceToRandomState(s32 a);
    void AdvanceDrifters();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual s32 func_v23();
    virtual s32 func_v24();
    virtual s32 func_v25();

    /* f04 */ s32 mPieceCycleFrames;
    /* f08 */ s32 mFramesRemaining;
    /* f0c */ s32 mElapsedFramesByPlayer[4];
    /* f1c */ s32 mTimerSlideRemaining;
    /* f20 */ s32 mFinishedCount;
    /* f24 */ u8 mIsFinishedByPlayer[4];
    /* f28 */ s32 mState;
    /* f2c */ u8 mMainOnBottom;
    /* f2d */ u8 pad_f2d[0x3];
    /* f30 */ s32 mCountdownRemaining;
    /* f34 */ s32 mEndFrames;
    /* f38 */ s32 mUnk_f38;
    /* f3c */ UnkStruct_020030d8 mScrollPosByPlayer[4];
    /* f6c */ s32 mMarkerCycleFrames;
    /* f70 */ UnkStruct_020c0c04 mRankRows;
    /* 1004 */ s32 mRankByPlayer[4];
    /* 1014 */ Unk02105e3cB *mPlayers[4];
    /* 1024 */ s32 mMarkerRemainingByPlayer[4];
    /* 1034 */ s32 mStartY;
    /* 1038 */ s32 mFinishY;
    /* 103c */ s32 mRowCount;
    /* 1040 */ s32 mFinishCenterX;
    /* 1044 */ u16 mTileKinds[16][768];
    /* 7044 */ u8 mPieceActive[128];
    /* 70c4 */ u8 mPieceIsRemoved[128];
    /* 7144 */ UnkStruct_020030d8 mPiecePos[128];
    /* 7744 */ UnkStruct_02125ae8 mPieceSequences[128];
    /* 9344 */ s32 mPieceKind[128];
    /* 9544 */ u8 mPieceTouched[128];
    /* 95c4 */ u8 mDecorActive[128];
    /* 9644 */ s32 mDecorKind[128];
    /* 9844 */ UnkStruct_020030d8 mDecorPos[128];
    /* 9e44 */ u16 mScreenEntryBuffer[0x800];
    /* ae44 */ u8 pad_ae44[0x1000];
    /* be44 */ MultiDrifter mDrifters[50];
};

typedef void (UnkStruct_02105e3c::*Unk02105e3cFn)(s32);
extern Unk02105e3cFn gMultiDrifterVerticalAdvanceFuncs[];
extern Unk02105e3cFn gMultiDrifterStateAdvanceFuncs[];
extern Unk02105e3cFn gMultiDrifterSlowStepAdvanceFuncs[];
extern Unk02105e3cFn gMultiDrifterFastStepAdvanceFuncs[];
extern const u8 gMultiDrifterFastNextStep[];
extern const u8 gMultiDrifterSlowNextStep[];
extern const s32 gMultiDrifterNextState[];

UnkStruct_02105e3c *func_ov129_02108780();
void func_ov130_02123230(s32 a, s32 b, s32 c);

extern UnkStruct_02124a5cD gBallModelFile;
extern void *data_ov129_0211e5a0[];
extern const u16 gMultiTileEntries[][4];
extern Unk02125a7c data_ov129_0211e678[];
extern void *data_ov129_02120714[];
extern void *data_ov129_0211ea38[];
extern void *data_ov129_0211d6ac[];
extern void *data_ov129_0211e5b4[];
extern void *data_ov129_02120700;
extern void *data_ov129_0211e64c;
extern void *data_ov129_0211e56c;
