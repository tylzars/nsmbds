#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_020030d8.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_0200a234.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "code_02057b94.h"

class Gasagoso;
class UnkStruct_0217b918;
class Gamaguchi;

typedef BOOL (Gasagoso::*Unk021799c0Fn)();
typedef BOOL (UnkStruct_0217b918::*Unk0217b918Fn)();
typedef BOOL (Gamaguchi::*Unk0217bff0Fn)();

class Process;

struct Unk021799c0A {
    /* 00 */ UnkStruct_020030d8 mUnk_00[4];
    /* 30 */ UnkStruct_020030d8 mUnk_30[9];
    /* 9c */ UnkStruct_02039208 mUnk_9c;
    /* ac */ UnkStruct_02039208 mUnk_ac;
    /* bc */ Unk020ccb50Fn mUnk_bc;
    /* c4 */ Unk020ccb50Fn mUnk_c4;
    /* cc */ u8 pad_cc[4];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ u8 pad_d8[10];
    /* e2 */ u8 mUnk_e2;
    /* e3 */ u8 pad_e3;
};

class UnkStruct_020a4820;

// Gasagoso is a Japanese word for the sound of rustling.
class Gasagoso : public UnkStruct_020cee34 {
public:
    virtual ~Gasagoso() {}
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual BOOL AdvanceSoundStartedFlightState();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToStomp();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b);
    virtual void func_v67();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a);
    void SetRenderObjectUser(void *a);
    BOOL AdvanceSquashThenEnd();
    BOOL AdvanceReverseFacingToMove();
    BOOL AdvanceSlowToStop();
    BOOL AdvanceMoveFast();
    BOOL AdvanceJump();
    BOOL AdvanceReverseFacingToJump();
    BOOL AdvanceMoveOnGround();
    void UpdateMoveSound();
    BOOL AdvanceDropToGround();
    BOOL AdvanceLengthDownToStart();
    BOOL AdvanceSpinWithOscillation();
    BOOL TryAdvanceLengthOscillation(s32 a);
    BOOL AdvanceCountdownThenCurve();
    BOOL AdvanceNearOrLengthDown();
    BOOL AdvanceUntilSlotObjectNear();
    BOOL AdvanceUntilSlotObjectClose();
    BOOL IsSlotObjectNear();
    void AdvanceCurveLengthDown();
    BOOL TryFinishRotationsAfterDrop();
    BOOL TryStartCurveLengthDown();
    void UpdateColliderByHeight();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021799c0Fn *a);

    /* 4bc */ Unk021799c0A mCurve;
    /* 5a0 */ s32 mColliderOffsetHorizontal;
    /* 5a4 */ s32 mColliderOffsetVertical;
    /* 5a8 */ s32 mColliderSizeHorizontal;
    /* 5ac */ s32 mColliderSizeVertical;
    /* 5b0 */ UnkStruct_02039208 mUnk_5b0;
    /* 5c0 */ Unk021799c0Fn *mCurrentFuncEntry;
    /* 5c4 */ s32 mNearRangeIndex;
    /* 5c8 */ s32 mAnimationSpeed;
    /* 5cc */ s32 mCurveLength;
    /* 5d0 */ s32 mMaxCurveLength;
    /* 5d4 */ s32 mUnk_5d4;
    /* 5d8 */ s32 mCurveLengthSpeed;
    /* 5dc */ s32 mLastSoundFramePos;
    /* 5e0 */ s16 mNodeRotationX;
    /* 5e2 */ u16 mReverseTimer;
    /* 5e4 */ u16 mIsAtWall;
    /* 5e6 */ u16 mWallTimer;
    /* 5e8 */ u16 mCurveLengthDownIndex;
    /* 5ea */ u16 mSquashTimer;
    /* 5ec */ u16 mKind;
    /* 5ee */ u16 mCurveLengthDownProgress;
    /* 5f0 */ u16 mIsFirstLengthDone;
    /* 5f2 */ u16 mHoldTimer;
    /* 5f4 */ s16 mTargetRotationX;
    /* 5f6 */ s16 mTargetRotationY;
    /* 5f8 */ u16 mContactTimer;
    /* 5fa */ s16 mSpinSpeed;
    /* 5fc */ u16 mUnk_5fc;
    /* 5fe */ u16 mIsInactive;
    /* 600 */ u16 mHasDropped;
    /* 602 */ u16 mIsColliderAdded;
    /* 604 */ u8 mWasNear;
    /* 605 */ u8 mIsLengthIncreasing;
    /* 606 */ u8 mRotationDoneFlags;
    /* 607 */ s8 mCurrentFuncStep;
};

class UnkStruct_0217b918 : public ReactiveObject {
public:
    virtual ~UnkStruct_0217b918() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void func_ov080_0217b9fc();
    BOOL func_ov080_0217bad0();
    void func_ov080_0217bc84(SlotPlayer *a, s32 b);
    Process *func_ov080_0217bd28(SlotPlayer *a);
    BOOL func_ov080_0217be58(SlotPlayer *a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0217b918Fn *a);

