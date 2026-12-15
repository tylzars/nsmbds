#pragma once

#include "types.h"
#include "ov011/character_model.h"
#include "ov010/common.h"
#include "ov010/color_approach.h"
#include "ov000/reactive_object.h"

struct PowerRecord;

class Vector;
class SlotPlayer;
class Tobira;

// Bit of SlotPlayerState.mUnk_778, set by StartGroundPoundDive, cleared when the dive stops or the state exits.
#define PLAYER_FLAG_GROUND_POUND_DIVE 0x800000
// Bit of SlotPlayerState.mUnk_778, set while the player is inside the blue shell (slide and ground pound).
#define PLAYER_FLAG_IN_BLUE_SHELL 0x400000
// Bit of SlotPlayerState.mUnk_778, set when AdvanceSpinJump starts and cleared when it ends.
#define PLAYER_FLAG_SPIN_JUMP 0x80000000
// Bit of SlotPlayerState.mUnk_778, set when AdvanceNetOrPeaPlantMove, AdvanceNetOrPeaPlantWaitAnimation or
// AdvanceNetAttack starts and cleared when it ends.
#define PLAYER_FLAG_ON_NET_OR_PEA_PLANT 0x10000
// Bit of SlotPlayerState.mUnk_778, set by TryJumpWithSpeedAndFlagFastRise after a successful TryJumpWithSpeed;
// UpdateGravityByFastRise while it is set (after its earlier checks).
#define PLAYER_FLAG_FAST_RISE 0x80000
// Bit of SlotPlayerState.mUnk_778, set by TryAddPosXAndFlagDirection when the added x is positive.
#define PLAYER_FLAG_ADDED_X_POSITIVE 0x20000
// Bit of SlotPlayerState.mUnk_778, set by TryAddPosXAndFlagDirection when the added x is negative.
#define PLAYER_FLAG_ADDED_X_NEGATIVE 0x40000
// Bit of SlotPlayerState.mUnk_77c, set when the vertical approach step of AdvanceApproachTargetPosAndFlag finishes.
#define PLAYER_FLAG_APPROACH_DONE 0x80000
// Bit of SlotPlayerState.mUnk_77c, set by RequestSoundForCurrentSlot (owner slot is the current slot, not request 3 in
// a link session); ClearOwnSoundRequest clears it and calls RequestSoundEndIfLastRequest with mSoundRequest.
#define PLAYER_FLAG_SOUND_REQUESTED 0x800000
// Bit of SlotPlayerState.mUnk_77c, set when AdvanceKnockBackHeavy starts and cleared when it ends.
#define PLAYER_FLAG_HEAVY_KNOCK_BACK 0x4000000
// Bit of SlotPlayerState.mUnk_780, set by StartEnterDoor and SetupExitFirstDoor; DrawObject draws mFirstTobira while it
// is set.
#define PLAYER_FLAG_DRAW_FIRST_TOBIRA 0x2000000
// Bit of SlotPlayerState.mUnk_780, set by StartEnterDoor and SetupExitSecondDoor; DrawObject draws mSecondTobira while
// it is set.
#define PLAYER_FLAG_DRAW_SECOND_TOBIRA 0x4000000
// Bit of SlotPlayerState.mUnk_778, set when StartJumpWithParams or StartFallWithJumpParams runs while the owner slot's
// gInvincibleTimers entry is non-zero, cleared otherwise.
#define PLAYER_FLAG_INVINCIBLE_JUMP 2
// Bit of SlotPlayerState.mUnk_77c, set by LinkObjectAndStartCarry and cleared when the carry ends.
// Bit of SlotPlayerState.mUnk_77c, set and cleared by SlotPlayer::AdvanceSlip; other SlotPlayer functions and
// TryClaimContactFromPlayer test it.
#define PLAYER_FLAG_SLIPPING 0x10
#define PLAYER_FLAG_CARRYING 1
// Bit of SlotPlayerState.mUnk_77c, set while an action hides the model; the per-frame updates set mIsVisible to 0 while
// it is set.
#define PLAYER_FLAG_HIDDEN 8
// Bit of SlotPlayerState.mUnk_778, set by SetTargetPosAndFlag (from GoalFlag::TryStartGrabAndAward);
// AdvanceDefaultAction starts AdvanceGoalPole while it is set, after its earlier checks.
#define PLAYER_FLAG_GOAL_POLE_GRABBED 0x2000
// Bit of SlotPlayerState.mUnk_778, set by AdvanceGoalPole when its animation ends, with StartTreePose;
// GoalFlag::AdvanceLowerFlag lowers the flag only while it is set.
#define PLAYER_FLAG_GOAL_POLE_TREE_POSE_STARTED 0x4000
// Bit of SlotPlayerState.mUnk_778, set by GoalFlag::AdvanceLowerFlag when the flag reaches its bottom;
// AdvanceTreeWaitFacingAngle turns the player only while it is set.
#define PLAYER_FLAG_GOAL_FLAG_AT_BOTTOM 0x8000
// Bit of SlotPlayerState.mUnk_77c; AdvanceMovement calls mLineRider.TryAttachToListedLine only while it is set.
#define PLAYER_FLAG_TRY_LINE_ATTACH 0x40
// Bit of SlotPlayerState.mUnk_780, set while SpinJump, GroundPound, Squat, BlueShellSlide, Swim or ShootFlight runs;
// TryStartWallSlideOrJump starts no wall slide or wall jump while it is set.
#define PLAYER_FLAG_NO_WALL_SLIDE_OR_JUMP 4
// Bit of SlotPlayerState.mUnk_780; TryStartSwim starts nothing while it is set.
#define PLAYER_FLAG_NO_SWIM_START 0x80
// Value of SlotPlayerState.mKind set by StartDeath.
#define SLOT_PLAYER_KIND_DEATH 5
// Value of SlotPlayerState.mKind set by AdvancePush.
#define SLOT_PLAYER_KIND_PUSH 1
// Value of SlotPlayerState.mKind set by AdvanceTreeClimb.
#define SLOT_PLAYER_KIND_TREE_CLIMB 2
#define SLOT_PLAYER_KIND_GUIDED 6
// Value of SlotPlayerState.mKind set by AdvanceKnockBack, AdvanceEShockThenDamage and AdvanceEShockThenTiny.
#define SLOT_PLAYER_KIND_KNOCK_BACK_OR_E_SHOCK 4
// Value of mKind set by AdvanceShootPose, AdvanceApproachTargetPosAndFlag and AdvanceApproachTargetVerticalOnly.
#define SLOT_PLAYER_KIND_SHOOT_OR_APPROACH 7
// Value of mKind while no special kind is set; SetCurrentFunc sets it when it switches the handler.
#define SLOT_PLAYER_KIND_NONE 0
// Values of SlotPlayer.mViewCenterKind.
#define SLOT_PLAYER_VIEW_FOLLOW_PLAYER 0
#define SLOT_PLAYER_VIEW_APPROACH_ANCHOR_X 1
#define SLOT_PLAYER_VIEW_APPROACH_ANCHOR_XY 2
#define SLOT_PLAYER_VIEW_HOLD_CENTER 3
#define SLOT_PLAYER_VIEW_APPROACH_PLAYER_Y 4
#define SLOT_PLAYER_VIEW_APPROACH_PLAYER_XY_FAST 5
#define SLOT_PLAYER_VIEW_APPROACH_PLAYER_XY 6
#define SLOT_PLAYER_STATE_POWER_GIANT 3
#define SLOT_PLAYER_STATE_POWER_TINY 4
#define SLOT_PLAYER_STATE_POWER_BLUE_SHELL 5
#define SLOT_PLAYER_STATE_POWER_PROJECTILE 2
#define SLOT_PLAYER_STATE_KEY_RIGHT 0x10
#define SLOT_PLAYER_STATE_KEY_LEFT 0x20
#define SLOT_PLAYER_STATE_KEY_UP 0x40
#define SLOT_PLAYER_STATE_KEY_DOWN 0x80
#define SLOT_PLAYER_STATE_STOMP_CHAIN_LIMIT 10
#define SLOT_PLAYER_STATE_STOMP_CHAIN_CLAMP 8
#define SLOT_PLAYER_STATE_ATTACK_CHAIN_LIMIT 10
#define SLOT_PLAYER_STATE_ATTACK_CHAIN_CLAMP 8
#define SLOT_PLAYER_STATE_SLIP_CHAIN_LIMIT 10
#define SLOT_PLAYER_STATE_SLIP_CHAIN_CLAMP 8
#define SLOT_PLAYER_STATE_BLUE_SHELL_CHAIN_LIMIT 10
#define SLOT_PLAYER_STATE_BLUE_SHELL_CHAIN_CLAMP 8
#define SLOT_PLAYER_STATE_NET_ATTACK_CHAIN_LIMIT 10
#define SLOT_PLAYER_STATE_NET_ATTACK_CHAIN_CLAMP 8
#define SLOT_PLAYER_CONTACT_NEGATIVE_Y_BLOCKED 1
#define SLOT_PLAYER_CONTACT_POSITIVE_Y_BLOCKED 2
#define SLOT_PLAYER_CONTACT_X_MOTION_BLOCKED 4
#define SLOT_PLAYER_CONTACT_TILE_SIDE_LEFT 8
#define SLOT_PLAYER_CONTACT_TILE_SIDE_RIGHT 0x10
#define SLOT_PLAYER_CONTACT_CENTER_UNDER_SURFACE 0x20
#define SLOT_PLAYER_CONTACT_NEGATIVE_X_BLOCKED 0x400
#define SLOT_PLAYER_CONTACT_POSITIVE_X_BLOCKED 0x800
#define SLOT_PLAYER_CONTACT_TOP 0x8000000
// Bit of SlotPlayer.mContactFlags set by RefreshContactFlags on top contact with mVelocity.y <= 0 while the best tile
// type is TILE_TYPE_ICE, and by AdvanceGoalJump, AdvanceRunToRight and AdvanceBDashToRight on any top contact under it.
#define SLOT_PLAYER_CONTACT_ICE 0x4000
// Bit of SlotPlayer.mContactFlags set by RefreshSurfaceFlags when IsInFlaggedTileOrBelowLimit holds at the position.
#define SLOT_PLAYER_CONTACT_FLAG_TILE_OR_LIMIT 0x400000
// Bit of SlotPlayer.mContactFlags set by RefreshContactFlags while the best tile type is TILE_TYPE_SINK_DRIFT.
#define SLOT_PLAYER_CONTACT_BEST_SINK_DRIFT 0x10000
// Bit of SlotPlayer.mContactFlags set by RefreshContactFlags while the tile kind at the center is TILE_TYPE_SINK_DRIFT.
#define SLOT_PLAYER_CONTACT_CENTER_SINK_DRIFT 0x20000
#define SLOT_PLAYER_CONTACT_SINK_DRIFT_MASK                                                                      \
    (SLOT_PLAYER_CONTACT_BEST_SINK_DRIFT | SLOT_PLAYER_CONTACT_CENTER_SINK_DRIFT)
