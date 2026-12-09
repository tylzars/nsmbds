#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "code_02057b94.h"

struct ProcessKindRecord;

class BossPackun;

typedef BOOL (BossPackun::*Unk0213473cFn)(s32);

class Collider;

// BossPackun: packun is the Japanese name of the Piranha Plant.
class BossPackun : public ReactiveObject {
public:
    static void *operator new(unsigned long size) {
        return Process::operator new(size);
    }
    BossPackun() {}
    virtual ~BossPackun() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToPlayerAttack();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    void RefreshNodePositions();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a);
    void SetCallbackUser(void *a);
    void PlaceAndAddMiddleBounds(s32 a, s32 b);
    void PlaceAndAddSecondBounds(s32 a, s32 b, s16 c);
    void PlaceAndAddFirstBounds(s32 a, s32 b, s16 c);
    void UpdateBlink();
    void AdvanceCurrentFunc(s32 a);
    BOOL AdvanceDefeatFog(s32 a);
    BOOL SetCurrentFunc(Unk0213473cFn a, s32 b);
    BOOL AdvanceDefeatScaleUpThenDown(s32 a);
    BOOL AdvanceFallThenSlam(s32 a);
    BOOL AdvanceJumpAndLand(s32 a);
    BOOL AdvanceChaseThenLeap(s32 a);
    BOOL AdvanceAnimationThenJumpOrChase(s32 a);
    BOOL AdvanceAnimationThenResume(s32 a);
    BOOL AdvanceDamageableWithEmitter(s32 a);
    BOOL AdvanceSlamAndCreateEmitters(s32 a);
    void ResetChaseParams();
    BOOL AdvanceIntroWithPrelude(s32 a);
    BOOL AdvanceIntro(s32 a);
    BOOL AdvanceUntilBitSet(s32 a);
    s32 ApplyBoundsContactDamage();
    virtual void ReactToProjectile();
    virtual void ReactToGroundPoundDive();
    virtual void ReactToBlueShellSlide();
    void AddDamageAndStartBlink(s32 a);
    static BOOL LoadBossPackunFiles();

    /* 3f4 */ ModelRenderAnimationBlend mModelAndAnimation;
    /* 4b8 */ AngleLine mFirstBounds;
    /* 528 */ AngleLine mSecondBounds;
    /* 598 */ AngleLine mMiddleBounds;
    /* 608 */ s32 mColliderOffsetX;
    /* 60c */ s32 mColliderOffsetY;
    /* 610 */ s32 mColliderHalfWidth;
    /* 614 */ s32 mColliderHalfHeight;
    /* 618 */ Vector mHomePos;
    /* 628 */ Vector mBoundsAnchorPos;
    /* 638 */ Vector mColliderAnchorPos;
    /* 648 */ Vector mUnk_648;
    /* 658 */ PlaneVector mNearestPlayerOffset;
    /* 664 */ s32 mEmitterHandle;
    /* 668 */ s32 mFirstDefeatEmitterHandle;
    /* 66c */ s32 mSecondDefeatEmitterHandle;
    /* 670 */ s32 mZoneLeft;
    /* 674 */ s32 mZoneRight;
    /* 678 */ s32 mMaxAnimationSpeed;
    /* 67c */ s32 mAnimationSpeedPerCycle;
    /* 680 */ s32 mNextVelocityY;
    /* 684 */ s32 mStartAccelerationX;
    /* 688 */ s32 mAnimationSpeed;
    /* 68c */ s32 mYawSpeed;
    /* 690 */ s32 mYawSpeedPerCall;
    /* 694 */ s32 mChaseDistance;
    /* 698 */ s32 mAnimationIndex;
    /* 69c */ s32 mCounter;
    /* 6a0 */ s32 mUnk_6a0;
    /* 6a4 */ s32 mEntriesRemaining;
    /* 6a8 */ s32 mContactTimer;
    /* 6ac */ Rotation mFirstJointRotation;
    /* 6b8 */ Rotation mSecondJointRotation;
    /* 6c4 */ Rotation mThirdJointRotation;
    /* 6d0 */ Unk0213473cFn mCurrentFunc;
    /* 6d8 */ s16 mCurrentFuncStep;
    /* 6da */ s16 mStep;
    /* 6dc */ s16 mBlinkTimer;
    /* 6de */ u16 mDamageTaken;
    /* 6e0 */ u16 mVerticalCycleFrames;
    /* 6e2 */ u8 mIsEntryCounted;
    /* 6e3 */ u8 mYawKind;
    /* 6e4 */ u8 mUnk_6e4;
    /* 6e5 */ u8 mHasPlayerContact;
    /* 6e6 */ u8 mUnk_6e6;
    /* 6e7 */ u8 pad_6e7;
    /* 6e8 */ u8 mJointOverrideKind;
    /* 6e9 */ u8 mIsFogEnabled;
    /* 6ea */ u8 mDamageableKind;
    /* 6eb */ u8 pad_6eb;
    /* 6ec */ u8 mUnk_6ec;
    /* 6ed */ u8 mHasCreatedEmitters;
    /* 6ee */ u8 mWasDamaged;
    /* 6ef */ u8 mFogRampKind;
    /* 6f0 */ u8 mFogFrames;
    /* 6f1 */ u8 mFogRampRemaining;
    /* 6f2 */ u8 mIsFogFlashing;
    /* 6f3 */ u8 mFogRampCount;
    /* 6f4 */ u8 mFogDensity;
    /* 6f5 */ u8 pad_6f5[3];
    /* 6f8 */ u32 mFogTable[8];
    /* 718 */ u8 mIsDefeated;
    /* 719 */ u8 mDefeatFrames;
    /* 71a */ u8 pad_71a[2];
    /* 71c */ Vector mScaleFactor;
};

void ApplyJointRotations(NNSG3dRS *renderState);

extern const ColliderParams gBossPackunColliderParams;
extern const Vec3 gBoundsAnchorOffset;
extern u32 data_ov000_020ca8c0;

extern ProcessKindRecord gBossPackunRecord;
