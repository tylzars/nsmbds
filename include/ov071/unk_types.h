#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_0200a234.h"

class Finger;

typedef BOOL (Finger::*Unk02177be4Fn)(s32);

class Finger : public ReactiveObject {
public:
    Finger();
    virtual ~Finger();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov071_02177644(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk02177be4Fn a, s32 b);

    /* 3f4 */ UnkStruct_02018fb8 mFingerNsbmdAndNsbca;
    /* 4b8 */ Unk02177be4Fn mCurrentFunc;
    /* 4c0 */ Unk02177be4Fn mPrevFunc;
    /* 4c8 */ u8 pad_4c8[8];
    /* 4d0 */ s8 mCurrentFuncStep;
    /* 4d1 */ u8 pad_4d1[3];
};

class UnkStruct_02178264;

typedef BOOL (UnkStruct_02178264::*Unk02178264Fn)(s32);

class UnkStruct_020a4820;

class UnkStruct_02178264 : public ReactiveObject {
public:
    UnkStruct_02178264();
    virtual ~UnkStruct_02178264();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b);
    BOOL func_ov071_02177cb0(s32 a);
    BOOL func_ov071_02177d48(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk02178264Fn a, s32 b);

    /* 3f4 */ UnkStruct_02039208 mUnk_3f4;
    /* 404 */ Unk02178264Fn mCurrentFunc;
    /* 40c */ Unk02178264Fn mPrevFunc;
    /* 414 */ s32 mUnk_414;
    /* 418 */ s32 mUnk_418;
    /* 41c */ s32 mUnk_41c;
    /* 420 */ s32 mUnk_420;
    /* 424 */ s16 mUnk_424;
    /* 426 */ u8 pad_426[6];
    /* 42c */ u8 mUnk_42c;
    /* 42d */ u8 pad_42d[3];
};

class Kabochan;

typedef BOOL (Kabochan::*Unk02179894Fn)(s32);

class UnkStruct_020a4820;

// Kabochan: kabocha is Japanese for a pumpkin and chan is an affectionate suffix.
class Kabochan : public ReactiveObject {
public:
    Kabochan() {}
    virtual ~Kabochan();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToStomp();
    virtual BOOL TryClaimContactFromPlayer(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
    virtual void ResolveEnemyContact(UnkStruct_020a4820 *a, ReactiveObject *b);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b);
    BOOL func_ov071_02178824(s32 a);
    BOOL func_ov071_0217892c(s32 a);
    void func_ov071_02178534();
    void func_ov071_02178550();
    void func_ov071_021785b8();
    BOOL func_ov071_02178630();
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk02179894Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mKabochanNsbmdAndNsbca;
    /* 49c */ UnkStruct_02018f28 mKabochanNsbtp;
    /* 4b4 */ u8 pad_4b4[0xc];
    /* 4c0 */ Unk02179894Fn mCurrentFunc;
    /* 4c8 */ s8 mCurrentFuncStep;
    /* 4c9 */ u8 mUnk_4c9;
    /* 4ca */ s8 mUnk_4ca;
    /* 4cb */ u8 pad_4cb[1];
    /* 4cc */ s32 mUnk_4cc;
    /* 4d0 */ s32 mUnk_4d0;
    /* 4d4 */ s32 mUnk_4d4;
};

class BalloonTeresa;

typedef BOOL (BalloonTeresa::*Unk02179398Fn)();

class UnkStruct_020a4820;

