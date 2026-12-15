#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/slot_players.h"

class PotKoopaJr;
typedef BOOL (PotKoopaJr::*PotKoopaJrFn)(s32);

class ParabolaSet {
public:
    ParabolaSet();
    ~ParabolaSet();
    BOOL AdvanceParabola(Vector *position, s32 index);
    void ResetParabola(Vector *targetPtr, Vector *startPtr, s32 index, s32 peakHeight, s32 frameCount);

    /* 00 */ Vector mTarget;
    /* 10 */ s32 mHeightFactor[7];
    /* 2c */ s32 mLastHeight[7];
    /* 48 */ s32 mHorizontalSpeedPerCall[7];
    /* 64 */ s32 mVerticalSpeedPerCall[7];
    /* 80 */ s32 mFrameCounts[7];
    /* 9c */ s32 mElapsedFrames[7];
};

class PotKoopaJr : public ReactiveObject {
public:
    PotKoopaJr() {}
    virtual ~PotKoopaJr() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceTiltBonesUntilPlayerNear(s32 funcArgument);
    void RefreshNodePosition();
    BOOL AdvanceCurrentFunc(s32 funcArgument);
    BOOL AdvanceCreateKoopaJr(s32 funcArgument);
    BOOL AdvanceUntilSignaled(s32 funcArgument);
    BOOL AdvanceRotateToSecondAngle(s32 funcArgument);
    BOOL AdvanceAnimationBeforeSecondAngle(s32 funcArgument);
    BOOL AdvancePotSequence(s32 funcArgument);
    BOOL AdvanceRotateToFirstAngle(s32 funcArgument);
    BOOL AdvanceFlyBones(s32 funcArgument);
    BOOL AdvanceAnimationBeforeFlyBones(s32 funcArgument);
    BOOL SetCurrentFunc(PotKoopaJrFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRenderAnimation mPotModel;
    /* 49c */ ModelRenderAnimation mKoopaJrModel;
    /* 544 */ ModelRenderAnimation mUnk_544;
    /* 5ec */ ModelRender mBoneModels[5];
    /* 8bc */ AnimationHolderBase mKoopaJrNsbva;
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
    /* 9e4 */ Vector mBonePositions[7];
    /* a54 */ Rotation mBoneRotations[7];
    /* aa8 */ Vector mBoneTarget;
    /* ab8 */ PotKoopaJrFn mCurrentFunc;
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