// Bit of SlotPlayer.mContactFlags set by RefreshContactFlags when TryFindTileTopBelow finds a tile top.
#define SLOT_PLAYER_CONTACT_TILE_TOP_BELOW 0x2000
#define SLOT_PLAYER_CONTACT_X_BLOCKED_MASK                                                                       \
    (SLOT_PLAYER_CONTACT_NEGATIVE_X_BLOCKED | SLOT_PLAYER_CONTACT_POSITIVE_X_BLOCKED)
// Bits of SlotPlayer.mSurfaceFlags. UNDERSIDE_UNDER and HEIGHT_UNDER are set when mPos.y plus the underside bounds
// third, or plus the power height, is at or below mSurfacePosY. BODY_FIRST_TILE and BODY_SECOND_TILE are set when
// the tile at mPos.y plus mBodyBoundsFirst, or plus mBodyBoundsSecond, has tile bits 0x4000000.
#define SLOT_PLAYER_SURFACE_UNDERSIDE_UNDER 2
#define SLOT_PLAYER_SURFACE_SPEED_POSITIVE_MOVE 8
#define SLOT_PLAYER_SURFACE_SPEED_NEGATIVE_MOVE 0x10
#define SLOT_PLAYER_SURFACE_BODY_FIRST_TILE 0x400
#define SLOT_PLAYER_SURFACE_BODY_SECOND_TILE 0x800
#define SLOT_PLAYER_SURFACE_LEFT_BOUND 0x2000
#define SLOT_PLAYER_SURFACE_RIGHT_BOUND 0x4000
#define SLOT_PLAYER_SURFACE_HEIGHT_UNDER 0x200
#define SLOT_PLAYER_SURFACE_BODY_TILE_MASK                                                                           \
    (SLOT_PLAYER_SURFACE_BODY_FIRST_TILE | SLOT_PLAYER_SURFACE_BODY_SECOND_TILE)
