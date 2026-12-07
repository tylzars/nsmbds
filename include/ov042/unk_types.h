#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"
#include "ov000/code_020a6c28.h"

typedef struct Unk02151aa4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk02151aa4;
extern const Unk02151aa4 gTogezoUndersideBounds;

typedef struct Unk02151ab0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk02151ab0;
extern const Unk02151ab0 gTogezoTopBounds;

typedef struct Unk02151abc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk02151abc;
extern const Unk02151abc gTogezoSideBounds;

typedef struct Unk02151ac8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk02151ac8;
extern const Unk02151ac8 gPaipoUndersideBounds;

typedef struct Unk02151ad4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk02151ad4;
extern const Unk02151ad4 gPaipoTopBounds;

typedef struct Unk02151ae0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk02151ae0;
extern const Unk02151ae0 gPaipoSideBounds;

extern const ColliderParams gColliderParams;
extern const s16 gSlideVelocityXByFacing[2];
struct Unk02151a7c {
    s16 mUnk_00[2];
};
extern const Unk02151a7c gEndYawByFacing;
extern const s16 gYawPerCallByParamBitAndFacing[2][2];
extern const s16 gVelocityXByParamBitAndFacing[2][2];

class UnkStruct_0215224c {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 004 */ u8 pad_004[0x4];
    /* 008 */ void *mUnk_008;
    /* 00c */ u8 pad_00c[0x54];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x251];
    /* 2bd */ u8 mUnk_2bd;
    /* 2be */ u8 pad_2be[0xf6];
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2c];
    /* 3e4 */ u8 mUnk_3e4;
    /* 3e5 */ u8 pad_3e5[0x7b];
    /* 460 */ u8 mUnk_460;
    /* 461 */ u8 mUnk_461;
    /* 462 */ u8 mUnk_462;
    /* 463 */ u8 pad_463[0x1];
    /* 464 */ u8 mUnk_464;
};

class Togezo;
typedef BOOL (Togezo::*Unk021526e0Fn)();

class Collider;

// Togezo is the Japanese name of the Spiny; toge is Japanese for a spike.
class Togezo : public ReactiveObject {
public:
    Togezo() {}
    virtual ~Togezo();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual BOOL AdvanceBeingCarriedState();
    virtual BOOL AdvanceThrownReverseKeepSpeedState();
    virtual BOOL AdvanceSlideState();
    virtual void AdvanceVisualsAfterMove();
    virtual void StartBeingThrown();
    virtual void StopBeingThrown();
    virtual void StartBeingCarried();
    virtual void StopBeingCarried();
    virtual void StartSlideFromStriker(ReactiveObject *a);
    virtual void StartSlide();
    virtual void StopSlide();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void func_v47();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveEnemyContact(Collider *a, ReactiveObject *b);
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    BOOL TryResolveContactAndSetFacing(ReactiveObject *a);
    BOOL SetCurrentFunc(Unk021526e0Fn a);
    void ResetToKindZero();
    BOOL AdvanceRotatePitchUp();
    BOOL AdvanceRotatePitchDown();
    BOOL AdvanceFlipFacingAndRotateYaw();
    BOOL AdvanceUpsideDownPitchAndFunc();
    BOOL AdvanceRecoveryCountdown();
    BOOL AdvanceMoveAlongCeiling();
    BOOL AdvanceUpsideDownUntilRecovered();
    BOOL AdvanceMoveUntilWallOrTile();
    BOOL AdvanceRollAndReflect();
    BOOL AdvanceUntilNotCarried();

    /* 3f4 */ UnkStruct_020194e0 mTogezoNsbmdAndNsbca;
    /* 49c */ UnkStruct_02019948 mPaipoNsbmd;
    /* 52c */ UnkStruct_02019948 mTogezoShellNsbmd;
    /* 5bc */ Unk021526e0Fn mCurrentFunc;
    /* 5c4 */ Unk021526e0Fn mPrevFunc;
    /* 5cc */ ColliderParams mColliderParams;
    /* 5e8 */ s32 mFirstCarrierObjectId;
    /* 5ec */ s32 mSecondCarrierObjectId;
    /* 5f0 */ TileBoundsRecord mUndersideBounds;
    /* 5fc */ TileBoundsRecord mTopBounds;
    /* 608 */ TileBoundsRecord mSideBounds;
    /* 614 */ s32 mUnk_614;
    /* 618 */ u16 mRecoveryHoldRemaining;
    /* 61a */ u8 pad_61a[0x2];
    /* 61c */ s32 mCounter;
    /* 620 */ u8 mFlaggedTileEntrancesRemaining;
    /* 621 */ u8 mHasUsedSavedFacing;
    /* 622 */ u8 mIsFlippingFacing;
    /* 623 */ u8 mIsInFlaggedTileOrBelowLimit;
    /* 624 */ u8 mWasInFlaggedTileOrBelowLimit;
    /* 625 */ u8 mSavedFacing;
    /* 626 */ u8 mIsUpsideDown;
    /* 627 */ u8 mIsCarried;
    /* 628 */ u8 mModelKind;
    /* 629 */ s8 mCurrentFuncStep;
    /* 62a */ u8 mIsHidden;
    /* 62b */ u8 mHasEnteredMoveAlongCeiling;
    /* 62c */ u8 mTimer;
    /* 62d */ u8 pad_62d[0x3];
};