    /* 3f4 */ UnkStruct_02039208 mUnk_3f4;
    /* 404 */ Unk0217b918Fn *mCurrentFuncEntry;
    /* 408 */ u16 mUnk_408;
    /* 40a */ u16 mUnk_40a;
    /* 40c */ u16 mUnk_40c;
    /* 40e */ u8 pad_40e;
    /* 40f */ u8 mUnk_40f;
    /* 410 */ u8 mUnk_410;
    /* 411 */ u8 pad_411[2];
    /* 413 */ s8 mCurrentFuncStep;
};

class UnkStruct_020a4820;

// Gamaguchi: gama is Japanese for a toad and guchi for a mouth.
class Gamaguchi : public UnkStruct_020cee34 {
public:
    virtual ~Gamaguchi() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToProjectile();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b);
    BOOL func_ov080_0217c2bc();
    BOOL func_ov080_0217c32c();
    BOOL func_ov080_0217c450();
    BOOL func_ov080_0217c5f8();
    BOOL func_ov080_0217c9e4();
    BOOL func_ov080_0217cad0();
    BOOL func_ov080_0217cb80();
    void func_ov080_0217d0dc();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0217bff0Fn *a);

    /* 4bc */ Unk0217bff0Fn *mCurrentFuncEntry;
    /* 4c0 */ u8 pad_4c0[4];
    /* 4c4 */ u16 mUnk_4c4;
    /* 4c6 */ u16 mUnk_4c6;
    /* 4c8 */ u16 mUnk_4c8;
    /* 4ca */ u16 mUnk_4ca;
    /* 4cc */ u16 mUnk_4cc;
    /* 4ce */ u16 mUnk_4ce;
    /* 4d0 */ u16 mUnk_4d0;
    /* 4d2 */ u16 mUnk_4d2;
    /* 4d4 */ u16 mUnk_4d4;
    /* 4d6 */ u16 mUnk_4d6;
    /* 4d8 */ u8 mUnk_4d8;
    /* 4d9 */ s8 mCurrentFuncStep;
};

extern const s32 gNearRangeByIndex[2];
extern const s32 gMaxLengthSpeed[2];
extern const s32 gFastTargetSpeedByFacing[2];
extern const s32 gMoveTargetSpeedByFacing[2];
extern const s32 gCurveLengthDownPerCall[2];
extern const s32 gLengthAccelPerCall[2];
extern const Unk0216c014 data_ov080_0217d29c;
extern const Unk0216c014 data_ov080_0217d2a8;
extern const Unk020a47a0 data_ov080_0217d2b4;
extern const s32 data_ov080_0217d2d0[4];
extern const s32 data_ov080_0217d2e0[4];
extern const u16 data_ov080_0217d2f0[8];
extern const s32 data_ov080_0217d300[2];
extern const s32 data_ov080_0217d308[2];
extern const Unk0216c014 data_ov080_0217d310;
extern const Unk0216c014 data_ov080_0217d31c;
extern const Unk0216c014 data_ov080_0217d328;
extern const s32 data_ov080_0217d334[4];
extern const Unk020a47a0 data_ov080_0217d344;
extern Unk021799c0Fn gUntilSlotObjectCloseFuncEntry;
extern Unk021799c0Fn gSquashThenEndFuncEntry;
extern Unk021799c0Fn gReverseFacingToMoveFuncEntry;
extern Unk021799c0Fn gSlowToStopFuncEntry;
extern Unk021799c0Fn gMoveFastFuncEntry;
extern Unk021799c0Fn gJumpFuncEntry;
extern Unk021799c0Fn gReverseFacingToJumpFuncEntry;
extern Unk021799c0Fn gMoveOnGroundFuncEntry;
extern Unk021799c0Fn gDropToGroundFuncEntry;
extern Unk021799c0Fn gLengthDownToStartFuncEntry;
extern Unk021799c0Fn gSpinWithOscillationFuncEntry;
extern Unk021799c0Fn gCountdownThenCurveFuncEntry;
extern Unk021799c0Fn gNearOrLengthDownFuncEntry;
extern Unk021799c0Fn gUntilSlotObjectNearFuncEntry;
extern Unk0217b918Fn data_ov080_0217db10;
extern Unk0217bff0Fn data_ov080_0217db18;
extern Unk0217bff0Fn data_ov080_0217db20;
extern Unk0217bff0Fn data_ov080_0217db28;
extern Unk0217bff0Fn data_ov080_0217db30;
extern Unk0217bff0Fn data_ov080_0217db38;
extern Unk0217bff0Fn data_ov080_0217db40;
extern Unk0217bff0Fn data_ov080_0217db48;
