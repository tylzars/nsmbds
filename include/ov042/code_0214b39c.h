#pragma once

#include "types.h"
#include "main/code_02018fb8.h"
#include "ov000/code_020986e0.h"

UnkStruct_0201325c *CreateObjRotCannon();

class Bombhei;
typedef BOOL (Bombhei::*Unk0214bcecFn)(s32);

class UnkStruct_020a4820;

// Bombhei: hei is Japanese for a soldier, so a bomb soldier.
class Bombhei : public UnkStruct_020986e0 {
public:
    virtual ~Bombhei();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceBeingCarriedState();
    virtual BOOL AdvanceThrownReverseKeepSpeedState();
    virtual void AdvanceVisualsAfterMove();
    virtual void StartBeingThrown();
    virtual void StopBeingThrown();
    virtual void StartBeingCarried();
    virtual void StopBeingCarried();
    virtual s32 ReactToHazard();
    virtual void ReactToProjectile();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    BOOL AdvanceSlideAndHalveAtWalls(s32 a);
    BOOL AdvanceMoveAndCountFuse(s32 a);
    BOOL AdvanceFlipFacingAndRotate(s32 a);
    BOOL AdvanceMoveUntilWall(s32 a);
    BOOL ResetStateValueAndStartExplode();
    BOOL SetCurrentFunc(Unk0214bcecFn a, s32 b);
    BOOL AdvanceMoveFromParamVelocity();
    BOOL AdvanceWhileCarried();
    BOOL AdvanceExplodeAndBreakTiles();
    BOOL AdvanceMoveAndReverseAtWalls();
    void SetFacingAndPushVelocity();
    BOOL TryExpireFuse();
    void AdvanceCurrentFunc(s32 a);

    /* 3f4 */ UnkStruct_020194e0 mBombheiNsbmdAndNsbca;
    /* 49c */ Unk0214bcecFn mCurrentFunc;
    /* 4a4 */ Unk0214bcecFn mPrevFunc;
    /* 4ac */ s32 mCarrierObjectId;
    /* 4b0 */ u16 mExplosionFrames;
    /* 4b2 */ u16 mFuseTimer;
    /* 4b4 */ s8 mLastPlayerSlot;
    /* 4b5 */ u8 mColliderStartTimer;
    /* 4b6 */ s8 mCurrentFuncStep;
    /* 4b7 */ u8 mIsCarried;
    /* 4b8 */ u8 mHasLanded;
    /* 4b9 */ u8 mHasCreatorBit;
    /* 4ba */ u8 mStartTimer;
};

UnkStruct_0201325c *CreateBombheiByKind(UnkStruct_02039208 *position, s32 kind);
void ResolveSlidingContact(UnkStruct_020a4820 *ownCollider, UnkStruct_020a4820 *otherCollider);
void ResolveMovingContact(UnkStruct_020a4820 *ownCollider, UnkStruct_020a4820 *otherCollider);
void ResolveExplosionContact(UnkStruct_020a4820 *ownCollider, UnkStruct_020a4820 *otherCollider);
