#pragma once

#include "main/code_020018ec.h"
#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "ov042/code_02147af0_ov042.h"

class UnkStruct_02149254 : public UnkStruct_02151d88 {
public:
    UnkStruct_02149254() {}
    virtual ~UnkStruct_02149254() {}
};

class UnkStruct_0214929c;
typedef BOOL (UnkStruct_0214929c::*Unk0214929cFn)();

class UnkStruct_020a4820;
class UnkStruct_021284e8;

class UnkStruct_0214929c : public UnkStruct_020986e0 {
public:
    UnkStruct_0214929c() {}
    virtual ~UnkStruct_0214929c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToEnemyContact();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void RequestEndOnEvent(UnkStruct_020986e0 *a);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void StartPlayerStompJump(UnkStruct_021284e8 *a, s32 b);
    BOOL AdvanceFlyAndCreateEmitter();
    void AdvanceTiltBetweenLimits();
    void GrowScaleDepthToHeight();
    void InitSlopeLine();
    BOOL TryResolveSlopeLineContacts();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0214929cFn *a);

    /* 3f4 */ UnkStruct_02019948 mModel;
    /* 484 */ UnkStruct_020030a4 mSlopeLine;
    /* 4f4 */ UnkStruct_020a4820 mSecondCollider;
    /* 5a4 */ s32 mColliderOffsetX;
    /* 5a8 */ s32 mColliderOffsetY;
    /* 5ac */ s32 mColliderHalfWidth;
    /* 5b0 */ s32 mColliderHalfHeight;
    /* 5b4 */ u8 pad_5b4[0x10];
    /* 5c4 */ Unk0214929cFn *mCurrentFuncEntry;
    /* 5c8 */ s32 mIsSmall;
    /* 5cc */ u32 mEmitterHandle;
    /* 5d0 */ s32 mUnk_5d0;
    /* 5d4 */ u16 mEmitterStartTimer;
    /* 5d6 */ u16 mEmitterDepthTimer;
    /* 5d8 */ u16 mIsTiltDecreasing;
    /* 5da */ u16 mStartTimer;
    /* 5dc */ u16 mSlopeLineOffTimer;
    /* 5de */ u16 mHasSlopeLineAndCollider;
    /* 5e0 */ u16 mUnk_5e0;
    /* 5e2 */ u8 mSpeedPatternIndex;
    /* 5e3 */ s8 mCurrentFuncStep;
};

UnkStruct_0201325c *func_ov042_021491f8();
UnkStruct_0201325c *func_ov042_02149228();
UnkStruct_0201325c *CreateBigShot(UnkStruct_02039208 *position, u32 parameter);
UnkStruct_0201325c *TryCreateSmallShotBelowCount(UnkStruct_02039208 *position, u32 parameter, u32 maxCount);

extern const s16 data_ov042_02151874[2];
extern const u16 gTiltSpeedPerCallByKind[2];
extern const u16 gTiltLimitByKind[2];
extern const s32 data_ov042_02151880[2];
extern const s32 gVelocityXByFacing[2];
extern const s32 gSmallRearOffsetXByFacing[2];
extern const s32 gBigRearOffsetXByFacing[2];
extern const u8 gTiltSpeedKindPattern[12];
extern const s16 gPitchByFixedHeading[10];
extern const Unk020a47a0 gBigShotColliderParams;
extern const Unk020a47a0 gSmallShotColliderParams;
extern const s32 gVelocityYByFixedHeading[8];
extern const s32 gSlopeLineByFacing[8];
extern const s32 gVelocityXByFixedHeading[8];
extern Unk0214929cFn gAdvanceFlyAndCreateEmitterFunc;