#define SLOT_PLAYER_SURFACE_SPEED_MASK                                                                                 \
    (SLOT_PLAYER_SURFACE_SPEED_POSITIVE_MOVE | SLOT_PLAYER_SURFACE_SPEED_NEGATIVE_MOVE)
class SlotPlayerState : public ColliderObject {
public:
    SlotPlayerState();
    virtual ~SlotPlayerState();
    BOOL TryAddPosX(s32 delta, ...);
    BOOL IsAnyInvulnerableTimerRunning() {
        return mInvulnerableTimer != 0 || mSecondInvulnerableTimer != 0;
    }
    BOOL TryJumpWithSpeedAndFlagFastRise(s32 jumpSpeed, s16 noGravityFrames, u8 soundFlag, u8 refreshChain,
                                         s8 jumpKind);
    BOOL TryJumpWithSpeedIgnoreJumpKey(s32 jumpSpeed, s16 noGravityFrames, u8 soundFlag, u8 refreshChain, s8 jumpKind);
    virtual BOOL TryJumpWithSpeed(s32 jumpSpeed, s16 noGravityFrames, u8 soundFlag, u8 refreshChain, s8 jumpKind);
    virtual BOOL TryJumpWithSpeedAndTimer(s32 jumpSpeed, s16 noGravityFrames, u8 inputLockFrames, u8 soundFlag,
                                          u8 refreshChain, s8 jumpKind);
    virtual BOOL TryForceJumpWithSpeed(s32 jumpSpeed);
    virtual BOOL TryEnterGuidedThenPrevFuncState();
    virtual BOOL TryEnterGuidedByObjectState();
    virtual BOOL TryTakeDamage(ColliderObject *other, s32 knockBackSpeedX, u32 knockBackSpeedY, s32 reactionKind);
    virtual BOOL StartSquatOrClearUpwardSpeed();
    virtual BOOL KnockBackOrNudgeLight(PlaneVector *knockBackVector);
    virtual BOOL KnockBackOrNudgeHeavy(PlaneVector *knockBackVector);
    virtual BOOL TryKnockBackHeavy(PlaneVector *knockBackVector, s32 losesUpToThreeCoins);
    virtual BOOL TryKnockBackLight(PlaneVector *knockBackVector);
    virtual BOOL TryCarryObject(ColliderObject *objectToCarry);
    virtual BOOL TryLinkObjectToZeroAnimation(ReactiveObject *objectToLink);
    virtual BOOL TryUnlinkFromZeroAnimation();
    virtual BOOL TryLinkObjectToMonkeyWait(ReactiveObject *objectToLink);
    virtual BOOL TryUnlinkFromMonkeyWait();
    virtual BOOL TryEnterCarriedStateAtPoint(ReactiveObject *objectToLink, Vector *anchorPoint, s32 angleXComplement,
                                             s16 facingAngle);
    virtual BOOL TryLaunchFromCarriedState(ReactiveObject *reactiveObject, s32 speed, s32 angleXComplement,
                                           s16 facingAngle, s32 useShootFlight, s32 f, s16 g);
    virtual BOOL TryEnterAttachedState();
    virtual BOOL func_v39();
    virtual BOOL IsFreeOfPinnedStates();
    virtual BOOL TryEnterGroundedState();
    virtual void RefreshContactFlags(BOOL checkCrushAndDepth);
    virtual void EaseTowardPointAndFace(Vector *targetPos, s16 angleY, u8 facing);
    virtual BOOL TryShrinkScaleY();
    virtual BOOL TryEnterInertAction(s32 actionArgument);
    virtual BOOL EnterDefaultAction();
    virtual void SetFactorAnglesAndPosition(s32 drawScaleFactor, Rotation *rotation, Vector *pos);
    virtual s32 RequestStopAndFaceToward(s32 facePosX);
    virtual s32 RequestStop();
    virtual void StartApproachPoint(s32 startWhenZero);
    virtual void SetApproachPoint(s32 posX, s32 posY, s32 posZ);
    virtual Vector GetAttachPosition();
    virtual void StartStopInPlaceAction();
    virtual void StartApproachTargetPosAndColor(Vector *targetPos);
    virtual void SetDrivenPosXAndAnglePerCall(s32 drivenPosX, s16 drivenAnglePerCall);
    virtual BOOL IsUpKeyDownInGroundMove();
    virtual BOOL func_v57();
    virtual BOOL func_v58();
    virtual BOOL TryClaimForApproach();
    virtual void StartApproachTargetPosAndFlag(Vector *targetPos);
    virtual void StartApproachTargetPosVerticalOnly(Vector *targetPos);
    virtual void StartApproachTargetPosBelow(Vector *targetPos);
    virtual BOOL func_v63();
    virtual BOOL AreActionsOpenForKind();
    virtual BOOL TryEnterCapturedState();
    virtual void RefreshSpeedTables(u8 speedTableIndex);
    virtual BOOL TryEnterStruggleState();
    virtual BOOL TrySwitchPowerAtOnce(s32 power);
    virtual Vector GetPositionWithHeightOffset();
    virtual void StartEmitterTimer();
    s32 ScaleForTinyPower(s32 value);
    void SetPosXY(Vector *point);
    BOOL RemoveLifeOnce();
    void RemoveCoinsCreateSecondPickupCoin(BOOL a, BOOL removesUpToThree);
    BOOL ComputeStrikeSideFlag(s32 strikeX, s32 slotObjectX, s32 compareCode, u8 branchCode, u8 e);
    BOOL IsLeftKeyDownWrapper();
    BOOL IsRightKeyDownWrapper();
    BOOL IsRightKeyDown();
    BOOL IsLeftKeyDown();
    void ClearOwnSoundRequest();
    void RequestSoundForCurrentSlot(s32 request);
    void StopSequenceForCurrentSlot(s32 sequenceId);
    void StopSequence(s32 sequenceId);
    void StopSoundById(u32 soundId);
    void StartSoundStackedWithVolume(u32 soundId, Vector *position, s32 volume);
    void StartSoundStacked(u32 soundId, Vector *position);
    void StartSoundUnlessRunningWithVolume(u32 soundId, Vector *position, s32 volume);
    void StartSoundUnlessRunning(u32 soundId, Vector *position);
    void StartInvincibleTimer(s32 timerValue);
    void UnblockActions();
    void BlockActions();
    void ApplyMaterialTextureIdsIfFlagSet();
    void ClearInvincibleDrawFlag();
    void SetInvincibleDrawFlag();
    void NopAfterTryRequestAllowedPower();
    BOOL TryRequestPower(s32 power);
    BOOL TryRequestAllowedPower(s32 requestedPower);
    void StartPowerTimerByPower();
    void ClearEShockFlag();
    BOOL TryAddPosY(s32 delta);
    void CreateEmitterPair();
    void RequestResumeOtherSlotObjects();
    void RequestPauseOtherSlotObjects();
    void ResumeOtherSlotObjects();
    void PauseOtherSlotObjects();
    void RecordPowerForSlot();
    s16 ComputeFacingAngle(s32 facingIndex);
    BOOL IsJumpKeyPressedRecently();
    s32 GetPressedDirectionJumpRunBits();
    BOOL IsUpKeyDownWithoutHorizontal();
    BOOL IsUpKeyDownWrapper();
    BOOL IsDownKeyDownForApproachWrapper();
    BOOL IsOnlyDownKeyDownViaDirectionBits();
    BOOL IsOnlyDownKeyPressed();
    BOOL IsDownKeyDownWrapper();
    s32 GetHorizontalDownBits();
    BOOL IsJumpKeyDown();
    BOOL IsJumpKeyPressed();
    BOOL IsProjectileKeyPressed();
    BOOL IsCarryKeyPressedSettingTwo();
    BOOL IsCarryKeyDownSettingTwo();
    BOOL IsCarryKeyPressedSettingOneOrTwo();
    BOOL IsCarryKeyDownSettingOneOrTwo();
    BOOL IsRunKeyPressed();
    BOOL IsRunKeyDown();
    BOOL IsOnlyDownKeyDown();
    BOOL IsOnlyUpKeyDown();
    BOOL IsRunMaskDown();
    BOOL IsRunMaskPressed();
    BOOL IsJumpMaskDown();
    BOOL IsJumpMaskPressed();
    BOOL IsProjectileMaskDown();
    BOOL IsProjectileMaskPressed();
    BOOL IsDownKeyPressed();
    BOOL IsDownKeyDown();
    BOOL IsUpKeyDown();
    BOOL IsAnyDirectionPressed();
    s32 GetDirectionDownBits();
    void ClearHorizontalInputBits();
    void ClearInputBits();
    void RefreshInputBits();

