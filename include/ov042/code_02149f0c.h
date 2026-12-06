#pragma once

#include "types.h"
#include "ov042/code_02148c00.h"
#include "ov011/code_0212b160.h"
#include "main/code_020018ec.h"
#include "main/code_02018fb8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"

class ObjRotCannon;
typedef BOOL (ObjRotCannon::*Unk0214ab14Fn)(s32);

struct Unk02149f0cA {
    /* 00 */ u8 pad_00[4];
    /* 04 */ UnkStruct_021284e8 *mUnk_04;
    /* 08 */ u8 pad_08[4];
    /* 0c */ Unk02149f0cA *mUnk_0c;
};

class UnkStruct_0214a9b4 : public UnkStruct_0214929c {
public:
    UnkStruct_0214a9b4() {}
    virtual ~UnkStruct_0214a9b4() {}
};

class ObjRotCannon : public UnkStruct_020986e0 {
public:
    ObjRotCannon() {}
    virtual ~ObjRotCannon();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    BOOL SetCurrentFunc(Unk0214ab14Fn a, s32 b);
    void AdvanceCurrentFunc(s32 a);
    BOOL AdvanceFallWithSpin(s32 a);
    BOOL AdvanceFlipFacingAndRotate(s32 a);
    BOOL AdvanceCreateShotThenRotate(s32 a);
    static BOOL LoadObjRotCannonFiles();

    /* 3f4 */ Unk020abcfc mBounds;
    /* 460 */ u8 mFollowerMask;
    /* 461 */ u8 mSegmentCount;
    /* 462 */ u8 mRotationDirectionMask;
    /* 463 */ u8 mHasPlayerContact;
    /* 464 */ u8 mBelowScreenMask;
    /* 465 */ u8 mSegmentMask;
    /* 466 */ u8 pad_466[2];
    /* 468 */ UnkStruct_02003080 mFallPositions[8];
    /* 4e8 */ UnkStruct_02003080 mFallVelocities[8];
    /* 568 */ UnkStruct_02019948 mModels[2];
    /* 688 */ Unk0214ab14Fn mCurrentFuncs[8];
    /* 6c8 */ Unk020ab18cA mBoundsRecord;
    /* 6e4 */ s16 mPitchAngles[8];
    /* 6f4 */ s16 mYawAngles[8];
    /* 704 */ u8 mShotTimers[8];
    /* 70c */ u8 mRotateTimers[8];
    /* 714 */ s8 mCurrentFuncSteps[8];
};

UnkStruct_0201325c *func_ov042_0214a8f8();
UnkStruct_0201325c *func_ov042_0214a95c();
void func_ov042_0214b024(ObjRotCannon *column, UnkStruct_021284e8 *touchingObject);
void FlagContactAndFallOnStateThree(ObjRotCannon *column, UnkStruct_021284e8 *touchingObject);

extern const s16 gObjRotCannonYawByFacing[2];
extern const s32 gFallStartVelocityY[8];
extern const s32 gFallYawPerCall[8];
extern const s32 gFallPitchPerCall[8];
extern const s32 gFallStartVelocityX[8];
