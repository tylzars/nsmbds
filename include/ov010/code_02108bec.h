#pragma once

#include "ov010/code_020f9900.h"
#include "ov000/unk_types.h"
#include "ov011/code_0212b160.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/code_020030d8.h"
#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "ov011/unk_types.h"
#include "types.h"
#include "ov011/data_ov011.h"

struct Unk0210c640A;
class SpinJumpStartParams;
class JumpStartParams;
struct Unk02119ed4;

#define SLOT_PLAYER_MOVER_PUSHED_SIDE_CEILING 1
#define SLOT_PLAYER_MOVER_PUSHED_SIDE_GROUND 2
#define SLOT_PLAYER_MOVER_PUSHED_SIDE_LEFT_WALL 4
#define SLOT_PLAYER_MOVER_PUSHED_SIDE_RIGHT_WALL 8
#define SLOT_PLAYER_POWER_CHANGE_STATE_START 1
#define SLOT_PLAYER_POWER_CHANGE_STATE_SCALE 2
#define SLOT_PLAYER_POWER_CHANGE_STATE_TIMER 3
#define SLOT_PLAYER_POWER_CHANGE_STATE_GROW 4
#define SLOT_PLAYER_POWER_CHANGE_STATE_MODEL_CHANGE 5
#define SLOT_PLAYER_POWER_CHANGE_STATE_REVERT 6
#define SLOT_PLAYER_PIPE_ENTRANCE_RESULT_ENTRY_MASK 0xf
#define SLOT_PLAYER_PIPE_ENTRANCE_RESULT_ALONG_PATH 2
#define SLOT_PLAYER_PIPE_ENTRANCE_RESULT_TINY_PIPE 0x10
#define SLOT_PLAYER_PENDING_DAMAGE_KIND_DEATH_RISE_WITH_SOUND 4
#define SLOT_PLAYER_PENDING_DAMAGE_KIND_DEATH_AFTER_POWER_CHANGE 5
#define SLOT_PLAYER_PENDING_DAMAGE_KIND_DEATH_UNLESS_GIANT 6
#define SLOT_PLAYER_SCALE_Y_STATE_SHRINK 2
#define SLOT_PLAYER_SWIM_STEP_PADDLE_ONE 2
#define SLOT_PLAYER_SWIM_STEP_SWIM 3
#define SLOT_PLAYER_SWIM_STEP_PADDLE_TWO 4
#define SLOT_PLAYER_SWIM_STEP_PADDLE_CARRY 5
#define SLOT_PLAYER_MONKEY_STEP_RIGHT_TO_LEFT 4
#define SLOT_PLAYER_MONKEY_STEP_LEFT_TO_RIGHT 5
#define SLOT_PLAYER_TREE_STEP_CLIMB_UP 3
#define SLOT_PLAYER_TREE_STEP_CLIMB_DOWN 4
#define SLOT_PLAYER_GROUND_STEP_STOPPED 1
#define SLOT_PLAYER_GROUND_STEP_MOVING 2
#define SLOT_PLAYER_GROUND_STEP_FACING 3
#define SLOT_PLAYER_FALL_STEP_LANDED 3
#define SLOT_PLAYER_SPIN_JUMP_STEP_END 3
#define SLOT_PLAYER_GROUND_POUND_STEP_HALT 2
#define SLOT_PLAYER_GROUND_POUND_STEP_DIVE 3
#define SLOT_PLAYER_GROUND_POUND_STEP_STOP 4
#define SLOT_PLAYER_GROUND_POUND_STEP_GIANT_STOP 5
// SlotPlayer.mCurrentFuncStep of AdvanceGroundPound: each call tries TryStartSquatSlipOrBlueShellSlide, and the next
// handler starts when the animation ends.
#define SLOT_PLAYER_GROUND_POUND_STEP_ANIMATION_END 6
#define SLOT_PLAYER_GOAL_POLE_STEP_RUN_RIGHT 2
#define SLOT_PLAYER_GOAL_POLE_STEP_ANIMATION_END 3
#define SLOT_PLAYER_GOAL_POLE_STEP_DROP_UNTIL_GROUND 4
#define SLOT_PLAYER_GOAL_POLE_STEP_TREE_FACING_ANGLE 5
#define SLOT_PLAYER_GOAL_POLE_STEP_TIMER_THEN_GOAL_JUMP 6
#define SLOT_PLAYER_GOAL_POLE_STEP_GOAL_JUMP 7
#define SLOT_PLAYER_GOAL_POLE_STEP_GOAL_JUMP_END_ANIMATION 8
#define SLOT_PLAYER_GOAL_POLE_STEP_FACING_ZERO_TIMER 9
#define SLOT_PLAYER_GOAL_POLE_STEP_FACING_ZERO_TIMER_THEN_CAP 10
#define SLOT_PLAYER_GOAL_POLE_STEP_CAP_FIRST_PART 11
#define SLOT_PLAYER_GOAL_POLE_STEP_CAP_SECOND_PART 12
#define SLOT_PLAYER_GOAL_POLE_STEP_POWER_CHANGE 13
#define SLOT_PLAYER_GOAL_POLE_STEP_TIMER_THEN_RUN_RIGHT 14
#define SLOT_PLAYER_GOAL_POLE_STEP_RUN_RIGHT_MODEL_OFFSET 15
#define SLOT_PLAYER_GOAL_POLE_STEP_COUNTDOWN_END 16
#define SLOT_PLAYER_GOAL_POLE_STEP_DIGIT_SCORE_BURST 17
#define SLOT_PLAYER_GOAL_POLE_STEP_ANIMATION_END_THEN_POWER_CHANGE 18
#define SLOT_PLAYER_BOSS_KEY_STEP_ANGLE_TO_TARGET 2
#define SLOT_PLAYER_BOSS_KEY_STEP_KEY_ANIMATION 3
#define SLOT_PLAYER_BOSS_KEY_STEP_SHARED_FLAG_CLEAR 4
#define SLOT_PLAYER_BOSS_KEY_STEP_FACING_ANGLE 5
#define SLOT_PLAYER_BOSS_KEY_STEP_RUN_START 6
#define SLOT_PLAYER_BOSS_KEY_STEP_RUN_RIGHT 7
#define SLOT_PLAYER_BOSS_KEY_STEP_FIND_ANIMATION_START 8
#define SLOT_PLAYER_BOSS_KEY_STEP_FIND_ANIMATION 9
#define SLOT_PLAYER_BOSS_KEY_STEP_FIND_LOOP 10
#define SLOT_PLAYER_BOSS_KEY_STEP_FIND_SURPRISE 11
#define SLOT_PLAYER_BOSS_KEY_STEP_B_DASH_RIGHT 12
#define SLOT_PLAYER_BOSS_KEY_STEP_RISE 13
#define SLOT_PLAYER_BOSS_KEY_STEP_FALL_ANIMATION 14
#define SLOT_PLAYER_BOSS_KEY_STEP_ESCORT_FACING 15
#define SLOT_PLAYER_BOSS_KEY_STEP_ESCORT_ANIMATION_FRAME 16
#define SLOT_PLAYER_BOSS_KEY_STEP_ESCORT_ANIMATION_END 17
#define SLOT_PLAYER_BOSS_KEY_STEP_SHY_ANIMATION 18
#define SLOT_PLAYER_BOSS_KEY_STEP_KISS_ANIMATION 19
#define SLOT_PLAYER_ENTER_PIPE_DOWN_STEP_APPROACH_POS_Y 2
#define SLOT_PLAYER_ENTER_PIPE_DOWN_STEP_FOLLOW_PATH 3
#define SLOT_PLAYER_ENTER_PIPE_UP_STEP_APPROACH_POS_Y 2
#define SLOT_PLAYER_ENTER_PIPE_UP_STEP_FOLLOW_PATH 3
#define SLOT_PLAYER_ENTER_PIPE_RIGHT_STEP_FOLLOW_PATH 2
// SlotPlayer.mPos.z while a pipe is entered or exited.
#define SLOT_PLAYER_PIPE_POS_Z -0x80000
// SlotPlayer.mTargetRangeHalfWidth of the pipe entry approach unless the entrance result is the tiny pipe.
#define SLOT_PLAYER_PIPE_ENTER_HALF_WIDTH 0x4000
// Frames set in SlotPlayer.mInvulnerableTimer when an exit starts.
#define SLOT_PLAYER_EXIT_INVULNERABLE_TIMER 0x23
// Distance per call of the ApproachTargetPos* calls while a pipe is entered or exited.
#define SLOT_PLAYER_PIPE_DISTANCE_PER_CALL 0xc00
// Factor applied to a scale value before it is stored in SlotPlayer.mScale.
#define SLOT_PLAYER_MODEL_SCALE_FACTOR 0xe66
#define SLOT_PLAYER_ENTER_PIPE_LEFT_STEP_FOLLOW_PATH 2
#define SLOT_PLAYER_ENTER_DOOR_STEP_DOOR_WALK_AND_FADE 2
#define SLOT_PLAYER_ENTER_DOOR_STEP_FACING_ANGLE_SECOND_ANIMATION 3
#define SLOT_PLAYER_EXIT_DOOR_STEP_APPROACH_COLOR 2
#define SLOT_PLAYER_EXIT_DOOR_STEP_SECOND_ANIMATION 3
#define SLOT_PLAYER_ENTRANCE_BEHIND_LAYER_STEP_APPROACH_POS_Y 2
#define SLOT_PLAYER_PEA_PLANT_ENTRANCE_STEP_POS_Y_BY_VELOCITY_TIMER 2
#define SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_ANIMATION_END 2
#define SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_GIANT_COLOR_RESET_REQUEST 3
#define SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_POWER_CHANGE 4
#define SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_SHARED_FLAG_CLEAR 5
#define SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_TIMER_THEN_SHARED_FLAG_SET 6
#define SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_TIMER_THEN_SURPRISE_ANIMATION 7
#define SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_FACING_ANGLE_ANIMATION_END 8
#define SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_FACING_SIDE_ANIMATION 9
#define SLOT_PLAYER_APPROACH_POINT_STEP_ANGLE_TO_TARGET 2
#define SLOT_PLAYER_DEATH_STEP_TIMER_THEN_DEATH_RISE 2
#define SLOT_PLAYER_DEATH_RISE_WITH_SOUND_STEP_TIMER_THEN_DEATH_RISE 3
#define SLOT_PLAYER_DEATH_AFTER_POWER_CHANGE_STEP_TIMER_THEN_DEATH_RISE 3
#define SLOT_PLAYER_ENTRANCE_SETUP_STEP_SETUP_BY_ENTRANCE_TYPE 2
#define SLOT_PLAYER_ENTRANCE_SETUP_STEP_FADE_IN_REQUEST 3
#define SLOT_PLAYER_ENTRANCE_SETUP_STEP_START_ACTION_BY_ENTRANCE_TYPE 4
#define SLOT_PLAYER_KNOCK_BACK_STEP_NEGATIVE_Y_BLOCKED_MOVE_SPEED_BELOW 2
#define SLOT_PLAYER_KNOCK_BACK_LIGHT_STEP_NEGATIVE_Y_BLOCKED_MOVE_SPEED_BELOW 2
#define SLOT_PLAYER_KNOCK_BACK_LIGHT_STEP_ANIMATION_END 3
#define SLOT_PLAYER_KNOCK_BACK_HEAVY_STEP_NEGATIVE_Y_BLOCKED_MOVE_SPEED_BELOW 2
#define SLOT_PLAYER_KNOCK_BACK_HEAVY_STEP_ANIMATION_END 3
#define SLOT_PLAYER_BURIED_STEP_PRESSED_BITS_COUNTDOWN 2
#define SLOT_PLAYER_SHOOT_FLIGHT_STEP_JUMP_OR_SWIM_STROKE 2

