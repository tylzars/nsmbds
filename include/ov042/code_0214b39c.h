#pragma once

#include "types.h"
#include "main/code_02018fb8.h"
#include "ov000/code_020986e0.h"

UnkStruct_0201325c *CreateObjRotCannon();

class Bombhei;
typedef BOOL (Bombhei::*Unk0214bcecFn)(s32);

class UnkStruct_020a4820;

class Bombhei : public UnkStruct_020986e0 {
public:
    virtual ~Bombhei();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v26();
    virtual BOOL func_v28();
    virtual void func_v31();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_v35();
    virtual void func_v36();
    virtual s32 func_v41();
    virtual void func_v43();
    virtual void func_v50();
    virtual void func_v60(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v62(s32 a, s32 b, s32 c, u8 d);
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

extern Unk0214bcecFn data_ov042_02152358;
extern Unk0214bcecFn data_ov042_021523a0;
extern Unk0214bcecFn data_ov042_021523d0;
extern Unk0214bcecFn data_ov042_021523f8;
extern Unk0214bcecFn data_ov042_02152458;