    /* 2c4 */ CharacterModel mCharacterModel;
    /* 688 */ class ColliderObject *mLinkedObject;
    /* 68c */ MtxFx43 mAttachMatrix;
    /* 6bc */ const PowerRecord *mPowerRecord;
    /* 6c0 */ BoundsRect mViewBounds;
    /* 6d0 */ GuidedByObjectState mGuidedByObjectState;
    /* 6f4 */ ColorApproach mDiffuseColor;
    /* 70c */ ColorApproach mAmbientColor;
    /* 724 */ Vector mMoveFromPrevPos;
    /* 734 */ Vector mUnk_734;
    /* 744 */ Vector mAttachOffset;
    /* 754 */ s32 mRideId;
    /* 758 */ s32 mPowerScale;
    /* 75c */ u8 pad_75c[0x768 - 0x75c];
    /* 768 */ s32 mSurfacePosY;
    /* 76c */ s32 mAnimationIndex;
    /* 770 */ s32 mJumpKeyHistoryIndex;
    /* 774 */ s32 mUnk_774;
    /* 778 */ u32 mUnk_778;
    /* 77c */ u32 mUnk_77c;
    // Bit 0x1000000: RefreshGroundPoundFallFlag sets it when mPower is not 0 or 4 and mVelocity.y < 0; exit clears it.
    /* 780 */ u32 mUnk_780;
    /* 784 */ u32 mUnk_784;
    /* 788 */ u32 mContactFlags;
    /* 78c */ u32 mPrevContactFlags;
    /* 790 */ u32 mSurfaceFlags;
    /* 794 */ u32 mPrevSurfaceFlags;
    /* 798 */ s32 mSoundRequest;
    /* 79c */ s16 mInvulnerableTimer;
    /* 79e */ u8 pad_79e[2];
    /* 7a0 */ u16 mDownBits;
    /* 7a2 */ u16 mPressedBits;
    /* 7a4 */ u8 pad_7a4[2];
    /* 7a6 */ u16 mUnk_7a6;
    /* 7a8 */ u8 mPaused;
    /* 7a9 */ u8 mKind;
    /* 7aa */ u8 mTableSetIndex;
    /* 7ab */ s8 mRequestedPower;
    // Power values with constants: 2 projectile, 3 giant, 4 tiny, 5 blue shell; 0 and 1 have no constant.
    /* 7ac */ s8 mPower;
    /* 7ad */ s8 mPrevPower;
    /* 7ae */ u8 pad_7ae;
    /* 7af */ u8 mUnk_7af;
    /* 7b0 */ u8 mActionsBlocked;
    /* 7b1 */ u8 mUnk_7b1;
    /* 7b2 */ s8 mViewCenterKind;
    /* 7b3 */ u8 mLifeRemoved;
    /* 7b4 */ u8 mInitialOwnerSlot;
    /* 7b5 */ u8 mIsVisible;
    /* 7b6 */ u8 mUnk_7b6;
    /* 7b7 */ s8 mStompChainCount;
    /* 7b8 */ s8 mStompJumpKind;
    /* 7b9 */ s8 mAttackChainCount;
    /* 7ba */ s8 mSlipChainCount;
    /* 7bb */ s8 mBlueShellChainCount;
    /* 7bc */ s8 mNetAttackChainCount;
    /* 7bd */ u8 mUnk_7bd;
    /* 7be */ u8 mUnk_7be;
    /* 7bf */ u8 mSpeedTableIndex;
    /* 7c0 */ u8 mNoGravityTimerMax;
    /* 7c1 */ u8 mSecondInvulnerableTimer;
    /* 7c2 */ u8 mNoGiveTimer;
    /* 7c3 */ u8 pad_7c3;
    /* 7c4 */ Tobira *mFirstTobira;
    /* 7c8 */ Tobira *mSecondTobira;
    /* 7cc */ const s32 *mVerticalAccelerationTable;
    /* 7d0 */ const s32 *mVerticalTargetTable;
    /* 7d4 */ u32 mUndersideBoundsFlags;
    /* 7d8 */ s32 mUndersideBoundsFirst;
    /* 7dc */ s32 mUndersideBoundsSecond;
    /* 7e0 */ s32 mUndersideBoundsThird;
    /* 7e4 */ u32 mTopBoundsFlags;
    /* 7e8 */ s32 mTopBoundsFirst;
    /* 7ec */ s32 mTopBoundsSecond;
    /* 7f0 */ s32 mTopBoundsThird;
    /* 7f4 */ u32 mSideBoundsFlags;
    /* 7f8 */ s32 mSideBoundsFirst;
    /* 7fc */ s32 mSideBoundsSecond;
    /* 800 */ s32 mSideBoundsThird;
    /* 804 */ u32 mBodyBoundsFlags;
    /* 808 */ s32 mBodyBoundsFirst;
    /* 80c */ s32 mBodyBoundsSecond;
    /* 810 */ s32 mBodyBoundsThird;
};

extern u8 gKeySetting;

extern "C" {
void SetSlotPower(s32 slotIndex, s8 value);
}
void RefreshSlotViewCenterAndVelocity(SlotPlayer *slotPlayer, s32 slotIndex);
void RequestFadeOutByFlags(u32 flags);
void RequestFadeOutAndEnableSubScreen(s32 objectId, u32 objectArgument);