class SlotPlayer : public SlotPlayerState {
public:
    SlotPlayer();
    virtual ~SlotPlayer();
    BOOL TryStartBlockedWithAnimation(s32 b);
    virtual s32 TryInitOnCreate();
    virtual void SetPosX(s32 a);
    virtual void AddPosX(s32 a);
    virtual void RefreshContactFlags(BOOL a);
    virtual BOOL Release();
    virtual void NotifyEndRequested();
    virtual BOOL DrawObject();
    void DrawModel(BOOL b);
    void DrawModelWithViewFlag();
    void StartSoundByPower();
    void ClearAngleRecords();
    BOOL RefreshCarryAnimationBlend();
    virtual BOOL AdvanceOnExecute();
    void UpdateAimAngle();
    void AdvanceInputFrameCounters();
    void AdvanceScaleYState();
    void AddCenterTransient();
    void CreateTrackedEmittersAtCenter();
    void CreateEmittersAtTwoJoints();
    void CreateRandomEmitterRowAtPoint(Vector *b);
    void CreateSingleEmitterAtBody();
    void CreateManyEmittersAtBody();
    void CreateEmitterByPower();
    void CreateTrackedEmittersByPower();
    void CreateSpinJumpEmitterPair();
    void CreateTrackedEmitterByFacing(Vector *b, s32 c);
    void CreateTripleEmittersByFacing(Vector *b, s32 c);
    void CreateEmitterPairAtPoint(Vector *b);
    void CreateTrackedEmittersLeft();
    void CreateTrackedEmittersRight();
    void CreateTrackedEmittersBySpeedSign();
    void CreateEmittersByContactAndSurface();
    BOOL DoesAnimationReachListedFrame();
    void CreateCenterEmitters();
    void CreateTrackedEmitterAtBody();
    void func_ov010_020fe96c();
    void CreateEmittersOnSurfaceBitFlip();
    void func_ov010_020febf8();
    void CreateEmitterPairWhenSurfaceIsFar();
    void CreateEmitterPairAtCenterHeight();
    void CreateEmitterPairWhenBelowSurface();
    void CreateEmitterPairAtBody();
    void CreateEmittersByGiantUnlessSurface();
    void CreateEmitterUnlessSurfaceBit();
    void CreateEmitterUnlessContactBits();
    void CreateSingleEmitterBySpeedSign();
    void CreateTrackedEmitterPair();
    void CreateTripleEmittersBySpeedSign();
    void CreatePairEmittersBySpeedSign();
    void AdvanceEmitterTimers();
    BOOL AdvanceSlotTimersAndBlink();
    void ScanSecondColliderOnOtherDepth();
    void ScanSecondColliderOnPlayerDepth();
    void RefreshDepthFiltersAndAddCollider();
    BOOL TryStartTimeUp();
    void RefreshSurfaceFlagsAndClearBit();
    void ResetState();
    void RefreshPosZFromRotationAngle();
    void UpdatePosZUnlessFlagged();
    virtual BOOL TryCreateModelsOrLocateTexture();
    void AdvanceAfterMoveFunc();
    void SetAfterMoveFunc(SlotPlayerVoidNoArgFn b);
    void AdvanceTargetSpeedFunc();
    void SetTargetSpeedFunc(SlotPlayerVoidNoArgFn b);
    void UpdateFacingAndAdvanceCurrentFunc(s32 b);
    BOOL SetCurrentFunc(SlotPlayerFn b, s32 c);
    BOOL TryStartSlip();
    BOOL TryStartTransitionFromGround();
    BOOL TryStartSquatSlipOrBlueShellSlide(s32 b);
    BOOL TryStartJumpOrSwimStroke();
    BOOL TryStartAddProjectile();
    BOOL TryStartSwim();
    BOOL TryStartNetPeaPlantTreeClimbOrJump();
    BOOL TryStartWallSlideOrJump();
    BOOL TryStartHandlerAfterWallContact();
    BOOL IsDirectionIntoWallContact();
    BOOL TryStartJump();
    BOOL TryStartPendingDamage();
    void StartFirstApplicableHandler();
    BOOL TryApplyBlueShellSlideSpeed(s32 b, s32 c);
    BOOL TryTakeCrushDamageAtRightWall();
    BOOL TryResistCrushAtRightWall();
    BOOL TryTakeCrushDamageAtLeftWall();
    BOOL TryResistCrushAtLeftWall();
    BOOL TryTakeCrushDamageOnGround();
    BOOL TryResistCrushOnGround();
    BOOL TryTakeCrushDamageAtCeiling();
    BOOL TryResistCrushAtCeiling();
    void ClearColorTimerAndResetColors();
    BOOL TryResistCrush();
    virtual void StartEmitterTimer();
    virtual Vector GetPositionWithHeightOffset();
    virtual BOOL TrySwitchPowerAtOnce(s32 b);
    virtual BOOL TryEnterStruggleState();
    virtual void RefreshSpeedTables(u8 b);
    virtual BOOL TryEnterCapturedState();
    virtual BOOL func_v63();
    virtual void StartApproachTargetPosBelow(Vector *b);
    virtual void StartApproachTargetPosVerticalOnly(Vector *b);
    virtual void StartApproachTargetPosAndFlag(Vector *b);
    virtual BOOL TryClaimForApproach();
    BOOL IsFreeForApproach();
    virtual BOOL IsUpKeyDownInGroundMove();
    virtual void SetDrivenPosXAndAnglePerCall(s32 b, s16 c);
    virtual void StartApproachTargetPosAndColor(Vector *b);
    virtual void StartStopInPlaceAction();
    virtual Vector GetAttachPosition();
    virtual void SetApproachPoint(s32 b, s32 c, s32 d);
    virtual void StartApproachPoint(s32 b);
    virtual BOOL RequestStop();
    virtual BOOL RequestStopAndFaceToward(s32 b);
    virtual BOOL EnterDefaultAction();
    virtual void SetFactorAnglesAndPosition(s32 b, Rotation *c, Vector *d);
    BOOL TryForceSwim();
    virtual BOOL TryEnterInertAction(s32 b);
    virtual BOOL TryShrinkScaleY();
    virtual void EaseTowardPointAndFace(Vector *b, s16 c, u8 d);
    void AdvanceMovement();
    void RefreshSlopeFollowAndContactFlags(s32 b);
    void ReduceMoveSpeedBySurfaceSpeed();
    void RefreshSurfaceFlags();
    void FlagTinyOutsideWater();
    void RemoveLifeAndStartAction();
    void StartDeathAtFixedDepthBelowView();
    void ApproachSlopeTilt();
    virtual BOOL TryEnterGroundedState();
    void FlagSelfAndOtherSlotObject();
    void SetTargetPosAndFlag(Vector *b);
    virtual BOOL IsFreeOfPinnedStates();
    virtual BOOL TryKnockBackLight(PlaneVector *a);
    virtual BOOL TryKnockBackHeavy(PlaneVector *a, s32 b);
    virtual BOOL KnockBackOrNudgeHeavy(PlaneVector *a);
    virtual BOOL KnockBackOrNudgeLight(PlaneVector *a);
    virtual BOOL StartSquatOrClearUpwardSpeed();
    virtual BOOL TryTakeDamage(ColliderObject *a, s32 b, u32 c, s32 d);
    BOOL TryStartDamageReaction(ColliderObject *b, s32 c, s32 d, s32 e);
    void UnlinkObjectIfLinked();
    void UnlinkObject();
    BOOL StartKnockBack(SlotPlayer *b, s32 c, s32 d);
    void RequestPowerOneForListedPowers();
    void ClearRideIdAndFlag();
    virtual BOOL TryEnterGuidedByObjectState();
    virtual BOOL TryEnterGuidedThenPrevFuncState();
    BOOL TryStartSpinJumpWithSound();
    virtual BOOL TryForceJumpWithSpeed(s32 b);
    BOOL TryStartJumpWithSpeed(s32 b, s16 c, u8 d, u8 e, s8 f);
    BOOL TryJumpWithSpeedKeepingShell(s32 b, s16 c, u8 d, u8 e, s8 f);
    virtual BOOL TryJumpWithSpeed(s32 b, s16 c, u8 d, u8 e, s8 f);
    virtual BOOL TryJumpWithSpeedAndTimer(s32 b, s16 c, u8 d, u8 e, u8 f, s8 g);
    virtual BOOL TryEnterAttachedState();
    virtual BOOL TryLaunchFromCarriedState(ReactiveObject *b, s32 c, s32 d, s16 e, s32 f, s32 g, s16 h);
    void PlaceAtOffsetFromPointWithAngles(Vector *b, s32 c, s16 d);
    virtual BOOL TryUnlinkFromMonkeyWait();
    virtual BOOL TryEnterCarriedStateAtPoint(ReactiveObject *b, Vector *c, s32 d, s16 e);
    virtual BOOL TryUnlinkFromZeroAnimation();
    virtual BOOL TryLinkObjectToMonkeyWait(ReactiveObject *b);
    virtual BOOL TryCarryObject(ReactiveObject *b);
    virtual BOOL TryLinkObjectToZeroAnimation(ReactiveObject *b);
    s32 AdvanceFacingAngleToward(s32 b, s32 c);
    void UpdateGravity();
    void UpdateGravityByFallLimit();
    void UpdateGravityInAir();
    void UpdateGravityBySlowFall();
    void UpdateGravityByFallBand();
    void UpdateGravityByRiseBands();
    void UpdateGravityByFastRise();
    void UpdateGravityByRiseOrFall();
    void UpdateTargetVerticalSpeed();
    void UpdateTargetSpeedToMaximum();
    void UpdateTargetSpeed();
    void UpdateTargetSpeedWithLimits();
    void ReduceSpeedToLimit(s32 b);
    void UpdateTargetSpeedByDirectionTable();
    void ClearTargetSpeed();
    void UpdateTargetSpeedInAir();
    void AdvanceTargetSpeedScaledByInput();
    void AdvanceTargetSpeedFromInput();
    void SetAccelerationFromTable();
    void UpdateAcceleration();
    void UpdateAccelerationInAir();
    void ScaleAccelerationBySpeedSigns();
    void UpdateAccelerationOnGround();
    void UpdateAccelerationByAnimation();
    void UpdateAccelerationByInput(s32 b);
    void UpdateAccelerationBySpeed();
    void AdvanceVelocityAlongAngle();
    s32 ComputeCappedAngle();
    void RefreshCollidersByAnimation(s32 b);
    void RefreshColliderFromPowerTable();
    void RefreshFromPowerTable();
    void AcceptVelocityYUnlessGuided(s32 b);
    void AcceptSpeedInsideTarget(s32 b);
    BOOL ClampPosXToBounds();
    void AdvanceVelocity();
    void SetNopContactCallback();
    BOOL ResolveContactByPower(SlotPlayer *b, s32 *c);
    BOOL ResolveContactWhenRegular(SlotPlayer *b, s32 *c);
    BOOL ResolveContactWhenTiny(SlotPlayer *b, s32 *c);
    BOOL TryResolveContactByInvincibility(SlotPlayer *b, s32 *c);
    BOOL ResolveContactWhenGiant(SlotPlayer *b, s32 *c);
    BOOL IsDiveState();
    void DamageOtherAndReverseSpeed(SlotPlayer *b, s32 c);
    void ShoveOtherUnlessSelfSlides(SlotPlayer *b, s32 *c);
    void ShoveSelfUnlessOtherSlides(SlotPlayer *b, s32 *c);
    void ShoveSelfAndStartOtherJump(SlotPlayer *b, s32 *c);
    void ShoveOtherAndStartOwnJump(SlotPlayer *b, s32 *c);
    void ShoveOppositeSign(s32 *b, s32 c);
    void ShoveSameSign(s32 *b, s32 c);
    void ShoveBothOpposite(SlotPlayer *b, s32 *c);
    void ShoveWithSpeedX(s32 *b, s32 c, s32 d);
    void StartJumpAfterContact(s32 *b);
    s32 ComputeContactSide(SlotPlayer *b);
    BOOL AdvanceTreeClimb(s32 b);
    BOOL AdvanceFacingAngleToOpposite();
    void AdvanceTreeClimbDownStep();
    void StartTreeClimbDownStep();
    void AdvanceTreeClimbUpStep();
    void StartTreeClimbUpStep();
    void AdvanceTreeWaitStep();
    void StartTreeWaitStep();
    void AdvanceTreeStartStep();
    void StartTreeStartWithGravity();
    BOOL AdvanceTreeOrRopeClimb(s32 b);
    BOOL AdvanceRotationToFacingLimit();
    BOOL AdvanceTreeOrRopeClimbDownStep();
    void StartTreeClimbDownAnimation();
    void AdvanceTreeOrRopeClimbUpStep();
    void StartTreeClimbUpAnimation();
    BOOL AdvanceTreeOrRopeWaitStep();
    void StartTreeWaitOrRopeSwing();
    void AdvanceTreeStartUntilAnimationEnd();
    void StartTreeStartAnimationAndFlag();
    void StartSoundAtFrameZeroAndTen();
    BOOL AdvanceMonkey(s32 b);
    void AdvanceMonkeyLeftToRightStep(s32 b);
    void StartMonkeyLeftToRightAnimation();
    void AdvanceMonkeyRightToLeftStep(s32 b);
    void StartMonkeyRightToLeftAnimation();
    void RefreshMonkeyMoveSpeed();
    void AdvanceMonkeyWaitLeftStep(s32 b);
    void StartMonkeyWaitLeftAnimation();
    void AdvanceMonkeyWaitRightStep(s32 b);
    void StartMonkeyWaitRightAnimation();
    void AdvanceMonkeyStartStep(s32 b);
    void StartMonkeyStartAnimation();
    BOOL AdvanceApproachTargetVerticalOnly(s32 b);
    BOOL AdvanceApproachTargetPosAndFlag(s32 b);
    BOOL AdvanceShootFlight(s32 b);
    BOOL AdvanceShootPose(s32 b);
    BOOL AdvanceMonkeyStartAndWaitRight(s32 b);
    BOOL AdvanceAnimationZeroAndSkipMovement(s32 b);
    BOOL AdvancePush(s32 b);
    BOOL AdvanceNetAttack(s32 b);
    BOOL AdvanceNetOrPeaPlantWaitAnimation(s32 b);
    void StartNetOrPeaPlantWaitAnimation();
    BOOL AdvanceNetOrPeaPlantMove(s32 b);
    void RefreshNotTinyFlag();
    void StartSoundByBodyOnNetAtFrames(s32 b);
    void StartSoundByBodyOnNet();
    void StopRotationAroundPoint(s32 b);
    void PlaceAtPositionWithAngle(s32 b, s32 c, Vector *d);
    void PlaceRotatedAroundCenter(s32 b, s32 c, s32 d);
    BOOL StartRotationAroundPoint(Vector *b);
    BOOL IsNetOrPeaPlantWaitElseSetFlag();
    BOOL AdvanceSwim(s32 b);
    void CreateSurfaceEmitters();
    BOOL IsBlockedAboveAlongSpan();
    void StartPaddleCarryAnimationOnce();
    void StartPaddleTwoAnimation();
    void StartSwimAnimation(s32 b);
    void StartPaddleStroke(s32 b);
    void StartSwimWaitAnimation(s32 b);
    void PlaceAtSlotObject();
    BOOL AdvanceCarryThrow(s32 b);
    BOOL AdvancePaddleCarry(s32 b);
    BOOL AdvanceCarryStart(s32 b);
    BOOL TryStartCarryThrow();
    void LinkObjectAndStartCarry(SlotPlayer *b, s32 c);
    void StartSwimOrGroundHandler();
    BOOL AdvanceSlip(s32 b);
    void StartSlipedAnimation();
    BOOL IsLeftRightOrUpKeyDownOnGround();
    s32 ComputeInputDirectionSpeed(s32 b);
    void StartSequenceForCurrentSlot(s32 b);
    BOOL AdvanceBuriedDamage(s32 b);
    BOOL AdvanceBuried(s32 b);
    BOOL AdvanceEShockUntilFlagClear(s32 b);
    BOOL AdvanceEShockThenTiny(s32 b);
    BOOL AdvanceEShockThenDamage(s32 b);
    BOOL AdvanceGuidedThenPrevFunc(s32 b);
    BOOL AdvanceGuidedThenSpinJump(s32 b);
    BOOL AdvanceKnockBackHeavy(s32 b);
    BOOL AdvanceKnockBackLight(s32 b);
    BOOL AdvanceSquatStoopThenRise(s32 b);
    BOOL AdvanceAddProjectile(s32 b);
    BOOL TryJumpFromGround();
    BOOL AdvanceBlueShellSlide(s32 b);
    void LaunchJumpFromGround();
    void FinishBlueShellSlide();
    void RefreshBlueShellSlideTargetSpeed();
    s32 ComputeBlueShellSlideTargetSpeed();
    BOOL AdvanceSquat(s32 b);
    BOOL TryStartSlipOnSlideSlope();
    BOOL StartSquatJumpOrSwim();
    void StartSquatRise();
    void func_ov010_02111f08();
    BOOL AdvanceGroundPound(s32 b);
    void RefreshGroundPoundFallFlag();
    BOOL StopGroundPoundDive();
    void RefreshGroundPoundStopAnimation();
    void StartGroundPoundDive();
    BOOL StartGroundPoundHalt();
    void StartGroundPoundFlip();
    BOOL AdvanceWallJump(s32 b);
    BOOL AdvanceWallSlide(s32 b);
    BOOL AdvanceFallLandedStep();
    BOOL TryLandFromFall();
    void AdvanceToFallStep();
    BOOL TryStartMonkeyOrGroundPound();
    void StartFacingReversalOrGroundMove(s32 b);
    void StartFallAnimation();
    void ApproachFacingAngleUnlessJumpFlag();
    void AddSurfaceSpeedToMoveSpeed();
    void RefreshFacingAngleOrZero();
    void StartJumpAnimation(u8 b);
    void RefreshJumpVelocityY();
    s32 ComputeJumpSpeed();
    s32 ComputeContactJumpSpeed();
    void IncrementJumpStage();
    void RefreshJumpChain(u8 b, s8 c);
    BOOL TryStartJumpOnGroundContact();
    BOOL AdvanceFacingReversal(s32 b);
    void SetFacingAngleFromTable();
    BOOL ApproachFacingAngle(s32 b);
    BOOL AdvanceHang(s32 b);
    void StartHangAnimationBySpeedSign();
    BOOL AdvanceWallWalk(s32 b);
    void StartWallAnimationBySpeedSign();
    void StartSoundAtAnimationFrameOne();
    BOOL AdvanceSlopeRotation(s32 b);
    BOOL AdvanceGroundMove(s32 b);
    void AdvanceAnimationWithRopeWalkSound();
    void AdvanceFacingThenGroundStep();
    BOOL AdvanceGroundMoving();
    void EnterGroundMovingStep();
    void AdvanceGroundStopped();
    void EnterGroundStoppedStep();
    void EnterGroundStepBySpeed(s32 b);
    BOOL AdvanceFacingWhenStopped(s32 b);
    void AdvanceRotationAndRefreshFacing();
    void RefreshMoveAnimationResettingFrame(s32 b);
    void RefreshMoveAnimation(s32 b, s32 c);
    void StartWalkRunOrWaitAnimation(s32 b, s32 c);
    void StartBigWalkOrBigWaitAnimation(s32 b, s32 c);
    void StartBigWalkAnimation(s32 b);
    BOOL AdvanceLowerAndMoveToTargetX();
    BOOL AdvanceBDashToRight();
    void StartBDashToRight();
    void StartBDashAnimation();
    void StartFindSurpriseAnimation();
    void StartFindLoopAnimation();
    void StartFindAnimation();
    BOOL AdvanceDeathRiseAndFall();
    void StartDeathRise(s32 b);
    BOOL func_ov010_021171fc();
    void StartDeadPose();
    BOOL FollowPath(u16 *b);
    void StartMoveToFirstPathPoint();
    BOOL ApproachTargetPosYWithOffset(s32 b, s32 c);
    BOOL ApproachTargetPosXWithinRange(s32 b, s32 c);
    BOOL ApproachTargetPosX(s32 b);
    BOOL AdvanceRunToRight(s32 b);
    void StartRunToRight(s32 b);
    void StartRunOrShellInAnimation(s32 b);
    BOOL IsMKissAnimationAtEndWrapper();
    void StartMKissAnimation();
    BOOL IsMShyAnimationAtEndWrapper();
    void StartMShyAnimation();
    BOOL AdvanceMEscortAnimation();
    void StartMEscortAnimation();
    void StartMFallWaitAnimation();
    void StartJrCrearAnimationAndSound();
    void StartBossKeyGetAnimationAndSound();
    BOOL IsBigGoalAnimationAtEndWrapper();
    void StartBigGoalAnimationAndSound();
    BOOL AdvanceGoalPutonCapFirstPart();
    BOOL AdvanceGoalPutonCapSecondPart();
    void StartGoalPutonCap();
    BOOL AdvanceFacingAngleToZero();
    BOOL IsGoalJumpEdAnimationAtEndWrapper();
    void StartGoalJumpEdAnimation();
    BOOL AdvanceGoalJump();
    void StartGoalJump();
    BOOL DecrementTimer();
    BOOL AdvanceTreeWaitFacingAngle();
    void StartTreeWait();
    BOOL AdvanceDropUntilGroundContact();
    void StartTreePose();
    BOOL IsAnimationAtEndWrapper();
    void StartTreeStartAtTargetPosX();
    void StartAnimationZeroAndClearSpeeds();
    BOOL AdvanceRiseUntilFalling(s32 b);
    void StartRiseWithMoveSpeed();
    void StartRiseWithSpeed(s32 b);
    BOOL AdvanceLowerToPointY();
    void StartJumpWithDepthVelocity();
    BOOL AdvanceAngleToTarget();
    void SetupAngleTargetByApproachDepth();
    BOOL AdvanceApproachPointX();
    void StartApproachPointX();
    void StartFootstepSoundBySurface();
    BOOL AdvanceEntranceSetupAndStart(s32 b);
    BOOL AdvancePlaceAtEntrance(s32 b);
    void SetupByEntranceType(u8 b);
    void StartActionByEntranceType(u8 b);
    void StartAnimationByEntranceType(s32 b);
    void StartEntranceOrEndLevel(s32 b);
    BOOL AdvanceDeathAtFixedDepth(s32 b);
    BOOL AdvanceDeathAfterPowerChange(s32 b);
    BOOL AdvanceDeathRiseWithSound(s32 b);
    BOOL AdvanceDeath(s32 b);
    void StartDeath();
    BOOL AdvanceApproachPointAction(s32 b);
    BOOL AdvanceStoppedAnimation(s32 b);
    BOOL AdvanceStoppedFacing(s32 b);
    BOOL AdvanceBlockedWithAnimation(s32 b);
    BOOL AdvanceBossKeyGetEscortShyKiss(s32 b);
    BOOL AdvanceGoalJumpFacingAim(s32 b);
    BOOL AdvanceGoalJumpThenSurprise(s32 b);
    BOOL AdvanceGoalJumpFacingZero(s32 b);
    BOOL AdvanceJrCrearPowerChangeSurprise(s32 b);
    BOOL AdvanceBlockedWithoutAnimation(s32 b);
    BOOL AdvanceBlockedThenCreateRoundBanner(s32 b);
    BOOL AdvanceTimeUp(s32 b);
    BOOL AdvanceBlockedThenStoreShapeIndex(s32 b);
    BOOL AdvanceGoalPole(s32 b);
    void StartTimerDigitCelebration();
    void CreateTimerDigitScoreBurst();
    s32 StartSequenceByTimerDigits();
    BOOL AdvancePeaPlantEntrance(s32 b);
    void SetupPeaPlantEntrance();
    BOOL AdvanceEntranceRise(s32 b);
    void SetupEntranceRise();
    BOOL AdvanceStopThenEntranceOrEndLevel(s32 b);
    BOOL AdvanceEntranceBehindLayer(s32 b);
    void StopAndPlaceBehindLayer();
    BOOL AdvanceExitDoor(s32 b);
    void SetupExitSecondDoor();
    void SetupExitWithoutDoor();
    void SetupExitFirstDoor();
    void SetupExitDoorBlackout();
    BOOL AdvanceEnterDoor(s32 b);
    void AdvanceDoorSecondAnimationStep();
    void AdvanceDoorWalkAndFade();
    void AdvanceDoorFirstAnimationStep();
    void StartEnterDoor(s32 b);
    BOOL AdvanceExitPipeRight(s32 b);
    void SetupExitPipeRight();
    BOOL AdvanceEnterPipeLeftAlongPath(s32 b);
    BOOL AdvanceEnterPipeLeft(s32 b);
    BOOL AdvanceExitPipeLeft(s32 b);
    void SetupExitPipeLeft();
    BOOL AdvanceEnterPipeRightAlongPath(s32 b);
    BOOL AdvanceEnterPipeRight(s32 b);
    BOOL AdvanceExitPipeDown(s32 b);
    void SetupExitPipeDown();
    BOOL AdvanceEnterPipeUpAlongPath(s32 b);
    BOOL AdvanceEnterPipeUp(s32 b);
    BOOL AdvanceExitPipeUp(s32 b);
    void SetupExitPipeUp();
    BOOL AdvanceEnterPipeDownAlongPath(s32 b);
    BOOL AdvanceEnterPipeDown(s32 b);
    void StartExitPipeByCode(u16 b);
    BOOL AdvanceDefaultAction(s32 b);
    void ResetColorsAndRequestPowerChange();
    BOOL TryStartBlockedWithoutAnimation();
    BOOL TryStartBlockedThenRoundBanner();
    BOOL AdvanceActionFuncOrDefault(s32 b);
    BOOL SetActionFunc(SlotPlayerFn b, s32 c);
    BOOL AdvanceFall(s32 b);
    BOOL AdvanceSpinJump(s32 b);
    BOOL AdvanceKnockBack(s32 b);
    void StartDefaultActionAndJump();
    BOOL AdvanceShootFlightAction(s32 b);
    void StartDefaultThenNetOrPeaPlantMove();
    void StartDefaultActionAndFall();
    void StartDefaultActionAtDepthZero();
    void RefreshSurfaceAndCopyPrevFlags();
    void StartActionOnOtherSlots();
    void StartBlockedThenStoreShapeIndex();
    void StartApproachPointAction();
    void StartStoppedAnimation();
    void StartStoppedFacing();
    void EnterDefaultActionUnlessAlready();
    void StartBlockedWithAnimation(s32 b);
    void StartGoalJumpFacingAim();
    void StartGoalJumpSurpriseOrFacingZero(s32 b);
    void StartPeaPlantEntrance();
    void StartEntranceRise();
    void StartEntranceBehindLayer();
    void StartExitSecondDoor();
    void StartExitWithoutDoor();
    void StartExitFirstDoor();
    void StartExitPipeRightShort();
    void StartExitPipeLeftShort();
    void StartExitPipeDownShort();
    void StartExitPipeUpShort();
    void StartExitPipeRight();
    void StartExitPipeLeft();
    void StartExitPipeDown();
    void StartExitPipeUp();
    void SwitchPowerAtOnce(s32 b);
    BOOL AdvancePowerChange();
    BOOL AdvancePowerRevert();
    void StartPowerRevert(u32 b);
    BOOL AdvancePowerModelChange();
    void StartPowerModelChange();
    s32 RefreshPowerChangeScale();
    BOOL AdvancePowerGrow();
    void SaveAnimationAndStartPowerGrow();
    BOOL AdvancePowerChangeTimer();
    BOOL AdvancePowerScale();
    void FinishPowerScale();
    void StartPowerScale();
    BOOL StartPowerChange();
    void SkipEmitterAdvanceUnlessPowerChange();
    void FinishPowerChange();
    void TransferAnimationBetweenModels(s32 b, s32 c);
    void TransferAnimationToPowerModel();
    void StartPowerChangeSound();
    void StartTexturePatternAnimation(s32 b);
    BOOL DoesAnimationReachFrame(s32 b);
    s32 GetAnimationSpeed();
    void SetAnimationSpeed(s32 b);
    s32 GetAnimationFrame();
    void SetAnimationFrame(u16 b);
    BOOL IsAnimationAtEnd();
    void AdvanceAnimation();
    void StartSecondAnimation(s32 b);
    void RefreshExtraModelKindByAnimation();
    void StartAnm(s32 b, s32 c, s32 d, s32 e, u16 f);
    void SetSlotObject(s32 b);
    s32 ComputeScaleLevel();
    void LinkObject(ReactiveObject *b);
    BOOL func_ov011_0212be70(s32 b, s16 c, u8 d, u8 e, s8 f);

