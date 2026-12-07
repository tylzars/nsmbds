#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_020030d8.h"
#include "main/code_020a0edc.h"
#include "main/unk_types.h"
#include "code_0204430c.h"
#include "ov130/code_02124a70_ov130.h"

struct NNSG3dResFileHeader;

typedef struct Unk020fbc28 {
    /* 00 */ u16 mTopLeft;
    /* 02 */ u16 mTopRight;
    /* 04 */ u16 mBottomLeft;
    /* 06 */ u16 mBottomRight;
} Unk020fbc28;
extern const Unk020fbc28 gTileEntries[];
extern OamSourceEntry *data_ov128_02104178[];

void WriteQuaternionBetweenVectors(Quaternion *a, UnkStruct_02039208 *b, UnkStruct_02039208 *c);

class UnkStruct_020ee5b0;
typedef void (UnkStruct_020ee5b0::*Unk020ee5b0Fn)(s32);
extern Unk020ee5b0Fn gDrifterVerticalStepAdvanceFuncs[];
extern Unk020ee5b0Fn gDrifterSlowStepAdvanceFuncs[];
extern Unk020ee5b0Fn gDrifterStateAdvanceFuncs[];
extern Unk020ee5b0Fn gDrifterFastStepAdvanceFuncs[];
extern const u8 gDrifterFastNextStep[];
extern const s32 gDrifterNextState[];
extern const u8 gDrifterSlowNextStep[];

typedef struct Drifter {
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
} Drifter;

class UnkStruct_02124a48D : public Unk0204430c {
public:
    UnkStruct_02124a48D(u32 a) {
        func_ov130_02124a5c(this, a);
    }
    ~UnkStruct_02124a48D() {
        func_ov130_02124a48(this);
    }
};

class UnkStruct_020ee7d0 {
public:
    UnkStruct_020ee7d0();
    ~UnkStruct_020ee7d0();

    /* 00 */ UnkStruct_02039208 mPos;
    /* 10 */ UnkStruct_02039208 mVelocity;
    /* 20 */ s32 mFramesRemaining;
    /* 24 */ s32 mImageIndex;
    /* 28 */ u8 mIsActive;
    /* 29 */ u8 pad_29[0x3];
};

class UnkStruct_020ee5b0 : public UnkStruct_020bbd50 {
public:
    UnkStruct_020ee5b0();
    virtual ~UnkStruct_020ee5b0();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);
    virtual s32 TryContinueFrameStart();
    virtual s32 TryContinueVBlankWrite();
    virtual s32 UpdateOnVBlank();
    void ResetGame();
    void ResetMapPiecesAndDecor();
    void AdvanceFastPauseThenRandomStep(s32 a);
    void AdvanceFastSteps(s32 a);
    void AdvanceToRandomState(s32 a);
    void AdvanceDrifters();
    void ResetDrifters();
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
    void DrawParticles();
    void AdvanceParticles();
    void ClearParticles();
    BOOL IsPointBlocked(UnkStruct_020391e8 *a);
    BOOL TryMarkPieceTouched(UnkStruct_020391e8 *a);
    BOOL IsPointSolid(UnkStruct_020391e8 *a);
    void ResolveContacts();
    void RefreshCameraAndModelMatrix();
    void WriteVisibleTileRows();
    void WriteTileRow(s32 a, s32 b);

    /* 2dda */ u16 mTileKinds[16][368];
    /* 5bdc */ UnkStruct_020391e8 mPos;
    /* 5be8 */ UnkStruct_020391e8 mPrevPos;
    /* 5bf4 */ UnkStruct_020391e8 mStartPos;
    /* 5c00 */ UnkStruct_020391e8 mLastSoundPos;
    /* 5c0c */ s32 mDownTravel;
    /* 5c10 */ s32 mFinishCenterX;
    /* 5c14 */ UnkStruct_020391e8 mVelocity;
    /* 5c20 */ UnkStruct_020391e8 mScrollPos;
    /* 5c2c */ UnkStruct_020391e8 mTouchPos;
    /* 5c38 */ UnkStruct_020391f8 mRotation;
    /* 5c44 */ UnkStruct_020391f8 mPrevRotation;
    /* 5c50 */ UnkStruct_02039208 mUnk_5c50;
    /* 5c60 */ Quaternion mOrientation;
    /* 5c70 */ s32 mRadius;
    /* 5c74 */ UnkStruct_02124a48D mUnk_5c74;
    /* 5c7c */ UnkStruct_021255fc mModel;
    /* 5d0c */ NNSG3dResFileHeader *mModelHeader;
    /* 5d10 */ u8 mPointContactNow[32];
    /* 5d30 */ u8 mPointContactAny[32];
    /* 5d50 */ u8 mPointBlocked[32];
    /* 5d70 */ u8 mPieceActive[128];
    /* 5df0 */ UnkStruct_020030d8 mPiecePos[128];
    /* 63f0 */ s32 mPieceIsUpper[128];
    /* 65f0 */ u8 mPieceTouched[128];
    /* 6670 */ u8 mDecorActive[128];
    /* 66f0 */ s32 mDecorKind[128];
    /* 68f0 */ UnkStruct_020030d8 mDecorPos[128];
    /* 6ef0 */ s32 mPieceCycleFrames;
    /* 6ef4 */ s32 mFramesRemaining;
    /* 6ef8 */ s32 mElapsedFrames;
    /* 6efc */ u8 mPieceContact;
    /* 6efd */ u8 mAllPointsBlocked;
    /* 6efe */ u8 mUpperPieceTouched;
    /* 6eff */ u8 pad_6eff[0x1];
    /* 6f00 */ UnkStruct_020391e8 mUpperPiecePos;
    /* 6f0c */ s32 mIsFailed;
    /* 6f10 */ s32 mState;
    /* 6f14 */ u8 mMainOnBottom;
    /* 6f15 */ u8 pad_6f15[0x3];
    /* 6f18 */ s32 mCountdownRemaining;
    /* 6f1c */ s32 mStartY;
    /* 6f20 */ s32 mFinishY;
    /* 6f24 */ s32 mRowCount;
    /* 6f28 */ s32 mEndFrames;
    /* 6f2c */ s32 mResultRemaining;
    /* 6f30 */ UnkStruct_020ee7d0 mParticles[32];
    /* 74b0 */ Drifter mDrifters[50];
};
