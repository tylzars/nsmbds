#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/second_startup_screen.h"
#include "main/code_020a0edc.h"
#include "ov000/reactive_object.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_020030d8.h"
#include "main/file_slot.h"
#include "code_02057b94.h"

struct ProcessKindRecord;

class BossPackun;

typedef BOOL (BossPackun::*BossPackunFn)(s32);

class Collider;

// BossPackun.mJointOverrideKind: which joint rotations ApplyJointRotations writes into the model; the third-joint value
// is only tested, nothing in the tree stores it.
#define BOSS_PACKUN_OVERRIDE_FIRST_SECOND 1
#define BOSS_PACKUN_OVERRIDE_THIRD 2
// NNSG3dRS.mC[1] values 1, 2, 4 pick the joint ApplyJointRotations writes (1 and 2 for kind 1, 4 for kind 2).
#define BOSS_PACKUN_ROTATED_JOINT_FIRST 1
#define BOSS_PACKUN_ROTATED_JOINT_SECOND 2
#define BOSS_PACKUN_ROTATED_JOINT_THIRD 4
#define BOSS_PACKUN_INTRO_STEP_UNTIL_BLEND_FRAME 5
#define BOSS_PACKUN_INTRO_STEP_UNTIL_ANIMATION_END 10

#define BOSS_PACKUN_CHASE_STEP_APPROACH_VERTICAL_TARGET 0
#define BOSS_PACKUN_CHASE_STEP_FLY_UNTIL_LEAP_START 2
#define BOSS_PACKUN_CHASE_STEP_UNTIL_LEAP_ANIMATION_END 3
#define BOSS_PACKUN_CHASE_STEP_FALL_UNTIL_LANDED 4
#define BOSS_PACKUN_CHASE_STEP_UNTIL_LANDED_ANIMATION_END 5
#define BOSS_PACKUN_CHASE_STEP_UNTIL_RECOVER_ANIMATION_END 6
#define BOSS_PACKUN_CHASE_STEP_RAMP_ANIMATION_SPEED 9
#define BOSS_PACKUN_CHASE_STEP_UNTIL_LEAP_FRAME 20

#define BOSS_PACKUN_DAMAGEABLE_STEP_UNTIL_START_ANIMATION_END 0
#define BOSS_PACKUN_DAMAGEABLE_STEP_UNTIL_COUNTER_OR_DAMAGE 1
#define BOSS_PACKUN_DAMAGEABLE_STEP_UNTIL_END_ANIMATION_END 2

#define BOSS_PACKUN_JUMP_STEP_LOWER_FIRST_JOINT_ANGLE 0
#define BOSS_PACKUN_JUMP_STEP_RAISE_FIRST_JOINT_ANGLE 1
#define BOSS_PACKUN_JUMP_STEP_FLY_UNTIL_LANDED 2
#define BOSS_PACKUN_JUMP_STEP_HOP_UNTIL_COUNTER_OR_CONTACT 3
#define BOSS_PACKUN_JUMP_STEP_UNTIL_FACING_FRAME 4
#define BOSS_PACKUN_JUMP_STEP_ROTATE_FACING 5
#define BOSS_PACKUN_JUMP_STEP_UNTIL_COUNTER_AND_FRAME 6
#define BOSS_PACKUN_JUMP_STEP_UNTIL_COUNTER 10

#define BOSS_PACKUN_FALL_STEP_UNTIL_ANIMATION_END 0
#define BOSS_PACKUN_FALL_STEP_FALL_UNTIL_HOME 5

#define BOSS_PACKUN_DEFEAT_FOG_STEP_UNTIL_ANIMATION_END 0
#define BOSS_PACKUN_DEFEAT_FOG_STEP_UNTIL_FLASH_FRAME 1
#define BOSS_PACKUN_DEFEAT_FOG_STEP_RAMP_FOG_PULSES 2
#define BOSS_PACKUN_DEFEAT_FOG_STEP_RAISE_FOG_TO_FULL 3
#define BOSS_PACKUN_DEFEAT_FOG_STEP_UNTIL_FOG_FRAMES 4

