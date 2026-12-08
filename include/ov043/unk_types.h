#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"

class UnkStruct_02148b1c;
typedef BOOL (UnkStruct_02148b1c::*Unk02148b1cFn)(s32);

class ParabolaSet {
public:
    ParabolaSet();
    ~ParabolaSet();
    BOOL AdvanceParabola(UnkStruct_02003080 *a, s32 b);
    void ResetParabola(Vector *a, UnkStruct_02003080 *b, s32 c, s32 d, s32 e);

    /* 00 */ Vector mTarget;
    /* 10 */ s32 mHeightFactor[7];
    /* 2c */ s32 mLastHeight[7];
    /* 48 */ s32 mHorizontalSpeedPerCall[7];
    /* 64 */ s32 mVerticalSpeedPerCall[7];
    /* 80 */ s32 mFrameCounts[7];
    /* 9c */ s32 mElapsedFrames[7];
};

class UnkStruct_02148b1c : public ReactiveObject {
public:
    UnkStruct_02148b1c() {}
    virtual ~UnkStruct_02148b1c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceTiltBonesUntilPlayerNear(s32 a);
    void RefreshNodePosition();
    BOOL AdvanceCurrentFunc(s32 a);
    BOOL AdvanceCreateKoopaJr(s32 a);
    BOOL AdvanceUntilSignaled(s32 a);
    BOOL AdvanceRotateToSecondAngle(s32 a);
    BOOL AdvanceAnimationBeforeSecondAngle(s32 a);
    BOOL AdvancePotSequence(s32 a);
    BOOL AdvanceRotateToFirstAngle(s32 a);
    BOOL AdvanceFlyBones(s32 a);
    BOOL AdvanceAnimationBeforeFlyBones(s32 a);
    BOOL SetCurrentFunc(Unk02148b1cFn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mPotModel;
    /* 49c */ UnkStruct_020194e0 mKoopaJrModel;
    /* 544 */ UnkStruct_020194e0 mUnk_544;
    /* 5ec */ UnkStruct_02019948 mBoneModels[5];
    /* 8bc */ UnkStruct_02018f28 mKoopaJrNsbva;
    /* 8d4 */ u8 pad_8d4[8];
    /* 8dc */ ParabolaSet mBoneParabolas;
    /* 994 */ Vector mNodePosition;
    /* 9a4 */ s32 mNodeEmitterEntry;
    /* 9a8 */ s32 mFirstEmitterEntry;
    /* 9ac */ s32 mSecondEmitterEntry;
    /* 9b0 */ u16 mNodeEmitterFrames;
    /* 9b2 */ u8 pad_9b2[2];
    /* 9b4 */ Vector mKoopaJrPos;
    /* 9c4 */ Rotation mKoopaJrRotation;
    /* 9d0 */ Vector mKoopaJrScale;
    /* 9e0 */ s32 mVisibilityFrame;
    /* 9e4 */ UnkStruct_02003080 mBonePositions[7];
    /* a54 */ Rotation mBoneRotations[7];
    /* aa8 */ Vector mBoneTarget;
    /* ab8 */ Unk02148b1cFn mCurrentFunc;
    /* ac0 */ s16 mCurrentFuncStep;
    /* ac2 */ s16 mStep;
    /* ac4 */ s16 mStateCounter;
    /* ac6 */ s16 mUnk_ac6;
    /* ac8 */ u8 mTiltIndex;
    /* ac9 */ u8 mPrevTiltIndex;
    /* aca */ u8 mTimer;
    /* acb */ u8 mTiltCount;
    /* acc */ u8 mPotHidden;
    /* acd */ u8 mSignaled;
    /* ace */ u8 mBonesShown;
    /* acf */ u8 pad_acf[1];
};