// BalloonTeresa: teresa is the Japanese name of the Boo.
class BalloonTeresa : public UnkStruct_020cee34 {
public:
    virtual ~BalloonTeresa() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b);
    BOOL TryRequestEndOutOfEndBounds();
    BOOL AdvanceGrowWhileApproaching();
    BOOL AdvanceShrinkOnFlag();
    BOOL AdvanceApproachSlotObject();
    void UpdateApproachInsideRect();
    void UpdateApproachSlotObject();
    void UpdateScaleAndCollider(s32 a);
    BOOL AdvanceTowardSlotObject();
    void UpdateGrowSound();
    void UpdateShrinkSound();
    void UpdateShrinkEmitters();
    void UpdateGrowEmitters();
    BOOL TryClampPosIntoConfineRect();
    BOOL IsObjectInConfineRect(ReactiveObject *a);
    BOOL TryFinishRotation();
    BOOL IsInsideViewBounds();
    void func_ov071_02177194();
    void AdvanceImageSequence();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02179398Fn *a);

    /* 4bc */ UnkStruct_02018c3c mBalloonTeresaNsbtp;
    /* 4e8 */ s32 mColliderOffsetHorizontal;
    /* 4ec */ s32 mColliderOffsetVertical;
    /* 4f0 */ s32 mColliderSizeHorizontal;
    /* 4f4 */ s32 mColliderSizeVertical;
    /* 4f8 */ UnkStruct_02039208 mNodeOffset;
    /* 508 */ UnkStruct_02039208 mUnk_508;
    /* 518 */ UnkStruct_02039208 mShrinkEmitterPos;
    /* 528 */ UnkStruct_02039208 mGrowEmitterPos;
    /* 538 */ UnkStruct_02039208 mUnk_538;
    /* 548 */ Unk02179398Fn *mCurrentFuncEntry;
    /* 54c */ s32 mUnk_54c;
    /* 550 */ s32 mUniformScale;
    /* 554 */ s32 mSineOffset;
    /* 558 */ s32 mGrowSoundTimer;
    /* 55c */ u8 pad_55c[4];
    /* 560 */ s32 mKind;
    /* 564 */ s32 mUsesModel;
    /* 568 */ u32 mSpeedTableIndex;
    /* 56c */ s32 mUnk_56c;
    /* 570 */ s32 mIsConfinedToRect;
    /* 574 */ s32 mFirstShrinkEmitterHandle;
    /* 578 */ s32 mSecondShrinkEmitterHandle;
    /* 57c */ s32 mFirstGrowEmitterHandle;
    /* 580 */ s32 mSecondGrowEmitterHandle;
    /* 584 */ s32 mThirdGrowEmitterHandle;
    /* 588 */ s32 mFourthGrowEmitterHandle;
    /* 58c */ s32 mUnk_58c;
    /* 590 */ s32 mUnk_590;
    /* 594 */ s16 mSineAngle;
    /* 596 */ u16 mUnk_596;
    /* 598 */ u16 mSequenceKind;
    /* 59a */ u16 mShrinkSoundTimer;
    /* 59c */ u16 mSequenceIndex;
    /* 59e */ u16 mImageIndex;
    /* 5a0 */ u16 mImageShownFrames;
    /* 5a2 */ u16 mIsRotating;
    /* 5a4 */ u16 mUnk_5a4;
    /* 5a6 */ u16 mRotateTimer;
    /* 5a8 */ u16 mStopTimer;
    /* 5aa */ u8 mTargetOffsetIndex;
    /* 5ab */ u8 mStopKind;
    /* 5ac */ u8 mConfineRectId;
    /* 5ad */ s8 mCurrentFuncStep;
    /* 5ae */ u8 pad_5ae[2];
};

class UnkStruct_021794b4 : public BalloonTeresa {
public:
    virtual ~UnkStruct_021794b4() {}
};

extern const Unk020a47a0 data_ov071_02179154;
extern const s32 gTargetOffsetByIndex[];
extern const s32 gMaxSpeedVertical[];
extern const s32 gAccelPerCallHorizontal[];
extern const s32 gAccelPerCallHorizontalDiagonal[];
extern const s32 gMaxSpeedHorizontal[];
extern const s32 gMaxSpeedHorizontalDiagonal[];
extern const s32 gAccelPerCallVertical[];
extern const s16 gRotationPerCallSlow[];
extern const s16 gRotationLimitFast[];
extern const s16 gRotationPerCallFast[];
extern const s16 gRotationLimitSlow[];
extern const u16 gImageSequenceNormal[];
extern const u16 gImageSequenceRotate[];
extern const s32 data_ov071_02179280[];
extern const Unk020a47a0 data_ov071_02179288;
extern const u16 data_ov071_021792a4[];
extern const s16 data_ov071_021792a8[];
extern const s16 data_ov071_021792ac[];
extern const Unk0216c014 data_ov071_021792b0;
extern const Unk0216c014 data_ov071_021792bc;
extern const Unk0216c014 data_ov071_021792c8;
extern const Unk020a47a0 data_ov071_021792d4;
extern u16 gKabochanTexPlttBase;
extern Unk02179398Fn data_ov071_021799a0;
extern Unk02179398Fn data_ov071_021799a8;
extern Unk02179398Fn data_ov071_021799b0;