#define BOSS_PACKUN_FOG_RAMP_RAISE 1
#define BOSS_PACKUN_FOG_RAMP_LOWER 2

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
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToPlayerAttack();
    virtual void ResolveContactWithPlayer(Collider *ownCollider, ReactiveObject *other);
    void RefreshNodePositions();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc callback);
    void SetCallbackUser(void *user);
    void PlaceAndAddMiddleBounds(s32 horizontalOffset, s32 verticalOffset);
    void PlaceAndAddSecondBounds(s32 horizontalOffset, s32 verticalOffset, s16 rotation);
    void PlaceAndAddFirstBounds(s32 horizontalOffset, s32 verticalOffset, s16 rotation);
    void UpdateBlink();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL AdvanceDefeatFog(s32 funcArgument);
    BOOL SetCurrentFunc(BossPackunFn newFunc, s32 funcArgument);
    BossPackunFn DefeatFogFromReactToProjectile();
    BossPackunFn JumpAndLandFromAnimationThenJumpOrChaseFacingMatches();
    BossPackunFn AnimationThenJumpOrChaseFromDamageableWithEmitterStep0();
    BossPackunFn DefeatFogFromReactToBlueShellSlide();
    BossPackunFn FallThenSlamFromReactToBlueShellSlideDamage90Check();
    BossPackunFn FallThenSlamFromReactToBlueShellSlideDamage90();
    BossPackunFn FallThenSlamFromReactToBlueShellSlideCheck();
    BossPackunFn FallThenSlamFromReactToBlueShellSlide();
    BossPackunFn AnimationThenResumeFromReactToGroundPoundDive();
    BossPackunFn DefeatScaleUpThenDownFromReactToGroundPoundDive();
    BossPackunFn DefeatFogFromDamageableWithEmitterStep2();
    BossPackunFn FallThenSlamFromReactToPlayerAttack();
    BossPackunFn UntilBitSetFromApplyBoundsContactDamageAfterDamage();
    BossPackunFn AnimationThenResumeFromApplyBoundsContactDamage();
    BossPackunFn DefeatScaleUpThenDownFromApplyBoundsContactDamage();
    BossPackunFn DefeatFogFromApplyBoundsContactDamageNotGiant();
    BossPackunFn UntilBitSetFromApplyBoundsContactDamage();
    BossPackunFn IntroFromApplyBoundsContactDamage();
    BossPackunFn IntroWithPreludeFromApplyBoundsContactDamage();
    BossPackunFn DefeatFogFromApplyBoundsContactDamageDamage10();
    BossPackunFn IntroWithPreludeFromUntilBitSet();
    BossPackunFn IntroFromUntilBitSet();
    BossPackunFn UntilBitSetFromTryInitOnCreate();
    BossPackunFn DefeatFogFromFallThenSlam();
    BossPackunFn ChaseThenLeapFromIntroWithPrelude();
    BossPackunFn ChaseThenLeapFromIntro();
    BossPackunFn FallThenSlamFromResolveContactWithPlayer();
    BossPackunFn IntroWithPreludeFromReactToProjectile();
    BossPackunFn ChaseThenLeapFromAnimationThenJumpOrChaseFacingMatches();
    BossPackunFn ChaseThenLeapFromJumpAndLandStep4();
    BossPackunFn DefeatFogFromDamageableWithEmitterStep0();
    BossPackunFn AnimationThenJumpOrChaseFromDamageableWithEmitterStep1();
    BossPackunFn AnimationThenJumpOrChaseFromDamageableWithEmitterStep2();
    BossPackunFn SlamAndCreateEmittersFromFallThenSlamInit();
    BossPackunFn AnimationThenJumpOrChaseFromAnimationThenResume();
    BossPackunFn DefeatFogFromAnimationThenResumeAtAnimationEnd();
    BossPackunFn DefeatFogFromAnimationThenResumeDuringAnimation();
    BossPackunFn JumpAndLandFromAnimationThenJumpOrChaseFacingDiffers();
    BossPackunFn SlamAndCreateEmittersFromFallThenSlamStep5();
    BossPackunFn UntilBitSetFromReactToProjectile();
    BossPackunFn SlamAndCreateEmittersFromChaseThenLeap();
    BossPackunFn DefeatFogFromReactToGroundPoundDive();
    BossPackunFn DefeatScaleUpThenDownFromResolveContactWithPlayer();
    BossPackunFn FallThenSlamFromReactToProjectileCheck();
    BossPackunFn ChaseThenLeapFromJumpAndLandStep6();
    BossPackunFn DefeatFogFromResolveContactWithPlayer();
    BossPackunFn ChaseThenLeapFromAnimationThenJumpOrChaseFacingDiffers();
    BossPackunFn FallThenSlamFromReactToProjectile();
    BossPackunFn DamageableWithEmitterFromSlamAndCreateEmitters();
    BossPackunFn DefeatFogFromDefeatScaleUpThenDown();
    BossPackunFn AnimationThenResumeFromFallThenSlam();
    BossPackunFn IntroFromReactToProjectile();
    BossPackunFn FallThenSlamFromResolveContactWithPlayerCheck();
    BossPackunFn AnimationThenResumeFromResolveContactWithPlayer();
    BOOL AdvanceDefeatScaleUpThenDown(s32 funcArgument);
    BOOL AdvanceFallThenSlam(s32 funcArgument);
    BOOL AdvanceJumpAndLand(s32 startKind);
    BOOL AdvanceChaseThenLeap(s32 startKind);
    BOOL AdvanceAnimationThenJumpOrChase(s32 funcArgument);
    BOOL AdvanceAnimationThenResume(s32 funcArgument);
    BOOL AdvanceDamageableWithEmitter(s32 funcArgument);
    BOOL AdvanceSlamAndCreateEmitters(s32 funcArgument);
    void ResetChaseParams();
    BOOL AdvanceIntroWithPrelude(s32 funcArgument);
    BOOL AdvanceIntro(s32 funcArgument);
    BOOL AdvanceUntilBitSet(s32 funcArgument);
    s32 ApplyBoundsContactDamage();
    virtual void ReactToProjectile();
    virtual void ReactToGroundPoundDive();
    virtual void ReactToBlueShellSlide();
    void AddDamageAndStartBlink(s32 amount);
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
    /* 6d0 */ BossPackunFn mCurrentFunc;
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

extern ProcessKindRecord gBossPackunRecord;