    /* 814 */ Collider mSecondCollider;
    /* 8c4 */ LineRider mLineRider;
    /* 8e0 */ ApproachPoint mApproachPoint;
    /* 8f4 */ PathProgressTracker mPathProgressTracker;
    /* 914 */ Rotation mUnk_914;
    /* 920 */ Rotation mUnk_920;
    /* 92c */ Vector mTargetPos;
    /* 93c */ Vector mRotationCenter;
    /* 94c */ Vector mSurfaceVelocity;
    /* 95c */ PlaneVector mColliderOffset;
    /* 968 */ PlaneVector mUnk_968;
    /* 974 */ PlaneVector mPathVelocity;
    /* 980 */ SlotPlayerFn mCurrentFunc;
    /* 988 */ SlotPlayerFn mPrevFunc;
    /* 990 */ SlotPlayerFn mActionFunc;
    /* 998 */ SlotPlayerVoidNoArgFn mTargetSpeedFunc;
    /* 9a0 */ SlotPlayerVoidNoArgFn mAfterMoveFunc;
    /* 9a8 */ s32 mAnimationStartFrameKind;
    /* 9ac */ s32 mAnimationBlendFlag;
    /* 9b0 */ u32 mRotationAngle;
    /* 9b4 */ s32 mTexturePatternAnimationIndex;
    /* 9b8 */ u32 mGroundContactTimer;
    /* 9bc */ s32 mPipeEntranceResult;
    /* 9c0 */ s32 mSavedAnimationIndex;
    /* 9c4 */ s32 mMoverPushedSideBits;
    /* 9c8 */ u32 mTopTileValue;
    /* 9cc */ u32 mPrevTopTileValue;
    /* 9d0 */ u32 mUnk_9d0;
    /* 9d4 */ u32 mBodyEmitterHandle;
    /* 9d8 */ u32 mUnk_9d8;
    /* 9dc */ u32 mUnk_9dc;
    /* 9e0 */ u32 mCenterEmitterHandles[8];
    /* a00 */ u32 mUnk_a00;
    /* a04 */ u32 mTrackedEmitterHandles[0x16];
    /* a5c */ u32 mTriplePositiveSecondEmitterHandle;
    /* a60 */ u32 mTriplePositiveThirdEmitterHandle;
    /* a64 */ u32 mTripleNegativeFirstEmitterHandle;
    /* a68 */ u32 mTripleNegativeSecondEmitterHandle;
    /* a6c */ u32 mTripleNegativeThirdEmitterHandle;
    /* a70 */ u32 mTrackedPairFirstEmitterHandle;
    /* a74 */ u32 mTrackedPairSecondEmitterHandle;
    /* a78 */ u32 mPairPositiveFirstEmitterHandle;
    /* a7c */ u32 mPairPositiveSecondEmitterHandle;
    /* a80 */ u32 mPairNegativeFirstEmitterHandle;
    /* a84 */ u32 mPairNegativeSecondEmitterHandle;
    /* a88 */ u32 mGiantContactEmitterHandle;
    /* a8c */ u32 mPowerThreeEmitterHandle;
    /* a90 */ u32 mShootFlightEmitterHandle;
    /* a94 */ u32 mSurfaceThreePositiveEmitterHandle;
    /* a98 */ u32 mSurfaceThreeNegativeEmitterHandle;
    /* a9c */ u32 mSurfacePositiveEmitterHandle;
    /* aa0 */ u32 mSurfaceNegativeEmitterHandle;
    /* aa4 */ u32 mSinglePositiveEmitterHandle;
    /* aa8 */ u32 mSingleNegativeEmitterHandle;
    /* aac */ u32 mHangSecondEmitterHandle;
    /* ab0 */ u32 mHangFirstEmitterHandle;
    /* ab4 */ u32 mWallSecondEmitterHandle;
    /* ab8 */ u32 mWallFirstEmitterHandle;
    /* abc */ u32 mHangWallEmitterHandle;
    /* ac0 */ u32 mBigEmitterHandles[3];
    /* acc */ u32 mSmallEmitterHandles[3];
    /* ad8 */ s32 mAnimationSpeed;
    /* adc */ s32 mPowerScalePerCall;
    /* ae0 */ s32 mPowerScaleTarget;
    /* ae4 */ s32 mDrawScaleFactor;
    /* ae8 */ u8 pad_ae8[0xaec - 0xae8];
    /* aec */ s32 mCenterOffsetX;
    /* af0 */ s32 mCenterOffsetZ;
    /* af4 */ s32 mFacingReversalSpeed;
    /* af8 */ s32 mDrawScaleXZFactor;
    /* afc */ s32 mDrawScaleYFactor;
    /* b00 */ s32 mScaleYFactor;
    /* b04 */ s32 mShootDepthSum;
    /* b08 */ s32 mDrivenPosX;
    /* b0c */ s32 mModelVerticalOffset;
    /* b10 */ s32 mSurfaceSpeed;
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mStartCenterY;
    /* b1c */ s32 mNegatedCenterOffsetX;
    /* b20 */ s32 mNegatedCenterOffsetY;
    /* b24 */ s32 mTargetHeightOffset;
    /* b28 */ s32 mTargetRangeHalfWidth;
    /* b2c */ u8 pad_b2c[0xb3c - 0xb2c];
    /* b3c */ s32 mSavedAnimationSpeed;
    /* b40 */ u8 pad_b40[0xb48 - 0xb40];
    /* b48 */ s32 mLineAdvanceResult;
    /* b4c */ u8 pad_b4c[0xb50 - 0xb4c];
    /* b50 */ s16 mUnk_b50;
    /* b52 */ s16 mUnk_b52;
    /* b54 */ s16 mUnk_b54;
    /* b56 */ s16 mUnk_b56;
    /* b58 */ s16 mIsQuarterAngleLaunch;
    /* b5a */ u8 pad_b5a[0xb60 - 0xb5a];
    /* b60 */ s16 mUnk_b60;
    /* b62 */ s16 mUnk_b62;
    /* b64 */ u8 pad_b64[0xb68 - 0xb64];
    /* b68 */ s16 mUnk_b68;
    /* b6a */ s16 mUnk_b6a;
    /* b6c */ s16 mRepeatedDigit;
    /* b6e */ s16 mGoalPoleTimer;
    /* b70 */ s16 mWallContactFrames;
    /* b72 */ s16 mUnk_b72;
    /* b74 */ u8 pad_b74[0xb76 - 0xb74];
    /* b76 */ s16 mUnk_b76;
    /* b78 */ s16 mUnk_b78;
    /* b7a */ s16 mSlopeTiltAngle;
    /* b7c */ s16 mScaleYTimer;
    /* b7e */ s16 mContactSlopeAngle;
    /* b80 */ s16 mGateTimer;
    /* b82 */ s16 mNoGravityTimer;
    /* b84 */ s16 mDrivenAnglePerCall;
    /* b86 */ s16 mUnk_b86;
    /* b88 */ s16 mUnk_b88;
    /* b8a */ u8 pad_b8a[0xb8c - 0xb8a];
    /* b8c */ s16 mLineAttachTimer;
    /* b8e */ s16 mSpinAnglePerCall;
    /* b90 */ s16 mFlagClearTimer;
    /* b92 */ s16 mEmitterTimers[3];
    /* b98 */ s16 mAimAngle;
    /* b9a */ u16 mSavedAnimationFrame;
    /* b9c */ u8 mFacingAtUpdateStart;
    /* b9d */ s8 mModelIndex;
    /* b9e */ s8 mCurrentFuncStep;
    /* b9f */ u8 mIsContactRefreshEnabled;
    /* ba0 */ s8 mJumpStage;
    /* ba1 */ s8 mJumpKind;
    /* ba2 */ s8 mUnk_ba2;
    /* ba3 */ u8 mJumpChainTimer;
    /* ba4 */ u8 pad_ba4;
    /* ba5 */ u8 mUnk_ba5;
    /* ba6 */ s8 mPowerChangeState;
    /* ba7 */ s8 mPowerChangeTimer;
    /* ba8 */ u8 mUnk_ba8;
    /* ba9 */ s8 mPowerChangeKind;
    /* baa */ u8 mUnk_baa;
    /* bab */ u8 mUnk_bab;
    /* bac */ u8 pad_bac;
    /* bad */ s8 mActionFuncStep;
    /* bae */ u8 mUnk_bae;
    /* baf */ s8 mShellModelShown;
    /* bb0 */ u8 mUnk_bb0;
    /* bb1 */ s8 mScaleYState;
    /* bb2 */ u8 mPendingDamage;
    /* bb3 */ s8 mPendingDamageKind;
    /* bb4 */ u8 mSlopeClass;
    /* bb5 */ u8 pad_bb5;
    /* bb6 */ s8 mPaletteRow;
    /* bb7 */ u8 mRunDownTimer;
    /* bb8 */ u8 mDefaultActionDelayTimer;
    /* bb9 */ u8 mUnk_bb9;
    /* bba */ u8 mCarryKeyTimer;
    /* bbb */ u8 mWallJumpLeftTimer;
    /* bbc */ u8 mWallJumpRightTimer;
    /* bbd */ u8 mTreeClimbEndTimer;
    /* bbe */ u8 mInputLockTimer;
    /* bbf */ u8 mWallJumpRepeatTimer;
    /* bc0 */ u8 mCenterTransientTimer;
    /* bc1 */ u8 mPowerChangeSoundOverride;
    /* bc2 */ u8 mKnockBackEndTimer;
    /* bc3 */ s8 mFixedJumpFlag;
    /* bc4 */ s8 mEndCheckDelayTimer;
    /* bc5 */ u8 mLeftKeyFrames;
    /* bc6 */ u8 mRightKeyFrames;
    /* bc7 */ u8 mDefaultActionTimer;
    /* bc8 */ u8 mDownKeyFrames;
    /* bc9 */ u8 mDownPressInFallLatch;
    /* bca */ u8 mSpeedLimitTimer;
    /* bcb */ u8 mIsAiming;
};
