#include "ov010/slot_player_pch.h"
#include "main/code_020204d0.h"

#include "ov010/code_0211e670.h"
#include "ov010/code_0211e024.h"
#include "ov010/code_0211ad44.h"
#include "ov010/code_0211a9a8.h"
#include "ov010/code_0211870c.h"
#include "ov010/code_02112a20.h"
#include "ov010/code_02111f78.h"
#include "ov010/code_02111180.h"
#include "ov010/code_0210efdc.h"
#include "ov010/code_0210dd94.h"
#include "ov010/code_0210c640.h"
#include "ov010/code_02107e44.h"
#include "ov010/code_021071e0_ov010.h"
#include "ov010/code_021031b4.h"
#include "ov010/code_020ff85c.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/course_tables_rect_entries.h"
#include "autoload_3/data_0208b320.h"
#include "autoload_3/data_02087650.h"
#include "main/screen_transition.h"
#include "main/code_02009560.h"
#include "main/bounds_outside_view.h"
#include "main/code_0200da60.h"
#include "main/code_020119e8.h"
#include "main/code_0201e64c.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a6c9c.h"
#include "ov000/code_020a6d3c.h"
#include "ov000/tile_contact_find.h"
#include "ov000/code_020bec0c.h"
#include "ov010/code_020d0288.h"
#include "ov010/code_020d775c.h"
#include "ov010/code_020e39dc.h"
#include "ov010/code_020e6320.h"
#include "ov010/code_020f8464.h"
#include "ov010/code_020fad9c.h"
#include "ov010/code_020fc2b4.h"
#include "ov010/code_020fd6b8.h"
#include "ov010/code_020fec28.h"
#include "ov010/code_021007b4.h"
#include "ov010/code_02101cbc.h"
#include "ov010/code_0210407c.h"
#include "ov010/code_02105558.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_0210a808.h"
#include "ov010/code_0210b5ec.h"
#include "ov010/code_0210d044.h"
#include "ov010/code_0210e404.h"
#include "ov010/code_0210ebcc.h"
#include "ov010/code_0210f62c.h"
#include "ov010/code_021106d8.h"
#include "ov010/code_02111710.h"
#include "ov010/code_02113074.h"
#include "ov000/course_scene.h"
#include "main/input_repeat.h"
#include "autoload_3/data_0208b6e8.h"
#include "ov010/code_021143ec.h"
#include "ov010/code_02115948.h"
#include "ov010/code_02117684.h"
#include "ov010/code_02118e6c.h"
#include "ov010/code_021191f0.h"
#include "ov010/code_0211be18.h"
#include "ov010/code_0211ebe4.h"
#include "ov010/code_0211f9b4.h"
#include "ov010/growing_part_quad_bar.h"
#include "ov011/code_0212d6a0.h"
#include "ov012/code_02130e10.h"
#include "ov054/unk_types.h"
#include "registers.h"
#include "code_01ffbcac.h"
#include "code_02044cc8.h"
#include "code_01ffc968.h"
#include "ov010/slot_player.h"

inline SlotPlayerFn SlotPlayer::GetAdvanceBuriedFromTryEnterStruggleState() {
    return &SlotPlayer::AdvanceBuried;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceSquat() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromAdvanceBlueShellSlideFirst() {
    return &SlotPlayer::AdvanceSwim;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromTryApplyBlueShellSlideSpeedFirst() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceTreeClimbFromTryStartNetPeaPlantTreeClimbOrJumpFirst() {
    return &SlotPlayer::AdvanceTreeClimb;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantWaitAnimationFromStartRotationAroundPointFirst() {
    return &SlotPlayer::AdvanceNetOrPeaPlantWaitAnimation;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromTryInitOnCreate() {
    return &SlotPlayer::AdvanceFall;
}

const u32 gJumpStartAnimationTable[7][2] = {{5, 0x800},    {0x51, 0x800}, {0x52, 0x800}, {0x53, 0x800},
                                            {0x5c, 0x800}, {0x58, 0x800}, {0x76, 0x800}};

inline SlotPlayerFn SlotPlayer::GetAdvanceDeathAfterPowerChange() {
    return &SlotPlayer::AdvanceDeathAfterPowerChange;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceTreeClimbSecond() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceWallJumpFromTryStartWallSlideOrJumpRightTimer() {
    return &SlotPlayer::AdvanceWallJump;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceExitPipeLeftFromStartExitPipeLeft() {
    return &SlotPlayer::AdvanceExitPipeLeft;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromFinishBlueShellSlide() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromRefreshSlopeFollowAndContactFlags() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceTreeClimbFirst() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantMoveFromIsFreeOfPinnedStates() {
    return &SlotPlayer::AdvanceNetOrPeaPlantMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceKnockBack() {
    return &SlotPlayer::AdvanceKnockBack;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceTreeClimbFromTryStartNetPeaPlantTreeClimbOrJumpSecond() {
    return &SlotPlayer::AdvanceTreeClimb;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceFacingReversalThird() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetAdvanceTargetSpeedFromInputFromSetCurrentFunc() {
    return &SlotPlayer::AdvanceTargetSpeedFromInput;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceKnockBackLightFromKnockBackOrNudgeLight() {
    return &SlotPlayer::AdvanceKnockBackLight;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartExitPipeUp() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromTryStartTransitionFromGround() {
    return &SlotPlayer::AdvanceSwim;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceKnockBackHeavyFromTryKnockBackHeavySecond() {
    return &SlotPlayer::AdvanceKnockBackHeavy;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantWaitAnimationFromTryStartNetPeaPlantTreeClimbOrJump() {
    return &SlotPlayer::AdvanceNetOrPeaPlantWaitAnimation;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceEntranceRise() {
    return &SlotPlayer::AdvanceEntranceRise;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSquatFromUpdateAccelerationSecond() {
    return &SlotPlayer::AdvanceSquat;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGuidedThenSpinJump() {
    return &SlotPlayer::AdvanceGuidedThenSpinJump;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGoalJumpFacingAim() {
    return &SlotPlayer::AdvanceGoalJumpFacingAim;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromTryStartJumpOrSwimStroke() {
    return &SlotPlayer::AdvanceSwim;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartGoalJumpFacingAim() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceExitPipeLeftFromStartExitPipeLeftShort() {
    return &SlotPlayer::AdvanceExitPipeLeft;
}

const s32 gPowerChangeScaleRows[7][7] = {
    {0x1600, 0x1300, 0x1900, 0x1600, 0x1c00, 0x1900, 0x2000}, {0x1600, 0x1800, 0x1400, 0x1600, 0x1200, 0x1400, 0x1000},
    {0xd80, 0xc00, 0xf00, 0xd80, 0x1080, 0xf00, 0x1200},      {0xf00, 0x1080, 0xd80, 0xf00, 0xc00, 0xd80, 0xa00},
    {0x12cc, 0xe66, 0x1732, 0x12cc, 0x1b98, 0x1732, 0x2000},  {0x1500, 0x1880, 0x1180, 0x1500, 0xe00, 0x1180, 0xa00},
    {0x2000, 0x2000, 0x2000, 0x2000, 0x2000, 0x2000, 0x2000}};

inline SlotPlayerFn SlotPlayer::GetAdvanceAddProjectileFromTryStartAddProjectile() {
    return &SlotPlayer::AdvanceAddProjectile;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantMoveFromTryStartNetPeaPlantTreeClimbOrJump() {
    return &SlotPlayer::AdvanceNetOrPeaPlantMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartExitPipeRight() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromTryInitOnCreate() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceWallWalkFromAdvanceSquat() {
    return &SlotPlayer::AdvanceWallWalk;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartExitPipeDown() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceExitPipeUpFromStartExitPipeUp() {
    return &SlotPlayer::AdvanceExitPipeUp;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSpinJumpFromTryEnterSpinJumpWithParamsSecond() {
    return &SlotPlayer::AdvanceSpinJump;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetSetupExitPipeLeftForEntranceType18() {
    return &SlotPlayer::SetupExitPipeLeft;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceEntranceBehindLayer() {
    return &SlotPlayer::AdvanceEntranceBehindLayer;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceExitDoorFromStartExitSecondDoor() {
    return &SlotPlayer::AdvanceExitDoor;
}

s32 gJumpKindFallAnimationTable[7] = {6, 6, 6, 6, 6, 0x59, 0x77};

inline SlotPlayerVoidNoArgFn SlotPlayer::GetSetupExitWithoutDoor() {
    return &SlotPlayer::SetupExitWithoutDoor;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceExitPipeRightFromStartExitPipeRight() {
    return &SlotPlayer::AdvanceExitPipeRight;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceDefaultActionFromStartDefaultActionWithGroundMove() {
    return &SlotPlayer::AdvanceDefaultAction;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlockedWithAnimation() {
    return &SlotPlayer::AdvanceBlockedWithAnimation;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceDefaultActionFromEnterDefaultActionUnlessAlready() {
    return &SlotPlayer::AdvanceDefaultAction;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartShootFlightAction() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::SlotPlayer::GetAdvanceShootFlightAction() {
    return &SlotPlayer::AdvanceShootFlightAction;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartStoppedFacing() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceStoppedFacing() {
    return &SlotPlayer::AdvanceStoppedFacing;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartStoppedAnimation() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceStoppedAnimation() {
    return &SlotPlayer::AdvanceStoppedAnimation;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartApproachPointAction() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceApproachPointAction() {
    return &SlotPlayer::AdvanceApproachPointAction;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlockedThenStoreShapeIndex() {
    return &SlotPlayer::AdvanceBlockedThenStoreShapeIndex;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartDefaultActionAtDepthZero() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceDefaultActionFromStartDefaultActionAtDepthZero() {
    return &SlotPlayer::AdvanceDefaultAction;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceDefaultActionFromStartDefaultActionAndJump() {
    return &SlotPlayer::AdvanceDefaultAction;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceDefaultActionFromStartDefaultActionAndFall() {
    return &SlotPlayer::AdvanceDefaultAction;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromStartDefaultActionAndFall() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceDefaultActionFromStartDefaultThenNetOrPeaPlantMove() {
    return &SlotPlayer::AdvanceDefaultAction;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantMoveFromStartDefaultThenNetOrPeaPlantMove() {
    return &SlotPlayer::AdvanceNetOrPeaPlantMove;
}

const u32 gCenterTransientOffsetXTable[16] = {
    0,          0x8000,  0xfffe0000, 0x10000, 0x18000,    0xfffe8000, 0x20000, 0xffff0000,
    0xffff8000, 0x20000, 0x10000,    0x18000, 0xfffe8000, 0xfffe0000, 0,       0x10000,
};

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromTryStartBlockedThenRoundBanner() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlockedThenCreateRoundBanner() {
    return &SlotPlayer::AdvanceBlockedThenCreateRoundBanner;
}

const s32 gStarRollSideBoundsTable[12] = {
    0x4000, 0xa000, 0x4000, 0x10000, 0x4000, 0x10000, 0x6000, 0x64000, 0x3000, 0x3000, 0x4000, 0x10000,
};

inline SlotPlayerFn SlotPlayer::GetAdvanceGoalPole() {
    return &SlotPlayer::AdvanceGoalPole;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceJrCrearPowerChangeSurprise() {
    return &SlotPlayer::AdvanceJrCrearPowerChangeSurprise;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBossKeyGetEscortShyKissFromAdvanceDefaultAction() {
    return &SlotPlayer::AdvanceBossKeyGetEscortShyKiss;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceEnterPipeDownFromAdvanceDefaultAction() {
    return &SlotPlayer::AdvanceEnterPipeDown;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceEnterPipeDownAlongPath() {
    return &SlotPlayer::AdvanceEnterPipeDownAlongPath;
}

const BurstCircle gTimerDigitBurstCircles6[6] = {
    {0x3d000, -0x28000, 0x10}, {0x9a000, -0x3d000, 0x10}, {0xb9000, -0x28000, 0x10},
    {0x5c000, -0x3d000, 0x10}, {0x7b000, -0x28000, 0x10}, {0xb9000, -0x28000, 0xa},
};

inline SlotPlayerFn SlotPlayer::GetAdvanceEnterPipeUpAlongPath() {
    return &SlotPlayer::AdvanceEnterPipeUpAlongPath;
}

const BurstCircle gTimerDigitBurstCircles9[9] = {
    {0x3d000, -0x28000, 0xe}, {0xb7000, -0x3d000, 0xa}, {0x5b000, -0x3d000, 0xe},
    {0xa2000, -0x1e000, 0xe}, {0x2c000, -0x49000, 0xe}, {0xb7000, -0x3d000, 0xa},
    {0x6f000, -0x1e000, 0xe}, {0x89000, -0x3d000, 0xe}, {0xd4000, -0x22000, 0xa},
};

inline SlotPlayerFn SlotPlayer::GetAdvanceEnterPipeRightAlongPath() {
    return &SlotPlayer::AdvanceEnterPipeRightAlongPath;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceEnterPipeLeft() {
    return &SlotPlayer::AdvanceEnterPipeLeft;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceEnterPipeLeftAlongPath() {
    return &SlotPlayer::AdvanceEnterPipeLeftAlongPath;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceEnterDoorFromAdvanceDefaultAction() {
    return &SlotPlayer::AdvanceEnterDoor;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartExitPipeByCode() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceExitPipeDownFromStartExitPipeByCode() {
    return &SlotPlayer::AdvanceExitPipeDown;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceExitPipeRightFromStartExitPipeByCode() {
    return &SlotPlayer::AdvanceExitPipeRight;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceExitPipeUpFromStartExitPipeByCode() {
    return &SlotPlayer::AdvanceExitPipeUp;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceExitPipeLeftFromStartExitPipeByCode() {
    return &SlotPlayer::AdvanceExitPipeLeft;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromFinishBlueShellSlide() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantWaitAnimationFromStartRotationAroundPointSecond() {
    return &SlotPlayer::AdvanceNetOrPeaPlantWaitAnimation;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetAttackFromIsFreeOfPinnedStates() {
    return &SlotPlayer::AdvanceNetAttack;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantMoveFromStopRotationAroundPoint() {
    return &SlotPlayer::AdvanceNetOrPeaPlantMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFacingReversalFromTryStartTransitionFromGroundSecond() {
    return &SlotPlayer::AdvanceFacingReversal;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSlipFromTryEnterGroundedStateFirst() {
    return &SlotPlayer::AdvanceSlip;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceNetOrPeaPlantMove() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetAttackFromAdvanceNetOrPeaPlantMove() {
    return &SlotPlayer::AdvanceNetAttack;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBossKeyGetEscortShyKissFromAdvanceGoalJumpFacingZero() {
    return &SlotPlayer::AdvanceBossKeyGetEscortShyKiss;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBossKeyGetEscortShyKissFromAdvanceGoalJumpFacingAim() {
    return &SlotPlayer::AdvanceBossKeyGetEscortShyKiss;
}

inline SlotPlayerFn SlotPlayer::GetAdvancePlaceAtEntranceFromStartEntranceOrEndLevel() {
    return &SlotPlayer::AdvancePlaceAtEntrance;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceEntranceSetupAndStart() {
    return &SlotPlayer::AdvanceEntranceSetupAndStart;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceTreeOrRopeClimbFirst() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartEntranceBehindLayer() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartDefaultActionAtDepthZeroForEntranceType0() {
    return &SlotPlayer::StartDefaultActionAtDepthZero;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartDefaultActionAtDepthZeroForEntranceType1() {
    return &SlotPlayer::StartDefaultActionAtDepthZero;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartExitFirstDoorForEntranceType2() {
    return &SlotPlayer::StartExitFirstDoor;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartExitPipeUp() {
    return &SlotPlayer::StartExitPipeUp;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartExitPipeDown() {
    return &SlotPlayer::StartExitPipeDown;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartExitPipeLeft() {
    return &SlotPlayer::StartExitPipeLeft;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartExitPipeRight() {
    return &SlotPlayer::StartExitPipeRight;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartDefaultActionAndJump() {
    return &SlotPlayer::StartDefaultActionAndJump;
}

const PowerBoundsSet gPowerBoundsSetRows1256 = {{
    {0x304001, -0x5000, 0x4000, 0},
    {0x2700005, -0x2000, 0x1000, 0x1b000},
    {0x300009, 0x4000, 0x13000, 0x8000},
    {0x300009, 0x10000, 0x1000, 0x2000},
    {0x304001, -0x5000, 0x4000, 0},
    {0x2700005, -0x2000, 0x1000, 0x10000},
    {0x300009, 0x4000, 0xb000, 0x8000},
    {0x300009, 0xc000, 0x1000, 0x2000},
    {0x304001, -0x5000, 0x4000, 0},
    {0x2700005, -0x2000, 0x1000, 0x1000},
    {0x300009, -0x4000, -0x13000, 0x8000},
    {0x300009, 0x10000, 0x1000, 0x2000},
    {0x304001, -0x5000, 0x4000, 0},
    {0x2700005, -0x2000, 0x1000, 0x1b000},
    {0x300009, 0x4000, 0x13000, 0x8000},
    {0x300009, 0x10000, 0x1000, 0x2000},
}};

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartDefaultActionAtDepthZeroForEntranceType9() {
    return &SlotPlayer::StartDefaultActionAtDepthZero;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartDefaultActionAtDepthZeroForEntranceType10() {
    return &SlotPlayer::StartDefaultActionAtDepthZero;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvancePowerRevert() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartExitFirstDoorForEntranceType12() {
    return &SlotPlayer::StartExitFirstDoor;
}

const s32 gPowerChangeOffsetRows[7][7] = {{0x7000, 0x9000, 0x5000, 0x7000, 0x2000, 0x5000, 0},
                                          {-0x6000, -0x8000, -0x5000, -0x6000, -0x4000, -0x2000, 0},
                                          {0x4000, 0x5000, 0x2000, 0x4000, 0, 0x2000, 0},
                                          {-0x6000, -0x8000, -0x5000, -0x6000, -0x3000, -0x5000, 0},
                                          {0xc000, 0x10000, 0x8000, 0xc000, 0x4000, 0x8000, 0},
                                          {-0xe000, -0x10000, -0x9000, -0xe000, -0x7000, -0x9000, 0},
                                          {0, 0, 0, 0, 0, 0, 0}};

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartExitWithoutDoor() {
    return &SlotPlayer::StartExitWithoutDoor;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromTryStartTransitionFromGroundFirst() {
    return &SlotPlayer::AdvanceFall;
}

const BurstCircle gTimerDigitBurstCircles7[7] = {
    {0x3d000, -0x28000, 0x10}, {0x8a000, -0x4e000, 0xc}, {0x45000, -0x4e000, 0x10}, {0xaf000, -0x33000, 0xc},
    {0x63000, -0x33000, 0x10}, {0xd5000, -0x20000, 0xc}, {0x8a000, -0x1e000, 0x10},
};

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartExitPipeDownShort() {
    return &SlotPlayer::StartExitPipeDownShort;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartExitPipeLeftShort() {
    return &SlotPlayer::StartExitPipeLeftShort;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartExitPipeRightShort() {
    return &SlotPlayer::StartExitPipeRightShort;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartEntranceRise() {
    return &SlotPlayer::StartEntranceRise;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartPeaPlantEntrance() {
    return &SlotPlayer::StartPeaPlantEntrance;
}

inline SlotPlayerFn SlotPlayer::GetAdvancePlaceAtEntranceFromTryStartBlockedWithAnimation() {
    return &SlotPlayer::AdvancePlaceAtEntrance;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceWallWalkFromTryStartTransitionFromGround() {
    return &SlotPlayer::AdvanceWallWalk;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetSetupExitFirstDoor() {
    return &SlotPlayer::SetupExitFirstDoor;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetSetupExitPipeUpForEntranceType3() {
    return &SlotPlayer::SetupExitPipeUp;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetSetupExitPipeDownForEntranceType4() {
    return &SlotPlayer::SetupExitPipeDown;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetSetupExitPipeLeftForEntranceType5() {
    return &SlotPlayer::SetupExitPipeLeft;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetSetupExitPipeRightForEntranceType6() {
    return &SlotPlayer::SetupExitPipeRight;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStopAndPlaceBehindLayer() {
    return &SlotPlayer::StopAndPlaceBehindLayer;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSlipFromTryStartSquatSlipOrBlueShellSlideFirst() {
    return &SlotPlayer::AdvanceSlip;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetSetupExitSecondDoor() {
    return &SlotPlayer::SetupExitSecondDoor;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetSetupExitPipeUpForEntranceType16() {
    return &SlotPlayer::SetupExitPipeUp;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetSetupExitPipeDownForEntranceType17() {
    return &SlotPlayer::SetupExitPipeDown;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartStopInPlaceAction() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetSetupExitPipeRightForEntranceType19() {
    return &SlotPlayer::SetupExitPipeRight;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetSetupEntranceRise() {
    return &SlotPlayer::SetupEntranceRise;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetSetupPeaPlantEntrance() {
    return &SlotPlayer::SetupPeaPlantEntrance;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFacingReversalFromUpdateAccelerationOnGroundSecond() {
    return &SlotPlayer::AdvanceFacingReversal;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromTryStartJumpSecond() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceKnockBackLightFromUpdateAcceleration() {
    return &SlotPlayer::AdvanceKnockBackLight;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvancePlaceAtEntrance() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromAdvanceGroundMoving() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceSlopeRotation() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSquatFromUpdateTargetSpeedWithLimitsSecond() {
    return &SlotPlayer::AdvanceSquat;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetAdvanceTargetSpeedScaledByInputFromAdvanceWallWalk() {
    return &SlotPlayer::AdvanceTargetSpeedScaledByInput;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromTryJumpWithSpeedSecond() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceHangFromAdvanceWallWalk() {
    return &SlotPlayer::AdvanceHang;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceWallWalk() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromUpdateTargetVerticalSpeedFirst() {
    return &SlotPlayer::AdvanceSwim;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetAdvanceTargetSpeedScaledByInputFromAdvanceHang() {
    return &SlotPlayer::AdvanceTargetSpeedScaledByInput;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceHang() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceWallWalkFromAdvanceHang() {
    return &SlotPlayer::AdvanceWallWalk;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromStartSquatJumpOrSwim() {
    return &SlotPlayer::AdvanceSwim;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceFacingReversalFirst() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceFacingReversalSecond() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetAdvanceTargetSpeedFromInputFromAdvanceFacingReversal() {
    return &SlotPlayer::AdvanceTargetSpeedFromInput;
}

const BurstCircle gTimerDigitBurstCircles4[4] = {
    {0x3d000, -0x28000, 0x14},
    {0x9e000, -0x4b000, 0x14},
    {0x6b000, -0x4b000, 0x14},
    {0xcd000, -0x1c000, 0xa},
};
s32 gContactSide;

inline SlotPlayerFn SlotPlayer::GetAdvanceEShockThenTiny() {
    return &SlotPlayer::AdvanceEShockThenTiny;
}

s32 gJumpKindEndAnimationTable[7] = {7, 7, 7, 7, 7, 7, 0x78};

const PowerRow gPowerTable[7] = {
    {&gPowerRecordRow0, &gPowerBoundsSetRow0, &gPowerBoundsRectRow0, 1, 0},
    {&gPowerRecordRows1256, &gPowerBoundsSetRows1256, &gPowerBoundsRectRows1256, 0, 0},
    {&gPowerRecordRows1256, &gPowerBoundsSetRows1256, &gPowerBoundsRectRows1256, 0, 1},
    {&gPowerRecordRow3, &gPowerBoundsSetRow3, &gPowerBoundsRectRow3, 0, 0},
    {&gPowerRecordRow4, &gPowerBoundsSetRow4, &gPowerBoundsRectRow4, 1, 0},
    {&gPowerRecordRows1256, &gPowerBoundsSetRows1256, &gPowerBoundsRectRows1256, 0, 0},
    {&gPowerRecordRows1256, &gPowerBoundsSetRows1256, &gPowerBoundsRectRows1256, 0, 0},
};

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromTryCarryObject() {
    return &SlotPlayer::AdvanceSwim;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceEShockUntilFlagClear() {
    return &SlotPlayer::AdvanceEShockUntilFlagClear;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundPoundFromTryInitOnCreate() {
    return &SlotPlayer::AdvanceGroundPound;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromTryCarryObjectSecond() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFacingReversalFromStartFacingReversalOrGroundMoveFirst() {
    return &SlotPlayer::AdvanceFacingReversal;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFacingReversalFromStartFacingReversalOrGroundMoveSecond() {
    return &SlotPlayer::AdvanceFacingReversal;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartSquatRise() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartFacingReversalOrGroundMove() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceMonkeyFromTryStartMonkeyOrGroundPound() {
    return &SlotPlayer::AdvanceMonkey;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFacingReversalFromStartFacingReversalOrGroundMoveThird() {
    return &SlotPlayer::AdvanceFacingReversal;
}

inline SlotPlayerFn SlotPlayer::GetAdvancePushFromTryCarryObjectSecond() {
    return &SlotPlayer::AdvancePush;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceWallSlide() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceWallWalkFromTryLandFromFall() {
    return &SlotPlayer::AdvanceWallWalk;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceWallJumpFromAdvanceWallSlide() {
    return &SlotPlayer::AdvanceWallJump;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceMonkeyStartAndWaitRightFromTryUnlinkFromMonkeyWait() {
    return &SlotPlayer::AdvanceMonkeyStartAndWaitRight;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceWallJump() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetCreateTrackedEmittersByPowerFromAdvanceSpinJumpFirst() {
    return &SlotPlayer::CreateTrackedEmittersByPower;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetCreateTrackedEmittersByPowerFromAdvanceSpinJumpSecond() {
    return &SlotPlayer::CreateTrackedEmittersByPower;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceSpinJump() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetClearTargetSpeed() {
    return &SlotPlayer::ClearTargetSpeed;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceHangFromAdvanceGroundPound() {
    return &SlotPlayer::AdvanceHang;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromAdvanceGroundPoundDiveStep() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSlipFromAdvanceGroundPoundDiveStep() {
    return &SlotPlayer::AdvanceSlip;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceGroundPound() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromTryJumpWithSpeedFirst() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceGroundPound() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSlipFromAdvanceGroundPoundStopStep() {
    return &SlotPlayer::AdvanceSlip;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromTryStartJumpFirst() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceTreeOrRopeClimbFromTryEnterAttachedState() {
    return &SlotPlayer::AdvanceTreeOrRopeClimb;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromAdvanceGroundPoundStopStepOnSlideSlope() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartExitWithoutDoor() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartExitFirstDoor() {
    return &SlotPlayer::AdvanceGroundMove;
}

s32 gJumpStage1And2EndAnimationTable[5] = {0xa, 0xa, 0xa, 0xa, 0xa};

inline SlotPlayerFn SlotPlayer::GetAdvanceExitDoorFromStartExitFirstDoor() {
    return &SlotPlayer::AdvanceExitDoor;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceWallWalkFromTryStartJumpWithSpeed() {
    return &SlotPlayer::AdvanceWallWalk;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceAddProjectileFromTryStartJumpWithSpeed() {
    return &SlotPlayer::AdvanceAddProjectile;
}

const PowerBoundsSet gPowerBoundsSetRow4 = {{
    {0x344001, -0x2000, 0x1000, 0},
    {0x1740005, -0x1000, 0, 0x6000},
    {0x340009, 0x3000, 0x4000, 0x3000},
    {0x340009, 0x4000, 0x1000, 0},
    {0x344001, -0x2000, 0x1000, 0},
    {0x1740005, -0x1000, 0, 0x3000},
    {0x340009, 0x2000, 0x2000, 0x3000},
    {0x340009, 0x4000, 0x1000, 0},
    {0x344001, -0x2000, 0x1000, 0},
    {0x1740005, -0x1000, 0, 0x1000},
    {0x340009, -0x3000, -0x3000, 0x3000},
    {0x340009, 0x4000, 0x1000, 0},
    {0x344001, -0x2000, 0x1000, 0},
    {0x1740005, -0x1000, 0, 0x6000},
    {0x340009, 0x3000, 0x4000, 0x3000},
    {0x340009, 0x4000, 0x1000, 0},
}};

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromTryStartJumpSecond() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSquatFromTryStartTransitionFromGround() {
    return &SlotPlayer::AdvanceSquat;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSlipFromTryInitOnCreate() {
    return &SlotPlayer::AdvanceSlip;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartExitPipeRightShort() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromAdvanceSquat() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceExitPipeDownFromStartExitPipeDownShort() {
    return &SlotPlayer::AdvanceExitPipeDown;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartExitPipeDownShort() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartExitPipeUpShort() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvancePushFromTryStartHandlerAfterWallContact() {
    return &SlotPlayer::AdvancePush;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetUpdateTargetSpeedInAir() {
    return &SlotPlayer::UpdateTargetSpeedInAir;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceWallSlide() {
    return &SlotPlayer::AdvanceWallSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromAdvanceGroundPoundStopStepNoDownKey() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceHangFromAdvanceSquat() {
    return &SlotPlayer::AdvanceHang;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceAddProjectileFirst() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceWallJumpFromTryStartWallSlideOrJumpSideContact() {
    return &SlotPlayer::AdvanceWallJump;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceDeathRiseWithSound() {
    return &SlotPlayer::AdvanceDeathRiseWithSound;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceKnockBackLight() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceKnockBackHeavy() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSpinJumpFromAdvanceGuidedThenSpinJump() {
    return &SlotPlayer::AdvanceSpinJump;
}

const s32 gWallAnimationSpeeds[32] = {
    0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1200, 0x1400, 0x1600, 0x1800,
    0x1a00, 0x1c00, 0x1e00, 0x2000, 0x2200, 0x2400, 0x2600, 0x2800, 0x2a00, 0x2c00, 0x2e00,
    0x3000, 0x3200, 0x3400, 0x3600, 0x3800, 0x3a00, 0x3c00, 0x3e00, 0x4000, 0x4200,
};

inline SlotPlayerFn SlotPlayer::GetAdvanceDeathFromAdvanceEShockThenDamage() {
    return &SlotPlayer::AdvanceDeath;
}

Vector gDrawPosition;

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceEShockUntilFlagClear() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceBuriedFirst() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceBuriedSecond() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceBuriedDamageFirst() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceBuriedDamageSecond() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFacingReversalFromStartReversalByKeyOrGroundMoveForLeftKey() {
    return &SlotPlayer::AdvanceFacingReversal;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFacingReversalFromStartReversalByKeyOrGroundMoveForRightKey() {
    return &SlotPlayer::AdvanceFacingReversal;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartReversalByKeyOrGroundMove() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceAnimationZeroAndSkipMovementFromTryTakeDamage() {
    return &SlotPlayer::AdvanceAnimationZeroAndSkipMovement;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSquatFromTryStartSquatSlipOrBlueShellSlideFirst() {
    return &SlotPlayer::AdvanceSquat;
}

const s32 gVerticalTargetTables[2][5] = {{-0x4000, -0x2000, -0x2800, -0x6000, -0x8000},
                                         {-0x1000, -0x800, -0xc00, -0x1800, -0x2000}};

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceSlip() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromStartSwimOrGroundHandler() {
    return &SlotPlayer::AdvanceSwim;
}

const BurstCircle gTimerDigitBurstCircles5[5] = {
    {0x3d000, -0x28000, 0x12}, {0xb1000, -0x3d000, 0xc},  {0xd8000, -0x20000, 0xa},
    {0x64000, -0x3d000, 0x12}, {0x8a000, -0x28000, 0x12},
};

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromLinkObjectAndStartCarry() {
    return &SlotPlayer::AdvanceSwim;
}

StartAnimationRow gStartAnimationTable[148] = {
    {0x6e4, 0x1, 0x0, 0xa, 0x0},         {0x6e4, 0x2, 0x0, 0x5, 0x0},         {0x6e4, 0x0, 0x0, 0x5, 0x0},
    {0x6e2, 0x3, 0x0, 0x5, 0x0},         {0x6e2, 0x4, 0x0, 0x5, 0x0},         {0x6e2, 0x9, 0x40000000, 0xa, 0x0},
    {0x6e2, 0xa, 0x40000000, 0xa, 0x0},  {0x6e2, 0xb, 0x40000000, 0xa, 0x0},  {0x6e2, 0x0, 0x40000000, 0xa, 0x0},
    {0x6e2, 0x1, 0x40000000, 0xa, 0x0},  {0x6e2, 0x2, 0x40000000, 0xa, 0x0},  {0x6e2, 0xc, 0x40000000, 0xa, 0x0},
    {0x6e2, 0xf, 0x40000000, 0xa, 0x0},  {0x6e2, 0x10, 0x40000000, 0xa, 0x0}, {0x6e2, 0x8, 0x40000000, 0xa, 0x0},
    {0x6e2, 0x6, 0x40000000, 0xa, 0x0},  {0x6e2, 0x7, 0x40000000, 0xa, 0x0},  {0x6e2, 0xe, 0x40000000, 0xa, 0x0},
    {0x6e2, 0x5, 0x40000000, 0x0, 0x0},  {0x6e2, 0x11, 0x40000000, 0xa, 0x5}, {0x6e6, 0x0, 0x0, 0xa, 0x0},
    {0x6e2, 0x12, 0x40000000, 0xa, 0x0}, {0x6e6, 0x1, 0x40000000, 0xa, 0x0},  {0x6e6, 0x2, 0x40000000, 0xa, 0x0},
    {0x6e6, 0x3, 0x40000000, 0xa, 0x0},  {0x6e6, 0x4, 0x40000000, 0xa, 0x0},  {0x6e2, 0x18, 0x40000000, 0xa, 0x0},
    {0x6e2, 0x18, 0x0, 0xa, 0x0},        {0x6e2, 0x13, 0x40000000, 0xa, 0x0}, {0x6e2, 0x14, 0x0, 0xa, 0x0},
    {0x6e2, 0x15, 0x0, 0xa, 0x0},        {0x6e2, 0x17, 0x40000000, 0xa, 0x0}, {0x6e2, 0xd, 0x40000000, 0xa, 0x0},
    {0x6e2, 0x19, 0x40000000, 0xa, 0x0}, {0x6e2, 0x1a, 0x40000000, 0xa, 0x0}, {0x6e6, 0x39, 0x40000000, 0xa, 0x0},
    {0x6e6, 0x3a, 0x0, 0xa, 0x0},        {0x6e6, 0x3b, 0x40000000, 0xa, 0x0}, {0x6e6, 0x3c, 0x0, 0xa, 0x0},
    {0x6e6, 0x3d, 0x40000000, 0xa, 0x0}, {0x6e6, 0x3e, 0x40000000, 0xa, 0x0}, {0x6e6, 0x5, 0x40000000, 0xa, 0x0},
    {0x6e6, 0x6, 0x0, 0xa, 0x0},         {0x6e6, 0x7, 0x0, 0xa, 0x0},         {0x6e6, 0x8, 0x0, 0xa, 0x0},
    {0x6e2, 0x1b, 0x40000000, 0xa, 0x5}, {0x6e2, 0x1c, 0x0, 0xa, 0x0},        {0x6e2, 0x1d, 0x40000000, 0xa, 0x0},
    {0x6e2, 0x1e, 0x40000000, 0xa, 0x0}, {0x6e6, 0x9, 0x40000000, 0xa, 0x0},  {0x6e6, 0xa, 0x0, 0xa, 0x0},
    {0x6e6, 0xb, 0x0, 0xa, 0x0},         {0x6e6, 0xc, 0x40000000, 0xa, 0x0},  {0x6e6, 0xd, 0x40000000, 0xa, 0x0},
    {0x6e6, 0xe, 0x0, 0xa, 0x2},         {0x6e2, 0x1f, 0x40000000, 0xa, 0x0}, {0x6e6, 0x3f, 0x0, 0xa, 0x0},
    {0x6e6, 0x41, 0x40000000, 0xa, 0x0}, {0x6e6, 0x40, 0x40000000, 0xa, 0x0}, {0x6e2, 0x20, 0x40000000, 0xa, 0x0},
    {0x6e2, 0x21, 0x40000000, 0xa, 0x0}, {0x6e2, 0x22, 0x0, 0xa, 0x0},        {0x6e6, 0xf, 0x0, 0xa, 0x2},
    {0x6e6, 0x10, 0x40000000, 0xa, 0x2}, {0x6e6, 0x11, 0x0, 0xa, 0x0},        {0x6e0, 0x0, 0x0, 0xa, 0x0},
    {0x6e0, 0x5, 0x40000000, 0xa, 0x0},  {0x6e0, 0x4, 0x40000000, 0xa, 0x0},  {0x6e0, 0x3, 0x40000000, 0xa, 0x0},
    {0x6e0, 0x1, 0x40000000, 0xa, 0x0},  {0x6e0, 0x2, 0x40000000, 0xa, 0x0},  {0x6e6, 0x12, 0x0, 0xa, 0x0},
    {0x6e6, 0x13, 0x0, 0xa, 0x0},        {0x6e6, 0x14, 0x0, 0xa, 0x0},        {0x6e6, 0x15, 0x40000000, 0xa, 0x0},
    {0x6e6, 0x16, 0x40000000, 0xa, 0x0}, {0x6e6, 0x17, 0x0, 0xa, 0x0},        {0x6e6, 0x18, 0x0, 0xa, 0x0},
    {0x6e6, 0x19, 0x0, 0xa, 0x0},        {0x6e6, 0x1a, 0x40000000, 0xa, 0x0}, {0x6e0, 0x6, 0x0, 0xa, 0x0},
    {0x6e0, 0x7, 0x40000000, 0xa, 0x0},  {0x6e0, 0x8, 0x40000000, 0xa, 0x0},  {0x6e0, 0x9, 0x40000000, 0xa, 0x0},
    {0x6e0, 0xb, 0x40000000, 0xa, 0x0},  {0x6e0, 0xc, 0x40000000, 0xa, 0x0},  {0x6e0, 0xd, 0x40000000, 0xa, 0x0},
    {0x6e0, 0xe, 0x40000000, 0xa, 0x0},  {0x6e0, 0xf, 0x40000000, 0xa, 0x0},  {0x6e0, 0x10, 0x40000000, 0xa, 0x0},
    {0x6e0, 0x11, 0x40000000, 0xa, 0x0}, {0x6e0, 0x12, 0x40000000, 0xa, 0x0}, {0x6e0, 0xa, 0x40000000, 0xa, 0x0},
    {0x6e0, 0x13, 0x0, 0xa, 0x0},        {0x6e0, 0x14, 0x40000000, 0xa, 0x0}, {0x6e0, 0x15, 0x0, 0xa, 0x0},
    {0x6e6, 0x1b, 0x40000000, 0xa, 0x0}, {0x6e6, 0x1c, 0x40000000, 0xa, 0x7}, {0x6e0, 0x16, 0x0, 0x5, 0x0},
    {0x6e6, 0x1d, 0x40000000, 0xa, 0x0}, {0x6e6, 0x1e, 0x40000000, 0xa, 0x0}, {0x6e0, 0x17, 0x40000000, 0xa, 0x0},
    {0x6e6, 0x1f, 0x0, 0xa, 0x0},        {0x6e6, 0x20, 0x40000000, 0xa, 0x0}, {0x6e0, 0x1a, 0x0, 0xa, 0x0},
    {0x6e0, 0x18, 0x40000000, 0xa, 0x0}, {0x6e0, 0x19, 0x0, 0xa, 0x0},        {0x6e0, 0x1b, 0x40000000, 0xa, 0x0},
    {0x6e0, 0x1c, 0x40000000, 0xa, 0x0}, {0x6e0, 0x1d, 0x40000000, 0xa, 0x0}, {0x6e0, 0x1e, 0x40000000, 0xa, 0x0},
    {0x6e0, 0x1f, 0x0, 0xa, 0x0},        {0x6e6, 0x21, 0x0, 0xa, 0x0},        {0x6e6, 0x22, 0x0, 0xa, 0x0},
    {0x6e6, 0x23, 0x0, 0xa, 0x0},        {0x6e6, 0x24, 0x40000000, 0xa, 0x0}, {0x6e6, 0x25, 0x40000000, 0xa, 0x0},
    {0x6e6, 0x26, 0x0, 0xa, 0x0},        {0x6e6, 0x27, 0x40000000, 0xa, 0x0}, {0x6e6, 0x28, 0x40000000, 0xa, 0x0},
    {0x6e6, 0x29, 0x40000000, 0xa, 0x0}, {0x6e6, 0x2a, 0x40000000, 0xa, 0x0}, {0x6e6, 0x42, 0x0, 0xa, 0x0},
    {0x6e6, 0x43, 0x0, 0xa, 0x0},        {0x6e6, 0x2b, 0x0, 0xa, 0x0},        {0x6e6, 0x2c, 0x40000000, 0xa, 0x0},
    {0x6e6, 0x2d, 0x40000000, 0xa, 0x0}, {0x6e6, 0x2e, 0x40000000, 0xa, 0x0}, {0x6e0, 0x25, 0x40000000, 0xa, 0x0},
    {0x6e6, 0x44, 0x40000000, 0xa, 0x0}, {0x6e6, 0x2f, 0x0, 0xa, 0x0},        {0x6e0, 0x26, 0x0, 0x5, 0x0},
    {0x6e6, 0x30, 0x40000000, 0xa, 0x0}, {0x6e6, 0x31, 0x0, 0xa, 0x0},        {0x6e6, 0x32, 0x40000000, 0xa, 0x0},
    {0x6e6, 0x33, 0x40000000, 0xa, 0x0}, {0x6e6, 0x34, 0x40000000, 0xa, 0x8}, {0x6e6, 0x35, 0x40000000, 0xa, 0x0},
    {0x6e6, 0x36, 0x40000000, 0xa, 0x0}, {0x6e6, 0x37, 0x40000000, 0xa, 0x6}, {0x6e6, 0x38, 0x0, 0xa, 0x0},
    {0x6e6, 0x45, 0x40000000, 0xa, 0x0}, {0x6e6, 0x46, 0x0, 0xa, 0x0},        {0x6e6, 0x47, 0x40000000, 0xa, 0x0},
    {0x6e6, 0x48, 0x0, 0xa, 0x0},        {0x6e6, 0x49, 0x40000000, 0xa, 0x0}, {0x6e6, 0x4a, 0x0, 0xa, 0x0},
    {0x6e6, 0x4b, 0x40000000, 0xa, 0x0},
};

const s32 gHangAnimationSpeeds[32] = {
    0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1200, 0x1400, 0x1600, 0x1800,
    0x1a00, 0x1c00, 0x1e00, 0x2000, 0x2200, 0x2400, 0x2600, 0x2800, 0x2a00, 0x2c00, 0x2e00,
    0x3000, 0x3200, 0x3400, 0x3600, 0x3800, 0x3a00, 0x3c00, 0x3e00, 0x4000, 0x4200,
};

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromTryStartCarryThrow() {
    return &SlotPlayer::AdvanceGroundMove;
}
inline SlotPlayerFn SlotPlayer::GetAdvanceCarryThrow() {
    return &SlotPlayer::AdvanceCarryThrow;
}

Vector gDrawModelScale;
inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceCarryThrowFirst() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceCarryThrowSecond() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceSwim() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceSwimFirst() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceSwimSecond() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceDefaultActionFromAdvanceActionFuncOrDefault() {
    return &SlotPlayer::AdvanceDefaultAction;
}

const BurstCircle gTimerDigitBurstCircles3[3] = {
    {0x3d000, -0x28000, 0x14},
    {0xcd000, -0x1c000, 0xa},
    {0x84000, -0x43000, 0x14},
};

const BoundsRect gSecondColliderBoundsDefault = {0x1000, 0x2000, 0x3000, 0x2000};

inline SlotPlayerFn SlotPlayer::GetAdvanceSpinJumpFromTryStartJumpWithSpeed() {
    return &SlotPlayer::AdvanceSpinJump;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceEnterPipeUp() {
    return &SlotPlayer::AdvanceEnterPipeUp;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceEnterPipeRight() {
    return &SlotPlayer::AdvanceEnterPipeRight;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSlipFromTryEnterGroundedStateSecond() {
    return &SlotPlayer::AdvanceSlip;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromTryStartAddProjectile() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantWaitAnimationFromAdvanceNetAttackFirst() {
    return &SlotPlayer::AdvanceNetOrPeaPlantWaitAnimation;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantMoveFromAdvanceNetAttackFirst() {
    return &SlotPlayer::AdvanceNetOrPeaPlantMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantWaitAnimationFromAdvanceNetAttackSecond() {
    return &SlotPlayer::AdvanceNetOrPeaPlantWaitAnimation;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantMoveFromAdvanceNetAttackSecond() {
    return &SlotPlayer::AdvanceNetOrPeaPlantMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvancePush() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceShootFlightFirst() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceShootFlightFirst() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceShootFlightSecond() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceShootFlightSecond() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceMonkey() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceTreeOrRopeWaitStep() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSquatFromRefreshContactFlags() {
    return &SlotPlayer::AdvanceSquat;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceTreeOrRopeClimbSecond() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartDefaultActionAtDepthZeroForEntranceType8() {
    return &SlotPlayer::StartDefaultActionAtDepthZero;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceTreeClimb() {
    return &SlotPlayer::AdvanceGroundMove;
}

const s32 gSurfaceRippleAmplitudeIndices[8] = {
    1, 2, 2, 3, 0, 2, 2, 2,
};
inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceKnockBack() {
    return &SlotPlayer::AdvanceGroundMove;
}
inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartExitPipeUpShort() {
    return &SlotPlayer::StartExitPipeUpShort;
}

const BurstCircle gTimerDigitBurstCircles8[8] = {
    {0x3d000, -0x28000, 0x10}, {0xb1000, -0x36000, 0xc},  {0x47000, -0x50000, 0x10}, {0xd8000, -0x21000, 0xc},
    {0x8a000, -0x4b000, 0x10}, {0x8a000, -0x1e000, 0x10}, {0x64000, -0x37000, 0x10}, {0xd8000, -0x21000, 0xc},
};

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartExitSecondDoor() {
    return &SlotPlayer::StartExitSecondDoor;
}

inline SlotPlayerFn SlotPlayer::GetAdvancePlaceAtEntranceFromTryEnterInertAction() {
    return &SlotPlayer::AdvancePlaceAtEntrance;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromTryForceSwim() {
    return &SlotPlayer::AdvanceSwim;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundPoundFromRefreshCollidersByAnimation() {
    return &SlotPlayer::AdvanceGroundPound;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromUpdateFacingAndAdvanceCurrentFunc() {
    return &SlotPlayer::AdvanceGroundMove;
}

s32 *gJumpStageEndAnimationTables[4] = {gJumpKindEndAnimationTable, gJumpStage1And2EndAnimationTable,
                                        gJumpStage1And2EndAnimationTable, gJumpKindEndAnimationTable};

inline SlotPlayerFn SlotPlayer::GetAdvanceSquatFromTryStartSquatSlipOrBlueShellSlideSecond() {
    return &SlotPlayer::AdvanceSquat;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceAddProjectileFirst() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFacingReversalFromUpdateAccelerationOnGroundFirst() {
    return &SlotPlayer::AdvanceFacingReversal;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceDeathFromTryStartTimeUp() {
    return &SlotPlayer::AdvanceDeath;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFacingReversalFromScaleAccelerationBySpeedSigns() {
    return &SlotPlayer::AdvanceFacingReversal;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSquatFromUpdateAccelerationFirst() {
    return &SlotPlayer::AdvanceSquat;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromIsUpKeyDownInGroundMove() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSlipFromTryStartSquatSlipOrBlueShellSlideSecond() {
    return &SlotPlayer::AdvanceSlip;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSquatFromUpdateTargetSpeedWithLimitsFirst() {
    return &SlotPlayer::AdvanceSquat;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSquatFromIsFreeForApproach() {
    return &SlotPlayer::AdvanceSquat;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceWallWalk() {
    return &SlotPlayer::AdvanceGroundMove;
}

const s32 gVerticalAccelerationTables[2][17] = {{-0x580, -0x100, -0x400, -0x400, -0xb0, -0x70, -0x180, -0x200, -0x100,
                                                 -0x800, -0x200, -0x250, -0x580, -0x400, -0x580, -0x580, -0x300},
                                                {-0x180, -0xb0, -0x100, -0x100, -0xb0, -0x70, -0x180, -0x200, -0x100,
                                                 -0x800, -0x200, -0x250, -0x580, -0x400, -0x580, -0x580, -0x300}};

inline SlotPlayerFn SlotPlayer::GetAdvanceApproachTargetPosAndFlag() {
    return &SlotPlayer::AdvanceApproachTargetPosAndFlag;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromUpdateTargetVerticalSpeedSecond() {
    return &SlotPlayer::AdvanceSwim;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromTryCarryObjectFirst() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromDrawObject() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromTryCarryObjectFirst() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSquatFromTryStartSquatSlipOrBlueShellSlideThird() {
    return &SlotPlayer::AdvanceSquat;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceEnterPipeDownFromStartApproachTargetPosBelow() {
    return &SlotPlayer::AdvanceEnterPipeDown;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceApproachTargetVerticalOnly() {
    return &SlotPlayer::AdvanceApproachTargetVerticalOnly;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSlipFromTryStartSquatSlipOrBlueShellSlideFourth() {
    return &SlotPlayer::AdvanceSlip;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceHangFromTryLandFromFall() {
    return &SlotPlayer::AdvanceHang;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceAnimationZeroAndSkipMovementFromTryUnlinkFromZeroAnimation() {
    return &SlotPlayer::AdvanceAnimationZeroAndSkipMovement;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromTryUnlinkFromZeroAnimation() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceMonkeyStartAndWaitRightFromTryLinkObjectToMonkeyWait() {
    return &SlotPlayer::AdvanceMonkeyStartAndWaitRight;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromTryApplyBlueShellSlideSpeedThird() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromTryUnlinkFromMonkeyWait() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceShootFlight() {
    return &SlotPlayer::AdvanceShootFlight;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromTryInitOnCreate() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromTryApplyBlueShellSlideSpeedFourth() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceShootPoseFromPlaceAtOffsetFromPointWithAngles() {
    return &SlotPlayer::AdvanceShootPose;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromTryStartJumpFirst() {
    return &SlotPlayer::AdvanceFall;
}

const s16 gEntranceInvulnerableTimers[22] = {
    -1, -1, -1, 0x23, 0x23, 0x23, 0x23, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0x23, 0x23, 0x23, 0x23, -1, -1,
};

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceSquat() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartGoalJumpSurpriseOrFacingZero() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSpinJumpFromTryEnterSpinJumpWithParamsFirst() {
    return &SlotPlayer::AdvanceSpinJump;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromTryStartJumpWithSpeedSecond() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceExitDoorFromStartExitWithoutDoor() {
    return &SlotPlayer::AdvanceExitDoor;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceExitPipeRightFromStartExitPipeRightShort() {
    return &SlotPlayer::AdvanceExitPipeRight;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartExitPipeLeftShort() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceExitPipeUpFromStartExitPipeUpShort() {
    return &SlotPlayer::AdvanceExitPipeUp;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartExitPipeLeft() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromTryInitOnCreate() {
    return &SlotPlayer::AdvanceSwim;
}

ProcessKindRecord gSlotPlayerRecord = {{CreateSlotPlayer, 0x15, 0x1c}, LoadSlotPlayerFiles};

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceEShockThenDamageSecond() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceEShockThenTiny() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceDeathAtFixedDepthFromTryStartDamageReaction() {
    return &SlotPlayer::AdvanceDeathAtFixedDepth;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceDeathFromTryStartDamageReactionDefaultKindPower0Or4() {
    return &SlotPlayer::AdvanceDeath;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBuriedFromTryStartDamageReaction() {
    return &SlotPlayer::AdvanceBuried;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBuriedDamage() {
    return &SlotPlayer::AdvanceBuriedDamage;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSquatFromAdvanceSlip() {
    return &SlotPlayer::AdvanceSquat;
}

const u32 gSoundIdByPower[8] = {
    0x147, 0x148, 0x148, 0x14a, 0x149, 0x148, 0x148, 0x148,
};

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartSwimOrGroundHandler() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceTimeUp() {
    return &SlotPlayer::AdvanceTimeUp;
}

const BoundsRect gSecondColliderBoundsPower0 = {0x2000, 0x3000, 0x5000, 0x3000};

inline SlotPlayerFn SlotPlayer::GetAdvanceKnockBackLightFromTryKnockBackLightSecond() {
    return &SlotPlayer::AdvanceKnockBackLight;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceKnockBackLightFromTryKnockBackLightFirst() {
    return &SlotPlayer::AdvanceKnockBackLight;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromTryStartSwimSecond() {
    return &SlotPlayer::AdvanceSwim;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantWaitAnimationFromIsNetOrPeaPlantWaitElseSetFlag() {
    return &SlotPlayer::AdvanceNetOrPeaPlantWaitAnimation;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlockedWithoutAnimation() {
    return &SlotPlayer::AdvanceBlockedWithoutAnimation;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceDefaultActionFromTryInitOnCreate() {
    return &SlotPlayer::AdvanceDefaultAction;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromTryStartAddProjectile() {
    return &SlotPlayer::AdvanceSwim;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceAddProjectileFromTryStartTransitionFromGround() {
    return &SlotPlayer::AdvanceAddProjectile;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSlipFromTryStartSlip() {
    return &SlotPlayer::AdvanceSlip;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceDeathAtFixedDepthFromStartDeathAtFixedDepthBelowView() {
    return &SlotPlayer::AdvanceDeathAtFixedDepth;
}

inline SlotPlayerFn SlotPlayer::GetAdvancePlaceAtEntranceFromRemoveLifeAndStartActionInLinkSession() {
    return &SlotPlayer::AdvancePlaceAtEntrance;
}

inline SlotPlayerFn SlotPlayer::GetAdvancePlaceAtEntranceFromRemoveLifeAndStartActionNoLinkSession() {
    return &SlotPlayer::AdvancePlaceAtEntrance;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantMoveFromRefreshContactFlags() {
    return &SlotPlayer::AdvanceNetOrPeaPlantMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceTreeOrRopeClimbFromRefreshContactFlags() {
    return &SlotPlayer::AdvanceTreeOrRopeClimb;
}

PlaneVector gSlopeFollowHalfExtents(0x6000, 0x6000);

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartEntranceBehindLayer() {
    return &SlotPlayer::StartEntranceBehindLayer;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSlopeRotation() {
    return &SlotPlayer::AdvanceSlopeRotation;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromTryStartSquatSlipOrBlueShellSlideFirst() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromTryStartJumpWithSpeedFirst() {
    return &SlotPlayer::AdvanceFall;
}
s32 gContactHalfOverlapRowLimit;
s32 gContactHalfOverlapRow;

const PowerBoundsSet gPowerBoundsSetRow3 = {{
    {0x4306001, -0x11000, 0x10000, 0},
    {0x16703005, -0x11000, 0x10000, 0x69000},
    {0x16302009, 0x6000, 0x64000, 0x14000},
    {0x300009, 0x4000, 0x64000, 0x1c000},
    {0x4302001, -0x11000, 0x10000, 0},
    {0x16707005, -0x11000, 0x10000, 0x34000},
    {0x16302009, 0x6000, 0x30000, 0x14000},
    {0x300009, 0x4000, 0x30000, 0x1c000},
    {0x4306001, -0x11000, 0x10000, 0},
    {0x16703005, -0x11000, 0x10000, 0x1000},
    {0x16302009, -0x4000, -0x64000, 0x14000},
    {0x300009, 0x4000, 0x30000, 0x1c000},
    {0x4302001, -0x11000, 0x10000, 0x10000},
    {0x16706005, -0x11000, 0x10000, 0x59000},
    {0x16303009, 0x14000, 0x54000, 0x14000},
    {0x300009, 0x14000, 0x54000, 0x1c000},
}};

inline SlotPlayerFn SlotPlayer::GetAdvanceEnterDoorFromStartApproachTargetPosAndColor() {
    return &SlotPlayer::AdvanceEnterDoor;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundPoundFromIsFreeForApproach() {
    return &SlotPlayer::AdvanceGroundPound;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSpinJumpFromUpdateTargetVerticalSpeed() {
    return &SlotPlayer::AdvanceSpinJump;
}

const u32 gRandomEmitterIdRows[3][5] = {
    {0x47, 0x48, 0x49, 0x4a, 0x4b}, {0x42, 0x43, 0x44, 0x45, 0x46}, {0x3d, 0x3e, 0x3f, 0x40, 0x41}};

inline SlotPlayerFn SlotPlayer::GetAdvanceSpinJumpFromUpdateGravityInAir() {
    return &SlotPlayer::AdvanceSpinJump;
}

inline const SlotPlayerFn &SlotPlayer::GetAdvanceFallFromAdvanceAddProjectileSecond() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceAnimationZeroAndSkipMovementFromTryLinkObjectToZeroAnimation() {
    return &SlotPlayer::AdvanceAnimationZeroAndSkipMovement;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundPoundFromTryStartMonkeyOrGroundPound() {
    return &SlotPlayer::AdvanceGroundPound;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromTryCarryObjectSecond() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvancePowerGrow() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromTryStartSquatSlipOrBlueShellSlideThird() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromTryApplyBlueShellSlideSpeedSecond() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceShootPoseFromTryUnlinkFromMonkeyWait() {
    return &SlotPlayer::AdvanceShootPose;
}

inline SlotPlayerFn SlotPlayer::GetAdvancePeaPlantEntrance() {
    return &SlotPlayer::AdvancePeaPlantEntrance;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceSquatStoopThenRise() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGoalJumpFacingZero() {
    return &SlotPlayer::AdvanceGoalJumpFacingZero;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGoalJumpThenSurprise() {
    return &SlotPlayer::AdvanceGoalJumpThenSurprise;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartExitSecondDoor() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceEShockThenDamageFirst() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceDeathFromTryStartDamageReactionKind5() {
    return &SlotPlayer::AdvanceDeath;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceAddProjectileSecond() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceWallJumpFromTryStartWallSlideOrJumpLeftTimer() {
    return &SlotPlayer::AdvanceWallJump;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromAdvanceSlip() {
    return &SlotPlayer::AdvanceSwim;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceCarryStart() {
    return &SlotPlayer::AdvanceCarryStart;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromAdvancePaddleCarry() {
    return &SlotPlayer::AdvanceSwim;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFacingReversalFromTryStartTransitionFromGroundFirst() {
    return &SlotPlayer::AdvanceFacingReversal;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceKnockBackLightFromStartKnockBackLightGrounded() {
    return &SlotPlayer::AdvanceKnockBackLight;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromAdvanceBlueShellSlide() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromTryStartTransitionFromGround() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromTryStartAddProjectile() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGuidedThenPrevFunc() {
    return &SlotPlayer::AdvanceGuidedThenPrevFunc;
}

PlaneVector gUnreadPlaneVector(0x6000, 0x4000);

Vector gContactPosition(0, 0, 0);

static inline BOOL HasContactOnBothSides(u32 contactFlags) {
    if ((contactFlags & TILE_CONTACT_SIDE_LEFT_MASK) != 0) {
        if ((contactFlags & TILE_CONTACT_SIDE_RIGHT_MASK) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL GrowingPartQuadBar::AdvanceTimerBlinkAndRequestEnd(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    switch (step) {
        case -1:
            break;
        case 0:
            mCurrentFuncStep = step + 1;
            mTimer = 0xb4;
            break;
        default:
            if (DecrementWordUnlessZero((u32 *) &mTimer) == 0) {
                this->RequestEnd();
            }
            if (mTimer < 60) {
                if ((mTimer & 2) != 0) {
                    mVisible = 0;
                } else {
                    mVisible = 1;
                }
            }
            break;
    }
    return TRUE;
}

Process *CreateSlotPlayer(void) {
    return new SlotPlayer();
}

void SlotPlayer::StartAnm(s32 animationIndex, s32 blendFlag, s32 startFrameKind, s32 speed, u16 givenFrame) {
    mAnimationIndex = animationIndex;
    mAnimationStartFrameKind = startFrameKind;
    mAnimationBlendFlag = blendFlag;
    mAnimationSpeed = speed;
    StartAnimationRow *row = &gStartAnimationTable[mAnimationIndex];
    u16 startFrame;
    switch (startFrameKind) {
        case 2:
            startFrame = givenFrame;
            break;
        case 1:
            startFrame = mCharacterModel.GetAnimationFrameIndex();
            break;
        case 0:
            if (mAnimationSpeed >= 0) {
                startFrame = 0;
            } else {
                startFrame = (u16) (mCharacterModel.GetAnimationFrameCount() - 1);
            }
            break;
    }
    s32 blendFrames = blendFlag == 1 ? row->mBlendFrameCount : 0;
    u8 tableSetIndex = mTableSetIndex;
    u32 fileId = row->mFileId;
    u32 entryIndex;
    switch (mAnimationIndex) {
        case PLAYER_ANIMATION_WAIT:
            entryIndex = gWaitAnimationFileEntries[tableSetIndex][0];
            fileId = gWaitAnimationFileEntries[tableSetIndex][1];
            break;
        case PLAYER_ANIMATION_WALK:
            switch (mPower) {
                case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
                    entryIndex = 0x21;
                    fileId = 0x6e0;
                    break;
                default:
                    entryIndex = gWalkAnimationFileEntries[tableSetIndex][0];
                    fileId = gWalkAnimationFileEntries[tableSetIndex][1];
                    break;
            }
            break;
        case PLAYER_ANIMATION_RUN:
            switch (mPower) {
                case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
                    entryIndex = 0x20;
                    fileId = 0x6e0;
                    break;
                default:
                    entryIndex = gRunAnimationFileEntries[tableSetIndex][0];
                    fileId = gRunAnimationFileEntries[tableSetIndex][1];
                    break;
            }
            break;
        case PLAYER_ANIMATION_B_DASH:
            switch (mPower) {
                case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
                    entryIndex = 0x23;
                    fileId = 0x6e0;
                    break;
                default:
                    entryIndex = row->mEntryIndex;
                    break;
            }
            break;
        case PLAYER_ANIMATION_B_DASH_TWO:
            switch (mPower) {
                case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
                    entryIndex = 0x22;
                    fileId = 0x6e0;
                    break;
                default:
                    entryIndex = row->mEntryIndex;
                    break;
            }
            break;
        case PLAYER_ANIMATION_JUMPED:
            if (mModelIndex == 1) {
                entryIndex = gJumpedAnimationFileEntries[tableSetIndex][0];
                fileId = gJumpedAnimationFileEntries[tableSetIndex][1];
            } else {
                entryIndex = row->mEntryIndex;
            }
            break;
        case PLAYER_ANIMATION_GOAL_PUTON_CAP:
            switch (mPower) {
                case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
                    entryIndex = 0x24;
                    fileId = 0x6e0;
                    break;
                default:
                    entryIndex = row->mEntryIndex;
                    break;
            }
            break;
        default:
            entryIndex = row->mEntryIndex;
            break;
    }
    NNSG3dResFileHeader *file = FindSlotFileData(fileId);
    if (file != NULL) {
        void *entry = GetFileEntryByIndex(file, entryIndex);
        if (entry != NULL) {
            mCharacterModel.StartBodyAnimation((AnimationResource *) entry, blendFrames, row->mClampBits,
                                               mAnimationSpeed, startFrame);
        }
    }
    StartTexturePatternAnimation(row->mTexturePatternIndex);
    RefreshExtraModelKindByAnimation();
}

void SlotPlayer::RefreshExtraModelKindByAnimation() {
    switch (mAnimationIndex) {
        case PLAYER_ANIMATION_GOAL_PUTON_CAP:
            mCharacterModel.mDrawFlags |= CHARACTER_MODEL_DRAW_FLAG_CAP;
            mCharacterModel.mCapModel.StartKindAnimation(CAP_MODEL_KIND_GOAL_PUTON_CAP, mModelIndex, mPower);
            break;
        case PLAYER_ANIMATION_M_KISS:
            mCharacterModel.mDrawFlags |= CHARACTER_MODEL_DRAW_FLAG_CAP;
            mCharacterModel.mCapModel.StartKindAnimation(CAP_MODEL_KIND_KISS, mModelIndex, mPower);
            break;
        case PLAYER_ANIMATION_M_SHY:
            mCharacterModel.mDrawFlags |= CHARACTER_MODEL_DRAW_FLAG_CAP;
            mCharacterModel.mCapModel.StartKindAnimation(CAP_MODEL_KIND_SHY, mModelIndex, mPower);
            break;
        case PLAYER_ANIMATION_M_ESCORT:
            mCharacterModel.mDrawFlags &= ~CHARACTER_MODEL_DRAW_FLAG_CAP;
            mCharacterModel.mCapModel.StartKindAnimation(CAP_MODEL_KIND_ESCORT, mModelIndex, mPower);
            break;
        default:
            mCharacterModel.mDrawFlags &= ~CHARACTER_MODEL_DRAW_FLAG_CAP;
            break;
    }
}

void SlotPlayer::StartSecondAnimation(s32 tableIndex) {
    const SecondAnimationRow *row = &gSecondAnimationTable[tableIndex];
    NNSG3dResFileHeader *file = FindSlotFileData(row->mFileId);
    if (file == NULL) {
        return;
    }
    void *entry = GetFileEntryByIndex(file, row->mEntryIndex);
    if (entry == NULL) {
        return;
    }
    mCharacterModel.StartOverlayAnimation((AnimationResource *) entry, row->mClampBits, 0, 0);
}

void SlotPlayer::AdvanceAnimation() {
    mCharacterModel.UpdateAnimations();
}

BOOL SlotPlayer::IsAnimationAtEnd() {
    return mCharacterModel.IsAnimationAtEnd();
}

void SlotPlayer::SetAnimationFrame(u16 frame) {
    mCharacterModel.SetAnimationFrameIndex(frame);
}

s32 SlotPlayer::GetAnimationFrame() {
    return mCharacterModel.GetAnimationFrameIndex();
}

void SlotPlayer::SetAnimationSpeed(s32 speed) {
    mAnimationSpeed = speed;
    mCharacterModel.SetAnimationSpeed(speed);
}

s32 SlotPlayer::GetAnimationSpeed() {
    return mCharacterModel.GetAnimationSpeed();
}

BOOL SlotPlayer::DoesAnimationReachFrame(s32 frame) {
    return mCharacterModel.DoesAnimationStepPassFrame(frame);
}

void SlotPlayer::StartTexturePatternAnimation(s32 animationIndex) {
    u8 tableSetIndex = mTableSetIndex;
    if (mTexturePatternAnimationIndex == animationIndex) {
        return;
    }
    mTexturePatternAnimationIndex = animationIndex;
    const TexturePatternRow *row = gTexturePatternRowsByCharacter[tableSetIndex] + mTexturePatternAnimationIndex;
    NNSG3dResFileHeader *file = FindSlotFileData(gTexturePatternFileIdByCharacter[tableSetIndex]);
    if (file == NULL) {
        return;
    }
    void *entry = GetFileEntryByIndex(file, row->mAnimationIndex);
    if (entry == NULL) {
        return;
    }
    mCharacterModel.StartPartAnimation((AnimationResource *) entry, row->mCounterFlags, row->mSpeedPerCall,
                                       row->mStartFrame);
}

void SlotPlayer::StartPowerChangeSound() {
    u32 soundId;
    if (mPowerChangeSoundOverride != 0) {
        mPowerChangeSoundOverride = 0;
        soundId = 0x166;
    } else if (mRequestedPower == 3) {
        soundId = gGiantPowerSoundIdByCharacter[mTableSetIndex];
    } else if (mRequestedPower == 4) {
        return;
    } else if (mRequestedPower == 0) {
        soundId = 0x16a;
    } else if (mRequestedPower == 1) {
        if (mPrevPower == 0 || mPrevPower == SLOT_PLAYER_STATE_POWER_TINY) {
            soundId = 0x163;
        } else {
            soundId = 0x16a;
        }
    } else {
        soundId = 0x163;
    }
    StartSoundStacked(soundId, &mPos);
}

void SlotPlayer::TransferAnimationToPowerModel() {
    TransferAnimationBetweenModels(mModelIndex, gPowerTable[mRequestedPower].mModelIndex);
}

void SlotPlayer::TransferAnimationBetweenModels(s32 fromModel, s32 toModel) {
    if (fromModel == toModel) {
        return;
    }
    mCharacterModel.MoveAnimationObjects(fromModel, toModel);
}

void SlotPlayer::FinishPowerChange() {
    mPowerChangeState = 0;
    RequestResumeOtherSlotObjects();
    mUnk_780 &= ~0x40000000;
    mUnk_784 &= ~0x40;
    RefreshCollidersByAnimation(2);
    RefreshSlopeFollowAndContactFlags(1);
}

void SlotPlayer::SkipEmitterAdvanceUnlessPowerChange() {
    if ((mUnk_780 & 0x40000000) != 0) {
        return;
    }
    SkipNextEmitterAdvance();
}

BOOL SlotPlayer::StartPowerChange() {
    mUnk_ba8 = 7;
    mPrevPower = mPower;
    if (mRequestedPower != 7) {
        mPower = mRequestedPower;
    }
    StartPowerChangeSound();
    if (mRequestedPower == 3) {
        SaveAnimationAndStartPowerGrow();
        return TRUE;
    }
    if (mRequestedPower == 7) {
        mPowerChangeState = SLOT_PLAYER_POWER_CHANGE_STATE_TIMER;
        mRequestedPower = mPower;
        mPowerChangeTimer = 60;
        AddTransientForSlotToPool(17, &mPos, mOwnerSlot);
    } else if (mPrevPower == SLOT_PLAYER_STATE_POWER_GIANT) {
        StartPowerScale();
    } else if (mPrevPower == SLOT_PLAYER_STATE_POWER_BLUE_SHELL) {
        if ((mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) != 0) {
            SetCurrentFunc(GetAdvanceGroundMoveFromStartPowerChange(), 0);
        }
        StartPowerModelChange();
    } else {
        StartPowerModelChange();
    }
    if (mRequestedPower == 4) {
        s32 verticalVelocityLimit = ComputeJumpSpeed();
        if (mVelocity.y > verticalVelocityLimit) {
            mVelocity.y = verticalVelocityLimit;
        }
        UnlinkObjectIfLinked();
        gSaveCache.mUnk_3c = 1;
    }
    return (gCourseSetupFlags & 0x10) != 0;
}

void SlotPlayer::StartPowerScale() {
    const PowerRow *powerRow;
    mPowerChangeState = SLOT_PLAYER_POWER_CHANGE_STATE_SCALE;
    SkipEmitterAdvanceUnlessPowerChange();
    mUnk_784 |= 0x40;
    TransferAnimationToPowerModel();
    powerRow = &gPowerTable[mRequestedPower];
    powerRow = gPowerTable;
    powerRow += mRequestedPower;
    s32 scaleDistance = powerRow->mRecord->mScale - mPowerScale;
    mPowerScalePerCall = scaleDistance / 60;
    mPowerRecord = gPowerTable[mPower].mRecord;
    mPowerChangeTimer = 60;
}

void SlotPlayer::FinishPowerScale() {
    mPowerChangeState = mPowerChangeState + 1;
    mUnk_784 &= ~0x40;
    RefreshFromPowerTable();
    RefreshCollidersByAnimation(0);
    RefreshSlopeFollowAndContactFlags(1);
}

BOOL SlotPlayer::AdvancePowerScale() {
    if (mPowerChangeTimer != 0) {
        mPowerChangeTimer = mPowerChangeTimer - 1;
    }
    mPowerScale = mPowerScale + mPowerScalePerCall;
    if (mPowerScalePerCall < 0) {
        s32 lowerEnd = gPowerTable[mRequestedPower].mRecord->mScale;
        if (mPowerScale < lowerEnd) {
            mPowerScale = lowerEnd;
            FinishPowerScale();
        }
    } else if (mPowerScalePerCall > 0) {
        s32 upperEnd = gPowerTable[mRequestedPower].mRecord->mScale;
        if (mPowerScale > upperEnd) {
            mPowerScale = upperEnd;
            FinishPowerScale();
        }
    } else {
        FinishPowerScale();
    }
    s32 scaleValue = MUL_FIXED12_ROUNDED(mPowerScale, SLOT_PLAYER_MODEL_SCALE_FACTOR);
    mScale.x = scaleValue;
    mScale.y = scaleValue;
    mScale.z = scaleValue;
    RefreshCollidersByAnimation(0);
    RefreshSlopeFollowAndContactFlags(1);
    return TRUE;
}

BOOL SlotPlayer::AdvancePowerChangeTimer() {
    if (mPowerChangeTimer != 0) {
        mPowerChangeTimer = mPowerChangeTimer - 1;
    } else {
        FinishPowerChange();
        mSecondInvulnerableTimer = 8;
    }
    return TRUE;
}

void SlotPlayer::SaveAnimationAndStartPowerGrow() {
    mSavedAnimationIndex = mAnimationIndex;
    mSavedAnimationSpeed = GetAnimationSpeed();
    mSavedAnimationFrame = GetAnimationFrame();
    if ((mMainTileContact.mContactFlags & TILE_CONTACT_UNDERSIDE_MASK) != 0 ||
        HasContactOnBothSides(mMainTileContact.mContactFlags) != 0) {
        StartPowerRevert(0);
        return;
    }
    mPowerChangeState = SLOT_PLAYER_POWER_CHANGE_STATE_GROW;
    mShellModelShown = 0;
    UnlinkObject();
    RefreshFromPowerTable();
    StartAnm(PLAYER_ANIMATION_SCALE_UP, 0, 0, 0x1000, 0);
    RefreshPosZFromRotationAngle();
    mMoveSpeed = 0;
    mTargetSpeed = 0;
    mRotation.mAngleX = 0;
    mVelocity.y = 0;
    mPowerChangeTimer = 0;
    mPowerScaleTarget = gPowerTable[mRequestedPower].mRecord->mScale;
    mPowerScalePerCall = (mPowerScaleTarget - mPowerScale) / 68;
    CreateManyEmittersAtBody();
    SetGaugeValue(mOwnerSlot, 0);
    gInvincibleTimers[mOwnerSlot] = 0;
    ClearInvincibleDrawFlag();
}

BOOL SlotPlayer::AdvancePowerGrow() {
    if ((mMainTileContact.mContactFlags & TILE_CONTACT_UNDERSIDE_MASK) != 0 ||
        HasContactOnBothSides(mMainTileContact.mContactFlags) != 0) {
        StartPowerRevert(mCharacterModel.GetAnimationFrameIndexFixed());
        return TRUE;
    }
    mPowerScale = mPowerScale + mPowerScalePerCall;
    if (mPowerScale > mPowerScaleTarget) {
        mPowerScale = mPowerScaleTarget;
    }
    s32 scaleValue = MUL_FIXED12_ROUNDED(mPowerScale, SLOT_PLAYER_MODEL_SCALE_FACTOR);
    mScale.x = scaleValue;
    mScale.y = scaleValue;
    mScale.z = scaleValue;
    if (IsAnimationAtEnd() != 0) {
        RefreshCollidersByAnimation(2);
        gIsTileProbeBitsMasked = 1;
        mMainTileContact.RefreshPlayerContacts(this);
        gIsTileProbeBitsMasked = 0;
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_UNDERSIDE_MASK) != 0 ||
            HasContactOnBothSides(mMainTileContact.mContactFlags) != 0) {
            StartPowerRevert(mCharacterModel.GetAnimationFrameIndexFixed());
            return TRUE;
        }
        AddScoreAboveSlotPlayer(4, mOwnerSlot);
        SetColorTimer(mOwnerSlot, 0x348);
        RequestSoundForCurrentSlot(3);
        FinishPowerChange();
        s32 funcArgument = 1;
        SetCurrentFunc(0, 0);
        SetCurrentFunc(GetAdvanceGroundMoveFromAdvancePowerGrow(), (s32) &funcArgument);
        mSecondCollider.mParams.mHalfWidth = 0x12000;
        mSecondCollider.mParams.mHalfHeight = 0x34800;
        mSecondCollider.mParams.mOffsetX = 0;
        mSecondCollider.mParams.mOffsetY = 0x34800;
        mSecondCollider.ProbeTilesInRect(0x6502800, mFacing, mOwnerSlot, mGroup);
    } else {
        AdvanceAnimation();
    }
    return TRUE;
}

s32 SlotPlayer::RefreshPowerChangeScale() {
    s32 stepIndex;
    if (mPowerChangeTimer < 6) {
        stepIndex = 6;
    } else if (mPowerChangeTimer < 12) {
        stepIndex = 5;
    } else if (mPowerChangeTimer < 18) {
        stepIndex = 4;
    } else if (mPowerChangeTimer < 24) {
        stepIndex = 3;
    } else if (mPowerChangeTimer < 30) {
        stepIndex = 2;
    } else if (mPowerChangeTimer < 36) {
        stepIndex = 1;
    } else {
        stepIndex = 0;
    }
    s32 widthValue;
    if (mPower == 0 || mPower == SLOT_PLAYER_STATE_POWER_TINY) {
        widthValue = 0x1000;
    } else {
        widthValue = 0x2000;
    }
    mPowerScale = 0x1000;
    s32 heightValue = gPowerChangeScaleRows[mPowerChangeKind][stepIndex];
    s32 widthScale = MUL_FIXED12_ROUNDED(widthValue, SLOT_PLAYER_MODEL_SCALE_FACTOR);
    s32 heightScale = MUL_FIXED12_ROUNDED(heightValue, SLOT_PLAYER_MODEL_SCALE_FACTOR);
    mScale.x = widthScale;
    mScale.y = heightScale;
    mScale.z = widthScale;
    if ((mUnk_77c & 0x400000) != 0) {
        mModelVerticalOffset = gPowerChangeOffsetRows[mPowerChangeKind][stepIndex];
    } else {
        mModelVerticalOffset = 0;
    }
    return stepIndex;
}

void SlotPlayer::StartPowerModelChange() {
    mPowerChangeState = SLOT_PLAYER_POWER_CHANGE_STATE_MODEL_CHANGE;
    SkipEmitterAdvanceUnlessPowerChange();
    mPowerChangeTimer = 0x28;
    TransferAnimationToPowerModel();
    RefreshFromPowerTable();
    StartPowerTimerByPower();
    if ((mUnk_77c & 0x400000) != 0) {
        switch (mPower) {
            case SLOT_PLAYER_STATE_POWER_TINY:
                switch (mPrevPower) {
                    case 1:
                    case SLOT_PLAYER_STATE_POWER_PROJECTILE:
                    case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
                        mPos.y += 0x15000;
                        break;
                    case 0:
                        mPos.y += 0xa000;
                        break;
                }
                break;
            case 0:
                switch (mPrevPower) {
                    case 1:
                    case SLOT_PLAYER_STATE_POWER_PROJECTILE:
                    case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
                        mPos.y += 0xb000;
                        break;
                    case SLOT_PLAYER_STATE_POWER_TINY:
                        mPos.y -= 0xa000;
                        break;
                }
                break;
            case 1:
            case SLOT_PLAYER_STATE_POWER_PROJECTILE:
            case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
                switch (mPrevPower) {
                    case SLOT_PLAYER_STATE_POWER_TINY:
                        mPos.y -= 0x15000;
                        break;
                    case 0:
                        mPos.y -= 0xb000;
                        break;
                }
                break;
        }
    }
    if (mPower == 0 || mPower == SLOT_PLAYER_STATE_POWER_TINY) {
        TransferAnimationBetweenModels(mModelIndex, 1);
        mModelIndex = 1;
    } else {
        TransferAnimationBetweenModels(mModelIndex, 0);
        mModelIndex = 0;
    }
    mCharacterModel.mBodyIndex = mModelIndex;
    mDrawScaleYFactor = 0x1000;
    mDrawScaleXZFactor = mDrawScaleYFactor;
    switch (mPower) {
        case 0:
            mPowerChangeKind = mPrevPower == SLOT_PLAYER_STATE_POWER_TINY ? 2 : 1;
            break;
        case SLOT_PLAYER_STATE_POWER_TINY:
            mPowerChangeKind = mPrevPower == 0 ? 3 : 5;
            break;
        case 1:
        case SLOT_PLAYER_STATE_POWER_PROJECTILE:
        case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
            switch (mPrevPower) {
                case SLOT_PLAYER_STATE_POWER_TINY:
                    mPowerChangeKind = 4;
                    break;
                case 0:
                    mPowerChangeKind = 0;
                    break;
                default:
                    mPowerChangeKind = 6;
                    break;
            }
            break;
    }
    RefreshPowerChangeScale();
    mViewCenterKind = SLOT_PLAYER_STATE_VIEW_CENTER_KIND_APPROACH_PLAYER_Y;
}

BOOL SlotPlayer::AdvancePowerModelChange() {
    if (mPowerChangeTimer == 0) {
        mShellModelShown = mPower == SLOT_PLAYER_STATE_POWER_BLUE_SHELL;
        s8 power = mPower;
        const PowerRow *powerRow = &gPowerTable[power];
        TransferAnimationBetweenModels(mModelIndex, powerRow->mModelIndex);
        mModelIndex = powerRow->mModelIndex;
        mCharacterModel.mBodyIndex = mModelIndex;
        mPaletteRow = powerRow->mPaletteRow;
        mPowerScale = powerRow->mRecord->mScale;
        mModelVerticalOffset = 0;
        mPowerChangeState = SLOT_PLAYER_POWER_CHANGE_STATE_TIMER;
        s32 scaleValue = MUL_FIXED12_ROUNDED(mPowerScale, SLOT_PLAYER_MODEL_SCALE_FACTOR);
        mScale.x = scaleValue;
        mScale.y = scaleValue;
        mScale.z = scaleValue;
    } else {
        mPowerChangeTimer = mPowerChangeTimer - 1;
        s32 stepIndex = RefreshPowerChangeScale();
        switch (mPower) {
            case SLOT_PLAYER_STATE_POWER_PROJECTILE:
                if (mPrevPower == SLOT_PLAYER_STATE_POWER_BLUE_SHELL) {
                    mShellModelShown = (stepIndex & 1) != 0;
                }
                {
                    s32 flagValue;
                    switch (stepIndex & 1) {
                        default:
                            flagValue = 0;
                            break;
                        case 0:
                            flagValue = 1;
                            break;
                    }
                    mPaletteRow = flagValue;
                }
                break;
            case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
                if (mPrevPower == SLOT_PLAYER_STATE_POWER_PROJECTILE) {
                    mPaletteRow = (stepIndex & 1) != 0;
                }
                mShellModelShown = (stepIndex & 1) == 0;
                break;
            default:
                switch (mPrevPower) {
                    case SLOT_PLAYER_STATE_POWER_PROJECTILE:
                        mPaletteRow = (stepIndex & 1) != 0;
                        break;
                    case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
                        mShellModelShown = (stepIndex & 1) != 0;
                        break;
                }
                break;
        }
    }
    return TRUE;
}

void SlotPlayer::StartPowerRevert(u32 fixedFrame) {
    mPowerChangeState = SLOT_PLAYER_POWER_CHANGE_STATE_REVERT;
    mUnk_784 |= 0x40;
    StartAnm(PLAYER_ANIMATION_SCALE_UP, 0, 0, -0x1000, (fixedFrame >> 12) & 0xffff);
    mPowerScaleTarget = gPowerTable[mPrevPower].mRecord->mScale;
    s32 absoluteStep = mPowerScalePerCall;
    if (absoluteStep < 0) {
        absoluteStep = -absoluteStep;
    }
    mPowerScalePerCall = absoluteStep;
    if (mPowerScalePerCall == 0) {
        mPowerScalePerCall = 0x1000;
    }
    if (gInvincibleTimers[mOwnerSlot] <= 60) {
        ClearOwnSoundRequest();
    } else {
        RequestSoundForCurrentSlot(2);
    }
    mPower = mPrevPower;
    mRequestedPower = mPower;
    StopSoundId(gGiantPowerSoundIdByCharacter[mTableSetIndex]);
}

BOOL SlotPlayer::AdvancePowerRevert() {
    mPowerScale = mPowerScale - mPowerScalePerCall;
    if (mPowerScale < mPowerScaleTarget) {
        mPowerScale = mPowerScaleTarget;
    }
    s32 scaleValue = MUL_FIXED12_ROUNDED(mPowerScale, SLOT_PLAYER_MODEL_SCALE_FACTOR);
    mScale.x = scaleValue;
    mScale.y = scaleValue;
    mScale.z = scaleValue;
    if (IsAnimationAtEnd() != 0 && mPowerScale == mPowerScaleTarget) {
        FinishPowerChange();
        SetSlotPowerAndStartBoxState(mOwnerSlot, 5);
        RefreshFromPowerTable();
        RefreshColliderFromPowerTable();
        RefreshCollidersByAnimation(2);
        RefreshSlopeFollowAndContactFlags(1);
        mShellModelShown = mPower == SLOT_PLAYER_STATE_POWER_BLUE_SHELL;
        SetColorTimer(mOwnerSlot, 0);
        if ((mUnk_77c & 0x400000) != 0) {
            StartAnm(mSavedAnimationIndex, 0, 0, mSavedAnimationSpeed, mSavedAnimationFrame);
        } else {
            StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
            s32 funcArgument = 1;
            SetCurrentFunc(GetAdvanceGroundMoveFromAdvancePowerRevert(), (s32) &funcArgument);
        }
    } else {
        AdvanceAnimation();
    }
    return TRUE;
}

static inline BOOL func_ov010_0211f83c_inline(s32 value, s32 expected) {
    return value == expected;
}

BOOL SlotPlayer::AdvancePowerChange() {
    if (mPowerChangeState == 0) {
        if (func_ov010_0211f83c_inline(mKind, SLOT_PLAYER_KIND_DEATH)) {
            mRequestedPower = mPower;
        }
        if (mPower != mRequestedPower) {
            mPowerChangeState++;
            RequestPauseOtherSlotObjects();
        }
    }
    switch (mPowerChangeState) {
        case 0:
            break;
        case SLOT_PLAYER_POWER_CHANGE_STATE_START:
            if (StartPowerChange() != 0) {
                return TRUE;
            }
            break;
        case SLOT_PLAYER_POWER_CHANGE_STATE_SCALE:
            if (AdvancePowerScale() != 0) {
                SkipEmitterAdvanceUnlessPowerChange();
                if ((gCourseSetupFlags & 0x10) != 0) {
                    return TRUE;
                }
            }
            break;
        case SLOT_PLAYER_POWER_CHANGE_STATE_TIMER:
            if (AdvancePowerChangeTimer() != 0) {
                if ((gCourseSetupFlags & 0x10) != 0) {
                    return TRUE;
                }
            }
            break;
        case SLOT_PLAYER_POWER_CHANGE_STATE_GROW:
            if (AdvancePowerGrow() != 0) {
                return TRUE;
            }
            break;
        case SLOT_PLAYER_POWER_CHANGE_STATE_MODEL_CHANGE:
            if (AdvancePowerModelChange() != 0) {
                SkipEmitterAdvanceUnlessPowerChange();
                if ((gCourseSetupFlags & 0x10) != 0) {
                    return TRUE;
                }
            }
            break;
        case SLOT_PLAYER_POWER_CHANGE_STATE_REVERT:
            if (AdvancePowerRevert() != 0) {
                return TRUE;
            }
            break;
        default:
            FinishPowerChange();
            break;
    }
    return FALSE;
}

void SlotPlayer::SwitchPowerAtOnce(s32 power) {
    mRequestedPower = power;
    mPrevPower = mPower;
    mPower = mRequestedPower;
    if (mModelIndex != gPowerTable[mRequestedPower].mModelIndex) {
        mCharacterModel.MoveAnimationObjects(mModelIndex, gPowerTable[mRequestedPower].mModelIndex);
    }
    RefreshFromPowerTable();
    mPowerScale = mPowerRecord->mScale;
    s32 scaleValue = MUL_FIXED12_ROUNDED(mPowerScale, SLOT_PLAYER_MODEL_SCALE_FACTOR);
    mScale.x = scaleValue;
    mScale.y = scaleValue;
    mScale.z = scaleValue;
    StartPowerTimerByPower();
    mShellModelShown = mPower == SLOT_PLAYER_STATE_POWER_BLUE_SHELL;
    mDrawScaleXZFactor = mPowerRecord->mDrawScaleXZFactor;
    mDrawScaleYFactor = mPowerRecord->mDrawScaleYFactor;
    StartPowerChangeSound();
}

void SlotPlayer::StartExitPipeUp() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartExitPipeUp(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceExitPipeUpFromStartExitPipeUp(), 0);
}

void SlotPlayer::StartExitPipeDown() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartExitPipeDown(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceExitPipeDownFromStartExitPipeDown(), 0);
}

void SlotPlayer::StartExitPipeLeft() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartExitPipeLeft(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceExitPipeLeftFromStartExitPipeLeft(), 0);
}

void SlotPlayer::StartExitPipeRight() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartExitPipeRight(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceExitPipeRightFromStartExitPipeRight(), 0);
}

void SlotPlayer::StartExitPipeUpShort() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartExitPipeUpShort(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceExitPipeUpFromStartExitPipeUpShort(), 2);
}

void SlotPlayer::StartExitPipeDownShort() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartExitPipeDownShort(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceExitPipeDownFromStartExitPipeDownShort(), 2);
}

void SlotPlayer::StartExitPipeLeftShort() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartExitPipeLeftShort(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceExitPipeLeftFromStartExitPipeLeftShort(), 2);
}

void SlotPlayer::StartExitPipeRightShort() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartExitPipeRightShort(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceExitPipeRightFromStartExitPipeRightShort(), 2);
}

void SlotPlayer::StartExitFirstDoor() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartExitFirstDoor(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceExitDoorFromStartExitFirstDoor(), 0);
}

void SlotPlayer::StartExitWithoutDoor() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartExitWithoutDoor(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceExitDoorFromStartExitWithoutDoor(), 1);
}

void SlotPlayer::StartExitSecondDoor() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartExitSecondDoor(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceExitDoorFromStartExitSecondDoor(), 2);
}

void SlotPlayer::StartEntranceBehindLayer() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartEntranceBehindLayer(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceEntranceBehindLayer(), 0);
}

void SlotPlayer::StartEntranceRise() {
    SetActionFunc(GetAdvanceEntranceRise(), 0);
}

void SlotPlayer::StartPeaPlantEntrance() {
    SetActionFunc(GetAdvancePeaPlantEntrance(), 0);
}

void SlotPlayer::StartGoalJumpSurpriseOrFacingZero(s32 selector) {
    s32 funcArgument = 1;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartGoalJumpSurpriseOrFacingZero(), (s32) &funcArgument);
    if (selector != 0) {
        SetActionFunc(GetAdvanceGoalJumpThenSurprise(), 0);
    } else {
        SetActionFunc(GetAdvanceGoalJumpFacingZero(), 0);
    }
}

void StartDefaultActionWithGroundMove(SlotPlayer *object) {
    s32 funcArgument = 1;
    object->SetCurrentFunc(0, 0);
    object->SetCurrentFunc(SlotPlayer::GetAdvanceGroundMoveFromStartDefaultActionWithGroundMove(), (s32) &funcArgument);
    object->SetActionFunc(SlotPlayer::GetAdvanceDefaultActionFromStartDefaultActionWithGroundMove(), 0);
}

void SlotPlayer::StartGoalJumpFacingAim() {
    s32 funcArgument = 1;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartGoalJumpFacingAim(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceGoalJumpFacingAim(), 0);
}

void SlotPlayer::StartBlockedWithAnimation(s32 actionArgument) {
    SetActionFunc(GetAdvanceBlockedWithAnimation(), (s32) &actionArgument);
}

void SlotPlayer::EnterDefaultActionUnlessAlready() {
    if (func_ov010_0211f1d0_inline2(this)) {
        return;
    }
    mUnk_77c &= ~0x80;
    mUnk_77c &= ~0x100;
    mUnk_77c &= ~0x200;
    SetActionFunc(GetAdvanceDefaultActionFromEnterDefaultActionUnlessAlready(), 0);
    RefreshSlopeFollowAndContactFlags(0);
}

void StartShootFlightAction(SlotPlayer *object, ShootLaunch *actionArgument) {
    s32 funcArgument = 0;
    object->SetCurrentFunc(SlotPlayer::GetAdvanceGroundMoveFromStartShootFlightAction(), (s32) &funcArgument);
    object->SetActionFunc(SlotPlayer::GetAdvanceShootFlightAction(), (s32) actionArgument);
}

void SlotPlayer::StartStoppedFacing() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartStoppedFacing(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceStoppedFacing(), 0);
}

void SlotPlayer::StartStoppedAnimation() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartStoppedAnimation(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceStoppedAnimation(), 0);
}

void SlotPlayer::StartApproachPointAction() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartApproachPointAction(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceApproachPointAction(), 0);
}

void SlotPlayer::StartBlockedThenStoreShapeIndex() {
    SetActionFunc(GetAdvanceBlockedThenStoreShapeIndex(), 0);
}

void SlotPlayer::StartActionOnOtherSlots() {
    for (s32 slotIndex = 0; slotIndex < 2; slotIndex++) {
        SlotPlayer *otherObject = gObjectBySlot[slotIndex];
        if (otherObject != NULL && mOwnerSlot != otherObject->mOwnerSlot) {
            otherObject->StartBlockedThenStoreShapeIndex();
        }
    }
}

void SlotPlayer::RefreshSurfaceAndCopyPrevFlags() {
    RefreshSurfaceFlags();
    mPrevContactFlags = mContactFlags;
    mPrevSurfaceFlags = mSurfaceFlags;
    mPrevTopTileValue = mTopTileValue;
}

void SlotPlayer::StartDefaultActionAtDepthZero() {
    mPos.z = 0;
    SetCurrentFunc(0, 0);
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartDefaultActionAtDepthZero(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceDefaultActionFromStartDefaultActionAtDepthZero(), 0);
    RefreshSlopeFollowAndContactFlags(0);
}

void SlotPlayer::StartDefaultActionAndJump() {
    SlotPlayer *object = this;
    object->RefreshSlopeFollowAndContactFlags(0);
    object->mPos.z = 0;
    object->SetCurrentFunc(0, 0);
    object->SetActionFunc(GetAdvanceDefaultActionFromStartDefaultActionAndJump(), 0);
    object->TryJumpWithSpeed(0, 0, 1, 1, 0);
}

void SlotPlayer::StartDefaultActionAndFall() {
    RefreshSlopeFollowAndContactFlags(0);
    mPos.z = 0;
    SetCurrentFunc(0, 0);
    SetActionFunc(GetAdvanceDefaultActionFromStartDefaultActionAndFall(), 0);
    SetCurrentFunc(GetAdvanceFallFromStartDefaultActionAndFall(), 0);
}

void SlotPlayer::StartDefaultThenNetOrPeaPlantMove() {
    RefreshSlopeFollowAndContactFlags(0);
    mPos.z = 0;
    SetCurrentFunc(0, 0);
    SetActionFunc(GetAdvanceDefaultActionFromStartDefaultThenNetOrPeaPlantMove(), 0);
    SetCurrentFunc(GetAdvanceNetOrPeaPlantMoveFromStartDefaultThenNetOrPeaPlantMove(), 1);
}

BOOL SlotPlayer::SetActionFunc(SlotPlayerFn newFunc, s32 funcArgument) {
    if (mActionFunc != newFunc) {
        if (mActionFunc != 0) {
            mActionFuncStep = -1;
            (this->*mActionFunc)(funcArgument);
        }
        BlockActions();
        mActionFunc = newFunc;
        mActionFuncStep = 0;
        (this->*mActionFunc)(funcArgument);
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceActionFuncOrDefault(s32 funcArgument) {
    if (mActionFunc == 0) {
        SetActionFunc(GetAdvanceDefaultActionFromAdvanceActionFuncOrDefault(), 0);
    }
    return (this->*mActionFunc)(funcArgument);
}

BOOL SlotPlayer::TryStartBlockedThenRoundBanner() {
    if ((mUnk_780 & 0x100) == 0) {
        return FALSE;
    }
    UnlinkObjectIfLinked();
    SetCurrentFunc(GetAdvanceGroundMoveFromTryStartBlockedThenRoundBanner(), 0);
    SetActionFunc(GetAdvanceBlockedThenCreateRoundBanner(), 0);
    return TRUE;
}

BOOL SlotPlayer::TryStartBlockedWithoutAnimation() {
    if ((mUnk_784 & 4) == 0) {
        return FALSE;
    }
    SetActionFunc(GetAdvanceBlockedWithoutAnimation(), 0);
    return TRUE;
}

void SlotPlayer::ResetColorsAndRequestPowerChange() {
    u16 firstColor = gMaterialDiffuse;
    gColorTimers[mOwnerSlot] = 0;
    mDiffuseColor.mChannels[0] = (firstColor & 0x1f) << 8;
    mDiffuseColor.mChannels[1] = ((firstColor & 0x3e0) >> 5) << 8;
    mDiffuseColor.mChannels[2] = ((firstColor & 0x7c00) >> 10) << 8;
    mDiffuseColor.mTargetChannels[0] = -1;
    mDiffuseColor.mTargetChannels[1] = -1;
    mDiffuseColor.mTargetChannels[2] = -1;
    u16 secondColor = gMaterialAmbient;
    mAmbientColor.mChannels[0] = (secondColor & 0x1f) << 8;
    mAmbientColor.mChannels[1] = ((secondColor & 0x3e0) >> 5) << 8;
    mAmbientColor.mChannels[2] = ((secondColor & 0x7c00) >> 10) << 8;
    mAmbientColor.mTargetChannels[0] = -1;
    mAmbientColor.mTargetChannels[1] = -1;
    mAmbientColor.mTargetChannels[2] = -1;
    TryRequestPower(1);
    AdvancePowerChange();
}

static inline BOOL func_ov010_0211e670_inline1(s32 value, s32 expected) {
    return value == expected;
}

static inline BOOL func_ov010_0211e670_inline2(s32 value) {
    return value != 0;
}

static inline s8 func_ov010_0211e670_inline3(s8 value) {
    return value != 0;
}

BOOL SlotPlayer::AdvanceDefaultAction(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            mDefaultActionDelayTimer = 8;
            mDefaultActionTimer = 15;
            UnblockActions();
            RequestResumeOtherSlotObjects();
            mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
            UnblockExecuteAndSetSceneFlag4000();
            break;
        case -1:
            mRideId = 0;
            mUnk_780 &= ~0x100000;
            break;
        default:
            DecrementByteUnlessZero(&mDefaultActionTimer);
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                if (IsRightKeyDownWrapper() != 0) {
                    mRightKeyFrames++;
                    if (mRightKeyFrames > 10) {
                        mRightKeyFrames = 10;
                    }
                } else {
                    mRightKeyFrames = 0;
                }
                if (IsLeftKeyDownWrapper() != 0) {
                    mLeftKeyFrames++;
                    if (mLeftKeyFrames > 10) {
                        mLeftKeyFrames = 10;
                    }
                } else {
                    mLeftKeyFrames = 0;
                }
            }
            if (mDefaultActionDelayTimer != 0) {
                mDefaultActionDelayTimer--;
            } else {
                if (mActionsBlocked != 0) {
                    return FALSE;
                }
                if (TryStartTimeUp() != 0) {
                    return TRUE;
                }
                if (func_ov010_0211e670_inline2(gLinkSessionKind)) {
                    if (TryStartBlockedThenRoundBanner() != 0) {
                        return TRUE;
                    }
                    if (TryStartBlockedWithoutAnimation() != 0) {
                        return TRUE;
                    }
                }
                if (func_ov010_0211e670_inline3(mPowerChangeState) != 0 || func_ov010_0211e670_inline1(mKind, 4) ||
                    func_ov010_0211e670_inline1(mKind, SLOT_PLAYER_KIND_GUIDED)) {
                    return FALSE;
                }
                u32 flagBits = mUnk_778;
                if ((flagBits & 0x2000) != 0) {
                    UnlinkObjectIfLinked();
                    SetActionFunc(GetAdvanceGoalPole(), 0);
                    return TRUE;
                }
                if ((flagBits & 0x1000000) != 0) {
                    u32 contactFlags = mContactFlags;
                    if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0 &&
                        (contactFlags & 0x30000) == 0 && mPendingDamage == 0) {
                        SetActionFunc(GetAdvanceJrCrearPowerChangeSurprise(), 0);
                        return TRUE;
                    }
                    return FALSE;
                }
                if ((mUnk_780 & 0x800000) != 0) {
                    mUnk_77c |= 0x80;
                    mMoveSpeed = 0;
                    mTargetSpeed = 0;
                    if (mVelocity.y > 0) {
                        mVelocity.y = 0;
                    }
                    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0) {
                        return FALSE;
                    }
                    SetActionFunc(GetAdvanceBossKeyGetEscortShyKissFromAdvanceDefaultAction(), 0);
                    return TRUE;
                }
                if (IsFreeForApproach() != 0) {
                    if (IsDownKeyDownForApproachWrapper() != 0) {
                        mPipeEntranceResult = mMainTileContact.ProbePipeEntranceBelow(&mTargetPos);
                        switch (mPipeEntranceResult & SLOT_PLAYER_PIPE_ENTRANCE_RESULT_ENTRY_MASK) {
                            case 1:
                                SetActionFunc(GetAdvanceEnterPipeDownFromAdvanceDefaultAction(), 0);
                                return TRUE;
                            case SLOT_PLAYER_PIPE_ENTRANCE_RESULT_ALONG_PATH:
                                SetActionFunc(GetAdvanceEnterPipeDownAlongPath(), 0);
                                return TRUE;
                        }
                    }
                    if (IsUpKeyDownWrapper() != 0) {
                        mPipeEntranceResult = mMainTileContact.ProbePipeEntranceAbove(&mTargetPos);
                        switch (mPipeEntranceResult & SLOT_PLAYER_PIPE_ENTRANCE_RESULT_ENTRY_MASK) {
                            case 1:
                                SetActionFunc(GetAdvanceEnterPipeUp(), 0);
                                return TRUE;
                            case SLOT_PLAYER_PIPE_ENTRANCE_RESULT_ALONG_PATH:
                                SetActionFunc(GetAdvanceEnterPipeUpAlongPath(), 0);
                                return TRUE;
                        }
                    }
                    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                        if (mRightKeyFrames >= 10 && mFacing == FACING_RIGHT) {
                            mPipeEntranceResult = mMainTileContact.ProbePipeEntranceSide(&mTargetPos, mFacing);
                            switch (mPipeEntranceResult & SLOT_PLAYER_PIPE_ENTRANCE_RESULT_ENTRY_MASK) {
                                case 1:
                                    SetActionFunc(GetAdvanceEnterPipeRight(), 0);
                                    return TRUE;
                                case SLOT_PLAYER_PIPE_ENTRANCE_RESULT_ALONG_PATH:
                                    SetActionFunc(GetAdvanceEnterPipeRightAlongPath(), 0);
                                    return TRUE;
                            }
                        }
                        if (mLeftKeyFrames >= 10 && mFacing == FACING_LEFT) {
                            mPipeEntranceResult = mMainTileContact.ProbePipeEntranceSide(&mTargetPos, mFacing);
                            switch (mPipeEntranceResult & SLOT_PLAYER_PIPE_ENTRANCE_RESULT_ENTRY_MASK) {
                                case 1:
                                    SetActionFunc(GetAdvanceEnterPipeLeft(), 0);
                                    return TRUE;
                                case SLOT_PLAYER_PIPE_ENTRANCE_RESULT_ALONG_PATH:
                                    SetActionFunc(GetAdvanceEnterPipeLeftAlongPath(), 0);
                                    return TRUE;
                            }
                        }
                        if (IsUpKeyDownWithoutHorizontal() != 0 &&
                            (mPrevContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0 &&
                            (mPos.y & 0xf000) == 0) {
                            u32 doorEntrance = mMainTileContact.ProbeDoorEntrance(&mTargetPos);
                            mTargetPos.y &= -0x1000;
                            if ((mUnk_780 & 0x20000000) == 0 && doorEntrance != 0) {
                                SetActionFunc(GetAdvanceEnterDoorFromAdvanceDefaultAction(), doorEntrance - 1);
                                return TRUE;
                            }
                        }
                    }
                }
            }
            break;
    }
    return FALSE;
}

void SlotPlayer::StartExitPipeByCode(u16 code) {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartExitPipeByCode(), (s32) &funcArgument);
    switch (code) {
        case SLOT_PLAYER_EXIT_PIPE_CODE_DOWN:
            SetActionFunc(GetAdvanceExitPipeDownFromStartExitPipeByCode(), 1);
            break;
        case SLOT_PLAYER_EXIT_PIPE_CODE_RIGHT:
            SetActionFunc(GetAdvanceExitPipeRightFromStartExitPipeByCode(), 1);
            break;
        case SLOT_PLAYER_EXIT_PIPE_CODE_UP:
            SetActionFunc(GetAdvanceExitPipeUpFromStartExitPipeByCode(), 1);
            break;
        case SLOT_PLAYER_EXIT_PIPE_CODE_LEFT:
        default:
            SetActionFunc(GetAdvanceExitPipeLeftFromStartExitPipeByCode(), 1);
            break;
    }
}

BOOL SlotPlayer::AdvanceEnterPipeDown(s32 funcArgument) {
    SkipEmitterAdvanceUnlessPowerChange();
    if (mActionFuncStep == -1) {
    } else if (mActionFuncStep == 0) {
        mActionFuncStep++;
        if ((mPipeEntranceResult & SLOT_PLAYER_PIPE_ENTRANCE_RESULT_TINY_PIPE) != 0) {
            mTargetRangeHalfWidth = 0;
        } else {
            mTargetRangeHalfWidth = SLOT_PLAYER_PIPE_ENTER_HALF_WIDTH;
        }
        StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
        mCharacterModel.mBlendRatio = 0x1000;
        SetAnimationFrame(0);
        mMoveSpeed = 0;
        mTargetSpeed = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mPos.z = SLOT_PLAYER_PIPE_POS_Z;
        mRotation.mAngleX = 0;
        mRotation.mAngleY = ComputeFacingAngle(mFacing);
        StartSoundStacked(0x16a, &mPos);
        BlockActions();
        RequestPauseOtherSlotObjects();
        gScrollCatchUpRequested[mOwnerSlot] = 1;
    } else if (mActionFuncStep == 1) {
        if (ApproachTargetPosXWithinRange(0x1000, mTargetRangeHalfWidth) != 0) {
            mActionFuncStep++;
        }
    } else {
        if (ApproachTargetPosYWithOffset(SLOT_PLAYER_PIPE_DISTANCE_PER_CALL, -0x2000) != 0) {
            StartEntranceOrEndLevel(3);
        }
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceEnterPipeDownAlongPath(s32 kind) {
    SkipEmitterAdvanceUnlessPowerChange();
    if (mActionFuncStep == -1) {
    } else if (mActionFuncStep == 0) {
        mActionFuncStep++;
        if ((mPipeEntranceResult & SLOT_PLAYER_PIPE_ENTRANCE_RESULT_TINY_PIPE) != 0) {
            mTargetRangeHalfWidth = 0;
        } else {
            mTargetRangeHalfWidth = SLOT_PLAYER_PIPE_ENTER_HALF_WIDTH;
        }
        StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
        mCharacterModel.mBlendRatio = 0x1000;
        SetAnimationFrame(0);
        mMoveSpeed = 0;
        mTargetSpeed = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mPos.z = SLOT_PLAYER_PIPE_POS_Z;
        mRotation.mAngleX = 0;
        mRotation.mAngleY = ComputeFacingAngle(mFacing);
        StartSoundStacked(0x16a, &mPos);
        BlockActions();
        RequestPauseOtherSlotObjects();
        gCourseSceneFlags |= 0x2000;
        switch (kind) {
            case 1:
                mTargetHeightOffset = -0x12000;
                break;
            default:
                mTargetHeightOffset = -0x22000;
                break;
        }
    } else {
        switch (mActionFuncStep) {
            case 1:
                if (ApproachTargetPosXWithinRange(0x1000, mTargetRangeHalfWidth) != 0) {
                    mActionFuncStep++;
                }
                break;
            case SLOT_PLAYER_ENTER_PIPE_DOWN_STEP_APPROACH_POS_Y:
                if (ApproachTargetPosYWithOffset(SLOT_PLAYER_PIPE_DISTANCE_PER_CALL, mTargetHeightOffset) != 0) {
                    mActionFuncStep++;
                    StartMoveToFirstPathPoint();
                    mUnk_77c |= PLAYER_FLAG_HIDDEN;
                }
                break;
            case SLOT_PLAYER_ENTER_PIPE_DOWN_STEP_FOLLOW_PATH: {
                u16 code;
                if (FollowPath(&code) != 0) {
                    mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
                    StartExitPipeByCode(code);
                    return TRUE;
                }
                break;
            }
        }
    }
    return TRUE;
}

void SlotPlayer::SetupExitPipeUp() {
    mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
    mUnk_780 |= 1;
    mPos.z = SLOT_PLAYER_PIPE_POS_Z;
    mPos.y -= 0x2000;
}

BOOL SlotPlayer::AdvanceExitPipeUp(s32 kind) {
    s32 kind2TargetY;
    s32 kind3TargetY;
    u32 otherKindTargetY;
    s32 kind1TargetY;
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
            switch (kind) {
                case 3: {
                    mUnk_b68 = 0;
                    s32 kind3PosY = mPos.y;
                    s32 kind3PosZ = mPos.z;
                    s32 kind3PosX = mPos.x;
                    kind3TargetY = kind3PosY + 0x10000;
                    mTargetPos.x = kind3PosX;
                    mTargetPos.y = kind3TargetY;
                    mTargetPos.z = kind3PosZ;
                    mInvulnerableTimer = SLOT_PLAYER_EXIT_INVULNERABLE_TIMER;
                    break;
                }

                case SLOT_PLAYER_EXIT_PIPE_ARG_SHORT: {
                    mUnk_b68 = 0;
                    s32 kind2PosY = mPos.y;
                    s32 kind2PosZ = mPos.z;
                    s32 kind2PosX = mPos.x;
                    kind2TargetY = kind2PosY + 0x10000;
                    mTargetPos.x = kind2PosX;
                    mTargetPos.y = kind2TargetY;
                    mTargetPos.z = kind2PosZ;
                    mInvulnerableTimer = SLOT_PLAYER_EXIT_INVULNERABLE_TIMER;
                    break;
                }

                case SLOT_PLAYER_EXIT_PIPE_ARG_LONG_NO_INVULNERABLE_TIMER: {
                    mUnk_b68 = 0;
                    s32 kind1PosY = mPos.y;
                    s32 kind1PosZ = mPos.z;
                    s32 kind1PosX = mPos.x;
                    kind1TargetY = kind1PosY + 0x20000;
                    mTargetPos.x = kind1PosX;
                    mTargetPos.y = kind1TargetY;
                    mTargetPos.z = kind1PosZ;
                    mInvulnerableTimer = 0;
                    break;
                }

                default: {
                    mUnk_b68 = 0;
                    s32 otherKindPosY = mPos.y;
                    s32 otherKindPosZ = mPos.z;
                    s32 otherKindPosX = mPos.x;
                    otherKindTargetY = otherKindPosY + 0x20000;
                    mTargetPos.x = otherKindPosX;
                    mTargetPos.y = otherKindTargetY;
                    mTargetPos.z = otherKindPosZ;
                    mInvulnerableTimer = SLOT_PLAYER_EXIT_INVULNERABLE_TIMER;
                    break;
                }
            }

            SetupExitPipeUp();
            BlockActions();
            break;

        case -1:
            gTileMapView->StartScrollCatchUp(mOwnerSlot);
            mUnk_780 &= ~0x400000;
            mUnk_784 |= 2;
            RefreshSurfaceAndCopyPrevFlags();
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
                mUnk_780 &= ~0x80000;
            }
            break;

        default:
            if (mActionFuncStep == 1) {
                StartSoundStacked(0x16a, &mPos);
                mActionFuncStep++;
            }
            if (DecrementSignedHalfwordUnlessZero(&mUnk_b68) == 0) {
                if (ApproachTargetPosYWithOffset(SLOT_PLAYER_PIPE_DISTANCE_PER_CALL, 0) != 0) {
                    StartDefaultActionAtDepthZero();
                }
            }
            break;
    }

    return TRUE;
}

inline Vector::Vector() {}

static inline BOOL IsPlayerBlueShell(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_BLUE_SHELL;
}

BOOL SlotPlayer::AdvanceEnterPipeUp(s32 funcArgument) {
    SkipEmitterAdvanceUnlessPowerChange();
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            if ((mPipeEntranceResult & SLOT_PLAYER_PIPE_ENTRANCE_RESULT_TINY_PIPE) != 0) {
                mTargetRangeHalfWidth = 0;
            } else {
                mTargetRangeHalfWidth = SLOT_PLAYER_PIPE_ENTER_HALF_WIDTH;
            }
            StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
            mCharacterModel.mBlendRatio = 0x1000;
            SetAnimationFrame(0);
            mPos.z = SLOT_PLAYER_PIPE_POS_Z;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            mRotation.mAngleX = 0;
            mRotation.mAngleY = ComputeFacingAngle(mFacing);
            StartSoundStacked(0x16a, &mPos);
            BlockActions();
            RequestPauseOtherSlotObjects();
            gScrollCatchUpRequested[mOwnerSlot] = 1;
            break;
        case -1:
            break;
        default:
            switch (mActionFuncStep) {
                case 1:
                    if (ApproachTargetPosXWithinRange(0x1000, mTargetRangeHalfWidth) != 0) {
                        mActionFuncStep++;
                    }
                    break;
                default:
                    if (ApproachTargetPosYWithOffset(SLOT_PLAYER_PIPE_DISTANCE_PER_CALL, 0x2000) != 0) {
                        StartEntranceOrEndLevel(4);
                    }
                    break;
            }
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceEnterPipeUpAlongPath(s32 funcArgument) {
    SkipEmitterAdvanceUnlessPowerChange();
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            if ((mPipeEntranceResult & SLOT_PLAYER_PIPE_ENTRANCE_RESULT_TINY_PIPE) != 0) {
                mTargetRangeHalfWidth = 0;
            } else {
                mTargetRangeHalfWidth = SLOT_PLAYER_PIPE_ENTER_HALF_WIDTH;
            }
            StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
            mCharacterModel.mBlendRatio = 0x1000;
            SetAnimationFrame(0);
            mPos.z = SLOT_PLAYER_PIPE_POS_Z;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            mRotation.mAngleX = 0;
            mRotation.mAngleY = ComputeFacingAngle(mFacing);
            StartSoundStacked(0x16a, &mPos);
            BlockActions();
            RequestPauseOtherSlotObjects();
            gCourseSceneFlags |= 0x2000;
            break;
        case -1:
            break;
        default:
            switch (mActionFuncStep) {
                case 1:
                    if (ApproachTargetPosXWithinRange(0x1000, mTargetRangeHalfWidth) != 0) {
                        mActionFuncStep++;
                    }
                    break;
                case SLOT_PLAYER_ENTER_PIPE_UP_STEP_APPROACH_POS_Y:
                    if (ApproachTargetPosYWithOffset(SLOT_PLAYER_PIPE_DISTANCE_PER_CALL, 0) != 0) {
                        mActionFuncStep++;
                        StartMoveToFirstPathPoint();
                        mUnk_77c |= PLAYER_FLAG_HIDDEN;
                    }
                    break;
                case SLOT_PLAYER_ENTER_PIPE_UP_STEP_FOLLOW_PATH: {
                    u16 code;
                    if (FollowPath(&code) != 0) {
                        mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
                        StartExitPipeByCode(code);
                        return TRUE;
                    }
                    break;
                }
            }
            break;
    }
    return TRUE;
}

void SlotPlayer::SetupExitPipeDown() {
    mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
    mUnk_780 |= 1;
    mPos.y += 0x2000;
    mPos.z = SLOT_PLAYER_PIPE_POS_Z;
}

BOOL SlotPlayer::AdvanceExitPipeDown(s32 kind) {
    switch (mActionFuncStep) {
        case 0: {
            mActionFuncStep++;
            StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
            if (kind == 1) {
                mUnk_b68 = 0;
                mInvulnerableTimer = 0;
            } else {
                mUnk_b68 = 0;
                mInvulnerableTimer = SLOT_PLAYER_EXIT_INVULNERABLE_TIMER;
            }
            s32 verticalOffset;
            switch (mPower) {
                case 0:
                    verticalOffset = 0x14000;
                    break;

                case SLOT_PLAYER_STATE_POWER_TINY:
                    verticalOffset = 0xc000;
                    break;

                default:
                    verticalOffset = mPowerRecord->mHeight;
                    break;
            }

            s32 positionHorizontal = mPos.x;
            s32 positionDepth = mPos.z;
            s32 lowerVertical = mPos.y - verticalOffset;
            mTargetPos.x = positionHorizontal;
            mTargetPos.y = lowerVertical;
            mTargetPos.z = positionDepth;
            SetupExitPipeDown();
            BlockActions();
            break;
        }

        case -1:
            gTileMapView->StartScrollCatchUp(mOwnerSlot);
            mUnk_780 &= ~0x400000;
            mUnk_784 |= 2;
            RefreshSurfaceAndCopyPrevFlags();
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
                mUnk_780 &= ~0x80000;
            }
            break;

        default:
            if (mActionFuncStep == 1) {
                StartSoundStacked(0x16a, &mPos);
                mActionFuncStep++;
            }
            if (DecrementSignedHalfwordUnlessZero(&mUnk_b68) == 0) {
                if (ApproachTargetPosYWithOffset(SLOT_PLAYER_PIPE_DISTANCE_PER_CALL, 0) != 0) {
                    StartDefaultActionAtDepthZero();
                }
            }
            break;
    }

    return TRUE;
}

BOOL SlotPlayer::AdvanceEnterPipeRight(s32 funcArgument) {
    SkipEmitterAdvanceUnlessPowerChange();
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            if (IsPlayerBlueShell(this)) {
                StartAnm(PLAYER_ANIMATION_SHELL_IN, 0, 0, 0x1000, 0);
                mModelVerticalOffset = 0x1000;
            } else {
                StartAnm(PLAYER_ANIMATION_LOW_WALK, 0, 0, 0x1000, 0);
            }
            SetAnimationFrame(0);
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            mPos.z = SLOT_PLAYER_PIPE_POS_Z;
            mRotation.mAngleX = 0;
            StartSoundStacked(0x16a, &mPos);
            BlockActions();
            RequestPauseOtherSlotObjects();
            gScrollCatchUpRequested[mOwnerSlot] = 1;
            break;
        case -1:
            mModelVerticalOffset = 0;
            break;
        default:
            if (AdvanceFacingAngleToward(ComputeFacingAngle(mFacing), 10) == 0) {
                AdvanceAnimation();
                if (ApproachTargetPosX(SLOT_PLAYER_PIPE_DISTANCE_PER_CALL) != 0) {
                    StartEntranceOrEndLevel(5);
                }
            }
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceEnterPipeRightAlongPath(s32 funcArgument) {
    SkipEmitterAdvanceUnlessPowerChange();
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            if (IsPlayerBlueShell(this)) {
                StartAnm(PLAYER_ANIMATION_SHELL_IN, 0, 0, 0x1000, 0);
                mModelVerticalOffset = 0x1000;
            } else {
                StartAnm(PLAYER_ANIMATION_LOW_WALK, 0, 0, 0x1000, 0);
            }
            SetAnimationFrame(0);
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            mPos.z = SLOT_PLAYER_PIPE_POS_Z;
            mRotation.mAngleX = 0;
            StartSoundStacked(0x16a, &mPos);
            BlockActions();
            RequestPauseOtherSlotObjects();
            gCourseSceneFlags |= 0x2000;
            break;
        case -1:
            mModelVerticalOffset = 0;
            break;
        default:
            switch (mActionFuncStep) {
                case 1:
                    if (AdvanceFacingAngleToward(ComputeFacingAngle(mFacing), 10) == 0) {
                        AdvanceAnimation();
                        if (ApproachTargetPosX(SLOT_PLAYER_PIPE_DISTANCE_PER_CALL) != 0) {
                            StartMoveToFirstPathPoint();
                            mUnk_77c |= PLAYER_FLAG_HIDDEN;
                            mActionFuncStep++;
                        }
                    }
                    break;
                case SLOT_PLAYER_ENTER_PIPE_RIGHT_STEP_FOLLOW_PATH: {
                    u16 code;
                    if (FollowPath(&code) != 0) {
                        mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
                        StartExitPipeByCode(code);
                        return TRUE;
                    }
                    break;
                }
            }
            break;
    }
    return TRUE;
}

void SlotPlayer::SetupExitPipeLeft() {
    mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
    mUnk_780 |= 1;
    mFacing = FACING_LEFT;
    mRotation.mAngleY = ComputeFacingAngle(mFacing);
    mPos.z = SLOT_PLAYER_PIPE_POS_Z;
}

BOOL SlotPlayer::AdvanceExitPipeLeft(s32 kind) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            if (IsPlayerBlueShell(this)) {
                StartAnm(PLAYER_ANIMATION_SHELL_IN, 0, 0, 0x1000, 0);
                mModelVerticalOffset = 0x1000;
            } else {
                StartAnm(PLAYER_ANIMATION_LOW_WALK, 0, 0, 0x1000, 0);
            }
            switch (kind) {
                case 3: {
                    s32 kind3TargetX = mPos.x - 0xc000;
                    s32 kind3PosZ = mPos.z;
                    s32 kind3PosY = mPos.y;
                    mTargetPos.x = kind3TargetX;
                    mTargetPos.y = kind3PosY;
                    mTargetPos.z = kind3PosZ;
                    mUnk_b68 = 0;
                    mInvulnerableTimer = SLOT_PLAYER_EXIT_INVULNERABLE_TIMER;
                    break;
                }
                case SLOT_PLAYER_EXIT_PIPE_ARG_SHORT: {
                    s32 kind2TargetX = mPos.x - 0xc000;
                    s32 kind2PosZ = mPos.z;
                    s32 kind2PosY = mPos.y;
                    mTargetPos.x = kind2TargetX;
                    mTargetPos.y = kind2PosY;
                    mTargetPos.z = kind2PosZ;
                    mUnk_b68 = 0;
                    mInvulnerableTimer = SLOT_PLAYER_EXIT_INVULNERABLE_TIMER;
                    break;
                }
                case SLOT_PLAYER_EXIT_PIPE_ARG_LONG_NO_INVULNERABLE_TIMER: {
                    s32 kind1TargetX = mPos.x - 0x18000;
                    s32 kind1PosZ = mPos.z;
                    s32 kind1PosY = mPos.y;
                    mTargetPos.x = kind1TargetX;
                    mTargetPos.y = kind1PosY;
                    mTargetPos.z = kind1PosZ;
                    mUnk_b68 = 0;
                    mInvulnerableTimer = 0;
                    break;
                }
                default: {
                    s32 otherKindTargetX = mPos.x - 0x18000;
                    s32 otherKindPosZ = mPos.z;
                    s32 otherKindPosY = mPos.y;
                    mTargetPos.x = otherKindTargetX;
                    mTargetPos.y = otherKindPosY;
                    mTargetPos.z = otherKindPosZ;
                    mUnk_b68 = 0;
                    mInvulnerableTimer = SLOT_PLAYER_EXIT_INVULNERABLE_TIMER;
                    break;
                }
            }
            SetupExitPipeLeft();
            BlockActions();
            break;
        case -1:
            gTileMapView->StartScrollCatchUp(mOwnerSlot);
            mUnk_780 &= ~0x400000;
            mUnk_784 |= 2;
            RefreshSurfaceAndCopyPrevFlags();
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
                mUnk_780 &= ~0x80000;
            }
            mModelVerticalOffset = 0;
            break;
        default:
            if (mActionFuncStep == 1) {
                StartSoundStacked(0x16a, &mPos);
                mActionFuncStep++;
            }
            if (DecrementSignedHalfwordUnlessZero(&mUnk_b68) == 0) {
                AdvanceAnimation();
                if (ApproachTargetPosX(SLOT_PLAYER_PIPE_DISTANCE_PER_CALL) != 0) {
                    StartDefaultActionAtDepthZero();
                }
            }
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceEnterPipeLeft(s32 funcArgument) {
    SkipEmitterAdvanceUnlessPowerChange();
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            if (IsPlayerBlueShell(this)) {
                StartAnm(PLAYER_ANIMATION_SHELL_IN, 0, 0, 0x1000, 0);
                mModelVerticalOffset = 0x1000;
            } else {
                StartAnm(PLAYER_ANIMATION_LOW_WALK, 0, 0, 0x1000, 0);
            }
            SetAnimationFrame(0);
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            mPos.z = SLOT_PLAYER_PIPE_POS_Z;
            mRotation.mAngleX = 0;
            StartSoundStacked(0x16a, &mPos);
            BlockActions();
            RequestPauseOtherSlotObjects();
            gScrollCatchUpRequested[mOwnerSlot] = 1;
            break;
        case -1:
            mModelVerticalOffset = 0;
            break;
        default:
            if (AdvanceFacingAngleToward(ComputeFacingAngle(mFacing), 10) == 0) {
                AdvanceAnimation();
                if (ApproachTargetPosX(SLOT_PLAYER_PIPE_DISTANCE_PER_CALL) != 0) {
                    StartEntranceOrEndLevel(6);
                }
            }
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceEnterPipeLeftAlongPath(s32 funcArgument) {
    SkipEmitterAdvanceUnlessPowerChange();
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            if (IsPlayerBlueShell(this)) {
                StartAnm(PLAYER_ANIMATION_SHELL_IN, 0, 0, 0x1000, 0);
                mModelVerticalOffset = 0x1000;
            } else {
                StartAnm(PLAYER_ANIMATION_LOW_WALK, 0, 0, 0x1000, 0);
            }
            SetAnimationFrame(0);
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            mPos.z = SLOT_PLAYER_PIPE_POS_Z;
            mRotation.mAngleX = 0;
            StartSoundStacked(0x16a, &mPos);
            BlockActions();
            RequestPauseOtherSlotObjects();
            gCourseSceneFlags |= 0x2000;
            break;
        case -1:
            mModelVerticalOffset = 0;
            break;
        default:
            switch (mActionFuncStep) {
                case 1:
                    if (AdvanceFacingAngleToward(ComputeFacingAngle(mFacing), 10) == 0) {
                        AdvanceAnimation();
                        if (ApproachTargetPosX(SLOT_PLAYER_PIPE_DISTANCE_PER_CALL) != 0) {
                            StartMoveToFirstPathPoint();
                            mUnk_77c |= PLAYER_FLAG_HIDDEN;
                            mActionFuncStep++;
                        }
                    }
                    break;
                case SLOT_PLAYER_ENTER_PIPE_LEFT_STEP_FOLLOW_PATH: {
                    u16 code;
                    if (FollowPath(&code) != 0) {
                        mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
                        StartExitPipeByCode(code);
                        return TRUE;
                    }
                    break;
                }
            }
            break;
    }
    return TRUE;
}

void SlotPlayer::SetupExitPipeRight() {
    mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
    mUnk_780 |= 1;
    mFacing = FACING_RIGHT;
    mRotation.mAngleY = ComputeFacingAngle(mFacing);
    mPos.z = SLOT_PLAYER_PIPE_POS_Z;
}

BOOL SlotPlayer::AdvanceExitPipeRight(s32 kind) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            if (IsPlayerBlueShell(this)) {
                StartAnm(PLAYER_ANIMATION_SHELL_IN, 0, 0, 0x1000, 0);
                mModelVerticalOffset = 0x1000;
            } else {
                StartAnm(PLAYER_ANIMATION_LOW_WALK, 0, 0, 0x1000, 0);
            }
            switch (kind) {
                case 3: {
                    s32 kind3TargetX = mPos.x + 0xc000;
                    s32 kind3PosZ = mPos.z;
                    s32 kind3PosY = mPos.y;
                    mTargetPos.x = kind3TargetX;
                    mTargetPos.y = kind3PosY;
                    mTargetPos.z = kind3PosZ;
                    mUnk_b68 = 0;
                    mInvulnerableTimer = SLOT_PLAYER_EXIT_INVULNERABLE_TIMER;
                    break;
                }
                case SLOT_PLAYER_EXIT_PIPE_ARG_SHORT: {
                    s32 kind2TargetX = mPos.x + 0xc000;
                    s32 kind2PosZ = mPos.z;
                    s32 kind2PosY = mPos.y;
                    mTargetPos.x = kind2TargetX;
                    mTargetPos.y = kind2PosY;
                    mTargetPos.z = kind2PosZ;
                    mUnk_b68 = 0;
                    mInvulnerableTimer = SLOT_PLAYER_EXIT_INVULNERABLE_TIMER;
                    break;
                }
                case SLOT_PLAYER_EXIT_PIPE_ARG_LONG_NO_INVULNERABLE_TIMER: {
                    s32 kind1TargetX = mPos.x + 0x18000;
                    s32 kind1PosZ = mPos.z;
                    s32 kind1PosY = mPos.y;
                    mTargetPos.x = kind1TargetX;
                    mTargetPos.y = kind1PosY;
                    mTargetPos.z = kind1PosZ;
                    mUnk_b68 = 0;
                    mInvulnerableTimer = 0;
                    break;
                }
                default: {
                    s32 otherKindTargetX = mPos.x + 0x18000;
                    s32 otherKindPosZ = mPos.z;
                    s32 otherKindPosY = mPos.y;
                    mTargetPos.x = otherKindTargetX;
                    mTargetPos.y = otherKindPosY;
                    mTargetPos.z = otherKindPosZ;
                    mUnk_b68 = 0;
                    mInvulnerableTimer = SLOT_PLAYER_EXIT_INVULNERABLE_TIMER;
                    break;
                }
            }
            SetupExitPipeRight();
            BlockActions();
            break;
        case -1:
            gTileMapView->StartScrollCatchUp(mOwnerSlot);
            mUnk_780 &= ~0x400000;
            mUnk_784 |= 2;
            RefreshSurfaceAndCopyPrevFlags();
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
                mUnk_780 &= ~0x80000;
            }
            mModelVerticalOffset = 0;
            break;
        default:
            if (mActionFuncStep == 1) {
                StartSoundStacked(0x16a, &mPos);
                mActionFuncStep++;
            }
            if (DecrementSignedHalfwordUnlessZero(&mUnk_b68) == 0) {
                AdvanceAnimation();
                if (ApproachTargetPosX(SLOT_PLAYER_PIPE_DISTANCE_PER_CALL) != 0) {
                    StartDefaultActionAtDepthZero();
                }
            }
            break;
    }
    return TRUE;
}

void SlotPlayer::StartEnterDoor(s32 kind) {
    mActionFuncStep++;
    mMoveSpeed = 0;
    mTargetSpeed = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mPos.z = 0x100000;
    StartAnm(PLAYER_ANIMATION_DOOR_WALK, 0, 0, 0x1000, 0);
    mDrawScaleFactor = 0x1000;
    mRotation.mAngleX = 0;
    BlockActions();
    RequestPauseOtherSlotObjects();
    mUnk_b68 = kind;
    mUnk_b6a = 0;
    Vector point(mTargetPos.x, mTargetPos.y, 0);
    if (mUnk_b68 != 1) {
        if (mUnk_b68 == 2) {
            Tobira *secondObject = mSecondTobira;
            if (secondObject != NULL) {
                secondObject->mPos.x = point.x;
                secondObject->mPos.y = point.y;
                secondObject->mPos.z = point.z;
                mSecondTobira->AdvanceFirstAnimation();
                mUnk_780 |= PLAYER_FLAG_DRAW_SECOND_TOBIRA;
            }
        } else {
            Tobira *firstObject = mFirstTobira;
            if (firstObject != NULL) {
                firstObject->mPos.x = point.x;
                firstObject->mPos.y = point.y;
                firstObject->mPos.z = point.z;
                mFirstTobira->AdvanceFirstAnimation();
                mUnk_780 |= PLAYER_FLAG_DRAW_FIRST_TOBIRA;
            }
        }
    }
    gScrollCatchUpRequested[mOwnerSlot] = 1;
}

void SlotPlayer::AdvanceDoorFirstAnimationStep() {
    switch (mUnk_b68) {
        case 1:
            mActionFuncStep++;
            break;
        case 2:
            if (mSecondTobira != NULL) {
                if (mSecondTobira->AdvanceFirstAnimation() != 0) {
                    mActionFuncStep++;
                }
            } else {
                mActionFuncStep++;
            }
            break;
        default:
            if (mFirstTobira != NULL) {
                if (mFirstTobira->AdvanceFirstAnimation() != 0) {
                    mActionFuncStep++;
                }
            } else {
                mActionFuncStep++;
            }
            break;
    }
}

void SlotPlayer::AdvanceDoorWalkAndFade() {
    s32 pointHorizontal = mTargetPos.x;
    s32 positionHorizontal = mPos.x;
    s32 distance = positionHorizontal - pointHorizontal;
    if (distance < 0x4000 && distance > -0x4000) {
        AdvanceFacingAngleToward(-0x8000, 2);
        if (mPos.x < mTargetPos.x) {
            mPos.x += 0x1000;
            if (mPos.x > mTargetPos.x) {
                mPos.x = mTargetPos.x;
            }
        } else if (mPos.x > mTargetPos.x) {
            mPos.x -= 0x1000;
            if (mPos.x < mTargetPos.x) {
                mPos.x = mTargetPos.x;
            }
        }
        if (mAnimationIndex != PLAYER_ANIMATION_DOOR_WALK) {
            StartAnm(PLAYER_ANIMATION_DOOR_WALK, 0, 0, 0x1000, 0);
        }
        BOOL firstColorDone = mDiffuseColor.ApproachColor(0, 16);
        BOOL secondColorDone = mAmbientColor.ApproachColor(0, 16);
        if (firstColorDone == 1 && secondColorDone == 1) {
            mActionFuncStep++;
            mUnk_77c |= PLAYER_FLAG_HIDDEN;
        }
    } else {
        if (positionHorizontal < pointHorizontal) {
            AdvanceFacingAngleToward(ComputeFacingAngle(0), 2);
            mPos.x += 0x1000;
            if (mPos.x > mTargetPos.x) {
                mPos.x = mTargetPos.x;
            }
        } else {
            AdvanceFacingAngleToward(ComputeFacingAngle(1), 2);
            mPos.x -= 0x1000;
            if (mPos.x < mTargetPos.x) {
                mPos.x = mTargetPos.x;
            }
        }
        StartAnm(PLAYER_ANIMATION_RUN, 0, 1, 0x2000, 0);
    }
}

void SlotPlayer::AdvanceDoorSecondAnimationStep() {
    switch (mUnk_b68) {
        case 1:
            mActionFuncStep++;
            break;
        case 2:
            if (mSecondTobira != NULL) {
                if (mSecondTobira->AdvanceSecondAnimation() == 0) {
                    return;
                }
                mActionFuncStep++;
                mUnk_780 &= ~PLAYER_FLAG_DRAW_SECOND_TOBIRA;
            } else {
                mActionFuncStep++;
            }
            break;
        default:
            if (mFirstTobira != NULL) {
                if (mFirstTobira->AdvanceSecondAnimation() == 0) {
                    return;
                }
                mActionFuncStep++;
                mUnk_780 &= ~PLAYER_FLAG_DRAW_FIRST_TOBIRA;
            } else {
                mActionFuncStep++;
            }
            break;
    }
}

BOOL SlotPlayer::AdvanceEnterDoor(s32 kind) {
    SkipEmitterAdvanceUnlessPowerChange();
    switch (mActionFuncStep) {
        case 0:
            StartEnterDoor(kind);
            break;
        case -1:
            break;
        default:
            AdvanceAnimation();
            switch (mActionFuncStep) {
                case 1:
                    AdvanceFacingAngleToward(-0x8000, 2);
                    AdvanceDoorFirstAnimationStep();
                    break;
                case SLOT_PLAYER_ENTER_DOOR_STEP_DOOR_WALK_AND_FADE:
                    AdvanceDoorWalkAndFade();
                    break;
                case SLOT_PLAYER_ENTER_DOOR_STEP_FACING_ANGLE_SECOND_ANIMATION:
                    AdvanceFacingAngleToward(-0x8000, 2);
                    AdvanceDoorSecondAnimationStep();
                    break;
                default:
                    StartEntranceOrEndLevel(2);
                    break;
            }
            break;
    }
    return TRUE;
}

void SlotPlayer::SetupExitDoorBlackout() {
    mUnk_77c |= PLAYER_FLAG_HIDDEN;
    mUnk_780 |= 1;
    if (mFirstTobira != NULL) {
        Vector position(mPos.x, mPos.y, 0);
        Tobira *object = mFirstTobira;
        object->mPos.x = position.x;
        object->mPos.y = position.y;
        object->mPos.z = position.z;
        mFirstTobira->AdvanceFirstAnimation();
    }
    mRotation.mAngleY = 0;
    mDrawScaleFactor = 0x1000;
    mDiffuseColor.mChannels[0] = 0;
    mDiffuseColor.mChannels[1] = 0;
    mDiffuseColor.mChannels[2] = 0;
    mDiffuseColor.mTargetChannels[0] = -1;
    mDiffuseColor.mTargetChannels[1] = -1;
    mDiffuseColor.mTargetChannels[2] = -1;
    mAmbientColor.mChannels[0] = 0;
    mAmbientColor.mChannels[1] = 0;
    mAmbientColor.mChannels[2] = 0;
    mAmbientColor.mTargetChannels[0] = -1;
    mAmbientColor.mTargetChannels[1] = -1;
    mAmbientColor.mTargetChannels[2] = -1;
    mInvulnerableTimer = SLOT_PLAYER_EXIT_INVULNERABLE_TIMER;
}

void SlotPlayer::SetupExitFirstDoor() {
    mUnk_b68 = 0;
    mUnk_780 |= PLAYER_FLAG_DRAW_FIRST_TOBIRA;
    SetupExitDoorBlackout();
}

void SlotPlayer::SetupExitWithoutDoor() {
    mUnk_b68 = 1;
    SetupExitDoorBlackout();
}

void SlotPlayer::SetupExitSecondDoor() {
    mUnk_b68 = 2;
    mUnk_780 |= PLAYER_FLAG_DRAW_SECOND_TOBIRA;
    SetupExitDoorBlackout();
}

BOOL SlotPlayer::AdvanceExitDoor(s32 kind) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            StartAnm(PLAYER_ANIMATION_DOOR_WALK, 0, 0, 0x1000, 0);
            switch (kind) {
                case 1:
                    SetupExitWithoutDoor();
                    break;
                case 2:
                    SetupExitSecondDoor();
                    break;
                default:
                    SetupExitFirstDoor();
                    break;
            }
            BlockActions();
            break;
        case -1:
            mUnk_780 &= ~PLAYER_FLAG_DRAW_FIRST_TOBIRA;
            gTileMapView->StartScrollCatchUp(mOwnerSlot);
            mUnk_784 |= 2;
            RefreshSurfaceAndCopyPrevFlags();
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
                mUnk_780 &= ~0x80000;
            }
            break;
        default:
            AdvanceAnimation();
            switch (mActionFuncStep) {
                case 1:
                    switch (mUnk_b68) {
                        case 1:
                            mActionFuncStep++;
                            mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
                            break;
                        case 2:
                        default:
                            if (mFirstTobira != NULL) {
                                if (mFirstTobira->AdvanceFirstAnimation() != 0) {
                                    mActionFuncStep++;
                                    mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
                                }
                            } else {
                                mActionFuncStep++;
                                mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
                            }
                            break;
                    }
                    break;
                case SLOT_PLAYER_EXIT_DOOR_STEP_APPROACH_COLOR: {
                    BOOL firstColorDone = mDiffuseColor.ApproachColor(gMaterialDiffuse, 16);
                    BOOL secondColorDone = mAmbientColor.ApproachColor(gMaterialAmbient, 16);
                    if (firstColorDone == 1) {
                        if (secondColorDone == 1) {
                            mActionFuncStep++;
                        }
                    }
                    break;
                }
                case SLOT_PLAYER_EXIT_DOOR_STEP_SECOND_ANIMATION:
                    switch (mUnk_b68) {
                        case 1:
                            mActionFuncStep++;
                            break;
                        case 2:
                        default:
                            if (mFirstTobira != NULL) {
                                if (mFirstTobira->AdvanceSecondAnimation() != 0) {
                                    mActionFuncStep++;
                                    mUnk_780 &= ~PLAYER_FLAG_DRAW_FIRST_TOBIRA;
                                }
                            } else {
                                mActionFuncStep++;
                            }
                            break;
                    }
                    break;
                default: {
                    s16 angle = ComputeFacingAngle(mFacing);
                    if (AdvanceFacingAngleToward(angle, 10) == 0) {
                        mRotation.mAngleY = angle;
                        StartDefaultActionAtDepthZero();
                    }
                    break;
                }
            }
            break;
    }
    return TRUE;
}

void SlotPlayer::StopAndPlaceBehindLayer() {
    mUnk_77c |= PLAYER_FLAG_HIDDEN;
    mIsVisible = 0;
    mUnk_780 |= 1;
    mDrawScaleFactor = 0x1000;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mMoveSpeed = 0;
    mPos.z = -0x80000;
}

BOOL SlotPlayer::AdvanceEntranceBehindLayer(s32 funcArgument) {
    s8 slot = mOwnerSlot;
    s8 createdSlot = slot;
    Vector createPosition;
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            func_ov010_02105640_inline(mTargetPos, mPos.x, mPos.y + 0x30000, mPos.z);
            StopAndPlaceBehindLayer();
            BlockActions();
            s32 currentVertical = mPos.y;
            s32 currentHorizontal = mPos.x;
            createPosition.x = currentHorizontal;
            createPosition.y = currentVertical;
            createPosition.z = 0;
            CreateWithStartValues(0x10b, 0, &createPosition, NULL, NULL, &createdSlot);
            mPos.y += 0x8000;
            SetSlotSignal(createdSlot, 1);
            break;
        case -1:
            mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
            break;
        default:
            if ((mUnk_784 & 4) != 0) {
                return TRUE;
            }
            switch (mActionFuncStep) {
                case 1:
                    if (GetSlotSignal(slot) == 2) {
                        mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
                        StartSoundStacked(0x16a, &mPos);
                        mActionFuncStep++;
                    }
                    break;
                case SLOT_PLAYER_ENTRANCE_BEHIND_LAYER_STEP_APPROACH_POS_Y:
                    if (ApproachTargetPosYWithOffset(0xc00, 0) != 0) {
                        StartDefaultActionAtDepthZero();
                        SetSlotSignal(createdSlot, 3);
                        if (createdSlot == gCurrentSlot) {
                            StartSeqRememberingId(GetSlotSeqId(createdSlot));
                        }
                    }
                    break;
            }
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceStopThenEntranceOrEndLevel(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            BlockActions();
            RequestPauseOtherSlotObjects();
            break;
        case -1:
            break;
        default:
            StartEntranceOrEndLevel(0);
            break;
    }
    return TRUE;
}

void SlotPlayer::SetupEntranceRise() {
    mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
    mUnk_780 |= 1;
    mFacing = FACING_RIGHT;
    mRotation.mAngleY = ComputeFacingAngle(mFacing);
}

BOOL SlotPlayer::AdvanceEntranceRise(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            StartRiseWithMoveSpeed();
            mInvulnerableTimer = 0x23;
            SetupEntranceRise();
            BlockActions();
            break;
        case -1:
            break;
        default:
            if (AdvanceRiseUntilFalling(0) != 0) {
                StartDefaultActionAndFall();
                return TRUE;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

void SlotPlayer::SetupPeaPlantEntrance() {
    mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
    mUnk_780 |= 1;
    mFacing = FACING_RIGHT;
    mRotation.mAngleY = -0x8000;
}

BOOL SlotPlayer::AdvancePeaPlantEntrance(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            StartAnm(PLAYER_ANIMATION_PEA_PLANT, 0, 0, 0x1800, 0);
            mUnk_b60 = 0x3c;
            SetupPeaPlantEntrance();
            CreateWithStartValuesAtPosition(&mPos);
            BlockActions();
            break;
        case -1:
            gTileMapView->StartScrollCatchUp(mOwnerSlot);
            break;
        default:
            switch (mActionFuncStep) {
                case 1:
                    if (DecrementTimer() != 0) {
                        mActionFuncStep++;
                        mUnk_b60 = 0x5f;
                        mVelocity.y = 0x1000;
                    }
                    break;
                case SLOT_PLAYER_PEA_PLANT_ENTRANCE_STEP_POS_Y_BY_VELOCITY_TIMER:
                    StartSoundByBodyOnNetAtFrames(0);
                    mPos.y += mVelocity.y;
                    mMainTileContact.RefreshContactFlags(0);
                    if (DecrementTimer() != 0) {
                        StartDefaultThenNetOrPeaPlantMove();
                        return TRUE;
                    }
                    break;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

s32 SlotPlayer::StartSequenceByTimerDigits() {
    s32 roundedValue = (gTimeRemaining + 0xfff) >> 12;
    s32 lastTwoDigits = roundedValue % 100;
    s32 lastDigit = roundedValue % 10;
    switch (lastTwoDigits) {
        case 11:
        case 22:
        case 33:
        case 44:
        case 55:
        case 66:
        case 77:
        case 88:
        case 99:
            ResumeAndStartSeqAtNormalTempo(0x1c);
            return lastDigit;
        default:
            ResumeAndStartSeqAtNormalTempo(4);
            return 0;
    }
}

void SlotPlayer::CreateTimerDigitScoreBurst() {
    const BurstCircle *row;
    s8 slot = mOwnerSlot;
    switch (mRepeatedDigit) {
        case 1:
            row = &gTimerDigitBurstCircles1;
            break;
        case 2:
            row = &gTimerDigitBurstCircles2[1 - mUnk_b6a];
            break;
        case 3:
            row = &gTimerDigitBurstCircles3[2 - mUnk_b6a];
            break;
        case 4:
            row = &gTimerDigitBurstCircles4[3 - mUnk_b6a];
            break;
        case 5:
            row = &gTimerDigitBurstCircles5[4 - mUnk_b6a];
            break;
        case 6:
            row = &gTimerDigitBurstCircles6[5 - mUnk_b6a];
            break;
        case 7:
            row = &gTimerDigitBurstCircles7[6 - mUnk_b6a];
            break;
        case 8:
            row = &gTimerDigitBurstCircles8[7 - mUnk_b6a];
            break;
        case 9:
            row = &gTimerDigitBurstCircles9[8 - mUnk_b6a];
            break;
    }
    s32 rowRadius = row->mRadius;
    u32 scaledRadius = (rowRadius * (AdvanceRandomAndSetCaller() & 0x7fff)) >> 15;
    s32 angleIndex = (u16) (s16) AdvanceRandomAndSetCaller() >> 4;
    s32 sine = data_02080304[angleIndex * 2];
    s32 cosine = data_02080304[angleIndex * 2 + 1];
    s32 fixedRadius = scaledRadius << 12;
    Vector position(row->mViewLeftOffset + gViewLeft[slot] + (s32) (((s64) cosine * fixedRadius + 0x800) >> 12),
                    row->mViewTopOffset - gViewTop[slot] + (s32) (((s64) sine * fixedRadius + 0x800) >> 12), 0);
    CreateRandomEmitterRowAtPoint(&position);
    StartSoundStacked(0x128, &mPos);
    AddScore(slot, 4000);
}

void SlotPlayer::StartTimerDigitCelebration() {
    mActionFuncStep = SLOT_PLAYER_GOAL_POLE_STEP_ANIMATION_END_THEN_POWER_CHANGE;
    StartBigGoalAnimationAndSound();
    gCourseEndFlags |= 4 << mOwnerSlot;
    mUnk_b6a = StartSequenceByTimerDigits();
    mUnk_b68 = 0x168;
}

static inline BOOL func_ov010_0211b5c8_inline(s32 value, s32 expected) {
    return value == expected;
}

BOOL SlotPlayer::AdvanceGoalPole(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0: {
            if (func_ov010_0211b5c8_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
                mActionFuncStep = 1;
                if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0 &&
                    mAnimationIndex != PLAYER_ANIMATION_BIG_JMP_TWO) {
                    StartAnm(PLAYER_ANIMATION_BIG_JMP_TWO, 1, 0, 0x1000, 0);
                }
            } else {
                mActionFuncStep = SLOT_PLAYER_GOAL_POLE_STEP_ANIMATION_END;
                StartTreeStartAtTargetPosX();
            }
            BlockActions();
            ClearZoomFactorCounts(mOwnerSlot);
            mFacing = FACING_RIGHT;
            StartActionOnOtherSlots();
            StopSequence(0x20);
            gCourseEndFlags |= 0x10000;
            s32 firstColor = gMaterialDiffuse;
            mDiffuseColor.mChannels[0] = (firstColor & 0x1f) << 8;
            mDiffuseColor.mChannels[1] = ((firstColor & 0x3e0) >> 5) << 8;
            mDiffuseColor.mChannels[2] = ((firstColor & 0x7c00) >> 10) << 8;
            mDiffuseColor.mTargetChannels[0] = -1;
            mDiffuseColor.mTargetChannels[1] = -1;
            mDiffuseColor.mTargetChannels[2] = -1;
            s32 secondColor = gMaterialAmbient;
            mAmbientColor.mChannels[0] = (secondColor & 0x1f) << 8;
            mAmbientColor.mChannels[1] = ((secondColor & 0x3e0) >> 5) << 8;
            mAmbientColor.mChannels[2] = ((secondColor & 0x7c00) >> 10) << 8;
            mAmbientColor.mTargetChannels[0] = -1;
            mAmbientColor.mTargetChannels[1] = -1;
            mAmbientColor.mTargetChannels[2] = -1;
            ClearInvincibleDrawFlag();
            UpdateGravityBySlowFall();
            mVerticalTarget = -0x4000;
            if (mMoveSpeed < 0) {
                mMoveSpeed = 0;
                mTargetSpeed = 0;
            }
            TryCreateSFlag();
            break;
        }
        case -1:
            mModelVerticalOffset = 0;
            break;
        default:
            DecrementSignedHalfwordUnlessZero(&mUnk_b68);
            mCollider.mDepthFilter = COLLIDER_DEPTH_FILTER_ANY;
            mCollider.AddToColliderList();
            mCollider.mDisabledBits &= ~1;
            switch (mActionFuncStep) {
                case 1:
                    ApproachFacingAngle(0);
                    ApproachSpeedAndVelocityY();
                    AdvancePosByVelocity();
                    if (mPos.x >= gPosXClampLimit) {
                        mPos.x = gPosXClampLimit;
                        mMoveSpeed = 0;
                        mTargetSpeed = 0;
                    }
                    if ((mMainTileContact.ClearDeltaRefreshTopContactWithLine() & TILE_CONTACT_TOP_MASK) != 0) {
                        gCourseEndFlags |= 4 << mOwnerSlot;
                        if (mPos.x < gPosXClampLimit) {
                            mActionFuncStep++;
                            StartRunToRight(0);
                            mMoveSpeed = 0x1800;
                            mTargetSpeed = 0x1800;
                        } else {
                            StartTimerDigitCelebration();
                        }
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_RUN_RIGHT:
                    AdvanceRunToRight(0);
                    if (mPos.x >= gPosXClampLimit) {
                        StartTimerDigitCelebration();
                        mPos.x = gPosXClampLimit;
                        mMoveSpeed = 0;
                        mTargetSpeed = 0;
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_ANIMATION_END:
                    if (IsAnimationAtEndWrapper() != 0) {
                        mActionFuncStep++;
                        mUnk_778 |= 0x4000;
                        StartTreePose();
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_DROP_UNTIL_GROUND:
                    if (AdvanceDropUntilGroundContact() != 0) {
                        mActionFuncStep++;
                        mRotation.mAngleY += 1;
                        StartTreeWait();
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_TREE_FACING_ANGLE:
                    if (AdvanceTreeWaitFacingAngle() != 0) {
                        mActionFuncStep++;
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_TIMER_THEN_GOAL_JUMP:
                    if (DecrementTimer() != 0) {
                        mActionFuncStep++;
                        StartGoalJump();
                        mMoveSpeed = 0x1800;
                        mTargetSpeed = 0x1800;
                        mUnk_b6a = StartSequenceByTimerDigits();
                        mUnk_b68 = 360;
                        gCourseEndFlags |= 4 << mOwnerSlot;
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_GOAL_JUMP:
                    if (AdvanceGoalJump() != 0) {
                        mActionFuncStep++;
                        StartGoalJumpEdAnimation();
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_GOAL_JUMP_END_ANIMATION:
                    if (IsGoalJumpEdAnimationAtEndWrapper() != 0) {
                        mActionFuncStep = SLOT_PLAYER_GOAL_POLE_STEP_FACING_ZERO_TIMER_THEN_CAP;
                        mUnk_b60 = 22;
                        if (!func_ov010_0211b5c8_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
                            gViewScrollMode = 2;
                            gFocusCenterX = mPos.x - 0x80000;
                            gFocusCenterY = -mPos.y;
                            StartZoomChange(0xc00, 0x1b, mOwnerSlot, 0);
                        }
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_FACING_ZERO_TIMER:
                    AdvanceFacingAngleToZero();
                    if (DecrementTimer() != 0) {
                        mActionFuncStep++;
                        mUnk_b60 = 14;
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_FACING_ZERO_TIMER_THEN_CAP:
                    AdvanceFacingAngleToZero();
                    if (DecrementTimer() != 0) {
                        mActionFuncStep++;
                        StartGoalPutonCap();
                        gCourseEndFlags |= 0x400;
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_CAP_FIRST_PART:
                    AdvanceFacingAngleToZero();
                    if (AdvanceGoalPutonCapFirstPart() != 0) {
                        mActionFuncStep++;
                        SetAnimationSpeed(0x1000);
                        gCourseEndFlags |= 0x20000;
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_CAP_SECOND_PART:
                    if (AdvanceGoalPutonCapSecondPart() != 0) {
                        mActionFuncStep = SLOT_PLAYER_GOAL_POLE_STEP_TIMER_THEN_RUN_RIGHT;
                        mUnk_b60 = 0;
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_POWER_CHANGE:
                    if (AdvancePowerChange() == 0) {
                        mActionFuncStep++;
                        mUnk_b60 = 30;
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_TIMER_THEN_RUN_RIGHT:
                    if (DecrementTimer() != 0) {
                        mActionFuncStep++;
                        gCourseEndFlags |= 0x6000;
                        StartRunToRight(func_ov010_0211b5c8_inline(mPower, SLOT_PLAYER_STATE_POWER_BLUE_SHELL));
                        mMoveSpeed = 0x1800;
                        mTargetSpeed = 0x1800;
                        mPos.z = -0x80000;
                        StartZoomChange(0x1000, 0x20, mOwnerSlot, 0);
                        mUnk_b60 = 60;
                        mUnk_b62 = 1;
                        mGoalPoleTimer = 80;
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_RUN_RIGHT_MODEL_OFFSET:
                    if (DecrementTimer() != 0) {
                        ApproachTargetValueByFraction(&mModelVerticalOffset,
                                                      func_ov010_0211b5c8_inline(mPower, 0) ? 0x3000 : 0x2000, 0x100,
                                                      0x1000, 0x100);
                    }
                    if (DecrementSignedHalfwordUnlessZero(&mGoalPoleTimer) == 0) {
                        mUnk_b62 = 0;
                    }
                    if (AdvanceRunToRight(func_ov010_0211b5c8_inline(mPower, SLOT_PLAYER_STATE_POWER_BLUE_SHELL)) !=
                        0) {
                        gIsGoalPoleRunDone = 1;
                        mModelVerticalOffset = 0x2000;
                        if ((gCourseEndFlags & 0x20000) == 0) {
                            mActionFuncStep++;
                            mUnk_b60 = 28;
                        }
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_COUNTDOWN_END:
                    if (mUnk_b68 == 0) {
                        mActionFuncStep++;
                        mRepeatedDigit = mUnk_b6a;
                        mGoalPoleTimer = 0;
                        if (mUnk_b6a != 0) {
                            mUnk_b60 = 60;
                        } else {
                            mUnk_b60 = 20;
                        }
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_DIGIT_SCORE_BURST:
                    if (DecrementSignedHalfwordUnlessZero(&mGoalPoleTimer) == 0) {
                        if (mUnk_b6a != 0) {
                            mUnk_b6a--;
                            CreateTimerDigitScoreBurst();
                            mGoalPoleTimer = 28;
                        } else if (DecrementTimer() != 0) {
                            gCourseEndFlags |= 0x10;
                        }
                    }
                    break;
                case SLOT_PLAYER_GOAL_POLE_STEP_ANIMATION_END_THEN_POWER_CHANGE:
                    if (IsBigGoalAnimationAtEndWrapper() != 0) {
                        mActionFuncStep = SLOT_PLAYER_GOAL_POLE_STEP_POWER_CHANGE;
                        mPowerChangeSoundOverride = 1;
                        ResetColorsAndRequestPowerChange();
                    }
                    break;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceBlockedThenStoreShapeIndex(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            BlockActions();
            break;
        case -1:
            break;
        default: {
            s8 slot = mOwnerSlot;
            if (mActionFuncStep == 1) {
                if ((u8) (gScreenTransitionHolder.mScreenTransition.mLevelFlags[slot] &
                          (SCREEN_TRANSITION_LEVEL_FLAG_FADE_OUT_BUSY | SCREEN_TRANSITION_LEVEL_FLAG_FADE_OUT_ENDED)) !=
                    0) {
                    mActionFuncStep++;
                }
            } else if (mActionFuncStep == 2) {
                u8 *flagsPtr = &gScreenTransitionHolder.mScreenTransition.mLevelFlags[slot];
                BOOL isClear = (*flagsPtr & SCREEN_TRANSITION_LEVEL_FLAG_FADE_OUT_BUSY) == 0;
                if (isClear) {
                    mActionFuncStep++;
                    gScreenTransitionHolder.mScreenTransition.mShapeIndex[slot] =
                        GetShapeIndexForCharacter(GetSlotCharacter(slot));
                    *flagsPtr |=
                        SCREEN_TRANSITION_LEVEL_FLAG_FADE_IN_BUSY | SCREEN_TRANSITION_LEVEL_FLAG_FADE_IN_REQUESTED;
                }
            }
            break;
        }
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceTimeUp(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            BlockActions();
            gCourseSceneFlags |= 1 << mOwnerSlot;
            mUnk_b68 = 500;
            if (mOwnerSlot == gCurrentSlot) {
                StartSoundStacked(0x152, &mPos);
                StopSequence(0);
                u32 createArgument = ComputeCreateArgument(4, mTableSetIndex, 0);
                CreateWithStartValues(PROCESS_KIND_ROUND_BANNER, createArgument, NULL, NULL, NULL, NULL);
            }
            break;
        case -1:
            break;
        default:
            if (DecrementSignedHalfwordUnlessZero(&mUnk_b68) == 0) {
                RequestFadeOutByFlags(0);
            }
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceBlockedThenCreateRoundBanner(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            BlockActions();
            gCourseSceneFlags |= 1 << mOwnerSlot;
            mUnk_b68 = 300;
            StopSequence(0);
            u32 createArgument;
            if (mOwnerSlot == gCurrentSlot) {
                createArgument = ComputeCreateArgument(5, mTableSetIndex, 0);
            } else {
                createArgument = ComputeCreateArgument(6, mTableSetIndex ^ 1, 0);
            }
            CreateWithStartValues(PROCESS_KIND_ROUND_BANNER, createArgument, NULL, NULL, NULL, NULL);
            break;
        case -1:
            break;
        default:
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceBlockedWithoutAnimation(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            BlockActions();
            break;
        case -1:
            break;
        default:
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceJrCrearPowerChangeSurprise(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            BlockActions();
            StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            mRotation.mAngleX = 0;
            mUnk_b60 = 0;
            {
                u16 firstColor = gMaterialDiffuse;
                mDiffuseColor.mChannels[0] = (firstColor & 0x1f) << 8;
                mDiffuseColor.mChannels[1] = ((firstColor & 0x3e0) >> 5) << 8;
                mDiffuseColor.mChannels[2] = ((firstColor & 0x7c00) >> 10) << 8;
                mDiffuseColor.mTargetChannels[0] = -1;
                mDiffuseColor.mTargetChannels[1] = -1;
                mDiffuseColor.mTargetChannels[2] = -1;
                u16 secondColor = gMaterialAmbient;
                mAmbientColor.mChannels[0] = (secondColor & 0x1f) << 8;
                mAmbientColor.mChannels[1] = ((secondColor & 0x3e0) >> 5) << 8;
                mAmbientColor.mChannels[2] = ((secondColor & 0x7c00) >> 10) << 8;
                mAmbientColor.mTargetChannels[0] = -1;
                mAmbientColor.mTargetChannels[1] = -1;
                mAmbientColor.mTargetChannels[2] = -1;
            }
            break;
        case -1:
            break;
        default:
            switch (mActionFuncStep) {
                case 1:
                    if (AdvanceAngleToTarget() != 0) {
                        mActionFuncStep++;
                        StartJrCrearAnimationAndSound();
                        ResumeAndStartSeqAtNormalTempo(0x16);
                    }
                    break;
                case SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_ANIMATION_END:
                    if (IsAnimationAtEnd() != 0) {
                        mActionFuncStep++;
                        SetAnimationSpeed(0x1000);
                        gCourseEndFlags |= 0x20000;
                    }
                    break;
                case SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_GIANT_COLOR_RESET_REQUEST:
                    mActionFuncStep++;
                    {
                        BOOL isGiant = mPower == SLOT_PLAYER_STATE_POWER_GIANT;
                        if (isGiant) {
                            mPowerChangeSoundOverride = 1;
                            ResetColorsAndRequestPowerChange();
                        }
                    }
                    break;
                case SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_POWER_CHANGE:
                    if (AdvancePowerChange() == 0) {
                        mActionFuncStep++;
                    }
                    break;
                case SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_SHARED_FLAG_CLEAR:
                    if ((gCourseEndFlags & 0x20000) == 0) {
                        mActionFuncStep++;
                        StartAnm(PLAYER_ANIMATION_BT_WAIT, 1, 0, 0x1000, 0);
                        mUnk_b60 = 0x1e;
                    }
                    break;
                case SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_TIMER_THEN_SHARED_FLAG_SET:
                    if (DecrementTimer() != 0) {
                        mActionFuncStep++;
                        gCourseEndFlags |= 0x80000;
                        mUnk_b60 = 0x3c;
                    }
                    break;
                case SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_TIMER_THEN_SURPRISE_ANIMATION:
                    if (DecrementTimer() != 0) {
                        mActionFuncStep++;
                        StartAnm(PLAYER_ANIMATION_BT_SURPRISE, 1, 0, 0x1000, 0);
                        mUnk_784 |= 8;
                        mFacing = mPos.x > gAimPos[0];
                    }
                    break;
                case SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_FACING_ANGLE_ANIMATION_END:
                    ApproachFacingAngle(0);
                    if (IsAnimationAtEnd() != 0) {
                        mActionFuncStep++;
                        StartAnm(PLAYER_ANIMATION_BT_WAIT, 1, 0, 0x1000, 0);
                    }
                    break;
                case SLOT_PLAYER_JR_CREAR_SURPRISE_STEP_FACING_SIDE_ANIMATION: {
                    BOOL isRight = mPos.x > gAimPos[0];
                    u8 side = isRight;
                    if (mFacing != side) {
                        if (side == 0) {
                            mActionFuncStep++;
                            mFacing = side;
                            StartAnm(PLAYER_ANIMATION_BT_SURPRISE, 1, 2, 0x1000, 10);
                        }
                    }
                    break;
                }
                default:
                    if (mAnimationIndex == PLAYER_ANIMATION_BT_SURPRISE) {
                        if (IsAnimationAtEnd() != 0) {
                            StartAnm(PLAYER_ANIMATION_BT_WAIT, 1, 0, 0x1000, 0);
                        }
                    }
                    if (mRotation.mAngleY != 0x5000) {
                        if (mRotation.mAngleY > 0x5000) {
                            mRotation.mAngleY -= 0x800;
                            if (mRotation.mAngleY < 0x5000) {
                                mRotation.mAngleY = 0x5000;
                            }
                        } else {
                            mRotation.mAngleY -= 0x800;
                        }
                    }
                    break;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceGoalJumpFacingZero(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            mMainTileContact.RefreshTopContactFlags(0);
            if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
                StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
            } else {
                StartAnm(PLAYER_ANIMATION_JUMP_TWO, 0, 0, 0x1000, 0);
            }
            mMoveSpeed = 0;
            mVelocity.x = 0;
            mVelocity.z = 0;
            if (mVelocity.y > 0) {
                mVelocity.y = 0;
            }
            mVerticalAcceleration = -0x580;
            mVerticalTarget = -0x4000;
            BlockActions();
            gCourseEndFlags |= 0x80010000;
            break;
        case -1:
            break;
        default:
            if (mActionFuncStep == 1) {
                if (AdvanceGoalJump() != 0) {
                    mActionFuncStep++;
                    StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
                    mFacing = FACING_RIGHT;
                }
            } else {
                ApproachFacingAngle(0);
                if ((mUnk_780 & 0x800000) != 0) {
                    SetActionFunc(GetAdvanceBossKeyGetEscortShyKissFromAdvanceGoalJumpFacingZero(), 0);
                    return TRUE;
                }
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceGoalJumpThenSurprise(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            mMainTileContact.RefreshTopContactFlags(0);
            if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
                StartAnm(PLAYER_ANIMATION_BT_WAIT, 1, 0, 0x1000, 0);
            } else {
                StartAnm(PLAYER_ANIMATION_JUMP_TWO, 0, 0, 0x1000, 0);
            }
            mMoveSpeed = 0;
            mVelocity.x = 0;
            mVelocity.z = 0;
            if (mVelocity.y > 0) {
                mVelocity.y = 0;
            }
            mVerticalAcceleration = -0x580;
            mVerticalTarget = -0x4000;
            BlockActions();
            gCourseEndFlags |= 0x80010000;
            break;
        case -1:
            break;
        default:
            if (mActionFuncStep == 1) {
                if (AdvanceGoalJump() != 0) {
                    mActionFuncStep++;
                    StartAnm(PLAYER_ANIMATION_BT_WAIT, 1, 0, 0x1000, 0);
                    mFacing = FACING_RIGHT;
                }
            } else {
                ApproachFacingAngle(0);
                if (mAnimationIndex == PLAYER_ANIMATION_BT_SURPRISE) {
                    if (IsAnimationAtEnd() != 0) {
                        StartAnm(PLAYER_ANIMATION_BT_WAIT, 1, 0, 0x1000, 0);
                    }
                } else if (IsSurpriseRequested() != 0) {
                    SetSurpriseRequested(0);
                    StartAnm(PLAYER_ANIMATION_BT_SURPRISE, 1, 0, 0x1000, 0);
                }
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceGoalJumpFacingAim(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            mMainTileContact.RefreshTopContactFlags(0);
            if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
                StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
            } else {
                StartAnm(PLAYER_ANIMATION_JUMP_TWO, 0, 0, 0x1000, 0);
            }
            mMoveSpeed = 0;
            mVelocity.x = 0;
            mVelocity.z = 0;
            if (mVelocity.y > 0) {
                mVelocity.y = 0;
            }
            mVerticalAcceleration = -0x580;
            mVerticalTarget = -0x4000;
            BlockActions();
            gCourseEndFlags |= 0x80010000;
            break;
        case -1:
            break;
        default:
            if ((mUnk_784 & 1) != 0) {
                AdvanceLowerAndMoveToTargetX();
            }
            if (mActionFuncStep == 1) {
                if (AdvanceGoalJump() != 0) {
                    mActionFuncStep++;
                    StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
                    mFacing = FACING_RIGHT;
                }
            } else {
                mFacing = mPos.x > gAimPos[0];
                AdvanceFacingAngleToward(ComputeFacingAngle(mFacing), 4);
                if ((mUnk_780 & 0x800000) != 0) {
                    SetActionFunc(GetAdvanceBossKeyGetEscortShyKissFromAdvanceGoalJumpFacingAim(), 0);
                    return TRUE;
                }
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceBossKeyGetEscortShyKiss(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0: {
            mActionFuncStep++;
            BlockActions();
            StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            mRotation.mAngleX = 0;
            mUnk_b60 = 0;
            s32 firstColor = gMaterialDiffuse;
            mDiffuseColor.mChannels[0] = (firstColor & 0x1f) << 8;
            mDiffuseColor.mChannels[1] = ((firstColor & 0x3e0) >> 5) << 8;
            mDiffuseColor.mChannels[2] = ((firstColor & 0x7c00) >> 10) << 8;
            mDiffuseColor.mTargetChannels[0] = -1;
            mDiffuseColor.mTargetChannels[1] = -1;
            mDiffuseColor.mTargetChannels[2] = -1;
            s32 secondColor = gMaterialAmbient;
            mAmbientColor.mChannels[0] = (secondColor & 0x1f) << 8;
            mAmbientColor.mChannels[1] = ((secondColor & 0x3e0) >> 5) << 8;
            mAmbientColor.mChannels[2] = ((secondColor & 0x7c00) >> 10) << 8;
            mAmbientColor.mTargetChannels[0] = -1;
            mAmbientColor.mTargetChannels[1] = -1;
            mAmbientColor.mTargetChannels[2] = -1;
            switch (mPower) {
                case SLOT_PLAYER_STATE_POWER_GIANT:
                    mPowerChangeSoundOverride = 1;
                    ResetColorsAndRequestPowerChange();
                    break;
                case SLOT_PLAYER_STATE_POWER_TINY:
                    if ((mUnk_784 & 1) != 0) {
                        mPowerChangeSoundOverride = 1;
                        TryRequestPower(0);
                    }
                    break;
            }
            break;
        }
        case -1:
            break;
        default:
            switch (mActionFuncStep) {
                case 1: {
                    AdvanceAngleToTarget();
                    BOOL reachedTarget = AdvanceLowerAndMoveToTargetX();
                    if (AdvancePowerChange() == 0 && reachedTarget != 0) {
                        mActionFuncStep++;
                    }
                    RefreshCollidersByAnimation(0);
                    break;
                }
                case SLOT_PLAYER_BOSS_KEY_STEP_ANGLE_TO_TARGET:
                    if (AdvanceAngleToTarget() != 0) {
                        mActionFuncStep++;
                        StartBossKeyGetAnimationAndSound();
                        if ((mUnk_784 & 1) != 0) {
                            ResumeAndStartSeqAtNormalTempo(19);
                            SetAnimationSpeed(0);
                            mUnk_b60 = 200;
                        } else {
                            ResumeAndStartSeqAtNormalTempo(22);
                            mUnk_b60 = 0;
                        }
                        gCourseEndFlags |= 0x20000;
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_KEY_ANIMATION:
                    if (DecrementTimer() != 0) {
                        SetAnimationSpeed(0x1000);
                        if (IsAnimationAtEnd() != 0) {
                            mActionFuncStep++;
                        }
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_SHARED_FLAG_CLEAR:
                    if ((gCourseEndFlags & 0x20000) == 0) {
                        if ((mUnk_784 & 1) != 0) {
                            mActionFuncStep = SLOT_PLAYER_BOSS_KEY_STEP_FALL_ANIMATION;
                        } else {
                            mActionFuncStep++;
                        }
                        gCourseEndFlags |= 0x80000;
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_FACING_ANGLE:
                    if ((gCourseEndFlags & 0x4000000) != 0) {
                        if (mAnimationIndex != PLAYER_ANIMATION_WAIT) {
                            StartAnm(PLAYER_ANIMATION_WAIT, 1, 0, 0x800, 0);
                        }
                        if (AdvanceFacingAngleToward(ComputeFacingAngle(0), 4) == 0) {
                            mActionFuncStep++;
                        }
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_RUN_START:
                    if ((gCourseEndFlags & 0x40000) != 0) {
                        mActionFuncStep++;
                        StartRunToRight(0);
                        mMoveSpeed = 0x2000;
                        mTargetSpeed = 0x2000;
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_RUN_RIGHT:
                    AdvanceRunToRight(0);
                    if ((gCourseEndFlags & 0x40000) == 0) {
                        mActionFuncStep++;
                        StartAnimationZeroAndClearSpeeds();
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_FIND_ANIMATION_START: {
                    u32 flagWord = gCourseEndFlags;
                    if ((flagWord & 0x200000) != 0) {
                        mActionFuncStep++;
                        StartFindAnimation();
                    } else if ((flagWord & 0x40000) != 0) {
                        mActionFuncStep = SLOT_PLAYER_BOSS_KEY_STEP_B_DASH_RIGHT;
                        mFacing = FACING_RIGHT;
                        mVelocity.x = 0;
                        mVelocity.y = 0;
                        mVelocity.z = 0;
                        mMoveSpeed = 0x2000;
                        mTargetSpeed = 0x2000;
                        mSpeedPerCall = 0xe0;
                        mVerticalAcceleration = -0x580;
                        mVerticalTarget = -0x4000;
                    }
                    break;
                }
                case SLOT_PLAYER_BOSS_KEY_STEP_FIND_ANIMATION:
                    if (IsAnimationAtEnd() != 0) {
                        mActionFuncStep++;
                        StartFindLoopAnimation();
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_FIND_LOOP:
                    if ((gCourseEndFlags & 0x200000) == 0) {
                        mActionFuncStep++;
                        StartFindSurpriseAnimation();
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_FIND_SURPRISE:
                    if ((gCourseEndFlags & 0x40000) != 0 || IsAnimationAtEnd() != 0) {
                        mActionFuncStep++;
                        StartBDashToRight();
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_B_DASH_RIGHT:
                    AdvanceBDashToRight();
                    if ((gCourseEndFlags & 0x400000) != 0) {
                        mActionFuncStep++;
                        StartRiseWithSpeed(0x5000);
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_RISE:
                    AdvanceRiseUntilFalling(1);
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_FALL_ANIMATION:
                    if ((gCourseEndFlags & 0x1000000) != 0) {
                        mActionFuncStep++;
                        StartMFallWaitAnimation();
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_ESCORT_FACING:
                    AdvanceFacingAngleToward(ComputeFacingAngle(1), 4);
                    if ((gCourseEndFlags & 0x1000000) == 0) {
                        mActionFuncStep++;
                        StartMEscortAnimation();
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_ESCORT_ANIMATION_FRAME:
                    AdvanceFacingAngleToward(0, 4);
                    AdvanceMEscortAnimation();
                    if (DoesAnimationReachFrame(0x77) != 0) {
                        mActionFuncStep++;
                        SetAnimationSpeed(0);
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_ESCORT_ANIMATION_END:
                    AdvanceFacingAngleToward(0, 4);
                    AdvanceMEscortAnimation();
                    if ((gCourseEndFlags & 0x8000000) != 0) {
                        SetAnimationSpeed(0x1000);
                        if (IsAnimationAtEnd() != 0) {
                            mActionFuncStep++;
                            StartMShyAnimation();
                        }
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_SHY_ANIMATION:
                    IsMShyAnimationAtEndWrapper();
                    if ((gCourseEndFlags & 0x2000000) != 0) {
                        mActionFuncStep++;
                        StartMKissAnimation();
                    }
                    break;
                case SLOT_PLAYER_BOSS_KEY_STEP_KISS_ANIMATION:
                    IsMKissAnimationAtEndWrapper();
                    break;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceBlockedWithAnimation(s32 funcArgument) {
    u8 *hiddenFlagPtr = (u8 *) funcArgument;
    switch (mActionFuncStep) {
        case 0:
            if (hiddenFlagPtr != NULL) {
                if (*hiddenFlagPtr != 0) {
                    mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
                } else {
                    mUnk_77c |= PLAYER_FLAG_HIDDEN;
                }
            } else {
                mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
            }
            if ((mUnk_77c & PLAYER_FLAG_HIDDEN) != 0) {
                mIsVisible = 0;
            } else {
                mIsVisible = 1;
            }
            mActionFuncStep++;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            mMoveSpeed = 0;
            BlockActions();
            break;
        case -1:
            mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
            break;
        default:
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceShootFlightAction(s32 funcArgument) {
    ShootLaunch *record = (ShootLaunch *) funcArgument;
    SlotPlayer *object = this;
    switch (object->mActionFuncStep) {
        case 0:
            object->mActionFuncStep++;
            object->StartAnm(PLAYER_ANIMATION_SHOOT, 0, 0, 0x800, 0);
            if (record != NULL) {
                object->mMoveRotation.mAngleX = record->mAngleX;
                object->mMoveRotation.mAngleY = record->mAngleY;
                object->mVelocity.y =
                    MUL_FIXED12_ROUNDED(record->mSpeed, data_02080304[((u16) object->mMoveRotation.mAngleX >> 4) * 2]);
                object->mMoveSpeed = MUL_FIXED12_ROUNDED(
                    record->mSpeed, data_02080304[((u16) object->mMoveRotation.mAngleX >> 4) * 2 + 1]);
                object->mVelocity.x = MUL_FIXED12_ROUNDED(
                    object->mMoveSpeed, data_02080304[((u16) object->mMoveRotation.mAngleY >> 4) * 2]);
                object->mVelocity.z = MUL_FIXED12_ROUNDED(
                    object->mMoveSpeed, data_02080304[((u16) object->mMoveRotation.mAngleY >> 4) * 2 + 1]);
            }
            object->mRotation.mAngleX = object->mMoveRotation.mAngleX;
            object->mRotation.mAngleY = object->mMoveRotation.mAngleY;
            object->mUnk_b68 = 60;
            object->mUnk_b6a = 79;
            object->mShootDepthSum = 0;
            object->mVerticalAcceleration = 0;
            object->mVerticalTarget = -0x4000;
            object->BlockActions();
            object->mViewCenterKind = SLOT_PLAYER_STATE_VIEW_CENTER_KIND_APPROACH_PLAYER_XY;
            gIsAlternateFollowActive[object->mOwnerSlot] = 1;
            break;
        case -1:
            object->mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
            break;
        default:
            switch (object->mActionFuncStep) {
                case 1:
                case 2:
                    object->mMoveRotation.mAngleX = ComputeAngleFromComponents(object->mVelocity.y, object->mMoveSpeed);
                    object->mRotation.mAngleX = object->mMoveRotation.mAngleX;
                    object->AdvancePosByVelocity();
                    if (DecrementSignedHalfwordUnlessZero(&object->mUnk_b68) == 0) {
                        if (object->mVelocity.y < 0x1000) {
                            object->mVerticalAcceleration = -0x100;
                        } else {
                            object->mVerticalAcceleration = -0x200;
                        }
                    }
                    object->mShootDepthSum += object->mVelocity.z;
                    object->mVelocity.y += object->mVerticalAcceleration;
                    object->mDrawScaleFactor = (object->mShootDepthSum >> 8) + 0x1000;
                    if (DecrementSignedHalfwordUnlessZero(&object->mUnk_b6a) != 0) {
                        s16 emitterDepthValue = (object->mShootDepthSum >> 8) + 0x2000;
                        object->mShootFlightEmitterHandle =
                            KeepOrAddEmitterEntry(object->mShootFlightEmitterHandle, 0x7f, object->mPos, NULL, NULL,
                                                  &emitterDepthValue, NULL);
                    }
                    if (object->mDrawScaleFactor < 0) {
                        object->mDrawScaleFactor = 0;
                    }
                    switch (object->mActionFuncStep) {
                        case 1:
                            if (object->mVelocity.y < -0x2400) {
                                object->mActionFuncStep++;
                                object->mUnk_77c |= PLAYER_FLAG_HIDDEN;
                                object->mUnk_b60 = 2;
                            }
                            break;
                        case 2:
                            if (object->DecrementTimer() != 0) {
                                object->mActionFuncStep++;
                                object->mUnk_b60 = 30;
                            }
                            break;
                    }
                    break;
                case SLOT_PLAYER_SHOOT_FLIGHT_ACTION_STEP_TIMER_THEN_EMITTER_AND_SOUND:
                    if (object->DecrementTimer() != 0) {
                        Vector unusedPos(object->mPos.x + 0x3000, object->mPos.y, object->mPos.z);
                        object->mActionFuncStep++;
                        object->mUnk_b60 = 90;
                        CreateEmitterAt(0x7e, &object->mPos);
                        object->StartSoundStacked(0x1a1, &object->mPos);
                    }
                    break;
                case SLOT_PLAYER_SHOOT_FLIGHT_ACTION_STEP_TIMER_THEN_FADE_OUT:
                    if (object->DecrementTimer() != 0) {
                        object->mActionFuncStep++;
                        RequestFadeOutByFlags(9);
                    }
                    break;
            }
            object->AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceStoppedFacing(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            RefreshMoveAnimationResettingFrame(0);
            BlockActions();
            break;
        case -1:
            break;
        default:
            ApproachFacingAngle(0);
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceStoppedAnimation(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            RefreshMoveAnimationResettingFrame(0);
            BlockActions();
            break;
        case -1:
            break;
        default:
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceApproachPointAction(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            StartApproachPointX();
            BlockActions();
            RequestPauseOtherSlotObjects();
            break;
        case -1:
            break;
        default:
            switch (mActionFuncStep) {
                case 1:
                    if (AdvanceApproachPointX() != 0) {
                        mActionFuncStep++;
                        SetupAngleTargetByApproachDepth();
                    }
                    break;
                case SLOT_PLAYER_APPROACH_POINT_STEP_ANGLE_TO_TARGET:
                    if (AdvanceAngleToTarget() != 0) {
                        mActionFuncStep++;
                        StartJumpWithDepthVelocity();
                    }
                    break;
                default:
                    AdvanceLowerToPointY();
                    break;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

void SlotPlayer::StartDeath() {
    s8 slot = mOwnerSlot;
    gTimeRemainingGateFlags |= 8;
    gDeathStartedForScroll[slot] = 1;
    SetDeathStarted(slot, 1);
    mKind = SLOT_PLAYER_KIND_DEATH;
    SetColorTimer(mOwnerSlot, 0);
    gInvincibleTimers[mOwnerSlot] = 0;
    gUnreadSlotValues[mOwnerSlot] = 0;
    ApplyMaterialTextureIdsIfFlagSet();
    ClearInvincibleDrawFlag();
    mIsVisible = 1;
    RequestPauseOtherSlotObjects();
    gIsSoundRequestSkippedForSlot[slot] = 1;
    if (GetSlotLivesRemaining(slot) > 1) {
        RemoveCoinsCreateSecondPickupCoin(1, 0);
    }
    mPower = 0;
}

BOOL SlotPlayer::AdvanceDeath(s32 flag) {
    SkipEmitterAdvanceUnlessPowerChange();
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            BlockActions();
            mUnk_b68 = flag != 0;
            StartDeadPose();
            StopSoundById(gDeathAndShootStopSoundIds[mTableSetIndex]);
            StartSoundStacked(0x152, &mPos);
            StopSequenceForCurrentSlot(0);
            StartDeath();
            break;
        case -1:
            mCharacterModel.mDrawFlags &= ~CHARACTER_MODEL_DRAW_FLAG_PART_INDEX_HIGH;
            break;
        default:
            TryStartBlockedThenRoundBanner();
            switch (mActionFuncStep) {
                case 1:
                    if (NopAlwaysTrue() != 0) {
                        mActionFuncStep++;
                        mUnk_b60 = 30;
                        StartSequenceForCurrentSlot(5);
                    }
                    break;
                case SLOT_PLAYER_DEATH_STEP_TIMER_THEN_DEATH_RISE:
                    if (DecrementTimer() != 0) {
                        mActionFuncStep++;
                        StartDeathRise(0);
                    }
                    break;
                default:
                    if (AdvanceDeathRiseAndFall() != 0) {
                        RemoveLifeAndStartAction();
                    }
                    break;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceDeathRiseWithSound(s32 funcArgument) {
    switch (mActionFuncStep) {
        case 0: {
            mActionFuncStep++;
            BlockActions();
            BOOL isGiant = mPower == SLOT_PLAYER_STATE_POWER_GIANT;
            if (isGiant) {
                ResetColorsAndRequestPowerChange();
            }
            break;
        }
        case -1:
            mCharacterModel.mDrawFlags &= ~CHARACTER_MODEL_DRAW_FLAG_PART_INDEX_HIGH;
            break;
        default:
            TryStartBlockedThenRoundBanner();
            switch (mActionFuncStep) {
                case 1:
                    if (AdvancePowerChange() == 0) {
                        mActionFuncStep++;
                        StartDeadPose();
                        StartSoundStacked(0x152, &mPos);
                        StartSequenceForCurrentSlot(5);
                        StartDeath();
                    }
                    break;
                case 2:
                    if (NopAlwaysTrue() != 0) {
                        mActionFuncStep++;
                        mUnk_b60 = 30;
                    }
                    break;
                case SLOT_PLAYER_DEATH_RISE_WITH_SOUND_STEP_TIMER_THEN_DEATH_RISE:
                    if (DecrementTimer() != 0) {
                        mActionFuncStep++;
                        mCharacterModel.mDrawFlags &= ~CHARACTER_MODEL_DRAW_FLAG_PART_INDEX_HIGH;
                        StartDeathRise(1);
                        StartSoundStacked(gDeathRiseSoundIds[mTableSetIndex], &mPos);
                        mRotation.mAngleY = ComputeFacingAngle(mFacing);
                    }
                    break;
                default:
                    if (AdvanceDeathRiseAndFall() != 0) {
                        RemoveLifeAndStartAction();
                    }
                    CreateTrackedEmitterAtBody();
                    break;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceDeathAfterPowerChange(s32 funcArgument) {
    SkipEmitterAdvanceUnlessPowerChange();
    switch (mActionFuncStep) {
        case 0: {
            mActionFuncStep++;
            BlockActions();
            BOOL isGiant = mPower == SLOT_PLAYER_STATE_POWER_GIANT;
            if (isGiant) {
                ResetColorsAndRequestPowerChange();
            }
            break;
        }
        case -1:
            mCharacterModel.mDrawFlags &= ~CHARACTER_MODEL_DRAW_FLAG_PART_INDEX_HIGH;
            break;
        default:
            TryStartBlockedThenRoundBanner();
            switch (mActionFuncStep) {
                case 1:
                    if (AdvancePowerChange() == 0) {
                        mActionFuncStep++;
                        StartDeadPose();
                        StartSoundStacked(0x152, &mPos);
                        StopSequenceForCurrentSlot(0);
                        StartDeath();
                    }
                    break;
                case 2:
                    if (NopAlwaysTrue() != 0) {
                        mActionFuncStep++;
                        mUnk_b60 = 30;
                        StartSequenceForCurrentSlot(5);
                    }
                    break;
                case SLOT_PLAYER_DEATH_AFTER_POWER_CHANGE_STEP_TIMER_THEN_DEATH_RISE:
                    if (DecrementTimer() != 0) {
                        mActionFuncStep++;
                        StartDeathRise(0);
                    }
                    break;
                default:
                    if (AdvanceDeathRiseAndFall() != 0) {
                        RemoveLifeAndStartAction();
                    }
                    break;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceDeathAtFixedDepth(s32 funcArgument) {
    Vector position;
    SkipEmitterAdvanceUnlessPowerChange();
    switch (mActionFuncStep) {
        case 0:
            mActionFuncStep++;
            BlockActions();
            mVerticalAcceleration = 0;
            mMoveSpeed = 0;
            mSurfaceVelocity.x = 0;
            mSurfaceVelocity.y = 0;
            mSurfaceVelocity.z = 0;
            mVelocity.y = 0;
            mRotation.mAngleY = 0;
            mPos.z = 0x180000;
            s32 verticalPosition = -(gViewTop[mOwnerSlot] + gViewHeight[mOwnerSlot]);
            s32 depthPosition = mPos.z;
            s32 horizontalPosition = mPos.x;
            position.x = horizontalPosition;
            position.y = verticalPosition;
            position.z = depthPosition;
            StartSoundStacked(0x152, &position);
            StartSequenceForCurrentSlot(5);
            StartDeath();
            mUnk_b68 = 0x78;
            mUnk_77c |= PLAYER_FLAG_HIDDEN;
            mIsVisible = 0;
            break;
        case -1:
            mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
            break;
        default:
            TryStartBlockedThenRoundBanner();
            if (DecrementSignedHalfwordUnlessZero(&mUnk_b68) == 0) {
                RemoveLifeAndStartAction();
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

void SlotPlayer::StartEntranceOrEndLevel(s32 b) {
    s32 destinationNumber = gSlotEntries[mOwnerSlot]->mNextCourseNumber;
    if (destinationNumber != 0) {
        if (destinationNumber != 0xff) {
            gSaveCache.mCourseIndex = destinationNumber - 1;
        }
        RequestFadeOutByFlags(0);
        return;
    }
    s32 savedItemIndex = gCurrentFlatItemIndex;
    s32 currentItemIndex = gFlatItemIndex;
    if (currentItemIndex == savedItemIndex) {
        gCourseSceneFlags |= 0x2000;
        SetActionFunc(GetAdvancePlaceAtEntranceFromStartEntranceOrEndLevel(), 0);
        return;
    }
    if (currentItemIndex == 0xff) {
        gFlatItemIndex = savedItemIndex;
        SetActionFunc(GetAdvanceEntranceSetupAndStart(), 0);
        return;
    }
    StopSeqAndRequestEntryFadeOut();
    mPaused = 1;
}

void SlotPlayer::StartAnimationByEntranceType(s32 entranceType) {
    switch (entranceType) {
        case COURSE_ENTRY_ENTRANCE_TYPE_EXIT_PIPE_LEFT:
        case COURSE_ENTRY_ENTRANCE_TYPE_EXIT_PIPE_RIGHT:
        case COURSE_ENTRY_ENTRANCE_TYPE_EXIT_PIPE_LEFT_SHORT:
        case COURSE_ENTRY_ENTRANCE_TYPE_EXIT_PIPE_RIGHT_SHORT: {
            BOOL hasBlueShell = mPower == SLOT_PLAYER_STATE_POWER_BLUE_SHELL;
            if (hasBlueShell) {
                StartAnm(PLAYER_ANIMATION_SHELL_IN, 0, 0, 0x1000, 0);
                mModelVerticalOffset = 0x1000;
            } else {
                StartAnm(PLAYER_ANIMATION_LOW_WALK, 0, 0, 0x1000, 0);
            }
            break;
        }
        case 2:
        case COURSE_ENTRY_ENTRANCE_TYPE_EXIT_WITHOUT_DOOR:
        case COURSE_ENTRY_ENTRANCE_TYPE_EXIT_SECOND_DOOR:
            StartAnm(PLAYER_ANIMATION_DOOR_WALK, 0, 0, 0x1000, 0);
            mDiffuseColor.mChannels[0] = 0;
            mDiffuseColor.mChannels[1] = 0;
            mDiffuseColor.mChannels[2] = 0;
            mDiffuseColor.mTargetChannels[0] = -1;
            mDiffuseColor.mTargetChannels[1] = -1;
            mDiffuseColor.mTargetChannels[2] = -1;
            mAmbientColor.mChannels[0] = 0;
            mAmbientColor.mChannels[1] = 0;
            mAmbientColor.mChannels[2] = 0;
            mAmbientColor.mTargetChannels[0] = -1;
            mAmbientColor.mTargetChannels[1] = -1;
            mAmbientColor.mTargetChannels[2] = -1;
            break;
        default:
            StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
            break;
    }
}

inline SlotPlayerFn SlotPlayer::GetAdvanceStopThenEntranceOrEndLevel() {
    return &SlotPlayer::AdvanceStopThenEntranceOrEndLevel;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceBlueShellSlideFromTryStartSquatSlipOrBlueShellSlideSecond() {
    return &SlotPlayer::AdvanceBlueShellSlide;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundPoundFromUpdateTargetVerticalSpeed() {
    return &SlotPlayer::AdvanceGroundPound;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromUpdateGravityInAir() {
    return &SlotPlayer::AdvanceSwim;
}

inline SlotPlayerFn SlotPlayer::GetAdvancePushFromTryCarryObjectFirst() {
    return &SlotPlayer::AdvancePush;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceAddProjectileThird() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromAdvanceBlueShellSlideSecond() {
    return &SlotPlayer::AdvanceSwim;
}

const PowerBoundsSet gPowerBoundsSetRow0 = {{
    {0x304001, -0x5000, 0x4000, 0},
    {0x1700005, -0x2000, 0x1000, 0x10000},
    {0x300009, 0x4000, 0xb000, 0x8000},
    {0x300009, 0x8000, 0x1000, 0x2000},
    {0x304001, -0x5000, 0x4000, 0},
    {0x1700005, -0x2000, 0x1000, 0xc000},
    {0x300009, 0x4000, 0xa000, 0x8000},
    {0x300009, 0x8000, 0x1000, 0x2000},
    {0x304001, -0x5000, 0x4000, 0},
    {0x1700005, -0x2000, 0x1000, 0x1000},
    {0x300009, -0x4000, -0xa000, 0x8000},
    {0x300009, 0x8000, 0x1000, 0x2000},
    {0x304001, -0x5000, 0x4000, 0},
    {0x1700005, -0x2000, 0x1000, 0x10000},
    {0x300009, 0x4000, 0xa000, 0x8000},
    {0x300009, 0x8000, 0x1000, 0x2000},
}};

inline SlotPlayerFn SlotPlayer::GetAdvanceSquatFromTryStartHandlerAfterWallContact() {
    return &SlotPlayer::AdvanceSquat;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceExitPipeDownFromStartExitPipeDown() {
    return &SlotPlayer::AdvanceExitPipeDown;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceEShockThenDamage() {
    return &SlotPlayer::AdvanceEShockThenDamage;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartDefaultActionWithGroundMove() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvancePaddleCarry() {
    return &SlotPlayer::AdvancePaddleCarry;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceKnockBackHeavyFromTryKnockBackHeavyFirst() {
    return &SlotPlayer::AdvanceKnockBackHeavy;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantWaitAnimationFromIsFreeOfPinnedStates() {
    return &SlotPlayer::AdvanceNetOrPeaPlantWaitAnimation;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromTryStartTransitionFromGroundSecond() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceFallFromAdvanceTreeOrRopeClimbThird() {
    return &SlotPlayer::AdvanceFall;
}

inline SlotPlayerVoidNoArgFn SlotPlayer::GetStartDefaultActionAtDepthZeroForEntranceType11() {
    return &SlotPlayer::StartDefaultActionAtDepthZero;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromTryStartSquatSlipOrBlueShellSlide() {
    return &SlotPlayer::AdvanceGroundMove;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSlipFromTryStartSquatSlipOrBlueShellSlideThird() {
    return &SlotPlayer::AdvanceSlip;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSlipFromUpdateFacingAndAdvanceCurrentFunc() {
    return &SlotPlayer::AdvanceSlip;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceGroundMoveFromStartPowerChange() {
    return &SlotPlayer::AdvanceGroundMove;
}

void SlotPlayer::StartActionByEntranceType(u8 entranceType) {
    static SlotPlayerVoidNoArgFn startFuncs[22] = {
        GetStartDefaultActionAtDepthZeroForEntranceType0(),
        GetStartDefaultActionAtDepthZeroForEntranceType1(),
        GetStartExitFirstDoorForEntranceType2(),
        GetStartExitPipeUp(),
        GetStartExitPipeDown(),
        GetStartExitPipeLeft(),
        GetStartExitPipeRight(),
        GetStartDefaultActionAndJump(),
        GetStartDefaultActionAtDepthZeroForEntranceType8(),
        GetStartDefaultActionAtDepthZeroForEntranceType9(),
        GetStartDefaultActionAtDepthZeroForEntranceType10(),
        GetStartDefaultActionAtDepthZeroForEntranceType11(),
        GetStartExitFirstDoorForEntranceType12(),
        GetStartEntranceBehindLayer(),
        GetStartExitWithoutDoor(),
        GetStartExitSecondDoor(),
        GetStartExitPipeUpShort(),
        GetStartExitPipeDownShort(),
        GetStartExitPipeLeftShort(),
        GetStartExitPipeRightShort(),
        GetStartEntranceRise(),
        GetStartPeaPlantEntrance(),
    };
    (this->*startFuncs[entranceType])();
}

inline SlotPlayerFn SlotPlayer::GetAdvanceNetOrPeaPlantWaitAnimationFromTryTakeDamage() {
    return &SlotPlayer::AdvanceNetOrPeaPlantWaitAnimation;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSwimFromTryStartSwimFirst() {
    return &SlotPlayer::AdvanceSwim;
}

void SlotPlayer::SetupByEntranceType(u8 entranceType) {
    mRotation.mAngleY = ComputeFacingAngle(mFacing);
    u16 firstColor = gMaterialDiffuse;
    mDiffuseColor.mChannels[0] = (firstColor & 0x1f) << 8;
    mDiffuseColor.mChannels[1] = ((firstColor & 0x3e0) >> 5) << 8;
    mDiffuseColor.mChannels[2] = ((firstColor & 0x7c00) >> 10) << 8;
    mDiffuseColor.mTargetChannels[0] = -1;
    mDiffuseColor.mTargetChannels[1] = -1;
    mDiffuseColor.mTargetChannels[2] = -1;
    u16 secondColor = gMaterialAmbient;
    mAmbientColor.mChannels[0] = (secondColor & 0x1f) << 8;
    mAmbientColor.mChannels[1] = ((secondColor & 0x3e0) >> 5) << 8;
    mAmbientColor.mChannels[2] = ((secondColor & 0x7c00) >> 10) << 8;
    mAmbientColor.mTargetChannels[0] = -1;
    mAmbientColor.mTargetChannels[1] = -1;
    mAmbientColor.mTargetChannels[2] = -1;
    static SlotPlayerVoidNoArgFn setupFuncs[22] = {
        0,
        0,
        GetSetupExitFirstDoor(),
        GetSetupExitPipeUpForEntranceType3(),
        GetSetupExitPipeDownForEntranceType4(),
        GetSetupExitPipeLeftForEntranceType5(),
        GetSetupExitPipeRightForEntranceType6(),
        0,
        0,
        0,
        0,
        0,
        0,
        GetStopAndPlaceBehindLayer(),
        GetSetupExitWithoutDoor(),
        GetSetupExitSecondDoor(),
        GetSetupExitPipeUpForEntranceType16(),
        GetSetupExitPipeDownForEntranceType17(),
        GetSetupExitPipeLeftForEntranceType18(),
        GetSetupExitPipeRightForEntranceType19(),
        GetSetupEntranceRise(),
        GetSetupPeaPlantEntrance(),
    };
    if (setupFuncs[entranceType] == 0) {
        return;
    }
    (this->*setupFuncs[entranceType])();
    s16 tableValue = gEntranceInvulnerableTimers[entranceType];
    if (tableValue >= 0) {
        mInvulnerableTimer = tableValue;
    }
}

void EndGroupObjectsOutsideSlotRect(void) {
    BOOL isFlagged = gLinkSessionKind != 0;
    if (isFlagged) {
        return;
    }
    ReactiveObject *listObject = (ReactiveObject *) FindNextObjectOfCategory(2, NULL);
    while (listObject != NULL) {
        BOOL isKindMatch = listObject->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT;
        if (isKindMatch) {
            if (listObject->IsAnySlotObjectInSameRect() == 0) {
                listObject->RequestEndAndAdjustEntry(listObject->mDefeated);
            }
        }
        listObject = (ReactiveObject *) FindNextObjectOfCategory(2, listObject);
    }
}

static inline BOOL func_ov010_0211870c_inline1(s32 value, s32 expected) {
    return value == expected;
}

static inline BOOL func_ov010_0211870c_inline2(s32 value) {
    return value != 0;
}

BOOL SlotPlayer::AdvancePlaceAtEntrance(s32 flag) {
    s32 slot;
    BOOL isCurrentSlot;
    u8 slotFlags;
    s32 slotValue;
    s32 funcArgument;
    u8 *valuePtr;
    u8 entranceType;
    u8 *flagsPtr;
    u8 value;
    u8 slotBit;
    BOOL isUnblocked;

    Vector position;
    slot = mOwnerSlot;
    isCurrentSlot = slot == gCurrentSlot;
    switch (mActionFuncStep) {
        case -1:
            break;
        case 0:
            mActionFuncStep++;
            mUnk_b68 = 0;
            if (flag != 0) {
                mUnk_b68 = 1;
            } else {
                slotFlags = gSlotFlags[slot];
                if ((u8) (slotFlags & 8) != 0) {
                    gScreenTransitionHolder.mScreenTransition.mShapeIndex[slot] = 1;
                } else if ((u8) (slotFlags & 2) != 0) {
                    gScreenTransitionHolder.mScreenTransition.mShapeIndex[slot] = 8;
                } else if ((u8) (slotFlags & 4) != 0) {
                    gScreenTransitionHolder.mScreenTransition.mShapeIndex[slot] = 9;
                } else {
                    gScreenTransitionHolder.mScreenTransition.mShapeIndex[slot] =
                        GetShapeIndexForCharacter(GetSlotCharacter(slot));
                }
            }
            gSlotFlags[slot] &= ~6;
            gScreenTransitionHolder.mScreenTransition.mLevelFlags[slot] |=
                SCREEN_TRANSITION_LEVEL_FLAG_FADE_OUT_BUSY | SCREEN_TRANSITION_LEVEL_FLAG_FADE_OUT_REQUESTED;
            gFadeOutRequestedSlotBits |= (u8) (1 << slot);
            {
                slotValue = GetSlotSeqId(slot);
                if (isCurrentSlot != 0) {
                    if (((gTimeRemaining + 0xfff) >> 12) != 0 && slotValue < 0x70 && slotValue != gRememberedSeqId) {
                        StopSeqIfNoRequestAndSetLoadPending(30);
                    }
                }
            }
            ApplyPendingFlagTimers();
            break;
        default:
            switch (mActionFuncStep) {
                case 1:
                    if (func_ov010_0211870c_inline1(gScreenTransitionHolder.mScreenTransition.mLevelFlags[slot] &
                                                        SCREEN_TRANSITION_LEVEL_FLAG_FADE_OUT_BUSY,
                                                    0)) {
                        mActionFuncStep++;
                    }
                    break;
                case 2:
                    if (mUnk_b68 != 0) {
                        NopBeforeLifeRemovedReset();
                        mLifeRemoved = 0;
                        mIsContactRefreshEnabled = 1;
                        mUnk_778 = 0;
                        mUnk_77c = 0;
                        gDeathStartedForScroll[mOwnerSlot] = 0;
                        mMoveSpeed = 0;
                        mTargetSpeed = 0;
                        mVelocity.x = 0;
                        mVelocity.y = 0;
                        mVelocity.z = 0;
                        funcArgument = 0;
                        SetCurrentFunc(GetAdvanceGroundMoveFromAdvancePlaceAtEntrance(), (s32) &funcArgument);
                        mPower = 0;
                        mPrevPower = mPower;
                        mRequestedPower = mPrevPower;
                        mCharacterModel.MoveAnimationObjects(mModelIndex, gPowerTable[mRequestedPower].mModelIndex);
                        StartTexturePatternAnimation(0);
                        ResetState();
                        mInvulnerableTimer = 0x23;
                        position = SetSlotEntryAndComputePosition((u8) slot);
                        SetPosXY(&position);
                        mUnk_77c |= PLAYER_FLAG_HIDDEN;
                    } else {
                        position = ComputeEntryPositionAndSetSlotBit(gSlotEntryIds[slot], slot);
                        mPos.x = position.x;
                        mPos.y = position.y;
                        entranceType = gSlotEntries[slot]->mEntranceType;
                        if (entranceType != 2 && entranceType != COURSE_ENTRY_ENTRANCE_TYPE_EXIT_WITHOUT_DOOR &&
                            entranceType != COURSE_ENTRY_ENTRANCE_TYPE_EXIT_SECOND_DOOR) {
                            mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
                            mIsVisible = 1;
                        }
                    }
                    mContainingRectId = gSlotEntries[slot]->mContainingRectId;
                    if (isCurrentSlot != 0) {
                        UploadExtendedPalettes(mContainingRectId);
                        ApplyRectLightingIfCurrentSlot(slot);
                    }
                    ResetSlotZoom(ComputeEntryZoom(gSlotEntryIds[slot]), (u8) slot);
                    gIsSoundRequestSkippedForSlot[slot] = 0;
                    EndGroupObjectsOutsideSlotRect();
                    StartAnimationByEntranceType(gSlotEntries[slot]->mEntranceType);
                    SetupByEntranceType(gSlotEntries[slot]->mEntranceType);
                    mViewCenterKind = SLOT_PLAYER_STATE_VIEW_CENTER_KIND_FOLLOW_PLAYER;
                    position.x = mPos.x;
                    position.y = mPos.y;
                    position.z = mPos.z;
                    gSlotViewCenterPos[slot].x = position.x;
                    gSlotViewCenterPos[slot].y = position.y;
                    gSlotViewCenterPos[slot].z = position.z;
                    gTileMapView->ResetSlot(&gSlotViewCenterPos[slot], (u16) slot, 0);
                    mActionFuncStep++;
                    if (!func_ov010_0211870c_inline2(gLinkSessionKind)) {
                        LoadGroupWhenIdDiffers();
                    }
                    if ((u8) (gSlotFlags[slot] & 8) == 0) {
                        ResumeOtherSlotObjects();
                    }
                    break;
                case SLOT_PLAYER_PLACE_AT_ENTRANCE_STEP_RESET_VIEW_AND_CREATE_ENTRY_OBJECTS: {
                    ResetPrevViewAndCreateEntryObjects((u8) slot);
                    gTileMapView->ApplyRectsAndRefreshSlots();
                    mActionFuncStep++;
                    flagsPtr = &gSlotFlags[slot];
                    if ((u8) (*flagsPtr & 8) != 0) {
                        gScreenTransitionHolder.mScreenTransition.mShapeIndex[slot] = 1;
                    } else {
                        valuePtr = &gScreenTransitionHolder.mScreenTransition.mShapeIndex[slot];
                        value = *valuePtr;
                        if (value == 8) {
                            *valuePtr = 9;
                        } else if (value == 9) {
                            *valuePtr = 8;
                        } else {
                            *valuePtr = GetShapeIndexForCharacter(GetSlotCharacter(slot));
                        }
                    }
                    if ((gSlotEntries[slot]->mFlags & 1) != 0) {
                        *flagsPtr |= 1;
                    } else {
                        *flagsPtr &= ~1;
                    }
                    gScreenTransitionHolder.mScreenTransition.mLevelFlags[slot] |=
                        SCREEN_TRANSITION_LEVEL_FLAG_FADE_IN_BUSY | SCREEN_TRANSITION_LEVEL_FLAG_FADE_IN_REQUESTED;
                    slotBit = 1 << slot;
                    *flagsPtr &= ~8;
                    gFadeOutRequestedSlotBits &= ~slotBit;
                    if (isCurrentSlot != 0) {
                        isUnblocked = TRUE;
                        if (func_ov010_0211870c_inline2(gLinkSessionKind)) {
                            if ((mUnk_780 & 0x100) != 0 || (mUnk_784 & 4) != 0) {
                                isUnblocked = FALSE;
                            }
                        }
                        if (isUnblocked != 0) {
                            if (((gTimeRemaining + 0xfff) >> 12) != 0) {
                                SetAndMovePlayerVolume(0x7f, 1);
                                if (mUnk_b68 == 0) {
                                    StartSeqRememberingId(GetSlotSeqId(slot));
                                }
                            }
                        }
                        if ((gSlotEntries[slot]->mFlags & 1) != 0) {
                            reg_GX_POWCNT &= ~0x8000;
                        } else {
                            reg_GX_POWCNT |= 0x8000;
                        }
                    }
                    break;
                }
                case SLOT_PLAYER_PLACE_AT_ENTRANCE_STEP_START_ACTION_BY_ENTRANCE_TYPE:
                    if (mUnk_7b6 == 1) {
                        StartActionByEntranceType(gSlotEntries[slot]->mEntranceType);
                        break;
                    }
                    if (func_ov010_0211870c_inline2(gLinkSessionKind)) {
                        if ((mUnk_784 & 4) == 0) {
                            if (func_ov010_0211870c_inline1(
                                    gScreenTransitionHolder.mScreenTransition.mLevelFlags[slot] &
                                        SCREEN_TRANSITION_LEVEL_FLAG_FADE_IN_BUSY,
                                    0)) {
                                gScreenTransitionHolder.mScreenTransition.mShapeIndex[slot] =
                                    GetShapeIndexForCharacter(GetSlotCharacter(slot));
                                if (mUnk_b68 != 0) {
                                    StartEntranceBehindLayer();
                                } else {
                                    StartActionByEntranceType(gSlotEntries[slot]->mEntranceType);
                                }
                            }
                        }
                    } else if (func_ov010_0211870c_inline1(gScreenTransitionHolder.mScreenTransition.mLevelFlags[slot] &
                                                               SCREEN_TRANSITION_LEVEL_FLAG_FADE_IN_BUSY,
                                                           0)) {
                        gScreenTransitionHolder.mScreenTransition.mShapeIndex[slot] =
                            GetShapeIndexForCharacter(GetSlotCharacter(slot));
                        if (mUnk_b68 != 0) {
                            StartEntranceBehindLayer();
                        } else {
                            StartActionByEntranceType(gSlotEntries[slot]->mEntranceType);
                        }
                    }
                    break;
            }
            break;
    }
    return TRUE;
}

static inline BOOL func_ov010_02118554_inline1(u8 levelFlags) {
    return (levelFlags & SCREEN_TRANSITION_LEVEL_FLAG_FADE_OUT_BUSY) == 0;
}

static inline BOOL func_ov010_02118554_inline2(u8 levelFlags) {
    return (levelFlags & SCREEN_TRANSITION_LEVEL_FLAG_FADE_IN_BUSY) == 0;
}

BOOL SlotPlayer::AdvanceEntranceSetupAndStart(s32 funcArgument) {
    Vector unusedPos;
    s32 slot = mOwnerSlot;
    if (mActionFuncStep != -1) {
        if (mActionFuncStep == 0) {
            mActionFuncStep = mActionFuncStep + 1;
            gScreenTransitionHolder.mScreenTransition.mScreenFlags[slot] &= ~SCREEN_TRANSITION_SCREEN_FLAG_MAIN_SCREEN;
            gScreenTransitionHolder.mScreenTransition.mScreenFlags[slot] |= SCREEN_TRANSITION_SCREEN_FLAG_SUB_SCREEN;
            gScreenTransitionHolder.mScreenTransition.mLevelFlags[slot] |=
                SCREEN_TRANSITION_LEVEL_FLAG_FADE_OUT_BUSY | SCREEN_TRANSITION_LEVEL_FLAG_FADE_OUT_REQUESTED;
        } else {
            switch (mActionFuncStep) {
                case 1:
                    if (func_ov010_02118554_inline1(gScreenTransitionHolder.mScreenTransition.mLevelFlags[slot]) != 0) {
                        mActionFuncStep++;
                    }
                    break;
                case SLOT_PLAYER_ENTRANCE_SETUP_STEP_SETUP_BY_ENTRANCE_TYPE:
                    gSlotEntrySetupPending[slot] = 1;
                    SetupByEntranceType(gSlotEntries[slot]->mEntranceType);
                    mActionFuncStep++;
                    break;
                case SLOT_PLAYER_ENTRANCE_SETUP_STEP_FADE_IN_REQUEST:
                    if (gSlotEntrySetupPending[slot] == 0 ||
                        (data_02087650[gOwnParticipantInputIndex].mPressedBits & 0x2000) != 0) {
                        mActionFuncStep++;
                        gScreenTransitionHolder.mScreenTransition.mLevelFlags[slot] |=
                            SCREEN_TRANSITION_LEVEL_FLAG_FADE_IN_BUSY | SCREEN_TRANSITION_LEVEL_FLAG_FADE_IN_REQUESTED;
                    }
                    break;
                case SLOT_PLAYER_ENTRANCE_SETUP_STEP_START_ACTION_BY_ENTRANCE_TYPE:
                    if (func_ov010_02118554_inline2(gScreenTransitionHolder.mScreenTransition.mLevelFlags[slot]) != 0) {
                        gScreenTransitionHolder.mScreenTransition.mScreenFlags[slot] |=
                            SCREEN_TRANSITION_SCREEN_FLAG_MAIN_SCREEN;
                        gScreenTransitionHolder.mScreenTransition.mScreenFlags[slot] &=
                            ~SCREEN_TRANSITION_SCREEN_FLAG_SUB_SCREEN;
                        StartActionByEntranceType(gSlotEntries[slot]->mEntranceType);
                    }
                    break;
            }
        }
    }
    return TRUE;
}

void SlotPlayer::StartFootstepSoundBySurface() {
    if (DoesAnimationReachListedFrame() == 0) {
        return;
    }
    if ((mSurfaceFlags & 0x20) != 0) {
        StartSoundStackedWithVolume(0x157, &mPos, 0x7f);
        mTrackedEmitterHandles[9] =
            KeepOrAddEmitterEntry(mTrackedEmitterHandles[9], 0xf1, mPos, NULL, NULL, NULL, NULL);
    } else if ((mSurfaceFlags & 0x40) != 0) {
        StartSoundStackedWithVolume(0x156, &mPos, 0x7f);
        mTrackedEmitterHandles[11] =
            KeepOrAddEmitterEntry(mTrackedEmitterHandles[11], 0xed, mPos, NULL, NULL, NULL, NULL);
    } else {
        StartSoundStacked(0x154, &mPos);
    }
}

void SlotPlayer::StartApproachPointX() {
    Vector position(mApproachPoint.mPos.x, mApproachPoint.mPos.y, mApproachPoint.mPos.z);
    u8 isRight = mPos.x > position.x;
    mFacing = isRight;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mTargetSpeed = mPowerRecord->mUnk_08 * gSideSigns[isRight];
    mSpeedPerCall = gAccelerationTable.mDefaultAcceleration;
    mVerticalAcceleration = 0;
    mVerticalTarget = -0x4000;
}

BOOL SlotPlayer::AdvanceApproachPointX() {
    BOOL isArrived = FALSE;
    if (ApproachFacingAngle(0) != 0) {
        Vector *pointPtr = &mApproachPoint.mPos;
        Vector point = *pointPtr;
        s32 distance = point.x - mPos.x;
        if (distance < 0) {
            distance = -distance;
        }
        if (distance == 0) {
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            isArrived = TRUE;
        } else if (distance < 0x20000) {
            mTargetSpeed = 0x800;
        }
        ApproachTargetSpeed();
        mVelocity.x = mMoveSpeed;
        mPos.x = mPos.x + mVelocity.x;
        if (mMoveSpeed < 0) {
            if (mPos.x < point.x) {
                mPos.x = point.x;
            }
        } else {
            if (mPos.x > point.x) {
                mPos.x = point.x;
            }
        }
        RefreshMoveAnimation(0, 1);
    }
    return isArrived;
}

void SlotPlayer::SetupAngleTargetByApproachDepth() {
    Vector unusedPos(mApproachPoint.mPos.x, mApproachPoint.mPos.y, mApproachPoint.mPos.z);
    if (mPos.z > mApproachPoint.mPos.z) {
        mUnk_b60 = -0x8000;
    } else {
        mUnk_b60 = 0;
    }
}

BOOL SlotPlayer::AdvanceAngleToTarget() {
    BOOL isArrived = FALSE;
    if (ApproachTargetAngleByDivisor(&mRotation.mAngleY, mUnk_b60, 0x100, 0x1000, 0x800) == 0) {
        isArrived = TRUE;
    }
    return isArrived;
}

void SlotPlayer::StartJumpWithDepthVelocity() {
    Vector *pointPtr = &mApproachPoint.mPos;
    Vector point = *pointPtr;
    StartAnm(PLAYER_ANIMATION_JUMP, 0, 0, 0x800, 0);
    mVelocity.z = -0x7000;
    mVelocity.y = 0x3800;
    mVerticalTarget = -0x4000;
    UpdateGravityByRiseBands();
}

BOOL SlotPlayer::AdvanceLowerToPointY() {
    Vector *pointPtr = &mApproachPoint.mPos;
    Vector point = *pointPtr;
    BOOL isLanded = FALSE;
    mPos.y = mPos.y + mVelocity.y;
    mPos.z = mPos.z + mVelocity.z;
    if (mVelocity.y < 0) {
        if (mPos.y <= point.y) {
            mPos.y = point.y;
            isLanded = TRUE;
        }
    }
    UpdateGravityByRiseBands();
    ApproachTargetVelocityY();
    return isLanded;
}

void SlotPlayer::StartRiseWithSpeed(s32 speed) {
    StartAnm(PLAYER_ANIMATION_JUMP, 0, 0, 0x800, 0);
    mVelocity.y = speed;
    mVerticalTarget = -0x4000;
    UpdateGravityByRiseBands();
}

void SlotPlayer::StartRiseWithMoveSpeed() {
    mMoveSpeed = 0x800;
    mTargetSpeed = 0x800;
    StartRiseWithSpeed(0x5000);
}

BOOL SlotPlayer::AdvanceRiseUntilFalling(s32 isContactRefreshEnabled) {
    UpdateGravityByRiseBands();
    ApproachSpeedAndVelocityY();
    AdvancePosByVelocity();
    if (isContactRefreshEnabled != 0) {
        mMainTileContact.ClearDeltaRefreshTopContactWithLine();
    }
    return mVelocity.y < 0;
}

void SlotPlayer::StartAnimationZeroAndClearSpeeds() {
    StartAnm(PLAYER_ANIMATION_WAIT, 1, 0, 0x800, 0);
    mVelocity.y = 0;
    mMoveSpeed = 0;
    mTargetSpeed = 0;
    mVerticalTarget = 0;
}

void SlotPlayer::StartTreeStartAtTargetPosX() {
    StartAnm(PLAYER_ANIMATION_TREE_START, 0, 0, 0x1000, 0);
    mRotation.mAngleX = 0;
    mPos.x = mTargetPos.x;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
}

BOOL SlotPlayer::IsAnimationAtEndWrapper() {
    return IsAnimationAtEnd();
}

void SlotPlayer::StartTreePose() {
    StartAnm(PLAYER_ANIMATION_TREE_POSE, 0, 0, 0x800, 0);
    mVelocity.y = -0x1800;
    mMainTileContact.mPrevPos.mX = 0;
    mMainTileContact.mPrevPos.mY = 0;
    mMainTileContact.mPosDelta.mX = 0;
    mMainTileContact.mPosDelta.mY = 0;
}

BOOL SlotPlayer::AdvanceDropUntilGroundContact() {
    mPos.y = mPos.y + mVelocity.y;
    if ((mMainTileContact.ClearDeltaRefreshTopContactWithLine() & TILE_CONTACT_TOP_MASK) != 0) {
        mVelocity.y = 0;
        return TRUE;
    }
    return FALSE;
}

void SlotPlayer::StartTreeWait() {
    StartAnm(PLAYER_ANIMATION_TREE_WAIT, 0, 0, 0x800, 0);
    mUnk_b60 = 10;
}

BOOL SlotPlayer::AdvanceTreeWaitFacingAngle() {
    if (DecrementSignedHalfwordUnlessZero(&mUnk_b60) == 0 && (mUnk_778 & 0x8000) != 0) {
        if (AdvanceFacingAngleToward(-0x4000, 10) == 0) {
            mUnk_b60 = 10;
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SlotPlayer::DecrementTimer() {
    return DecrementSignedHalfwordUnlessZero(&mUnk_b60) == 0;
}

void SlotPlayer::StartGoalJump() {
    mRotation.mAngleY = 0x4000;
    mUnk_b60 = 0x78;
    mVelocity.y = 0x4800;
    mVerticalAcceleration = -0x400;
    mVerticalTarget = -0x4000;
    mMoveSpeed = 0x2000;
    mTargetSpeed = 0x2000;
    StartAnm(PLAYER_ANIMATION_GOAL_JUMP, 0, 0, 0x800, 0);
    mMainTileContact.mPrevPos.mX = 0;
    mMainTileContact.mPrevPos.mY = 0;
    mMainTileContact.mPosDelta.mX = 0;
    mMainTileContact.mPosDelta.mY = 0;
}

BOOL SlotPlayer::AdvanceGoalJump() {
    ApproachSpeedAndVelocityY();
    AdvancePosByVelocity();
    mContactFlags = 0;
    mSurfaceFlags = 0;
    if ((mMainTileContact.ClearDeltaRefreshTopContactWithLine() & TILE_CONTACT_TOP_MASK) != 0) {
        switch ((s32) mMainTileContact.GetBestTileType()) {
            case 0x1000:
                mContactFlags |= 0x4000;
                break;
            case 0x2000:
                mSurfaceFlags |= 0x20;
                break;
            case 0x9000:
                mContactFlags |= 0x1000000;
                break;
            case 0xe000:
                mSurfaceFlags |= 0x40;
                break;
            case 0xf000:
                mSurfaceFlags |= 0x80;
                break;
        }
        mMoveSpeed = 0;
        mTargetSpeed = 0;
        return TRUE;
    }
    return FALSE;
}

void SlotPlayer::StartGoalJumpEdAnimation() {
    StartAnm(PLAYER_ANIMATION_GOAL_JUMP_ED, 0, 0, 0x1000, 0);
}

BOOL SlotPlayer::IsGoalJumpEdAnimationAtEndWrapper() {
    return IsAnimationAtEnd();
}

BOOL SlotPlayer::AdvanceFacingAngleToZero() {
    return AdvanceFacingAngleToward(0, 10) == 0;
}

void SlotPlayer::StartGoalPutonCap() {
    StartAnm(PLAYER_ANIMATION_GOAL_PUTON_CAP, 0, 0, 0x1000, 0);
    mCharacterModel.mDrawFlags &= ~CHARACTER_MODEL_DRAW_FLAG_CAP;
}

BOOL SlotPlayer::AdvanceGoalPutonCapSecondPart() {
    u32 frame = GetAnimationFrame();
    if (frame > 0x28 && frame < 0x69) {
        mCharacterModel.mDrawFlags |= CHARACTER_MODEL_DRAW_FLAG_CAP;
    } else {
        mCharacterModel.mDrawFlags &= ~CHARACTER_MODEL_DRAW_FLAG_CAP;
    }
    if (mOwnerSlot == gCurrentSlot) {
        if (DoesAnimationReachFrame(0x29) != 0) {
            StartSoundIdStacked(gAnimationSoundIds[mTableSetIndex], NULL);
        }
    }
    return IsAnimationAtEnd();
}

BOOL SlotPlayer::AdvanceGoalPutonCapFirstPart() {
    u32 frame = GetAnimationFrame();
    if (frame > 0x28 && frame < 0x69) {
        mCharacterModel.mDrawFlags |= CHARACTER_MODEL_DRAW_FLAG_CAP;
    } else {
        mCharacterModel.mDrawFlags &= ~CHARACTER_MODEL_DRAW_FLAG_CAP;
    }
    if (mOwnerSlot == gCurrentSlot) {
        if (DoesAnimationReachFrame(0x29) != 0) {
            StartSoundIdStacked(gAnimationSoundIds[mTableSetIndex], NULL);
        }
    }
    if (DoesAnimationReachFrame(0x3b) == 0) {
        return FALSE;
    }
    SetAnimationSpeed(0);
    return TRUE;
}

void SlotPlayer::StartBigGoalAnimationAndSound() {
    StartAnm(PLAYER_ANIMATION_BIG_GOAL, 0, 0, 0x1000, 0);
    StartSoundIdStacked(gAnimationSoundIds[mTableSetIndex], NULL);
}

BOOL SlotPlayer::IsBigGoalAnimationAtEndWrapper() {
    return IsAnimationAtEnd();
}

void SlotPlayer::StartBossKeyGetAnimationAndSound() {
    StartAnm(PLAYER_ANIMATION_BOSS_KEY_GET, 0, 0, 0x1000, 0);
    StartSoundIdStacked(gAnimationSoundIds[mTableSetIndex], NULL);
}

void SlotPlayer::StartJrCrearAnimationAndSound() {
    StartAnm(PLAYER_ANIMATION_JR_CREAR, 0, 0, 0x1000, 0);
    StartSoundIdStacked(gAnimationSoundIds[mTableSetIndex], NULL);
}

void SlotPlayer::StartMFallWaitAnimation() {
    StartAnm(PLAYER_ANIMATION_M_FALL_WAIT, 0, 0, 0x1000, 0);
}

void SlotPlayer::StartMEscortAnimation() {
    StartAnm(PLAYER_ANIMATION_M_ESCORT, 0, 0, 0x1000, 0);
}

BOOL SlotPlayer::AdvanceMEscortAnimation() {
    if ((u32) GetAnimationFrame() < 0x32) {
        mCharacterModel.mDrawFlags &= ~CHARACTER_MODEL_DRAW_FLAG_CAP;
    } else {
        mCharacterModel.mDrawFlags |= CHARACTER_MODEL_DRAW_FLAG_CAP;
    }
    return IsAnimationAtEnd();
}

void SlotPlayer::StartMShyAnimation() {
    StartAnm(PLAYER_ANIMATION_M_SHY, 0, 0, 0x1000, 0);
}

BOOL SlotPlayer::IsMShyAnimationAtEndWrapper() {
    return IsAnimationAtEnd();
}

void SlotPlayer::StartMKissAnimation() {
    StartAnm(PLAYER_ANIMATION_M_KISS, 0, 0, 0x1000, 0);
}

BOOL SlotPlayer::IsMKissAnimationAtEndWrapper() {
    return IsAnimationAtEnd();
}

void SlotPlayer::StartRunOrShellInAnimation(s32 isBlueShell) {
    if (isBlueShell != 0) {
        mDrawScaleFactor = 0xf00;
        StartAnm(PLAYER_ANIMATION_SHELL_IN, 0, 0, 0x1000, 0);
        return;
    }
    s32 speedMagnitude = mMoveSpeed;
    s32 power = mPower;
    if (speedMagnitude < 0) {
        speedMagnitude = -speedMagnitude;
    }
    s32 animationSpeed;
    if (power == 3) {
        if (speedMagnitude < mPowerRecord->mNoRunSpeed) {
            animationSpeed = 0x1000;
        } else {
            animationSpeed = MUL_FIXED12_ROUNDED(speedMagnitude, 0x1400);
            if (animationSpeed < 0x800) {
                animationSpeed = 0x800;
            }
            animationSpeed = animationSpeed >> 2;
            if (animationSpeed < 0x1000) {
                animationSpeed = 0x1000;
            } else {
                animationSpeed = MUL_FIXED12_ROUNDED(animationSpeed, 0x1800);
            }
        }
    } else {
        if (speedMagnitude < mPowerRecord->mNoRunSpeed) {
            animationSpeed = 0x2000;
        } else {
            animationSpeed = MUL_FIXED12_ROUNDED(speedMagnitude, 0x1800);
            if (animationSpeed < 0x800) {
                animationSpeed = 0x800;
            }
        }
    }
    if (power != 3) {
        if (power == 4) {
            animationSpeed = animationSpeed << 1;
        }
    } else {
        StartAnm(PLAYER_ANIMATION_BIG_WALK, 1, 1, animationSpeed, 0);
        return;
    }
    StartAnm(PLAYER_ANIMATION_RUN, 0, 1, animationSpeed, 0);
    StartFootstepSoundBySurface();
}

void SlotPlayer::StartRunToRight(s32 isBlueShell) {
    mFacing = FACING_RIGHT;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mMoveSpeed = 0x1000;
    mTargetSpeed = 0x1000;
    mSpeedPerCall = 0xe0;
    mVerticalAcceleration = -0x580;
    mVerticalTarget = -0x4000;
    StartRunOrShellInAnimation(isBlueShell);
}

BOOL SlotPlayer::AdvanceRunToRight(s32 isBlueShell) {
    ApproachSpeedAndVelocityY();
    AdvancePosByVelocity();
    mContactFlags = 0;
    mSurfaceFlags = 0;
    if ((mMainTileContact.ClearDeltaRefreshTopContactWithLine() & TILE_CONTACT_TOP_MASK) != 0) {
        switch ((s32) mMainTileContact.GetBestTileType()) {
            case 0x1000:
                mContactFlags |= 0x4000;
                break;
            case 0x2000:
                mSurfaceFlags |= 0x20;
                break;
            case 0x9000:
                mContactFlags |= 0x1000000;
                break;
            case 0xe000:
                mSurfaceFlags |= 0x40;
                break;
            case 0xf000:
                mSurfaceFlags |= 0x80;
                break;
        }
    }
    if (mMainTileContact.RefreshSideContactFlags((u32 *) &mMoveSpeed, 0) != 0) {
        mDrawScaleFactor = 0x1000;
        mMoveSpeed = 0;
        mTargetSpeed = 0;
        StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x1000, 0);
        return TRUE;
    }
    if (isBlueShell != 0) {
        mRotation.mAngleY = mRotation.mAngleY + (mMoveSpeed >> 1);
        if (mUnk_b62 != 0) {
            CreatePairEmittersBySpeedSign();
            StartSoundUnlessRunningWithVolume(0x162, &mPos, 0x7f);
        }
    } else {
        ApproachFacingAngle(0);
        StartRunOrShellInAnimation(isBlueShell);
    }
    return FALSE;
}

static inline BOOL IsSwimPaddleOrBigWaitAnimation(SlotPlayer *slotPlayer) {
    switch (slotPlayer->mAnimationIndex) {
        case PLAYER_ANIMATION_SWIM_WAIT:
        case PLAYER_ANIMATION_PADDLE_ONE:
        case PLAYER_ANIMATION_SWIM:
        case PLAYER_ANIMATION_PADDLE_TWO:
        case PLAYER_ANIMATION_PADDLE_CARRY:
        case PLAYER_ANIMATION_BIG_WAIT:
            return TRUE;
        default:
            return FALSE;
    }
}

static inline BOOL IsTinyInBDash(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_TINY;
}

BOOL SlotPlayer::ApproachTargetPosX(s32 distancePerCall) {
    if (mPos.x < mTargetPos.x) {
        mPos.x += distancePerCall;
        if (mPos.x >= mTargetPos.x) {
            mPos.x = mTargetPos.x;
            return TRUE;
        }
        return FALSE;
    } else if (mPos.x > mTargetPos.x) {
        mPos.x -= distancePerCall;
        if (mPos.x <= mTargetPos.x) {
            mPos.x = mTargetPos.x;
            return TRUE;
        }
        return FALSE;
    }
    return TRUE;
}

BOOL SlotPlayer::ApproachTargetPosXWithinRange(s32 distancePerCall, s32 rangeHalfWidth) {
    s32 rangeStart = mTargetPos.x - rangeHalfWidth;
    s32 rangeEnd = mTargetPos.x + rangeHalfWidth;
    if (mPos.x < rangeStart) {
        mPos.x += distancePerCall;
        if (mPos.x >= rangeStart) {
            mPos.x = rangeStart;
            return TRUE;
        }
        return FALSE;
    } else if (mPos.x > rangeEnd) {
        mPos.x -= distancePerCall;
        if (mPos.x <= rangeEnd) {
            mPos.x = rangeEnd;
            return TRUE;
        }
        return FALSE;
    }
    return TRUE;
}

BOOL SlotPlayer::ApproachTargetPosYWithOffset(s32 distancePerCall, s32 heightOffset) {
    s32 targetHeight = mTargetPos.y + heightOffset;
    if (mPos.y < targetHeight) {
        mPos.y += distancePerCall;
        if (mPos.y >= targetHeight) {
            mPos.y = targetHeight;
            return TRUE;
        }
        return FALSE;
    } else if (mPos.y > targetHeight) {
        mPos.y -= distancePerCall;
        if (mPos.y <= targetHeight) {
            mPos.y = targetHeight;
            return TRUE;
        }
        return FALSE;
    }
    return TRUE;
}

void SlotPlayer::StartMoveToFirstPathPoint() {
    u8 isReversed = gIsSlotPathReversed[mOwnerSlot];
    u8 pathId = gSlotPathIds[mOwnerSlot];
    PlaneVector offsetToPoint;
    Path *path = FindPathById(pathId);
    mUnk_b60 = isReversed == 1 ? (s16) (path->mPointCount - 2) : 1;
    PathPoint *point = (PathPoint *) gCourseTables[11] + (path->mFirstPointIndex + mUnk_b60);
    offsetToPoint.mX = (point->mX << 12) - mPos.x;
    offsetToPoint.mY = (-point->mY << 12) - mPos.y;
    s32 distance = ComputeLength(offsetToPoint) & -0x1000;
    mUnk_b62 = distance >> 13;
    s32 stepVertical = FX_Div(offsetToPoint.mY, distance) << 1;
    mPathVelocity.mX = FX_Div(offsetToPoint.mX, distance) << 1;
    mPathVelocity.mY = stepVertical;
}

BOOL SlotPlayer::FollowPath(u16 *pointBitsOut) {
    u8 pathId = gSlotPathIds[mOwnerSlot];
    u8 isReversed = gIsSlotPathReversed[mOwnerSlot];
    Path *path = FindPathById(pathId);
    PlaneVector offsetToNext;
    PathPoint *point = (PathPoint *) gCourseTables[11] + (path->mFirstPointIndex + mUnk_b60);
    *pointBitsOut = point->mBits;
    mUnk_b62 = mUnk_b62 - 1;
    if (mUnk_b62 < 0) {
        mPos.x = point->mX << 12;
        mPos.y = -point->mY << 12;
        if (isReversed == 1) {
            mUnk_b60 = mUnk_b60 - 1;
            if (mUnk_b60 < 0) {
                return TRUE;
            }
        } else {
            mUnk_b60 = mUnk_b60 + 1;
            if (mUnk_b60 >= path->mPointCount) {
                return TRUE;
            }
        }
        PathPoint *nextPoint = (PathPoint *) gCourseTables[11] + (path->mFirstPointIndex + mUnk_b60);
        *pointBitsOut = nextPoint->mBits;
        offsetToNext.mX = (nextPoint->mX << 12) - mPos.x;
        offsetToNext.mY = (-nextPoint->mY << 12) - mPos.y;
        s32 distance = ComputeLength(offsetToNext) & -0x1000;
        mUnk_b62 = distance >> 13;
        s32 stepVertical = FX_Div(offsetToNext.mY, distance) << 1;
        mPathVelocity.mX = FX_Div(offsetToNext.mX, distance) << 1;
        mPathVelocity.mY = stepVertical;
    } else {
        mPos.x += mPathVelocity.mX;
        mPos.y += mPathVelocity.mY;
    }
    return FALSE;
}

void SlotPlayer::StartDeadPose() {
    StartAnm(PLAYER_ANIMATION_DEAD_POSE, 0, 0, 0x1000, 0);
    mMoveSpeed = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0;
    mRotation.mAngleZ = 0;
    mPos.y += 0x2000;
    mPos.z = 0x180000;
    mCharacterModel.mDrawFlags |= CHARACTER_MODEL_DRAW_FLAG_PART_INDEX_HIGH;
    mVerticalTarget = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mVerticalAcceleration = 0;
}

BOOL SlotPlayer::NopAlwaysTrue() {
    return TRUE;
}

void SlotPlayer::StartDeathRise(s32 useFireJump) {
    if (useFireJump == 1) {
        StartAnm(PLAYER_ANIMATION_FIREJMP, 0, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0x3400;
        mVelocity.z = 0;
        mVerticalTarget = -0x4000;
    } else if (mPos.y + 0x20000 <= mSurfacePosY) {
        StartAnm(PLAYER_ANIMATION_SWIM_DEAD, 0, 0, 0x1000, 0);
        mVelocity.x = 0;
        mVelocity.y = 0x3000;
        mVelocity.z = 0;
        mVerticalTarget = -0x1000;
    } else {
        StartAnm(PLAYER_ANIMATION_DEAD, 0, 0, 0x1800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0x3400;
        mVelocity.z = 0;
        mVerticalTarget = -0x4000;
    }
    mCharacterModel.mDrawFlags |= CHARACTER_MODEL_DRAW_FLAG_PART_INDEX_HIGH;
    mVerticalAcceleration = -0x200;
    mUnk_b60 = 0x4d;
}

BOOL SlotPlayer::AdvanceDeathRiseAndFall() {
    if (mVelocity.y > 0x2800) {
        mVerticalAcceleration = -0x100;
    } else if (mVelocity.y > 0x800) {
        mVerticalAcceleration = -0x400;
    } else if (mVelocity.y > -0x800) {
        mVerticalAcceleration = -0xc0;
    } else {
        mVerticalAcceleration = -0x580;
    }
    mPos.y = mPos.y + mVelocity.y;
    ApproachTargetVelocityY();
    return DecrementSignedHalfwordUnlessZero(&mUnk_b60) == 0;
}

void SlotPlayer::StartFindAnimation() {
    StartAnm(PLAYER_ANIMATION_FIND, 0, 0, 0x1000, 0);
    mVerticalAcceleration = 0;
    mMoveSpeed = 0;
    mSurfaceVelocity.x = 0;
    mSurfaceVelocity.y = 0;
    mSurfaceVelocity.z = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
}

void SlotPlayer::StartFindLoopAnimation() {
    StartAnm(PLAYER_ANIMATION_FIND_LOOP, 0, 0, 0x1000, 0);
    mVerticalAcceleration = 0;
    mMoveSpeed = 0;
    mSurfaceVelocity.x = 0;
    mSurfaceVelocity.y = 0;
    mSurfaceVelocity.z = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
}

void SlotPlayer::StartFindSurpriseAnimation() {
    StartAnm(PLAYER_ANIMATION_FIND_SURPRISE, 0, 0, 0x1000, 0);
    mVerticalAcceleration = 0;
    mMoveSpeed = 0;
    mSurfaceVelocity.x = 0;
    mSurfaceVelocity.y = 0;
    mSurfaceVelocity.z = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
}

void SlotPlayer::StartBDashAnimation() {
    s32 speedMagnitude = mMoveSpeed < 0 ? -mMoveSpeed : mMoveSpeed;
    s32 animationSpeed;
    if (speedMagnitude < mPowerRecord->mNoRunSpeed) {
        animationSpeed = 0x2000;
    } else {
        animationSpeed = MUL_FIXED12_ROUNDED(speedMagnitude, 0x1800);
        if (animationSpeed < 0x800) {
            animationSpeed = 0x800;
        }
    }
    if (IsTinyInBDash(this) != 0) {
        animationSpeed = animationSpeed << 1;
    }
    StartAnm(PLAYER_ANIMATION_B_DASH, 0, 0, animationSpeed, 0);
    StartFootstepSoundBySurface();
}

void SlotPlayer::StartBDashToRight() {
    mFacing = FACING_RIGHT;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mMoveSpeed = 0x2000;
    mTargetSpeed = 0x2000;
    mSpeedPerCall = 0xe0;
    mVerticalAcceleration = -0x580;
    mVerticalTarget = -0x4000;
    StartBDashAnimation();
    if (IsTinyInBDash(this) == 0) {
        mTopBoundsFirst = -0x8000;
        mTopBoundsSecond = 0x7000;
    }
}

BOOL SlotPlayer::AdvanceBDashToRight() {
    ApproachFacingAngle(0);
    ApproachSpeedAndVelocityY();
    AdvancePosByVelocity();
    mContactFlags = 0;
    mSurfaceFlags = 0;
    if ((mMainTileContact.ClearDeltaRefreshTopContactWithLine() & TILE_CONTACT_TOP_MASK) != 0) {
        switch ((s32) mMainTileContact.GetBestTileType()) {
            case 0x1000:
                mContactFlags |= 0x4000;
                break;
            case 0x2000:
                mSurfaceFlags |= 0x20;
                break;
            case 0x9000:
                mContactFlags |= 0x1000000;
                break;
            case 0xe000:
                mSurfaceFlags |= 0x40;
                break;
            case 0xf000:
                mSurfaceFlags |= 0x80;
                break;
        }
        mMoveSpeed = 0x2000;
        mTargetSpeed = 0x2000;
    } else if (IsTinyInBDash(this) != 0) {
        mMoveSpeed = 0;
        mTargetSpeed = 0;
    }
    StartBDashAnimation();
    return FALSE;
}

BOOL SlotPlayer::AdvanceLowerAndMoveToTargetX() {
    mPos.y -= 0x2000;
    mMainTileContact.ClearDeltaRefreshTopContactWithLine();
    s32 targetX = gMoveTargetPos[0];
    if (mPos.x > targetX) {
        mPos.x -= 0x1000;
        s32 targetXAfterLeft = gMoveTargetPos[0];
        if (mPos.x <= targetXAfterLeft) {
            mPos.x = targetXAfterLeft;
            return TRUE;
        }
    } else if (mPos.x < targetX) {
        mPos.x += 0x1000;
        s32 targetXAfterRight = gMoveTargetPos[0];
        if (mPos.x >= targetXAfterRight) {
            mPos.x = targetXAfterRight;
            return TRUE;
        }
    } else {
        return TRUE;
    }
    return FALSE;
}

void SlotPlayer::StartBigWalkAnimation(s32 animationSpeed) {
    StartAnm(PLAYER_ANIMATION_BIG_WALK, IsSwimPaddleOrBigWaitAnimation(this), 1, animationSpeed, 0);
}

void SlotPlayer::StartBigWalkOrBigWaitAnimation(s32 blendFlag, s32 animationSpeed) {
    if ((IsRightKeyDown() != 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_X_BLOCKED) == 0) ||
        (IsLeftKeyDown() != 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_X_BLOCKED) == 0)) {
        if (mAnimationIndex != PLAYER_ANIMATION_BIG_WALK) {
            StartBigWalkAnimation(animationSpeed);
        } else {
            SetAnimationSpeed(animationSpeed);
        }
    } else {
        StartAnm(PLAYER_ANIMATION_BIG_WAIT, blendFlag, 0, 0x1000, 0);
    }
}

void SlotPlayer::StartWalkRunOrWaitAnimation(s32 blendFlag, s32 animationSpeed) {
    if ((IsRightKeyDown() != 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_X_BLOCKED) == 0) ||
        (IsLeftKeyDown() != 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_X_BLOCKED) == 0)) {
        if ((mUnk_77c & PLAYER_FLAG_CARRYING) != 0) {
            mUnk_bae = 1;
            if (mAnimationIndex != PLAYER_ANIMATION_CARRY_WALK) {
                StartAnm(PLAYER_ANIMATION_CARRY_WALK, 0, 1, animationSpeed >> 1, 0);
            } else {
                SetAnimationSpeed(animationSpeed >> 1);
            }
        } else if ((mContactFlags & 0x800000) != 0) {
            if (mAnimationIndex != PLAYER_ANIMATION_ROPE_WALK) {
                StartAnm(PLAYER_ANIMATION_ROPE_WALK, 0, 0, animationSpeed, 0);
            } else {
                SetAnimationSpeed(animationSpeed);
            }
        } else if ((mContactFlags & 0x4000) != 0) {
            if (mAnimationIndex != PLAYER_ANIMATION_RUN) {
                StartAnm(PLAYER_ANIMATION_RUN, blendFlag, 0, animationSpeed, 0);
            } else {
                SetAnimationSpeed(animationSpeed);
            }
        } else if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
            if (mAnimationIndex != PLAYER_ANIMATION_SWIM_WALK) {
                StartAnm(PLAYER_ANIMATION_SWIM_WALK, 1, 0, animationSpeed, 0);
            } else {
                SetAnimationSpeed(animationSpeed);
            }
        } else {
            if (mAnimationIndex != PLAYER_ANIMATION_RUN) {
                StartAnm(PLAYER_ANIMATION_RUN, blendFlag, 0, animationSpeed, 0);
            } else {
                SetAnimationSpeed(animationSpeed);
            }
        }
    } else {
        if ((mUnk_77c & PLAYER_FLAG_CARRYING) != 0) {
            if ((mUnk_778 & 0x100) != 0) {
                mUnk_bae = 1;
            }
            StartAnm(PLAYER_ANIMATION_CARRY_WAIT, 0, 0, 0x800, 0);
        } else if ((mContactFlags & 0x800000) != 0) {
            if (mUnk_b50 < 100) {
                if (mAnimationIndex == PLAYER_ANIMATION_ROPE_WAIT) {
                    blendFlag = 1;
                }
                if (mAnimationIndex == PLAYER_ANIMATION_ROPE_WAIT_TWO) {
                    return;
                }
                StartSoundStacked(gRopeWaitTwoSoundIds[mTableSetIndex], &mPos);
                StartAnm(PLAYER_ANIMATION_ROPE_WAIT_TWO, blendFlag, 0, 0x1000, 0);
            } else {
                if (mAnimationIndex == PLAYER_ANIMATION_ROPE_WAIT) {
                    return;
                }
                StartAnm(PLAYER_ANIMATION_ROPE_WAIT, blendFlag, 0, 0x1000, 0);
            }
        } else if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
            StartAnm(PLAYER_ANIMATION_SWIM_STANDING, 1, 0, 0x1000, 0);
        } else {
            StartAnm(PLAYER_ANIMATION_WAIT, blendFlag, 0, 0x1000, 0);
        }
    }
}

void SlotPlayer::RefreshMoveAnimation(s32 blendFlag, s32 chooseByKeysWhenStopped) {
    if (mAnimationIndex == PLAYER_ANIMATION_SQUAT_START) {
        if (IsAnimationAtEnd() == 0) {
            return;
        }
    }
    s32 giantAnimationSpeed;
    s32 scaledSpeed;
    s32 animationSpeed;
    s32 absoluteSpeed = mMoveSpeed < 0 ? -mMoveSpeed : mMoveSpeed;
    if (mPower == SLOT_PLAYER_STATE_POWER_GIANT) {
        if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
            if (absoluteSpeed < 0x400) {
                giantAnimationSpeed = 0x400;
            } else if (absoluteSpeed > 0x800) {
                giantAnimationSpeed = 0x800;
            } else {
                giantAnimationSpeed = absoluteSpeed;
            }
        } else if (absoluteSpeed < mPowerRecord->mNoRunSpeed) {
            giantAnimationSpeed = 0x1000;
        } else {
            scaledSpeed = MUL_FIXED12_ROUNDED(absoluteSpeed, 0x1400);
            if (scaledSpeed < 0x800) {
                scaledSpeed = 0x800;
            }
            scaledSpeed >>= 2;
            if (scaledSpeed < 0x1000) {
                giantAnimationSpeed = 0x1000;
            } else {
                giantAnimationSpeed = MUL_FIXED12_ROUNDED(scaledSpeed, 0x1800);
            }
        }
        if (absoluteSpeed == 0) {
            StartBigWalkOrBigWaitAnimation(blendFlag, giantAnimationSpeed);
        } else if ((mContactFlags & 0x4000) != 0 &&
                   (mDownBits & (SLOT_PLAYER_STATE_KEY_LEFT | SLOT_PLAYER_STATE_KEY_RIGHT)) == 0) {
            StartBigWalkOrBigWaitAnimation(blendFlag, giantAnimationSpeed);
            mUnk_780 |= 0x10000000;
        } else if (mAnimationIndex != PLAYER_ANIMATION_BIG_WALK) {
            StartBigWalkAnimation(giantAnimationSpeed);
        } else {
            SetAnimationSpeed(giantAnimationSpeed);
        }
        if (DoesAnimationReachListedFrame() != 0) {
            u32 contactFlags = mContactFlags;
            if ((contactFlags & 0x400000) != 0 &&
                (contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) == 0) {
                StartSoundStacked(0x164, &mPos);
            } else {
                StartSoundStacked(0x15b, &mPos);
            }
        }
    } else {
        if (mSpeedTableIndex == 1) {
            animationSpeed = MUL_FIXED12_ROUNDED(absoluteSpeed, 0x800);
            animationSpeed = animationSpeed > 0x1000 ? 0x1000 : animationSpeed;
        } else if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
            if (mTargetSpeed != 0 && ((mMoveSpeed ^ mTargetSpeed) & 0x80000000) != 0) {
                animationSpeed = absoluteSpeed + 0x700;
                if (animationSpeed < 0x1000) {
                    animationSpeed = 0x1000;
                } else if (animationSpeed > 0x2000) {
                    animationSpeed = 0x2000;
                }
            } else {
                animationSpeed = 0x1000;
            }
        } else {
            if ((mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_SPEED_POSITIVE_MOVE) != 0 && mMoveSpeed > 0) {
                animationSpeed = MUL_FIXED12_ROUNDED(absoluteSpeed, 0x2800);
                if (animationSpeed < 0x2000) {
                    animationSpeed = 0x2000;
                } else if (animationSpeed > 0x5000) {
                    animationSpeed = 0x5000;
                }
            } else if ((mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_SPEED_NEGATIVE_MOVE) != 0 && mMoveSpeed < 0) {
                animationSpeed = MUL_FIXED12_ROUNDED(absoluteSpeed, 0x2800);
                if (animationSpeed < 0x2000) {
                    animationSpeed = 0x2000;
                } else if (animationSpeed > 0x5000) {
                    animationSpeed = 0x5000;
                }
            } else if (absoluteSpeed <= mPowerRecord->mNoRunSpeed) {
                animationSpeed = MUL_FIXED12_ROUNDED(absoluteSpeed, 0x2800);
                animationSpeed = animationSpeed < 0x2000 ? 0x2000 : animationSpeed;
            } else {
                animationSpeed = MUL_FIXED12_ROUNDED(absoluteSpeed, 0x1800);
                animationSpeed = animationSpeed < 0x800 ? 0x800 : animationSpeed;
            }
        }
        if (mMainTileContact.HasSlopeContactWithSlopeClass() != 0) {
            if (mMainTileContact.IsUphillToward(mFacing) != 0) {
                if (((mMoveSpeed ^ gSideSigns[mFacing]) & 0x80000000) == 0) {
                    animationSpeed <<= 1;
                    animationSpeed = animationSpeed > 0x4000 ? 0x4000 : animationSpeed;
                }
            }
        }
        if ((mContactFlags & 0x4000) != 0 && absoluteSpeed < mPowerRecord->mUnk_08) {
            animationSpeed <<= 3;
            animationSpeed = animationSpeed > 0x4000 ? 0x4000 : animationSpeed;
        }
        if (chooseByKeysWhenStopped != 0 && absoluteSpeed == 0) {
            StartWalkRunOrWaitAnimation(blendFlag, animationSpeed);
        } else if ((mContactFlags & 0x4000) != 0 &&
                   (mDownBits & (SLOT_PLAYER_STATE_KEY_LEFT | SLOT_PLAYER_STATE_KEY_RIGHT)) == 0) {
            StartWalkRunOrWaitAnimation(blendFlag, animationSpeed);
            mUnk_780 |= 0x10000000;
        } else if ((mUnk_77c & PLAYER_FLAG_CARRYING) != 0) {
            mUnk_bae = 1;
            if (mAnimationIndex != PLAYER_ANIMATION_CARRY_WALK) {
                StartAnm(PLAYER_ANIMATION_CARRY_WALK, 0, 0, animationSpeed, 0);
            } else {
                SetAnimationSpeed(animationSpeed);
            }
        } else if ((mContactFlags & 0x800000) != 0) {
            if (mAnimationIndex != PLAYER_ANIMATION_ROPE_WALK) {
                StartAnm(PLAYER_ANIMATION_ROPE_WALK, 0, 0, animationSpeed, 0);
            } else {
                SetAnimationSpeed(animationSpeed);
            }
        } else if (mSpeedTableIndex == 1) {
            if (mAnimationIndex != PLAYER_ANIMATION_ZERO_G_WALK) {
                StartAnm(PLAYER_ANIMATION_ZERO_G_WALK, 0, 0, animationSpeed, 0);
            } else {
                SetAnimationSpeed(animationSpeed);
            }
        } else if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
            if (mAnimationIndex != PLAYER_ANIMATION_SWIM_WALK) {
                StartAnm(PLAYER_ANIMATION_SWIM_WALK, 1, 0, animationSpeed, 0);
            } else {
                SetAnimationSpeed(animationSpeed);
            }
        } else if (((mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_SPEED_POSITIVE_MOVE) != 0 && mMoveSpeed > 0) ||
                   ((mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_SPEED_NEGATIVE_MOVE) != 0 && mMoveSpeed < 0)) {
            if (mAnimationIndex != PLAYER_ANIMATION_RUN) {
                StartAnm(PLAYER_ANIMATION_RUN, blendFlag, 0, animationSpeed, 0);
            } else {
                SetAnimationSpeed(animationSpeed);
            }
        } else if (absoluteSpeed <= mPowerRecord->mNoRunSpeed) {
            if (mAnimationIndex != PLAYER_ANIMATION_RUN) {
                StartAnm(PLAYER_ANIMATION_RUN, blendFlag, 0, animationSpeed, 0);
            } else {
                SetAnimationSpeed(animationSpeed);
            }
        } else if (absoluteSpeed < mPowerRecord->mRunSpeed) {
            if (mAnimationIndex != PLAYER_ANIMATION_B_DASH) {
                StartAnm(PLAYER_ANIMATION_B_DASH, blendFlag, 0, animationSpeed, 0);
            } else {
                SetAnimationSpeed(animationSpeed);
            }
        } else if (mAnimationIndex != PLAYER_ANIMATION_B_DASH_TWO) {
            StartAnm(PLAYER_ANIMATION_B_DASH_TWO, blendFlag, 0, animationSpeed, 0);
        } else {
            SetAnimationSpeed(animationSpeed);
        }
        if (DoesAnimationReachListedFrame() != 0) {
            u8 soundVolume;
            if (absoluteSpeed <= mPowerRecord->mNoRunSpeed) {
                soundVolume = 0;
            } else {
                soundVolume = (MUL_FIXED12_ROUNDED(absoluteSpeed - mPowerRecord->mNoRunSpeed, 0x3000) >> 8) & 0xff;
                if (soundVolume > 0x7f) {
                    soundVolume = 0x7f;
                }
            }
            u32 soundContactFlags = mContactFlags;
            if ((soundContactFlags & 0x400000) != 0 &&
                (soundContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) == 0) {
                StartSoundStacked(0x15c, &mPos);
            } else if ((mSurfaceFlags & 0x20) != 0) {
                StartSoundStackedWithVolume(0x157, &mPos, soundVolume);
            } else if ((mSurfaceFlags & 0x40) != 0 || (mPrevContactFlags & 0x10000) != 0) {
                StartSoundStackedWithVolume(0x156, &mPos, soundVolume);
            } else {
                StartSoundStackedWithVolume(0x155, &mPos, soundVolume);
            }
            if ((mContactFlags & 0x4000) != 0 && ((mMoveSpeed ^ mTargetSpeed) & 0x80000000) != 0) {
                if (DoesAnimationReachListedFrame() != 0) {
                    StartSoundStacked(0x161, &mPos);
                }
            }
        }
    }
    if (absoluteSpeed > mPowerRecord->mNoRunSpeed) {
        mUnk_77c |= 0x800;
    }
}

static inline BOOL IsRopeWalkAnimation(SlotPlayer *slotPlayer) {
    return slotPlayer->mAnimationIndex == PLAYER_ANIMATION_ROPE_WALK;
}

static inline BOOL func_ov010_02115c30_inline(SlotPlayer *slotPlayer) {
    return slotPlayer->mUnk_bb0 == 1;
}

void SlotPlayer::RefreshMoveAnimationResettingFrame(s32 blendFlag) {
    switch (mAnimationIndex) {
        case PLAYER_ANIMATION_WAIT:
        case PLAYER_ANIMATION_SQUAT_START:
        case PLAYER_ANIMATION_ROPE_WAIT:
        case PLAYER_ANIMATION_SWIM_STANDING:
        case PLAYER_ANIMATION_ROPE_WAIT_TWO:
        case PLAYER_ANIMATION_BIG_WAIT:
            break;
        case PLAYER_ANIMATION_WALK:
        case PLAYER_ANIMATION_RUN:
        case PLAYER_ANIMATION_CARRY_WALK:
        case PLAYER_ANIMATION_ROPE_WALK:
        case PLAYER_ANIMATION_SWIM_WALK:
            if ((mDownBits & (SLOT_PLAYER_STATE_KEY_LEFT | SLOT_PLAYER_STATE_KEY_RIGHT)) != 0) {
                break;
            }
        default:
            SetAnimationFrame(0);
            break;
    }
    RefreshMoveAnimation(blendFlag, 1);
}

void SlotPlayer::AdvanceRotationAndRefreshFacing() {
    mPos.x = mDrivenPosX;
    mRotation.mAngleY = mRotation.mAngleY + mDrivenAnglePerCall;
    if (mRotation.mAngleY > -0x5800 && mRotation.mAngleY < -0x2800) {
        mFacing = FACING_LEFT;
        return;
    }
    if (mRotation.mAngleY > 0x2800 && mRotation.mAngleY < 0x5800) {
        mFacing = FACING_RIGHT;
    }
}

BOOL SlotPlayer::AdvanceFacingWhenStopped(s32 useFixedTable) {
    if (mMoveSpeed == 0) {
        if ((mUnk_77c & 0x4000) != 0) {
            AdvanceRotationAndRefreshFacing();
        } else {
            return ApproachFacingAngle(useFixedTable);
        }
    }
    return TRUE;
}

void SlotPlayer::EnterGroundStepBySpeed(s32 blendFlag) {
    if (mMoveSpeed != 0) {
        EnterGroundMovingStep();
    } else {
        EnterGroundStoppedStep();
    }
    RefreshMoveAnimationResettingFrame(blendFlag);
}

void SlotPlayer::EnterGroundStoppedStep() {
    mCurrentFuncStep = SLOT_PLAYER_GROUND_STEP_STOPPED;
    mUnk_b50 = 150;
    mFlagClearTimer = 8;
    if (mAnimationIndex == PLAYER_ANIMATION_ROPE_WAIT_TWO) {
        StopSoundById(gRopeWaitTwoSoundIds[mTableSetIndex]);
    }
}

void SlotPlayer::AdvanceGroundStopped() {
    if ((mUnk_77c & 0x100) != 0 && mMoveSpeed == 0) {
        mUnk_77c |= 0x200;
    }
    if (mMoveSpeed != 0) {
        RefreshMoveAnimation(1, 0);
        EnterGroundMovingStep();
        return;
    }
    if ((mUnk_77c & PLAYER_FLAG_CARRYING) != 0) {
        if ((mUnk_778 & 0x100) != 0) {
            mUnk_bae = 1;
        }
        if (mAnimationIndex != PLAYER_ANIMATION_CARRY_WAIT) {
            StartAnm(PLAYER_ANIMATION_CARRY_WAIT, 0, 0, 0x800, 0);
        }
    } else {
        RefreshMoveAnimationResettingFrame(0);
    }
    AdvanceFacingWhenStopped(0);
    if (DecrementSignedHalfwordUnlessZero(&mUnk_b50) == 0) {
        mLineAttachTimer = 8;
    }
    if (DecrementSignedHalfwordUnlessZero(&mFlagClearTimer) == 0) {
        mUnk_780 &= ~0x400000;
    }
}

void SlotPlayer::EnterGroundMovingStep() {
    mCurrentFuncStep = SLOT_PLAYER_GROUND_STEP_MOVING;
}

BOOL SlotPlayer::AdvanceGroundMoving() {
    FlagTinyOutsideWater();
    ApproachFacingAngle(0);
    RefreshMoveAnimation(1, 0);
    CreateEmittersByContactAndSurface();
    switch (mPower) {
        case SLOT_PLAYER_STATE_POWER_GIANT:
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                if (DoesAnimationReachFrame(5) != 0 || DoesAnimationReachFrame(0x19) != 0) {
                    StartShakeOnSlotAndMatchingOther(0, mContainingRectId, mOwnerSlot);
                }
            }
            break;
        case SLOT_PLAYER_STATE_POWER_BLUE_SHELL: {
            s32 absoluteSpeed = mMoveSpeed < 0 ? -mMoveSpeed : mMoveSpeed;
            if (absoluteSpeed >= 0x2c00) {
                UnlinkObjectIfLinked();
                SetCurrentFunc(GetAdvanceBlueShellSlideFromAdvanceGroundMoving(), 0);
                return TRUE;
            }
            break;
        }
    }
    if ((GetHorizontalDownBits() == 0 || (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_X_MOTION_BLOCKED) != 0) &&
        mMoveSpeed == 0) {
        EnterGroundStoppedStep();
        RefreshMoveAnimationResettingFrame(1);
    }
    return FALSE;
}

void SlotPlayer::AdvanceFacingThenGroundStep() {
    if (func_ov010_02115c30_inline(this) != 0) {
        return;
    }
    mRotation.mAngleY = ComputeFacingAngle(mFacing);
    EnterGroundStepBySpeed(0);
}

void SlotPlayer::AdvanceAnimationWithRopeWalkSound() {
    AdvanceAnimation();
    GetAnimationFrame();
    if (IsRopeWalkAnimation(this) != 0) {
        if (DoesAnimationReachFrame(0x11) != 0 || DoesAnimationReachFrame(0x2b) != 0) {
            StartSoundStacked(1, &mPos);
        }
    }
}

BOOL SlotPlayer::AdvanceGroundMove(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            if (funcArgument != 0) {
                EnterGroundStepBySpeed(*(s32 *) funcArgument);
            } else {
                EnterGroundStepBySpeed(0);
            }
            mUnk_780 |= 2;
            mUnk_780 |= 0x80;
            break;
        case -1:
            mUnk_780 &= ~2;
            mUnk_780 &= ~0x80;
            if (mAnimationIndex == PLAYER_ANIMATION_ROPE_WAIT_TWO) {
                StopSoundById(gRopeWaitTwoSoundIds[mTableSetIndex]);
            }
            break;
        default:
            if (TryStartCarryThrow() != 0) {
                return TRUE;
            }
            if (TryStartTransitionFromGround() != 0) {
                return TRUE;
            }
            switch (mCurrentFuncStep) {
                case SLOT_PLAYER_GROUND_STEP_STOPPED:
                    AdvanceGroundStopped();
                    break;
                case SLOT_PLAYER_GROUND_STEP_MOVING:
                    if (AdvanceGroundMoving() != 0) {
                        return TRUE;
                    }
                    break;
                case SLOT_PLAYER_GROUND_STEP_FACING:
                    AdvanceFacingThenGroundStep();
                    break;
            }
            AdvanceAnimationWithRopeWalkSound();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceSlopeRotation(s32 funcArgument) {
    PlaneVector rotatedOffset;
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep = mCurrentFuncStep + 1;
            mUnk_77c |= 2;
            mIsContactRefreshEnabled = 0;
            mUnk_b14 = mPos.x + mCenterOffset.x;
            mStartCenterY = mPos.y + mCenterOffset.y;
            mNegatedCenterOffsetX = -mCenterOffset.x;
            mNegatedCenterOffsetY = -mCenterOffset.y;
            mUnk_b50 = mSlopeTiltAngle;
            break;
        case -1:
            mUnk_77c &= ~2;
            mIsContactRefreshEnabled = 1;
            break;
        default: {
            mSpeedPerCall = 0;
            mMoveSpeed = 0;
            mVelocity.y = 0;
            rotatedOffset =
                ComputeRotatedPair(mNegatedCenterOffsetX, mNegatedCenterOffsetY, mSlopeTiltAngle - mUnk_b50);
            mPos.x = mUnk_b14 + rotatedOffset.mX;
            mPos.y = mStartCenterY + rotatedOffset.mY;
            if (mSlopeTiltAngle == 0) {
                SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceSlopeRotation(), 0);
                return TRUE;
            }
            break;
        }
    }
    return TRUE;
}

static inline BOOL IsGiantInJump(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

static inline BOOL IsTinyInJump(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_TINY;
}

void SlotPlayer::StartSoundAtAnimationFrameOne() {
    if (DoesAnimationReachFrame(1) != 0) {
        StartSoundStacked(0x11b, &mPos);
    }
}

void SlotPlayer::StartWallAnimationBySpeedSign() {
    s32 startFrameKind;
    s32 blendFlag;
    s32 animationSpeed;
    s32 moveSpeed = mMoveSpeed;
    startFrameKind = 1;
    blendFlag = 0;
    animationSpeed = gWallAnimationSpeeds[((moveSpeed < 0 ? -moveSpeed : moveSpeed) >> 8) & 0x1f];
    if (moveSpeed != 0) {
        switch (mPower) {
            case SLOT_PLAYER_STATE_POWER_GIANT: {
                s32 *nodeThreeTranslation = &mCharacterModel.mNodeMatrices[3].mRows[3].x;
                Vector emitterPos;
                emitterPos.x = mCharacterModel.mNodeMatrices[3].mRows[3].x;
                emitterPos.y = nodeThreeTranslation[1];
                emitterPos.z = nodeThreeTranslation[2];
                mWallFirstEmitterHandle =
                    KeepOrAddEmitterEntry(mWallFirstEmitterHandle, 0x94, emitterPos, NULL, NULL, NULL, NULL);
                emitterPos.x = mCharacterModel.mNodeMatrices[2].mRows[3].x;
                Vec3 *nodeTwoTranslation = &mCharacterModel.mNodeMatrices[2].mRows[3];
                emitterPos.y = nodeTwoTranslation->y;
                emitterPos.z = nodeTwoTranslation->z;
                mWallSecondEmitterHandle =
                    KeepOrAddEmitterEntry(mWallSecondEmitterHandle, 0x94, emitterPos, NULL, NULL, NULL, NULL);
                break;
            }
            case SLOT_PLAYER_STATE_POWER_TINY:
                break;
            default:
                mHangWallEmitterHandle =
                    KeepOrAddEmitterEntry(mHangWallEmitterHandle, 0x10d, mPos, NULL, NULL, NULL, NULL);
                break;
        }
    }
    if (moveSpeed > 0) {
        moveSpeed = 0;
        if (mAnimationIndex != PLAYER_ANIMATION_WALL_WALK_L) {
            startFrameKind = 0;
            blendFlag = 1;
        }
        StartAnm(PLAYER_ANIMATION_WALL_WALK_L, blendFlag, startFrameKind, animationSpeed, moveSpeed);
        StartSoundAtAnimationFrameOne();
    } else if (moveSpeed < 0) {
        moveSpeed = 0;
        if (mAnimationIndex != PLAYER_ANIMATION_WALL_WALK_R) {
            startFrameKind = 0;
            blendFlag = 1;
        }
        StartAnm(PLAYER_ANIMATION_WALL_WALK_R, blendFlag, startFrameKind, animationSpeed, moveSpeed);
        StartSoundAtAnimationFrameOne();
    } else {
        if (mAnimationIndex != PLAYER_ANIMATION_WALL_WAIT) {
            startFrameKind = 0;
            blendFlag = 1;
        }
        moveSpeed = 0;
        StartAnm(PLAYER_ANIMATION_WALL_WAIT, blendFlag, startFrameKind, 0x800, moveSpeed);
    }
}

BOOL SlotPlayer::AdvanceWallWalk(s32 handlerArgument) {
    switch (mCurrentFuncStep) {
        case 0: {
            mCurrentFuncStep++;
            UnlinkObjectIfLinked();
            SetAnimationFrame(0);
            mUnk_b50 = 0;
            StartWallAnimationBySpeedSign();
            mRotation.mAngleY = 0;
            AdvanceTargetSpeedScaledByInput();
            s32 currentSpeed;
            s32 targetSpeed = mTargetSpeed;
            currentSpeed = mMoveSpeed;
            if (((currentSpeed ^ targetSpeed) & 0x80000000) != 0) {
                if (currentSpeed < 0 && currentSpeed < -0x1400) {
                    mMoveSpeed = -0x1400;
                } else if (currentSpeed > 0 && currentSpeed > 0x1400) {
                    mMoveSpeed = 0x1400;
                }
            } else if (targetSpeed == 0) {
                mMoveSpeed = targetSpeed;
            } else if (targetSpeed < 0 && currentSpeed < targetSpeed) {
                mMoveSpeed = targetSpeed;
            } else if (targetSpeed > 0 && currentSpeed > targetSpeed) {
                mMoveSpeed = targetSpeed;
            }
            SetTargetSpeedFunc(GetAdvanceTargetSpeedScaledByInputFromAdvanceWallWalk());
            break;
        }
        case -1:
            break;
        default:
            if ((mContactFlags & 0x1000000) == 0) {
                SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceWallWalk(), 0);
                return TRUE;
            }
            if (IsDownKeyDown() != 0) {
                StartSoundStacked(gWallWalkDownSoundIds[mTableSetIndex], &mPos);
                SetCurrentFunc(GetAdvanceHangFromAdvanceWallWalk(), 0);
                return TRUE;
            }
            if (IsJumpKeyPressed() != 0) {
                JumpStartParams funcArgument(0x3008, 1, 1, 0, 6);
                mFixedJumpFlag = 1;
                SetCurrentFunc(GetAdvanceFallFromAdvanceWallWalk(), (s32) &funcArgument);
                return TRUE;
            }
            StartWallAnimationBySpeedSign();
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

void SlotPlayer::StartHangAnimationBySpeedSign() {
    s32 startFrameKind = 1;
    s32 blendFlag = 0;
    s32 animationSpeed;
    s32 moveSpeed = mMoveSpeed;
    animationSpeed = gHangAnimationSpeeds[((moveSpeed < 0 ? -moveSpeed : moveSpeed) >> 8) & 0x1f];
    if (IsGiantInJump(this) != 0) {
        animationSpeed >>= 1;
        if (animationSpeed < 0x1000) {
            animationSpeed = 0x1000;
        }
    }
    if (moveSpeed != 0) {
        switch (mPower) {
            case SLOT_PLAYER_STATE_POWER_GIANT: {
                Vector emitterPos;
                Vec3 *nodeOneTranslation = &mCharacterModel.mNodeMatrices[1].mRows[3];
                emitterPos.x = nodeOneTranslation->x;
                emitterPos.y = nodeOneTranslation->y;
                emitterPos.z = nodeOneTranslation->z;
                mHangFirstEmitterHandle =
                    KeepOrAddEmitterEntry(mHangFirstEmitterHandle, 0x93, emitterPos, NULL, NULL, NULL, NULL);
                Vec3 *nodeZeroTranslation = &mCharacterModel.mNodeMatrices[0].mRows[3];
                emitterPos.x = nodeZeroTranslation->x;
                emitterPos.y = nodeZeroTranslation->y;
                emitterPos.z = nodeZeroTranslation->z;
                mHangSecondEmitterHandle =
                    KeepOrAddEmitterEntry(mHangSecondEmitterHandle, 0x93, emitterPos, NULL, NULL, NULL, NULL);
                break;
            }
            case SLOT_PLAYER_STATE_POWER_TINY:
                break;
            default:
                mHangWallEmitterHandle =
                    KeepOrAddEmitterEntry(mHangWallEmitterHandle, 0x10d, mPos, NULL, NULL, NULL, NULL);
                break;
        }
    }
    if (moveSpeed < 0) {
        moveSpeed = 0;
        if (mAnimationIndex != PLAYER_ANIMATION_HANG_WALK_L) {
            startFrameKind = 0;
            blendFlag = 1;
        }
        StartAnm(PLAYER_ANIMATION_HANG_WALK_L, blendFlag, startFrameKind, animationSpeed, moveSpeed);
        if (DoesAnimationReachFrame(1) != 0) {
            StartSoundStacked(0x11b, &mPos);
        }
    } else if (moveSpeed > 0) {
        moveSpeed = 0;
        if (mAnimationIndex != PLAYER_ANIMATION_HANG_WALK_R) {
            startFrameKind = 0;
            blendFlag = 1;
        }
        StartAnm(PLAYER_ANIMATION_HANG_WALK_R, blendFlag, startFrameKind, animationSpeed, moveSpeed);
        if (DoesAnimationReachFrame(1) != 0) {
            StartSoundStacked(0x11b, &mPos);
        }
    } else {
        if (mAnimationIndex != PLAYER_ANIMATION_HANG_WAIT) {
            startFrameKind = 0;
            blendFlag = 1;
        }
        moveSpeed = 0;
        StartAnm(PLAYER_ANIMATION_HANG_WAIT, blendFlag, startFrameKind, 0x800, moveSpeed);
    }
}

static inline u32 GetXBlockedContactFlags(SlotPlayer *slotPlayer) {
    return slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_X_BLOCKED_MASK;
}

BOOL SlotPlayer::AdvanceHang(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    switch (step) {
        case 0:
            mCurrentFuncStep++;
            UnlinkObjectIfLinked();
            mUnk_b50 = 0;
            if (funcArgument != 0) {
                StartAnm(PLAYER_ANIMATION_JUMP_HANG, 0, 0, 0x1000, 0);
            } else {
                StartAnm(PLAYER_ANIMATION_HANG_START, 0, 0, 0x1000, 0);
            }
            mRotation.mAngleY = -0x8000;
            mUnk_780 |= 8;
            SetTargetSpeedFunc(GetAdvanceTargetSpeedScaledByInputFromAdvanceHang());
            break;
        case -1:
            mUnk_780 &= ~8;
            break;
        default:
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0 &&
                mPrevTopTileValue - 0x9406 <= 1) {
                mRotation.mAngleY = ComputeFacingAngle(mFacing);
                SetCurrentFunc(GetAdvanceFallFromAdvanceHang(), 0);
                return TRUE;
            }
            switch (mCurrentFuncStep) {
                case 1: {
                    s32 isAnimationDone;
                    if (mAnimationIndex == PLAYER_ANIMATION_JUMP_HANG) {
                        if (IsAnimationAtEnd() != 0 || (u32) GetAnimationFrame() > 9) {
                            isAnimationDone = 1;
                        } else {
                            isAnimationDone = 0;
                        }
                        if (DoesAnimationReachFrame(3) != 0) {
                            CreateEmittersAtTwoJoints();
                        }
                    } else {
                        isAnimationDone = IsAnimationAtEnd();
                        if (isAnimationDone != 0) {
                            switch (mPower) {
                                case SLOT_PLAYER_STATE_POWER_GIANT: {
                                    Vector startEmitterPos;
                                    Vec3 *nodeOneTranslation = &mCharacterModel.mNodeMatrices[1].mRows[3];
                                    startEmitterPos.x = nodeOneTranslation->x;
                                    startEmitterPos.y = nodeOneTranslation->y;
                                    startEmitterPos.z = nodeOneTranslation->z;
                                    CreateEmitterAt(0x91, &startEmitterPos);
                                    Vec3 *nodeZeroTranslation = &mCharacterModel.mNodeMatrices[0].mRows[3];
                                    startEmitterPos.x = nodeZeroTranslation->x;
                                    startEmitterPos.y = nodeZeroTranslation->y;
                                    startEmitterPos.z = nodeZeroTranslation->z;
                                    CreateEmitterAt(0x91, &startEmitterPos);
                                    break;
                                }
                                case SLOT_PLAYER_STATE_POWER_TINY:
                                    break;
                                default:
                                    CreateEmitterAt(0x10c, &mPos);
                                    break;
                            }
                        }
                    }
                    if (isAnimationDone != 0) {
                        mCurrentFuncStep++;
                        StartAnm(PLAYER_ANIMATION_HANG_WAIT, 0, 0, 0x800, 0);
                    }
                    break;
                }
                case 2: {
                    s32 horizontalBits = GetHorizontalDownBits();
                    if (IsUpKeyDown() != 0 ||
                        (horizontalBits != 0 && (GetXBlockedContactFlags(this) &
                                                 gContactFlagByIndex[gFacingByHorizontalBits[horizontalBits]]) != 0)) {
                        mCurrentFuncStep++;
                        StartSoundStacked(gHangUpSoundIds[mTableSetIndex], &mPos);
                        StartAnm(PLAYER_ANIMATION_HANG_UP, 0, 0, IsGiantInJump(this) != 0 ? 0x1000 : 0x3000, 0);
                        switch (mPower) {
                            case SLOT_PLAYER_STATE_POWER_GIANT: {
                                Vector climbEmitterPos;
                                Vec3 *climbNodeOneTranslation = &mCharacterModel.mNodeMatrices[1].mRows[3];
                                climbEmitterPos.x = climbNodeOneTranslation->x;
                                climbEmitterPos.y = climbNodeOneTranslation->y;
                                climbEmitterPos.z = climbNodeOneTranslation->z;
                                CreateEmitterAt(0x91, &climbEmitterPos);
                                Vec3 *climbNodeZeroTranslation = &mCharacterModel.mNodeMatrices[0].mRows[3];
                                climbEmitterPos.x = climbNodeZeroTranslation->x;
                                climbEmitterPos.y = climbNodeZeroTranslation->y;
                                climbEmitterPos.z = climbNodeZeroTranslation->z;
                                CreateEmitterAt(0x91, &climbEmitterPos);
                                break;
                            }
                            case SLOT_PLAYER_STATE_POWER_TINY:
                                break;
                            default:
                                CreateEmitterAt(0x10c, &mPos);
                                break;
                        }
                    } else {
                        StartHangAnimationBySpeedSign();
                    }
                    break;
                }
                default:
                    if (IsAnimationAtEnd() != 0) {
                        StartAnm(PLAYER_ANIMATION_WALL_WAIT, 0, 0, 0x800, 0);
                        SetCurrentFunc(GetAdvanceWallWalkFromAdvanceHang(), 0);
                        return TRUE;
                    }
                    break;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::ApproachFacingAngle(s32 useFixedTable) {
    s32 anglePerCall;
    s32 targetAngle;
    s32 currentAngle;
    switch (mPower) {
        case SLOT_PLAYER_STATE_POWER_GIANT:
            anglePerCall = 0x1600;
            break;
        default:
            anglePerCall = 0x2000;
            break;
    }
    if (useFixedTable != 0) {
        targetAngle = gDefaultFacingAngles[mFacing];
    } else {
        targetAngle = ComputeFacingAngle(mFacing);
    }
    currentAngle = mRotation.mAngleY;
    if (currentAngle == targetAngle) {
        return TRUE;
    }
    if (currentAngle < targetAngle) {
        mRotation.mAngleY = currentAngle + anglePerCall;
        if (mRotation.mAngleY >= targetAngle) {
            mRotation.mAngleY = targetAngle;
            return TRUE;
        }
    } else if (currentAngle > targetAngle) {
        mRotation.mAngleY = currentAngle - anglePerCall;
        if (mRotation.mAngleY <= targetAngle) {
            mRotation.mAngleY = targetAngle;
            return TRUE;
        }
    }
    return FALSE;
}

void SlotPlayer::SetFacingAngleFromTable() {
    if ((mUnk_b52 ^ 1) == mFacing) {
        mRotation.mAngleY = ((s16 *) gAngleYByFacing)[mUnk_b52];
    } else {
        mRotation.mAngleY = ((s16 *) gAngleYByFacing)[mFacing];
    }
}

BOOL SlotPlayer::AdvanceFacingReversal(s32 handlerArgument) {
    u32 contactFlags;
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            mFacingReversalSpeed = -mMoveSpeed;
            if (IsGiantInJump(this) == 0 && (mUnk_77c & PLAYER_FLAG_CARRYING) == 0 &&
                ((contactFlags = mContactFlags) & 0x800020) == 0) {
                s32 speed = mMoveSpeed;
                s32 absoluteSpeed = speed < 0 ? -speed : speed;
                if ((contactFlags & 0x4000) != 0) {
                    if ((speed <= -0x2800 && IsRightKeyDown() != 0 && mFacing == FACING_RIGHT) ||
                        (mMoveSpeed >= 0x2800 && IsLeftKeyDown() != 0 && mFacing == FACING_LEFT)) {
                        mUnk_7b1 = 1;
                        StartAnm(PLAYER_ANIMATION_TURN, 0, 0, 0x1000, 0);
                        mCurrentFuncStep++;
                    }
                } else if (absoluteSpeed >= 0x2800) {
                    mUnk_7b1 = 1;
                    StartAnm(PLAYER_ANIMATION_TURN, 0, 0, 0x1000, 0);
                    mCurrentFuncStep++;
                }
            }
            mUnk_ba5 = ((mMoveSpeed < 0 ? -mMoveSpeed : mMoveSpeed) >> 11) & 15;
            mUnk_b50 = 0;
            mUnk_b52 = mFacing;
            mFacing ^= 1;
            mTargetSpeed = 0;
            SetTargetSpeedFunc(0);
            break;
        case -1:
            mUnk_7b1 = 0;
            break;
        default: {
            s32 funcArgument;
            if ((mUnk_77c & PLAYER_FLAG_CARRYING) != 0) {
                mUnk_bae = 1;
            }
            if (TryStartTransitionFromGround() != 0) {
                return TRUE;
            }
            s16 facingAngle = ComputeFacingAngle(mFacing);
            if (mCurrentFuncStep == 1) {
                ApproachFacingAngle(0);
                if (mRotation.mAngleY == facingAngle) {
                    mRotation.mAngleY = facingAngle;
                    funcArgument = 1;
                    SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceFacingReversalFirst(), (s32) &funcArgument);
                    return TRUE;
                }
            } else {
                if (mCurrentFuncStep == 2) {
                    if (mMoveSpeed == 0) {
                        mUnk_b50 = 8;
                        mCurrentFuncStep++;
                    }
                    if (GetHorizontalDownBits() == 0) {
                        funcArgument = 0;
                        if (mMoveSpeed != 0) {
                            mFacing = mMoveSpeed < 0 ? 1 : 0;
                        }
                        mRotation.mAngleY = ComputeFacingAngle(mFacing);
                        SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceFacingReversalSecond(), (s32) &funcArgument);
                        return TRUE;
                    }
                } else if (mCurrentFuncStep == 3) {
                    if (DecrementSignedHalfwordUnlessZero(&mUnk_b50) == 0) {
                        mCurrentFuncStep++;
                        StartAnm(PLAYER_ANIMATION_TRNED, 0, 0, 0x4000, 0);
                        SetTargetSpeedFunc(GetAdvanceTargetSpeedFromInputFromAdvanceFacingReversal());
                    }
                } else if (IsAnimationAtEnd() != 0) {
                    SetFacingAngleFromTable();
                    funcArgument = 0;
                    SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceFacingReversalThird(), (s32) &funcArgument);
                    return TRUE;
                }
                s32 currentSpeed = mMoveSpeed;
                if (currentSpeed != 0) {
                    if (mPower == SLOT_PLAYER_STATE_POWER_TINY && (mContactFlags & 0x400000) != 0) {
                        if (currentSpeed < 0) {
                            CreateTrackedEmittersRight();
                        } else if (currentSpeed > 0) {
                            CreateTrackedEmittersLeft();
                        }
                        StartSoundUnlessRunning(0x14c, &mPos);
                    } else {
                        if ((mContactFlags & 0x4000) != 0) {
                            CreateTripleEmittersBySpeedSign();
                        } else {
                            CreatePairEmittersBySpeedSign();
                        }
                        StartSoundUnlessRunning(0x14b, &mPos);
                    }
                }
            }
            AdvanceAnimation();
            break;
        }
    }
    return TRUE;
}

BOOL SlotPlayer::TryStartJumpOnGroundContact() {
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        if (TryStartSlip() != 0) {
            return TRUE;
        }
        if (IsJumpKeyPressed() != 0) {
            if ((mContactFlags & 0x1000000) != 0) {
                JumpStartParams jumpArgument(0x3008, 1, 1, 0, 6);
                mFixedJumpFlag = 1;
                StartJumpWithParams(this, &jumpArgument);
                mUnk_778 &= ~PLAYER_FLAG_FAST_RISE;
                mUnk_780 &= ~0x40000;
                return TRUE;
            }
            if ((mContactFlags & 0x100000) == 0) {
                if (TryStartSpinJumpWithSound() == 0) {
                    IncrementJumpStage();
                    mJumpChainTimer = 8;
                    StartJumpWithParams(this, NULL);
                    mUnk_778 &= ~PLAYER_FLAG_FAST_RISE;
                    mUnk_780 &= ~0x40000;
                }
                return TRUE;
            }
        }
    }
    return FALSE;
}

void SlotPlayer::RefreshJumpChain(u8 refreshChain, s8 jumpKind) {
    if (IsGiantInJump(this) != 0) {
        mJumpStage = 0;
        mJumpKind = 0;
        return;
    }
    s32 absoluteSpeed = mMoveSpeed < 0 ? -mMoveSpeed : mMoveSpeed;
    if (refreshChain != 0) {
        if ((mSurfaceFlags & 1) != 0 || (mContactFlags & 0x30000) != 0 || mJumpChainTimer == 0 ||
            (mUnk_77c & PLAYER_FLAG_CARRYING) != 0 || absoluteSpeed < 0x3000) {
            mJumpStage = 0;
        }
        if ((mSurfaceFlags & 1) != 0 || (mContactFlags & 0x30000) != 0 || mJumpChainTimer == 0 ||
            (mUnk_77c & PLAYER_FLAG_CARRYING) != 0) {
            mJumpKind = 0;
        }
    }
    if (jumpKind >= 0) {
        mJumpKind = jumpKind;
    }
}

void SlotPlayer::IncrementJumpStage() {
    mJumpStage = mJumpStage + 1;
    if (mJumpStage > 2) {
        mJumpStage = 0;
    }
}

s32 SlotPlayer::ComputeContactJumpSpeed() {
    return ScaleForTinyPower(0x3800);
}

s32 SlotPlayer::ComputeJumpSpeed() {
    s32 jumpSpeed;
    if ((mSurfaceFlags & 1) != 0) {
        s32 speedMagnitude = mMoveSpeed < 0 ? -mMoveSpeed : mMoveSpeed;
        s32 speedRow = (speedMagnitude >> 11) & 15;
        if (IsGiantInJump(this) != 0) {
            jumpSpeed = gJumpSpeedAddBySpeedRow[speedRow] + 0x5000;
        } else {
            jumpSpeed = gJumpSpeedAddBySpeedRow[speedRow] + 0x3000;
        }
    } else if ((mContactFlags & 0x30000) != 0) {
        if ((mContactFlags & 0x20000) != 0) {
            jumpSpeed = mPowerRecord->mUnk_2c;
        } else {
            jumpSpeed = mPowerRecord->mUnk_28;
        }
    } else {
        s32 magnitudeToCompare = mMoveSpeed < 0 ? -mMoveSpeed : mMoveSpeed;
        if (magnitudeToCompare >= mPowerRecord->mRunSpeed) {
            jumpSpeed = mPowerRecord->mJumpSpeed + 0x480;
        } else {
            s32 magnitudeForRow = mMoveSpeed < 0 ? -mMoveSpeed : mMoveSpeed;
            jumpSpeed = mPowerRecord->mJumpSpeed + gJumpSpeedAddBySpeedRow[(magnitudeForRow >> 11) & 15];
        }
    }
    if (IsTinyInJump(this) != 0) {
        jumpSpeed = MUL_FIXED12_ROUNDED(jumpSpeed, 0xd00);
    } else if (mSpeedTableIndex == 1) {
        jumpSpeed = MUL_FIXED12_ROUNDED(jumpSpeed, 0xd80);
    }
    return jumpSpeed;
}

void SlotPlayer::RefreshJumpVelocityY() {
    s32 jumpSpeed = ComputeJumpSpeed();
    if (IsGiantInJump(this) != 0) {
        mUnk_77c |= 0x40000000;
    }
    if (mJumpStage == 2) {
        jumpSpeed = MUL_FIXED12_ROUNDED(jumpSpeed, 0x10d0);
    }
    mVelocity.y = jumpSpeed;
}

void SlotPlayer::StartJumpAnimation(u8 withSound) {
    mCurrentFuncStep = 1;
    if (IsGiantInJump(this) != 0) {
        StartAnm(PLAYER_ANIMATION_BIG_JUMP_ST, 0, 0, 0x1000, 0);
    } else if ((mUnk_77c & PLAYER_FLAG_CARRYING) == 0 && (mUnk_778 & PLAYER_FLAG_INVINCIBLE_JUMP) != 0) {
        StartAnm(PLAYER_ANIMATION_STAR_ROLL, 0, 0, 0x1000, 0);
    } else if (mSpeedTableIndex == 1) {
        StartAnm(PLAYER_ANIMATION_ZERO_G_JUMP, 0, 0, 0x1000, 0);
    } else {
        s32 animationId;
        s32 animationSpeed;
        switch (mJumpStage) {
            case 0: {
                const u32 *animationRow = gJumpStartAnimationTable[mJumpKind];
                animationId = animationRow[0];
                animationSpeed = animationRow[1];
                break;
            }
            case 1:
                animationId = 0x56;
                animationSpeed = 0x800;
                break;
            default:
                animationId = 0xb;
                animationSpeed = 0x800;
                break;
        }
        StartAnm(animationId, 0, 0, animationSpeed, 0);
    }
    if (withSound == 0) {
        return;
    }
    StartSoundByPower();
    switch (mJumpStage) {
        case 1: {
            u32 soundIndex = (AdvanceRandomAndSetCaller() & 0x7fff) * 2 >> 15;
            StartSoundStacked(gJumpStage1SoundIds[mTableSetIndex][soundIndex], &mPos);
            break;
        }
        case 2:
            StartSoundStacked(gJumpStage2SoundIds[mTableSetIndex], &mPos);
            break;
    }
}

static inline BOOL IsTinyInFall(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_TINY;
}

static inline BOOL IsGiantInFall(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

static inline BOOL IsReactiveObjectNotNull(ReactiveObject *reactiveObject) {
    return reactiveObject != NULL;
}

void SlotPlayer::RefreshFacingAngleOrZero() {
    s32 jumpFlag;
    jumpFlag = mFixedJumpFlag;
    switch (jumpFlag) {
        case 1:
            mRotation.mAngleY = 0;
            break;

        default:
            mRotation.mAngleY = ComputeFacingAngle(mFacing);
            break;
    }
}

void SlotPlayer::AddSurfaceSpeedToMoveSpeed() {
    mMoveSpeed = mMoveSpeed + mSurfaceSpeed;
    s32 moveSpeed = mMoveSpeed;
    if (moveSpeed < 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_X_BLOCKED) != 0) {
        mMoveSpeed = 0;
        return;
    }
    if (moveSpeed > 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_X_BLOCKED) != 0) {
        mMoveSpeed = 0;
    }
}

void StartJumpWithParams(SlotPlayer *player, JumpStartParams *params) {
    u8 withSound;
    u8 refreshChain;
    s8 jumpKind;
    player->FlagTinyOutsideWater();
    player->mRotation.mAngleX = 0;
    BOOL isInvincible = gInvincibleTimers[player->mOwnerSlot] != 0;
    if (isInvincible != 0) {
        player->mUnk_778 |= PLAYER_FLAG_INVINCIBLE_JUMP;
    } else {
        player->mUnk_778 &= ~PLAYER_FLAG_INVINCIBLE_JUMP;
    }
    if (params != NULL) {
        withSound = params->mWithSound;
        jumpKind = params->mJumpKind;
        refreshChain = params->mRefreshChain;
    } else {
        withSound = 1;
        jumpKind = 0;
        refreshChain = withSound;
    }
    player->RefreshJumpChain(refreshChain, jumpKind);
    if (params != NULL) {
        if (params->mForceSpeed != 0) {
            player->mVelocity.y = params->mJumpSpeed;
        } else if (params->mJumpSpeed != 0) {
            player->mVelocity.y = params->mJumpSpeed;
        } else {
            player->RefreshJumpVelocityY();
        }
    } else {
        player->RefreshJumpVelocityY();
    }
    player->StartJumpAnimation(withSound);
    player->mUnk_b72 = 0;
    player->mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
    player->RefreshFacingAngleOrZero();
    player->AddSurfaceSpeedToMoveSpeed();
    player->ClearRideIdAndFlag();
}

void SlotPlayer::ApproachFacingAngleUnlessJumpFlag() {
    if (mFixedJumpFlag == 1) {
        return;
    }
    ApproachFacingAngle(0);
}

void StartFallWithJumpParams(SlotPlayer *player, JumpStartParams *params) {
    u8 withSound;
    u8 refreshChain;
    s8 jumpKind;
    player->FlagTinyOutsideWater();
    player->mRotation.mAngleX = 0;
    player->mUnk_b50 = 1;
    BOOL isInvincible = gInvincibleTimers[player->mOwnerSlot] != 0;
    if (isInvincible != 0) {
        player->mUnk_778 |= PLAYER_FLAG_INVINCIBLE_JUMP;
    } else {
        player->mUnk_778 &= ~PLAYER_FLAG_INVINCIBLE_JUMP;
    }
    if (params != NULL) {
        withSound = params->mWithSound;
        jumpKind = params->mJumpKind;
        refreshChain = params->mRefreshChain;
    } else {
        withSound = 1;
        jumpKind = -1;
        refreshChain = withSound;
    }
    player->RefreshJumpChain(refreshChain, jumpKind);
    if (params != NULL) {
        if (params->mForceSpeed != 0) {
            player->mVelocity.y = params->mJumpSpeed;
        } else if (params->mJumpSpeed != 0) {
            player->mVelocity.y = params->mJumpSpeed;
        } else {
            player->RefreshJumpVelocityY();
        }
    } else {
        player->RefreshJumpVelocityY();
    }
    player->StartJumpAnimation(withSound);
    player->mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
    player->RefreshFacingAngleOrZero();
    player->AddSurfaceSpeedToMoveSpeed();
    player->ClearRideIdAndFlag();
}

void SlotPlayer::StartFallAnimation() {
    mUnk_b50 = 0;
    mJumpStage = 0;
    mCurrentFuncStep = 2;
    if (IsGiantInFall(this) != 0) {
        StartAnm(PLAYER_ANIMATION_BIG_JMP_TWO, 0, 0, 0x1000, 0);
    } else if (mSpeedTableIndex == 1 || IsTinyInFall(this) != 0) {
        StartAnm(PLAYER_ANIMATION_ZERO_G_JUMP_TWO, 1, 0, 0x1000, 0);
    } else {
        BOOL blendFlag;
        switch (mAnimationIndex) {
            case PLAYER_ANIMATION_FIRE_AT:
            case PLAYER_ANIMATION_HANG_WAIT:
            case PLAYER_ANIMATION_HANG_WALK_L:
            case PLAYER_ANIMATION_HANG_WALK_R:
                blendFlag = 1;
                break;
            default:
                blendFlag = 0;
                break;
        }
        StartAnm(PLAYER_ANIMATION_JUMP_TWO, blendFlag, 0, 0x1000, 0);
    }
    AddSurfaceSpeedToMoveSpeed();
}

void SlotPlayer::StartFacingReversalOrGroundMove(s32 blendFlag) {
    s32 moveSpeed = mMoveSpeed;
    if (moveSpeed != 0 && mTargetSpeed != 0 && ((moveSpeed ^ mTargetSpeed) & 0x80000000) != 0) {
        u8 speedFacing = (moveSpeed < 0) & 0xff;
        mRotation.mAngleY = ComputeFacingAngle(speedFacing);
        SetCurrentFunc(GetAdvanceFacingReversalFromStartFacingReversalOrGroundMoveFirst(), 0);
        return;
    }
    if (mFacing != FACING_RIGHT && mFacing == FACING_LEFT) {
        if (moveSpeed > 0) {
            mRotation.mAngleY = ComputeFacingAngle(0);
            SetCurrentFunc(GetAdvanceFacingReversalFromStartFacingReversalOrGroundMoveSecond(), 0);
            return;
        }
    } else if (moveSpeed < 0) {
        mRotation.mAngleY = ComputeFacingAngle(1);
        SetCurrentFunc(GetAdvanceFacingReversalFromStartFacingReversalOrGroundMoveThird(), 0);
        return;
    }
    SetCurrentFunc(GetAdvanceGroundMoveFromStartFacingReversalOrGroundMove(), (s32) &blendFlag);
}

BOOL SlotPlayer::TryStartMonkeyOrGroundPound() {
    if (IsReactiveObjectNotNull(mLinkedObject) != 0) {
        return FALSE;
    }
    if (IsGiantInFall(this) == 0 && mVelocity.y >= 0 && (mContactFlags & 0x40000) != 0) {
        SetCurrentFunc(GetAdvanceMonkeyFromTryStartMonkeyOrGroundPound(), 0);
        return TRUE;
    }
    if ((mUnk_77c & 0x80000000) == 0 && (mContactFlags & 0x8000001) == 0) {
        if (IsOnlyDownKeyPressed() != 0) {
            mDownPressInFallLatch = 1;
        }
        if (mDownKeyFrames >= 4 && mGateTimer == 0) {
            SetCurrentFunc(GetAdvanceGroundPoundFromTryStartMonkeyOrGroundPound(), 0);
            return TRUE;
        }
    }
    return FALSE;
}

void SlotPlayer::AdvanceToFallStep() {
    UpdateGravityInAir();
    if (mCurrentFuncStep != 1) {
        return;
    }
    s32 jumpStage = mJumpStage;
    if (jumpStage == 1) {
        if (IsAnimationAtEnd() == 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) == 0) {
            return;
        }
        StartAnm(PLAYER_ANIMATION_TWO_JMP_C_TWO, 0, 0, 0x800, 0);
        mCurrentFuncStep++;
        return;
    }
    if (mVelocity.y >= 0) {
        return;
    }
    if ((mUnk_778 & PLAYER_FLAG_INVINCIBLE_JUMP) == 0 && jumpStage == 0) {
        if (IsGiantInFall(this) != 0) {
            StartAnm(PLAYER_ANIMATION_BIG_JMP_TWO, 0, 0, 0x1000, 0);
        } else if (mSpeedTableIndex == 1 || IsTinyInFall(this) != 0) {
            StartAnm(PLAYER_ANIMATION_ZERO_G_JUMP_TWO, 1, 0, 0x1000, 0);
        } else {
            s32 fallAnimationId;
            switch (jumpStage) {
                case 0:
                    fallAnimationId = gJumpKindFallAnimationTable[mJumpKind];
                    break;
                case 1:
                    fallAnimationId = 0x57;
                    break;
                default:
                    fallAnimationId = 9;
                    break;
            }
            StartAnm(fallAnimationId, 1, 0, 0x800, 0);
        }
    }
    mCurrentFuncStep++;
}

BOOL SlotPlayer::TryLandFromFall() {
    ApproachFacingAngleUnlessJumpFlag();
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        if ((mContactFlags & 0x1000000) != 0) {
            switch (mPower) {
                case SLOT_PLAYER_STATE_POWER_GIANT: {
                    Vector emitterPos;
                    Vec3 *firstJointPosition = &mCharacterModel.mNodeMatrices[3].mRows[3];
                    emitterPos.x = firstJointPosition->x;
                    emitterPos.y = firstJointPosition->y;
                    emitterPos.z = firstJointPosition->z;
                    CreateEmitterAt(0x92, &emitterPos);
                    Vec3 *secondJointPosition = &mCharacterModel.mNodeMatrices[2].mRows[3];
                    emitterPos.x = secondJointPosition->x;
                    emitterPos.y = secondJointPosition->y;
                    emitterPos.z = secondJointPosition->z;
                    CreateEmitterAt(0x92, &emitterPos);
                    break;
                }
                case SLOT_PLAYER_STATE_POWER_TINY:
                    break;
                default:
                    CreateEmitterAt(0x10c, &mPos);
                    break;
            }
            if (mFixedJumpFlag == 0) {
                StartSoundStacked(gJumpHangSoundIds[mTableSetIndex], &mPos);
                SetCurrentFunc(GetAdvanceHangFromTryLandFromFall(), 1);
                return TRUE;
            }
            SetCurrentFunc(GetAdvanceWallWalkFromTryLandFromFall(), 0);
            return TRUE;
        }
        if (TryStartSquatSlipOrBlueShellSlide(0) != 0) {
            return TRUE;
        }
        switch (mPower) {
            case SLOT_PLAYER_STATE_POWER_TINY:
                if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0 &&
                    (mContactFlags & 0x400000) != 0) {
                    CreateEmitterPairWhenBelowSurface();
                }
                break;
            case SLOT_PLAYER_STATE_POWER_GIANT:
                if ((mContactFlags & 0x400000) != 0) {
                    CreateEmitterPairWhenSurfaceIsFar();
                }
                break;
            default:
                if ((mContactFlags & 0x400000) != 0) {
                    CreateEmitterPairWhenBelowSurface();
                }
                break;
        }
        mUnk_77c &= ~0x40;
        mRotation.mAngleX = 0;
        if (IsTinyInFall(this) == 0 && IsReactiveObjectNotNull(mLinkedObject) == 0 && mUnk_b50 != 0 &&
            (mContactFlags & 0x1000) != 0) {
            mUnk_b52 = 1;
            mMoveSpeed = 0;
            mCurrentFuncStep = SLOT_PLAYER_FALL_STEP_LANDED;
            StartAnm(PLAYER_ANIMATION_TWO_JUMPED, 0, 0, 0x2000, 0);
        } else {
            if (mJumpStage == 2) {
                if (GetHorizontalDownBits() == 0) {
                    mMoveSpeed = 0;
                }
            }
            if (mMoveSpeed != 0) {
                if (IsGiantInFall(this) != 0) {
                    StartShakeOnSlotAndMatchingOther(1, mContainingRectId, mOwnerSlot);
                    CreateEmitterUnlessContactBits();
                }
                StartFacingReversalOrGroundMove(0);
                return TRUE;
            }
            if (IsGiantInFall(this) != 0) {
                StartAnm(PLAYER_ANIMATION_BIG_JUMP_ED, 0, 0, 0x1000, 0);
                AcceptVelocityYUnlessGuided(0);
                StartShakeOnSlotAndMatchingOther(1, mContainingRectId, mOwnerSlot);
                CreateEmitterUnlessContactBits();
            } else if ((mContactFlags & 0x800000) != 0) {
                StartAnm(PLAYER_ANIMATION_ROPE_JUMP_ED, 0, 0, 0x1000, 0);
            } else if (mSpeedTableIndex == 1) {
                StartAnm(PLAYER_ANIMATION_ZERO_G_JUMP_ED, 0, 0, 0x1000, 0);
            } else {
                s32 jumpStage = mJumpStage;
                s32 tableColumn;
                switch (jumpStage) {
                    case 0:
                        tableColumn = mJumpKind;
                        break;
                    case 1:
                        tableColumn = mUnk_ba2;
                        break;
                    default:
                        tableColumn = 0;
                        break;
                }
                StartAnm(gJumpStageEndAnimationTables[jumpStage][tableColumn], 0, 0, 0x1000, 0);
                if (mJumpStage == 2) {
                    CreateEmitterUnlessSurfaceBit();
                }
            }
            mCurrentFuncStep = SLOT_PLAYER_FALL_STEP_LANDED;
        }
    } else {
        if (mGateTimer == 0) {
            mUnk_77c |= 0x40;
        }
        if (mSpeedTableIndex == 1) {
            if (IsRunKeyDown() != 0) {
                SetAnimationSpeed(0x2000);
            } else {
                SetAnimationSpeed(0x1000);
            }
        }
    }
    AdvanceToFallStep();
    return FALSE;
}

BOOL SlotPlayer::AdvanceFallLandedStep() {
    BOOL isAnimationDone;
    ApproachFacingAngleUnlessJumpFlag();
    if (TryStartSquatSlipOrBlueShellSlide(0) != 0) {
        return TRUE;
    }
    if (mUnk_b52 != 0) {
        mMoveSpeed = 0;
        if (GetHorizontalDownBits() != 0) {
            isAnimationDone = (u32) GetAnimationFrame() >= 10;
        } else {
            isAnimationDone = IsAnimationAtEnd();
        }
    } else {
        if (mMoveSpeed != 0) {
            StartFacingReversalOrGroundMove(0);
            return TRUE;
        }
        isAnimationDone = IsAnimationAtEnd();
    }
    if (isAnimationDone == 0) {
        return FALSE;
    }
    StartFacingReversalOrGroundMove(0);
    return TRUE;
}

BOOL SlotPlayer::AdvanceFall(s32 jumpParams) {
    SlotPlayer *slotPlayer = this;
    switch (slotPlayer->mCurrentFuncStep) {
        case 0:
            slotPlayer->mUnk_780 |= 2;
            slotPlayer->mTargetVelocity.x = 0;
            slotPlayer->mUnk_b52 = 0;
            slotPlayer->mUnk_b54 = 0;
            if ((slotPlayer->mUnk_77c & PLAYER_FLAG_CARRYING) != 0) {
                slotPlayer->mUnk_bae = 1;
            }
            if (jumpParams == 0) {
                slotPlayer->StartFallAnimation();
            } else {
                StartFallWithJumpParams(slotPlayer, (JumpStartParams *) jumpParams);
            }
            break;
        case -1:
            slotPlayer->mRotation.mAngleX = 0;
            slotPlayer->mFixedJumpFlag = 0;
            if (slotPlayer->mUnk_b50 != 0) {
                slotPlayer->mJumpChainTimer = 8;
                slotPlayer->IncrementJumpStage();
            }
            slotPlayer->mUnk_778 &= ~0x80020;
            slotPlayer->mUnk_77c &= ~0x40000040;
            slotPlayer->mUnk_780 &= ~0x40802;
            break;
        default:
            if (IsGiantInFall(slotPlayer) != 0) {
                slotPlayer->mUnk_77c |= 0x40000000;
            }
            if (slotPlayer->TryStartCarryThrow() != 0) {
                return TRUE;
            }
            if (slotPlayer->TryStartJumpOnGroundContact() != 0) {
                return TRUE;
            }
            if ((slotPlayer->mUnk_77c & PLAYER_FLAG_CARRYING) != 0) {
                slotPlayer->mUnk_bae = 1;
            }
            if (slotPlayer->TryStartMonkeyOrGroundPound() != 0) {
                return TRUE;
            }
            switch (slotPlayer->mCurrentFuncStep) {
                case 1:
                case 2:
                    if (slotPlayer->TryLandFromFall() != 0) {
                        return TRUE;
                    }
                    break;
                case SLOT_PLAYER_FALL_STEP_LANDED:
                    if (slotPlayer->AdvanceFallLandedStep() != 0) {
                        return TRUE;
                    }
                    break;
            }
            slotPlayer->AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceWallSlide(s32 funcArgument) {
    Vector offsetPosition;
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            StartAnm(PLAYER_ANIMATION_WSLD, 0, 0, 0x1000, 0);
            mUnk_77c |= 0x400;
            mUnk_77c |= 0x20000;
            mUnk_778 |= 4;
            mUnk_b50 = 20;
            mVerticalAcceleration = *mVerticalAccelerationTable;
            mRotation.mAngleY = ComputeFacingAngle(mFacing);
            break;
        case -1:
            mUnk_778 &= ~4;
            mUnk_77c &= ~0x400;
            mUnk_77c &= ~0x20000;
            mVerticalAcceleration = *mVerticalAccelerationTable;
            break;
        default:
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                StartSwimOrGroundHandler();
                return TRUE;
            }
            if ((mFacing == FACING_RIGHT ? mWallJumpRightTimer : mWallJumpLeftTimer) == 0 ||
                (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_TOP_CONTACT) != 0) {
                SetCurrentFunc(GetAdvanceFallFromAdvanceWallSlide(), 0);
                return TRUE;
            }
            if (IsJumpKeyPressed() != 0) {
                SetCurrentFunc(GetAdvanceWallJumpFromAdvanceWallSlide(), 0);
                return TRUE;
            }
            offsetPosition.x = mPos.x;
            offsetPosition.y = mPos.y + mCenterOffset.y;
            offsetPosition.z = mPos.z + 0x40000;
            CreateTrackedEmitterByFacing(&offsetPosition, mFacing);
            StartSoundUnlessRunning(0x14b, &mPos);
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceWallJump(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            mUnk_77c |= 0x400;
            mUnk_77c |= 0x20000;
            mUnk_778 |= 4;
            FlagTinyOutsideWater();
            StartAnm(PLAYER_ANIMATION_WJMP, 0, 0x40000000, 0x1000, 0);
            mUnk_b50 = 3;
            mVerticalAcceleration = 0;
            mVelocity.y = 0;
            mFacing ^= 1;
            mRotation.mAngleY = ComputeFacingAngle(mFacing);
            mTargetSpeed = 0;
            mMoveSpeed = 0;
            {
                Vector offsetPosition(mPos.x - mSideBoundsThird * gSideSigns[mFacing], mPos.y, mPos.z + 0x40000);
                CreateTripleEmittersByFacing(&offsetPosition, mFacing);
            }
            mStompChainCount = 0;
            mUnk_778 &= ~PLAYER_FLAG_FAST_RISE;
            mUnk_780 &= ~0x40000;
            mUnk_77c &= ~0xc0000000;
            break;
        case -1:
            mUnk_778 &= ~4;
            mUnk_77c &= ~0x400;
            mUnk_77c &= ~0x20000;
            mVerticalAcceleration = *mVerticalAccelerationTable;
            break;
        default:
            mMoveSpeed = 0;
            mMoveSpeed = mPowerRecord->mWallJumpMoveSpeed * gSideSigns[mFacing];
            mTargetSpeed = mMoveSpeed;
            mUnk_778 &= ~4;
            mUnk_778 |= 0x20;
            JumpStartParams jumpParams(IsTinyInFall(this) != 0 ? 0x2d80 : 0x3800, 0, 1, 0, 0);
            SetCurrentFunc(GetAdvanceFallFromAdvanceWallJump(), (s32) &jumpParams);
            u32 soundIndex = (AdvanceRandomAndSetCaller() & 0x7fff) * 3 >> 15;
            StartSoundStacked(gWallJumpSoundIds[mTableSetIndex][soundIndex], &mPos);
            mWallJumpLeftTimer = 0;
            mWallJumpRightTimer = 0;
            mWallJumpRepeatTimer = 16;
            return TRUE;
    }
    return TRUE;
}

void StartSpinJumpWithParams(SlotPlayer *player, SpinJumpStartParams *params) {
    player->mCurrentFuncStep = 1;
    player->StartAnm(PLAYER_ANIMATION_SPIN_JUMP_ST, 0, 0, 0x800, 0);
    player->mJumpStage = 0;
    if (params != NULL) {
        player->mVelocity.y = params->mJumpSpeed;
        if (params->mWithSound != 0) {
            player->StartSoundByPower();
        }
        player->mSpinAnglePerCall = params->mSpinAnglePerCall;
        player->mUnk_b50 = params->mSpinAnglePerCall;
    } else {
        player->RefreshJumpVelocityY();
        player->StartSoundByPower();
        player->mSpinAnglePerCall = 0x1000;
        player->mUnk_b50 = 0x1000;
    }
    player->mUnk_b52 = 5;
    player->mUnk_b54 = 1;
    gIsAlternateFollowActive[player->mOwnerSlot] = 1;
    player->mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
    player->FlagTinyOutsideWater();
}

static inline BOOL IsSameValue(s32 value, s32 expected) {
    return value == expected;
}

BOOL SlotPlayer::AdvanceSpinJump(s32 spinJumpParams) {
    SlotPlayer *slotPlayer = this;
    JumpStartParams funcArgument;
    SpinJumpStartParams unusedRecord;
    switch (slotPlayer->mCurrentFuncStep) {
        case 0:
            StartSpinJumpWithParams(slotPlayer, (SpinJumpStartParams *) spinJumpParams);
            slotPlayer->CreateSpinJumpEmitterPair();
            gZoomFactorCounts[slotPlayer->mOwnerSlot][2]++;
            slotPlayer->mUnk_778 |= PLAYER_FLAG_SPIN_JUMP;
            slotPlayer->mUnk_780 |= PLAYER_FLAG_NO_WALL_SLIDE_OR_JUMP;
            break;
        case -1:
            slotPlayer->SetAfterMoveFunc(0);
            slotPlayer->mUnk_778 &= ~PLAYER_FLAG_SPIN_JUMP;
            slotPlayer->mUnk_77c &= ~0x2000;
            slotPlayer->mUnk_780 &= ~0x2084;
            if (gZoomFactorCounts[slotPlayer->mOwnerSlot][2] != 0) {
                gZoomFactorCounts[slotPlayer->mOwnerSlot][2]--;
            }
            gIsAlternateFollowActive[slotPlayer->mOwnerSlot] = 0;
            slotPlayer->RefreshCollidersByAnimation(0);
            break;
        default:
            slotPlayer->SetAfterMoveFunc(0);
            switch (slotPlayer->mCurrentFuncStep) {
                case 1:
                    slotPlayer->mUnk_780 &= ~PLAYER_FLAG_NO_SWIM_START;
                    if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                        if (slotPlayer->TryStartSquatSlipOrBlueShellSlide(0) != 0) {
                            return TRUE;
                        }
                        slotPlayer->mCurrentFuncStep = SLOT_PLAYER_SPIN_JUMP_STEP_END;
                        slotPlayer->mRotation.mAngleY = slotPlayer->ComputeFacingAngle(slotPlayer->mFacing);
                        slotPlayer->StartAnm(PLAYER_ANIMATION_SPIN_JUMP_END, 0, 0, 0x800, 0);
                        slotPlayer->mUnk_77c &= ~0x2000;
                        gIsAlternateFollowActive[slotPlayer->mOwnerSlot] = 0;
                    } else if (slotPlayer->mInputLockTimer == 0 &&
                               slotPlayer->IsOnlyDownKeyDownViaDirectionBits() != 0 && slotPlayer->mVelocity.y < 0) {
                        slotPlayer->mCurrentFuncStep = 2;
                        slotPlayer->StartAnm(PLAYER_ANIMATION_SPIN_JUMP_TWO, 0, 0, 0x800, 0);
                        slotPlayer->SetAfterMoveFunc(GetCreateTrackedEmittersByPowerFromAdvanceSpinJumpFirst());
                        slotPlayer->CreateEmitterByPower();
                        slotPlayer->mUnk_77c |= 0x2000;
                        slotPlayer->mMoveSpeed = 0;
                    } else {
                        slotPlayer->mUnk_b54 = 1;
                        if (slotPlayer->mUnk_b50 < slotPlayer->mSpinAnglePerCall) {
                            slotPlayer->mUnk_b50 += 0x400;
                            if (slotPlayer->mUnk_b50 > slotPlayer->mSpinAnglePerCall) {
                                slotPlayer->mUnk_b50 = slotPlayer->mSpinAnglePerCall;
                            }
                        } else if (slotPlayer->mUnk_b50 > slotPlayer->mSpinAnglePerCall) {
                            slotPlayer->mUnk_b50 -= 0x400;
                            if (slotPlayer->mUnk_b50 < slotPlayer->mSpinAnglePerCall) {
                                slotPlayer->mUnk_b50 = slotPlayer->mSpinAnglePerCall;
                            }
                        }
                        slotPlayer->mRotation.mAngleY += slotPlayer->mUnk_b50;
                        if (!IsSameValue(slotPlayer->mAnimationIndex, 0x2f)) {
                            slotPlayer->StartAnm(PLAYER_ANIMATION_SPIN_JUMP, 0, 0, 0x800, 0);
                        }
                        slotPlayer->mUnk_77c &= ~0x2000;
                    }
                    break;
                case 2: {
                    u32 isWaterContact =
                        IsSameValue(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)
                            ? (slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y)
                            : (slotPlayer->mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_HEIGHT_UNDER_SURFACE_POS_Y);
                    if (isWaterContact != 0) {
                        slotPlayer->mUnk_780 &= ~PLAYER_FLAG_NO_SWIM_START;
                    } else {
                        slotPlayer->mUnk_780 |= PLAYER_FLAG_NO_SWIM_START;
                    }
                    if ((slotPlayer->mSurfaceFlags & 0x100) != 0) {
                        slotPlayer->mVelocity.y = 0;
                        slotPlayer->mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
                        break;
                    }
                    u32 contactFlags = slotPlayer->mContactFlags;
                    if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0 &&
                        (slotPlayer->mPrevSurfaceFlags & 0x100) == 0) {
                        if (slotPlayer->TryStartSquatSlipOrBlueShellSlide(0) != 0) {
                            return TRUE;
                        }
                        slotPlayer->mCurrentFuncStep = SLOT_PLAYER_SPIN_JUMP_STEP_END;
                        slotPlayer->mRotation.mAngleY = slotPlayer->ComputeFacingAngle(slotPlayer->mFacing);
                        slotPlayer->StartAnm(PLAYER_ANIMATION_SPIN_JUMP_END, 0, 0, 0x800, 0);
                        slotPlayer->mUnk_77c &= ~0x2000;
                        gIsAlternateFollowActive[slotPlayer->mOwnerSlot] = 0;
                    } else {
                        if ((contactFlags & 0x400000) != 0) {
                            s32 spinStep =
                                IsSameValue(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ? 0x400 : 0x1000;
                            if (slotPlayer->mUnk_b50 < 0) {
                                slotPlayer->mUnk_b50 += spinStep;
                                if (slotPlayer->mUnk_b50 > 0) {
                                    slotPlayer->mUnk_b50 = 0;
                                }
                            } else if (slotPlayer->mUnk_b50 > 0) {
                                slotPlayer->mUnk_b50 -= spinStep;
                                if (slotPlayer->mUnk_b50 < 0) {
                                    slotPlayer->mUnk_b50 = 0;
                                }
                            }
                        } else if (slotPlayer->mUnk_b50 > 0x6000) {
                            slotPlayer->mUnk_b50 -= 0x400;
                            if (slotPlayer->mUnk_b50 < 0x6000) {
                                slotPlayer->mUnk_b50 = 0x6000;
                            }
                        } else if (slotPlayer->mUnk_b50 < 0x6000) {
                            slotPlayer->mUnk_b50 += 0x400;
                            if (slotPlayer->mUnk_b50 > 0x6000) {
                                slotPlayer->mUnk_b50 = 0x6000;
                            }
                        }
                        slotPlayer->mRotation.mAngleY += slotPlayer->mUnk_b50;
                        if (!IsSameValue(slotPlayer->mAnimationIndex, 0x50)) {
                            slotPlayer->StartAnm(PLAYER_ANIMATION_SPIN_JUMP_TWO, 0, 0, 0x800, 0);
                        }
                        slotPlayer->SetAfterMoveFunc(GetCreateTrackedEmittersByPowerFromAdvanceSpinJumpSecond());
                        slotPlayer->StartSoundUnlessRunning(0x158, &slotPlayer->mPos);
                        slotPlayer->mUnk_77c |= 0x2000;
                    }
                    break;
                }
                default:
                    if (slotPlayer->IsJumpKeyPressed() != 0) {
                        if (slotPlayer->TryStartSpinJumpWithSound() == 0) {
                            funcArgument.mJumpSpeed = 0;
                            funcArgument.mWithSound = 1;
                            funcArgument.mRefreshChain = 1;
                            funcArgument.mForceSpeed = 0;
                            slotPlayer->SetCurrentFunc(GetAdvanceFallFromAdvanceSpinJump(), (s32) &funcArgument);
                        }
                        return TRUE;
                    }
                    if (slotPlayer->IsAnimationAtEnd() != 0 || slotPlayer->mMoveSpeed != 0) {
                        slotPlayer->StartSwimOrGroundHandler();
                        return TRUE;
                    }
                    if (slotPlayer->mMoveSpeed == 0 && (slotPlayer->mUnk_77c & 0x4000) != 0) {
                        slotPlayer->AdvanceRotationAndRefreshFacing();
                    }
                    break;
            }
            slotPlayer->AdvanceAnimation();
            break;
    }
    return TRUE;
}

static inline BOOL IsGiantAtFlipStart(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

void SlotPlayer::StartGroundPoundFlip() {
    mCurrentFuncStep = mCurrentFuncStep + 1;
    if (IsGiantAtFlipStart(this) != 0) {
        StartAnm(PLAYER_ANIMATION_BIG_HIP_ST, 0, 0, 0x1000, 0);
    } else {
        StartAnm(PLAYER_ANIMATION_HIPSR, 0, 0, 0x1000, 0);
        StartSoundStacked(0x169, &mPos);
    }
    mVelocity.y = 0x1000;
}

BOOL SlotPlayer::StartGroundPoundHalt() {
    mCurrentFuncStep = SLOT_PLAYER_GROUND_POUND_STEP_HALT;
    switch (mPower) {
        case SLOT_PLAYER_STATE_POWER_GIANT:
            StartAnm(PLAYER_ANIMATION_BIG_HIP_AT, 0, 0, 0x1000, 0);
            mUnk_b50 = 0;
            break;
        case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
            StartAnm(PLAYER_ANIMATION_SHELL_IN, 0, 0, 0x1000, 0);
            mUnk_778 |= PLAYER_FLAG_IN_BLUE_SHELL;
            mUnk_b50 = 0;
            break;
        default:
            StartAnm(PLAYER_ANIMATION_HIPAT, 0, 0, 0x1000, 0);
            mUnk_b50 = 5;
            break;
    }
    mVelocity.y = 0;
    return FALSE;
}

void SlotPlayer::StartGroundPoundDive() {
    mCurrentFuncStep = SLOT_PLAYER_GROUND_POUND_STEP_DIVE;
    mVerticalAcceleration = *mVerticalAccelerationTable;
    mVerticalTarget = mVerticalTargetTable[3];
    mVelocity.y = mVerticalTarget;
    mUnk_778 |= PLAYER_FLAG_GROUND_POUND_DIVE;
}

void SlotPlayer::RefreshGroundPoundStopAnimation() {
    switch (mPower) {
        case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
            if (mAnimationIndex != PLAYER_ANIMATION_SHELL_IN) {
                StartAnm(PLAYER_ANIMATION_SHELL_IN, 0, 0, 0x1000, 0);
                mUnk_778 |= PLAYER_FLAG_IN_BLUE_SHELL;
            }
            break;
        case SLOT_PLAYER_STATE_POWER_GIANT:
            if (mAnimationIndex != PLAYER_ANIMATION_BIG_HIP_ED) {
                StartAnm(PLAYER_ANIMATION_BIG_HIP_ED, 0, 0, 0x1000, 0);
            }
            break;
        default:
            if (mAnimationIndex != PLAYER_ANIMATION_HIPED) {
                StartAnm(PLAYER_ANIMATION_HIPED, 0, 0, 0x1000, 0);
            }
            break;
    }
}

BOOL SlotPlayer::StopGroundPoundDive() {
    switch (mPower) {
        case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
            mCurrentFuncStep = SLOT_PLAYER_GROUND_POUND_STEP_STOP;
            StartAnm(PLAYER_ANIMATION_SHELL_IN, 0, 0, 0x1000, 0);
            mUnk_778 |= PLAYER_FLAG_IN_BLUE_SHELL;
            break;
        case SLOT_PLAYER_STATE_POWER_GIANT:
            mCurrentFuncStep = SLOT_PLAYER_GROUND_POUND_STEP_GIANT_STOP;
            StartAnm(PLAYER_ANIMATION_BIG_HIP_ED, 0, 0, 0x1000, 0);
            break;
        default:
            mCurrentFuncStep = SLOT_PLAYER_GROUND_POUND_STEP_STOP;
            StartAnm(PLAYER_ANIMATION_HIPED, 0, 0, 0x1000, 0);
            break;
    }
    mUnk_778 &= ~PLAYER_FLAG_GROUND_POUND_DIVE;
    mVerticalTarget = -0x4000;
    mVelocity.y = mVerticalTarget;
    return FALSE;
}

void SlotPlayer::RefreshGroundPoundFallFlag() {
    s8 power = mPower;
    if (power == 0 || power == 4) {
        mUnk_780 &= ~0x1000000;
    } else if (mVelocity.y < 0) {
        mUnk_780 |= 0x1000000;
    }
}

static inline BOOL func_ov010_02111f78_inline(SlotPlayer *slotPlayer, s32 power) {
    return slotPlayer->mPower == power;
}

BOOL SlotPlayer::AdvanceGroundPound(s32 startsAtHalt) {
    switch (mCurrentFuncStep) {
        case 0:
            mDownKeyFrames = 0;
            mDownPressInFallLatch = 0;
            mJumpStage = 0;
            mRotation.mAngleY = ComputeFacingAngle(mFacing);
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVerticalAcceleration = 0;
            mUnk_b52 = 0;
            if (startsAtHalt != 0) {
                StartGroundPoundHalt();
            } else {
                StartGroundPoundFlip();
            }
            SetTargetSpeedFunc(GetClearTargetSpeed());
            mUnk_77c |= 0x20000;
            mUnk_780 |= 0x84;
            mUnk_780 &= ~0x400002;
            break;
        case -1:
            mVerticalTarget = -0x4000;
            mUnk_778 &= ~(PLAYER_FLAG_GROUND_POUND_DIVE | PLAYER_FLAG_IN_BLUE_SHELL);
            mUnk_77c &= ~0x20000;
            mUnk_780 &= ~0x1000084;
            break;
        default:
            DecrementSignedHalfwordUnlessZero(&mUnk_b50);
            if ((mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_HEIGHT_UNDER_SURFACE_POS_Y) != 0) {
                mUnk_780 &= ~0x80;
            }
            if (mCurrentFuncStep >= SLOT_PLAYER_GROUND_POUND_STEP_STOP &&
                (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                if (TryStartJump() != 0) {
                    return TRUE;
                }
            }
            switch (mCurrentFuncStep) {
                case 1:
                    if (IsAnimationAtEnd() != 0) {
                        StartGroundPoundHalt();
                    }
                    break;
                case SLOT_PLAYER_GROUND_POUND_STEP_HALT:
                    if (mUnk_b50 == 0) {
                        StartGroundPoundDive();
                        RefreshGroundPoundFallFlag();
                    }
                    break;
                case SLOT_PLAYER_GROUND_POUND_STEP_DIVE:
                    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                        if (IsDownKeyDown() == 0) {
                            if (!func_ov010_02111f78_inline(this, SLOT_PLAYER_STATE_POWER_GIANT)) {
                                mUnk_780 &= ~0x1000000;
                            }
                        }
                        if ((mContactFlags & 0x1000000) != 0) {
                            CreateEmittersByGiantUnlessSurface();
                            SetCurrentFunc(GetAdvanceHangFromAdvanceGroundPound(), 1);
                            return TRUE;
                        }
                        if (mUnk_b52 == 0 && mRideId == 0) {
                            CreateEmittersByGiantUnlessSurface();
                            switch (mPower) {
                                case SLOT_PLAYER_STATE_POWER_GIANT:
                                    StartShakeOnSlotAndMatchingOther(2, mContainingRectId, mOwnerSlot);
                                    CreateRandomViewTopObjectCreator();
                                    if (gIsGroundPoundSoundSuppressed == 0) {
                                        StartSoundStacked(0x14e, &mPos);
                                    }
                                    break;
                                case SLOT_PLAYER_STATE_POWER_TINY:
                                    if (gIsGroundPoundSoundSuppressed == 0) {
                                        StartSoundStacked(0x14f, &mPos);
                                    }
                                    break;
                                default:
                                    if (gIsGroundPoundSoundSuppressed == 0) {
                                        StartSoundStacked(0x14d, &mPos);
                                    }
                                    break;
                            }
                        }
                        if (mMainTileContact.IsOnSlideSlope() != 0) {
                            mUnk_778 &= ~PLAYER_FLAG_GROUND_POUND_DIVE;
                            if ((u32) mMainTileContact.GetSlopeClass() >= 2) {
                                mMoveSpeed = ComputeInputDirectionSpeed((u8) mMainTileContact.GetSlopeSide());
                            } else {
                                mMoveSpeed = ComputeInputDirectionSpeed((u8) mMainTileContact.GetSlopeSide()) >> 1;
                            }
                            if (func_ov010_02111f78_inline(this, SLOT_PLAYER_STATE_POWER_BLUE_SHELL)) {
                                s32 currentMoveSpeed = mMoveSpeed;
                                mMoveSpeed = currentMoveSpeed < 0 ? -0x2c00 : 0x2c00;
                                SetCurrentFunc(GetAdvanceBlueShellSlideFromAdvanceGroundPoundDiveStep(), 0);
                            } else {
                                SetCurrentFunc(GetAdvanceSlipFromAdvanceGroundPoundDiveStep(), 0);
                            }
                            return TRUE;
                        }
                        if (IsDownKeyDown() == 0 || (mContactFlags & 0x800000) != 0) {
                            if (StopGroundPoundDive() != 0) {
                                return TRUE;
                            }
                        } else if (mUnk_b52 > 0) {
                            if (StopGroundPoundDive() != 0) {
                                return TRUE;
                            }
                        } else {
                            mUnk_b52++;
                            mVelocity.y = 0;
                            mVerticalAcceleration = 0;
                        }
                    } else {
                        if (IsDownKeyDown() != 0) {
                            RefreshGroundPoundFallFlag();
                        }
                        if (mUnk_b50 == 0) {
                            mVerticalAcceleration = *mVerticalAccelerationTable;
                        }
                        mUnk_b52 = 0;
                        if (IsUpKeyDown() != 0) {
                            SetCurrentFunc(GetAdvanceFallFromAdvanceGroundPound(), 0);
                            return TRUE;
                        }
                    }
                    break;
                case SLOT_PLAYER_GROUND_POUND_STEP_STOP:
                    if (IsDownKeyDownWrapper() == 0) {
                        if (func_ov010_02111f78_inline(this, SLOT_PLAYER_STATE_POWER_BLUE_SHELL)) {
                            SetCurrentFunc(GetAdvanceBlueShellSlideFromAdvanceGroundPoundStopStepNoDownKey(), 0);
                            return TRUE;
                        }
                        if (IsAnimationAtEnd() != 0) {
                            StartAnm(PLAYER_ANIMATION_SLIPED, 0, 0, 0x1000, 0);
                            mCurrentFuncStep = SLOT_PLAYER_GROUND_POUND_STEP_ANIMATION_END;
                            break;
                        }
                    } else if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0) {
                        StartGroundPoundDive();
                        mVelocity.y = 0;
                    }
                    RefreshGroundPoundStopAnimation();
                    {
                        u32 contactFlags = mContactFlags;
                        if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                            if ((contactFlags & 0x800000) != 0) {
                                if (IsAnimationAtEnd() != 0) {
                                    StartAnm(PLAYER_ANIMATION_SLIPED, 0, 0, 0x1000, 0);
                                    mCurrentFuncStep = SLOT_PLAYER_GROUND_POUND_STEP_ANIMATION_END;
                                    break;
                                }
                            } else if (mMainTileContact.IsOnSlideSlope() != 0) {
                                mUnk_778 &= ~PLAYER_FLAG_GROUND_POUND_DIVE;
                                mMoveSpeed = ComputeInputDirectionSpeed((u8) mMainTileContact.GetSlopeSide()) >> 1;
                                if (func_ov010_02111f78_inline(this, SLOT_PLAYER_STATE_POWER_BLUE_SHELL)) {
                                    s32 currentMoveSpeed = mMoveSpeed;
                                    mMoveSpeed = currentMoveSpeed < 0 ? -0x2c00 : 0x2c00;
                                    SetCurrentFunc(GetAdvanceBlueShellSlideFromAdvanceGroundPoundStopStepOnSlideSlope(),
                                                   0);
                                } else {
                                    SetCurrentFunc(GetAdvanceSlipFromAdvanceGroundPoundStopStep(), 0);
                                }
                                return TRUE;
                            }
                            AdvanceFacingWhenStopped(0);
                        }
                    }
                    break;
                case SLOT_PLAYER_GROUND_POUND_STEP_GIANT_STOP:
                    if ((u32) GetAnimationFrame() > 17) {
                        mCurrentFuncStep = SLOT_PLAYER_GROUND_POUND_STEP_ANIMATION_END;
                    }
                    AdvanceFacingWhenStopped(0);
                    break;
                case 0:
                case SLOT_PLAYER_GROUND_POUND_STEP_ANIMATION_END:
                default:
                    if (TryStartSquatSlipOrBlueShellSlide(1) != 0) {
                        return TRUE;
                    }
                    if (IsAnimationAtEnd() != 0) {
                        s32 funcArgument = 1;
                        SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceGroundPound(), (s32) &funcArgument);
                        return TRUE;
                    }
                    AdvanceFacingWhenStopped(0);
                    break;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

static inline BOOL func_ov010_02111888_inline1(ReactiveObject *reactiveObject) {
    return reactiveObject != NULL;
}

static inline BOOL func_ov010_02111888_inline2(ReactiveObject *reactiveObject) {
    return reactiveObject->mGroup == 1;
}

static inline BOOL func_ov010_02111888_inline3(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

void SlotPlayer::ReadTileBitsAlongScaledSpan() {
    s32 powerScale = mPowerScale;
    s32 halfWidth = (s32) (((s64) powerScale * 0x4000 + 0x800) >> 12);
    s32 verticalOffset = (s32) (((s64) powerScale * 0x8000 + 0x800) >> 12);
    GetTileBitsAlongSpan(mPos.x - halfWidth, mPos.y + verticalOffset + 0x1000, halfWidth * 2, 0x48990000);
}

void SlotPlayer::StartSquatRise() {
    if (mAnimationIndex != PLAYER_ANIMATION_SQUAT_START) {
        StartAnm(PLAYER_ANIMATION_SQUAT_START, 0, 0, 0x1000, 0);
        SetAnimationFrame((u16) (mCharacterModel.GetAnimationFrameCount() - 1));
    }
    SetAnimationSpeed(-0x1000);
    s32 funcArgument = 1;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartSquatRise(), (s32) &funcArgument);
}

BOOL SlotPlayer::StartSquatJumpOrSwim() {
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
        s32 funcArgument = 0;
        SetCurrentFunc(GetAdvanceSwimFromStartSquatJumpOrSwim(), (s32) &funcArgument);
        return TRUE;
    }
    mUnk_b76 = 0;
    RefreshJumpVelocityY();
    StartSoundByPower();
    mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
    mUnk_77c |= 0x40;
    AddSurfaceSpeedToMoveSpeed();
    mRideId = 0;
    mUnk_780 &= ~0x100000;
    return FALSE;
}

BOOL SlotPlayer::TryStartSlipOnSlideSlope() {
    if (mMoveSpeed > 0 || (mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_LEFT_BOUND) == 0) {
        if (IsDownKeyDownWrapper() != 0 &&
            (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) == 0 &&
            mMainTileContact.IsOnSlideSlope() != 0) {
            SetCurrentFunc(GetAdvanceSlipFromTryStartSlipOnSlideSlope(), 0);
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SlotPlayer::AdvanceSquat(s32 startVariant) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            if (startVariant == 1) {
                if (mPower == SLOT_PLAYER_STATE_POWER_GIANT) {
                    StartAnm(PLAYER_ANIMATION_BIG_HIP_SQUAT, 0, 0, 0x1000, 0);
                } else {
                    StartAnm(PLAYER_ANIMATION_SQUAT_START, 0, 2, 0x1000, 4);
                }
            } else {
                StartAnm(PLAYER_ANIMATION_SQUAT_START, 0, 0, 0x1000, 0);
            }
            mRotation.mAngleY = ComputeFacingAngle(mFacing);
            StartSoundStacked(0x159, &mPos);
            mUnk_b76 = 0;
            mUnk_780 |= 4;
            SetTargetSpeedFunc(GetUpdateTargetSpeedInAir());
            break;
        case -1:
            if (mUnk_b52 != 0) {
                mUnk_b52 = 0;
            }
            mUnk_b76 = 0;
            mUnk_780 &= ~4;
            break;
        default:
            if (func_ov010_02111888_inline1(mLinkedObject) != 0) {
                BOOL shouldUnlink;
                if (func_ov010_02111888_inline2(mLinkedObject) != 0) {
                    shouldUnlink = IsCarryKeyPressedSettingOneOrTwo();
                } else {
                    shouldUnlink = IsCarryKeyDownSettingTwo() == 0;
                }
                if (shouldUnlink != 0) {
                    UnlinkObjectIfLinked();
                }
            }
            switch (mPower) {
                case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
                    SetCurrentFunc(GetAdvanceBlueShellSlideFromAdvanceSquat(), 0);
                    return TRUE;
                case SLOT_PLAYER_STATE_POWER_TINY:
                    SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceSquat(), 0);
                    return TRUE;
            }
            if (TryStartSlip() != 0) {
                return TRUE;
            }
            if ((mContactFlags & 0x30000) != 0) {
                StartSquatRise();
                return TRUE;
            }
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                mUnk_77c &= ~0x40;
                ReadTileBitsAlongScaledSpan();
                if ((mPrevContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0) {
                    if (func_ov010_02111888_inline3(this) != 0) {
                        StartShakeOnSlotAndMatchingOther(1, mContainingRectId, mOwnerSlot);
                    }
                    if ((mContactFlags & 0x1000000) != 0) {
                        SetCurrentFunc(GetAdvanceHangFromAdvanceSquat(), 1);
                        return TRUE;
                    }
                }
                if ((mContactFlags & 0x1000000) != 0) {
                    SetCurrentFunc(GetAdvanceWallWalkFromAdvanceSquat(), 0);
                    return TRUE;
                }
                if ((mContactFlags & 0x800000) != 0) {
                    StartSquatRise();
                    return TRUE;
                }
                if (IsJumpKeyPressed() != 0) {
                    if (TryStartSpinJumpWithSound() != 0) {
                        return TRUE;
                    }
                    if (StartSquatJumpOrSwim() != 0) {
                        return TRUE;
                    }
                } else {
                    if (TryStartSlipOnSlideSlope() != 0) {
                        return TRUE;
                    }
                    if (mMoveSpeed != 0 &&
                        (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) == 0) {
                        if ((mContactFlags & 0x4000) == 0) {
                            CreatePairEmittersBySpeedSign();
                        }
                        StartSoundUnlessRunning(0x14b, &mPos);
                    }
                    if ((mUnk_780 & 0x200000) != 0) {
                        if (IsDownKeyDownWrapper() == 0) {
                            StartSquatRise();
                            return TRUE;
                        }
                    } else if (AdvanceFacingWhenStopped(0) != 0) {
                        if (IsDownKeyDownWrapper() == 0) {
                            StartSquatRise();
                            return TRUE;
                        }
                    }
                }
                mUnk_780 &= ~0x400000;
            } else {
                mFlagClearTimer = 0;
                ApproachFacingAngle(0);
                if (mVelocity.y < 0) {
                    if (IsDownKeyDownWrapper() == 0) {
                        JumpStartParams funcArgument;
                        funcArgument.mJumpSpeed = mVelocity.y;
                        funcArgument.mWithSound = 0;
                        funcArgument.mRefreshChain = 1;
                        funcArgument.mForceSpeed = 0;
                        FlagTinyOutsideWater();
                        SetCurrentFunc(GetAdvanceFallFromAdvanceSquat(), (s32) &funcArgument);
                        return TRUE;
                    }
                }
            }
            if (mCurrentFuncStep == 1) {
                if (IsAnimationAtEnd() != 0) {
                    mCurrentFuncStep++;
                    StartAnm(PLAYER_ANIMATION_STOOP, 0, 0, 0x1000, 0);
                }
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

s32 SlotPlayer::ComputeBlueShellSlideTargetSpeed() {
    if (mMainTileContact.IsOnSlope() == 0) {
        return 0;
    }
    return gSideSigns[mMainTileContact.GetSlopeSide()] * 0x2c00;
}

void SlotPlayer::RefreshBlueShellSlideTargetSpeed() {
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        if (mMainTileContact.GetSlopeClass() != 0) {
            mUnk_b50 = 8;
            mTargetSpeed = ComputeBlueShellSlideTargetSpeed();
        } else {
            mTargetSpeed = 0;
        }
    }
}

void SlotPlayer::FinishBlueShellSlide() {
    mRotation.mAngleY = ComputeFacingAngle(mFacing);
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        SetCurrentFunc(GetAdvanceGroundMoveFromFinishBlueShellSlide(), 0);
        return;
    }
    JumpStartParams funcArgument;
    funcArgument.mJumpSpeed = mVelocity.y;
    funcArgument.mWithSound = 0;
    funcArgument.mRefreshChain = 1;
    funcArgument.mForceSpeed = 0;
    SetCurrentFunc(GetAdvanceFallFromFinishBlueShellSlide(), (s32) &funcArgument);
}

void SlotPlayer::LaunchJumpFromGround() {
    mUnk_b50 = 0;
    mJumpStage = 0;
    StartSoundByPower();
    RefreshJumpVelocityY();
    mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
    mPrevContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
    mMoveSpeed += mSurfaceSpeed;
    mRideId = 0;
    mUnk_780 &= ~0x100000;
}

static inline s32 func_ov010_02111180_inline(s32 value) {
    if (value < 0) {
        value = -value;
    }
    return value;
}

BOOL SlotPlayer::AdvanceBlueShellSlide(s32 unusedArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            StartAnm(PLAYER_ANIMATION_SHELL_IN, 0, 0, 0x1000, 0);
            if ((mMoveSpeed < 0 ? -mMoveSpeed : mMoveSpeed) >= 0x2c00) {
                mTargetSpeed = mMoveSpeed < 0 ? -0x2c00 : 0x2c00;
            } else {
                RefreshBlueShellSlideTargetSpeed();
            }
            mDrawScaleFactor = 0xf00;
            mUnk_b50 = 8;
            mUnk_b52 = 0;
            mUnk_778 |= PLAYER_FLAG_IN_BLUE_SHELL;
            mUnk_780 |= 4;
            SetTargetSpeedFunc(0);
            break;
        case -1:
            mUnk_778 &= ~PLAYER_FLAG_IN_BLUE_SHELL;
            mUnk_77c &= ~0x20;
            mUnk_780 &= ~4;
            mUnk_784 &= ~0x20;
            mBlueShellChainCount = 0;
            mDrawScaleFactor = 0x1000;
            break;
        default: {
            s32 absoluteMoveSpeed = mMoveSpeed;
            if (absoluteMoveSpeed < 0) {
                absoluteMoveSpeed = -absoluteMoveSpeed;
            }
            mDrawScaleFactor = 0xf00;
            if (absoluteMoveSpeed > 0x400) {
                mRotation.mAngleY += mMoveSpeed >> 1;
            }
            if (mMoveSpeed < 0) {
                mFacing = FACING_LEFT;
            } else if (mMoveSpeed > 0) {
                mFacing = FACING_RIGHT;
            }
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                if ((mContactFlags & 0x1000000) != 0) {
                    mRotation.mAngleY = ComputeFacingAngle(mFacing);
                    SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceBlueShellSlide(), 0);
                    return TRUE;
                }
                if (IsJumpKeyPressed() != 0) {
                    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
                        s32 funcArgument = 0;
                        SetCurrentFunc(GetAdvanceSwimFromAdvanceBlueShellSlideFirst(), (s32) &funcArgument);
                        return TRUE;
                    }
                    if (TryStartSpinJumpWithSound() != 0) {
                        return TRUE;
                    }
                    LaunchJumpFromGround();
                }
                AdvanceFacingWhenStopped(0);
                if (mMoveSpeed != 0) {
                    if (absoluteMoveSpeed > 0x400) {
                        u8 volume;
                        s32 noRunSpeed = mPowerRecord->mNoRunSpeed;
                        if (absoluteMoveSpeed <= noRunSpeed) {
                            volume = 0;
                        } else {
                            volume = (MUL_FIXED12_ROUNDED(absoluteMoveSpeed - noRunSpeed, 0x3000) >> 8) & 0xff;
                            if (volume > 0x7f) {
                                volume = 0x7f;
                            }
                        }
                        if ((mContactFlags & 0x4000) != 0) {
                            CreateTrackedEmitterPair();
                            StartSoundUnlessRunningWithVolume(0x162, &mPos, volume);
                        } else if ((mContactFlags & 0x400000) != 0) {
                            CreateTrackedEmittersBySpeedSign();
                            StartSoundUnlessRunning(0x14c, &mPos);
                        } else {
                            CreatePairEmittersBySpeedSign();
                            StartSoundUnlessRunningWithVolume(0x162, &mPos, volume);
                        }
                    }
                } else {
                    mBlueShellChainCount = 0;
                }
            } else if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
                SetCurrentFunc(GetAdvanceSwimFromAdvanceBlueShellSlideSecond(), 0);
                return TRUE;
            }
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0 ||
                mMainTileContact.GetSlopeClass() == 0) {
                if (mEndCheckDelayTimer == 0) {
                    if (mMoveSpeed != 0) {
                        if (IsRunKeyDown() == 0 && IsDownKeyDown() == 0) {
                            FinishBlueShellSlide();
                            return TRUE;
                        }
                    } else if (IsDownKeyDown() == 0) {
                        FinishBlueShellSlide();
                        return TRUE;
                    }
                }
            }
            if ((mContactFlags & gContactFlagByIndex[mFacing]) != 0) {
                if (mTargetSpeed != 0 && func_ov010_02111180_inline(mMoveSpeed) > 0x400) {
                    s32 reverseFactor = -1;
                    mMoveSpeed = mMoveSpeed * reverseFactor;
                    mTargetSpeed = mTargetSpeed * reverseFactor;
                    StartSoundStacked(0x16f, &mPos);
                } else {
                    mMoveSpeed = 0;
                }
            }
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
                mTargetSpeed = 0;
                if ((mMoveSpeed < 0 ? -mMoveSpeed : mMoveSpeed) > 0xd80) {
                    mMoveSpeed = mMoveSpeed > 0 ? 0xd80 : -0xd80;
                }
            } else if (mMoveSpeed <= 0 && (mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_LEFT_BOUND) != 0) {
                mTargetSpeed = 0;
                mMoveSpeed = 0;
                if (IsDownKeyDown() == 0) {
                    FinishBlueShellSlide();
                    return TRUE;
                }
            } else if (IsRunKeyDown() != 0) {
                if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                    if (mMainTileContact.IsOnSlope() != 0) {
                        if ((mMoveSpeed < 0 ? -mMoveSpeed : mMoveSpeed) < 0xdc0) {
                            RefreshBlueShellSlideTargetSpeed();
                        }
                    } else {
                        s32 targetSpeedMagnitude;
                        s32 moveSpeedMagnitude = mMoveSpeed;
                        targetSpeedMagnitude = mTargetSpeed;
                        if (moveSpeedMagnitude < 0) {
                            moveSpeedMagnitude = -moveSpeedMagnitude;
                        }
                        if (targetSpeedMagnitude < 0) {
                            targetSpeedMagnitude = -targetSpeedMagnitude;
                        }
                        if (moveSpeedMagnitude < targetSpeedMagnitude) {
                            RefreshBlueShellSlideTargetSpeed();
                        }
                    }
                }
            } else {
                RefreshBlueShellSlideTargetSpeed();
            }
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0) {
                if (DecrementSignedHalfwordUnlessZero(&mUnk_b50) != 0) {
                    mVerticalAcceleration = 0;
                    mUnk_77c |= 0x20;
                } else {
                    mUnk_77c &= ~0x20;
                }
            }
            AdvanceAnimation();
        }
    }
    return TRUE;
}

static inline BOOL func_ov010_021106d8_inline1() {
    return gLinkSessionKind != 0;
}

static inline BOOL func_ov010_021106d8_inline2(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

static inline BOOL IsWhiteAndRedForProjectile(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_PROJECTILE;
}

static inline BOOL func_ov010_02110dc0_inline2(SlotPlayer *slotPlayer) {
    return gProjectileCounts[slotPlayer->mOwnerSlot] >= 2;
}

static inline u8 func_ov010_02110dc0_inline3() {
    return gCourseTables[0]->mBits & COURSE_TABLE_FLAG_WRAP;
}

BOOL SlotPlayer::TryJumpFromGround() {
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0 && IsJumpKeyPressed() != 0) {
        if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
            mVelocity.y = 0x1400;
        } else {
            StartSoundByPower();
            RefreshJumpVelocityY();
        }
        mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
        return TRUE;
    }
    return FALSE;
}

BOOL SlotPlayer::AdvanceAddProjectile(s32 unusedArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            StartAnm(PLAYER_ANIMATION_FIRE_AT, 0, 0, 0x1000, 0);
            mRotation.mAngleY = ComputeFacingAngle(mFacing);
            mUnk_b50 = mFacing;
            mUnk_780 |= 0x80;
            TryJumpFromGround();
            break;
        case -1:
            mUnk_77c &= ~0x40;
            mUnk_780 &= ~0x80;
            break;
        default:
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                mUnk_77c &= ~0x40;
            } else {
                mUnk_77c |= 0x40;
            }
            if (DoesAnimationReachFrame(4) != 0) {
                Vec3 *matrixRowPtr = &mCharacterModel.mNodeMatrices[1].mRows[3];
                Vector projectilePosition = *(Vector *) ((u8 *) matrixRowPtr - 4);
                projectilePosition.y -= 0x4000;
                if (func_ov010_02110dc0_inline3() != 0) {
                    projectilePosition.x &= gWrapMask;
                }
                u8 direction;
                if ((mUnk_780 & 0x200000) != 0) {
                    direction = mFacing;
                } else {
                    direction = mUnk_b50;
                }
                StartSoundStacked(0x168, &mPos);
                AddSlotProjectile(mOwnerSlot, &projectilePosition, direction);
            }
            if ((u32) GetAnimationFrame() >= 5) {
                if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                    if (TryStartJumpOrSwimStroke() != 0) {
                        return TRUE;
                    }
                    if (mMoveSpeed != 0) {
                        SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceAddProjectileFirst(), 0);
                        return TRUE;
                    }
                } else if ((u32) GetAnimationFrame() >= 10) {
                    SetCurrentFunc(GetAdvanceFallFromAdvanceAddProjectileFirst(), 0);
                    return TRUE;
                }
                if (IsWhiteAndRedForProjectile(this) != 0 && func_ov010_02110dc0_inline2(this) == 0 &&
                    IsProjectileKeyPressed() != 0) {
                    SetAnimationFrame(0);
                }
            } else {
                TryJumpFromGround();
            }
            if (IsAnimationAtEnd() != 0) {
                if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                    if (mPrevFunc == GetAdvanceFallFromAdvanceAddProjectileSecond()) {
                        s32 funcArgument = 1;
                        SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceAddProjectileSecond(), (s32) &funcArgument);
                    } else {
                        SetCurrentFunc(mPrevFunc, 0);
                    }
                    return TRUE;
                } else if (mVelocity.y <= 0) {
                    SetCurrentFunc(GetAdvanceFallFromAdvanceAddProjectileThird(), 0);
                    return TRUE;
                }
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceKnockBack(s32 recordArgument) {
    KnockBackStartParams *record = (KnockBackStartParams *) recordArgument;
    SlotPlayer *slotPlayer = this;
    switch (slotPlayer->mCurrentFuncStep) {
        case 0:
            slotPlayer->mCurrentFuncStep++;
            slotPlayer->mUnk_77c |= 2;
            if (record != NULL) {
                slotPlayer->mUnk_b50 = record->mVariant;
                slotPlayer->mMoveSpeed = gSideSigns[slotPlayer->mFacing] *
                                         (record->mStartSpeed.mX * gKnockBackSpeedSigns[slotPlayer->mUnk_b50]);
                slotPlayer->mVelocity.y = record->mStartSpeed.mY;
            } else {
                slotPlayer->mUnk_b50 = 0;
                slotPlayer->mMoveSpeed =
                    gSideSigns[slotPlayer->mFacing] * (gKnockBackSpeedSigns[slotPlayer->mUnk_b50] * 0x3000);
                slotPlayer->mVelocity.y = 0x4000;
            }
            slotPlayer->StartAnm(gKnockBackAnimationIds[slotPlayer->mUnk_b50], 0, 0, 0x800, 0);
            slotPlayer->mTargetSpeed = slotPlayer->mMoveSpeed;
            slotPlayer->mVerticalAcceleration = *slotPlayer->mVerticalAccelerationTable;
            slotPlayer->mUnk_778 |= 0x10000000;
            slotPlayer->mKind = SLOT_PLAYER_KIND_KNOCK_BACK_OR_E_SHOCK;
            slotPlayer->mUnk_77c |= 0x20000;
            slotPlayer->mUnk_780 |= PLAYER_FLAG_NO_SWIM_START;
            break;
        case -1:
            slotPlayer->mUnk_77c &= ~2;
            slotPlayer->mUnk_778 &= ~0x10000000;
            slotPlayer->mUnk_77c &= ~0x20000;
            slotPlayer->mUnk_780 &= ~PLAYER_FLAG_NO_SWIM_START;
            slotPlayer->mKind = 0;
            slotPlayer->mInvulnerableTimer = 0x3c;
            break;
        default:
            if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                slotPlayer->mTargetSpeed = 0;
            }
            switch (slotPlayer->mCurrentFuncStep) {
                case 1:
                    slotPlayer->AdvanceAnimation();
                    if (slotPlayer->GetAnimationFrame() >= gKnockBackAnimationFrameLimits[slotPlayer->mUnk_b50]) {
                        slotPlayer->mCurrentFuncStep++;
                    }
                    break;
                case SLOT_PLAYER_KNOCK_BACK_STEP_NEGATIVE_Y_BLOCKED_MOVE_SPEED_BELOW:
                    if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                        s32 absoluteSpeed = slotPlayer->mMoveSpeed;
                        if (absoluteSpeed < 0) {
                            absoluteSpeed = -absoluteSpeed;
                        }
                        if (absoluteSpeed < 0x800) {
                            slotPlayer->mCurrentFuncStep++;
                        }
                    }
                    break;
                default:
                    if (slotPlayer->IsAnimationAtEnd() != 0) {
                        s32 funcArgument = 1;
                        slotPlayer->SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceKnockBack(), (s32) &funcArgument);
                        return TRUE;
                    }
                    slotPlayer->AdvanceAnimation();
                    break;
            }
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceSquatStoopThenRise(s32 unusedArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            mUnk_77c |= 2;
            StartAnm(PLAYER_ANIMATION_SQUAT_START, 0, 0, 0x1000, 0);
            SetAnimationSpeed(0x1000);
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mUnk_b50 = 0x10;
            NopSlotPlayer();
            break;
        case -1:
            mUnk_77c &= ~2;
            break;
        default:
            ApproachFacingAngle(0);
            if (mCurrentFuncStep == 1) {
                if (IsAnimationAtEnd() != 0) {
                    mCurrentFuncStep++;
                    StartAnm(PLAYER_ANIMATION_STOOP, 0, 0, 0x1000, 0);
                }
            } else if (DecrementSignedHalfwordUnlessZero(&mUnk_b50) == 0) {
                StartAnm(PLAYER_ANIMATION_SQUAT_START, 0, 0, 0x1000, 0);
                SetAnimationFrame((u16) (mCharacterModel.GetAnimationFrameCount() - 1));
                SetAnimationSpeed(-0x1000);
                s32 funcArgument = 1;
                SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceSquatStoopThenRise(), (s32) &funcArgument);
                return TRUE;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceKnockBackLight(s32 recordArgument) {
    PlaneVector *record = (PlaneVector *) recordArgument;
    s32 directedMoveSpeed;
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            RemoveCoinsCreateSecondPickupCoin(0, 0);
            UnlinkObjectIfLinked();
            mUnk_77c |= 2;
            mUnk_780 |= 0x400;
            mVerticalAcceleration = *mVerticalAccelerationTable;
            mRotation.mAngleY = ComputeFacingAngle(mFacing);
            BOOL isGroundedNotRising;
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0 && mVelocity.y <= 0) {
                isGroundedNotRising = TRUE;
            } else {
                isGroundedNotRising = FALSE;
            }
            if (record != NULL) {
                mMoveSpeed = record->mX;
                mVelocity.y = record->mY;
            } else {
                mMoveSpeed = gSideSigns[mFacing] << 12;
                mVelocity.y = 0x2000;
            }
            mTargetSpeed = mMoveSpeed;
            s32 sideSign = gSideSigns[mFacing];
            directedMoveSpeed = sideSign * mMoveSpeed;
            sideSign = directedMoveSpeed;
            if (isGroundedNotRising != 0) {
                if (sideSign >= 0) {
                    mUnk_b50 = 3;
                } else {
                    mUnk_b50 = 2;
                }
                mCurrentFuncStep = SLOT_PLAYER_KNOCK_BACK_LIGHT_STEP_ANIMATION_END;
            } else {
                if (sideSign >= 0) {
                    mUnk_b50 = 1;
                } else {
                    mUnk_b50 = 0;
                }
                mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
            }
            StartAnm(gKnockBackAnimationIds[mUnk_b50], 0, 0, 0x800, 0);
            if (func_ov010_021106d8_inline2(this) == 0) {
                NopSlotPlayer();
            }
            break;

        case -1:
            mUnk_77c &= ~2;
            mUnk_780 &= ~0x400;
            mKind = 0;
            if (func_ov010_021106d8_inline1() != 0) {
                if (func_ov010_021106d8_inline2(this) == 0) {
                    mInvulnerableTimer = 0x3c;
                }
            }
            break;

        default:
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                mTargetSpeed = 0;
            }
            switch (mCurrentFuncStep) {
                case 1:
                    AdvanceAnimation();
                    if (GetAnimationFrame() >= gKnockBackAnimationFrameLimits[mUnk_b50]) {
                        mCurrentFuncStep++;
                    }
                    break;

                case SLOT_PLAYER_KNOCK_BACK_LIGHT_STEP_NEGATIVE_Y_BLOCKED_MOVE_SPEED_BELOW:
                    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                        s32 absoluteSpeed = mMoveSpeed;
                        if (absoluteSpeed < 0) {
                            absoluteSpeed = -absoluteSpeed;
                        }
                        if (absoluteSpeed < 0x800) {
                            mCurrentFuncStep++;
                        }
                    }
                    break;

                case SLOT_PLAYER_KNOCK_BACK_LIGHT_STEP_ANIMATION_END:
                    if (IsAnimationAtEnd() != 0) {
                        s32 funcArgument = 1;
                        mMoveSpeed = 0;
                        SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceKnockBackLight(), (s32) (&funcArgument));
                        return TRUE;
                    }
                    AdvanceAnimation();
                    break;
            }

            break;
    }

    return TRUE;
}

static inline BOOL func_ov010_0210ff04_inline1(s8 value) {
    return value == 0;
}

static inline BOOL func_ov010_0210ff04_inline2(s8 value) {
    return value == 4;
}

static inline BOOL func_ov010_021103b8_inline1() {
    return gLinkSessionKind != 0;
}

static inline BOOL func_ov010_021103b8_inline2(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

BOOL SlotPlayer::AdvanceKnockBackHeavy(s32 recordArgument) {
    HeavyKnockBackParams *record = (HeavyKnockBackParams *) recordArgument;
    s32 moveSpeed;
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            UnlinkObjectIfLinked();
            mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
            mUnk_77c |= 2;
            mUnk_77c |= PLAYER_FLAG_HEAVY_KNOCK_BACK;
            mUnk_780 |= 0x400;
            mVerticalAcceleration = *mVerticalAccelerationTable;
            mRotation.mAngleY = ComputeFacingAngle(mFacing);
            s32 losesUpToThreeCoins;
            if (record != NULL) {
                mMoveSpeed = record->mKnockBackVector->mX;
                mVelocity.y = record->mKnockBackVector->mY;
                losesUpToThreeCoins = record->mLosesUpToThreeCoins;
            } else {
                mMoveSpeed = gSideSigns[mFacing] << 12;
                mVelocity.y = 0x2000;
                losesUpToThreeCoins = 0;
            }
            RemoveCoinsCreateSecondPickupCoin(0, losesUpToThreeCoins);
            if (func_ov010_021103b8_inline1() != 0) {
                if (func_ov010_021103b8_inline2(this) == 0) {
                    mSecondInvulnerableTimer = 2;
                }
            }
            mTargetSpeed = mMoveSpeed;
            if (gSideSigns[mFacing] * (moveSpeed = mMoveSpeed) >= 0) {
                mUnk_b50 = 1;
            } else {
                mUnk_b50 = 0;
            }
            StartAnm(gKnockBackAnimationIds[mUnk_b50], 0, 0, 0x800, 0);
            if (func_ov010_021103b8_inline2(this) == 0) {
                NopSlotPlayer();
            }
            break;

        case -1:
            mKnockBackEndTimer = 0x3c;
            mCollider.mParams.mSecondCategoryMask &= ~2;
            mUnk_77c &= ~2;
            mUnk_77c &= ~PLAYER_FLAG_HEAVY_KNOCK_BACK;
            mUnk_780 &= ~0x400;
            mKind = 0;
            if (func_ov010_021103b8_inline1() != 0) {
                if (func_ov010_021103b8_inline2(this) == 0) {
                    mInvulnerableTimer = 0x3c;
                }
            }
            break;

        default:
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                mTargetSpeed = 0;
            }
            switch (mCurrentFuncStep) {
                case 1:
                    AdvanceAnimation();
                    if (GetAnimationFrame() >= gKnockBackAnimationFrameLimits[mUnk_b50]) {
                        mCurrentFuncStep++;
                    }
                    break;

                case SLOT_PLAYER_KNOCK_BACK_HEAVY_STEP_NEGATIVE_Y_BLOCKED_MOVE_SPEED_BELOW:
                    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                        s32 absoluteSpeed = mMoveSpeed;
                        if (absoluteSpeed < 0) {
                            absoluteSpeed = -absoluteSpeed;
                        }
                        if (absoluteSpeed < 0x800) {
                            mCurrentFuncStep++;
                        }
                    }
                    break;

                case SLOT_PLAYER_KNOCK_BACK_HEAVY_STEP_ANIMATION_END:
                    if (IsAnimationAtEnd() != 0) {
                        s32 funcArgument = 1;
                        mMoveSpeed = 0;
                        SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceKnockBackHeavy(), (s32) (&funcArgument));
                        return TRUE;
                    }
                    AdvanceAnimation();
                    break;
            }

            break;
    }

    return TRUE;
}

BOOL SlotPlayer::AdvanceGuidedThenSpinJump(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.y = 0;
            mVerticalAcceleration = 0;
            mUnk_77c |= 2;
            mUnk_77c |= 0x20000;
            mUnk_780 |= 0x80000000;
            mViewCenterKind = SLOT_PLAYER_STATE_VIEW_CENTER_KIND_APPROACH_ANCHOR_X;
            mKind = SLOT_PLAYER_KIND_GUIDED;
            break;
        case -1:
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x20000;
            mUnk_780 &= ~0x80000000;
            mGuidedByObjectState.mGuided = 0;
            mViewCenterKind = SLOT_PLAYER_STATE_VIEW_CENTER_KIND_APPROACH_PLAYER_XY;
            mKind = 0;
            break;
        default:
            if ((s8) mGuidedByObjectState.mContactThisCall == 0) {
                SpinJumpStartParams spinJumpParams(0x5800, 0x1000, 0);
                SetCurrentFunc(GetAdvanceSpinJumpFromAdvanceGuidedThenSpinJump(), (s32) &spinJumpParams);
                mInputLockTimer = 30;
                StartSoundStacked(0x66, &mPos);
                s32 exitSpeedLimit = mPowerRecord->mUnk_08;
                s32 exitSpeed = mGuidedByObjectState.mExitSpeed;
                if (exitSpeed < -exitSpeedLimit) {
                    exitSpeed = -exitSpeedLimit;
                } else if (exitSpeed > exitSpeedLimit) {
                    exitSpeed = exitSpeedLimit;
                }
                mMoveSpeed = exitSpeed;
            } else {
                mRotation.mAngleY = mGuidedByObjectState.mAngle;
            }
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceGuidedThenPrevFunc(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mUnk_77c |= 2;
            mUnk_780 |= 0x80;
            mViewCenterKind = SLOT_PLAYER_STATE_VIEW_CENTER_KIND_APPROACH_ANCHOR_X;
            mKind = SLOT_PLAYER_KIND_GUIDED;
            break;
        case -1:
            mUnk_77c &= ~2;
            mUnk_780 &= ~0x80;
            mGuidedByObjectState.mGuided = 0;
            mViewCenterKind = SLOT_PLAYER_STATE_VIEW_CENTER_KIND_APPROACH_PLAYER_XY;
            mKind = 0;
            break;
        default:
            if ((s8) mGuidedByObjectState.mContactThisCall != 0) {
                mRotation.mAngleY = mGuidedByObjectState.mAngle;
            } else {
                SetCurrentFunc(mPrevFunc, 0);
            }
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceEShockThenDamage(s32 unusedArgument) {
    s32 funcArgument;
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            StartSoundStacked(gEShockSoundIds[mTableSetIndex], &mPos);
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.y = 0;
            mRotation.mAngleY = 0;
            StartAnm(PLAYER_ANIMATION_E_SHOCK, 0, 0, 0x800, 0);
            switch (mPower) {
                case 0:
                    mUnk_b50 = 30;
                    break;
                default:
                    mUnk_b50 = 60;
                    break;
            }
            mKind = SLOT_PLAYER_KIND_KNOCK_BACK_OR_E_SHOCK;
            mUnk_77c |= 2;
            mUnk_77c |= 0x20000;
            RequestPauseOtherSlotObjects();
            break;
        case -1:
            mKind = 0;
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x20000;
            mUnk_780 &= ~0x40000000;
            RequestResumeOtherSlotObjects();
            break;
        default:
            switch (mCurrentFuncStep) {
                case 1:
                    DecrementSignedHalfwordUnlessZero(&mUnk_b50);
                    if (mUnk_b50 > 1) {
                        CreateCenterEmitters();
                    }
                    mMoveSpeed = 0;
                    mVerticalAcceleration = 0;
                    mVerticalTarget = 0;
                    if (mUnk_b50 == 0) {
                        funcArgument = 1;
                        SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceEShockThenDamageFirst(), (s32) &funcArgument);
                        s8 power = mPower;
                        if (func_ov010_0210ff04_inline1(power) || func_ov010_0210ff04_inline2(power)) {
                            SetActionFunc(GetAdvanceDeathFromAdvanceEShockThenDamage(), 0);
                        } else {
                            mUnk_780 |= 0x40000000;
                            RequestPowerOneForListedPowers();
                            mInvulnerableTimer = 0x7f;
                        }
                        return TRUE;
                    }
                    break;
                case SLOT_PLAYER_E_SHOCK_STEP_WAIT_FOR_LANDING_FIRST:
                case SLOT_PLAYER_E_SHOCK_STEP_WAIT_FOR_LANDING_SECOND:
                    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                        mCurrentFuncStep++;
                        StartAnm(PLAYER_ANIMATION_E_DAMAGE_TWO, 0, 0, 0x800, 0);
                    }
                    break;
                default:
                    if (IsAnimationAtEnd() != 0) {
                        funcArgument = 1;
                        SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceEShockThenDamageSecond(), (s32) &funcArgument);
                        mInvulnerableTimer = 0x7f;
                        return TRUE;
                    }
                    break;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceEShockThenTiny(s32 unusedArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.y = 0;
            mRotation.mAngleY = 0;
            StartAnm(PLAYER_ANIMATION_E_SHOCK, 0, 0, 0x800, 0);
            mKind = SLOT_PLAYER_KIND_KNOCK_BACK_OR_E_SHOCK;
            mUnk_77c |= 2;
            mUnk_77c |= 0x20000;
            mUnk_77c |= 0x8000000;
            break;
        case -1:
            mKind = 0;
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x20000;
            mUnk_77c &= ~0x8000000;
            break;
        default:
            mMoveSpeed = 0;
            mVerticalAcceleration = 0;
            mVerticalTarget = 0;
            CreateCenterEmitters();
            if ((mUnk_77c & 0x8000000) == 0) {
                mRotation.mAngleY = ComputeFacingAngle(mFacing);
                s32 funcArgument = 1;
                SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceEShockThenTiny(), (s32) &funcArgument);
                mInvulnerableTimer = 0x7f;
                TryRequestPower(4);
                gUnreadSlotValues[mOwnerSlot] = 0x168;
                return TRUE;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceEShockUntilFlagClear(s32 unusedArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.y = 0;
            mRotation.mAngleY = 0;
            StartAnm(PLAYER_ANIMATION_E_SHOCK, 0, 0, 0x800, 0);
            StartSoundStacked(gEShockSoundIds[mTableSetIndex], &mPos);
            mUnk_77c |= 2;
            mUnk_77c |= 0x20000;
            mUnk_780 |= 0x200;
            break;
        case -1:
            mKind = 0;
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x20000;
            break;
        default:
            mMoveSpeed = 0;
            mVerticalAcceleration = 0;
            mVerticalTarget = 0;
            if ((mUnk_780 & 0x200) == 0) {
                mRotation.mAngleY = ComputeFacingAngle(mFacing);
                s32 funcArgument = 1;
                SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceEShockUntilFlagClear(), (s32) &funcArgument);
                return TRUE;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceBuried(s32 unusedArgument) {
    s32 funcArgument;
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            StartSoundStacked(gBuriedSoundIds[mTableSetIndex], &mPos);
            StartAnm(PLAYER_ANIMATION_BURIED_ST, 0, 0, 0x1000, 0);
            mUnk_77c |= 0x01020402;
            mUnk_780 |= 0x10000;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVerticalTarget = -0x4000;
            mVerticalAcceleration = -0x580;
            if (mVelocity.y > 0) {
                mVelocity.y = 0;
            }
            break;
        case -1:
            mUnk_77c &= 0xfefdfbfd;
            mUnk_780 &= ~0x10000;
            break;
        default:
            switch (mCurrentFuncStep) {
                case 1:
                    if (IsAnimationAtEnd() != 0) {
                        mCurrentFuncStep++;
                        StartAnm(PLAYER_ANIMATION_BURIED, 1, 0, 0x1000, 0);
                        mUnk_b50 = 0xb4;
                    }
                    break;
                case SLOT_PLAYER_BURIED_STEP_PRESSED_BITS_COUNTDOWN:
                    if (GetPressedDirectionJumpRunBits() != 0) {
                        mUnk_b50 -= 7;
                    } else {
                        mUnk_b50 -= 1;
                    }
                    if (mUnk_b50 < 0) {
                        mUnk_b50 = 0;
                    }
                    if (mUnk_b50 == 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                        mCurrentFuncStep++;
                        StartAnm(PLAYER_ANIMATION_BURIED_ED, 1, 0, 0x1000, 0);
                        mUnk_780 &= ~0x10000;
                    }
                    break;
                default:
                    if (IsAnimationAtEnd() != 0) {
                        funcArgument = 1;
                        SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceBuriedFirst(), (s32) &funcArgument);
                        return TRUE;
                    }
                    if ((u32) GetAnimationFrame() > 15) {
                        if (GetHorizontalDownBits() != 0) {
                            funcArgument = 1;
                            SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceBuriedSecond(), (s32) &funcArgument);
                            return TRUE;
                        }
                        if (TryStartTransitionFromGround() != 0) {
                            return TRUE;
                        }
                    }
                    break;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceBuriedDamage(s32 unusedArgument) {
    s32 step = mCurrentFuncStep;
    s32 funcArgument;
    if (step != -1) {
        if (step == 0) {
            mCurrentFuncStep = step + 1;
            StartAnm(PLAYER_ANIMATION_BURIED_DAMAGE, 1, 0, 0x1000, 0);
        } else {
            if (IsAnimationAtEnd() != 0) {
                funcArgument = 1;
                SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceBuriedDamageFirst(), (s32) &funcArgument);
                return TRUE;
            }
            if ((u32) GetAnimationFrame() > 20) {
                if (GetHorizontalDownBits() != 0) {
                    funcArgument = 1;
                    SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceBuriedDamageSecond(), (s32) &funcArgument);
                    return TRUE;
                }
                if (TryStartTransitionFromGround() != 0) {
                    return TRUE;
                }
            }
            AdvanceAnimation();
        }
    }
    return TRUE;
}

void SlotPlayer::StartSequenceForCurrentSlot(s32 sequenceId) {
    if (mOwnerSlot != gCurrentSlot) {
        return;
    }
    ResumeAndStartSeqAtNormalTempo(sequenceId);
}

s32 SlotPlayer::ComputeInputDirectionSpeed(s32 unusedArgument) {
    if (mMainTileContact.IsOnSlope() != 0) {
        if (mSpeedTableIndex == 1) {
            return mPowerRecord->mRunSpeedTableOne * gSideSigns[mMainTileContact.GetSlopeSide()];
        }
        return gSideSigns[mMainTileContact.GetSlopeSide()] << 14;
    }
    return 0;
}

BOOL SlotPlayer::IsLeftRightOrUpKeyDownOnGround() {
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        if (mEndCheckDelayTimer == 0) {
            switch (mMainTileContact.GetSlopeClass()) {
                case 0:
                    if (IsDownKeyDown() == 0) {
                        if ((mDownBits & (SLOT_PLAYER_STATE_KEY_LEFT | SLOT_PLAYER_STATE_KEY_RIGHT |
                                          SLOT_PLAYER_STATE_KEY_UP)) != 0) {
                            return TRUE;
                        }
                    }
                    break;
                case SLOPE_CLASS_STEEPEST:
                    break;
                default:
                    if (mMainTileContact.GetSlopeClass() != SLOPE_CLASS_STEEPEST) {
                        if (IsDownKeyDown() == 0) {
                            u16 downBits = mDownBits;
                            if ((downBits & gSlopeSideKeyMasks[mMainTileContact.GetSlopeSide()]) != 0 ||
                                IsUpKeyDown() != 0) {
                                return TRUE;
                            }
                        }
                    }
                    break;
            }
        }
    }
    return FALSE;
}

void StartReversalByKeyOrGroundMove(SlotPlayer *slotPlayer, s32 funcArgument, s32 unusedC, s32 unusedD) {
    if (slotPlayer->IsLeftKeyDown() != 0 && slotPlayer->mFacing != FACING_LEFT && slotPlayer->mMoveSpeed > 0) {
        slotPlayer->mFacing = FACING_LEFT;
        slotPlayer->mRotation.mAngleY = slotPlayer->ComputeFacingAngle(0);
        slotPlayer->SetCurrentFunc(SlotPlayer::GetAdvanceFacingReversalFromStartReversalByKeyOrGroundMoveForLeftKey(),
                                   0);
    } else if (slotPlayer->IsRightKeyDown() != 0 && slotPlayer->mFacing != FACING_RIGHT && slotPlayer->mMoveSpeed < 0) {
        slotPlayer->mFacing = FACING_RIGHT;
        slotPlayer->mRotation.mAngleY = slotPlayer->ComputeFacingAngle(1);
        slotPlayer->SetCurrentFunc(SlotPlayer::GetAdvanceFacingReversalFromStartReversalByKeyOrGroundMoveForRightKey(),
                                   0);
    } else {
        slotPlayer->SetCurrentFunc(SlotPlayer::GetAdvanceGroundMoveFromStartReversalByKeyOrGroundMove(),
                                   (s32) &funcArgument);
    }
}

void SlotPlayer::StartSlipedAnimation() {
    mCurrentFuncStep++;
    mMoveSpeed = 0;
    mTargetSpeed = 0;
    StartAnm(PLAYER_ANIMATION_SLIPED, 0, 0, 0x1000, 0);
    StartSoundStacked(0x11d, &mPos);
}

static inline BOOL func_ov010_0210efdc_inline1(s32 value, s32 expected) {
    return value == expected;
}

static inline BOOL func_ov010_0210efdc_inline2(s32 value) {
    s32 absoluteValue = value < 0 ? -value : value;
    return absoluteValue < 0x800;
}

static inline BOOL func_ov010_0210efdc_inline3(SlotPlayer *slotPlayer) {
    return (u8) (slotPlayer->mMainTileContact.mSlopeSideChangeFlags & 1) != 0;
}

static inline s32 func_ov010_0210efdc_inline4(s32 firstFactor, s32 secondFactor) {
    return MUL_FIXED12_ROUNDED(firstFactor, secondFactor);
}

BOOL SlotPlayer::AdvanceSlip(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mUnk_7af++;
            mCurrentFuncStep++;
            StartAnm(PLAYER_ANIMATION_SLIP, 0, 0, 0x1000, 0);
            mTargetSpeed = ComputeInputDirectionSpeed(mFacing);
            mUnk_b50 = 8;
            UnlinkObjectIfLinked();
            mUnk_77c |= 0x10;
            mSlipChainCount = 0;
            SetTargetSpeedFunc(0);
            break;
        case -1:
            mUnk_77c &= ~0x10;
            mUnk_77c &= ~0x20;
            mSlipChainCount = 0;
            mEndCheckDelayTimer = 0;
            break;
        default: {
            BOOL isFacingAtTarget = ApproachFacingAngle(0);
            u32 contactFlags = mContactFlags;
            if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
                if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                    SetCurrentFunc(GetAdvanceSquatFromAdvanceSlip(), 1);
                } else {
                    SetCurrentFunc(GetAdvanceSwimFromAdvanceSlip(), 0);
                }
                return TRUE;
            }
            if ((contactFlags & 0x100000) == 0) {
                if (TryStartJumpOrSwimStroke() != 0) {
                    return TRUE;
                }
                if (isFacingAtTarget != 0) {
                    if (IsLeftRightOrUpKeyDownOnGround() != 0) {
                        ((void (*)(SlotPlayer *, s32)) StartReversalByKeyOrGroundMove)(this, 0);
                        return TRUE;
                    }
                }
            }
            if (mCurrentFuncStep == 1) {
                if (!func_ov010_0210efdc_inline1(mPower, SLOT_PLAYER_STATE_POWER_GIANT) && mMoveSpeed <= 0 &&
                    (mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_LEFT_BOUND) != 0) {
                    StartSlipedAnimation();
                } else {
                    s32 moveSpeed = mMoveSpeed;
                    BOOL isSlowAndSlopeSideChanged = func_ov010_0210efdc_inline2(moveSpeed);
                    if (isSlowAndSlopeSideChanged) {
                        isSlowAndSlopeSideChanged = func_ov010_0210efdc_inline3(this);
                    }
                    if (isSlowAndSlopeSideChanged) {
                        StartSlipedAnimation();
                    } else if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                        s32 noRunSpeed = mPowerRecord->mNoRunSpeed;
                        if (moveSpeed < 0) {
                            moveSpeed = -moveSpeed;
                        }
                        u8 volume;
                        if (moveSpeed <= noRunSpeed) {
                            volume = 0;
                        } else {
                            volume = MUL_FIXED12_ROUNDED(moveSpeed - noRunSpeed, 0x3000) >> 8;
                            if (volume > 0x7f) {
                                volume = 0x7f;
                            }
                        }
                        StartSoundUnlessRunningWithVolume(0x11c, &mPos, volume);
                        if (mMoveSpeed != 0) {
                            if ((mContactFlags & 0x4000) != 0) {
                                CreateTrackedEmitterPair();
                            } else if (mPower == SLOT_PLAYER_STATE_POWER_GIANT) {
                                CreateSingleEmitterBySpeedSign();
                            } else {
                                CreatePairEmittersBySpeedSign();
                            }
                        }
                        if (mMainTileContact.GetSlopeClass() != 0) {
                            mUnk_77c |= 0x10;
                            mUnk_b50 = 8;
                            mTargetSpeed = ComputeInputDirectionSpeed(mFacing);
                        } else {
                            mUnk_b50 = 0;
                            mTargetSpeed = 0;
                            if (mMoveSpeed != 0) {
                                mUnk_77c |= 0x10;
                            } else {
                                mUnk_77c &= ~0x10;
                                if (func_ov010_0210efdc_inline1(mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
                                    StartSlipedAnimation();
                                } else if (IsDownKeyDownWrapper() == 0) {
                                    StartSlipedAnimation();
                                }
                            }
                        }
                    } else {
                        if (IsJumpKeyPressed() != 0 || IsAnyDirectionPressed() != 0) {
                            SetCurrentFunc(GetAdvanceFallFromAdvanceSlip(), 0);
                            return TRUE;
                        }
                        mUnk_77c |= 0x10;
                        if ((mPrevContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                            s32 savedMoveSpeed = mMoveSpeed;
                            if ((mContactFlags & 0x80000) != 0) {
                                mMoveSpeed = savedMoveSpeed;
                                mTargetSpeed = mMoveSpeed;
                                s32 absoluteSavedSpeed = savedMoveSpeed;
                                if (absoluteSavedSpeed < 0) {
                                    absoluteSavedSpeed = -absoluteSavedSpeed;
                                }
                                mVelocity.y = ComputeFixedScaleByIndex(absoluteSavedSpeed, mSlopeClass);
                                if (mMoveFromPrevPos.y < 0) {
                                    mVelocity.y *= -1;
                                }
                            } else {
                                const s16 *sineTable = data_02080304;
                                mMoveSpeed = func_ov010_0210efdc_inline4(
                                    savedMoveSpeed, sineTable[((u16) mContactSlopeAngle >> 4) * 2 + 1]);
                                mTargetSpeed = mMoveSpeed;
                                mVelocity.y =
                                    func_ov010_0210efdc_inline4((savedMoveSpeed < 0 ? -savedMoveSpeed : savedMoveSpeed),
                                                                sineTable[((u16) mContactSlopeAngle >> 4) * 2]);
                            }
                        }
                        if (DecrementSignedHalfwordUnlessZero(&mUnk_b50) != 0) {
                            mVerticalAcceleration = 0;
                            mUnk_77c |= 0x20;
                        } else {
                            mUnk_77c &= ~0x20;
                        }
                    }
                }
                Vec3 *nodePosition = &mCharacterModel.mNodeMatrices[2].mRows[3];
                (Vec3 &) mUnk_734 = *nodePosition;
                const BoundsRect *bounds;
                switch (mPower) {
                    case 0:
                        bounds = &gSecondColliderBoundsPower0;
                        break;
                    default:
                        bounds = &gSecondColliderBoundsDefault;
                        break;
                }
                s32 scaledOffsetY = MUL_FIXED12_ROUNDED(bounds->mOffsetY, mPowerScale);
                mSecondCollider.mParams.mOffsetX =
                    gSideSigns[mFacing] * MUL_FIXED12_ROUNDED(bounds->mOffsetX, mPowerScale);
                mSecondCollider.mParams.mOffsetY = scaledOffsetY;
                s32 scaledHalfHeight = MUL_FIXED12_ROUNDED(bounds->mHalfHeight, mPowerScale);
                mSecondCollider.mParams.mHalfWidth = MUL_FIXED12_ROUNDED(bounds->mHalfWidth, mPowerScale);
                mSecondCollider.mParams.mHalfHeight = scaledHalfHeight;
                mSecondCollider.mParams.mSecondCategory = 5;
                ScanSecondColliderOnPlayerDepth();
                if (func_ov010_0210efdc_inline1(mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
                    mSecondCollider.ProbeTilesInRect(0x6500000, mFacing, mOwnerSlot, 0);
                }
            } else {
                if (IsAnimationAtEnd() != 0) {
                    ((void (*)(SlotPlayer *, s32)) StartReversalByKeyOrGroundMove)(this, 1);
                    return TRUE;
                }
            }
            AdvanceAnimation();
            break;
        }
    }
    return TRUE;
}

static inline BOOL func_ov010_0210ec8c_inline1(ReactiveObject *reactiveObject) {
    return reactiveObject->mGroup == 1;
}

static inline BOOL func_ov010_0210ec8c_inline2(ReactiveObject *reactiveObject) {
    return reactiveObject != NULL;
}

static inline BOOL func_ov010_0210ec8c_inline3(SlotPlayer *slotPlayer, SlotPlayerFn compareFunc) {
    return slotPlayer->mCurrentFunc == compareFunc;
}

static inline s32 func_ov010_0210ec8c_inline4(s32 value) {
    if (value < 0) {
        value = -value;
    }
    return value;
}

static inline BOOL func_ov010_0210ee44_inline(SlotPlayer *slotPlayer, SlotPlayerFn compareFunc) {
    return slotPlayer->mCurrentFunc == compareFunc;
}

void SlotPlayer::StartSwimOrGroundHandler() {
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
        mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
        mVelocity.y = 0x1000;
        SetCurrentFunc(GetAdvanceSwimFromStartSwimOrGroundHandler(), 0);
        return;
    }
    SetCurrentFunc(GetAdvanceGroundMoveFromStartSwimOrGroundHandler(), 0);
}

void SlotPlayer::LinkObjectAndStartCarry(SlotPlayer *linkTarget, s32 carryMode) {
    LinkObject((ReactiveObject *) linkTarget);
    mUnk_77c |= PLAYER_FLAG_CARRYING;
    if (carryMode != 0) {
        mUnk_778 |= 0x100;
        mUnk_778 |= 0x200;
        mUnk_778 |= 0x80;
        StartSecondAnimation(1);
    } else {
        mUnk_778 &= ~0x80;
        mUnk_778 &= ~0x100;
        mUnk_778 &= ~0x200;
        StartSecondAnimation(0);
    }
    if (func_ov010_0210ee44_inline(this, GetAdvanceSwimFromLinkObjectAndStartCarry()) != 0) {
        SetCurrentFunc(GetAdvancePaddleCarry(), carryMode);
        return;
    }
    if (mMoveSpeed != 0) {
        return;
    }
    SetCurrentFunc(GetAdvanceCarryStart(), carryMode);
}

BOOL SlotPlayer::TryStartCarryThrow() {
    if ((mUnk_77c & PLAYER_FLAG_CARRYING) == 0) {
        return FALSE;
    }
    {
        if ((mUnk_778 & 0x100) == 0) {
            BOOL isThrowTriggered;
            if (func_ov010_0210ec8c_inline1(mLinkedObject) != 0) {
                u8 firstKeySetting = gKeySetting;
                if (firstKeySetting == 0 || firstKeySetting == 3) {
                    isThrowTriggered = IsCarryKeyDownSettingOneOrTwo() == 0;
                } else {
                    isThrowTriggered = IsCarryKeyPressedSettingOneOrTwo();
                }
            } else {
                u8 secondKeySetting = gKeySetting;
                if (secondKeySetting == 0 || (u32) ((secondKeySetting + 0xfd) & 0xff) <= 1) {
                    isThrowTriggered = IsCarryKeyDownSettingTwo() == 0;
                } else {
                    isThrowTriggered = IsCarryKeyPressedSettingTwo();
                }
            }
            if (isThrowTriggered != 0) {
                mUnk_778 |= 0x80;
                if (func_ov010_0210ec8c_inline2(mLinkedObject) != 0) {
                    u16 linkedKind = mLinkedObject->mKindNumber;
                    if ((linkedKind == 0x23 || linkedKind == 0xed) &&
                        func_ov010_0210ec8c_inline4(mMoveSpeed) < 0x1000 &&
                        func_ov010_0210ec8c_inline3(this, GetAdvanceGroundMoveFromTryStartCarryThrow()) != 0) {
                        UnlinkObject();
                    } else {
                        SetCurrentFunc(GetAdvanceCarryThrow(), 0);
                        return TRUE;
                    }
                }
            }
        }
    }
    return FALSE;
}

BOOL SlotPlayer::AdvanceCarryStart(s32 funcArgument) {
    s32 step = mCurrentFuncStep;
    if (step != -1) {
        if (step == 0) {
            mCurrentFuncStep = step + 1;
            StartAnm(PLAYER_ANIMATION_CARRY_START, 0, 0, 0x1000, 0);
            SetAnimationFrame(6);
            mUnk_778 &= ~0x80;
            mUnk_778 &= ~0x100;
            mUnk_778 &= ~0x200;
        } else {
            if (IsAnimationAtEnd() != 0) {
                StartSwimOrGroundHandler();
                return TRUE;
            }
            AdvanceAnimation();
            ApproachFacingAngle(0);
        }
    }
    return TRUE;
}

static inline BOOL func_ov010_0210e85c_inline1(ReactiveObject *reactiveObject) {
    return reactiveObject != NULL;
}

static inline BOOL func_ov010_0210e85c_inline2(ReactiveObject *reactiveObject) {
    return reactiveObject->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT;
}

static inline BOOL func_ov010_0210e630_inline(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

BOOL SlotPlayer::AdvancePaddleCarry(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            StartAnm(PLAYER_ANIMATION_PADDLE_CARRY, 0, 0, 0x1000, 0);
            mUnk_780 |= 0x80;
            break;
        case -1:
            mUnk_780 &= ~0x80;
            break;
        default:
            if (IsAnimationAtEnd() != 0) {
                SetCurrentFunc(GetAdvanceSwimFromAdvancePaddleCarry(), 0);
                return TRUE;
            }
            AdvanceAnimation();
            ApproachFacingAngle(0);
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceCarryThrow(s32 unusedArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0 &&
                (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0) {
                StartAnm(PLAYER_ANIMATION_SWIM_THROW, 0, 0, 0x1000, 0);
                mUnk_b50 = 12;
            } else {
                StartAnm(PLAYER_ANIMATION_CARRY_THROW, 0, 0, 0x1000, 0);
                mUnk_b50 = 5;
            }
            mUnk_b52 = mFacing;
            mRotation.mAngleY = ComputeFacingAngle(mFacing);
            u32 soundIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) * 2) >> 15;
            StartSoundStacked(gCarryThrowSoundIds[mTableSetIndex][soundIndex], &mPos);
            mUnk_780 |= 0x80;
            break;
        case -1:
            UnlinkObject();
            mUnk_778 &= ~0x100;
            mUnk_778 &= ~0x200;
            mUnk_778 &= ~0x80;
            mUnk_780 &= ~0x80;
            break;
        default:
            if (IsAnimationAtEnd() != 0) {
                mUnk_77c &= ~PLAYER_FLAG_CARRYING;
                if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                    StartSwimOrGroundHandler();
                } else if (mVelocity.y < 0) {
                    SetCurrentFunc(GetAdvanceFallFromAdvanceCarryThrowFirst(), 0);
                } else {
                    JumpStartParams funcArgument;
                    funcArgument.mJumpSpeed = mVelocity.y;
                    funcArgument.mWithSound = 0;
                    funcArgument.mRefreshChain = 1;
                    funcArgument.mForceSpeed = 0;
                    SetCurrentFunc(GetAdvanceFallFromAdvanceCarryThrowSecond(), (s32) &funcArgument);
                }
                return TRUE;
            }
            if (IsJumpKeyPressed() != 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                RefreshJumpVelocityY();
                StartSoundByPower();
                mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
            }
            if (GetAnimationFrame() >= mUnk_b50) {
                ReactiveObject *linkedObject = mLinkedObject;
                if (func_ov010_0210e85c_inline1(linkedObject)) {
                    if (func_ov010_0210e85c_inline2(linkedObject)) {
                        linkedObject->mThrowRequestBits |= 1 | REACTIVE_OBJECT_THROW_REQUEST_SLIDE_AFTER;
                        linkedObject->mUnk_32c = 0x3900;
                        linkedObject->mThrowVelocityY = 0;
                        linkedObject->mThrowFacing = mUnk_b52;
                    }
                    TryUnlinkObject(this, mLinkedObject);
                    mUnk_778 &= ~0x100;
                }
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

void SlotPlayer::PlaceAtSlotObject() {
    s32 otherSlot = (s8) mInitialOwnerSlot;
    if (otherSlot == mOwnerSlot) {
        return;
    }
    if (otherSlot >= 2) {
        return;
    }
    SlotPlayer *otherObject = GetObjectBySlot(otherSlot);
    Vector *otherPositionPtr = &otherObject->mPos;
    Vector otherPosition;
    otherPosition.x = otherPositionPtr->x;
    otherPosition.y = otherPositionPtr->y;
    otherPosition.z = otherPositionPtr->z;
    gScratchMatrix = otherObject->mAttachMatrix;
    Vector *offsetPtr = &otherObject->mAttachOffset;
    ConcatTranslationMatrix(&gScratchMatrix, offsetPtr->x, offsetPtr->y, offsetPtr->z);
    s32 placedDepth = otherPosition.z + gScratchMatrix.mRows[3].z;
    s32 placedVertical = otherPosition.y + gScratchMatrix.mRows[3].y;
    s32 placedHorizontal = otherPosition.x + gScratchMatrix.mRows[3].x;
    mPos.x = placedHorizontal;
    mPos.y = placedVertical;
    mPos.z = placedDepth;
    Rotation *otherRotation = &otherObject->mRotation;
    mRotation.mAngleX = otherRotation->mAngleX;
    mRotation.mAngleY = otherRotation->mAngleY;
    mRotation.mAngleZ = otherRotation->mAngleZ;
    mFacing = otherObject->mFacing;
}

void SlotPlayer::StartSwimWaitAnimation(s32 blendFlag) {
    mCurrentFuncStep = 1;
    StartAnm(PLAYER_ANIMATION_SWIM_WAIT, blendFlag, 0, 0x1000, 0);
}

void SlotPlayer::StartPaddleStroke(s32 blendFlag) {
    mCurrentFuncStep = SLOT_PLAYER_SWIM_STEP_PADDLE_ONE;
    StartAnm(PLAYER_ANIMATION_PADDLE_ONE, blendFlag, 0, 0x1000, 0);
    StartSoundStacked(0x153, &mPos);
    if (func_ov010_0210e630_inline(this) == 0) {
        return;
    }
    if ((mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_UNDERSIDE_THIRD_UNDER_SURFACE_POS_Y) != 0) {
        return;
    }
    if (gSurfaceInitValueBySlot[mOwnerSlot] != 1) {
        return;
    }
    Vector emitterPos;
    Vec3 *jointPosition = &mCharacterModel.mNodeMatrices[4].mRows[3];
    s32 positionX = jointPosition->x;
    emitterPos.x = positionX;
    emitterPos.y = jointPosition->y;
    emitterPos.z = jointPosition->z;
    AddSurfaceRipple(positionX, 3);
}

void SlotPlayer::StartSwimAnimation(s32 blendFlag) {
    mCurrentFuncStep = SLOT_PLAYER_SWIM_STEP_SWIM;
    StartAnm(PLAYER_ANIMATION_SWIM, blendFlag, 0, 0x1000, 0);
}

void SlotPlayer::StartPaddleTwoAnimation() {
    mCurrentFuncStep = SLOT_PLAYER_SWIM_STEP_PADDLE_TWO;
    StartAnm(PLAYER_ANIMATION_PADDLE_TWO, 0, 0, 0x1000, 0);
}

void SlotPlayer::StartPaddleCarryAnimationOnce() {
    if (mCurrentFuncStep == SLOT_PLAYER_SWIM_STEP_PADDLE_CARRY) {
        return;
    }
    mCurrentFuncStep = SLOT_PLAYER_SWIM_STEP_PADDLE_CARRY;
    StartAnm(PLAYER_ANIMATION_PADDLE_CARRY, 0, 0, 0x1000, 0);
}

BOOL SlotPlayer::IsBlockedAboveAlongSpan() {
    s32 testHeight = mPos.y + mTopBoundsThird + 0x68000;
    for (s32 horizontalOffset = mTopBoundsFirst; horizontalOffset < mTopBoundsSecond; horizontalOffset += 0x10000) {
        if (IsSolidOrInsideAnyBounds(mPos.x + horizontalOffset, testHeight) != 0) {
            return TRUE;
        }
    }
    return IsSolidOrInsideAnyBounds(mPos.x + mTopBoundsSecond, testHeight);
}

void SlotPlayer::CreateSurfaceEmitters() {
    Vector emitterPos(mCharacterModel.mNodeMatrices[4].mRows[3].x, mSurfacePosY, mPos.z);
    if (mPower == SLOT_PLAYER_STATE_POWER_GIANT) {
        if (mMoveSpeed < 0) {
            mSurfaceThreeNegativeEmitterHandle =
                KeepOrAddEmitterEntry(mSurfaceThreeNegativeEmitterHandle, 0x5e, emitterPos, NULL, NULL, NULL, NULL);
        } else if (mMoveSpeed > 0) {
            mSurfaceThreePositiveEmitterHandle =
                KeepOrAddEmitterEntry(mSurfaceThreePositiveEmitterHandle, 0x5f, emitterPos, NULL, NULL, NULL, NULL);
        }
    } else {
        if (mMoveSpeed < 0) {
            mSurfaceNegativeEmitterHandle =
                KeepOrAddEmitterEntry(mSurfaceNegativeEmitterHandle, 0x60, emitterPos, NULL, NULL, NULL, NULL);
        } else if (mMoveSpeed > 0) {
            mSurfacePositiveEmitterHandle =
                KeepOrAddEmitterEntry(mSurfacePositiveEmitterHandle, 0x61, emitterPos, 0, 0, 0, 0);
        }
    }
}

static inline BOOL func_ov010_0210dd94_inline1(s32 value, s32 expected) {
    return value == expected;
}

static inline BOOL func_ov010_0210dd94_inline2(SlotPlayer *slotPlayer) {
    return slotPlayer->mLinkedObject != NULL;
}

BOOL SlotPlayer::AdvanceSwim(s32 funcArgument) {
    mStompChainCount = 0;
    switch (mCurrentFuncStep) {
        case 0:
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
                if ((mPrevContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) == 0) {
                    mUnk_780 |= 0x80000;
                }
            }
            mUnk_b50 = 0;
            mUnk_b52 = 0;
            if ((mUnk_77c & PLAYER_FLAG_CARRYING) != 0) {
                StartPaddleCarryAnimationOnce();
                if (funcArgument != 0) {
                    if (*(s32 *) funcArgument == 1) {
                        mVelocity.y = 0;
                    } else {
                        mVelocity.y = 0x1400;
                    }
                }
            } else if (funcArgument != 0) {
                if (*(s32 *) funcArgument == 1) {
                    mVelocity.y = 0;
                    if (IsJumpKeyDown() != 0) {
                        StartSwimAnimation(1);
                    } else {
                        StartSwimWaitAnimation(1);
                    }
                } else {
                    mVelocity.y = 0x1400;
                    if (IsJumpKeyDown() != 0) {
                        StartSwimAnimation(1);
                    } else {
                        StartPaddleStroke(1);
                    }
                }
            } else {
                if (IsJumpKeyDown() != 0) {
                    StartSwimAnimation(1);
                } else {
                    StartSwimWaitAnimation(1);
                }
            }
            mUnk_780 |= 0x8000084;
            mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
            break;

        case -1:
            mUnk_780 &= ~0x8080084;
            break;

        default: {
            if (TryStartCarryThrow() != 0) {
                return TRUE;
            }
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0 &&
                (mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_UNDERSIDE_THIRD_UNDER_SURFACE_POS_Y) == 0) {
                CreateSurfaceEmitters();
            }
            BOOL v1;
            if ((mUnk_77c & PLAYER_FLAG_CARRYING) != 0) {
                if (mPos.y + mCenterOffset.y > mSurfacePosY - 0x10000) {
                    if (mUnk_b52 == 0) {
                        mUnk_b52 = IsJumpKeyPressed();
                    }
                } else {
                    mUnk_b52 = 0;
                }
                if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) == 0 &&
                    mVelocity.y >= 0 && mUnk_b52 != 0) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
                StartPaddleCarryAnimationOnce();
            } else {
                mUnk_b52 = 0;
                if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) == 0 &&
                    mVelocity.y >= 0) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
            }
            u32 groundContact = mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
            if (groundContact == 0 && v1 != 0) {
                JumpStartParams jumpParams;
                switch (mPower) {
                    case SLOT_PLAYER_STATE_POWER_TINY:
                        jumpParams.mJumpSpeed = 0x2a00;
                        break;

                    case SLOT_PLAYER_STATE_POWER_GIANT:
                        jumpParams.mJumpSpeed = (mSpeedTableIndex == 1) ? (0x37b0) : (0x4200);
                        break;

                    default:
                        jumpParams.mJumpSpeed = (mSpeedTableIndex == 1) ? (0x2f40) : (0x3800);
                        break;
                }

                v1 = 1;
                jumpParams.mWithSound = v1;
                jumpParams.mForceSpeed = 0;
                jumpParams.mRefreshChain = v1;
                SetCurrentFunc(GetAdvanceFallFromAdvanceSwim(), (s32) (&jumpParams));
                mUnk_780 |= 0x40000;
                mUnk_780 |= 0x20000;
                return v1;
            }
            if ((gCourseSetupFlags & 8) == 0 && groundContact != 0) {
                s32 nextFuncArgument;
                if (func_ov010_0210dd94_inline1(mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
                    if (IsBlockedAboveAlongSpan() == 0) {
                        CreateEmitterPairWhenSurfaceIsFar();
                        nextFuncArgument = 1;
                        SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceSwimFirst(), (s32) (&nextFuncArgument));
                        return TRUE;
                    }
                } else {
                    CreateEmitterPairWhenBelowSurface();
                    nextFuncArgument = 1;
                    SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceSwimSecond(), (s32) (&nextFuncArgument));
                    return TRUE;
                }
            }
            ApproachFacingAngle(0);
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
                if (IsJumpKeyPressed() != 0) {
                    if ((gCourseSetupFlags & 8) != 0) {
                        mVelocity.y -= 0x1400;
                        if (mVelocity.y < -0x2000) {
                            mVelocity.y = -0x2000;
                        }
                    } else {
                        mVelocity.y += 0x1400;
                        if (mVelocity.y > 0x2000) {
                            mVelocity.y = 0x2000;
                        }
                    }
                    StartSoundStacked(0x153, &mPos);
                    mUnk_b50 = 1;
                }
                if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) != 0) {
                    if ((mSurfaceFlags & 4) != 0) {
                        mVelocity.y = -0x1e00;
                    }
                }
            }
            u32 savedFlags = mUnk_780;
            if ((savedFlags & 0x80000) != 0) {
                if (mVelocity.y >= -0x400) {
                    mUnk_780 = savedFlags & ~0x80000;
                }
            }
            if (mUnk_b50 != 0) {
                if (mAnimationIndex == PLAYER_ANIMATION_PADDLE_ONE) {
                    if ((u32) GetAnimationFrame() > 9) {
                        SetAnimationFrame(0);
                        mUnk_b50 = 0;
                    }
                } else {
                    StartPaddleStroke(0);
                    mUnk_b50 = 0;
                }
            }
            switch (mCurrentFuncStep) {
                case 1:
                    if (IsJumpKeyDown() != 0) {
                        StartSwimAnimation(0);
                    }
                    break;

                case SLOT_PLAYER_SWIM_STEP_PADDLE_ONE:
                    if (IsAnimationAtEnd() != 0) {
                        if (IsJumpKeyDown() != 0) {
                            StartSwimAnimation(0);
                        } else {
                            StartPaddleTwoAnimation();
                        }
                    }
                    break;

                case SLOT_PLAYER_SWIM_STEP_SWIM:
                    SetAnimationSpeed((func_ov010_0210dd94_inline1(mPower, SLOT_PLAYER_STATE_POWER_GIANT)) ? (0x800)
                                                                                                           : (0x1000));
                    if (IsJumpKeyDown() == 0) {
                        StartPaddleTwoAnimation();
                    }
                    break;

                case SLOT_PLAYER_SWIM_STEP_PADDLE_TWO:
                    if (IsAnimationAtEnd() != 0) {
                        StartSwimWaitAnimation(0);
                    }
                    break;

                case SLOT_PLAYER_SWIM_STEP_PADDLE_CARRY:
                    if (!func_ov010_0210dd94_inline2(this)) {
                        if (IsJumpKeyDown() != 0) {
                            StartSwimAnimation(0);
                        } else {
                            StartSwimWaitAnimation(0);
                        }
                    }
                    break;
            }

            AdvanceAnimation();
            break;
        }
    }

    return TRUE;
}

static inline BOOL func_ov010_0210d554_inline(SlotPlayer *slotPlayer) {
    if (slotPlayer->mUnk_b50 != 0) {
        return (slotPlayer->mContactFlags & 0x3c0) == 0;
    }
    return (slotPlayer->mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_BODY_BOUNDS_TILE_MASK) == 0;
}

static inline BOOL func_ov010_0210dab4_inline(s32 value, s32 expected) {
    return value == expected;
}

static inline BOOL func_ov010_0210dc3c_inline1(SlotPlayerFn *firstFunc, SlotPlayerFn *secondFunc) {
    return *firstFunc != *secondFunc;
}

static inline BOOL func_ov010_0210dc3c_inline2(SlotPlayerFn *firstFunc, SlotPlayerFn *secondFunc) {
    return !func_ov010_0210dc3c_inline1(firstFunc, secondFunc);
}

BOOL SlotPlayer::IsNetOrPeaPlantWaitElseSetFlag() {
    SlotPlayerFn netOrPeaPlantWaitFunc = GetAdvanceNetOrPeaPlantWaitAnimationFromIsNetOrPeaPlantWaitElseSetFlag();
    if (func_ov010_0210dc3c_inline2(&mCurrentFunc, &netOrPeaPlantWaitFunc)) {
        return TRUE;
    }
    mUnk_780 |= 0x4000;
    return FALSE;
}

BOOL SlotPlayer::StartRotationAroundPoint(Vector *center) {
    SlotPlayerFn netOrPeaPlantWaitFunc = GetAdvanceNetOrPeaPlantWaitAnimationFromStartRotationAroundPointFirst();
    if (!func_ov010_0210dc3c_inline2(&mCurrentFunc, &netOrPeaPlantWaitFunc)) {
        SetCurrentFunc(GetAdvanceNetOrPeaPlantWaitAnimationFromStartRotationAroundPointSecond(), 0);
    }
    mPos.z = 0;
    mRotationCenter.x = center->x;
    mRotationCenter.y = center->y;
    mRotationCenter.z = center->z;
    mRotationAngle = (u16) mRotation.mAngleY;
    mCenterOffsetX = mPos.x - mRotationCenter.x;
    mCenterOffsetZ = mPos.z - mRotationCenter.z;
    return TRUE;
}

static inline s32 func_ov010_0210db78_inline1(s32 firstFactor, s32 secondFactor) {
    return MUL_FIXED12_ROUNDED(firstFactor, secondFactor);
}

void SlotPlayer::PlaceRotatedAroundCenter(s32 angleOffset, s32 drawScaleFactor, s32 modelVerticalOffset) {
    s32 firstFactor = data_02080304[((u16) angleOffset >> 4) * 2];
    s32 secondFactor = data_02080304[((u16) angleOffset >> 4) * 2 + 1];
    mRotation.mAngleY = mRotationAngle + angleOffset;
    s32 rotatedHorizontal = func_ov010_0210db78_inline1(secondFactor, mCenterOffsetX) +
                            func_ov010_0210db78_inline1(firstFactor, mCenterOffsetZ);
    s32 rotatedDepth = func_ov010_0210db78_inline1(secondFactor, mCenterOffsetZ) -
                       func_ov010_0210db78_inline1(firstFactor, mCenterOffsetX);
    mPos.x = mRotationCenter.x + rotatedHorizontal;
    mPos.z = mRotationCenter.z + rotatedDepth;
    mDrawScaleFactor = drawScaleFactor;
    mModelVerticalOffset = modelVerticalOffset;
}

void SlotPlayer::PlaceAtPositionWithAngle(s32 angleOffset, s32 drawScaleFactor, Vector *newPosition) {
    mRotation.mAngleY = mRotationAngle + angleOffset;
    mPos.x = newPosition->x;
    mPos.y = newPosition->y;
    mPos.z = newPosition->z;
    mDrawScaleFactor = drawScaleFactor;
}

void SlotPlayer::StopRotationAroundPoint(s32 angleOffset) {
    s32 funcArgument = 0;
    mRotationAngle = (u16) (mRotationAngle + angleOffset);
    mRotation.mAngleY = mRotationAngle;
    mDrawScaleFactor = 0x1000;
    mModelVerticalOffset = 0;
    if (func_ov010_0210dab4_inline(mRotationAngle, 0x8000)) {
        mCollider.mDepthFilter = 0;
        mMainTileContact.mDepthFilter = 0;
        mMainLineAttachment.mLayer = 0;
    } else if (func_ov010_0210dab4_inline(mRotationAngle, 0)) {
        mCollider.mDepthFilter = 1;
        mMainTileContact.mDepthFilter = 1;
        mMainLineAttachment.mLayer = 1;
    }
    SetCurrentFunc(GetAdvanceNetOrPeaPlantMoveFromStopRotationAroundPoint(), (s32) &funcArgument);
}

void SlotPlayer::StartSoundByBodyOnNet() {
    if (mMainTileContact.mBodyOnNet == 1) {
        StartSoundStacked(0xf2, &mPos);
    } else {
        StartSoundStacked(0, &mPos);
    }
}

void SlotPlayer::StartSoundByBodyOnNetAtFrames(s32 tableIndex) {
    if (DoesAnimationReachFrame(gBodyOnNetSoundFrames[tableIndex][0]) != 0 ||
        DoesAnimationReachFrame(gBodyOnNetSoundFrames[tableIndex][1]) != 0) {
        StartSoundByBodyOnNet();
    }
}

void SlotPlayer::RefreshNotTinyFlag() {
    BOOL isTiny = mPower == SLOT_PLAYER_STATE_POWER_TINY;
    if (isTiny != 0) {
        mUnk_780 &= ~0x8000;
    } else {
        mUnk_780 |= 0x8000;
    }
}

BOOL SlotPlayer::AdvanceNetOrPeaPlantMove(s32 funcArgument) {
    s32 directionDownBits = GetDirectionDownBits();
    s32 waitAnimationId =
        (mMainTileContact.mBodyOnNet == 1) ? PLAYER_ANIMATION_NET_WAIT : PLAYER_ANIMATION_PEA_PLANT_WAIT;
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            mUnk_778 |= PLAYER_FLAG_ON_NET_OR_PEA_PLANT;
            mVerticalAcceleration = 0;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            mRotation.mAngleY = mRotationAngle;
            mPos.z = 0;
            if (mMainTileContact.mBodyOnNet == 1) {
                mUnk_b50 = 1;
                StartAnm(waitAnimationId, 0, 0, 0x800, 0);
                mCurrentFuncStep++;
            } else {
                mUnk_b50 = 0;
                if (funcArgument == 0) {
                    StartAnm(PLAYER_ANIMATION_PEA_PLANT_ST, 0, 0, 0x1000, 0);
                    StartSoundByBodyOnNet();
                } else {
                    StartAnm(waitAnimationId, 0, 0, 0x800, 0);
                    mCurrentFuncStep++;
                }
            }
            mUnk_77c |= 0x60000;
            RefreshNotTinyFlag();
            gIsAlternateFollowActive[mOwnerSlot] = 1;
            break;
        case -1:
            mVerticalAcceleration = *mVerticalAccelerationTable;
            mUnk_778 &= ~PLAYER_FLAG_ON_NET_OR_PEA_PLANT;
            mUnk_77c &= ~0x60000;
            mUnk_780 &= ~0x8000;
            gIsAlternateFollowActive[mOwnerSlot] = 0;
            break;
        default:
            RefreshNotTinyFlag();
            if (func_ov010_0210d554_inline(this) != 0 ||
                ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0 && IsUpKeyDown() == 0)) {
                mRotation.mAngleY = ComputeFacingAngle(mFacing);
                s32 groundMoveArgument = 0;
                SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceNetOrPeaPlantMove(), (s32) &groundMoveArgument);
                return TRUE;
            }
            if (mMainTileContact.mBodyOnNet == 1 && IsRunKeyPressed() != 0) {
                SetCurrentFunc(GetAdvanceNetAttackFromAdvanceNetOrPeaPlantMove(), 0);
                return TRUE;
            }
            s32 verticalSpeed = (IsRunKeyDown() != 0) ? 0x1800 : 0x1000;
            mVelocity.y = 0;
            if ((directionDownBits & SLOT_PLAYER_STATE_KEY_UP) != 0) {
                mVelocity.y = verticalSpeed;
            } else if ((directionDownBits & SLOT_PLAYER_STATE_KEY_DOWN) != 0) {
                mVelocity.y = -verticalSpeed;
            }
            mMoveSpeed = 0;
            if (mMainTileContact.mBodyOnNet == 1) {
                s32 horizontalSpeed = (IsRunKeyDown() != 0) ? 0x1400 : 0xe00;
                if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_X_BLOCKED) == 0 &&
                    (directionDownBits & SLOT_PLAYER_STATE_KEY_LEFT) != 0) {
                    mMoveSpeed = -horizontalSpeed;
                } else if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_X_BLOCKED) == 0 &&
                           (directionDownBits & SLOT_PLAYER_STATE_KEY_RIGHT) != 0) {
                    mMoveSpeed = horizontalSpeed;
                }
            } else {
                s32 horizontalSpeed = (IsRunKeyDown() != 0) ? 0xb00 : 0x800;
                if ((directionDownBits & (SLOT_PLAYER_STATE_KEY_UP | SLOT_PLAYER_STATE_KEY_DOWN)) == 0) {
                    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_X_BLOCKED) == 0 &&
                        (directionDownBits & SLOT_PLAYER_STATE_KEY_LEFT) != 0) {
                        mMoveSpeed = -horizontalSpeed;
                    } else if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_X_BLOCKED) == 0 &&
                               (directionDownBits & SLOT_PLAYER_STATE_KEY_RIGHT) != 0) {
                        mMoveSpeed = horizontalSpeed;
                    }
                }
            }
            if (mCurrentFuncStep == 1) {
                if (IsAnimationAtEnd() != 0) {
                    mCurrentFuncStep++;
                    StartAnm(waitAnimationId, 0, 0, 0x800, 0);
                }
            } else if (mVelocity.x != 0 || mVelocity.y != 0) {
                s32 animationSpeed;
                if (IsRunKeyDown() != 0) {
                    if (mVelocity.y < 0) {
                        animationSpeed = 0x1e00;
                    } else {
                        animationSpeed = -0x1e00;
                    }
                } else {
                    if (mVelocity.y < 0) {
                        animationSpeed = 0x1800;
                    } else {
                        animationSpeed = -0x1800;
                    }
                }
                if (mMoveFromPrevPos.x != 0 || mMoveFromPrevPos.y != 0) {
                    StartSoundByBodyOnNetAtFrames(mUnk_b50);
                }
                s32 animationId;
                if (mMainTileContact.mBodyOnNet == 1) {
                    animationId = (mVelocity.y != 0) ? 0x70 : 0x75;
                } else {
                    animationId = PLAYER_ANIMATION_PEA_PLANT;
                }
                StartAnm(animationId, 0, 0, animationSpeed, 0);
            } else {
                StartAnm(waitAnimationId, 0, 0, 0x800, 0);
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

void SlotPlayer::StartNetOrPeaPlantWaitAnimation() {
    if (mMainTileContact.mBodyOnNet == 1) {
        StartAnm(PLAYER_ANIMATION_NET_WAIT, 0, 0, 0x800, 0);
        return;
    }
    StartAnm(PLAYER_ANIMATION_PEA_PLANT_WAIT, 0, 0, 0x800, 0);
}

BOOL SlotPlayer::AdvanceNetOrPeaPlantWaitAnimation(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            mUnk_778 |= PLAYER_FLAG_ON_NET_OR_PEA_PLANT;
            if (funcArgument == 0) {
                mCurrentFuncStep++;
                StartNetOrPeaPlantWaitAnimation();
            }
            mVerticalAcceleration = 0;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            mIsContactRefreshEnabled = 0;
            mUnk_77c |= 0x60000;
            mUnk_780 |= 0x8000;
            gIsAlternateFollowActive[mOwnerSlot] = 1;
            break;
        case -1:
            mVerticalAcceleration = *mVerticalAccelerationTable;
            mUnk_778 &= ~PLAYER_FLAG_ON_NET_OR_PEA_PLANT;
            mIsContactRefreshEnabled = 1;
            RefreshContactFlags(0);
            mUnk_77c &= ~0x60000;
            mUnk_780 &= ~0x8000;
            gIsAlternateFollowActive[mOwnerSlot] = 0;
            break;
        default:
            if (mCurrentFuncStep == 1 && IsAnimationAtEnd() != 0) {
                StartNetOrPeaPlantWaitAnimation();
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceNetAttack(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            mUnk_b50 = 0;
            mUnk_778 |= PLAYER_FLAG_ON_NET_OR_PEA_PLANT;
            StartAnm(PLAYER_ANIMATION_NET_ATTACK, 0, 0, 0x1000, 0);
            mVerticalAcceleration = 0;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            mPos.z = 0;
            mCenterOffsetX = mPos.x - mRotationCenter.x;
            mCenterOffsetZ = mPos.z - mRotationCenter.z;
            mUnk_77c |= 0x60000;
            RefreshNotTinyFlag();
            gIsAlternateFollowActive[mOwnerSlot] = 1;
            break;
        case -1:
            mVerticalAcceleration = *mVerticalAccelerationTable;
            mUnk_778 &= ~PLAYER_FLAG_ON_NET_OR_PEA_PLANT;
            mUnk_77c &= ~0x60000;
            mUnk_780 &= ~0x8000;
            gIsAlternateFollowActive[mOwnerSlot] = 0;
            break;
        default:
            RefreshNotTinyFlag();
            u32 animationFrame = GetAnimationFrame();
            s32 colliderOffsetX = MUL_FIXED12_ROUNDED(gNetAttackBounds[0], mPowerScale);
            s32 colliderOffsetY = MUL_FIXED12_ROUNDED(gNetAttackBounds[1], mPowerScale);
            if (IsRunKeyPressed() != 0) {
                mUnk_b50 = 1;
            }
            if (DoesAnimationReachFrame(3) != 0) {
                Vector emitterPos;
                Vec3 *jointRow = &mCharacterModel.mNodeMatrices[0].mRows[3];
                s32 jointX = jointRow->x;
                emitterPos.x = jointX;
                emitterPos.y = jointRow->y;
                emitterPos.z = jointRow->z;
                if (GetTileBitsAtWrappedPos(jointX, emitterPos.y, 0x4000000) != 0) {
                    CreateEmitterPairAtPoint(&emitterPos);
                    StartSoundStacked(0xf3, &mPos);
                }
            }
            if (animationFrame >= 11) {
                if ((mUnk_780 & 0x4000) != 0) {
                    SetCurrentFunc(GetAdvanceNetOrPeaPlantWaitAnimationFromAdvanceNetAttackFirst(), 1);
                    return TRUE;
                }
                if (GetDirectionDownBits() != 0) {
                    SetCurrentFunc(GetAdvanceNetOrPeaPlantMoveFromAdvanceNetAttackFirst(), 0);
                    return TRUE;
                }
            }
            if (IsAnimationAtEnd() != 0) {
                if ((mUnk_780 & 0x4000) != 0) {
                    SetCurrentFunc(GetAdvanceNetOrPeaPlantWaitAnimationFromAdvanceNetAttackSecond(), 0);
                } else {
                    SetCurrentFunc(GetAdvanceNetOrPeaPlantMoveFromAdvanceNetAttackSecond(), 0);
                }
                return TRUE;
            }
            if (animationFrame < 24) {
                mSecondCollider.mParams.mOffsetX = colliderOffsetX;
                mSecondCollider.mParams.mOffsetY = colliderOffsetY;
                s32 powerScale = mPowerScale;
                mSecondCollider.mParams.mHalfWidth = MUL_FIXED12_ROUNDED(gNetAttackBounds[2], powerScale);
                mSecondCollider.mParams.mHalfHeight = MUL_FIXED12_ROUNDED(gNetAttackBounds[3], powerScale);
                mSecondCollider.mParams.mSecondCategory = COLLIDER_SECOND_CATEGORY_NET_ATTACK;
                mNetAttackChainCount = 0;
                ScanSecondColliderOnOtherDepth();
            }
            if ((mUnk_780 & 0x4000) == 0 && animationFrame >= 23 && mUnk_b50 != 0) {
                SetAnimationFrame(0);
                mUnk_b50 = 0;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

static inline u32 GetSlotPlayerDownBits(SlotPlayer *slotPlayer) {
    return slotPlayer->mDownBits;
}

BOOL SlotPlayer::AdvancePush(s32 unusedArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            StartAnm(PLAYER_ANIMATION_PUSH, 1, 0, 0x800, 0);
            mRotation.mAngleY = ComputeFacingAngle(mFacing);
            mKind = SLOT_PLAYER_KIND_PUSH;
            break;

        case -1:
            mKind = 0;
            break;

        default:
            if (TryStartJump() != 0) {
                mWallContactFrames = 0;
                return TRUE;
            }
            if (mWallContactFrames == 0 || (gDownBitByFacing[mFacing] & GetSlotPlayerDownBits(this)) == 0) {
                s32 funcArgument = 1;
                SetCurrentFunc(GetAdvanceGroundMoveFromAdvancePush(), (s32) (&funcArgument));
                return TRUE;
            }
            s32 animationSpeed = mMoveSpeed;
            if (animationSpeed < 0) {
                animationSpeed = -animationSpeed;
            }
            animationSpeed = (s32) ((s64) animationSpeed * 0x1000 + 0x800 >> 12);
            if (animationSpeed < 0x800) {
                animationSpeed = 0x800;
            }
            StartAnm(PLAYER_ANIMATION_PUSH, 0, 1, animationSpeed, 0);
            AdvanceAnimation();
            break;
    }

    return TRUE;
}

BOOL SlotPlayer::AdvanceAnimationZeroAndSkipMovement(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0x800, 0);
            mUnk_780 |= 0x10;
            break;
        case -1:
            mUnk_780 &= ~0x10;
            break;
        default:
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceMonkeyStartAndWaitRight(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            StartAnm(PLAYER_ANIMATION_MONKEY_START, 0, 0, 0x800, 0);
            mUnk_780 |= 0x10;
            break;
        case -1:
            mUnk_780 &= ~0x10;
            break;
        default:
            if (mCurrentFuncStep == 1 && IsAnimationAtEnd() != 0) {
                mCurrentFuncStep++;
                StartAnm(PLAYER_ANIMATION_MONKEY_WAIT_R, 0, 0, 0x800, 0);
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceShootPose(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            StartAnm(PLAYER_ANIMATION_SHOOT, 0, 0, 0x800, 0);
            mUnk_77c |= 2;
            mUnk_77c |= 0x400;
            mUnk_77c |= 0x20000;
            mUnk_77c |= 0x200000;
            mUnk_77c |= 0x40000;
            mUnk_77c |= PLAYER_FLAG_HIDDEN;
            mIsVisible = 0;
            mIsContactRefreshEnabled = 0;
            mKind = SLOT_PLAYER_KIND_SHOOT_POSE_OR_APPROACH_TARGET;
            mViewCenterKind = SLOT_PLAYER_STATE_VIEW_CENTER_KIND_APPROACH_ANCHOR_XY;
            mMoveSpeed = 0;
            mVelocity.y = 0;
            mVerticalAcceleration = 0;
            SetTargetSpeedFunc(0);
            break;
        case -1:
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x400;
            mUnk_77c &= ~0x20000;
            mUnk_77c &= ~0x200000;
            mUnk_77c &= ~0x40000;
            mUnk_77c &= ~PLAYER_FLAG_HIDDEN;
            mIsContactRefreshEnabled = 1;
            mKind = 0;
            break;
        default:
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

static inline BOOL func_ov010_0210c640_inline(SlotPlayer *slotPlayer) {
    return gInvincibleTimers[slotPlayer->mOwnerSlot] != 0;
}

BOOL SlotPlayer::AdvanceShootFlight(s32 actionArgument) {
    Unk0210c640A *record = (Unk0210c640A *) actionArgument;
    switch (mCurrentFuncStep) {
        case 0: {
            mCurrentFuncStep++;
            StartAnm(PLAYER_ANIMATION_SHOOT, 0, 0, 0x800, 0);
            mIsContactRefreshEnabled = 0;
            mSecondInvulnerableTimer = 0x10;
            mNoGiveTimer = 0x10;
            mUnk_77c |= 0x22060402;
            mUnk_780 |= 0xc;
            mViewCenterKind = SLOT_PLAYER_STATE_VIEW_CENTER_KIND_APPROACH_PLAYER_XY;
            gIsAlternateFollowActive[mOwnerSlot] = 1;
            mIsQuarterAngleLaunch = 0;
            s32 launchSpeed;
            s32 launchVerticalSpeed;
            if (record != NULL) {
                s32 angleIndex = (record->mAngleX >> 4) * 2;
                launchSpeed = MUL_FIXED12_ROUNDED(record->mSpeed, data_02080304[angleIndex + 1]);
                launchVerticalSpeed = MUL_FIXED12_ROUNDED(record->mSpeed, data_02080304[angleIndex]);
                if (record->mAngleY < 0) {
                    launchSpeed *= -1;
                }
                mUnk_b56 = record->mUseVerticalHold;
                if ((s16) record->mAngleX == 0x4000) {
                    mIsQuarterAngleLaunch = 1;
                }
                if (mUnk_b56 != 0) {
                    mUnk_b50 = record->mVerticalHoldFrameCount;
                } else {
                    mUnk_b50 = 0;
                }
            } else {
                launchSpeed = MUL_FIXED12_ROUNDED(data_02080304[0x401], 0x4000);
                launchVerticalSpeed = MUL_FIXED12_ROUNDED(data_02080304[0x400], 0x4000);
                mUnk_b56 = 1;
                mUnk_b50 = 0x3c;
            }
            mMoveSpeed = launchSpeed;
            mTargetSpeed = launchSpeed;
            mVelocity.y = launchVerticalSpeed;
            mVerticalAcceleration = 0;
            mUnk_b52 = 4;
            mUnk_b54 = 8;
            if (mRotation.mAngleY < 0) {
                mFacing = FACING_LEFT;
            } else {
                mFacing = FACING_RIGHT;
            }
            if (mIsQuarterAngleLaunch != 0) {
                mRotation.mAngleY = 0;
            } else {
                mRotation.mAngleY = ComputeFacingAngle(mFacing);
            }
            SetTargetSpeedFunc(0);
            break;
        }
        case -1:
            mIsContactRefreshEnabled = 1;
            mUnk_77c &= ~0x22060402;
            mUnk_780 &= ~0xc;
            gIsAlternateFollowActive[mOwnerSlot] = 0;
            if (gZoomFactorCounts[mOwnerSlot][3] != 0) {
                gZoomFactorCounts[mOwnerSlot][3]--;
            }
            mRotation.mAngleX = 0;
            break;
        default: {
            s32 funcArgument;
            if (mVelocity.y <= 0) {
                mUnk_77c &= ~0x2000000;
            } else {
                Vector emitterPos = mPos;
                mTrackedEmitterHandles[8] =
                    KeepOrAddEmitterEntry(mTrackedEmitterHandles[8], 0x9a, emitterPos, NULL, NULL, NULL, NULL);
            }
            if ((u16) (mCollider.mContactCategoryBits & 1) != 0 &&
                func_ov010_0210c640_inline(GetObjectBySlot((s8) (mOwnerSlot ^ 1)))) {
                funcArgument = 0;
                SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceShootFlightFirst(), (s32) &funcArgument);
                return TRUE;
            }
            if (mIsQuarterAngleLaunch != 0 && mVelocity.y <= 0) {
                if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) != 0) {
                    StopSoundById(gDeathAndShootStopSoundIds[mTableSetIndex]);
                }
                SetCurrentFunc(GetAdvanceFallFromAdvanceShootFlightFirst(), 0);
                return TRUE;
            }
            if (DecrementSignedHalfwordUnlessZero(&mUnk_b54) == 0) {
                mIsContactRefreshEnabled = 1;
                mUnk_77c &= ~0x40000;
            }
            DecrementSignedHalfwordUnlessZero(&mUnk_b52);
            switch (mCurrentFuncStep) {
                case 1:
                    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                        mCurrentFuncStep++;
                        StartAnm(PLAYER_ANIMATION_SLPBK, 0, 0, 0x800, 0);
                    }
                    break;
                case SLOT_PLAYER_SHOOT_FLIGHT_STEP_JUMP_OR_SWIM_STROKE:
                    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                        s32 absoluteSpeed = mMoveSpeed;
                        if (absoluteSpeed < 0) {
                            absoluteSpeed = -absoluteSpeed;
                        }
                        if (absoluteSpeed < 0x1000) {
                            if (TryStartJumpOrSwimStroke() != 0) {
                                return TRUE;
                            }
                        }
                    }
                    if (mMoveSpeed == 0) {
                        mCurrentFuncStep++;
                        StartAnm(PLAYER_ANIMATION_LOST, 0, 0, 0x2000, 0);
                    } else {
                        CreatePairEmittersBySpeedSign();
                        StartSoundUnlessRunning(0x14b, &mPos);
                    }
                    break;
                default:
                    if (IsAnimationAtEnd() != 0) {
                        funcArgument = 0;
                        SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceShootFlightSecond(), (s32) &funcArgument);
                        return TRUE;
                    }
                    break;
            }
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                mTargetSpeed = 0;
                mRotation.mAngleX = 0;
                gIsAlternateFollowActive[mOwnerSlot] = 0;
            } else {
                s32 absoluteSpeedForPitch = mMoveSpeed;
                if (absoluteSpeedForPitch < 0) {
                    absoluteSpeedForPitch = -absoluteSpeedForPitch;
                }
                mRotation.mAngleX = ComputeAngleFromComponents(mVelocity.y, absoluteSpeedForPitch);
                if (mUnk_b52 == 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_X_MOTION_BLOCKED) != 0) {
                    SetCurrentFunc(GetAdvanceFallFromAdvanceShootFlightSecond(), 0);
                    return TRUE;
                }
            }
            if (mUnk_b56 != 0) {
                if (DecrementSignedHalfwordUnlessZero(&mUnk_b50) != 0) {
                    mVerticalAcceleration = 0;
                } else {
                    mVerticalAcceleration = mVerticalAccelerationTable[2];
                }
            } else {
                mVerticalAcceleration = mVerticalAccelerationTable[2];
            }
            AdvanceAnimation();
            break;
        }
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceApproachTargetPosAndFlag(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0, 0);
            mUnk_77c |= 0x260402;
            mIsContactRefreshEnabled = 0;
            mKind = SLOT_PLAYER_KIND_SHOOT_POSE_OR_APPROACH_TARGET;
            mViewCenterKind = SLOT_PLAYER_STATE_VIEW_CENTER_KIND_APPROACH_ANCHOR_XY;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.y = 0;
            mVerticalAcceleration = 0;
            mPos.z = mTargetPos.z;
            StartSoundStacked(0x16a, &mPos);
            SetTargetSpeedFunc(0);
            break;
        case -1:
            mUnk_77c &= 0xffd1fbfd;
            mIsContactRefreshEnabled = 1;
            mKind = 0;
            break;
        default:
            if (mCurrentFuncStep == 1) {
                if (ApproachTargetPosX(0x800) != 0) {
                    mCurrentFuncStep++;
                }
            } else if (ApproachTargetPosYWithOffset(0x800, -0x20000) != 0) {
                mUnk_77c |= PLAYER_FLAG_APPROACH_DONE;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

BOOL SlotPlayer::AdvanceApproachTargetVerticalOnly(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mCurrentFuncStep++;
            StartAnm(PLAYER_ANIMATION_WAIT, 0, 0, 0, 0);
            mUnk_77c |= 2;
            mUnk_77c |= 0x400;
            mUnk_77c |= 0x20000;
            mUnk_77c |= 0x200000;
            mUnk_77c |= 0x40000;
            mIsContactRefreshEnabled = 0;
            mKind = SLOT_PLAYER_KIND_SHOOT_POSE_OR_APPROACH_TARGET;
            mViewCenterKind = SLOT_PLAYER_STATE_VIEW_CENTER_KIND_APPROACH_ANCHOR_XY;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mVelocity.y = 0;
            mVerticalAcceleration = 0;
            mPos.z = mTargetPos.z;
            StartSoundStacked(0x16a, &mPos);
            SetTargetSpeedFunc(0);
            break;
        case -1:
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x400;
            mUnk_77c &= ~0x20000;
            mUnk_77c &= ~PLAYER_FLAG_APPROACH_DONE;
            mUnk_77c &= ~0x200000;
            mUnk_77c &= ~0x40000;
            mIsContactRefreshEnabled = 1;
            mKind = 0;
            mViewCenterKind = SLOT_PLAYER_STATE_VIEW_CENTER_KIND_APPROACH_PLAYER_XY;
            break;
        default:
            if (ApproachTargetPosYWithOffset(0x800, 0) != 0) {
                StartFacingReversalOrGroundMove(0);
                return TRUE;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

void SlotPlayer::StartMonkeyStartAnimation() {
    mCurrentFuncStep = 1;
    StartAnm(PLAYER_ANIMATION_MONKEY_START, 0, 0, 0x800, 0);
    StartSoundStacked(gMonkeyStartSoundIds[mTableSetIndex], &mPos);
    StartSoundStacked(2, &mPos);
}

void SlotPlayer::AdvanceMonkeyStartStep(s32 horizontalDownBits) {
    mMoveSpeed = 0;
    if (IsAnimationAtEnd() != 0) {
        if (horizontalDownBits != 0) {
            StartMonkeyRightToLeftAnimation();
        } else {
            StartMonkeyWaitRightAnimation();
        }
    } else if (horizontalDownBits != 0) {
        StartMonkeyRightToLeftAnimation();
    }
}

void SlotPlayer::StartMonkeyWaitRightAnimation() {
    mCurrentFuncStep = 2;
    StartAnm(PLAYER_ANIMATION_MONKEY_WAIT_R, 0, 0, 0x800, 0);
}

void SlotPlayer::AdvanceMonkeyWaitRightStep(s32 horizontalDownBits) {
    mMoveSpeed = 0;
    if (horizontalDownBits == 0) {
        return;
    }
    StartMonkeyRightToLeftAnimation();
}

void SlotPlayer::StartMonkeyWaitLeftAnimation() {
    mCurrentFuncStep = 3;
    StartAnm(PLAYER_ANIMATION_MONKEY_WAIT_L, 0, 0, 0x800, 0);
}

void SlotPlayer::AdvanceMonkeyWaitLeftStep(s32 horizontalDownBits) {
    mMoveSpeed = 0;
    if (horizontalDownBits == 0) {
        return;
    }
    StartMonkeyLeftToRightAnimation();
}

void SlotPlayer::RefreshMonkeyMoveSpeed() {
    if (IsRunKeyDown() != 0) {
        mMoveSpeed = gSideSigns[mFacing] * 0x1200;
        mTargetSpeed = mMoveSpeed;
        SetAnimationSpeed(0x1800);
    } else {
        mMoveSpeed = gSideSigns[mFacing] * 0xe00;
        mTargetSpeed = mMoveSpeed;
        SetAnimationSpeed(0x1000);
    }
}

void SlotPlayer::StartMonkeyRightToLeftAnimation() {
    mCurrentFuncStep = SLOT_PLAYER_MONKEY_STEP_RIGHT_TO_LEFT;
    StartAnm(PLAYER_ANIMATION_MONKEY_R_TO_L, 0, 0, 0x1000, 0);
    RefreshMonkeyMoveSpeed();
    StartSoundStacked(2, &mPos);
}

void SlotPlayer::AdvanceMonkeyRightToLeftStep(s32 horizontalDownBits) {
    RefreshMonkeyMoveSpeed();
    if (IsAnimationAtEnd() == 0) {
        return;
    }
    if (horizontalDownBits != 0) {
        StartMonkeyLeftToRightAnimation();
    } else {
        StartMonkeyWaitLeftAnimation();
    }
}

void SlotPlayer::StartMonkeyLeftToRightAnimation() {
    mCurrentFuncStep = SLOT_PLAYER_MONKEY_STEP_LEFT_TO_RIGHT;
    StartAnm(PLAYER_ANIMATION_MONKEY_L_TO_R, 0, 0, 0x1000, 0);
    RefreshMonkeyMoveSpeed();
    StartSoundStacked(2, &mPos);
}

void SlotPlayer::AdvanceMonkeyLeftToRightStep(s32 horizontalDownBits) {
    RefreshMonkeyMoveSpeed();
    if (IsAnimationAtEnd() == 0) {
        return;
    }
    if (horizontalDownBits != 0) {
        StartMonkeyRightToLeftAnimation();
    } else {
        StartMonkeyWaitRightAnimation();
    }
}

BOOL SlotPlayer::AdvanceMonkey(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mUnk_77c |= 0x420002;
            mUnk_780 |= 0x8000;
            mVelocity.y = 0;
            mVerticalAcceleration = 0;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            StartMonkeyStartAnimation();
            break;
        case -1:
            mUnk_77c &= 0xffbdfffd;
            mUnk_780 &= ~0x8000;
            break;
        default:
            if ((mContactFlags & 0x40000) == 0 || IsDownKeyDown() != 0) {
                SetCurrentFunc(GetAdvanceFallFromAdvanceMonkey(), 0);
                return TRUE;
            }
            ApproachFacingAngle(0);
            s32 horizontalDownBits = mDownBits & (SLOT_PLAYER_STATE_KEY_LEFT | SLOT_PLAYER_STATE_KEY_RIGHT);
            if (horizontalDownBits == 0) {
                mMoveSpeed = 0;
                mTargetSpeed = 0;
            }
            switch (mCurrentFuncStep) {
                case 1:
                    AdvanceMonkeyStartStep(horizontalDownBits);
                    break;
                case SLOT_PLAYER_MONKEY_STEP_WAIT_RIGHT:
                    AdvanceMonkeyWaitRightStep(horizontalDownBits);
                    break;
                case SLOT_PLAYER_MONKEY_STEP_WAIT_LEFT:
                    AdvanceMonkeyWaitLeftStep(horizontalDownBits);
                    break;
                case SLOT_PLAYER_MONKEY_STEP_RIGHT_TO_LEFT:
                    AdvanceMonkeyRightToLeftStep(horizontalDownBits);
                    break;
                case SLOT_PLAYER_MONKEY_STEP_LEFT_TO_RIGHT:
                    AdvanceMonkeyLeftToRightStep(horizontalDownBits);
                    break;
            }
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

void SlotPlayer::StartSoundAtFrameZeroAndTen() {
    if (DoesAnimationReachFrame(0) != 0 || DoesAnimationReachFrame(10) != 0) {
        StartSoundStacked(0, &mPos);
    }
}

void SlotPlayer::StartTreeStartAnimationAndFlag() {
    mCurrentFuncStep = 1;
    StartAnm(PLAYER_ANIMATION_TREE_START, 0, 0, 0x800, 0);
    mUnk_77c |= 0x400;
}

void SlotPlayer::AdvanceTreeStartUntilAnimationEnd() {
    if (IsAnimationAtEnd() == 0) {
        return;
    }
    StartTreeWaitOrRopeSwing();
}

void SlotPlayer::StartTreeWaitOrRopeSwing() {
    mCurrentFuncStep = 2;
    if (mUnk_b54 == 1) {
        StartAnm(PLAYER_ANIMATION_ROPE_SWING, 1, 0, 0, 0);
    } else {
        StartAnm(PLAYER_ANIMATION_TREE_WAIT, 1, 0, 0x800, 0);
        mUnk_77c &= ~0x400;
    }
    mUnk_b14 = 0;
}

BOOL SlotPlayer::AdvanceTreeOrRopeWaitStep() {
    if ((mUnk_b52 & 4) == 0) {
        if (IsOnlyUpKeyDown() != 0) {
            if ((mLineAdvanceResult & 5) == 0) {
                StartTreeClimbUpAnimation();
            }
        } else if (IsOnlyDownKeyDown() != 0) {
            if ((mLineAdvanceResult & 8) == 0) {
                StartTreeClimbDownAnimation();
            }
        }
        if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0 && GetHorizontalDownBits() != 0) {
            SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceTreeOrRopeWaitStep(), 0);
            return TRUE;
        }
    }
    if (mUnk_b54 == 1) {
        SetAnimationFrame((mUnk_b56 >> 9) & 0x7f);
    }
    return FALSE;
}

void SlotPlayer::StartTreeClimbUpAnimation() {
    mCurrentFuncStep = SLOT_PLAYER_TREE_STEP_CLIMB_UP;
    StartAnm(PLAYER_ANIMATION_TREE_CLIMB, 0, 0, 0x1800, 0);
    mUnk_b14 = 0x1000;
}

void SlotPlayer::AdvanceTreeOrRopeClimbUpStep() {
    if ((mUnk_b52 & 4) != 0) {
        StartTreeWaitOrRopeSwing();
        return;
    }
    StartSoundAtFrameZeroAndTen();
    if (IsRunKeyDown() != 0) {
        mUnk_b14 = 0x1800;
        SetAnimationSpeed(0x1e00);
    } else {
        mUnk_b14 = 0x1000;
        SetAnimationSpeed(0x1800);
    }
    if (IsOnlyDownKeyDown() != 0) {
        StartTreeClimbDownAnimation();
        return;
    }
    if ((mLineAdvanceResult & 5) != 0 || IsOnlyUpKeyDown() == 0) {
        StartTreeWaitOrRopeSwing();
    }
}

void SlotPlayer::StartTreeClimbDownAnimation() {
    mCurrentFuncStep = SLOT_PLAYER_TREE_STEP_CLIMB_DOWN;
    StartAnm(PLAYER_ANIMATION_TREE_CLIMB, 0, 0, -0x1800, 0);
    mUnk_b14 = -0x1000;
}

BOOL SlotPlayer::AdvanceTreeOrRopeClimbDownStep() {
    if ((mUnk_b52 & 4) != 0) {
        StartTreeWaitOrRopeSwing();
    } else {
        StartSoundAtFrameZeroAndTen();
        if (IsRunKeyDown() != 0) {
            mUnk_b14 = -0x1800;
            SetAnimationSpeed(-0x1e00);
        } else {
            mUnk_b14 = -0x1000;
            SetAnimationSpeed(-0x1800);
        }
        if (IsOnlyUpKeyDown() != 0) {
            StartTreeClimbUpAnimation();
        } else if ((mLineAdvanceResult & 8) != 0 || IsOnlyDownKeyDown() == 0) {
            StartTreeWaitOrRopeSwing();
        }
    }
    return FALSE;
}

BOOL SlotPlayer::AdvanceRotationToFacingLimit() {
    if (mFacing == FACING_LEFT) {
        mRotation.mAngleY += 0x800;
        s16 upperRotationLimit = gFacingRotationAngles[0];
        if (mRotation.mAngleY >= upperRotationLimit) {
            mRotation.mAngleY = upperRotationLimit;
            return TRUE;
        }
    } else {
        mRotation.mAngleY -= 0x800;
        s16 lowerRotationLimit = gFacingRotationAngles[1];
        if (mRotation.mAngleY <= lowerRotationLimit) {
            mRotation.mAngleY = lowerRotationLimit;
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SlotPlayer::AdvanceTreeOrRopeClimb(s32 funcArgument) {
    Line *holderRecord = mLineRider.mLine;
    mUnk_b52 = 0;
    mUnk_b54 = 0;
    mUnk_b56 = 0;
    if (holderRecord != NULL) {
        mUnk_b52 = holderRecord->mEndBits;
        mUnk_b54 = holderRecord->mUnk_25;
        if (mFacing == FACING_LEFT) {
            mRotation.mAngleX = -mLineRider.GetLineAngle();
            mUnk_b56 = -holderRecord->mUnk_1e;
        } else {
            mRotation.mAngleX = mLineRider.GetLineAngle();
            mUnk_b56 = holderRecord->mUnk_1e;
        }
    }
    switch (mCurrentFuncStep) {
        case 0:
            if (funcArgument != 0) {
                StartTreeWaitOrRopeSwing();
            } else {
                StartTreeStartAnimationAndFlag();
            }
            mUnk_77c |= 2;
            mUnk_77c |= 0x20000;
            mVelocity.y = 0;
            mVerticalAcceleration = 0;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            mUnk_b14 = 0;
            mUnk_b50 = 1;
            mLineAdvanceResult = 0;
            if (mUnk_b54 != 1) {
                mFacing ^= 1;
            } else {
                mRotation.mAngleY = gFacingRotationAngles[mFacing];
                mUnk_77c |= 0x400;
            }
            mViewCenterKind = SLOT_PLAYER_STATE_VIEW_CENTER_KIND_APPROACH_PLAYER_XY_FAST;
            break;
        case -1:
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x400;
            mUnk_77c &= ~0x20000;
            if (mUnk_b50 != 0) {
                mLineRider.RemoveFromLine();
                mGateTimer = 0;
            }
            if (mUnk_b54 != 1) {
                mFacing ^= 1;
            }
            mRotation.mAngleX = 0;
            break;
        default:
            if ((mLineAdvanceResult & 2) != 0) {
                SetCurrentFunc(GetAdvanceFallFromAdvanceTreeOrRopeClimbFirst(), 0);
                return TRUE;
            }
            if (mCurrentFuncStep != 1 && mUnk_b54 == 0) {
                AdvanceRotationToFacingLimit();
            }
            if (IsJumpKeyPressed() != 0) {
                if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) != 0) {
                    SetCurrentFunc(GetAdvanceFallFromAdvanceTreeOrRopeClimbSecond(), 0);
                    return TRUE;
                }
                JumpStartParams fallArgument;
                fallArgument.mJumpSpeed = 0;
                if (mUnk_b54 == 1) {
                    s32 leapSpeed = (s32) (((s64) (*(Vector *) (s32) &mMoveDelta).x * 0x1800 + 0x800) >> 12);
                    if (IsLeftKeyDown() != 0) {
                        leapSpeed -= 0x1800;
                    } else if (IsRightKeyDown() != 0) {
                        leapSpeed += 0x1800;
                    }
                    if (leapSpeed < 0) {
                        if (leapSpeed < -0x4000) {
                            leapSpeed = -0x4000;
                        } else if (leapSpeed > -0x800) {
                            leapSpeed = -0x800;
                        }
                    } else if (leapSpeed > 0) {
                        if (leapSpeed > 0x4000) {
                            leapSpeed = 0x4000;
                        } else if (leapSpeed < 0x800) {
                            leapSpeed = 0x800;
                        }
                    } else {
                        leapSpeed = mPowerRecord->mNoRunSpeed * gSideSigns[mFacing];
                    }
                    mMoveSpeed = leapSpeed;
                    fallArgument.mJumpSpeed = 0x2000;
                    mNoGravityTimer = 10;
                    if (leapSpeed * gSideSigns[mFacing] < 0) {
                        mFacing ^= 1;
                    }
                } else {
                    fallArgument.mJumpSpeed = 0x3800;
                    s32 horizontalBits = GetHorizontalDownBits();
                    if (horizontalBits != 0) {
                        mFacing = gFacingByHorizontalBits[horizontalBits];
                        mMoveSpeed = mPowerRecord->mNoRunSpeed * gSideSigns[mFacing];
                    } else {
                        mMoveSpeed = mPowerRecord->mNoRunSpeed * gSideSigns[mFacing];
                    }
                    mFacing ^= 1;
                    mRotation.mAngleY = gFacingRotationAngles[mFacing];
                }
                fallArgument.mWithSound = 1;
                fallArgument.mRefreshChain = 1;
                fallArgument.mForceSpeed = 1;
                SetCurrentFunc(GetAdvanceFallFromAdvanceTreeOrRopeClimbThird(), (s32) &fallArgument);
                return TRUE;
            }
            switch (mCurrentFuncStep) {
                case 1:
                    AdvanceTreeStartUntilAnimationEnd();
                    break;
                case 2:
                    if (AdvanceTreeOrRopeWaitStep() != 0) {
                        return TRUE;
                    }
                    break;
                case SLOT_PLAYER_TREE_STEP_CLIMB_UP:
                    AdvanceTreeOrRopeClimbUpStep();
                    break;
                case SLOT_PLAYER_TREE_STEP_CLIMB_DOWN:
                    if (AdvanceTreeOrRopeClimbDownStep() != 0) {
                        return TRUE;
                    }
                    break;
            }
            mLineAdvanceResult = mLineRider.AdvanceAlongLine(mUnk_b14);
            AdvanceAnimation();
            break;
    }
    return TRUE;
}

static inline BOOL func_ov010_0210a808_inline1(SlotPlayer *slotPlayer) {
    return gInvincibleTimers[slotPlayer->mOwnerSlot] != 0;
}

static inline BOOL func_ov010_0210a808_inline2(s32 value, s32 expected) {
    return value == expected;
}

void SlotPlayer::StartTreeStartWithGravity() {
    mCurrentFuncStep = 1;
    mVerticalAcceleration = *mVerticalAccelerationTable;
    mVerticalTarget = 0;
    StartAnm(PLAYER_ANIMATION_TREE_START, 0, 0, 0x800, 0);
}

void SlotPlayer::AdvanceTreeStartStep() {
    if (IsAnimationAtEnd() == 0) {
        return;
    }
    StartTreeWaitStep();
}

void SlotPlayer::StartTreeWaitStep() {
    mCurrentFuncStep = 2;
    mVerticalAcceleration = *mVerticalAccelerationTable;
    mVerticalTarget = 0;
}

void SlotPlayer::AdvanceTreeWaitStep() {
    if (IsDownKeyDown() != 0) {
        StartTreeClimbDownStep();
        return;
    }
    if (IsUpKeyDown() == 0) {
        return;
    }
    StartTreeClimbUpStep();
}

void SlotPlayer::StartTreeClimbUpStep() {
    mCurrentFuncStep = SLOT_PLAYER_TREE_STEP_CLIMB_UP;
    mVerticalTarget = 0x1000;
}

void SlotPlayer::AdvanceTreeClimbUpStep() {
    if (DoesAnimationReachFrame(0) != 0) {
        StartSoundStacked(0x160, &mPos);
    }
    if (IsRunKeyDown() != 0) {
        mVerticalTarget = 0x1800;
    } else {
        mVerticalTarget = 0x1000;
    }
    if (IsDownKeyDown() != 0) {
        StartTreeClimbDownStep();
        return;
    }
    if (IsUpKeyDown() != 0) {
        return;
    }
    StartTreeWaitStep();
}

void SlotPlayer::StartTreeClimbDownStep() {
    mCurrentFuncStep = SLOT_PLAYER_TREE_STEP_CLIMB_DOWN;
    mVerticalTarget = -0x2000;
}

void SlotPlayer::AdvanceTreeClimbDownStep() {
    if (IsUpKeyDown() != 0) {
        StartTreeClimbUpStep();
        return;
    }
    if (mVelocity.y != 0) {
        return;
    }
    StartTreeWaitStep();
}

BOOL SlotPlayer::AdvanceFacingAngleToOpposite() {
    u8 facingIndex = mFacing;
    s16 previousAngle = mRotation.mAngleY;
    if (facingIndex == 1) {
        s16 targetAngle = ComputeFacingAngle(0);
        mRotation.mAngleY = mRotation.mAngleY - 0x2000;
        if (previousAngle >= targetAngle && mRotation.mAngleY <= targetAngle) {
            mRotation.mAngleY = targetAngle;
            return TRUE;
        }
    } else {
        s16 targetAngle = ComputeFacingAngle(1);
        mRotation.mAngleY = mRotation.mAngleY + 0x2000;
        if (previousAngle <= targetAngle && mRotation.mAngleY >= targetAngle) {
            mRotation.mAngleY = targetAngle;
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SlotPlayer::AdvanceTreeClimb(s32 funcArgument) {
    switch (mCurrentFuncStep) {
        case 0:
            mRotation.mAngleY = ComputeFacingAngle(mFacing);
            mFacing = mFacing ^ 1;
            mUnk_b14 = (mPos.x & 0xffff0000) + 0x8000;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mVelocity.z = 0;
            mMoveSpeed = 0;
            mTargetSpeed = 0;
            StartTreeStartWithGravity();
            mUnk_77c |= 0x01060000;
            mKind = SLOT_PLAYER_KIND_TREE_CLIMB;
            SetTargetSpeedFunc(0);
            break;
        case -1:
            mUnk_77c &= ~0x20000;
            mUnk_77c &= ~0x40000;
            mUnk_77c &= ~0x1000000;
            mTreeClimbEndTimer = 5;
            break;
        default: {
            u32 contactFlags = mContactFlags;
            if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                mRotation.mAngleY = ComputeFacingAngle(mFacing);
                SetCurrentFunc(GetAdvanceGroundMoveFromAdvanceTreeClimb(), 0);
                return TRUE;
            }
            if ((contactFlags & 0x10000000) == 0) {
                mRotation.mAngleY = ComputeFacingAngle(mFacing);
                SetCurrentFunc(GetAdvanceFallFromAdvanceTreeClimbFirst(), 0);
                return TRUE;
            }
            if (IsJumpKeyPressed() != 0) {
                JumpStartParams jumpStartParams;
                mRotation.mAngleY = ComputeFacingAngle(mFacing);
                jumpStartParams.mJumpSpeed = 0;
                jumpStartParams.mForceSpeed = 0;
                jumpStartParams.mWithSound = 1;
                jumpStartParams.mRefreshChain = 1;
                SetCurrentFunc(GetAdvanceFallFromAdvanceTreeClimbSecond(), (s32) &jumpStartParams);
                mMoveSpeed = mPowerRecord->mNoRunSpeed * gSideSigns[mFacing];
                return TRUE;
            }
            mPos.x = mUnk_b14;
            if (mVelocity.y < 0) {
                StartSoundUnlessRunning(0x15f, &mPos);
            }
            if (mCurrentFuncStep != 1) {
                AdvanceFacingAngleToOpposite();
                if (mVelocity.y < 0) {
                    StartAnm(PLAYER_ANIMATION_TREE_POSE, 1, 0, 0x800, 0);
                } else if (mVelocity.y > 0) {
                    StartAnm(PLAYER_ANIMATION_TREE_CLIMB, 0, 0, 0x1000, 0);
                    if (IsRunKeyDown() != 0) {
                        SetAnimationSpeed(0x1e00);
                    } else {
                        SetAnimationSpeed(0x1800);
                    }
                } else {
                    StartAnm(PLAYER_ANIMATION_TREE_WAIT, 1, 0, 0x800, 0);
                }
            }
            switch (mCurrentFuncStep) {
                case 1:
                    AdvanceTreeStartStep();
                    break;
                case 2:
                    AdvanceTreeWaitStep();
                    break;
                case SLOT_PLAYER_TREE_STEP_CLIMB_UP:
                    AdvanceTreeClimbUpStep();
                    break;
                case SLOT_PLAYER_TREE_STEP_CLIMB_DOWN:
                    AdvanceTreeClimbDownStep();
                    break;
            }
            AdvanceAnimation();
            break;
        }
    }
    return TRUE;
}

void CreateEmittersAtThis(Vector &pos) {
    CreateEmitterAt(0x5c, &pos);
    CreateEmitterAt(0x5d, &pos);
}

s32 SlotPlayer::ComputeContactSide(SlotPlayer *other) {
    Vector *thisPos = &mPos;
    Vector *otherPos = &other->mPos;
    s32 otherVerticalPosition = otherPos->y;
    s32 thisVerticalPosition = thisPos->y;
    if (thisVerticalPosition != otherVerticalPosition && gContactHalfOverlapRow < gContactHalfOverlapRowLimit) {
        if (thisVerticalPosition < otherVerticalPosition) {
            return SLOT_PLAYER_CONTACT_SIDE_Y_LESS;
        }
        return SLOT_PLAYER_CONTACT_SIDE_Y_GREATER;
    }
    if (thisPos->x < otherPos->x) {
        return SLOT_PLAYER_CONTACT_SIDE_X_LESS;
    }
    return SLOT_PLAYER_CONTACT_SIDE_X_NOT_LESS;
}

void SlotPlayer::StartJumpAfterContact(s32 *speedPtr) {
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) != 0) {
        return;
    }
    if (speedPtr != NULL) {
        s32 speed = *speedPtr;
        if (speed > 0x4000) {
            speed = 0x4000;
        }
        TryAddPosY(speed);
    }
    mJumpStage = 0;
    mJumpKind = 4;
    if (TryJumpWithSpeedKeepingShell(ComputeContactJumpSpeed(), 8, 1, 0, 0) == 0) {
        return;
    }
    StartSoundStacked(0x6e, &mPos);
}

void SlotPlayer::ShoveWithSpeedX(s32 *speedPtr, s32 shoveArgument, s32 createEmitters) {
    PlaneVector record(*speedPtr, ScaleForTinyPower(0x3000));
    TryKnockBackHeavy(&record, shoveArgument);
    if (createEmitters != 0) {
        CreateEmittersAtThis(gContactPosition);
    }
}

void SlotPlayer::ShoveBothOpposite(SlotPlayer *other, s32 *colliderEntryPtr) {
    s32 speed;
    if (*colliderEntryPtr < 0) {
        speed = 0x2000;
    } else {
        speed = -0x2000;
    }
    other->ShoveWithSpeedX(&speed, 0, 1);
    speed = speed * 0xffffffff;
    ShoveWithSpeedX(&speed, 0, 0);
}

void SlotPlayer::ShoveSameSign(s32 *colliderEntryPtr, s32 shoveArgument) {
    s32 speed = *colliderEntryPtr < 0 ? -0x2000 : 0x2000;
    ShoveWithSpeedX(&speed, shoveArgument, 1);
}

void SlotPlayer::ShoveOppositeSign(s32 *colliderEntryPtr, s32 shoveArgument) {
    s32 speed = *colliderEntryPtr < 0 ? 0x2000 : -0x2000;
    ShoveWithSpeedX(&speed, shoveArgument, 1);
}

void SlotPlayer::ShoveOtherAndStartOwnJump(SlotPlayer *other, s32 *colliderEntryPtr) {
    if (GetBlueShellSlideKind(other) == 1) {
        s32 speed;
        if (*colliderEntryPtr < 0) {
            speed = 0x2c00;
        } else {
            speed = -0x2c00;
        }
        other->TryApplyBlueShellSlideSpeed(speed, 1);
    } else {
        other->ShoveOppositeSign(colliderEntryPtr, 0);
    }
    StartJumpAfterContact(NULL);
}

void SlotPlayer::ShoveSelfAndStartOtherJump(SlotPlayer *other, s32 *colliderEntryPtr) {
    if (GetBlueShellSlideKind(this) == 1) {
        s32 speed;
        if (*colliderEntryPtr < 0) {
            speed = -0x2c00;
        } else {
            speed = 0x2c00;
        }
        TryApplyBlueShellSlideSpeed(speed, 1);
    } else {
        ShoveSameSign(colliderEntryPtr, 0);
    }
    other->StartJumpAfterContact(NULL);
}

void SlotPlayer::ShoveSelfUnlessOtherSlides(SlotPlayer *other, s32 *colliderEntryPtr) {
    s32 speed;
    if (*colliderEntryPtr < 0) {
        speed = 0x2c00;
    } else {
        speed = -0x2c00;
    }
    if (other->TryApplyBlueShellSlideSpeed(speed, 0) != 0) {
        return;
    }
    if (*colliderEntryPtr < 0) {
        speed = -0x2000;
    } else {
        speed = 0x2000;
    }
    ShoveWithSpeedX(&speed, 0, 1);
}

void SlotPlayer::ShoveOtherUnlessSelfSlides(SlotPlayer *other, s32 *colliderEntryPtr) {
    s32 speed;
    if (*colliderEntryPtr < 0) {
        speed = -0x2c00;
    } else {
        speed = 0x2c00;
    }
    if (TryApplyBlueShellSlideSpeed(speed, 0) != 0) {
        return;
    }
    if (*colliderEntryPtr < 0) {
        speed = 0x2000;
    } else {
        speed = -0x2000;
    }
    other->ShoveWithSpeedX(&speed, 0, 1);
}

void SlotPlayer::DamageOtherAndReverseSpeed(SlotPlayer *other, s32 unusedShoveSpeed) {
    other->TryTakeDamage(this, 0x2000, 0x4000, 1);
    mMoveSpeed = -mMoveSpeed;
    mTargetSpeed = -mTargetSpeed;
    mVelocity.y = 0x3000;
    mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
}

BOOL SlotPlayer::IsDiveState() {
    u32 stateFlags = mUnk_778;
    if ((stateFlags & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
        return TRUE;
    }
    BOOL bothBitsSet;
    if ((stateFlags & PLAYER_FLAG_SPIN_JUMP) != 0 && (mUnk_77c & 0x2000) != 0) {
        bothBitsSet = TRUE;
    } else {
        bothBitsSet = FALSE;
    }
    return bothBitsSet != 0;
}

BOOL SlotPlayer::ResolveContactWhenGiant(SlotPlayer *other, s32 *colliderEntryPtr) {
    if (!func_ov010_0210a808_inline2(other->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
        if (func_ov010_0210a808_inline1(other)) {
            other->ShoveOppositeSign(colliderEntryPtr, 0);
        } else {
            other->TryTakeDamage(this, 0, 0x4000, 0);
        }
        return TRUE;
    }
    return FALSE;
}

BOOL SlotPlayer::TryResolveContactByInvincibility(SlotPlayer *other, s32 *colliderEntryPtr) {
    if (func_ov010_0210a808_inline1(this)) {
        if (func_ov010_0210a808_inline2(other->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            ShoveSameSign(colliderEntryPtr, 0);
            return TRUE;
        }
        if (func_ov010_0210a808_inline1(other)) {
            ShoveBothOpposite(other, colliderEntryPtr);
            return TRUE;
        }
        other->TryTakeDamage(this, 0, 0x4000, 0);
        return TRUE;
    }
    if (!func_ov010_0210a808_inline1(other)) {
        return FALSE;
    }
    this->TryTakeDamage(other, 0, 0x4000, 0);
    return TRUE;
}

BOOL SlotPlayer::ResolveContactWhenTiny(SlotPlayer *other, s32 *colliderEntryPtr) {
    if (TryResolveContactByInvincibility(other, colliderEntryPtr) != 0) {
        return TRUE;
    }
    switch (other->mPower) {
        case SLOT_PLAYER_STATE_POWER_TINY:
            switch (gContactSide) {
                case SLOT_PLAYER_CONTACT_SIDE_Y_GREATER:
                    if (IsDiveState() != 0) {
                        other->TryTakeDamage(this, 0, 0x4000, 0);
                        return TRUE;
                    }
                    break;
                case SLOT_PLAYER_CONTACT_SIDE_Y_LESS:
                    if (other->IsDiveState() != 0) {
                        this->TryTakeDamage(other, 0, 0x4000, 0);
                        return TRUE;
                    }
                    break;
            }
            break;
        case SLOT_PLAYER_STATE_POWER_GIANT:
            this->TryTakeDamage(other, 0, 0x4000, 0);
            return TRUE;
        default:
            switch (gContactSide) {
                case SLOT_PLAYER_CONTACT_SIDE_Y_GREATER:
                    if (IsDiveState() != 0) {
                        other->ShoveOppositeSign(colliderEntryPtr, 1);
                        return TRUE;
                    }
                    StartJumpAfterContact(NULL);
                    return TRUE;
                case SLOT_PLAYER_CONTACT_SIDE_Y_LESS:
                    if (other->IsDiveState() != 0) {
                        this->TryTakeDamage(other, 0, 0x4000, 0);
                        return TRUE;
                    }
                    break;
            }
            s32 slideKind = GetBlueShellSlideKind(other);
            if (slideKind != 1 && slideKind == 2) {
                s32 shoveSpeed;
                if (*colliderEntryPtr < 0) {
                    shoveSpeed = -0x2c00;
                } else {
                    shoveSpeed = 0x2c00;
                }
                other->DamageOtherAndReverseSpeed(this, shoveSpeed);
            } else {
                ShoveSelfUnlessOtherSlides(other, colliderEntryPtr);
            }
            return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov010_0210a2e0_inline1(SlotPlayer *slotPlayer) {
    return gInvincibleTimers[slotPlayer->mOwnerSlot] != 0;
}

BOOL SlotPlayer::ResolveContactWhenRegular(SlotPlayer *other, s32 *colliderEntryPtr) {
    if (TryResolveContactByInvincibility(other, colliderEntryPtr) != 0) {
        return TRUE;
    }
    switch (other->mPower) {
        case SLOT_PLAYER_STATE_POWER_TINY:
            if (func_ov010_0210a2e0_inline1(other)) {
                this->TryTakeDamage(other, 0, 0x4000, 0);
                return TRUE;
            }
            switch (gContactSide) {
                case SLOT_PLAYER_CONTACT_SIDE_Y_LESS:
                    if (other->IsDiveState() != 0) {
                        ShoveSameSign(colliderEntryPtr, 1);
                        return TRUE;
                    }
                    other->StartJumpAfterContact(NULL);
                    return TRUE;
                case SLOT_PLAYER_CONTACT_SIDE_Y_GREATER:
                    if (IsDiveState() != 0) {
                        other->TryTakeDamage(this, 0, 0x4000, 0);
                        return TRUE;
                    }
                    break;
            }
            s32 slideKind = GetBlueShellSlideKind(this);
            if (slideKind != 1 && slideKind == 2) {
                s32 shoveSpeedFirst;
                if (*colliderEntryPtr < 0) {
                    shoveSpeedFirst = 0x2c00;
                } else {
                    shoveSpeedFirst = -0x2c00;
                }
                DamageOtherAndReverseSpeed(other, shoveSpeedFirst);
            } else {
                ShoveOtherUnlessSelfSlides(other, colliderEntryPtr);
            }
            return TRUE;
        case SLOT_PLAYER_STATE_POWER_GIANT:
            this->TryTakeDamage(other, 0, 0x4000, 0);
            return TRUE;
        default:
            if (func_ov010_0210a2e0_inline1(other)) {
                this->TryTakeDamage(other, 0, 0x4000, 0);
                return TRUE;
            }
            switch (gContactSide) {
                case SLOT_PLAYER_CONTACT_SIDE_Y_LESS:
                    if (other->IsDiveState() != 0) {
                        ShoveSameSign(colliderEntryPtr, 1);
                        return TRUE;
                    }
                    switch (GetBlueShellSlideKind(this)) {
                        case 1:
                        case 2:
                            ShoveSelfAndStartOtherJump(other, colliderEntryPtr);
                            return TRUE;
                    }
                    switch (GetBlueShellSlideKind(other)) {
                        case 2: {
                            s32 shoveSpeedSecond;
                            if (*colliderEntryPtr < 0) {
                                shoveSpeedSecond = -0x2c00;
                            } else {
                                shoveSpeedSecond = 0x2c00;
                            }
                            other->DamageOtherAndReverseSpeed(this, shoveSpeedSecond);
                            return TRUE;
                        }
                        case 1:
                            ShoveSelfUnlessOtherSlides(other, colliderEntryPtr);
                            return TRUE;
                    }
                    break;
                case SLOT_PLAYER_CONTACT_SIDE_Y_GREATER:
                    if (IsDiveState() != 0) {
                        other->ShoveOppositeSign(colliderEntryPtr, 1);
                        return TRUE;
                    }
                    switch (GetBlueShellSlideKind(this)) {
                        case 2:
                            if (GetBlueShellSlideKind(other) != 0) {
                                ShoveOtherAndStartOwnJump(other, colliderEntryPtr);
                            } else {
                                s32 shoveSpeedThird;
                                if (*colliderEntryPtr < 0) {
                                    shoveSpeedThird = 0x2c00;
                                } else {
                                    shoveSpeedThird = -0x2c00;
                                }
                                DamageOtherAndReverseSpeed(other, shoveSpeedThird);
                            }
                            return TRUE;
                        case 1:
                            switch (GetBlueShellSlideKind(other)) {
                                case 1:
                                case 2:
                                    ShoveOtherAndStartOwnJump(other, colliderEntryPtr);
                                    break;
                                default:
                                    other->ShoveOppositeSign(colliderEntryPtr, 0);
                                    break;
                            }
                            return TRUE;
                        default:
                            switch (GetBlueShellSlideKind(other)) {
                                case 1:
                                case 2:
                                    ShoveOtherAndStartOwnJump(other, colliderEntryPtr);
                                    return TRUE;
                            }
                            break;
                    }
                    break;
                default:
                    switch (GetBlueShellSlideKind(this)) {
                        case 2:
                            switch (GetBlueShellSlideKind(other)) {
                                case 1:
                                case 2:
                                    ShoveBothOpposite(other, colliderEntryPtr);
                                    return TRUE;
                                default: {
                                    s32 shoveSpeedFourth;
                                    if (*colliderEntryPtr < 0) {
                                        shoveSpeedFourth = 0x2c00;
                                    } else {
                                        shoveSpeedFourth = -0x2c00;
                                    }
                                    DamageOtherAndReverseSpeed(other, shoveSpeedFourth);
                                    return TRUE;
                                }
                            }
                        case 1:
                            switch (GetBlueShellSlideKind(other)) {
                                case 1:
                                case 2:
                                    ShoveBothOpposite(other, colliderEntryPtr);
                                    return TRUE;
                                default:
                                    ShoveOtherUnlessSelfSlides(other, colliderEntryPtr);
                                    return TRUE;
                            }
                        default:
                            switch (GetBlueShellSlideKind(other)) {
                                case 2: {
                                    s32 shoveSpeedFifth;
                                    if (*colliderEntryPtr < 0) {
                                        shoveSpeedFifth = -0x2c00;
                                    } else {
                                        shoveSpeedFifth = 0x2c00;
                                    }
                                    other->DamageOtherAndReverseSpeed(this, shoveSpeedFifth);
                                    return TRUE;
                                }
                                case 1:
                                    ShoveSelfUnlessOtherSlides(other, colliderEntryPtr);
                                    return TRUE;
                            }
                            break;
                    }
                    break;
            }
            break;
    }
    return FALSE;
}

static inline BOOL func_ov010_0210a20c_inline(SlotPlayer *slotPlayer) {
    return gInvincibleTimers[slotPlayer->mOwnerSlot] != 0;
}

BOOL SlotPlayer::ResolveContactByPower(SlotPlayer *other, s32 *colliderEntryPtr) {
    PlaneVector unusedPlaneVector;
    if (func_ov010_0210a20c_inline(this) && func_ov010_0210a20c_inline(other)) {
        ShoveBothOpposite(other, colliderEntryPtr);
        return TRUE;
    }
    switch (mPower) {
        case SLOT_PLAYER_STATE_POWER_TINY:
            return ResolveContactWhenTiny(other, colliderEntryPtr);
        case SLOT_PLAYER_STATE_POWER_GIANT:
            return ResolveContactWhenGiant(other, colliderEntryPtr);
        default:
            return ResolveContactWhenRegular(other, colliderEntryPtr);
    }
}

static inline BOOL func_ov010_02109614_inline1(s32 value, s32 expected) {
    return value == expected;
}

static inline BOOL func_ov010_02109614_inline2(SlotPlayer *slotPlayer) {
    return slotPlayer->mInvulnerableTimer != 0 || slotPlayer->mSecondInvulnerableTimer != 0;
}

static inline BOOL func_ov010_02109614_inline3(SlotPlayer *slotPlayer) {
    return gInvincibleTimers[slotPlayer->mOwnerSlot] != 0;
}

void Collider::ResolveSlotObjectContact(Collider *self, Collider *otherCollider) {
    SlotPlayer *firstObject = (SlotPlayer *) self->mOwner;
    SlotPlayer *secondObject = (SlotPlayer *) otherCollider->mOwner;
    if (!func_ov010_02109614_inline1(secondObject->mGroup, 1)) {
        otherCollider->mContactSlot = firstObject->mOwnerSlot;
    }
    if (firstObject->mOwnerSlot != 0) {
        return;
    }
    if (!func_ov010_02109614_inline1(secondObject->mGroup, 1)) {
        return;
    }
    if (otherCollider->mParams.mCategory != 0) {
        return;
    }
    s32 firstHalfOverlapColumn = self->mHalfOverlapColumns[0];
    s32 secondHalfOverlapColumn = otherCollider->mHalfOverlapColumns[0];
    s32 firstHalfOverlapRow = self->mHalfOverlapRows[0];
    s32 secondHalfOverlapRow = otherCollider->mHalfOverlapRows[0];
    Vector *firstVelocity;
    s32 firstMoveSpeed;
    s32 secondMoveSpeed;
    s32 firstKind;
    Vector *secondVelocity;
    PlaneVector knockBackVector;
    PlaneVector *boxCenter = &self->mBoxCenter;
    PlaneVector contactCenter(*boxCenter);
    Vector *firstPos = &firstObject->mPos;
    Vector *secondPos = &secondObject->mPos;
    s32 contactZ = firstObject->mPos.z;
    gContactPosition.x = contactCenter.mX;
    gContactPosition.y = contactCenter.mY;
    gContactPosition.z = contactZ;
    if ((firstObject->mUnk_780 & 1) != 0 || (secondObject->mUnk_780 & 1) != 0) {
        return;
    }
    if (!((func_ov010_02109614_inline1(firstObject->mKind, 0) ||
           func_ov010_02109614_inline1(firstObject->mKind, SLOT_PLAYER_KIND_PUSH) ||
           func_ov010_02109614_inline1(firstObject->mKind, SLOT_PLAYER_KIND_TREE_CLIMB)) &&
          (func_ov010_02109614_inline1(secondObject->mKind, 0) ||
           func_ov010_02109614_inline1(secondObject->mKind, SLOT_PLAYER_KIND_PUSH) ||
           func_ov010_02109614_inline1(secondObject->mKind, SLOT_PLAYER_KIND_TREE_CLIMB)))) {
        return;
    }
    if (func_ov010_02109614_inline2(firstObject) || func_ov010_02109614_inline2(secondObject)) {
        return;
    }
    gContactHalfOverlapRow = firstHalfOverlapRow < 0 ? -firstHalfOverlapRow : firstHalfOverlapRow;
    if (firstHalfOverlapRow > secondHalfOverlapRow) {
        gContactHalfOverlapRowLimit = MUL_FIXED12_ROUNDED(firstObject->mPowerRecord->mScale, 0x4000);
    } else {
        gContactHalfOverlapRowLimit = MUL_FIXED12_ROUNDED(secondObject->mPowerRecord->mScale, 0x4000);
    }
    gContactSide = firstObject->ComputeContactSide(secondObject);
    if ((u16) (self->mPrevContactCategoryBits & 1) == 0) {
        if (firstObject->ResolveContactByPower(secondObject, &firstHalfOverlapColumn) != 0) {
            return;
        }
    }
    firstVelocity = &firstObject->mVelocity;
    firstKind = firstObject->mKind;
    secondVelocity = &secondObject->mVelocity;
    if (func_ov010_02109614_inline1(firstKind, SLOT_PLAYER_KIND_TREE_CLIMB) &&
        func_ov010_02109614_inline1(secondObject->mKind, SLOT_PLAYER_KIND_TREE_CLIMB)) {
        if (firstPos->y < secondPos->y) {
            s32 secondVelocityY = secondVelocity->y;
            if (secondVelocityY < 0) {
                s32 firstVelocityY = firstVelocity->y;
                if (firstVelocityY < 0) {
                    if (secondVelocityY < firstVelocityY) {
                        secondVelocity->y = firstVelocityY;
                    }
                } else {
                    secondVelocity->y = 0;
                }
            }
        } else {
            s32 firstVelocityY = firstVelocity->y;
            if (firstVelocityY < 0) {
                s32 secondVelocityY = secondVelocity->y;
                if (secondVelocityY < 0) {
                    if (firstVelocityY < secondVelocityY) {
                        firstVelocity->y = secondVelocityY;
                    }
                } else {
                    firstVelocity->y = 0;
                }
            }
        }
        firstObject->TryAddPosY(firstHalfOverlapRow);
        secondObject->TryAddPosY(secondHalfOverlapRow);
    } else {
        s32 horizontalSpeed;
        switch (gContactSide) {
            case SLOT_PLAYER_CONTACT_SIDE_Y_LESS:
                if (secondVelocity->y < 0) {
                    s32 shoveArgument;
                    if (secondObject->IsDiveState() != 0) {
                        shoveArgument = 1;
                        horizontalSpeed = firstHalfOverlapColumn < 0 ? -0x2000 : 0x2000;
                    } else {
                        shoveArgument = 0;
                        horizontalSpeed = firstHalfOverlapColumn < 0 ? -0x1000 : 0x1000;
                    }
                    if (!(func_ov010_02109614_inline1(firstObject->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ||
                          func_ov010_02109614_inline3(firstObject))) {
                        firstObject->ShoveWithSpeedX(&horizontalSpeed, shoveArgument, 1);
                    }
                    if ((secondObject->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) == 0) {
                        if (secondHalfOverlapRow > 0x4000) {
                            secondHalfOverlapRow = 0x4000;
                        }
                        secondObject->TryAddPosY(secondHalfOverlapRow);
                        secondObject->mJumpStage = 0;
                        secondObject->mJumpKind = 4;
                        if (secondObject->TryJumpWithSpeed(0x3800, 8, 1, 0, 0) != 0) {
                            secondObject->StartSoundStacked(0x6e, &secondObject->mPos);
                        }
                    }
                }
                break;
            case SLOT_PLAYER_CONTACT_SIDE_Y_GREATER:
                if (firstVelocity->y < 0) {
                    s32 shoveArgument;
                    if (firstObject->IsDiveState() != 0) {
                        shoveArgument = 1;
                        horizontalSpeed = firstHalfOverlapColumn < 0 ? 0x2000 : -0x2000;
                    } else {
                        shoveArgument = 0;
                        horizontalSpeed = firstHalfOverlapColumn < 0 ? 0x1000 : -0x1000;
                    }
                    if (!(func_ov010_02109614_inline1(secondObject->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ||
                          func_ov010_02109614_inline3(secondObject))) {
                        secondObject->ShoveWithSpeedX(&horizontalSpeed, shoveArgument, 1);
                    }
                    if ((secondObject->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) == 0) {
                        if (firstHalfOverlapRow > 0x4000) {
                            firstHalfOverlapRow = 0x4000;
                        }
                        firstObject->TryAddPosY(firstHalfOverlapRow);
                        firstObject->mJumpStage = 0;
                        firstObject->mJumpKind = 4;
                        if (firstObject->TryJumpWithSpeed(0x3800, 8, 1, 0, 0) != 0) {
                            firstObject->StartSoundStacked(0x6e, &firstObject->mPos);
                        }
                    }
                }
                break;
            default: {
                firstMoveSpeed = firstObject->mMoveSpeed;
                secondMoveSpeed = secondObject->mMoveSpeed;
                if (firstHalfOverlapColumn < 0) {
                    s32 firstMinusSecondSpeed = firstMoveSpeed - secondMoveSpeed;
                    BOOL isFirstInvincible = func_ov010_02109614_inline3(firstObject);
                    if (!(isFirstInvincible || func_ov010_02109614_inline3(secondObject) ||
                          func_ov010_02109614_inline1(firstKind, SLOT_PLAYER_KIND_PUSH) ||
                          func_ov010_02109614_inline1(secondObject->mKind, SLOT_PLAYER_KIND_PUSH) ||
                          firstMinusSecondSpeed < 0x4c00)) {
                        func_ov000_020a8de8_inline(knockBackVector, -0x2000, 0x3000);
                        firstObject->KnockBackOrNudgeHeavy(&knockBackVector);
                        knockBackVector.mX = 0x2000;
                        secondObject->KnockBackOrNudgeHeavy(&knockBackVector);
                        CreateEmittersAtThis(gContactPosition);
                    } else if (!(isFirstInvincible || func_ov010_02109614_inline3(secondObject) ||
                                 func_ov010_02109614_inline1(firstKind, SLOT_PLAYER_KIND_PUSH) ||
                                 func_ov010_02109614_inline1(secondObject->mKind, SLOT_PLAYER_KIND_PUSH) ||
                                 firstMinusSecondSpeed <= 0x1800)) {
                        s32 knockBackSpeed = firstMinusSecondSpeed < 0x3e00 ? 0x1800 : 0x2000;
                        horizontalSpeed = knockBackSpeed;
                        func_ov000_020a8de8_inline(knockBackVector, -knockBackSpeed, 0x3000);
                        firstObject->KnockBackOrNudgeLight(&knockBackVector);
                        knockBackVector.mX = horizontalSpeed;
                        secondObject->KnockBackOrNudgeLight(&knockBackVector);
                        CreateEmittersAtThis(gContactPosition);
                    } else if (firstMoveSpeed > 0 && secondMoveSpeed > 0) {
                        if (firstObject->mTargetSpeed > 0 && firstMoveSpeed > secondMoveSpeed &&
                            firstMoveSpeed > 0x1800) {
                            firstObject->AcceptSpeedInsideTarget(secondMoveSpeed + 0x100);
                        }
                    } else if (firstMoveSpeed < 0 && secondMoveSpeed < 0) {
                        if (secondObject->mTargetSpeed < 0 && secondMoveSpeed < firstMoveSpeed &&
                            secondMoveSpeed < -0x1800) {
                            secondObject->AcceptSpeedInsideTarget(firstMoveSpeed - 0x100);
                        }
                    } else if (firstMoveSpeed == 0 && secondMoveSpeed < 0) {
                        secondObject->mUnk_77c |= 0x10000;
                        if (!func_ov010_02109614_inline1(secondObject->mKind, SLOT_PLAYER_KIND_PUSH)) {
                            secondObject->mMoveSpeed = 0;
                        }
                    } else if (secondMoveSpeed == 0 && firstMoveSpeed > 0) {
                        firstObject->mUnk_77c |= 0x10000;
                        if (!func_ov010_02109614_inline1(firstObject->mKind, SLOT_PLAYER_KIND_PUSH)) {
                            firstObject->mMoveSpeed = 0;
                        }
                    }
                } else if (firstHalfOverlapColumn > 0) {
                    s32 secondMinusFirstSpeed = secondMoveSpeed - firstMoveSpeed;
                    BOOL isFirstInvincible = func_ov010_02109614_inline3(firstObject);
                    if (!(isFirstInvincible || func_ov010_02109614_inline3(secondObject) ||
                          func_ov010_02109614_inline1(firstKind, SLOT_PLAYER_KIND_PUSH) ||
                          func_ov010_02109614_inline1(secondObject->mKind, SLOT_PLAYER_KIND_PUSH) ||
                          secondMinusFirstSpeed < 0x4c00)) {
                        func_ov000_020a8de8_inline(knockBackVector, 0x2000, 0x3000);
                        firstObject->KnockBackOrNudgeHeavy(&knockBackVector);
                        knockBackVector.mX = -0x2000;
                        secondObject->KnockBackOrNudgeHeavy(&knockBackVector);
                        CreateEmittersAtThis(gContactPosition);
                    } else if (!(isFirstInvincible || func_ov010_02109614_inline3(secondObject) ||
                                 func_ov010_02109614_inline1(firstKind, SLOT_PLAYER_KIND_PUSH) ||
                                 func_ov010_02109614_inline1(secondObject->mKind, SLOT_PLAYER_KIND_PUSH) ||
                                 secondMinusFirstSpeed <= 0x1800)) {
                        s32 knockBackSpeed = secondMinusFirstSpeed < 0x3e00 ? 0x1800 : 0x2000;
                        horizontalSpeed = knockBackSpeed;
                        func_ov000_020a8de8_inline(knockBackVector, knockBackSpeed, 0x3000);
                        firstObject->KnockBackOrNudgeLight(&knockBackVector);
                        knockBackVector.mX = -horizontalSpeed;
                        secondObject->KnockBackOrNudgeLight(&knockBackVector);
                        CreateEmittersAtThis(gContactPosition);
                    } else if (firstMoveSpeed < 0 && secondMoveSpeed < 0) {
                        if (firstObject->mTargetSpeed < 0 && firstMoveSpeed < secondMoveSpeed &&
                            firstMoveSpeed < -0x1800) {
                            firstObject->AcceptSpeedInsideTarget(secondMoveSpeed - 0x100);
                        }
                    } else if (firstMoveSpeed > 0 && secondMoveSpeed > 0) {
                        if (secondObject->mTargetSpeed > 0 && secondMoveSpeed > firstMoveSpeed &&
                            secondMoveSpeed > 0x1800) {
                            secondObject->AcceptSpeedInsideTarget(firstMoveSpeed + 0x100);
                        }
                    } else if (firstMoveSpeed == 0 && secondMoveSpeed > 0) {
                        secondObject->mUnk_77c |= 0x10000;
                        if (!func_ov010_02109614_inline1(secondObject->mKind, SLOT_PLAYER_KIND_PUSH)) {
                            secondObject->mMoveSpeed = 0;
                        }
                    } else if (secondMoveSpeed == 0 && firstMoveSpeed < 0) {
                        firstObject->mUnk_77c |= 0x10000;
                        if (!func_ov010_02109614_inline1(firstObject->mKind, SLOT_PLAYER_KIND_PUSH)) {
                            firstObject->mMoveSpeed = 0;
                        }
                    }
                }
                if (firstHalfOverlapColumn < 0) {
                    firstHalfOverlapColumn += 0x800;
                    if (firstHalfOverlapColumn > 0) {
                        firstHalfOverlapColumn = 0;
                    }
                } else if (firstHalfOverlapColumn > 0) {
                    firstHalfOverlapColumn -= 0x800;
                    if (firstHalfOverlapColumn < 0) {
                        firstHalfOverlapColumn = 0;
                    }
                }
                if (TryAddPosXAndFlagDirection(firstObject, firstHalfOverlapColumn) != 0) {
                    firstObject->mWallContactFrames = 0x3c;
                }
                if (secondHalfOverlapColumn < 0) {
                    secondHalfOverlapColumn += 0x800;
                    if (secondHalfOverlapColumn > 0) {
                        secondHalfOverlapColumn = 0;
                    }
                } else if (secondHalfOverlapColumn > 0) {
                    secondHalfOverlapColumn -= 0x800;
                    if (secondHalfOverlapColumn < 0) {
                        secondHalfOverlapColumn = 0;
                    }
                }
                if (TryAddPosXAndFlagDirection(secondObject, secondHalfOverlapColumn) != 0) {
                    secondObject->mWallContactFrames = 0x3c;
                }
                firstObject->mUnk_77c |= 0x8000;
                secondObject->mUnk_77c |= 0x8000;
                break;
            }
        }
    }
}

static inline BOOL func_ov010_02109180_inline(s32 value, s32 expected) {
    return value == expected;
}

void NopContactCallback(Collider *self, Collider *otherCollider) {}

void SlotPlayer::SetNopContactCallback() {
    mSecondCollider.mParams.mContactCallback = NopContactCallback;
}

void SlotPlayer::AdvanceVelocity() {
    if (mMainTileContact.mSlopeFollowActive != 0) {
        s32 moveSpeed = mMoveSpeed;
        if (moveSpeed < 0) {
            s32 nextMoveSpeed = mTargetSpeed;
            if (moveSpeed < nextMoveSpeed) {
                s32 steppedSpeed = moveSpeed + mSpeedPerCall;
                if (steppedSpeed <= nextMoveSpeed) {
                    nextMoveSpeed = steppedSpeed;
                }
                mMoveSpeed = nextMoveSpeed;
            } else if (moveSpeed > nextMoveSpeed) {
                s32 steppedSpeed = moveSpeed - mSpeedPerCall;
                if (steppedSpeed >= nextMoveSpeed) {
                    nextMoveSpeed = steppedSpeed;
                }
                mMoveSpeed = nextMoveSpeed;
            }
        } else {
            s32 nextMoveSpeed = mTargetSpeed;
            if (moveSpeed < nextMoveSpeed) {
                s32 steppedSpeed = moveSpeed + mSpeedPerCall;
                if (steppedSpeed <= nextMoveSpeed) {
                    nextMoveSpeed = steppedSpeed;
                }
                mMoveSpeed = nextMoveSpeed;
            } else if (moveSpeed > nextMoveSpeed) {
                s32 steppedSpeed = moveSpeed - mSpeedPerCall;
                if (steppedSpeed >= nextMoveSpeed) {
                    nextMoveSpeed = steppedSpeed;
                }
                mMoveSpeed = nextMoveSpeed;
            }
        }
        mVelocity.x = mMoveSpeed;
        s32 slopeAngleIndex = (u16) mMainTileContact.mSlopeAngle >> 4;
        s32 velocityX = mVelocity.x;
        s32 slopeStepX = MUL_FIXED12_ROUNDED(velocityX, data_02080304[slopeAngleIndex * 2 + 1]);
        s32 slopeStepY = MUL_FIXED12_ROUNDED(velocityX, data_02080304[slopeAngleIndex * 2]);
        Vector slopeStep(slopeStepX, slopeStepY, mVelocity.z);
        AddPosVector(&slopeStep);
        return;
    }
    if ((mUnk_77c & 0x10) != 0) {
        s32 moveSpeed = mMoveSpeed;
        if (moveSpeed < 0) {
            s32 nextMoveSpeed = mTargetSpeed;
            if (moveSpeed < nextMoveSpeed) {
                s32 steppedSpeed = moveSpeed + mSpeedPerCall;
                if (steppedSpeed <= nextMoveSpeed) {
                    nextMoveSpeed = steppedSpeed;
                }
                mMoveSpeed = nextMoveSpeed;
            } else if (moveSpeed > nextMoveSpeed) {
                s32 steppedSpeed = moveSpeed - mSpeedPerCall;
                if (steppedSpeed >= nextMoveSpeed) {
                    nextMoveSpeed = steppedSpeed;
                }
                mMoveSpeed = nextMoveSpeed;
            }
        } else {
            s32 nextMoveSpeed = mTargetSpeed;
            if (moveSpeed < nextMoveSpeed) {
                s32 steppedSpeed = moveSpeed + mSpeedPerCall;
                if (steppedSpeed <= nextMoveSpeed) {
                    nextMoveSpeed = steppedSpeed;
                }
                mMoveSpeed = nextMoveSpeed;
            } else if (moveSpeed > nextMoveSpeed) {
                s32 steppedSpeed = moveSpeed - mSpeedPerCall;
                if (steppedSpeed >= nextMoveSpeed) {
                    nextMoveSpeed = steppedSpeed;
                }
                mMoveSpeed = nextMoveSpeed;
            }
        }
    } else {
        s32 moveSpeed = mMoveSpeed;
        if (moveSpeed < 0) {
            if (moveSpeed < mTargetSpeed) {
                s32 brakeScale;
                if ((mSurfaceFlags & 1) != 0) {
                    brakeScale = 0x1000;
                } else {
                    brakeScale = mMainTileContact.LookupSlopeBrakeScale(1);
                }
                if (mMainTileContact.IsOnSlope() != 0 && mMainTileContact.IsUphillToward(1) == 0) {
                    brakeScale = MUL_FIXED12_ROUNDED(brakeScale, mMainTileContact.LookupSlopeClassScale());
                }
                s32 scaledSpeedPerCall = MUL_FIXED12_ROUNDED(mSpeedPerCall, brakeScale);
                s32 scaledSteppedSpeed = mMoveSpeed + scaledSpeedPerCall;
                s32 nextMoveSpeed = mTargetSpeed;
                if (scaledSteppedSpeed <= nextMoveSpeed) {
                    nextMoveSpeed = scaledSteppedSpeed;
                }
                mMoveSpeed = nextMoveSpeed;
            } else if (moveSpeed > mTargetSpeed) {
                s32 accelerationScale = mMainTileContact.LookupSlopeAccelerationScale(1);
                s32 scaledSpeedPerCall = MUL_FIXED12_ROUNDED(mSpeedPerCall, accelerationScale);
                s32 scaledSteppedSpeed = mMoveSpeed - scaledSpeedPerCall;
                s32 nextMoveSpeed = mTargetSpeed;
                if (scaledSteppedSpeed >= nextMoveSpeed) {
                    nextMoveSpeed = scaledSteppedSpeed;
                }
                mMoveSpeed = nextMoveSpeed;
            }
        } else {
            if (moveSpeed < mTargetSpeed) {
                s32 accelerationScale = mMainTileContact.LookupSlopeAccelerationScale(0);
                s32 scaledSpeedPerCall = MUL_FIXED12_ROUNDED(mSpeedPerCall, accelerationScale);
                s32 scaledSteppedSpeed = mMoveSpeed + scaledSpeedPerCall;
                s32 nextMoveSpeed = mTargetSpeed;
                if (scaledSteppedSpeed <= nextMoveSpeed) {
                    nextMoveSpeed = scaledSteppedSpeed;
                }
                mMoveSpeed = nextMoveSpeed;
            } else if (moveSpeed > mTargetSpeed) {
                s32 brakeScale;
                if ((mSurfaceFlags & 1) != 0) {
                    brakeScale = 0x1000;
                } else {
                    brakeScale = mMainTileContact.LookupSlopeBrakeScale(0);
                }
                if (mMainTileContact.IsOnSlope() != 0 && mMainTileContact.IsUphillToward(0) == 0) {
                    brakeScale = MUL_FIXED12_ROUNDED(brakeScale, mMainTileContact.LookupSlopeClassScale());
                }
                s32 scaledSpeedPerCall = MUL_FIXED12_ROUNDED(mSpeedPerCall, brakeScale);
                s32 scaledSteppedSpeed = mMoveSpeed - scaledSpeedPerCall;
                s32 nextMoveSpeed = mTargetSpeed;
                if (scaledSteppedSpeed >= nextMoveSpeed) {
                    nextMoveSpeed = scaledSteppedSpeed;
                }
                mMoveSpeed = nextMoveSpeed;
            }
        }
    }
    mVelocity.x = mMoveSpeed;
    if (!(func_ov010_02109180_inline(mIsContactRefreshEnabled, 1) &&
          (mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0 &&
          mMainTileContact.GetBestTileType() == 0x3000)) {
        s32 nextVelocityY = mVerticalTarget;
        s32 velocityY = mVelocity.y;
        if (velocityY < nextVelocityY) {
            s32 steppedVelocityY = velocityY - mVerticalAcceleration;
            if (steppedVelocityY <= nextVelocityY) {
                nextVelocityY = steppedVelocityY;
            }
            mVelocity.y = nextVelocityY;
        } else if (velocityY > nextVelocityY) {
            s32 steppedVelocityY = velocityY + mVerticalAcceleration;
            if (steppedVelocityY >= nextVelocityY) {
                nextVelocityY = steppedVelocityY;
            }
            mVelocity.y = nextVelocityY;
        }
    }
    u8 isVelocityXNegative = 0;
    if (mVelocity.x < 0) {
        isVelocityXNegative = 1;
    }
    u32 slopeDirectionAngle = mMainTileContact.GetSlopeDirectionAngle(isVelocityXNegative);
    AdvancePosAlongAngle(slopeDirectionAngle);
}

static inline BOOL func_ov010_02108dc8_inline(s32 value, s32 expected) {
    return value == expected;
}

SlotPlayer::SlotPlayer() {
    mFirstTobira = NULL;
    mSecondTobira = NULL;
    gIsAimRequested = 0;
    gIsSurpriseRequested = 0;
}

SlotPlayer::~SlotPlayer() {
    RecordPowerForSlot();
}

void SlotPlayer::SetPosX(s32 posX) {
    mPos.x = posX;
    ClampPosXToBounds();
}

void SlotPlayer::AddPosX(s32 offsetX) {
    mPos.x += offsetX;
    ClampPosXToBounds();
}

BOOL SlotPlayer::ClampPosXToBounds() {
    s32 slotIndex = mOwnerSlot;
    if ((u8) (gCourseTables[0]->mBits & COURSE_TABLE_FLAG_WRAP) == 0) {
        s32 leftBound = gSlotRectLeftRightFixed[slotIndex][0];
        s32 horizontalPosition = mPos.x;
        if (horizontalPosition <= leftBound) {
            mPos.x = leftBound;
            mSurfaceFlags |= SLOT_PLAYER_STATE_SURFACE_FLAG_LEFT_BOUND;
            if (mMoveSpeed < 0) {
                if (mFacing == FACING_LEFT) {
                    mMoveSpeed = -1;
                } else {
                    mMoveSpeed = 0;
                }
                return TRUE;
            }
        } else {
            s32 rightBound = gSlotRectLeftRightFixed[slotIndex][1] - 0x1000;
            if (horizontalPosition >= rightBound) {
                mPos.x = rightBound;
                mSurfaceFlags |= SLOT_PLAYER_STATE_SURFACE_FLAG_RIGHT_BOUND;
                if (mMoveSpeed > 0) {
                    if (mFacing == FACING_RIGHT) {
                        mMoveSpeed = 1;
                    } else {
                        mMoveSpeed = 0;
                    }
                    return TRUE;
                }
            }
        }
    }
    s32 extraLeftBound = gLeftScrollBounds[slotIndex];
    if (extraLeftBound != 0) {
        if (mPos.x <= extraLeftBound) {
            mPos.x = extraLeftBound;
            mSurfaceFlags |= SLOT_PLAYER_STATE_SURFACE_FLAG_LEFT_BOUND;
            if (mMoveSpeed < 0) {
                if (mFacing == FACING_LEFT) {
                    mMoveSpeed = -1;
                } else {
                    mMoveSpeed = 0;
                }
                if (gPathScrollNextPointIndex[slotIndex] == 0) {
                    return TRUE;
                }
            }
        }
    }
    s32 extraRightBound = gRightScrollBounds[slotIndex];
    if (extraRightBound != 0) {
        if (mPos.x >= extraRightBound) {
            mPos.x = extraRightBound;
            mSurfaceFlags |= SLOT_PLAYER_STATE_SURFACE_FLAG_RIGHT_BOUND;
            if (mMoveSpeed > 0) {
                if (mFacing == FACING_RIGHT) {
                    mMoveSpeed = 1;
                } else {
                    mMoveSpeed = 0;
                }
                if (gPathScrollNextPointIndex[slotIndex] == 0) {
                    return TRUE;
                }
            }
        }
    }
    return FALSE;
}

void SlotPlayer::AcceptSpeedInsideTarget(s32 newSpeed) {
    s32 targetSpeed = mTargetSpeed;
    if (targetSpeed < 0) {
        if (newSpeed > targetSpeed) {
            mMoveSpeed = newSpeed;
        }
    } else if (targetSpeed > 0) {
        if (newSpeed < targetSpeed) {
            mMoveSpeed = newSpeed;
        }
    }
}

void SlotPlayer::AcceptVelocityYUnlessGuided(s32 verticalSpeed) {
    if (!func_ov010_02108dc8_inline(mKind, SLOT_PLAYER_KIND_GUIDED)) {
        mVelocity.y = verticalSpeed;
    }
}

void SlotPlayer::RefreshFromPowerTable() {
    mPowerRecord = gPowerTable[mPower].mRecord;
    mModelIndex = gPowerTable[mPower].mModelIndex;
    mCharacterModel.mBodyIndex = mModelIndex;
    mPaletteRow = gPowerTable[mPower].mPaletteRow;
    mSpeedPerCall = gAccelerationTable.mDefaultAcceleration;
    s32 sizeScale;
    if (func_ov010_02108dc8_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
        sizeScale = gPowerRecordRow3.mScale;
    } else {
        sizeScale = gPowerRecordRows1256.mScale;
    }
    mViewBounds.mOffsetX = gUnscaledViewBounds.mOffsetX;
    mViewBounds.mOffsetY = gUnscaledViewBounds.mOffsetY;
    mViewBounds.mHalfWidth = gUnscaledViewBounds.mHalfWidth;
    mViewBounds.mHalfHeight = gUnscaledViewBounds.mHalfHeight;
    mViewBounds.mOffsetX = MUL_FIXED12_ROUNDED(mViewBounds.mOffsetX, sizeScale);
    mViewBounds.mOffsetY = MUL_FIXED12_ROUNDED(mViewBounds.mOffsetY, sizeScale);
    mViewBounds.mHalfWidth = MUL_FIXED12_ROUNDED(mViewBounds.mHalfWidth, sizeScale);
    mViewBounds.mHalfHeight = MUL_FIXED12_ROUNDED(mViewBounds.mHalfHeight, sizeScale);
}

void SlotPlayer::RefreshColliderFromPowerTable() {
    const PowerRow *tableRow = &gPowerTable[mPower];
    mColliderOffset.mX = tableRow->mBoundsRect->mOffsetX;
    mColliderOffset.mY = tableRow->mBoundsRect->mOffsetY;
    if (mMainTileContact.mSlopeFollowActive != 0) {
        s32 powerScale = mPowerScale;
        s32 scaledHalfHeight = MUL_FIXED12_ROUNDED(gSlopeFollowHalfExtents.mY, powerScale);
        s32 scaledHalfWidth = MUL_FIXED12_ROUNDED(gSlopeFollowHalfExtents.mX, powerScale);
        mCollider.mParams.mHalfWidth = scaledHalfWidth;
        mCollider.mParams.mHalfHeight = scaledHalfHeight;
    } else {
        const BoundsRect *boundsRect = tableRow->mBoundsRect;
        s32 rectHalfHeight = boundsRect->mHalfHeight;
        s32 rectHalfWidth = boundsRect->mHalfWidth;
        mCollider.mParams.mHalfWidth = rectHalfWidth;
        mCollider.mParams.mHalfHeight = rectHalfHeight;
    }
}

static inline BOOL func_ov010_02107e44_inline1(s32 value, s32 expected) {
    return value == expected;
}

static inline BOOL func_ov010_02107e44_inline2(SlotPlayer *slotPlayer, SlotPlayerFn compareFunc) {
    return slotPlayer->mCurrentFunc == compareFunc;
}

static inline void func_ov010_02107e44_inline3(Vector *vector, s32 x, s32 y, s32 z) {
    vector->x = x;
    vector->y = y;
    vector->z = z;
}

void SlotPlayer::RefreshCollidersByAnimation(s32 approachKind) {
    Vector centerOffset;
    Vector attachOffsetTarget;
    PlaneVector tiltedOffset;
    s32 topFirstTarget, topSecondTarget, topThirdTarget, undersideFirstTarget, undersideSecondTarget,
        undersideThirdTarget, sideFirstTarget, sideSecondTarget, sideThirdTarget, bodyFirstTarget, bodySecondTarget,
        bodyThirdTarget;
    s32 colliderOffsetX, colliderOffsetY, colliderHalfWidth, colliderHalfHeight;
    const BoundsRect *rowExtents = gPowerTable[mPower].mBoundsRect;
    colliderOffsetX = rowExtents->mOffsetX;
    colliderOffsetY = rowExtents->mOffsetY;
    if (mMainTileContact.mSlopeFollowActive == 0) {
        colliderHalfWidth = rowExtents->mHalfWidth;
        colliderHalfHeight = rowExtents->mHalfHeight;
    } else {
        s32 powerScale = mPowerScale;
        colliderHalfWidth = MUL_FIXED12_ROUNDED(gSlopeFollowHalfExtents.mX, powerScale);
        colliderHalfHeight = MUL_FIXED12_ROUNDED(gSlopeFollowHalfExtents.mY, powerScale);
    }
    switch (mAnimationIndex) {
        case PLAYER_ANIMATION_HIPSR:
        case PLAYER_ANIMATION_HIPAT:
        case PLAYER_ANIMATION_HIPED:
        case PLAYER_ANIMATION_STOOP:
        case PLAYER_ANIMATION_SLIP:
        case PLAYER_ANIMATION_SLIPED:
        case 22:
        case 23:
        case PLAYER_ANIMATION_SLPBK:
        case PLAYER_ANIMATION_SQUAT_START:
        case PLAYER_ANIMATION_SHELL_IN:
        case PLAYER_ANIMATION_BIG_HIP_SQUAT: {
            const BoundsRect *topRect = &gPowerTable[mPower].mBoundsSet->mRects[4];
            mTopBoundsFlags = topRect->mOffsetX;
            topFirstTarget = topRect->mOffsetY;
            topSecondTarget = topRect->mHalfWidth;
            topThirdTarget = topRect->mHalfHeight;
            const BoundsRect *undersideRect = &gPowerTable[mPower].mBoundsSet->mRects[5];
            mUndersideBoundsFlags = undersideRect->mOffsetX;
            undersideFirstTarget = undersideRect->mOffsetY;
            undersideSecondTarget = undersideRect->mHalfWidth;
            undersideThirdTarget = undersideRect->mHalfHeight;
            const BoundsRect *sideRect = &gPowerTable[mPower].mBoundsSet->mRects[6];
            mSideBoundsFlags = sideRect->mOffsetX;
            sideFirstTarget = sideRect->mOffsetY;
            sideSecondTarget = sideRect->mHalfWidth;
            sideThirdTarget = sideRect->mHalfHeight;
            const BoundsRect *bodyRect = &gPowerTable[mPower].mBoundsSet->mRects[7];
            mBodyBoundsFlags = bodyRect->mOffsetX;
            bodyFirstTarget = bodyRect->mOffsetY;
            bodySecondTarget = bodyRect->mHalfWidth;
            bodyThirdTarget = bodyRect->mHalfHeight;
            centerOffset = ComputeHalfHeightOffset(mPower);
            centerOffset.y >>= 1;
            switch (mPower) {
                case 0:
                    colliderOffsetY = 0x5800;
                    colliderHalfHeight = colliderOffsetY;
                    break;
                case SLOT_PLAYER_STATE_POWER_TINY:
                    break;
                default:
                    colliderOffsetY >>= 1;
                    colliderHalfHeight >>= 1;
                    break;
            }
            mColliderOffset.mX = colliderOffsetX;
            mColliderOffset.mY = colliderOffsetY;
            mCollider.mParams.mHalfWidth = colliderHalfWidth;
            mCollider.mParams.mHalfHeight = colliderHalfHeight;
            break;
        }
        case PLAYER_ANIMATION_HANG_START:
        case PLAYER_ANIMATION_HANG_WAIT:
        case PLAYER_ANIMATION_HANG_WALK_L:
        case PLAYER_ANIMATION_HANG_WALK_R:
        case PLAYER_ANIMATION_JUMP_HANG: {
            const BoundsRect *topRect = &gPowerTable[mPower].mBoundsSet->mRects[8];
            mTopBoundsFlags = topRect->mOffsetX;
            topFirstTarget = topRect->mOffsetY;
            topSecondTarget = topRect->mHalfWidth;
            topThirdTarget = topRect->mHalfHeight;
            const BoundsRect *undersideRect = &gPowerTable[mPower].mBoundsSet->mRects[9];
            mUndersideBoundsFlags = undersideRect->mOffsetX;
            undersideFirstTarget = undersideRect->mOffsetY;
            undersideSecondTarget = undersideRect->mHalfWidth;
            undersideThirdTarget = undersideRect->mHalfHeight;
            const BoundsRect *sideRect = &gPowerTable[mPower].mBoundsSet->mRects[10];
            mSideBoundsFlags = sideRect->mOffsetX;
            sideFirstTarget = sideRect->mOffsetY;
            sideSecondTarget = sideRect->mHalfWidth;
            sideThirdTarget = sideRect->mHalfHeight;
            const BoundsRect *bodyRect = &gPowerTable[mPower].mBoundsSet->mRects[11];
            mBodyBoundsFlags = bodyRect->mOffsetX;
            bodyFirstTarget = bodyRect->mOffsetY;
            bodySecondTarget = bodyRect->mHalfWidth;
            bodyThirdTarget = bodyRect->mHalfHeight;
            centerOffset = ComputeHalfHeightOffset(mPower);
            centerOffset.y = -(centerOffset.y >> 1);
            break;
        }
        case 35:
        case PLAYER_ANIMATION_SWIM_WAIT:
        case PLAYER_ANIMATION_PADDLE_ONE:
        case PLAYER_ANIMATION_SWIM:
        case PLAYER_ANIMATION_PADDLE_TWO:
        case 40: {
            const BoundsRect *topRect = &gPowerTable[mPower].mBoundsSet->mRects[12];
            mTopBoundsFlags = topRect->mOffsetX;
            topFirstTarget = topRect->mOffsetY;
            topSecondTarget = topRect->mHalfWidth;
            topThirdTarget = topRect->mHalfHeight;
            const BoundsRect *undersideRect = &gPowerTable[mPower].mBoundsSet->mRects[13];
            mUndersideBoundsFlags = undersideRect->mOffsetX;
            undersideFirstTarget = undersideRect->mOffsetY;
            undersideSecondTarget = undersideRect->mHalfWidth;
            undersideThirdTarget = undersideRect->mHalfHeight;
            const BoundsRect *sideRect = &gPowerTable[mPower].mBoundsSet->mRects[14];
            mSideBoundsFlags = sideRect->mOffsetX;
            sideFirstTarget = sideRect->mOffsetY;
            sideSecondTarget = sideRect->mHalfWidth;
            sideThirdTarget = sideRect->mHalfHeight;
            const BoundsRect *bodyRect = &gPowerTable[mPower].mBoundsSet->mRects[15];
            mBodyBoundsFlags = bodyRect->mOffsetX;
            bodyFirstTarget = bodyRect->mOffsetY;
            bodySecondTarget = bodyRect->mHalfWidth;
            bodyThirdTarget = bodyRect->mHalfHeight;
            centerOffset = ComputeHalfHeightOffset(mPower);
            switch (mPower) {
                case 0:
                    centerOffset.y >>= 1;
                    colliderOffsetY = 0x5800;
                    colliderHalfHeight = colliderOffsetY;
                    break;
                case SLOT_PLAYER_STATE_POWER_GIANT:
                case SLOT_PLAYER_STATE_POWER_TINY:
                    break;
                default:
                    centerOffset.y >>= 1;
                    colliderOffsetY = 0x8000;
                    colliderHalfHeight = colliderOffsetY;
                    break;
            }
            mColliderOffset.mX = colliderOffsetX;
            mColliderOffset.mY = colliderOffsetY;
            mCollider.mParams.mHalfWidth = colliderHalfWidth;
            mCollider.mParams.mHalfHeight = colliderHalfHeight;
            break;
        }
        default: {
            const BoundsRect *topRect = &gPowerTable[mPower].mBoundsSet->mRects[0];
            mTopBoundsFlags = topRect->mOffsetX;
            topFirstTarget = topRect->mOffsetY;
            topSecondTarget = topRect->mHalfWidth;
            topThirdTarget = topRect->mHalfHeight;
            const BoundsRect *undersideRect = &gPowerTable[mPower].mBoundsSet->mRects[1];
            mUndersideBoundsFlags = undersideRect->mOffsetX;
            undersideFirstTarget = undersideRect->mOffsetY;
            undersideSecondTarget = undersideRect->mHalfWidth;
            if (mAnimationIndex == PLAYER_ANIMATION_STAR_ROLL) {
                undersideThirdTarget = gStarRollUndersideHalfHeightTable[mPower];
            } else {
                undersideThirdTarget = undersideRect->mHalfHeight;
            }
            const BoundsRect *sideRect = &gPowerTable[mPower].mBoundsSet->mRects[2];
            mSideBoundsFlags = sideRect->mOffsetX;
            sideThirdTarget = sideRect->mHalfHeight;
            if (mAnimationIndex != PLAYER_ANIMATION_STAR_ROLL) {
                sideFirstTarget = sideRect->mOffsetY;
                sideSecondTarget = sideRect->mHalfWidth;
            } else {
                sideFirstTarget = gStarRollSideBoundsTable[mPower * 2];
                sideSecondTarget = gStarRollSideBoundsTable[mPower * 2 + 1];
            }
            const BoundsRect *bodyRect = &gPowerTable[mPower].mBoundsSet->mRects[3];
            mBodyBoundsFlags = bodyRect->mOffsetX;
            bodyFirstTarget = bodyRect->mOffsetY;
            bodySecondTarget = bodyRect->mHalfWidth;
            bodyThirdTarget = bodyRect->mHalfHeight;
            centerOffset = ComputeHalfHeightOffset(mPower);
            break;
        }
    }
    tiltedOffset = ComputeRotatedPair(centerOffset.x, centerOffset.y, mSlopeTiltAngle);
    func_ov010_02107e44_inline3(&mCenterOffset, tiltedOffset.mX, tiltedOffset.mY, centerOffset.z);
    if (!func_ov010_02107e44_inline1(mPower, SLOT_PLAYER_STATE_POWER_TINY)) {
        if ((mUnk_780 & 0x200000) == 0) {
            mTopBoundsFlags |= 0x800000;
        }
    }
    if ((mUnk_77c & 0x2000) != 0) {
        mTopBoundsFlags |= 0x2400000;
        mUndersideBoundsFlags |= 0x12400000;
    } else if ((mUnk_77c & 0x400000) != 0) {
        mTopBoundsFlags |= TILE_BOUNDS_RECORD_FLAGS_BOTH_HIGH_BITS;
    } else if (func_ov010_02107e44_inline2(this, GetAdvanceGroundPoundFromRefreshCollidersByAnimation())) {
        switch (mAnimationIndex) {
            case PLAYER_ANIMATION_HIPAT:
                if (mVelocity.y < 0) {
                    mTopBoundsFlags |= 0x400000;
                    mTopBoundsFlags |= 0x1000000;
                    if ((mUnk_780 & 0x1000000) != 0) {
                        mTopBoundsFlags |= 0x2000000;
                    }
                }
                break;
            case PLAYER_ANIMATION_HIPED:
                if (mPower != 0 && mPower != SLOT_PLAYER_STATE_POWER_TINY) {
                    if (mVelocity.y < 0) {
                        if ((mUnk_780 & 0x1000000) != 0) {
                            mTopBoundsFlags |= 0x2000000;
                        }
                    }
                }
                break;
            case PLAYER_ANIMATION_SHELL_IN:
                if (mVelocity.y < 0) {
                    mTopBoundsFlags |= 0x3400000;
                }
                break;
            case PLAYER_ANIMATION_BIG_HIP_AT:
                if (mVelocity.y < 0) {
                    mTopBoundsFlags |= 0x12400800;
                }
                break;
        }
    }
    if ((mUnk_77c & 0x10) != 0) {
        mTopBoundsFlags |= 0x8000;
    }
    if (GetBlueShellSlideKind(this) == 2) {
        mSideBoundsFlags |= 0xa400000;
    }
    if (mPower == SLOT_PLAYER_STATE_POWER_GIANT) {
        if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0) {
            if (mVelocity.y < -0x2d00) {
                mTopBoundsFlags |= 0x2400800;
                if ((mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
                    mTopBoundsFlags |= 0x10000000;
                }
            }
        }
        mSideBoundsFlags |= 0x800;
    }
    if (func_ov010_02107e44_inline1(mPower, SLOT_PLAYER_STATE_POWER_GIANT) &&
        mPrevPower != SLOT_PLAYER_STATE_POWER_GIANT) {
        ApproachTargetValueByFraction(&mColliderOffset.mX, colliderOffsetX, 0x100, 0x4000, 0x100);
        ApproachTargetValueByFraction(&mColliderOffset.mY, colliderOffsetY, 0x100, 0x4000, 0x100);
        ApproachTargetValueByFraction(&mCollider.mParams.mHalfWidth, colliderHalfWidth, 0x100, 0x4000, 0x100);
        ApproachTargetValueByFraction(&mCollider.mParams.mHalfHeight, colliderHalfHeight, 0x100, 0x4000, 0x100);
    } else {
        mColliderOffset.mX = colliderOffsetX;
        mColliderOffset.mY = colliderOffsetY;
        mCollider.mParams.mHalfWidth = colliderHalfWidth;
        mCollider.mParams.mHalfHeight = colliderHalfHeight;
    }
    switch (mAnimationIndex) {
        case PLAYER_ANIMATION_HANG_START:
        case PLAYER_ANIMATION_HANG_UP:
        case PLAYER_ANIMATION_HANG_WAIT:
        case PLAYER_ANIMATION_HANG_WALK_L:
        case PLAYER_ANIMATION_HANG_WALK_R:
        case PLAYER_ANIMATION_JUMP_HANG:
            mCollider.mParams.mOffsetX = mCharacterModel.mNodeMatrices[5].mRows[3].x - mPos.x;
            mCollider.mParams.mOffsetY = mCharacterModel.mNodeMatrices[5].mRows[3].y - mPos.y;
            break;
        default:
            tiltedOffset = ComputeRotatedPlaneVector(&mColliderOffset, mSlopeTiltAngle);
            mCollider.mParams.mOffsetX = tiltedOffset.mX;
            mCollider.mParams.mOffsetY = tiltedOffset.mY;
            break;
    }
    s32 approachFraction, approachMaxStep, approachMinStep;
    switch (approachKind) {
        case 1:
            approachFraction = 0x40;
            approachMaxStep = 0x4000;
            approachMinStep = 0x10;
            break;
        default:
            approachFraction = 0x100;
            approachMaxStep = 0x4000;
            approachMinStep = 0x1000;
            break;
    }
    if (approachKind != 2 &&
        (func_ov010_02107e44_inline1(mPower, SLOT_PLAYER_STATE_POWER_GIANT) || (u8) (s8) (mPrevPower - 3) <= 1)) {
        ApproachTargetValueByFraction(&mTopBoundsFirst, topFirstTarget, approachFraction, approachMaxStep,
                                      approachMinStep);
        ApproachTargetValueByFraction(&mTopBoundsSecond, topSecondTarget, approachFraction, approachMaxStep,
                                      approachMinStep);
        ApproachTargetValueByFraction(&mTopBoundsThird, topThirdTarget, approachFraction, approachMaxStep,
                                      approachMinStep);
        ApproachTargetValueByFraction(&mUndersideBoundsFirst, undersideFirstTarget, approachFraction, approachMaxStep,
                                      approachMinStep);
        ApproachTargetValueByFraction(&mUndersideBoundsSecond, undersideSecondTarget, approachFraction, approachMaxStep,
                                      approachMinStep);
        ApproachTargetValueByFraction(&mUndersideBoundsThird, undersideThirdTarget, approachFraction, approachMaxStep,
                                      approachMinStep);
        ApproachTargetValueByFraction(&mSideBoundsFirst, sideFirstTarget, approachFraction, approachMaxStep,
                                      approachMinStep);
        ApproachTargetValueByFraction(&mSideBoundsSecond, sideSecondTarget, approachFraction, approachMaxStep,
                                      approachMinStep);
        ApproachTargetValueByFraction(&mSideBoundsThird, sideThirdTarget, approachFraction, approachMaxStep,
                                      approachMinStep);
        ApproachTargetValueByFraction(&mBodyBoundsFirst, bodyFirstTarget, approachFraction, approachMaxStep,
                                      approachMinStep);
        ApproachTargetValueByFraction(&mBodyBoundsSecond, bodySecondTarget, approachFraction, approachMaxStep,
                                      approachMinStep);
        ApproachTargetValueByFraction(&mBodyBoundsThird, bodyThirdTarget, approachFraction, approachMaxStep,
                                      approachMinStep);
    } else {
        mTopBoundsFirst = topFirstTarget;
        mTopBoundsSecond = topSecondTarget;
        mTopBoundsThird = topThirdTarget;
        mUndersideBoundsFirst = undersideFirstTarget;
        mUndersideBoundsSecond = undersideSecondTarget;
        mUndersideBoundsThird = undersideThirdTarget;
        mSideBoundsFirst = sideFirstTarget;
        mSideBoundsSecond = sideSecondTarget;
        mSideBoundsThird = sideThirdTarget;
        mBodyBoundsFirst = bodyFirstTarget;
        mBodyBoundsSecond = bodySecondTarget;
        mBodyBoundsThird = bodyThirdTarget;
    }
    mMainTileContact.SetBoundsFromObject(
        (ReactiveObject *) this, (TileBoundsRecord *) &mTopBoundsFlags, (TileBoundsRecord *) &mUndersideBoundsFlags,
        (TileBoundsRecord *) &mSideBoundsFlags, (TileBoundsRecord *) &mBodyBoundsFlags);
    ApproachTargetValueByFraction(&mDrawScaleXZFactor, mPowerRecord->mDrawScaleXZFactor, 0x100, 0x1000, 0x10);
    ApproachTargetValueByFraction(&mDrawScaleYFactor, mPowerRecord->mDrawScaleYFactor, 0x100, 0x1000, 0x10);
    if (func_ov010_02107e44_inline1(mAnimationIndex, 0x11)) {
        attachOffsetTarget.x = 0;
        attachOffsetTarget.y = 0;
        attachOffsetTarget.z = 0x7000;
    } else {
        attachOffsetTarget.x = 0;
        attachOffsetTarget.y = 0x6000;
        attachOffsetTarget.z = 0x5000;
    }
    ApproachTargetValueByFraction(&mAttachOffset.x, attachOffsetTarget.x, 0x100, 0x4000, 0x1000);
    ApproachTargetValueByFraction(&mAttachOffset.y, attachOffsetTarget.y, 0x100, 0x4000, 0x1000);
    ApproachTargetValueByFraction(&mAttachOffset.z, attachOffsetTarget.z, 0x100, 0x4000, 0x1000);
    if (mKnockBackEndTimer == 0) {
        mCollider.mParams.mSecondCategoryMask |= 2;
    }
    if (mLineAttachTimer != 0) {
        mMainLineAttachment.mAttachFlags |= LINE_ATTACHMENT_FLAG_NO_THREE_PART_LINE;
    } else {
        mMainLineAttachment.mAttachFlags &= ~LINE_ATTACHMENT_FLAG_NO_THREE_PART_LINE;
    }
    if ((mUnk_780 & 0x200000) != 0) {
        mMainLineAttachment.mAttachFlags |= LINE_ATTACHMENT_FLAG_NOT_CARRIED;
    } else {
        mMainLineAttachment.mAttachFlags &= ~LINE_ATTACHMENT_FLAG_NOT_CARRIED;
    }
}

static inline BOOL func_ov010_021071f4_inline1(SlotPlayerFn *firstFunc, SlotPlayerFn *secondFunc) {
    return *firstFunc != *secondFunc;
}

static inline BOOL func_ov010_021071f4_inline2(SlotPlayerFn *firstFunc, SlotPlayerFn *secondFunc) {
    return !func_ov010_021071f4_inline1(firstFunc, secondFunc);
}

static inline BOOL func_ov010_021071f4_inline3(s32 value, s32 expected) {
    return value == expected;
}

static inline s32 func_ov010_021071f4_inline4(s32 value) {
    if (value < 0) {
        value = -value;
    }
    return value;
}

s32 SlotPlayer::ComputeCappedAngle() {
    s32 angle = mMoveRotation.mAngleX;
    if ((mUnk_778 & 0x1000) == 0) {
        if (angle > 0x1800) {
            angle = 0x1800;
        }
    }
    return angle;
}

void SlotPlayer::AdvanceVelocityAlongAngle() {
    s32 targetSpeed = mTargetSpeed;
    s32 speed = mMoveSpeed;
    if (speed < targetSpeed) {
        s32 steppedSpeed = speed + mSpeedPerCall;
        if (steppedSpeed <= targetSpeed) {
            targetSpeed = steppedSpeed;
        }
        mMoveSpeed = targetSpeed;
    } else if (speed > targetSpeed) {
        s32 steppedSpeed = speed - mSpeedPerCall;
        if (steppedSpeed >= targetSpeed) {
            targetSpeed = steppedSpeed;
        }
        mMoveSpeed = targetSpeed;
    }
    s32 cappedAngle = ComputeCappedAngle();
    if ((mUnk_778 & 0x1000) == 0) {
        if (cappedAngle > 0x1800) {
            cappedAngle = 0x1800;
        }
    }
    u16 cappedAngleBits = cappedAngle;
    s32 cappedAngleTableIndex = (cappedAngleBits >> 4) * 2;
    u16 angleYBits = mMoveRotation.mAngleY;
    mVelocity.x = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(mMoveSpeed, data_02080304[cappedAngleTableIndex + 1]),
                                      data_02080304[(angleYBits >> 4) * 2]);
    mVelocity.y = MUL_FIXED12_ROUNDED(mMoveSpeed, data_02080304[cappedAngleTableIndex]);
}

void SlotPlayer::UpdateAccelerationBySpeed() {
    s32 targetSpeed = mTargetSpeed;
    s32 speed = mMoveSpeed;
    s32 speedTimesTarget = MUL_FIXED12_ROUNDED(speed, targetSpeed);
    if (targetSpeed == 0) {
        if (speed * gSideSigns[mFacing] < 0) {
            mSpeedPerCall = gAccelerationTable.mAgainstFacingAcceleration;
        } else {
            mSpeedPerCall = gAccelerationTable.mDefaultAcceleration;
        }
        return;
    }
    if (speedTimesTarget < 0) {
        mSpeedPerCall = gAccelerationTable.mBrakeAcceleration;
        return;
    }
    if (speed < 0) {
        speed = -speed;
    }
    if (speed < 0x800) {
        if (func_ov010_021071f4_inline3(mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            mSpeedPerCall = 0x400;
        } else {
            mSpeedPerCall = 0x120;
        }
        return;
    }
    const PowerRecord *statsRow = mPowerRecord;
    if (speed < statsRow->mNoRunSpeed) {
        if (IsRunKeyDown() != 0) {
            mSpeedPerCall = gAccelerationTable.mRunKeyAcceleration;
        } else {
            mSpeedPerCall = gAccelerationTable.mDefaultAcceleration;
        }
        return;
    }
    if (speed < statsRow->mUnk_08) {
        mSpeedPerCall = gAccelerationTable.mBelowThresholdAcceleration;
    } else {
        mSpeedPerCall = gAccelerationTable.mAboveThresholdAcceleration;
    }
}

void SlotPlayer::UpdateAccelerationByInput(s32 useSpeedTable) {
    u8 facingIndex = mFacing;
    if (mMainTileContact.HasSlopeContactWithSlopeClass() != 0) {
        if (mMainTileContact.IsUphillToward(facingIndex) == 0) {
            if ((mUnk_77c & 0x10) != 0) {
                if ((mContactFlags & 0x200000) != 0) {
                    mSpeedPerCall = 0;
                    return;
                }
            }
            if (GetHorizontalDownBits() != 0) {
                mSpeedPerCall = gNotUphillInputSpeedPerCallTable[mMainTileContact.GetSlopeClass()];
                return;
            }
            mSpeedPerCall = gNotUphillNoInputSpeedPerCallTable[mMainTileContact.GetSlopeClass()];
            return;
        }
        if (GetHorizontalDownBits() != 0) {
            mSpeedPerCall = gUphillInputSpeedPerCallTable[mMainTileContact.GetSlopeClass()];
        } else {
            mSpeedPerCall = gUphillNoInputSpeedPerCallTable[mMainTileContact.GetSlopeClass()];
        }
        if ((mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) != 0) {
            mSpeedPerCall = mSpeedPerCall << 1;
        }
        return;
    }
    if ((mUnk_77c & 0x10) != 0) {
        if ((mContactFlags & 0x200000) != 0) {
            mSpeedPerCall = 0;
            return;
        }
    }
    if (useSpeedTable != 0 || (mContactFlags & 0x4000) != 0) {
        UpdateAccelerationBySpeed();
        if ((mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) != 0) {
            mSpeedPerCall = mSpeedPerCall << 1;
        }
        return;
    }
    mSpeedPerCall = 0x120;
}

void SlotPlayer::UpdateAccelerationByAnimation() {
    s32 speed = mMoveSpeed;
    s32 speedFacingIndex;
    if (speed < 0) {
        speedFacingIndex = 1;
    } else if (speed > 0) {
        speedFacingIndex = 0;
    } else {
        speedFacingIndex = mFacing;
    }
    if (mAnimationIndex == PLAYER_ANIMATION_TURN) {
        if (mMainTileContact.HasSlopeContactWithSlopeClass() != 0) {
            if (mMainTileContact.IsUphillToward(speedFacingIndex) == 0) {
                mSpeedPerCall = gAccelerationTable.mTurnAcceleration;
                ScaleAccelerationBySpeedSigns();
                return;
            }
            if ((mContactFlags & 0x4000) != 0) {
                mSpeedPerCall = 0x160;
            } else {
                mSpeedPerCall = 0x180;
            }
            return;
        }
        mSpeedPerCall = gAccelerationTable.mTurnAcceleration;
        ScaleAccelerationBySpeedSigns();
        return;
    }
    if (mAnimationIndex == PLAYER_ANIMATION_TRNED) {
        mSpeedPerCall = 0x400;
    } else {
        UpdateAccelerationBySpeed();
    }
    ScaleAccelerationBySpeedSigns();
}

void SlotPlayer::UpdateAccelerationOnGround() {
    if ((mContactFlags & 0x800000) != 0) {
        mSpeedPerCall = gAccelerationTable.mUnk_14;
    } else {
        if (mMainTileContact.IsOnSlope() == 0 && func_ov010_021071f4_inline4(mMoveSpeed) > mPowerRecord->mRunSpeed) {
            if ((mUnk_77c & 0x10) == 0) {
                mSpeedPerCall = gAccelerationTable.mBrakeAcceleration << 2;
            } else {
                UpdateAccelerationByInput(0);
            }
        } else if ((mUnk_77c & 0x10) != 0) {
            UpdateAccelerationByInput(0);
        } else {
            SlotPlayerFn facingReversalFunc = GetAdvanceFacingReversalFromUpdateAccelerationOnGroundFirst();
            if (func_ov010_021071f4_inline2(&mCurrentFunc, &facingReversalFunc)) {
                UpdateAccelerationByAnimation();
            } else {
                UpdateAccelerationByInput(1);
            }
        }
    }
    if (func_ov010_021071f4_inline3(mKind, SLOT_PLAYER_KIND_PUSH)) {
        s32 targetSpeed = mTargetSpeed;
        if (targetSpeed > 0) {
            if (mMoveSpeed < targetSpeed) {
                mSpeedPerCall = mSpeedPerCall >> 2;
            }
        } else if (targetSpeed < 0) {
            if (mMoveSpeed > targetSpeed) {
                mSpeedPerCall = mSpeedPerCall >> 2;
            }
        }
    }
    SlotPlayerFn facingReversalFunc = GetAdvanceFacingReversalFromUpdateAccelerationOnGroundSecond();
    if (func_ov010_021071f4_inline2(&mCurrentFunc, &facingReversalFunc)) {
        return;
    }
    ScaleAccelerationBySpeedSigns();
}

void SlotPlayer::ScaleAccelerationBySpeedSigns() {
    if ((mContactFlags & 0x4000) == 0) {
        return;
    }
    s32 speed = mMoveSpeed;
    s32 targetSpeed = mTargetSpeed;
    s32 absoluteSpeed;
    if (speed < 0) {
        absoluteSpeed = -speed;
    } else {
        absoluteSpeed = speed;
    }
    if (targetSpeed != 0) {
        if (speed != 0 && ((speed ^ targetSpeed) & 0x80000000) != 0) {
            if (absoluteSpeed < mPowerRecord->mNoRunSpeed) {
                mSpeedPerCall = MUL_FIXED12_ROUNDED(mSpeedPerCall, 0x200);
                return;
            }
            mSpeedPerCall = MUL_FIXED12_ROUNDED(mSpeedPerCall, 0x600);
            return;
        }
        if ((mUnk_77c & 0x10) != 0) {
            return;
        }
        if (absoluteSpeed >= 0x800) {
            return;
        }
        mSpeedPerCall = MUL_FIXED12_ROUNDED(mSpeedPerCall, 0x400);
        return;
    }
    SlotPlayerFn facingReversalFunc = GetAdvanceFacingReversalFromScaleAccelerationBySpeedSigns();
    if (func_ov010_021071f4_inline2(&mCurrentFunc, &facingReversalFunc)) {
        if (mAnimationIndex == PLAYER_ANIMATION_TURN) {
            mSpeedPerCall = MUL_FIXED12_ROUNDED(mSpeedPerCall, 0x600);
            return;
        }
        mSpeedPerCall = MUL_FIXED12_ROUNDED(mSpeedPerCall, 0x300);
        return;
    }
    if (absoluteSpeed < 0x800) {
        mSpeedPerCall = 0x10;
        return;
    }
    mSpeedPerCall = MUL_FIXED12_ROUNDED(mSpeedPerCall, 0x600);
}

void SlotPlayer::UpdateAccelerationInAir() {
    if ((mUnk_77c & 2) != 0 || mInputLockTimer != 0) {
        mSpeedPerCall = 0;
        return;
    }
    s32 inputDirection = GetHorizontalDownBits();
    s32 speedTimesInput = mMoveSpeed * gSignByHorizontalBits[inputDirection];
    s32 speed = mMoveSpeed;
    if (func_ov010_021071f4_inline3(mKind, 4)) {
        mSpeedPerCall = 0;
        return;
    }
    if (inputDirection != 0) {
        if (speedTimesInput < 0) {
            mSpeedPerCall = gAccelerationTable.mInAirBrakeAcceleration;
            return;
        }
        if (speed < 0) {
            speed = -speed;
        }
        if (speed < 0x800) {
            mSpeedPerCall = 0x120;
            return;
        }
        const PowerRecord *statsRow = mPowerRecord;
        if (speed < statsRow->mNoRunSpeed) {
            if (IsRunKeyDown() != 0) {
                mSpeedPerCall = gAccelerationTable.mRunKeyAcceleration;
            } else {
                mSpeedPerCall = gAccelerationTable.mDefaultAcceleration;
            }
            return;
        }
        if (speed < statsRow->mUnk_08) {
            mSpeedPerCall = gAccelerationTable.mBelowThresholdAcceleration;
        } else {
            mSpeedPerCall = gAccelerationTable.mAboveThresholdAcceleration;
        }
        return;
    }
    mSpeedPerCall = 0;
}

void SlotPlayer::UpdateAcceleration() {
    GetHorizontalDownBits();
    s32 speed = mMoveSpeed;
    u32 contactFlags = mContactFlags;
    s32 absoluteSpeed;
    if (speed < 0) {
        absoluteSpeed = -speed;
    } else {
        absoluteSpeed = speed;
    }
    if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
        if (func_ov010_021071f4_inline3(mPower, SLOT_PLAYER_STATE_POWER_BLUE_SHELL)) {
            s32 blueShellTargetSpeed = mTargetSpeed;
            if (blueShellTargetSpeed != 0) {
                if (((speed ^ blueShellTargetSpeed) & 0x80000000) != 0) {
                    mSpeedPerCall = 0x100;
                    return;
                }
                if (blueShellTargetSpeed < 0) {
                    blueShellTargetSpeed = -blueShellTargetSpeed;
                }
                if (absoluteSpeed > blueShellTargetSpeed) {
                    mSpeedPerCall = 0x100;
                } else {
                    mSpeedPerCall = 0xe0;
                }
                return;
            }
            SlotPlayerFn squatFunc = GetAdvanceSquatFromUpdateAccelerationFirst();
            if (func_ov010_021071f4_inline2(&mCurrentFunc, &squatFunc)) {
                if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                    mSpeedPerCall = 0xe0;
                    return;
                }
            }
            mSpeedPerCall = 0x40;
            return;
        }
        s32 targetSpeed = mTargetSpeed;
        if (targetSpeed != 0) {
            if (((speed ^ targetSpeed) & 0x80000000) != 0) {
                mSpeedPerCall = gAccelerationTable.mUnderSurfaceBrakeAcceleration;
                return;
            }
            if (targetSpeed < 0) {
                targetSpeed = -targetSpeed;
            }
            if (absoluteSpeed > targetSpeed) {
                mSpeedPerCall = gAccelerationTable.mUnderSurfaceBrakeAcceleration;
            } else {
                mSpeedPerCall = gAccelerationTable.mUnderSurfaceAcceleration;
            }
            return;
        }
        SlotPlayerFn squatFunc = GetAdvanceSquatFromUpdateAccelerationSecond();
        if (func_ov010_021071f4_inline2(&mCurrentFunc, &squatFunc)) {
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
                mSpeedPerCall = gAccelerationTable.mUnderSurfaceAcceleration;
                return;
            }
        }
        mSpeedPerCall = gAccelerationTable.mUnderSurfaceNoTargetAcceleration;
        return;
    }
    if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        SlotPlayerFn knockBackLightFunc = GetAdvanceKnockBackLightFromUpdateAcceleration();
        if (func_ov010_021071f4_inline2(&mCurrentFunc, &knockBackLightFunc)) {
            mSpeedPerCall = gAccelerationTable.mUnk_40;
            return;
        }
        if (func_ov010_021071f4_inline3(mKind, 4)) {
            mSpeedPerCall = gAccelerationTable.mUnk_40;
            return;
        }
        UpdateAccelerationOnGround();
        return;
    }
    UpdateAccelerationInAir();
}

void SlotPlayer::SetAccelerationFromTable() {
    mSpeedPerCall = gAccelerationTable.mUnk_48;
}

static inline BOOL IsGiantForTargetSpeed(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

static inline BOOL func_ov010_02106c04_inline2(SlotPlayer *slotPlayer) {
    return slotPlayer->mKind == SLOT_PLAYER_KIND_PUSH;
}

static inline BOOL IsTinyForTargetSpeed(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_TINY;
}

static inline BOOL IsInvincibleTimerRunning(SlotPlayer *slotPlayer) {
    return gInvincibleTimers[slotPlayer->mOwnerSlot] != 0;
}

static inline BOOL func_ov010_02106c04_inline5(s32 value) {
    if (value < 0) {
        value = -value;
    }
    return value < 0x800;
}

static inline BOOL func_ov010_02106c04_inline6(u8 slopeSideChangeFlags) {
    return (u8) (slopeSideChangeFlags & 1) != 0;
}

void SlotPlayer::AdvanceTargetSpeedFromInput() {
    if ((mUnk_77c & 2) != 0) {
        return;
    }
    if (mInputLockTimer != 0) {
        return;
    }
    s32 inputDirection = GetHorizontalDownBits();
    if (inputDirection != 0) {
        u8 facingIndex = gFacingByHorizontalBits[inputDirection];
        s32 facingSign = gSideSigns[facingIndex];
        if (IsGiantForTargetSpeed(this)) {
            s32 signedSpeed;
            if (mSpeedTableIndex == 1) {
                signedSpeed = mPowerRecord->mNoRunSpeedTableOne * facingSign;
            } else {
                signedSpeed = mPowerRecord->mNoRunSpeed * facingSign;
            }
            mTargetSpeed = MUL_FIXED12_ROUNDED(signedSpeed, mMainTileContact.LookupSlopeNormalScale(facingIndex));
        } else {
            if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0) {
                s32 moveSpeed = mMoveSpeed;
                s32 noRunSpeed;
                s32 runSpeed;
                if ((mUnk_778 & PLAYER_FLAG_SPIN_JUMP) != 0) {
                    mTargetSpeed = facingSign * 0x1800;
                } else {
                    if (mSpeedTableIndex == 1) {
                        noRunSpeed = mPowerRecord->mNoRunSpeedTableOne;
                        runSpeed = mPowerRecord->mRunSpeedTableOne;
                    } else {
                        switch (mFixedJumpFlag) {
                            case 1:
                                noRunSpeed = 0x1000;
                                runSpeed = 0x1400;
                                break;
                            case 0:
                            default:
                                noRunSpeed = mPowerRecord->mNoRunSpeed;
                                runSpeed = mPowerRecord->mRunSpeed;
                                break;
                        }
                    }
                    if (facingSign < 0) {
                        s32 negativeRunSpeed = -runSpeed;
                        if (moveSpeed <= negativeRunSpeed) {
                            mTargetSpeed = negativeRunSpeed;
                        } else if (IsRunKeyDown() != 0) {
                            mTargetSpeed = negativeRunSpeed;
                        } else {
                            if (mMoveSpeed < -noRunSpeed) {
                                mTargetSpeed = mMoveSpeed;
                            } else {
                                mTargetSpeed = -noRunSpeed;
                            }
                        }
                    } else if (moveSpeed >= runSpeed) {
                        mTargetSpeed = runSpeed;
                    } else if (IsRunKeyDown() != 0) {
                        mTargetSpeed = runSpeed;
                    } else {
                        s32 moveSpeedCopy = mMoveSpeed;
                        if (moveSpeedCopy > noRunSpeed) {
                            mTargetSpeed = moveSpeedCopy;
                        } else {
                            mTargetSpeed = noRunSpeed;
                        }
                    }
                }
            } else {
                if (func_ov010_02106c04_inline2(this)) {
                    if ((mUnk_77c & 0x8000) != 0) {
                        s32 signedSpeed;
                        if (IsRunKeyDown() != 0 && (mUnk_77c & 0x10000) == 0) {
                            signedSpeed = facingSign * 0x1900;
                            if ((mSurfaceFlags & 1) != 0) {
                                mTargetSpeed = signedSpeed;
                            } else {
                                mTargetSpeed =
                                    MUL_FIXED12_ROUNDED(signedSpeed, mMainTileContact.LookupSlopeRunScale(facingIndex));
                            }
                        } else {
                            if (mSpeedTableIndex == 1) {
                                signedSpeed = mPowerRecord->mNoRunSpeedTableOne * facingSign;
                            } else {
                                signedSpeed = mPowerRecord->mNoRunSpeed * facingSign;
                            }
                            if ((mSurfaceFlags & 1) != 0) {
                                mTargetSpeed = signedSpeed;
                            } else {
                                mTargetSpeed = MUL_FIXED12_ROUNDED(
                                    signedSpeed, mMainTileContact.LookupSlopeNormalScale(facingIndex));
                            }
                        }
                    } else {
                        s32 signedSpeed = facingSign * 0xc00;
                        if ((mSurfaceFlags & 1) != 0) {
                            mTargetSpeed = signedSpeed;
                        } else {
                            mTargetSpeed =
                                MUL_FIXED12_ROUNDED(signedSpeed, mMainTileContact.LookupSlopeNormalScale(facingIndex));
                        }
                    }
                } else {
                    s32 signedSpeed;
                    if ((mContactFlags & 0x800000) == 0 && IsRunKeyDown() != 0) {
                        if (mSpeedTableIndex == 1) {
                            signedSpeed = mPowerRecord->mRunSpeedTableOne * facingSign;
                        } else if (IsInvincibleTimerRunning(this)) {
                            signedSpeed = mPowerRecord->mInvincibleRunSpeed * facingSign;
                        } else {
                            signedSpeed = mPowerRecord->mRunSpeed * facingSign;
                        }
                        if ((mSurfaceFlags & 1) != 0) {
                            mTargetSpeed = signedSpeed;
                        } else {
                            mTargetSpeed =
                                MUL_FIXED12_ROUNDED(signedSpeed, mMainTileContact.LookupSlopeRunScale(facingIndex));
                        }
                    } else {
                        if (mSpeedTableIndex == 1) {
                            signedSpeed = mPowerRecord->mNoRunSpeedTableOne * facingSign;
                        } else {
                            signedSpeed = mPowerRecord->mNoRunSpeed * facingSign;
                        }
                        if ((mSurfaceFlags & 1) != 0) {
                            mTargetSpeed = signedSpeed;
                        } else {
                            mTargetSpeed =
                                MUL_FIXED12_ROUNDED(signedSpeed, mMainTileContact.LookupSlopeNormalScale(facingIndex));
                        }
                        if ((mContactFlags & 0x800000) != 0) {
                            s32 targetSpeed = mTargetSpeed;
                            s32 moveSpeedCopy = mMoveSpeed;
                            if (((moveSpeedCopy ^ targetSpeed) & 0x80000000) == 0) {
                                if (targetSpeed < 0 && moveSpeedCopy < targetSpeed) {
                                    mMoveSpeed = targetSpeed;
                                } else if (targetSpeed > 0 && moveSpeedCopy > targetSpeed) {
                                    mMoveSpeed = targetSpeed;
                                }
                            }
                        }
                    }
                }
                if ((mSurfaceFlags & 1) != 0) {
                    if (IsTinyForTargetSpeed(this)) {
                        mTargetSpeed = mTargetSpeed >> 1;
                    } else {
                        mTargetSpeed = mTargetSpeed >> 2;
                    }
                    s32 targetSpeed = mTargetSpeed;
                    s32 moveSpeedCopy = mMoveSpeed;
                    if (((moveSpeedCopy ^ targetSpeed) & 0x80000000) == 0) {
                        if (targetSpeed < 0 && moveSpeedCopy < targetSpeed) {
                            mMoveSpeed = targetSpeed;
                        } else if (targetSpeed > 0 && moveSpeedCopy > targetSpeed) {
                            mMoveSpeed = targetSpeed;
                        }
                    }
                }
            }
        }
    } else {
        BOOL shouldStop = func_ov010_02106c04_inline5(mMoveSpeed);
        if (shouldStop) {
            shouldStop = func_ov010_02106c04_inline6(mMainTileContact.mSlopeSideChangeFlags);
        }
        if (shouldStop) {
            mMoveSpeed = 0;
            mTargetSpeed = 0;
        } else if (mMainTileContact.IsOnClassThreeSlideSlope() != 0) {
            if (mMainTileContact.GetSlopeSide() != 0) {
                mTargetSpeed = -0x400;
            } else {
                mTargetSpeed = 0x400;
            }
        } else {
            mTargetSpeed = 0;
        }
    }
    if (mPower != SLOT_PLAYER_STATE_POWER_GIANT) {
        return;
    }
    if ((mContactFlags & 0x80000000) != 0) {
        if (mTargetSpeed < 0) {
            s32 speedLimit = -0x3000;
            mTargetSpeed = speedLimit;
            if (mMoveSpeed < speedLimit) {
                mMoveSpeed = speedLimit;
            }
        } else if (mTargetSpeed > 0) {
            s32 speedLimit = 0x3000;
            mTargetSpeed = speedLimit;
            if (mMoveSpeed > speedLimit) {
                mMoveSpeed = speedLimit;
            }
        }
    } else if ((mContactFlags & 0x4000000) != 0) {
        if (mTargetSpeed < 0) {
            s32 speedLimit = -0x2c00;
            mTargetSpeed = speedLimit;
            if (mMoveSpeed < speedLimit) {
                mMoveSpeed = speedLimit;
            }
        } else if (mTargetSpeed > 0) {
            s32 speedLimit = 0x2c00;
            mTargetSpeed = speedLimit;
            if (mMoveSpeed > speedLimit) {
                mMoveSpeed = speedLimit;
            }
        }
    }
}

static inline BOOL func_ov010_02106a90_inline(s32 value, s32 expected) {
    return value == expected;
}

void SlotPlayer::AdvanceTargetSpeedScaledByInput() {
    s32 inputDirection = GetHorizontalDownBits();
    if (inputDirection != 0) {
        u8 facingIndex = gFacingByHorizontalBits[inputDirection];
        s32 speedBeforeScale;
        if (func_ov010_02106a90_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            speedBeforeScale = gSideSigns[facingIndex] * 0x1400;
        } else if (IsRunKeyDown() != 0) {
            speedBeforeScale = gSideSigns[facingIndex] * 0x1400;
        } else {
            speedBeforeScale = gSideSigns[facingIndex] << 12;
        }
        s32 inputScale = mMainTileContact.LookupSlopeNormalScale(facingIndex);
        mTargetSpeed = MUL_FIXED12_ROUNDED(speedBeforeScale, inputScale);
        return;
    }
    mTargetSpeed = 0;
}

void SlotPlayer::UpdateTargetSpeedInAir() {
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        mTargetSpeed = 0;
        return;
    }
    if (GetHorizontalDownBits() != 0) {
        if (func_ov010_02106a90_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            mTargetSpeed = mPowerRecord->mNoRunSpeed * gSideSigns[mFacing];
            return;
        }
        if (IsRunKeyDown() != 0) {
            mTargetSpeed = mPowerRecord->mRunSpeed * gSideSigns[mFacing];
            return;
        }
        mTargetSpeed = mPowerRecord->mNoRunSpeed * gSideSigns[mFacing];
        return;
    }
    mTargetSpeed = 0;
}

static inline BOOL func_ov010_02105558_inline1(SlotPlayerFn *firstFunc, SlotPlayerFn *secondFunc) {
    return *firstFunc != *secondFunc;
}

static inline BOOL func_ov010_02105558_inline2(SlotPlayerFn *firstFunc, SlotPlayerFn *secondFunc) {
    return !func_ov010_02105558_inline1(firstFunc, secondFunc);
}

static inline BOOL func_ov010_02105738_inline(s32 value, s32 expected) {
    return value == expected;
}

static inline BOOL HasLinkedObject(SlotPlayer *slotPlayer) {
    return slotPlayer->mLinkedObject != NULL;
}

void SlotPlayer::ClearTargetSpeed() {
    mTargetSpeed = 0;
}

void SlotPlayer::UpdateTargetSpeedByDirectionTable() {
    s32 inputDirection = GetHorizontalDownBits();
    if ((mContactFlags & 0x30000) == 0) {
        return;
    }
    if (inputDirection != 0) {
        mTargetSpeed = gTargetSpeedByFacingTable[gFacingByHorizontalBits[inputDirection]];
        s32 targetSpeed = mTargetSpeed;
        s32 speed = mMoveSpeed;
        if (((speed ^ targetSpeed) & 0x80000000) != 0) {
            return;
        }
        if (targetSpeed < 0) {
            if (speed < targetSpeed) {
                mMoveSpeed = targetSpeed;
                return;
            }
        }
        if (targetSpeed > 0) {
            if (speed > targetSpeed) {
                mMoveSpeed = targetSpeed;
            }
        }
        return;
    }
    mMoveSpeed = 0;
    mTargetSpeed = 0;
}

void SlotPlayer::ReduceSpeedToLimit(s32 limit) {
    if (mSpeedLimitTimer == 0) {
        return;
    }
    s32 speed = mMoveSpeed;
    if (speed < 0) {
        s32 negativeLimit = -limit;
        if (speed >= negativeLimit) {
            return;
        }
        mMoveSpeed = speed + 0x800;
        if (mMoveSpeed > negativeLimit) {
            mMoveSpeed = negativeLimit;
        }
        return;
    }
    if (speed <= 0) {
        return;
    }
    if (speed <= limit) {
        return;
    }
    mMoveSpeed = speed - 0x800;
    if (mMoveSpeed < limit) {
        mMoveSpeed = limit;
    }
}

void SlotPlayer::UpdateTargetSpeedWithLimits() {
    if ((mPrevContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) == 0) {
        mSpeedLimitTimer = 4;
    }
    if (func_ov010_02105738_inline(mPower, SLOT_PLAYER_STATE_POWER_BLUE_SHELL) != 0) {
        if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
            ReduceSpeedToLimit(0xd80);
            SlotPlayerFn firstHandler = GetAdvanceSquatFromUpdateTargetSpeedWithLimitsFirst();
            if (func_ov010_02105558_inline2(&mCurrentFunc, &firstHandler)) {
                mTargetSpeed = 0;
                return;
            }
            if (GetHorizontalDownBits() == 0) {
                mTargetSpeed = 0;
                return;
            }
            mTargetSpeed = gSideSigns[mFacing] * 0xd80;
            return;
        }
        ReduceSpeedToLimit(0x1b00);
        if (GetHorizontalDownBits() == 0) {
            mTargetSpeed = 0;
            return;
        }
        mTargetSpeed = gSideSigns[mFacing] * 0x1b00;
        return;
    }
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        ReduceSpeedToLimit(mPowerRecord->mSpeedLimit);
        SlotPlayerFn secondHandler = GetAdvanceSquatFromUpdateTargetSpeedWithLimitsSecond();
        if (func_ov010_02105558_inline2(&mCurrentFunc, &secondHandler)) {
            mTargetSpeed = 0;
            return;
        }
        if (GetHorizontalDownBits() == 0) {
            mTargetSpeed = 0;
            return;
        }
        mTargetSpeed = mPowerRecord->mSpeedLimit * gSideSigns[mFacing];
        return;
    }
    ReduceSpeedToLimit(0x1200);
    if (GetHorizontalDownBits() == 0) {
        mTargetSpeed = 0;
        return;
    }
    mTargetSpeed = gSideSigns[mFacing] * 0x1200;
}

void SlotPlayer::UpdateTargetSpeed() {
    if ((mUnk_778 & 0x400020) != 0) {
        return;
    }
    if ((mUnk_77c & 2) != 0) {
        return;
    }
    if ((mContactFlags & 0x30000) != 0) {
        UpdateTargetSpeedByDirectionTable();
        return;
    }
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
        UpdateTargetSpeedWithLimits();
        return;
    }
    if ((mUnk_778 & 0x10) != 0) {
        UpdateTargetSpeedInAir();
    } else {
        AdvanceTargetSpeedFunc();
    }
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        return;
    }
    s32 speed = mMoveSpeed;
    s32 absoluteSpeed;
    if (speed < 0) {
        absoluteSpeed = -speed;
    } else {
        absoluteSpeed = speed;
    }
    if (absoluteSpeed > mPowerRecord->mRunSpeed) {
        if (speed < 0) {
            mMoveSpeed = -mPowerRecord->mRunSpeed;
        } else {
            mMoveSpeed = mPowerRecord->mRunSpeed;
        }
    }
}

void SlotPlayer::UpdateTargetSpeedToMaximum() {
    if ((mUnk_778 & 0x1000) != 0) {
        mTargetSpeed = MUL_FIXED12_ROUNDED(mPowerRecord->mRunSpeed, 0x1800);
        mMoveSpeed = MUL_FIXED12_ROUNDED(mMoveSpeed, 0x1800);
        s32 targetSpeed = mTargetSpeed;
        if (targetSpeed < 0) {
            if (mMoveSpeed < targetSpeed) {
                mMoveSpeed = targetSpeed;
            }
        } else {
            if (mMoveSpeed > targetSpeed) {
                mMoveSpeed = targetSpeed;
            }
        }
        return;
    }
    if (func_ov010_02105738_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT) != 0) {
        mTargetSpeed = mPowerRecord->mUnk_08;
        return;
    }
    if (IsRunKeyDown() != 0) {
        mTargetSpeed = mPowerRecord->mRunSpeed;
    } else {
        mTargetSpeed = mPowerRecord->mUnk_08;
    }
}

void SlotPlayer::UpdateTargetVerticalSpeed() {
    if ((mUnk_77c & 0x1000000) != 0) {
        return;
    }
    if (func_ov010_02105738_inline(mKind, 3) != 0) {
        mVerticalTarget = 0;
        return;
    }
    if (IsDeathStarted(mOwnerSlot) != 0) {
        mVerticalTarget = -0x4000;
        return;
    }
    SlotPlayerFn groundPoundFunc = GetAdvanceGroundPoundFromUpdateTargetVerticalSpeed();
    if (func_ov010_02105558_inline2(&mCurrentFunc, &groundPoundFunc)) {
        if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
            mVerticalTarget = -0x3000;
        } else {
            mVerticalTarget = -0x6000;
        }
        return;
    }
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
        if ((gCourseSetupFlags & 8) != 0) {
            mVerticalTarget = 0x1000;
            return;
        }
        if ((mUnk_780 & 0x80000) != 0 || HasLinkedObject(this)) {
            mVerticalTarget = 0x1000;
            return;
        }
        if (IsJumpMaskDown() != 0) {
            mVerticalTarget = -0x800;
        } else {
            mVerticalTarget = -0x1800;
        }
        return;
    }
    SlotPlayerFn spinJumpFunc = GetAdvanceSpinJumpFromUpdateTargetVerticalSpeed();
    if (func_ov010_02105558_inline2(&mCurrentFunc, &spinJumpFunc)) {
        if ((mUnk_77c & 0x2000) != 0) {
            mVerticalTarget = -0x4000;
        } else {
            mVerticalTarget = -0xc00;
        }
        return;
    }
    SlotPlayerFn swimFunc = GetAdvanceSwimFromUpdateTargetVerticalSpeedFirst();
    const s32 *verticalSpeedTable;
    if (func_ov010_02105558_inline2(&mCurrentFunc, &swimFunc)) {
        verticalSpeedTable = gVerticalTargetTables[0];
    } else {
        verticalSpeedTable = mVerticalTargetTable;
    }
    if ((mUnk_778 & 4) != 0) {
        mVerticalTarget = verticalSpeedTable[2];
        return;
    }
    if ((mUnk_77c & 0x40000000) != 0) {
        mVerticalTarget = verticalSpeedTable[4];
        return;
    }
    if (mPower == SLOT_PLAYER_STATE_POWER_TINY) {
        SlotPlayerFn tinySwimFunc = GetAdvanceSwimFromUpdateTargetVerticalSpeedSecond();
        if (!func_ov010_02105558_inline2(&mCurrentFunc, &tinySwimFunc)) {
            mVerticalTarget = -0x2800;
            return;
        }
    }
    mVerticalTarget = verticalSpeedTable[0];
}

static inline BOOL func_ov010_02105a14_inline(SlotPlayer *slotPlayer, SlotPlayerFn compareFunc) {
    return func_ov010_02105558_inline2(&slotPlayer->mCurrentFunc, &compareFunc);
}

void SlotPlayer::UpdateGravityByRiseOrFall() {
    if (mVelocity.y > 0) {
        mVerticalAcceleration = mVerticalAccelerationTable[8];
        return;
    }
    if ((mUnk_77c & 0x2000) != 0) {
        mVerticalAcceleration = -0x400;
    } else {
        mVerticalAcceleration = mVerticalAccelerationTable[7];
    }
}

void SlotPlayer::UpdateGravityByFastRise() {
    if (mVelocity.y > 0x1800) {
        mVerticalAcceleration = mVerticalAccelerationTable[1];
        return;
    }
    UpdateGravityBySlowFall();
}

void SlotPlayer::UpdateGravityByRiseBands() {
    if ((mUnk_77c & 0x40000000) != 0) {
        s32 verticalSpeed = mVelocity.y;
        if (verticalSpeed > 0x2800) {
            mVerticalAcceleration = mVerticalAccelerationTable[13];
            return;
        }
        if (verticalSpeed > 0x1800) {
            mVerticalAcceleration = mVerticalAccelerationTable[14];
        } else {
            mVerticalAcceleration = mVerticalAccelerationTable[12];
        }
        return;
    }
    s32 verticalSpeed = mVelocity.y;
    if (verticalSpeed > 0x2800) {
        mVerticalAcceleration = mVerticalAccelerationTable[1];
        return;
    }
    if (verticalSpeed > 0x1800) {
        mVerticalAcceleration = mVerticalAccelerationTable[2];
        return;
    }
    UpdateGravityBySlowFall();
}

void SlotPlayer::UpdateGravityByFallBand() {
    if (mVelocity.y <= 0x1800) {
        mUnk_780 &= ~0x2000;
    }
    if ((mUnk_77c & 0x40000000) != 0) {
        s32 verticalSpeed = mVelocity.y;
        if (verticalSpeed < 0 && verticalSpeed > -0x2000) {
            mVerticalAcceleration = mVerticalAccelerationTable[15];
            return;
        }
        mVerticalAcceleration = mVerticalAccelerationTable[12];
        return;
    }
    UpdateGravityBySlowFall();
}

static inline BOOL func_ov010_021060dc_inline(s32 value) {
    BOOL isInRange = FALSE;
    if (value < 0) {
        if (value > -0x2000) {
            isInRange = TRUE;
        }
    }
    return isInRange;
}

void SlotPlayer::UpdateGravityBySlowFall() {
    u32 verticalSpeed;
    verticalSpeed = mVelocity.y;
    mVerticalAcceleration = (func_ov010_021060dc_inline(verticalSpeed) != 0) ? (mVerticalAccelerationTable[3])
                                                                             : (mVerticalAccelerationTable[0]);
}

void SlotPlayer::UpdateGravityInAir() {
    if (mNoGravityTimer != 0) {
        mVerticalAcceleration = 0;
        return;
    }
    SlotPlayerFn swimFunc = GetAdvanceSwimFromUpdateGravityInAir();
    if (func_ov010_02105558_inline2(&mCurrentFunc, &swimFunc)) {
        mVerticalAcceleration = gVerticalAccelerationTables[0][0];
        return;
    }
    SlotPlayerFn spinJumpFunc = GetAdvanceSpinJumpFromUpdateGravityInAir();
    if (func_ov010_02105558_inline2(&mCurrentFunc, &spinJumpFunc)) {
        UpdateGravityByRiseOrFall();
        return;
    }
    if ((mUnk_780 & 0x400) != 0) {
        UpdateGravityByFallBand();
        return;
    }
    if ((mUnk_778 & PLAYER_FLAG_FAST_RISE) != 0) {
        UpdateGravityByFastRise();
        return;
    }
    if ((mUnk_780 & 0x40000) != 0) {
        UpdateGravityByRiseBands();
        return;
    }
    if ((mUnk_780 & 0x2000) == 0 && IsJumpKeyDown() != 0) {
        UpdateGravityByRiseBands();
        return;
    }
    UpdateGravityByFallBand();
}

void SlotPlayer::UpdateGravityByFallLimit() {
    if (mVelocity.y < 0) {
        if (mVelocity.y < mVerticalTarget) {
            mVerticalAcceleration = mVerticalAccelerationTable[6];
        } else {
            mVerticalAcceleration = mVerticalAccelerationTable[5];
        }
        return;
    }
    mVerticalAcceleration = mVerticalAccelerationTable[4];
}

void SlotPlayer::UpdateGravity() {
    if ((mUnk_77c & 0x20000) != 0) {
        return;
    }
    if ((mUnk_77c & 0x20) != 0) {
        mVerticalAcceleration = 0;
        return;
    }
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
        UpdateGravityByFallLimit();
        return;
    }
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        mVerticalAcceleration = *mVerticalAccelerationTable;
        return;
    }
    UpdateGravityInAir();
}

s32 SlotPlayer::AdvanceFacingAngleToward(s32 targetAngle, s32 rate) {
    return ApproachTargetAngleByDivisor(&mRotation.mAngleY, targetAngle, rate, 0x2000, 0x400);
}

BOOL SlotPlayer::TryCarryObject(ReactiveObject *objectToCarry) {
    if (objectToCarry == NULL) {
        return FALSE;
    }
    if (func_ov010_02105738_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT) != 0 ||
        func_ov010_02105738_inline(mPower, SLOT_PLAYER_STATE_POWER_TINY) != 0) {
        return FALSE;
    }
    if (func_ov010_02105738_inline(objectToCarry->mGroup, 1) != 0) {
        if (func_ov010_02105738_inline(((SlotPlayer *) objectToCarry)->mKind, 0) == 0 &&
            func_ov010_02105738_inline(((SlotPlayer *) objectToCarry)->mKind, SLOT_PLAYER_KIND_PUSH) == 0) {
            return FALSE;
        }
        if (func_ov010_02105738_inline(mKind, 0) == 0 &&
            func_ov010_02105738_inline(mKind, SLOT_PLAYER_KIND_PUSH) == 0) {
            return FALSE;
        }
        if (!HasLinkedObject(this)) {
            if (func_ov010_02105a14_inline(this, GetAdvanceGroundMoveFromTryCarryObjectFirst()) ||
                func_ov010_02105a14_inline(this, GetAdvancePushFromTryCarryObjectFirst()) ||
                func_ov010_02105a14_inline(this, GetAdvanceFallFromTryCarryObjectFirst())) {
                s32 carryKeyState;
                if (gKeySetting == 3) {
                    carryKeyState = mCarryKeyTimer;
                } else {
                    carryKeyState = IsCarryKeyDownSettingOneOrTwo();
                }
                if (carryKeyState != 0) {
                    LinkObjectAndStartCarry((SlotPlayer *) objectToCarry, 0);
                    return TRUE;
                }
            }
        }
    } else {
        if (!HasLinkedObject(this)) {
            if (func_ov010_02105a14_inline(this, GetAdvanceSwimFromTryCarryObject())) {
                if (func_ov010_02105738_inline(objectToCarry->mCarryKind, 2) == 0) {
                    if (IsCarryKeyDownSettingTwo() != 0) {
                        LinkObjectAndStartCarry((SlotPlayer *) objectToCarry, 0);
                        return TRUE;
                    }
                }
            } else {
                if (func_ov010_02105a14_inline(this, GetAdvanceGroundMoveFromTryCarryObjectSecond()) ||
                    func_ov010_02105a14_inline(this, GetAdvancePushFromTryCarryObjectSecond()) ||
                    func_ov010_02105a14_inline(this, GetAdvanceFallFromTryCarryObjectSecond())) {
                    if (IsCarryKeyDownSettingTwo() != 0) {
                        LinkObjectAndStartCarry((SlotPlayer *) objectToCarry, 0);
                        return TRUE;
                    }
                }
            }
        }
    }
    return FALSE;
}

BOOL SlotPlayer::TryLinkObjectToZeroAnimation(ReactiveObject *objectToLink) {
    if (func_ov010_02105738_inline(mPower, SLOT_PLAYER_STATE_POWER_TINY) != 0 && !HasLinkedObject(this)) {
        SetCurrentFunc(GetAdvanceAnimationZeroAndSkipMovementFromTryLinkObjectToZeroAnimation(), 0);
        LinkObject(objectToLink);
        return TRUE;
    }
    return FALSE;
}

BOOL SlotPlayer::TryUnlinkFromZeroAnimation() {
    SlotPlayerFn comparedFunc = GetAdvanceAnimationZeroAndSkipMovementFromTryUnlinkFromZeroAnimation();
    if (!func_ov010_02105558_inline2(&mCurrentFunc, &comparedFunc)) {
        return FALSE;
    }
    LinkObject(NULL);
    SetCurrentFunc(GetAdvanceFallFromTryUnlinkFromZeroAnimation(), 0);
    return TRUE;
}

BOOL SlotPlayer::TryLinkObjectToMonkeyWait(ReactiveObject *objectToLink) {
    if (HasLinkedObject(this)) {
        return FALSE;
    }
    SetCurrentFunc(GetAdvanceMonkeyStartAndWaitRightFromTryLinkObjectToMonkeyWait(), 0);
    LinkObject(objectToLink);
    return TRUE;
}

BOOL SlotPlayer::TryUnlinkFromMonkeyWait() {
    SlotPlayerFn comparedFunc = GetAdvanceMonkeyStartAndWaitRightFromTryUnlinkFromMonkeyWait();
    if (!func_ov010_02105558_inline2(&mCurrentFunc, &comparedFunc)) {
        return FALSE;
    }
    LinkObject(NULL);
    SetCurrentFunc(GetAdvanceFallFromTryUnlinkFromMonkeyWait(), 0);
    return TRUE;
}

BOOL SlotPlayer::TryEnterCarriedStateAtPoint(ReactiveObject *objectToLink, Vector *anchorPoint, s32 firstAngle,
                                             s16 facingAngle) {
    if (!HasLinkedObject(this)) {
        mGuidedByObjectState.mAnchorPos.x = anchorPoint->x;
        mGuidedByObjectState.mAnchorPos.y = anchorPoint->y;
        mGuidedByObjectState.mAnchorPos.z = anchorPoint->z;
        PlaceAtOffsetFromPointWithAngles(anchorPoint, firstAngle, facingAngle);
        SetCurrentFunc(GetAdvanceShootPoseFromTryUnlinkFromMonkeyWait(), 0);
        LinkObject(objectToLink);
        return TRUE;
    }
    if (mLinkedObject != objectToLink) {
        return FALSE;
    }
    PlaceAtOffsetFromPointWithAngles(anchorPoint, firstAngle, facingAngle);
    return TRUE;
}

void SlotPlayer::PlaceAtOffsetFromPointWithAngles(Vector *anchorPoint, s32 firstAngle, s16 facingAngle) {
    mRotation.mAngleX = 0x4000 - firstAngle;
    mRotation.mAngleY = facingAngle;
    s32 distance = 0x8000;
    u16 angleXBits = mRotation.mAngleX;
    u16 angleYBits = mRotation.mAngleY;
    s32 sineX = data_02080304[(angleXBits >> 4) * 2];
    s32 cosineX = data_02080304[(angleXBits >> 4) * 2 + 1];
    s32 offsetY = MUL_FIXED12_ROUNDED(cosineX, -distance);
    s32 reach = MUL_FIXED12_ROUNDED(sineX, distance);
    s32 sineY = data_02080304[(angleYBits >> 4) * 2];
    s32 cosineY = data_02080304[(angleYBits >> 4) * 2 + 1];
    s32 offsetZ = MUL_FIXED12_ROUNDED(reach, cosineY);
    s32 offsetX = MUL_FIXED12_ROUNDED(reach, sineY);
    func_ov010_02105640_inline(mPos, anchorPoint->x + offsetX, anchorPoint->y + offsetY, anchorPoint->z + offsetZ);
}

BOOL SlotPlayer::TryLaunchFromCarriedState(ReactiveObject *reactiveObject, s32 speed, s32 firstAngle, s16 facingAngle,
                                           s32 useShootFlight, s32 g, s16 h) {
    SlotPlayerFn shootPoseFunc = GetAdvanceShootPoseFromPlaceAtOffsetFromPointWithAngles();
    if (func_ov010_02105558_inline2(&mCurrentFunc, &shootPoseFunc)) {
        ShootLaunch launch;
        launch.mSpeed = speed;
        launch.mUnk_04 = g;
        launch.mAngleX = 0x4000 - firstAngle;
        launch.mAngleY = facingAngle;
        launch.mUnk_0c = h;
        LinkObject(NULL);
        if (useShootFlight != 0) {
            StartShootFlightAction(this, &launch);
        } else {
            SetCurrentFunc(GetAdvanceShootFlight(), (s32) &launch);
        }
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov010_0210407c_inline(s32 value, s32 expected) {
    return value == expected;
}

BOOL SlotPlayer::TryEnterAttachedState() {
    SetCurrentFunc(GetAdvanceTreeOrRopeClimbFromTryEnterAttachedState(), 0);
    return TRUE;
}

BOOL SlotPlayer::TryJumpWithSpeedAndTimer(s32 jumpSpeed, s16 noGravityFrames, u8 inputLockFrames, u8 soundFlag,
                                          u8 refreshChain, s8 jumpKind) {
    BOOL didJump = TryJumpWithSpeed(jumpSpeed, noGravityFrames, soundFlag, refreshChain, jumpKind);
    if (didJump != 0) {
        mInputLockTimer = inputLockFrames;
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov010_021041e8_inline(s32 value) {
    return value != 0;
}

BOOL SlotPlayer::TryJumpWithSpeed(s32 jumpSpeed, s16 noGravityFrames, u8 soundFlag, u8 refreshChain, s8 jumpKind) {
    if (mActionsBlocked != 0 || (mUnk_780 & 0x208000) != 0) {
        return FALSE;
    }
    switch (mKind) {
        case SLOT_PLAYER_KIND_KNOCK_BACK_OR_E_SHOCK:
        case SLOT_PLAYER_KIND_DEATH:
        case SLOT_PLAYER_KIND_GUIDED:
        case SLOT_PLAYER_KIND_SHOOT_POSE_OR_APPROACH_TARGET:
            return FALSE;
        default:
            break;
    }
    return TryStartJumpWithSpeed(jumpSpeed, noGravityFrames, soundFlag, refreshChain, jumpKind);
}

static inline BOOL func_ov010_02104368_inline(SlotPlayer *slotPlayer, SlotPlayerFn compareFunc) {
    return slotPlayer->mCurrentFunc == compareFunc;
}

BOOL SlotPlayer::TryJumpWithSpeedKeepingShell(s32 jumpSpeed, s16 noGravityFrames, u8 soundFlag, u8 refreshChain,
                                              s8 jumpKind) {
    if (mActionsBlocked != 0 || (mUnk_780 & 0x208000) != 0) {
        return FALSE;
    }
    switch (mKind) {
        case SLOT_PLAYER_KIND_KNOCK_BACK_OR_E_SHOCK:
        case SLOT_PLAYER_KIND_DEATH:
        case SLOT_PLAYER_KIND_GUIDED:
        case SLOT_PLAYER_KIND_SHOOT_POSE_OR_APPROACH_TARGET:
            return FALSE;
        default:
            break;
    }
    if ((mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) != 0) {
        mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
        mNoGravityTimer = noGravityFrames;
        if (func_ov010_02104368_inline(this, GetAdvanceBlueShellSlideFromTryJumpWithSpeedFirst()) != 0) {
            mVelocity.y = jumpSpeed;
        } else {
            mVelocity.y = jumpSpeed;
            SetCurrentFunc(GetAdvanceBlueShellSlideFromTryJumpWithSpeedSecond(), 0);
        }
        return TRUE;
    }
    return TryStartJumpWithSpeed(jumpSpeed, noGravityFrames, soundFlag, refreshChain, jumpKind);
}

BOOL SlotPlayer::TryStartJumpWithSpeed(s32 jumpSpeed, s16 noGravityFrames, u8 soundFlag, u8 refreshChain, s8 jumpKind) {
    JumpStartParams record;
    if (func_ov010_02104368_inline(this, GetAdvanceWallWalkFromTryStartJumpWithSpeed()) != 0) {
        mFixedJumpFlag = 1;
    }
    if (mFixedJumpFlag != 0) {
        jumpKind = 6;
        jumpSpeed = 0x3008;
    }
    if (IsDeathStarted(mOwnerSlot) == 0) {
        mJumpChainTimer = 0;
        if (func_ov010_02104368_inline(this, GetAdvanceFallFromTryStartJumpWithSpeedFirst()) != 0) {
            mUnk_77c &= ~0x80000000;
            if (jumpSpeed != 0) {
                record.mJumpSpeed = jumpSpeed;
                record.mWithSound = soundFlag;
                record.mRefreshChain = refreshChain;
                record.mForceSpeed = 0;
                record.mJumpKind = jumpKind;
                StartJumpWithParams(this, &record);
            } else {
                StartJumpWithParams(this, NULL);
            }
        } else if (func_ov010_02104368_inline(this, GetAdvanceAddProjectileFromTryStartJumpWithSpeed()) != 0) {
            mVelocity.y = jumpSpeed;
            if (soundFlag != 0) {
                StartSoundByPower();
            }
        } else if (func_ov010_02104368_inline(this, GetAdvanceSpinJumpFromTryStartJumpWithSpeed()) != 0) {
            SpinJumpStartParams speedRecord(jumpSpeed, mSpinAnglePerCall, soundFlag);
            TryEnterSpinJumpWithParams(this, &speedRecord);
        } else {
            mUnk_77c &= ~0x80000000;
            record.mJumpSpeed = jumpSpeed;
            record.mWithSound = soundFlag;
            record.mRefreshChain = refreshChain;
            record.mForceSpeed = 0;
            record.mJumpKind = jumpKind;
            SetCurrentFunc(GetAdvanceFallFromTryStartJumpWithSpeedSecond(), (s32) &record);
        }
        mUnk_778 &= ~PLAYER_FLAG_FAST_RISE;
        mUnk_780 &= ~0x40000;
        mContactFlags &= ~SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
        mNoGravityTimer = noGravityFrames;
        return TRUE;
    }
    return FALSE;
}

BOOL SlotPlayer::TryForceJumpWithSpeed(s32 jumpSpeed) {
    SpinJumpStartParams record(jumpSpeed, 0x1000, 1);
    return TryEnterSpinJumpWithParams(this, &record);
}

BOOL TryEnterSpinJumpWithParams(SlotPlayer *object, SpinJumpStartParams *record) {
    object->UnlinkObjectIfLinked();
    if (func_ov010_02104368_inline(object, SlotPlayer::GetAdvanceSpinJumpFromTryEnterSpinJumpWithParamsFirst()) != 0) {
        StartSpinJumpWithParams(object, record);
    } else {
        object->SetCurrentFunc(SlotPlayer::GetAdvanceSpinJumpFromTryEnterSpinJumpWithParamsSecond(), (s32) record);
    }
    return TRUE;
}

BOOL SlotPlayer::TryStartSpinJumpWithSound() {
    SpinJumpStartParams record;
    if ((mUnk_77c & 0x4000) != 0 && mDrivenAnglePerCall != 0) {
        record.mJumpSpeed = 0x6000;
        record.mSpinAnglePerCall = 0x1200;
        record.mWithSound = 1;
        if (TryEnterSpinJumpWithParams(this, &record) != 0) {
            StartSoundStacked(gSpinJumpSoundIds[mTableSetIndex], &mPos);
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SlotPlayer::TryEnterGuidedThenPrevFuncState() {
    UnlinkObjectIfLinked();
    ClearRideIdAndFlag();
    SetCurrentFunc(GetAdvanceGuidedThenPrevFunc(), 0);
    return TRUE;
}

BOOL SlotPlayer::TryEnterGuidedByObjectState() {
    UnlinkObjectIfLinked();
    ClearRideIdAndFlag();
    SetCurrentFunc(GetAdvanceGuidedThenSpinJump(), 0);
    return TRUE;
}

void SlotPlayer::ClearRideIdAndFlag() {
    mRideId = 0;
    mUnk_780 &= ~0x100000;
}

void SlotPlayer::RequestPowerOneForListedPowers() {
    switch (mPower) {
        case SLOT_PLAYER_STATE_POWER_PROJECTILE:
        case SLOT_PLAYER_STATE_POWER_GIANT:
        case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
        case 6:
            TryRequestPower(1);
            return;
        default:
            TryRequestPower(0);
            return;
    }
}

BOOL SlotPlayer::StartKnockBack(SlotPlayer *other, s32 knockBackSpeedX, s32 knockBackSpeedY) {
    KnockBackStartParams record(knockBackSpeedX, knockBackSpeedY);
    if (other != NULL) {
        s32 distanceAhead = (other->mPos.x - mPos.x) * gSideSigns[mFacing];
        if (distanceAhead < 0) {
            record.mVariant = 1;
        } else {
            record.mVariant = 0;
        }
    } else {
        record.mVariant = 0;
    }
    mRotation.mAngleY = ComputeFacingAngle(mFacing);
    SetCurrentFunc(GetAdvanceKnockBack(), (s32) &record);
    return TRUE;
}

void SlotPlayer::UnlinkObject() {
    ReactiveObject *linkedObject = mLinkedObject;
    if (func_ov010_021041e8_inline((s32) linkedObject) != 0) {
        if (func_ov010_0210407c_inline(linkedObject->mGroup, WORLD_OBJECT_GROUP_REACTIVE_OBJECT) != 0) {
            linkedObject->mThrowRequestBits |= 1;
            linkedObject->mThrowFacing = mFacing;
        }
        TryUnlinkObject(this, mLinkedObject);
    }
}

void SlotPlayer::UnlinkObjectIfLinked() {
    if (func_ov010_021041e8_inline((s32) mLinkedObject) != 0) {
        UnlinkObject();
    }
}

static inline BOOL IsAnyInvulnerableTimerRunning(SlotPlayer *slotPlayer) {
    return slotPlayer->mInvulnerableTimer != 0 || slotPlayer->mSecondInvulnerableTimer != 0;
}

BOOL SlotPlayer::TryStartDamageReaction(ColliderObject *other, s32 knockBackSpeedX, s32 knockBackSpeedY,
                                        s32 reactionKind) {
    switch (mKind) {
        case SLOT_PLAYER_KIND_KNOCK_BACK_OR_E_SHOCK:
        case SLOT_PLAYER_KIND_DEATH:
            return FALSE;
    }
    if ((mUnk_780 & 0x100) == 0) {
        UnlinkObjectIfLinked();
        switch (reactionKind) {
            case SLOT_PLAYER_REACTION_KIND_DEATH_RISE_WITH_SOUND:
                SetActionFunc(GetAdvanceDeathRiseWithSound(), 0);
                break;
            case SLOT_PLAYER_REACTION_KIND_E_SHOCK_THEN_DAMAGE:
                SetCurrentFunc(GetAdvanceEShockThenDamage(), 0);
                break;
            case SLOT_PLAYER_REACTION_KIND_DEATH_AFTER_POWER_CHANGE:
                SetActionFunc(GetAdvanceDeathAfterPowerChange(), 0);
                break;
            case SLOT_PLAYER_REACTION_KIND_DEATH:
                SetActionFunc(GetAdvanceDeathFromTryStartDamageReactionKind5(), 0);
                break;
            case SLOT_PLAYER_REACTION_KIND_DEATH_AT_FIXED_DEPTH:
                SetActionFunc(GetAdvanceDeathAtFixedDepthFromTryStartDamageReaction(), 0);
                break;
            default: {
                s32 power = mPower;
                if (power == 0 || power == 4) {
                    SetActionFunc(GetAdvanceDeathFromTryStartDamageReactionDefaultKindPower0Or4(), 0);
                } else {
                    RemoveCoinsCreateSecondPickupCoin(0, 0);
                    RequestPowerOneForListedPowers();
                    if (reactionKind == SLOT_PLAYER_REACTION_KIND_KNOCK_BACK) {
                        StartKnockBack((SlotPlayer *) other, knockBackSpeedX, knockBackSpeedY);
                    } else {
                        mInvulnerableTimer = 0x7f;
                        if (func_ov010_02104368_inline(this, GetAdvanceBuriedFromTryStartDamageReaction()) != 0) {
                            SetCurrentFunc(GetAdvanceBuriedDamage(), 0);
                        }
                    }
                }
                NopSlotPlayer();
                break;
            }
        }
        mUnk_778 |= 1;
        ClearEShockFlag();
        return TRUE;
    }
    return FALSE;
}

BOOL SlotPlayer::TryTakeDamage(ColliderObject *other, s32 knockBackSpeedX, u32 knockBackSpeedY, s32 reactionKind) {
    if (mPower != mRequestedPower || mPowerChangeState != 0) {
        return FALSE;
    }
    if (func_ov010_02104368_inline(this, GetAdvanceNetOrPeaPlantWaitAnimationFromTryTakeDamage()) != 0 ||
        func_ov010_02104368_inline(this, GetAdvanceAnimationZeroAndSkipMovementFromTryTakeDamage()) != 0) {
        return FALSE;
    }
    if (IsAnyInvulnerableTimerRunning(this) == 0 && (mUnk_780 & 0x80000000) == 0 &&
        func_ov010_021041e8_inline(gInvincibleTimers[mOwnerSlot]) == 0 &&
        func_ov010_0210407c_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT) == 0) {
        return TryStartDamageReaction(other, knockBackSpeedX, knockBackSpeedY, reactionKind);
    }
    return FALSE;
}

BOOL SlotPlayer::StartSquatOrClearUpwardSpeed() {
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        SetCurrentFunc(GetAdvanceSquatStoopThenRise(), 0);
    } else if (mVelocity.y > 0) {
        mVelocity.y = 0;
    }
    return FALSE;
}

BOOL SlotPlayer::KnockBackOrNudgeLight(PlaneVector *knockBackVector) {
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        UnlinkObjectIfLinked();
        StartSoundStacked(0x150, &mPos);
        SetCurrentFunc(GetAdvanceKnockBackLightFromKnockBackOrNudgeLight(), (s32) knockBackVector);
    } else {
        s32 nudgeSpeed = knockBackVector->mX < 0 ? -0x2800 : 0x2800;
        mMoveSpeed = nudgeSpeed;
        mTargetSpeed = nudgeSpeed;
    }
    return FALSE;
}

BOOL SlotPlayer::KnockBackOrNudgeHeavy(PlaneVector *knockBackVector) {
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        TryKnockBackHeavy(knockBackVector, 0);
    } else {
        s32 nudgeSpeed = knockBackVector->mX < 0 ? -0x3400 : 0x3400;
        mMoveSpeed = nudgeSpeed;
        mTargetSpeed = nudgeSpeed;
    }
    return FALSE;
}

BOOL SlotPlayer::TryKnockBackHeavy(PlaneVector *knockBackVector, s32 losesUpToThreeCoins) {
    s32 handlerArguments[2];
    if (func_ov010_02104368_inline(this, GetAdvanceKnockBackHeavyFromTryKnockBackHeavyFirst()) != 0) {
        return FALSE;
    }
    UnlinkObjectIfLinked();
    StartSoundStacked(0x151, &mPos);
    handlerArguments[0] = (s32) knockBackVector;
    handlerArguments[1] = losesUpToThreeCoins;
    SetCurrentFunc(GetAdvanceKnockBackHeavyFromTryKnockBackHeavySecond(), (s32) handlerArguments);
    return TRUE;
}

BOOL SlotPlayer::TryKnockBackLight(PlaneVector *knockBackVector) {
    if (func_ov010_02104368_inline(this, GetAdvanceKnockBackLightFromTryKnockBackLightFirst()) != 0) {
        return FALSE;
    }
    UnlinkObjectIfLinked();
    StartSoundStacked(0x150, &mPos);
    SetCurrentFunc(GetAdvanceKnockBackLightFromTryKnockBackLightSecond(), (s32) knockBackVector);
    return TRUE;
}

s32 StartKnockBackLightGrounded(SlotPlayer *object, s32 argument) {
    object->UnlinkObjectIfLinked();
    object->StartSoundStacked(0x150, &object->mPos);
    object->mContactFlags |= SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
    object->mVelocity.y = 0;
    object->SetCurrentFunc(SlotPlayer::GetAdvanceKnockBackLightFromStartKnockBackLightGrounded(), argument);
    return 0;
}

BOOL SlotPlayer::IsFreeOfPinnedStates() {
    if (func_ov010_02104368_inline(this, GetAdvanceNetOrPeaPlantMoveFromIsFreeOfPinnedStates()) == 0 &&
        func_ov010_02104368_inline(this, GetAdvanceNetOrPeaPlantWaitAnimationFromIsFreeOfPinnedStates()) == 0 &&
        func_ov010_02104368_inline(this, GetAdvanceNetAttackFromIsFreeOfPinnedStates()) == 0) {
        if (func_ov010_0210407c_inline(mIsContactRefreshEnabled, 1) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

void SlotPlayer::SetTargetPosAndFlag(Vector *point) {
    mUnk_778 |= 0x2000;
    mTargetPos.x = point->x;
    mTargetPos.y = point->y;
    mTargetPos.z = point->z;
}

void SlotPlayer::FlagSelfAndOtherSlotObject() {
    mUnk_780 |= 0x100;
    SlotPlayer *otherSlotObject;
    if (mOwnerSlot == 0) {
        otherSlotObject = GetObjectBySlot(1);
    } else {
        otherSlotObject = GetObjectBySlot(0);
    }
    otherSlotObject->mUnk_784 |= 4;
}

BOOL SlotPlayer::TryEnterGroundedState() {
    if (mMoveSpeed > 0 || (mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_LEFT_BOUND) == 0) {
        u32 contactFlags = mContactFlags;
        if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) == 0 &&
            (contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
            if (func_ov010_02104368_inline(this, GetAdvanceSlipFromTryEnterGroundedStateFirst()) == 0) {
                SetCurrentFunc(GetAdvanceSlipFromTryEnterGroundedStateSecond(), 0);
                return TRUE;
            }
        }
    }
    return FALSE;
}

void SlotPlayer::ApproachSlopeTilt() {
    s16 inputAngle = 0;
    mVelocity.z = 0;
    if (mMainTileContact.mSlopeFollowActive != 0) {
        inputAngle = mMainTileContact.mSlopeAngle;
    }
    ApproachTargetAngleByDivisor(&mRotation.mAngleZ, 0, 10, 0x2000, 0x400);
    ApproachTargetAngleByDivisor(&mSlopeTiltAngle, inputAngle, 100, 0x2000, 0x800);
}

void SlotPlayer::StartDeathAtFixedDepthBelowView() {
    if ((mUnk_77c & 0x2000000) != 0) {
        return;
    }
    if (func_ov010_0210407c_inline(mKind, 7) != 0) {
        return;
    }
    if (IsBelowViewBottom((Vector *) &mViewBounds, mOwnerSlot) == 0) {
        return;
    }
    if (IsDeathStarted(mOwnerSlot) != 0) {
        return;
    }
    SetActionFunc(GetAdvanceDeathAtFixedDepthFromStartDeathAtFixedDepthBelowView(), 0);
}

void SlotPlayer::RemoveLifeAndStartAction() {
    if (func_ov010_021041e8_inline(gLinkSessionKind) != 0) {
        if ((mUnk_784 & 4) != 0) {
            return;
        }
        if (RemoveLifeOnce() == 0) {
            return;
        }
        UnlinkObjectIfLinked();
        SetActionFunc(GetAdvancePlaceAtEntranceFromRemoveLifeAndStartActionInLinkSession(), 1);
    } else {
        if (RemoveLifeOnce() == 0) {
            return;
        }
        UnlinkObjectIfLinked();
        SetActionFunc(GetAdvancePlaceAtEntranceFromRemoveLifeAndStartActionNoLinkSession(), 1);
    }
}

void SlotPlayer::FlagTinyOutsideWater() {
    if (func_ov010_0210407c_inline(mPower, SLOT_PLAYER_STATE_POWER_TINY) != 0) {
        if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) == 0) {
            mUnk_780 |= 0x400000;
        }
    }
}

void SlotPlayer::RefreshSurfaceFlags() {
    if (func_ov010_0210407c_inline(mPower, SLOT_PLAYER_STATE_POWER_TINY) == 0) {
        mUnk_780 &= ~0x400000;
    }
    if (IsInFlaggedTileOrBelowLimit(mPos.x, mPos.y, &mSurfacePosY, -1) != 0) {
        mContactFlags |= 0x400000;
        if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) != 0) {
            mUnk_780 &= ~0x400000;
        }
        if ((mUnk_780 & 0x400000) != 0) {
            if (mVelocity.y < 0) {
                mPos.y = mSurfacePosY;
                mContactFlags |= SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
            }
        }
    }
    s32 posY = mPos.y;
    s32 centerPosY = posY + mCenterOffset.y;
    s32 undersideThirdPosY = posY + mUndersideBoundsThird;
    if (centerPosY <= mSurfacePosY) {
        mContactFlags |= SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y;
        if ((mPrevContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) == 0 &&
            mVelocity.y < -0x3000) {
            AcceptVelocityYUnlessGuided(-0x1000);
        }
    }
    if (undersideThirdPosY <= mSurfacePosY) {
        mSurfaceFlags |= SLOT_PLAYER_STATE_SURFACE_FLAG_UNDERSIDE_THIRD_UNDER_SURFACE_POS_Y;
    }
    if (mPos.y + mPowerRecord->mHeight <= mSurfacePosY) {
        mSurfaceFlags |= SLOT_PLAYER_STATE_SURFACE_FLAG_HEIGHT_UNDER_SURFACE_POS_Y;
    }
}

void SlotPlayer::ReduceMoveSpeedBySurfaceSpeed() {
    s32 speedReduction = mSurfaceSpeed;
    if (speedReduction < 0) {
        if (mMoveSpeed < 0) {
            mMoveSpeed -= speedReduction;
            if (mMoveSpeed > 0) {
                mMoveSpeed = 0;
            }
        }
    } else if (speedReduction > 0) {
        if (mMoveSpeed > 0) {
            mMoveSpeed -= speedReduction;
            if (mMoveSpeed < 0) {
                mMoveSpeed = 0;
            }
        }
    }
}

static inline BOOL func_ov010_021031b4_inline1(SlotPlayer *slotPlayer) {
    return slotPlayer->mIsContactRefreshEnabled == 1;
}

static inline BOOL IsGiantForContactFlags(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

static inline BOOL func_ov010_021031b4_inline3(SlotPlayer *slotPlayer, SlotPlayerFn compareFunc) {
    return slotPlayer->mCurrentFunc == compareFunc;
}

void SlotPlayer::RefreshContactFlags(BOOL checkCrushAndDepth) {
    SlotPlayer *slotPlayer = this;
    u32 tileContactBits;
    s32 bestTileType;
    s32 centerPosY;
    s8 ownerSlot;
    Vector *tileSurfaceVelocity;
    s32 firstSideTileType;
    s32 secondSideTileType;
    u32 undersideBits;
    ownerSlot = slotPlayer->mOwnerSlot;
    centerPosY = slotPlayer->mPos.y;
    centerPosY += slotPlayer->mCenterOffset.y;
    slotPlayer->mPrevContactFlags = slotPlayer->mContactFlags;
    slotPlayer->mPrevSurfaceFlags = slotPlayer->mSurfaceFlags;
    slotPlayer->mPrevTopTileValue = slotPlayer->mTopTileValue;
    slotPlayer->mContactFlags = 0;
    slotPlayer->mSurfaceFlags = 0;
    slotPlayer->mSurfaceVelocity.x = 0;
    slotPlayer->mSurfaceVelocity.y = 0;
    slotPlayer->mSurfaceVelocity.z = 0;
    slotPlayer->mSurfaceSpeed = 0;
    slotPlayer->ClampPosXToBounds();
    if (func_ov010_021031b4_inline1(slotPlayer)) {
        tileContactBits = slotPlayer->mMainTileContact.RefreshPlayerContacts(slotPlayer);
        bestTileType = slotPlayer->mMainTileContact.GetBestTileType();
        firstSideTileType = slotPlayer->mMainTileContact.GetSideTileType(0);
        secondSideTileType = slotPlayer->mMainTileContact.GetSideTileType(1);
        tileSurfaceVelocity = &slotPlayer->mMainTileContact.mSurfaceVelocity;
        undersideBits = tileContactBits & TILE_CONTACT_UNDERSIDE_MASK;
        slotPlayer->mTopTileValue = slotPlayer->mMainTileContact.mTopTileValue;
        if (undersideBits != 0) {
            slotPlayer->mContactFlags |= SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED;
            if ((tileContactBits & 0x100000) != 0) {
                slotPlayer->mSurfaceFlags |= 0x1000;
            }
        }
        slotPlayer->RefreshSurfaceFlags();
        if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
            Vector emitterPos;
            Vec3 *nodeTranslation = &slotPlayer->mCharacterModel.mNodeMatrices[4].mRows[3];
            emitterPos.x = nodeTranslation->x;
            emitterPos.y = nodeTranslation->y;
            emitterPos.z = nodeTranslation->z;
            if (IsGiantForContactFlags(slotPlayer)) {
                Vector nodeOffset(0x17000, -0x1000, 0);
                MtxFx43 nodeMatrix = slotPlayer->mCharacterModel.mNodeMatrices[4];
                nodeMatrix.mRows[3].z = 0;
                nodeMatrix.mRows[3].y = 0;
                nodeMatrix.mRows[3].x = 0;
                MTX_MultVec43(&nodeOffset, &nodeMatrix, &nodeOffset);
                nodeOffset.MultiplyInPlace(0x249);
                func_ov000_020a0aac_inline(emitterPos, nodeOffset);
                slotPlayer->mGiantContactEmitterHandle = KeepEmitterWithStopEmitExpireKeeper(
                    slotPlayer->mGiantContactEmitterHandle, 0x85, emitterPos.x, emitterPos.y, emitterPos.z, NULL);
            } else {
                emitterPos.z += 0x40000;
                KeepEmitter218At(emitterPos.x, emitterPos.y, emitterPos.z);
            }
        }
        slotPlayer->mPendingDamage = slotPlayer->mMainTileContact.mDamageFlags;
        slotPlayer->mPendingDamageKind = slotPlayer->mMainTileContact.mDamageKind;
        if ((slotPlayer->mContactFlags & 0x400000) != 0) {
            u8 ownerTableValue = gSurfaceInitValueBySlot[ownerSlot];
            if (ownerTableValue != 2) {
                if (ownerTableValue == 4) {
                    slotPlayer->mPendingDamage = 1;
                    slotPlayer->mPendingDamageKind = SLOT_PLAYER_PENDING_DAMAGE_KIND_DEATH_AFTER_POWER_CHANGE;
                }
            } else {
                slotPlayer->mPendingDamage = 1;
                slotPlayer->mPendingDamageKind = SLOT_PLAYER_PENDING_DAMAGE_KIND_DEATH_RISE_WITH_SOUND;
            }
        }
        if ((tileContactBits & 0x800000) != 0) {
            slotPlayer->mContactFlags |= 0x10000000;
        }
        if (undersideBits != 0) {
            slotPlayer->mUnk_780 |= 0x800;
            if (slotPlayer->mMainTileContact.GetUndersideTileType() == 0x6000) {
                slotPlayer->mContactFlags |= 0x40000;
            } else if (slotPlayer->mVelocity.y > 0) {
                if (!func_ov010_021031b4_inline3(slotPlayer, GetAdvanceNetOrPeaPlantMoveFromRefreshContactFlags()) &&
                    !func_ov010_021031b4_inline3(slotPlayer, GetAdvanceTreeOrRopeClimbFromRefreshContactFlags()) &&
                    (slotPlayer->mPrevContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) == 0) {
                    slotPlayer->StartSoundStacked(0x16b, &slotPlayer->mPos);
                }
            }
            if ((tileContactBits & 0x80000000) != 0) {
                slotPlayer->mSurfaceFlags = 4;
            }
        }
        switch (bestTileType) {
            case 0x3000:
                slotPlayer->mContactFlags |= 0x10000;
                break;
            case 0x7000:
                slotPlayer->mContactFlags |= 0x100000;
                slotPlayer->mEndCheckDelayTimer = 9;
                break;
            case 0x8000:
                slotPlayer->mContactFlags |= 0x200000;
                break;
            case 0xc000:
                slotPlayer->mSurfaceFlags |= 1;
                break;
        }
        if (IsTileKindAtFixedPos(slotPlayer->mPos.x, centerPosY, 0x3000) != 0) {
            slotPlayer->mContactFlags |= 0x20000;
        }
        if ((tileContactBits & 0x8000000) != 0) {
            slotPlayer->mContactFlags |= 0x80000;
        }
        if ((tileContactBits & 0x1000000) != 0) {
            slotPlayer->mContactFlags |= 0x2000000;
        }
        if (slotPlayer->mVelocity.y < 0) {
            if ((slotPlayer->mUnk_778 & 0x40) != 0 || (slotPlayer->mUnk_780 & 0x200000) != 0) {
                slotPlayer->mContactFlags |= 0x8001;
            }
        }
        if ((tileContactBits & TILE_CONTACT_TOP_MASK) != 0) {
            slotPlayer->mContactFlags |= SLOT_PLAYER_STATE_CONTACT_FLAG_TOP_CONTACT;
            slotPlayer->mContactSlopeAngle = slotPlayer->mMainTileContact.GetSlopeAngle(slotPlayer->mFacing);
            slotPlayer->mSlopeClass = slotPlayer->mMainTileContact.GetSlopeClass();
            if ((tileContactBits & 0x10000000) != 0) {
                slotPlayer->mSurfaceFlags |= 0x100;
            }
            if ((slotPlayer->mUnk_784 & 0x10) != 0) {
                slotPlayer->mSurfaceFlags |= 0x20;
            }
            if (slotPlayer->mVelocity.y <= 0) {
                slotPlayer->mContactFlags |= SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED;
                u32 *contactFlagsPtr = &slotPlayer->mContactFlags;
                switch (bestTileType) {
                    case 0x1000:
                        *contactFlagsPtr |= 0x4000;
                        break;
                    case 0x2000:
                        slotPlayer->mSurfaceFlags |= 0x20;
                        break;
                    case 0x9000:
                        *contactFlagsPtr |= 0x1000000;
                        break;
                    case 0xe000:
                        slotPlayer->mSurfaceFlags |= 0x40;
                        break;
                    case 0xf000:
                        slotPlayer->mSurfaceFlags |= 0x80;
                        break;
                }
                if ((tileContactBits & 0x1440) != 0) {
                    slotPlayer->mContactFlags |= 0x8000;
                }
                if ((tileContactBits & 0x800) != 0) {
                    slotPlayer->mContactFlags |= 0x800000;
                }
                if (slotPlayer->mPos.y > slotPlayer->mPrevPos.y) {
                    if ((tileContactBits & TILE_CONTACT_FLAG_SLOPE) == 0) {
                        slotPlayer->mContactFlags |= 0x1000;
                    }
                }
            }
            if (bestTileType == 0x4000 || bestTileType == 0x5000) {
                if (bestTileType == 0x5000) {
                    slotPlayer->mSurfaceFlags |= SLOT_PLAYER_STATE_SURFACE_FLAG_SPEED_POSITIVE_MOVE;
                } else {
                    slotPlayer->mSurfaceFlags |= SLOT_PLAYER_STATE_SURFACE_FLAG_SPEED_NEGATIVE_MOVE;
                }
                func_ov010_02105640_inline(slotPlayer->mSurfaceVelocity, tileSurfaceVelocity->x, tileSurfaceVelocity->y,
                                           tileSurfaceVelocity->z);
                slotPlayer->mSurfaceSpeed = tileSurfaceVelocity->x;
            }
            if (slotPlayer->mMainLineAttachment.GetLineOrFoundLine() != NULL) {
                WorldObject *lineObject = slotPlayer->mMainLineAttachment.GetLineOrFoundLine()->mOwner;
                if (lineObject != NULL && lineObject->mKindNumber == PROCESS_KIND_RIDER_STARTED_QUAD) {
                    slotPlayer->mSurfaceSpeed =
                        slotPlayer->mMainLineAttachment.GetLineOrFoundLine()->mOwner->mMoveDelta.x;
                }
            }
            if ((slotPlayer->mPrevContactFlags & 0x8001) == 0 &&
                (slotPlayer->mPrevSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_SPEED_MASK) == 0) {
                if ((slotPlayer->mContactFlags & 0x8000) != 0) {
                    slotPlayer->ReduceMoveSpeedBySurfaceSpeed();
                } else if ((slotPlayer->mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_SPEED_MASK) != 0 &&
                           (slotPlayer->mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) == 0) {
                    slotPlayer->ReduceMoveSpeedBySurfaceSpeed();
                }
            }
            if (slotPlayer->mSurfaceSpeed > 0x2000) {
                slotPlayer->mSurfaceSpeed = 0x2000;
            } else if (slotPlayer->mSurfaceSpeed < -0x2000) {
                slotPlayer->mSurfaceSpeed = -0x2000;
            }
        } else {
            if (GetTileBitsAlongDirection(slotPlayer->mPos.x, slotPlayer->mPos.y, 0x10000, 0) != 0) {
                slotPlayer->mContactFlags |= SLOT_PLAYER_STATE_CONTACT_FLAG_TOP_CONTACT;
            }
        }
        if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
            if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
                if ((gCourseSetupFlags & 8) == 0) {
                    slotPlayer->AcceptVelocityYUnlessGuided(-0x2000);
                }
            } else if ((slotPlayer->mContactFlags & 0x40000) != 0) {
                slotPlayer->AcceptVelocityYUnlessGuided(0);
            } else if (bestTileType == 0x3000) {
                if ((slotPlayer->mUnk_780 & 0x200000) != 0) {
                    slotPlayer->AcceptVelocityYUnlessGuided(0);
                    slotPlayer->mSurfaceVelocity.x = 0;
                    slotPlayer->mSurfaceVelocity.y = 0;
                    slotPlayer->mSurfaceVelocity.z = 0;
                } else {
                    if ((slotPlayer->mPrevContactFlags & 0x30000) == 0 && slotPlayer->mVelocity.y < 0) {
                        slotPlayer->CreateSingleEmitterAtBody();
                    }
                    slotPlayer->AcceptVelocityYUnlessGuided(0);
                    func_ov010_02105640_inline(slotPlayer->mSurfaceVelocity, tileSurfaceVelocity->x,
                                               tileSurfaceVelocity->y, tileSurfaceVelocity->z);
                }
            } else if (slotPlayer->mMainTileContact.GetSlopeContactBit() != 0 || (slotPlayer->mUnk_77c & 0x10) != 0 ||
                       (slotPlayer->mUnk_780 & 0x200000) != 0) {
                slotPlayer->AcceptVelocityYUnlessGuided(0);
            } else if ((slotPlayer->mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) != 0) {
                slotPlayer->AcceptVelocityYUnlessGuided(-0x2800);
            } else {
                slotPlayer->AcceptVelocityYUnlessGuided(-0x2000);
            }
        }
        if ((tileContactBits & 0x20000000) != 0) {
            slotPlayer->mContactFlags |= 0x4000000;
        }
        if ((tileContactBits & 0x200000) != 0) {
            slotPlayer->mContactFlags |= 0x80000000;
        }
        if ((tileContactBits & 8) != 0 || (slotPlayer->mUnk_778 & PLAYER_FLAG_ADDED_X_POSITIVE) != 0) {
            slotPlayer->mContactFlags |= SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_X_BLOCKED;
        }
        if ((tileContactBits & 4) != 0 || (slotPlayer->mUnk_778 & PLAYER_FLAG_ADDED_X_NEGATIVE) != 0) {
            slotPlayer->mContactFlags |= SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_X_BLOCKED;
        }
        if ((slotPlayer->mUnk_778 & PLAYER_FLAG_ADDED_X_POSITIVE) != 0 ||
            (slotPlayer->mUnk_778 & PLAYER_FLAG_ADDED_X_NEGATIVE) != 0) {
            slotPlayer->mWallContactFrames = 0x3c;
        }
        if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_X_BLOCKED_MASK) != 0) {
            if (slotPlayer->mVelocity.x < 0) {
                if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_X_BLOCKED) != 0) {
                    slotPlayer->mContactFlags |= SLOT_PLAYER_STATE_CONTACT_FLAG_X_MOTION_BLOCKED;
                }
            } else if (slotPlayer->mVelocity.x > 0) {
                if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_X_BLOCKED) != 0) {
                    slotPlayer->mContactFlags |= SLOT_PLAYER_STATE_CONTACT_FLAG_X_MOTION_BLOCKED;
                }
            } else if ((tileContactBits & gTileContactMaskByFacing[slotPlayer->mFacing]) != 0) {
                slotPlayer->mContactFlags |= SLOT_PLAYER_STATE_CONTACT_FLAG_X_MOTION_BLOCKED;
            }
        }
        if (firstSideTileType == 0x7000) {
            slotPlayer->mContactFlags |= 0x40000000;
        }
        if (secondSideTileType == 0x7000) {
            slotPlayer->mContactFlags |= 0x20000000;
        }
        if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) != 0 &&
            slotPlayer->mVelocity.y > 0) {
            slotPlayer->AcceptVelocityYUnlessGuided(0);
            slotPlayer->mNoGravityTimer = 0;
        }
        if ((slotPlayer->mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) == 0 && (slotPlayer->mUnk_778 & 0x60000) == 0) {
            if (slotPlayer->mMoveSpeed < 0 &&
                (slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_X_BLOCKED) != 0) {
                slotPlayer->mMoveSpeed = 0;
                slotPlayer->mTargetSpeed = 0;
            } else if (slotPlayer->mMoveSpeed > 0 &&
                       (slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_X_BLOCKED) != 0) {
                slotPlayer->mMoveSpeed = 0;
                slotPlayer->mTargetSpeed = 0;
            }
        }
        if (slotPlayer->mPendingDamage != 0) {
            slotPlayer->mWallJumpLeftTimer = 0;
            slotPlayer->mWallJumpRightTimer = 0;
        } else {
            u32 tileSideBits = slotPlayer->mMainTileContact.mContactFlags & 0x30;
            if ((slotPlayer->mContactFlags & 0x20000000) != 0) {
                slotPlayer->mWallJumpLeftTimer = 0;
            } else if ((tileSideBits & 0x20) != 0) {
                slotPlayer->mContactFlags |= SLOT_PLAYER_STATE_CONTACT_FLAG_TILE_SIDE_LEFT;
                if (slotPlayer->IsLeftKeyDown() != 0) {
                    if (slotPlayer->mVelocity.y < 0) {
                        slotPlayer->mWallJumpLeftTimer = 0x10;
                    }
                }
            } else if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) != 0) {
                slotPlayer->mWallJumpLeftTimer = 0;
            }
            if ((slotPlayer->mContactFlags & 0x40000000) != 0) {
                slotPlayer->mWallJumpRightTimer = 0;
            } else if ((tileSideBits & 0x10) != 0) {
                slotPlayer->mContactFlags |= SLOT_PLAYER_STATE_CONTACT_FLAG_TILE_SIDE_RIGHT;
                if (slotPlayer->IsRightKeyDown() != 0) {
                    if (slotPlayer->mVelocity.y < 0) {
                        slotPlayer->mWallJumpRightTimer = 0x10;
                    }
                }
            } else if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) != 0) {
                slotPlayer->mWallJumpLeftTimer = 0;
            }
        }
        if ((slotPlayer->mMainTileContact.mContactFlags & 0x10000) != 0) {
            slotPlayer->mContactFlags |= 0x40;
        }
        if ((slotPlayer->mMainTileContact.mContactFlags & 0x20000) != 0) {
            slotPlayer->mContactFlags |= 0x80;
        }
        if ((slotPlayer->mMainTileContact.mContactFlags & 0x40000) != 0) {
            slotPlayer->mContactFlags |= 0x100;
        }
        if ((slotPlayer->mMainTileContact.mContactFlags & 0x80000) != 0) {
            slotPlayer->mContactFlags |= 0x200;
        }
        if (GetTileBitsAtWrappedPos(slotPlayer->mPos.x, slotPlayer->mPos.y + slotPlayer->mBodyBoundsFirst, 0x4000000) !=
            0) {
            slotPlayer->mSurfaceFlags = SLOT_PLAYER_STATE_SURFACE_FLAG_BODY_BOUNDS_FIRST_TILE;
        }
        if (GetTileBitsAtWrappedPos(slotPlayer->mPos.x, slotPlayer->mPos.y + slotPlayer->mBodyBoundsSecond,
                                    0x4000000) != 0) {
            slotPlayer->mSurfaceFlags = SLOT_PLAYER_STATE_SURFACE_FLAG_BODY_BOUNDS_SECOND_TILE;
        }
    }
    Vector tileTopPos;
    if (TryFindTileTopBelow(slotPlayer->mPos, &tileTopPos) != 0) {
        slotPlayer->mContactFlags |= 0x2000;
    }
    if (gPathScrollNextPointIndex[ownerSlot] != 0) {
        s32 pathOffset = gTileMapView->GetPathOffsetHorizontal(ownerSlot);
        if (pathOffset < 0) {
            if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_X_BLOCKED) != 0) {
                if (slotPlayer->mPos.x > gRightScrollBounds[ownerSlot]) {
                    slotPlayer->mPendingDamage = 1;
                    slotPlayer->mPendingDamageKind = SLOT_PLAYER_PENDING_DAMAGE_KIND_DEATH_UNLESS_GIANT;
                }
            }
        } else if (pathOffset > 0) {
            if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_X_BLOCKED) != 0) {
                if (slotPlayer->mPos.x < gLeftScrollBounds[ownerSlot]) {
                    slotPlayer->mPendingDamage = 1;
                    slotPlayer->mPendingDamageKind = SLOT_PLAYER_PENDING_DAMAGE_KIND_DEATH_UNLESS_GIANT;
                }
            }
        }
    }
    if (checkCrushAndDepth != 0) {
        slotPlayer->StartDeathAtFixedDepthBelowView();
    }
    if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0 ||
        (slotPlayer->mUnk_778 & PLAYER_FLAG_ON_NET_OR_PEA_PLANT) != 0 ||
        func_ov010_021031b4_inline3(slotPlayer, GetAdvanceMonkeyFromRefreshContactFlags())) {
        slotPlayer->mStompChainCount = 0;
        slotPlayer->mStompJumpKind = 0;
        slotPlayer->mUnk_778 &= ~PLAYER_FLAG_FAST_RISE;
        slotPlayer->mUnk_780 &= ~0x40000;
        slotPlayer->mUnk_77c &= ~0xc0000000;
    } else {
        slotPlayer->mUnk_778 |= 0x100000;
    }
    if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        gNegativeYBlockedLatch[ownerSlot] = 1;
        if (slotPlayer->mSlopeClass != 0 ||
            (slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_X_BLOCKED_MASK) != 0 ||
            func_ov010_021031b4_inline3(slotPlayer, GetAdvanceSquatFromRefreshContactFlags())) {
            slotPlayer->mGroundContactTimer = 0;
        } else {
            slotPlayer->mGroundContactTimer = 4;
        }
    } else {
        if ((slotPlayer->mContactFlags & SLOT_PLAYER_STATE_CONTACT_X_BLOCKED_MASK) != 0 ||
            slotPlayer->mVelocity.y > 0) {
            slotPlayer->mGroundContactTimer = 0;
        }
        if (DecrementWordUnlessZero(&slotPlayer->mGroundContactTimer) != 0) {
            if (slotPlayer->mVelocity.y < 0) {
                slotPlayer->mVelocity.y = 0;
            }
        }
    }
    slotPlayer->mMoveFromPrevPos.x = slotPlayer->mPos.x - slotPlayer->mPrevPos.x;
    slotPlayer->mMoveFromPrevPos.y = slotPlayer->mPos.y - slotPlayer->mPrevPos.y;
    slotPlayer->mMoveFromPrevPos.z = slotPlayer->mPos.z - slotPlayer->mPrevPos.z;
    if (checkCrushAndDepth != 0) {
        if ((slotPlayer->mMoverPushedSideBits & SLOT_PLAYER_MOVER_PUSHED_SIDE_CEILING) != 0) {
            if (slotPlayer->TryTakeCrushDamageAtCeiling() != 0) {
                return;
            }
        }
        if ((slotPlayer->mMoverPushedSideBits & SLOT_PLAYER_MOVER_PUSHED_SIDE_GROUND) != 0) {
            if (slotPlayer->TryTakeCrushDamageOnGround() != 0) {
                return;
            }
        }
        if ((slotPlayer->mMoverPushedSideBits & SLOT_PLAYER_MOVER_PUSHED_SIDE_LEFT_WALL) != 0) {
            if (slotPlayer->TryTakeCrushDamageAtLeftWall() != 0) {
                return;
            }
        }
        if ((slotPlayer->mMoverPushedSideBits & SLOT_PLAYER_MOVER_PUSHED_SIDE_RIGHT_WALL) != 0) {
            slotPlayer->TryTakeCrushDamageAtRightWall();
        }
    }
}

static inline BOOL func_ov010_02102108_inline(s32 value, s32 expected) {
    return value == expected;
}

static inline BOOL func_ov010_02102354_inline(s32 value) {
    return value != 0;
}

static inline BOOL func_ov010_02102534_inline1(SlotPlayer *slotPlayer) {
    return slotPlayer->mLinkedObject != 0;
}

static inline s8 func_ov010_02102534_inline2(SlotPlayer *slotPlayer) {
    return slotPlayer->mPowerChangeState != 0;
}

static inline BOOL func_ov010_02102534_inline3(SlotPlayer *slotPlayer, SlotPlayerFn compareFunc) {
    return slotPlayer->mCurrentFunc == compareFunc;
}

static inline BOOL func_ov010_02102aec_inline(SlotPlayer *slotPlayer, SlotPlayerFn compareFunc) {
    return slotPlayer->mActionFunc == compareFunc;
}

static inline s32 func_ov010_02103074_inline(s32 value) {
    if (value < 0) {
        value = -value;
    }
    return value;
}

static inline BOOL func_ov010_02102c54_inline(SlotPlayer *slotPlayer) {
    return slotPlayer->mInvulnerableTimer != 0 || slotPlayer->mSecondInvulnerableTimer != 0;
}

void SlotPlayer::RefreshSlopeFollowAndContactFlags(s32 allowFollow) {
    u8 movesLeft = mMoveSpeed < 0;
    u8 followSlope;
    if (allowFollow != 0 && (mUnk_77c & 4) != 0 &&
        func_ov010_02102534_inline3(this, GetAdvanceGroundMoveFromRefreshSlopeFollowAndContactFlags()) &&
        func_ov010_02103074_inline(mMoveSpeed) >= mPowerRecord->mNoRunSpeed && !func_ov010_02102534_inline1(this)) {
        followSlope = 1;
    } else {
        followSlope = 0;
        if (mSlopeTiltAngle != 0 && mMainTileContact.mSlopeFollowActive != 0 && IsDeathStarted(mOwnerSlot) == 0) {
            SetCurrentFunc(GetAdvanceSlopeRotation(), followSlope);
        }
    }
    mMainTileContact.SetSlopeFollowAndDirection(followSlope, movesLeft);
    RefreshContactFlags(TRUE);
}

void SlotPlayer::AdvanceMovement() {
    if ((mUnk_780 & 0x10) != 0) {
        return;
    }
    mLineRider.AdvanceLastLineTimer();
    mMainTileContact.mUnk_a8 &= ~1;
    UpdateGravity();
    UpdateTargetVerticalSpeed();
    u32 movementFlags = mUnk_778;
    if ((movementFlags & 0x800) != 0) {
        UpdateTargetSpeedToMaximum();
        SetAccelerationFromTable();
        AdvanceVelocityAlongAngle();
        ApproachSlopeTilt();
        AdvancePosByVelocity();
    } else if ((movementFlags & PLAYER_FLAG_ON_NET_OR_PEA_PLANT) != 0) {
        ApproachSpeedAndVelocityY();
        AdvancePosByVelocity();
        mMainTileContact.mUnk_a8 |= 1;
    } else {
        UpdateTargetSpeed();
        UpdateAcceleration();
        ApproachSlopeTilt();
        AdvanceVelocity();
        if (!func_ov010_02102108_inline(mKind, SLOT_PLAYER_KIND_GUIDED)) {
            func_ov000_020a0aac_inline(mPos, mSurfaceVelocity);
        }
        if (!func_ov010_02102108_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT) && !func_ov010_02102534_inline1(this) &&
            (mUnk_77c & 0x40) != 0) {
            if (mLineRider.TryAttachToListedLine() != 0) {
                this->TryEnterAttachedState();
            }
        }
    }
    DecayExtraVelocity();
    RefreshSlopeFollowAndContactFlags(1);
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_TOP_CONTACT) != 0) {
        mWallJumpLeftTimer = 0;
        mWallJumpRightTimer = 0;
    }
    CreateEmittersOnSurfaceBitFlip();
    if ((mUnk_77c & 0x20000000) == 0) {
        u32 contactFlags = mContactFlags;
        if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0 &&
            (mPrevContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0) {
            if (func_ov010_02102108_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
                StartSoundStacked(0x15b, &mPos);
            } else if ((mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) == 0 && (contactFlags & 0x800000) != 0) {
                StartSoundStacked(1, &mPos);
            }
        }
    }
    UpdatePosZUnlessFlagged();
}

void SlotPlayer::EaseTowardPointAndFace(Vector *targetPos, s16 angleY, u8 facing) {
    s32 deltaX;
    s32 deltaY;
    s32 nodeOffsetY = mPos.y - mCharacterModel.mNodeMatrices[0].mRows[3].y;
    deltaX = targetPos->x - mPos.x;
    deltaY = targetPos->y + nodeOffsetY - mPos.y;
    ApproachTargetValueByFraction(&deltaX, 0, 0x800, 0x8000, 0x8000);
    ApproachTargetValueByFraction(&deltaY, 0, 0x800, 0x8000, 0x8000);
    mPos.x = targetPos->x + deltaX;
    mPos.y = deltaY + (targetPos->y + nodeOffsetY);
    mPos.z = targetPos->z;
    mVelocity.x = mPos.x - mPrevPos.x;
    mVelocity.y = mPos.y - mPrevPos.y;
    mVelocity.z = mPos.z - mPrevPos.z;
    mRotation.mAngleY = angleY;
    mFacing = facing;
    RefreshSlopeFollowAndContactFlags(0);
}

BOOL SlotPlayer::TryShrinkScaleY() {
    if (mScaleYState <= 1) {
        mScaleYState = SLOT_PLAYER_SCALE_Y_STATE_SHRINK;
        return TRUE;
    }
    return FALSE;
}

BOOL SlotPlayer::TryEnterInertAction(s32 actionArgument) {
    if (mPower != mRequestedPower || mPowerChangeState != 0) {
        return FALSE;
    }
    if (func_ov010_02102c54_inline(this) || func_ov010_02102108_inline(mKind, 4) || mActionsBlocked != 0 ||
        func_ov010_02102aec_inline(this, GetAdvancePlaceAtEntranceFromTryEnterInertAction())) {
        return FALSE;
    }
    StartBlockedWithAnimation(actionArgument);
    return TRUE;
}

BOOL SlotPlayer::TryForceSwim() {
    if (mActionsBlocked != 0 || (mUnk_780 & 0x208000) != 0) {
        return FALSE;
    }
    switch (mKind) {
        case SLOT_PLAYER_KIND_KNOCK_BACK_OR_E_SHOCK:
        case SLOT_PLAYER_KIND_DEATH:
        case SLOT_PLAYER_KIND_GUIDED:
        case SLOT_PLAYER_KIND_SHOOT_POSE_OR_APPROACH_TARGET:
            return FALSE;
    }
    s32 argument = 1;
    SetCurrentFunc(GetAdvanceSwimFromTryForceSwim(), (s32) &argument);
    return TRUE;
}

BOOL SlotPlayer::TryStartBlockedWithAnimation(s32 actionArgument) {
    SlotPlayer *slotPlayer = this;
    if (slotPlayer->mPower != slotPlayer->mRequestedPower || slotPlayer->mPowerChangeState != 0) {
        return FALSE;
    }
    if (func_ov010_02102108_inline(slotPlayer->mKind, 4) || slotPlayer->mActionsBlocked != 0 ||
        func_ov010_02102aec_inline(slotPlayer, GetAdvancePlaceAtEntranceFromTryStartBlockedWithAnimation())) {
        return FALSE;
    }
    slotPlayer->StartBlockedWithAnimation(actionArgument);
    return TRUE;
}

BOOL SlotPlayer::EnterDefaultAction() {
    EnterDefaultActionUnlessAlready();
    return TRUE;
}

void SlotPlayer::SetFactorAnglesAndPosition(s32 drawScaleFactor, Rotation *rotation, Vector *pos) {
    mDrawScaleFactor = drawScaleFactor;
    mMoveRotation.mAngleX = rotation->mAngleX;
    mMoveRotation.mAngleY = rotation->mAngleY;
    mMoveRotation.mAngleZ = rotation->mAngleZ;
    mRotation.mAngleX = rotation->mAngleX;
    mRotation.mAngleY = rotation->mAngleY;
    mRotation.mAngleZ = rotation->mAngleZ;
    mPos.x = pos->x;
    mPos.y = pos->y;
    mPos.z = pos->z;
}

BOOL SlotPlayer::RequestStopAndFaceToward(s32 facePosX) {
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        mMoveSpeed = 0;
        mTargetSpeed = 0;
    } else {
        mMoveSpeed = 0;
        mTargetSpeed = 0;
        if (mVelocity.y > 0) {
            mVelocity.y = 0;
        }
    }
    mUnk_77c |= 0x80;
    mUnk_77c |= 0x100;
    if ((mUnk_77c & 0x200) != 0) {
        if (mPos.x > facePosX) {
            mFacing = FACING_LEFT;
        } else {
            mFacing = FACING_RIGHT;
        }
        StartStoppedFacing();
        return TRUE;
    }
    return FALSE;
}

BOOL SlotPlayer::RequestStop() {
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        mMoveSpeed = 0;
        mTargetSpeed = 0;
    } else {
        mMoveSpeed = 0;
        mTargetSpeed = 0;
        if (mVelocity.y > 0) {
            mVelocity.y = 0;
        }
    }
    mUnk_77c |= 0x80;
    mUnk_77c |= 0x100;
    if ((mUnk_77c & 0x200) == 0) {
        return FALSE;
    }
    StartStoppedAnimation();
    return TRUE;
}

void SlotPlayer::StartApproachPoint(s32 b) {
    if (b == 0) {
        StartApproachPointAction();
    }
}

void SlotPlayer::SetApproachPoint(s32 posX, s32 posY, s32 posZ) {
    mApproachPoint.mPos.x = posX;
    mApproachPoint.mPos.y = posY;
    mApproachPoint.mPos.z = posZ;
}

Vector SlotPlayer::GetAttachPosition() {
    Vec3 *secondNodeTranslation = &mCharacterModel.mNodeMatrices[1].mRows[3];
    Vec3 *firstNodeTranslation = &mCharacterModel.mNodeMatrices[0].mRows[3];
    Vector secondNodePos(*secondNodeTranslation);
    Vector firstNodePos(*firstNodeTranslation);
    if (func_ov010_02102534_inline1(this)) {
        switch (mAnimationIndex) {
            case PLAYER_ANIMATION_WALK:
            case PLAYER_ANIMATION_RUN:
            case PLAYER_ANIMATION_B_DASH:
            case PLAYER_ANIMATION_B_DASH_TWO:
            case PLAYER_ANIMATION_JUMP:
            case PLAYER_ANIMATION_JUMP_TWO:
            case PLAYER_ANIMATION_JUMPED:
            case PLAYER_ANIMATION_STOOP:
            case PLAYER_ANIMATION_CARRY_WAIT:
            case PLAYER_ANIMATION_CARRY_WALK:
            case 56:
            case PLAYER_ANIMATION_PADDLE_CARRY:
            case PLAYER_ANIMATION_SWIM_THROW: {
                Vector halfDelta((secondNodePos.x - firstNodePos.x) >> 1, (secondNodePos.y - firstNodePos.y) >> 1,
                                 (secondNodePos.z - firstNodePos.z) >> 1);
                return Vector(firstNodePos.x + halfDelta.x, firstNodePos.y + halfDelta.y, firstNodePos.z + halfDelta.z);
            }
        }
    }
    return Vector(firstNodePos.x, firstNodePos.y, firstNodePos.z);
}

void SlotPlayer::StartStopInPlaceAction() {
    s32 funcArgument = 0;
    SetCurrentFunc(GetAdvanceGroundMoveFromStartStopInPlaceAction(), (s32) &funcArgument);
    SetActionFunc(GetAdvanceStopThenEntranceOrEndLevel(), 0);
}

void SlotPlayer::StartApproachTargetPosAndColor(Vector *targetPos) {
    mTargetPos.x = targetPos->x;
    mTargetPos.y = targetPos->y;
    mTargetPos.z = targetPos->z;
    SetActionFunc(GetAdvanceEnterDoorFromStartApproachTargetPosAndColor(), 0);
}

void SlotPlayer::SetDrivenPosXAndAnglePerCall(s32 drivenPosX, s16 drivenAnglePerCall) {
    mUnk_77c |= 0x4000;
    mDrivenPosX = drivenPosX;
    mDrivenAnglePerCall = drivenAnglePerCall;
}

BOOL SlotPlayer::IsUpKeyDownInGroundMove() {
    if (!func_ov010_02102534_inline1(this) && !func_ov010_02102534_inline2(this) &&
        func_ov010_02102534_inline3(this, GetAdvanceGroundMoveFromIsUpKeyDownInGroundMove())) {
        if (IsUpKeyDown() != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SlotPlayer::IsFreeForApproach() {
    if (func_ov010_02102108_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
        return FALSE;
    }
    if (mDefaultActionTimer != 0) {
        return FALSE;
    }
    if ((mUnk_780 & 0x200000) != 0) {
        return FALSE;
    }
    if (func_ov010_02102534_inline1(this)) {
        return FALSE;
    }
    if (func_ov010_02102534_inline2(this)) {
        return FALSE;
    }
    if (!func_ov010_02102534_inline3(this, GetAdvanceGroundPoundFromIsFreeForApproach())) {
        if ((mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) != 0) {
            return FALSE;
        }
    }
    return !func_ov010_02102534_inline3(this, GetAdvanceSquatFromIsFreeForApproach());
}

BOOL SlotPlayer::TryClaimForApproach() {
    if (IsFreeForApproach() != 0) {
        mUnk_77c |= 0x100000;
        if (IsDownKeyDownForApproachWrapper() != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

void SlotPlayer::StartApproachTargetPosAndFlag(Vector *targetPos) {
    mTargetPos.x = targetPos->x;
    mTargetPos.y = targetPos->y;
    mTargetPos.z = targetPos->z;
    mGuidedByObjectState.mAnchorPos.x = targetPos->x;
    mGuidedByObjectState.mAnchorPos.y = targetPos->y;
    mGuidedByObjectState.mAnchorPos.z = targetPos->z;
    SetCurrentFunc(GetAdvanceApproachTargetPosAndFlag(), 0);
}

void SlotPlayer::StartApproachTargetPosVerticalOnly(Vector *targetPos) {
    mTargetPos.x = targetPos->x;
    mTargetPos.y = targetPos->y;
    mTargetPos.z = targetPos->z;
    mGuidedByObjectState.mAnchorPos.x = targetPos->x;
    mGuidedByObjectState.mAnchorPos.y = targetPos->y;
    mGuidedByObjectState.mAnchorPos.z = targetPos->z;
    SetCurrentFunc(GetAdvanceApproachTargetVerticalOnly(), 0);
}

void SlotPlayer::StartApproachTargetPosBelow(Vector *targetPos) {
    s32 targetZ = targetPos->z;
    s32 targetY = targetPos->y - 0x20000;
    s32 targetX = targetPos->x;
    mTargetPos.x = targetX;
    mTargetPos.y = targetY;
    mTargetPos.z = targetZ;
    mPipeEntranceResult = 0;
    SetActionFunc(GetAdvanceEnterPipeDownFromStartApproachTargetPosBelow(), 0);
}

BOOL SlotPlayer::func_v63() {
    if (!func_ov010_02102108_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT) &&
        !func_ov010_02102354_inline(gInvincibleTimers[mOwnerSlot])) {
        if (this->func_v64() != 0) {
            SetColorTimer(mOwnerSlot, 0);
            gInvincibleTimers[mOwnerSlot] = 0;
            UnlinkObjectIfLinked();
            SetCurrentFunc(GetAdvanceEShockThenTiny(), 0);
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SlotPlayer::TryEnterCapturedState() {
    if (mActionsBlocked == 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        UnlinkObjectIfLinked();
        SetCurrentFunc(GetAdvanceEShockUntilFlagClear(), 0);
        return TRUE;
    }
    return FALSE;
}

void SlotPlayer::RefreshSpeedTables(u8 speedTableIndex) {
    mSpeedTableIndex = speedTableIndex;
    s32 accelerationTableIndex;
    if (func_ov010_02102108_inline(mPower, SLOT_PLAYER_STATE_POWER_TINY)) {
        accelerationTableIndex = 1;
    } else {
        accelerationTableIndex = mSpeedTableIndex;
    }
    mVerticalAccelerationTable = gVerticalAccelerationTables[accelerationTableIndex];
    mVerticalTargetTable = gVerticalTargetTables[mSpeedTableIndex];
}

BOOL SlotPlayer::TryEnterStruggleState() {
    if (mActionsBlocked != 0) {
        return FALSE;
    }
    UnlinkObjectIfLinked();
    SetCurrentFunc(GetAdvanceBuriedFromTryEnterStruggleState(), 0);
    return TRUE;
}

BOOL SlotPlayer::TrySwitchPowerAtOnce(s32 power) {
    if (func_ov010_02102108_inline(mKind, SLOT_PLAYER_KIND_DEATH) || mRequestedPower == power ||
        mPower == SLOT_PLAYER_STATE_POWER_GIANT) {
        return FALSE;
    }
    mRequestedPower = power;
    if (mPower == power) {
        return FALSE;
    }
    SwitchPowerAtOnce(power);
    return TRUE;
}

Vector SlotPlayer::GetPositionWithHeightOffset() {
    return Vector(mPos.x, mPos.y + mUndersideBoundsThird, mPos.z);
}

void SlotPlayer::StartEmitterTimer() {
    s32 isGiantCopy;
    s32 isGiant;
    u32 nextIndex;
    isGiant = func_ov010_02102108_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT);
    isGiantCopy = isGiant;
    if (isGiantCopy) {
        return;
    }
    s32 smallestIndex = 0;
    s32 index = 0;
    s16 smallestTimer = mEmitterTimers[0];
    do {
        s16 timer = mEmitterTimers[index];
        if (timer == 0) {
            mEmitterTimers[index] = 30;
            return;
        }
        nextIndex = index;
        if (smallestTimer > timer) {
            smallestIndex = index;
            smallestTimer = timer;
        }
        nextIndex += 1;
        index = nextIndex;
    } while (index < 3);
    mEmitterTimers[smallestIndex] = 30;
}

BOOL SlotPlayer::TryResistCrush() {
    if (func_ov010_02102108_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
        ClearColorTimerAndResetColors();
        return TRUE;
    }
    return FALSE;
}

void SlotPlayer::ClearColorTimerAndResetColors() {
    gColorTimers[mOwnerSlot] = 0;
    if (mOwnerSlot == gCurrentSlot) {
        if (gInvincibleTimers[mOwnerSlot] <= 0x3c) {
            ClearOwnSoundRequest();
            s32 materialDiffuse = gMaterialDiffuse;
            mDiffuseColor.mChannels[0] = (materialDiffuse & 0x1f) << 8;
            mDiffuseColor.mChannels[1] = ((materialDiffuse & 0x3e0) >> 5) << 8;
            mDiffuseColor.mChannels[2] = ((materialDiffuse & 0x7c00) >> 10) << 8;
            mDiffuseColor.mTargetChannels[0] = -1;
            mDiffuseColor.mTargetChannels[1] = -1;
            mDiffuseColor.mTargetChannels[2] = -1;
            s32 materialAmbient = gMaterialAmbient;
            mAmbientColor.mChannels[0] = (materialAmbient & 0x1f) << 8;
            mAmbientColor.mChannels[1] = ((materialAmbient & 0x3e0) >> 5) << 8;
            mAmbientColor.mChannels[2] = ((materialAmbient & 0x7c00) >> 10) << 8;
            mAmbientColor.mTargetChannels[0] = -1;
            mAmbientColor.mTargetChannels[1] = -1;
            mAmbientColor.mTargetChannels[2] = -1;
        } else {
            RequestSoundForCurrentSlot(2);
        }
    }
}

BOOL SlotPlayer::TryResistCrushAtCeiling() {
    if (mPowerChangeState == 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) != 0 &&
        (mSurfaceFlags & 0x1000) == 0) {
        return TryResistCrush();
    }
    return FALSE;
}

BOOL SlotPlayer::TryTakeCrushDamageAtCeiling() {
    if (TryResistCrushAtCeiling() != 0) {
        return TRUE;
    }
    if (mPowerChangeState == 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) != 0 &&
        (mSurfaceFlags & 0x1000) == 0) {
        return TryStartDamageReaction(NULL, 0, 0x4000, 0);
    }
    return FALSE;
}

BOOL SlotPlayer::TryResistCrushOnGround() {
    if (mPowerChangeState == 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        return TryResistCrush();
    }
    return FALSE;
}

BOOL SlotPlayer::TryTakeCrushDamageOnGround() {
    if (TryResistCrushOnGround() != 0) {
        return TRUE;
    }
    if (mPowerChangeState == 0) {
        if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0) {
            return TRUE;
        }
        return TryStartDamageReaction(NULL, 0, 0x4000, 0);
    }
    return FALSE;
}

BOOL SlotPlayer::TryResistCrushAtLeftWall() {
    if (mPowerChangeState == 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_X_BLOCKED) != 0) {
        return TryResistCrush();
    }
    return FALSE;
}

BOOL SlotPlayer::TryTakeCrushDamageAtLeftWall() {
    if (TryResistCrushAtLeftWall() != 0) {
        return TRUE;
    }
    if (mPowerChangeState == 0) {
        if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_X_BLOCKED) != 0) {
            if (TryStartDamageReaction(NULL, 0, 0, 5) != 0) {
                return TRUE;
            }
        }
        if (mPos.x <= gSlotLeftBounds[mOwnerSlot]) {
            return TryStartDamageReaction(NULL, 0, 0, 5);
        }
    }
    return FALSE;
}

BOOL SlotPlayer::TryResistCrushAtRightWall() {
    if (mPowerChangeState == 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_X_BLOCKED) != 0) {
        return TryResistCrush();
    }
    return FALSE;
}

BOOL SlotPlayer::TryTakeCrushDamageAtRightWall() {
    if (TryResistCrushAtRightWall() != 0) {
        return TRUE;
    }
    if (mPowerChangeState == 0) {
        if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_X_BLOCKED) != 0) {
            if (TryStartDamageReaction(NULL, 0, 0, 5) != 0) {
                return TRUE;
            }
        }
        if (mPos.x >= gSlotRightBounds[mOwnerSlot]) {
            return TryStartDamageReaction(NULL, 0, 0, 5);
        }
    }
    return FALSE;
}

static inline BOOL func_ov010_02100814_inline(s32 value, s32 expected) {
    return value == expected;
}

static inline BOOL func_ov010_021007b4_inline(SlotPlayer *slotPlayer, SlotPlayerFn compareFunc) {
    return slotPlayer->mCurrentFunc == compareFunc;
}

static inline BOOL func_ov010_02100fe0_inline(s32 value, s32 minimum) {
    return value >= minimum;
}

static inline BOOL func_ov010_02100b60_inline(SlotPlayer *slotPlayer) {
    return slotPlayer->mLinkedObject != 0;
}

BOOL SlotPlayer::TryApplyBlueShellSlideSpeed(s32 moveSpeed, s32 enableKindTwoBranch) {
    switch (GetBlueShellSlideKind(this)) {
        case 1:
            mMoveSpeed = moveSpeed;
            if (func_ov010_021007b4_inline(this, GetAdvanceBlueShellSlideFromTryApplyBlueShellSlideSpeedFirst()) != 0) {
                mTargetSpeed = mMoveSpeed < 0 ? -0x2c00 : 0x2c00;
            } else {
                SetCurrentFunc(GetAdvanceBlueShellSlideFromTryApplyBlueShellSlideSpeedSecond(), 0);
            }
            return TRUE;
        case 2:
            if (enableKindTwoBranch != 0) {
                RemoveCoinsCreateSecondPickupCoin(0, 0);
                mTargetSpeed = 0;
                mMoveSpeed = mMoveSpeed >> 1;
                if (func_ov010_021007b4_inline(this, GetAdvanceBlueShellSlideFromTryApplyBlueShellSlideSpeedThird()) ==
                    0) {
                    SetCurrentFunc(GetAdvanceBlueShellSlideFromTryApplyBlueShellSlideSpeedFourth(), 0);
                }
                return TRUE;
            }
            break;
    }
    return FALSE;
}

void SlotPlayer::StartFirstApplicableHandler() {
    u8 handlerKind = mKind;
    if (func_ov010_02100814_inline(handlerKind, SLOT_PLAYER_KIND_DEATH) != 0) {
        return;
    }
    if (func_ov010_02100814_inline(handlerKind, 4) != 0) {
        return;
    }
    if (TryStartPendingDamage() != 0) {
        return;
    }
    if ((mUnk_77c & 2) != 0) {
        return;
    }
    if (TryStartNetPeaPlantTreeClimbOrJump() != 0) {
        return;
    }
    if (TryStartHandlerAfterWallContact() != 0) {
        return;
    }
    if (TryStartWallSlideOrJump() != 0) {
        return;
    }
    if (TryStartAddProjectile() != 0) {
        return;
    }
    TryStartSwim();
}

BOOL SlotPlayer::TryStartPendingDamage() {
    u8 handlerKind = mKind;
    if (func_ov010_02100814_inline(handlerKind, SLOT_PLAYER_KIND_DEATH) == 0 &&
        func_ov010_02100814_inline(handlerKind, 4) == 0) {
        if (mPendingDamage != 0) {
            switch (mPendingDamageKind) {
                case SLOT_PLAYER_PENDING_DAMAGE_KIND_DEATH_RISE_WITH_SOUND:
                    return TryStartDamageReaction(NULL, 0, 0, 2);
                case SLOT_PLAYER_PENDING_DAMAGE_KIND_DEATH_AFTER_POWER_CHANGE:
                    return TryStartDamageReaction(NULL, 0, 0, 4);
                case SLOT_PLAYER_PENDING_DAMAGE_KIND_DEATH_UNLESS_GIANT:
                    if (func_ov010_02100814_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT) != 0) {
                        ClearColorTimerAndResetColors();
                        return TRUE;
                    }
                    return TryStartDamageReaction(NULL, 0, 0, 5);
                default:
                    return this->TryTakeDamage(NULL, 0, 0, 0);
            }
        }
        return FALSE;
    }
    return TRUE;
}

BOOL SlotPlayer::TryStartJump() {
    if (IsJumpKeyPressed() != 0 && (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) == 0) {
        if (TryStartSpinJumpWithSound() == 0) {
            JumpStartParams record;
            record.mWithSound = 1;
            record.mRefreshChain = 1;
            record.mForceSpeed = 0;
            record.mJumpKind = 0;
            if ((mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) != 0) {
                if (func_ov010_021007b4_inline(this, GetAdvanceBlueShellSlideFromTryStartJumpFirst()) == 0) {
                    SetCurrentFunc(GetAdvanceBlueShellSlideFromTryStartJumpSecond(), 0);
                }
                LaunchJumpFromGround();
            } else if ((mContactFlags & 0x800000) != 0) {
                record.mJumpSpeed = mPowerRecord->mJumpSpeed;
                SetCurrentFunc(GetAdvanceFallFromTryStartJumpFirst(), (s32) &record);
                mNoGravityTimer = mNoGravityTimerMax;
            } else {
                record.mJumpSpeed = 0;
                SetCurrentFunc(GetAdvanceFallFromTryStartJumpSecond(), (s32) &record);
            }
        }
        return TRUE;
    }
    return FALSE;
}

BOOL SlotPlayer::IsDirectionIntoWallContact() {
    u8 facingIndex = mFacing;
    if ((gDownBitByFacing[facingIndex] & GetDirectionDownBits()) != 0) {
        if (facingIndex == 0) {
            if ((mUnk_778 & PLAYER_FLAG_ADDED_X_NEGATIVE) != 0) {
                return TRUE;
            }
        } else if ((mUnk_778 & PLAYER_FLAG_ADDED_X_POSITIVE) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SlotPlayer::TryStartHandlerAfterWallContact() {
    if (func_ov010_02100814_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT) == 0 &&
        func_ov010_02100814_inline(mKind, 3) == 0 &&
        (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0 &&
        (mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) == 0 &&
        func_ov010_02100b60_inline(this) == 0 && (mUnk_780 & 8) == 0 &&
        func_ov010_021007b4_inline(this, GetAdvanceSquatFromTryStartHandlerAfterWallContact()) == 0 &&
        IsDirectionIntoWallContact() != 0) {
        mWallContactFrames = mWallContactFrames + 1;
        if (mWallContactFrames < 60) {
            return FALSE;
        }
        mWallContactFrames = 60;
        SetCurrentFunc(GetAdvancePushFromTryStartHandlerAfterWallContact(), 0);
        return TRUE;
    }
    mWallContactFrames = 0;
    return FALSE;
}

BOOL SlotPlayer::TryStartWallSlideOrJump() {
    u32 contactFlags = mContactFlags;
    if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0) {
        mUnk_778 = mUnk_778 & ~4;
    } else if (mSpeedTableIndex != 1 && mWallJumpRepeatTimer == 0 &&
               func_ov010_02100814_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT) == 0 && (mUnk_778 & 0x40010004) == 0 &&
               (mUnk_780 & 0x20004) == 0 && func_ov010_02100b60_inline(this) == 0 && (contactFlags & 0x08000020) == 0) {
        s32 inputDirection = GetHorizontalDownBits();
        if (inputDirection != 0) {
            u8 facingIndex = mFacing;
            if ((mContactFlags & gTileSideContactFlagByFacing[facingIndex]) != 0 &&
                gFacingByHorizontalBits[inputDirection] == facingIndex) {
                if (mVelocity.y < 0) {
                    SetCurrentFunc(GetAdvanceWallSlide(), 0);
                    return TRUE;
                }
                if ((mPrevContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0 &&
                    IsJumpKeyPressed() != 0) {
                    SetCurrentFunc(GetAdvanceWallJumpFromTryStartWallSlideOrJumpSideContact(), 0);
                    return TRUE;
                }
            }
        }
        if ((mPrevContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0 && IsJumpKeyPressed() != 0) {
            if (mWallJumpLeftTimer != 0) {
                mFacing = FACING_LEFT;
                SetCurrentFunc(GetAdvanceWallJumpFromTryStartWallSlideOrJumpLeftTimer(), 0);
                return TRUE;
            }
            if (mWallJumpRightTimer != 0) {
                mFacing = FACING_RIGHT;
                SetCurrentFunc(GetAdvanceWallJumpFromTryStartWallSlideOrJumpRightTimer(), 0);
                return TRUE;
            }
        }
    }
    return FALSE;
}

BOOL SlotPlayer::TryStartNetPeaPlantTreeClimbOrJump() {
    if (func_ov010_02100814_inline(mPower, SLOT_PLAYER_STATE_POWER_GIANT) != 0) {
        return FALSE;
    }
    if ((mUnk_778 & PLAYER_FLAG_ON_NET_OR_PEA_PLANT) != 0) {
        if (func_ov010_021007b4_inline(
                this, GetAdvanceNetOrPeaPlantWaitAnimationFromTryStartNetPeaPlantTreeClimbOrJump()) == 0) {
            if (TryStartJump() != 0) {
                mRotation.mAngleY = ComputeFacingAngle(mFacing);
            }
        }
        return TRUE;
    }
    if (func_ov010_02100b60_inline(this) == 0 && (mUnk_780 & 2) != 0 && mVelocity.y <= 0 && IsUpKeyDown() != 0 &&
        (mContactFlags & 0xc0) != 0 &&
        (mMainTileContact.mBodyOnNet == 0 ? (mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_BODY_BOUNDS_TILE_MASK) : 1) !=
            0) {
        SetCurrentFunc(GetAdvanceNetOrPeaPlantMoveFromTryStartNetPeaPlantTreeClimbOrJump(), 0);
        return TRUE;
    }
    if (func_ov010_021007b4_inline(this, GetAdvanceTreeClimbFromTryStartNetPeaPlantTreeClimbOrJumpFirst()) != 0) {
        return TRUE;
    }
    if (mTreeClimbEndTimer == 0 && func_ov010_02100b60_inline(this) == 0 && (mContactFlags & 0x10000000) != 0 &&
        mVelocity.y <= 0) {
        SetCurrentFunc(GetAdvanceTreeClimbFromTryStartNetPeaPlantTreeClimbOrJumpSecond(), 0);
        return TRUE;
    }
    return FALSE;
}

BOOL SlotPlayer::TryStartSwim() {
    if (IsDeathStarted(mOwnerSlot) == 0) {
        u32 contactFlags = mContactFlags;
        if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0 &&
            (contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0 && (mUnk_780 & 0x80) == 0) {
            if (IsJumpKeyPressed() != 0) {
                s32 argument = 0;
                SetCurrentFunc(GetAdvanceSwimFromTryStartSwimFirst(), (s32) &argument);
            } else {
                SetCurrentFunc(GetAdvanceSwimFromTryStartSwimSecond(), 0);
            }
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SlotPlayer::TryStartAddProjectile() {
    if (func_ov010_02100814_inline(mPower, SLOT_PLAYER_STATE_POWER_PROJECTILE) != 0 &&
        func_ov010_02100b60_inline(this) == 0 && func_ov010_02100fe0_inline(gProjectileCounts[mOwnerSlot], 2) == 0) {
        if (func_ov010_021007b4_inline(this, GetAdvanceGroundMoveFromTryStartAddProjectile()) != 0 ||
            func_ov010_021007b4_inline(this, GetAdvanceSwimFromTryStartAddProjectile()) != 0 ||
            (func_ov010_021007b4_inline(this, GetAdvanceFallFromTryStartAddProjectile()) != 0 && mJumpStage != 2)) {
            if (IsProjectileKeyPressed() != 0) {
                SetCurrentFunc(GetAdvanceAddProjectileFromTryStartAddProjectile(), 0);
                return TRUE;
            }
        }
    }
    return FALSE;
}

BOOL SlotPlayer::TryStartJumpOrSwimStroke() {
    s32 argument = 0;
    u32 contactFlags = mContactFlags;
    if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) != 0 && (contactFlags & 0x1000000) == 0) {
        if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
            if (IsJumpKeyPressed() != 0) {
                SetCurrentFunc(GetAdvanceSwimFromTryStartJumpOrSwimStroke(), (s32) &argument);
                return TRUE;
            }
        } else if (TryStartJump() != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SlotPlayer::TryStartSquatSlipOrBlueShellSlide(s32 funcArgument) {
    if (func_ov010_021007b4_inline(this, GetAdvanceSquatFromTryStartSquatSlipOrBlueShellSlideFirst()) == 0) {
        if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) == 0 &&
            mMainTileContact.IsOnSlideSlope() != 0) {
            if (func_ov010_021007b4_inline(this, GetAdvanceGroundMoveFromTryStartSquatSlipOrBlueShellSlide()) != 0) {
                if (IsDownKeyDownWrapper() != 0) {
                    switch (mPower) {
                        case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
                            UnlinkObjectIfLinked();
                            SetCurrentFunc(GetAdvanceBlueShellSlideFromTryStartSquatSlipOrBlueShellSlideFirst(), 0);
                            return TRUE;
                        case SLOT_PLAYER_STATE_POWER_GIANT:
                            if (mMoveSpeed > 0 || (mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_LEFT_BOUND) == 0) {
                                SetCurrentFunc(GetAdvanceSlipFromTryStartSquatSlipOrBlueShellSlideFirst(), 0);
                                return TRUE;
                            }
                            break;
                        default:
                            if (mMoveSpeed <= 0 && (mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_LEFT_BOUND) != 0) {
                                SetCurrentFunc(GetAdvanceSquatFromTryStartSquatSlipOrBlueShellSlideSecond(),
                                               funcArgument);
                            } else {
                                SetCurrentFunc(GetAdvanceSlipFromTryStartSquatSlipOrBlueShellSlideSecond(), 0);
                            }
                            return TRUE;
                    }
                }
                if (mMainTileContact.GetSlopeClass() == 4) {
                    s32 moveSpeed = mMoveSpeed;
                    if ((moveSpeed < 0 ? -moveSpeed : moveSpeed) < 0x1800) {
                        switch (mPower) {
                            case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
                                UnlinkObjectIfLinked();
                                SetCurrentFunc(GetAdvanceBlueShellSlideFromTryStartSquatSlipOrBlueShellSlideSecond(),
                                               0);
                                mEndCheckDelayTimer = 9;
                                return TRUE;
                            case SLOT_PLAYER_STATE_POWER_GIANT:
                                if (moveSpeed > 0 || (mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_LEFT_BOUND) == 0) {
                                    SetCurrentFunc(GetAdvanceSlipFromTryStartSquatSlipOrBlueShellSlideThird(), 0);
                                    mEndCheckDelayTimer = 9;
                                    return TRUE;
                                }
                                break;
                            default:
                                if (moveSpeed <= 0 &&
                                    (mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_LEFT_BOUND) != 0) {
                                    SetCurrentFunc(GetAdvanceSquatFromTryStartSquatSlipOrBlueShellSlideThird(),
                                                   funcArgument);
                                } else {
                                    SetCurrentFunc(GetAdvanceSlipFromTryStartSquatSlipOrBlueShellSlideFourth(), 0);
                                    mEndCheckDelayTimer = 9;
                                }
                                return TRUE;
                        }
                    }
                }
            }
        } else if ((mContactFlags & 0x830000) == 0 &&
                   !(mDefaultActionTimer != 0 && mMainTileContact.ProbePipeEntranceBelow(NULL) != 0) &&
                   (mUnk_77c & 0x100000) == 0 && IsDownKeyDownWrapper() != 0) {
            switch (mPower) {
                case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
                    UnlinkObjectIfLinked();
                    StartSoundStacked(0x15a, &mPos);
                    SetCurrentFunc(GetAdvanceBlueShellSlideFromTryStartSquatSlipOrBlueShellSlideThird(), 0);
                    break;
                case SLOT_PLAYER_STATE_POWER_TINY:
                    if ((mContactFlags & 0x400000) != 0) {
                        mUnk_780 = mUnk_780 & ~0x400000;
                    }
                    return FALSE;
                case SLOT_PLAYER_STATE_POWER_GIANT:
                    return FALSE;
                default:
                    if (func_ov010_02100b60_inline(this) != 0) {
                        return FALSE;
                    }
                    SetCurrentFunc(GetAdvanceSquatFromTryStartSquatSlipOrBlueShellSlideFourth(), funcArgument);
                    break;
            }
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SlotPlayer::TryStartTransitionFromGround() {
    if ((mContactFlags & 0x1000000) != 0) {
        SetCurrentFunc(GetAdvanceWallWalkFromTryStartTransitionFromGround(), 0);
        return TRUE;
    }
    if (TryStartSlip() != 0) {
        return TRUE;
    }
    if (func_ov010_021007b4_inline(this, GetAdvanceAddProjectileFromTryStartTransitionFromGround()) != 0) {
        return FALSE;
    }
    if (func_ov010_021007b4_inline(this, GetAdvanceSquatFromTryStartTransitionFromGround()) == 0) {
        if (TryStartJumpOrSwimStroke() != 0) {
            return TRUE;
        }
        if (func_ov010_021007b4_inline(this, GetAdvanceFallFromTryStartTransitionFromGroundFirst()) == 0) {
            u32 contactFlags = mContactFlags;
            if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED) == 0) {
                if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
                    mVelocity.y = 0;
                    if (mGroundContactTimer == 0) {
                        SetCurrentFunc(GetAdvanceSwimFromTryStartTransitionFromGround(), 0);
                        return TRUE;
                    }
                } else {
                    mVelocity.y = 0;
                    if (mGroundContactTimer == 0) {
                        SetCurrentFunc(GetAdvanceFallFromTryStartTransitionFromGroundSecond(), 0);
                        return TRUE;
                    }
                }
            }
        }
    }
    if (func_ov010_021007b4_inline(this, GetAdvanceFacingReversalFromTryStartTransitionFromGroundFirst()) == 0) {
        if (!(func_ov010_02100814_inline(mUnk_bb0, 1) != 0 &&
              func_ov010_021007b4_inline(this, GetAdvanceGroundMoveFromTryStartTransitionFromGround()) != 0)) {
            if (GetHorizontalDownBits() != 0 && mFacing != mFacingAtUpdateStart) {
                SetCurrentFunc(GetAdvanceFacingReversalFromTryStartTransitionFromGroundSecond(), 0);
                return TRUE;
            }
        }
        if (TryStartSquatSlipOrBlueShellSlide(0) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SlotPlayer::TryStartSlip() {
    if (mMoveSpeed > 0 || (mSurfaceFlags & SLOT_PLAYER_STATE_SURFACE_FLAG_LEFT_BOUND) == 0) {
        u32 contactFlags = mContactFlags;
        if ((contactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) == 0 &&
            (contactFlags & 0x100000) != 0) {
            SetCurrentFunc(GetAdvanceSlipFromTryStartSlip(), 0);
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SlotPlayer::SetCurrentFunc(SlotPlayerFn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        SetTargetSpeedFunc(GetAdvanceTargetSpeedFromInputFromSetCurrentFunc());
        mKind = 0;
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(funcArgument);
        }
    }
    return TRUE;
}

static inline BOOL func_ov010_02100260_inline1(SlotPlayer *slotPlayer) {
    return slotPlayer->mRotationAngle == 0x8000;
}

static inline BOOL func_ov010_02100260_inline2(SlotPlayer *slotPlayer) {
    return slotPlayer->mRotationAngle == 0;
}

static inline BOOL func_ov010_02100558_inline1(SlotPlayerFn *firstFunc, SlotPlayerFn *secondFunc) {
    return *firstFunc != *secondFunc;
}

static inline BOOL func_ov010_02100558_inline2(SlotPlayerFn *firstFunc, SlotPlayerFn *secondFunc) {
    return !func_ov010_02100558_inline1(firstFunc, secondFunc);
}

void SlotPlayer::UpdateFacingAndAdvanceCurrentFunc(s32 funcArgument) {
    if (mVelocity.y < 0xc00) {
        mUnk_778 &= ~0x20;
    }
    mFacingAtUpdateStart = mFacing;
    if ((mUnk_778 & 0x200000) == 0 && (mUnk_778 & 0x40400020) == 0 && (mUnk_77c & 0x400) == 0 && mInputLockTimer == 0) {
        SlotPlayerFn comparedFunc = GetAdvanceSlipFromUpdateFacingAndAdvanceCurrentFunc();
        if (func_ov010_02100558_inline2(&mCurrentFunc, &comparedFunc)) {
            if (mMoveSpeed * gSideSigns[mFacing] < 0) {
                mFacing ^= 1;
            }
        } else {
            s32 inputDirection = GetHorizontalDownBits();
            if (inputDirection != 0) {
                mFacing = gFacingByHorizontalBits[inputDirection];
            }
        }
    }
    if (mCurrentFunc == 0) {
        SetCurrentFunc(GetAdvanceGroundMoveFromUpdateFacingAndAdvanceCurrentFunc(), 0);
    }
    (this->*mCurrentFunc)(funcArgument);
}

void SlotPlayer::SetTargetSpeedFunc(SlotPlayerVoidNoArgFn targetSpeedFunc) {
    if (mTargetSpeedFunc != targetSpeedFunc) {
        mTargetSpeedFunc = targetSpeedFunc;
    }
}

static inline BOOL func_ov010_021002c4_inline(void) {
    return gLinkSessionKind != 0;
}

void SlotPlayer::AdvanceTargetSpeedFunc() {
    if (mTargetSpeedFunc == 0) {
        return;
    }
    (this->*mTargetSpeedFunc)();
}

void SlotPlayer::SetAfterMoveFunc(SlotPlayerVoidNoArgFn afterMoveFunc) {
    if (mAfterMoveFunc != afterMoveFunc) {
        mAfterMoveFunc = afterMoveFunc;
    }
}

void SlotPlayer::AdvanceAfterMoveFunc() {
    if (mAfterMoveFunc == 0) {
        return;
    }
    (this->*mAfterMoveFunc)();
}

BOOL SlotPlayer::TryCreateModelsOrLocateTexture() {
    if (!mCharacterModel.TryInitModels(mTableSetIndex, gAnimationFileIdByCharacter[mTableSetIndex])) {
        return FALSE;
    }
    if (!func_ov010_021002c4_inline()) {
        if (FindSlotFileData(FILE_ENEMY_W_TOBIRA_NSBMD) != NULL ||
            FindSlotFileData(FILE_ENEMY_W_TOBIRA_O_NSBMD) != NULL) {
            Tobira *newFirstTobira = new Tobira();
            mFirstTobira = newFirstTobira;
            if (mFirstTobira == NULL) {
                return FALSE;
            }
            if (!mFirstTobira->TryInitModelAndAnimationByKind(0)) {
                return FALSE;
            }
            Tobira *firstTobira = mFirstTobira;
            firstTobira->mPos.x = mPos.x;
            firstTobira->mPos.y = mPos.y;
            firstTobira->mPos.z = mPos.z;
        }
        if (FindSlotFileData(FILE_ENEMY_W_TOBIRA_B_NSBMD) != NULL ||
            FindSlotFileData(FILE_ENEMY_W_TOBIRA_K_NSBMD) != NULL) {
            Tobira *newSecondTobira = new Tobira();
            mSecondTobira = newSecondTobira;
            if (mSecondTobira == NULL) {
                return FALSE;
            }
            if (!mSecondTobira->TryInitModelAndAnimationByKind(1)) {
                return FALSE;
            }
            Tobira *secondTobira = mSecondTobira;
            secondTobira->mPos.x = mPos.x;
            secondTobira->mPos.y = mPos.y;
            secondTobira->mPos.z = mPos.z;
        }
    }
    return TRUE;
}

void SlotPlayer::UpdatePosZUnlessFlagged() {
    if ((mUnk_77c & 0x40000) == 0) {
        RefreshPosZFromRotationAngle();
    }
}

void SlotPlayer::RefreshPosZFromRotationAngle() {
    if (func_ov010_02100260_inline1(this)) {
        mPos.z = 0x100000;
        return;
    }
    if (func_ov010_02100260_inline2(this)) {
        mPos.z = -0x80000;
    }
}

void SlotPlayer::ResetState() {
    SetDeathStarted(mOwnerSlot, 0);
    SlotPlayerVoidNoArgFn nullFunc = 0;
    mTargetSpeedFunc = nullFunc;
    mAfterMoveFunc = nullFunc;
    mJumpKeyHistoryIndex = 0;
    mMoverPushedSideBits = 0;
    mDownKeyFrames = 0;
    mDownPressInFallLatch = 0;
    mRideId = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mMoveSpeed = 0;
    mTargetSpeed = 0;
    mSurfaceSpeed = 0;
    mContactSlopeAngle = 0;
    s8 shellModelShown = 0;
    if (mPower == SLOT_PLAYER_STATE_POWER_BLUE_SHELL) {
        shellModelShown = 1;
    }
    mShellModelShown = shellModelShown;
    mRotationAngle = 0x8000;
    mWallContactFrames = 0;
    mDrawScaleFactor = 0x1000;
    mJumpStage = 3;
    mJumpChainTimer = 0;
    mNoGravityTimer = 0;
    mUnk_baa = 2;
    mUnk_bab = 0;
    mPowerChangeState = 0;
    mSlopeTiltAngle = 0;
    mRotation.mAngleY = ComputeFacingAngle(mFacing);
    mVerticalTarget = -0x4000;
    mUnk_b72 = 0;
    mFacingReversalSpeed = 0;
    mVerticalAcceleration = *mVerticalAccelerationTable;
    RefreshFromPowerTable();
    mPowerScale = mPowerRecord->mScale;
    mDrawScaleXZFactor = mPowerRecord->mDrawScaleXZFactor;
    mDrawScaleYFactor = mPowerRecord->mDrawScaleYFactor;
    mScaleYFactor = 0x1000;
    mScaleYTimer = 0;
    mScaleYState = 0;
    mModelVerticalOffset = 0;
    mPowerChangeSoundOverride = 0;
    s32 modelScale = MUL_FIXED12_ROUNDED(mPowerScale, SLOT_PLAYER_MODEL_SCALE_FACTOR);
    mScale.x = modelScale;
    mScale.y = modelScale;
    mScale.z = modelScale;
    mIsAiming = 0;
    mAimAngle = 0;
    mMainTileContact.ResetBounds();
    s32 powerScale = mPowerScale;
    mColliderOffset.mX = MUL_FIXED12_ROUNDED(gSlotPlayerColliderParams.mOffsetX, powerScale);
    mColliderOffset.mY = MUL_FIXED12_ROUNDED(gSlotPlayerColliderParams.mOffsetY, powerScale);
    RefreshCollidersByAnimation(0);
    mMainTileContact.mPrevPos.mX = mMainTileContact.mPosition->x;
    mMainTileContact.mPrevPos.mY = mMainTileContact.mPosition->y;
    SetContactStamp();
    mIsContactRefreshEnabled = 1;
    mContactFlags = 0;
    mPrevContactFlags = 0;
    mUnk_7b1 = 0;
    mSecondInvulnerableTimer = 0;
    mInvulnerableTimer = 0;
    mNoGiveTimer = 0;
    mStompChainCount = 0;
    mStompJumpKind = 0;
    mAttackChainCount = 0;
    mSlipChainCount = 0;
    mSlipChainCount = 0;
    mGateTimer = 0;
    mUnk_bb9 = 0;
    mWallJumpLeftTimer = 0;
    mWallJumpRightTimer = 0;
    mCarryKeyTimer = 0;
    mUnk_b86 = 0;
    mWallJumpRepeatTimer = 0;
    mCenterTransientTimer = 0;
    mUnk_b88 = 0;
    mKnockBackEndTimer = 0;
    mEndCheckDelayTimer = 0;
    mLineAttachTimer = 0;
    mFlagClearTimer = 0;
    mLeftKeyFrames = 0;
    mRightKeyFrames = 0;
    mDefaultActionTimer = 0;
    mSpeedLimitTimer = 0;
    mUnk_778 = 0;
    mUnk_77c = 0;
    mUnk_780 = 1;
    UpdatePosZUnlessFlagged();
    mTopTileValue = 0;
    mPrevTopTileValue = 0;
    mUnk_9d0 = 0;
    mBodyEmitterHandle = 0;
    mUnk_9d8 = 0;
    mUnk_9dc = 0;
    mCenterEmitterHandles[0] = 0;
    mCenterEmitterHandles[1] = 0;
    mCenterEmitterHandles[2] = 0;
    mCenterEmitterHandles[3] = 0;
    mCenterEmitterHandles[4] = 0;
    mCenterEmitterHandles[5] = 0;
    mCenterEmitterHandles[6] = 0;
    mCenterEmitterHandles[7] = 0;
    mUnk_a00 = 0;
    mTrackedEmitterHandles[0] = 0;
    mTrackedEmitterHandles[1] = 0;
    mTrackedEmitterHandles[2] = 0;
    mTrackedEmitterHandles[3] = 0;
    mTrackedEmitterHandles[4] = 0;
    mTrackedEmitterHandles[5] = 0;
    mTrackedEmitterHandles[6] = 0;
    mTrackedEmitterHandles[7] = 0;
    mTrackedEmitterHandles[8] = 0;
    mTrackedEmitterHandles[9] = 0;
    mTrackedEmitterHandles[10] = 0;
    mTrackedEmitterHandles[11] = 0;
    mTrackedEmitterHandles[12] = 0;
    mTrackedEmitterHandles[13] = 0;
    mTrackedEmitterHandles[14] = 0;
    mTrackedEmitterHandles[15] = 0;
    mTrackedEmitterHandles[16] = 0;
    mTrackedEmitterHandles[17] = 0;
    mTrackedEmitterHandles[18] = 0;
    mTrackedEmitterHandles[19] = 0;
    mTrackedEmitterHandles[20] = 0;
    mTrackedEmitterHandles[21] = 0;
    mTriplePositiveSecondEmitterHandle = 0;
    mTriplePositiveThirdEmitterHandle = 0;
    mTripleNegativeFirstEmitterHandle = 0;
    mTripleNegativeSecondEmitterHandle = 0;
    mTripleNegativeThirdEmitterHandle = 0;
    mTrackedPairFirstEmitterHandle = 0;
    mTrackedPairSecondEmitterHandle = 0;
    mPairPositiveFirstEmitterHandle = 0;
    mPairPositiveSecondEmitterHandle = 0;
    mPairNegativeFirstEmitterHandle = 0;
    mPairNegativeSecondEmitterHandle = 0;
    mGiantContactEmitterHandle = 0;
    mPowerThreeEmitterHandle = 0;
    mShootFlightEmitterHandle = 0;
    mSurfaceThreePositiveEmitterHandle = 0;
    mSurfaceThreeNegativeEmitterHandle = 0;
    mSurfacePositiveEmitterHandle = 0;
    mSurfaceNegativeEmitterHandle = 0;
    mSinglePositiveEmitterHandle = 0;
    mSingleNegativeEmitterHandle = 0;
    mHangSecondEmitterHandle = 0;
    mHangFirstEmitterHandle = 0;
    mWallSecondEmitterHandle = 0;
    mWallFirstEmitterHandle = 0;
    mHangWallEmitterHandle = 0;
    for (s32 i = 0; i < 3; i++) {
        mBigEmitterHandles[i] = 0;
        mSmallEmitterHandles[i] = 0;
    }
}

static inline BOOL func_ov010_020ff85c_inline(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_BLUE_SHELL;
}

s32 SlotPlayer::TryInitOnCreate() {
    SlotPlayer *slotPlayer = this;
    u8 startKind = slotPlayer->mCreationParam >> 24;
    BOOL isLinkSession = gLinkSessionKind != 0;
    if (isLinkSession != 0) {
        startKind = SLOT_PLAYER_START_KIND_ENTRANCE_BEHIND_LAYER;
    }
    slotPlayer->mPower = GetSlotPower(slotPlayer->mOwnerSlot);
    slotPlayer->mRequestedPower = slotPlayer->mPower;
    slotPlayer->mPrevPower = slotPlayer->mRequestedPower;
    slotPlayer->mFacing = slotPlayer->mPos.x <= ComputeViewCenterX(slotPlayer->mOwnerSlot) ? FACING_RIGHT : FACING_LEFT;
    s32 heapSize = 0x700;
    if (FindSlotFileData(FILE_ENEMY_W_TOBIRA_NSBMD) != NULL || FindSlotFileData(FILE_ENEMY_W_TOBIRA_O_NSBMD) != NULL) {
        heapSize += 0x100;
    }
    if (FindSlotFileData(FILE_ENEMY_W_TOBIRA_B_NSBMD) != NULL ||
        FindSlotFileData(FILE_ENEMY_W_TOBIRA_K_NSBMD) != NULL) {
        heapSize += 0x120;
    }
    if (TryCreateFittedHeap(heapSize, gProcessHeap) == 0) {
        return 0;
    }
    slotPlayer->mCharacterModel.SetRenderUserData(slotPlayer);
    slotPlayer->mTexturePatternAnimationIndex = -1;
    slotPlayer->StartTexturePatternAnimation(0);
    slotPlayer->mContainingRectId = gSlotEntries[slotPlayer->mOwnerSlot]->mContainingRectId;
    s32 materialDiffuse = gMaterialDiffuse;
    slotPlayer->mDiffuseColor.mChannels[0] = (materialDiffuse & 0x1f) << 8;
    slotPlayer->mDiffuseColor.mChannels[1] = ((materialDiffuse & 0x3e0) >> 5) << 8;
    slotPlayer->mDiffuseColor.mChannels[2] = ((materialDiffuse & 0x7c00) >> 10) << 8;
    slotPlayer->mDiffuseColor.mTargetChannels[0] = -1;
    slotPlayer->mDiffuseColor.mTargetChannels[1] = -1;
    slotPlayer->mDiffuseColor.mTargetChannels[2] = -1;
    s32 materialAmbient = gMaterialAmbient;
    slotPlayer->mAmbientColor.mChannels[0] = (materialAmbient & 0x1f) << 8;
    slotPlayer->mAmbientColor.mChannels[1] = ((materialAmbient & 0x3e0) >> 5) << 8;
    slotPlayer->mAmbientColor.mChannels[2] = ((materialAmbient & 0x7c00) >> 10) << 8;
    slotPlayer->mAmbientColor.mTargetChannels[0] = -1;
    slotPlayer->mAmbientColor.mTargetChannels[1] = -1;
    slotPlayer->mAmbientColor.mTargetChannels[2] = -1;
    slotPlayer->ClearAngleRecords();
    MTX_Identity43_(&slotPlayer->mAttachMatrix);
    s32 nodeIndex = 0;
    do {
        slotPlayer->mCharacterModel.mNodeMatrices[nodeIndex].mRows[3].x = slotPlayer->mPos.x;
        slotPlayer->mCharacterModel.mNodeMatrices[nodeIndex].mRows[3].y = slotPlayer->mPos.y;
        slotPlayer->mCharacterModel.mNodeMatrices[nodeIndex].mRows[3].z = slotPlayer->mPos.z;
        nodeIndex++;
    } while (nodeIndex < 5);
    slotPlayer->LinkObject(NULL);
    slotPlayer->mIsVisible = 1;
    slotPlayer->mUnk_7b6 = 0;
    slotPlayer->mVelocityLimit.x = 0x8000;
    slotPlayer->mVelocityLimit.y = 0x8000;
    slotPlayer->mVelocityLimit.z = 0;
    slotPlayer->mTargetVelocity.x = 0;
    slotPlayer->mTargetVelocity.y = 0;
    slotPlayer->mTargetVelocity.z = 0;
    slotPlayer->mUnk_c8 = 0x80;
    RefreshSpeedTables((slotPlayer->mCreationParam >> 16) & 0xf);
    slotPlayer->ResetState();
    switch (slotPlayer->mPower) {
        case SLOT_PLAYER_STATE_POWER_GIANT:
            gUnreadSlotValues[slotPlayer->mOwnerSlot] = 0;
            break;
        case SLOT_PLAYER_STATE_POWER_TINY:
            SetColorTimer(slotPlayer->mOwnerSlot, 0);
            break;
        default:
            SetColorTimer(slotPlayer->mOwnerSlot, 0);
            gUnreadSlotValues[slotPlayer->mOwnerSlot] = 0;
            break;
    }
    slotPlayer->mUnk_7bd = 4;
    slotPlayer->mUnk_7be = 0;
    slotPlayer->mUnk_7a6 = 0;
    slotPlayer->mViewCenterKind = SLOT_PLAYER_STATE_VIEW_CENTER_KIND_FOLLOW_PLAYER;
    s32 funcArgument;
    switch (startKind) {
        case 1:
            slotPlayer->StartExitPipeUp();
            break;
        case SLOT_PLAYER_START_KIND_EXIT_PIPE_DOWN:
            slotPlayer->StartExitPipeDown();
            break;
        case SLOT_PLAYER_START_KIND_EXIT_PIPE_LEFT:
            slotPlayer->StartExitPipeLeft();
            break;
        case SLOT_PLAYER_START_KIND_EXIT_PIPE_RIGHT:
            slotPlayer->StartExitPipeRight();
            break;
        case SLOT_PLAYER_START_KIND_EXIT_FIRST_DOOR:
            slotPlayer->StartExitFirstDoor();
            break;
        case SLOT_PLAYER_START_KIND_ENTRANCE_BEHIND_LAYER:
            slotPlayer->StartEntranceBehindLayer();
            break;
        case SLOT_PLAYER_START_KIND_ENTRANCE_RISE:
            slotPlayer->StartEntranceRise();
            break;
        case SLOT_PLAYER_START_KIND_EXIT_WITHOUT_DOOR:
            slotPlayer->StartExitWithoutDoor();
            break;
        case SLOT_PLAYER_START_KIND_EXIT_SECOND_DOOR:
            slotPlayer->StartExitSecondDoor();
            break;
        case SLOT_PLAYER_START_KIND_PEA_PLANT_ENTRANCE:
            slotPlayer->StartPeaPlantEntrance();
            break;
        case SLOT_PLAYER_START_KIND_EXIT_PIPE_UP_SHORT:
            slotPlayer->StartExitPipeUpShort();
            break;
        case SLOT_PLAYER_START_KIND_EXIT_PIPE_DOWN_SHORT:
            slotPlayer->StartExitPipeDownShort();
            break;
        case SLOT_PLAYER_START_KIND_EXIT_PIPE_LEFT_SHORT:
            slotPlayer->StartExitPipeLeftShort();
            break;
        case SLOT_PLAYER_START_KIND_EXIT_PIPE_RIGHT_SHORT:
            slotPlayer->StartExitPipeRightShort();
            break;
        default:
            switch (startKind) {
                case SLOT_PLAYER_START_KIND_FALL:
                    slotPlayer->SetCurrentFunc(GetAdvanceFallFromTryInitOnCreate(), 0);
                    break;
                case SLOT_PLAYER_START_KIND_GROUND_POUND:
                    funcArgument = 0;
                    slotPlayer->SetCurrentFunc(GetAdvanceGroundPoundFromTryInitOnCreate(), (s32) &funcArgument);
                    break;
                case SLOT_PLAYER_START_KIND_BLUE_SHELL_SLIDE_OR_SLIP:
                    if (func_ov010_020ff85c_inline(slotPlayer)) {
                        slotPlayer->mEndCheckDelayTimer = 16;
                        slotPlayer->mVelocity.y = -0x4000;
                        slotPlayer->SetCurrentFunc(GetAdvanceBlueShellSlideFromTryInitOnCreate(), 0);
                    } else {
                        slotPlayer->SetCurrentFunc(GetAdvanceSlipFromTryInitOnCreate(), 0);
                    }
                    break;
                case SLOT_PLAYER_START_KIND_SWIM:
                    funcArgument = 1;
                    slotPlayer->SetCurrentFunc(GetAdvanceSwimFromTryInitOnCreate(), (s32) &funcArgument);
                    break;
                default:
                    slotPlayer->SetCurrentFunc(GetAdvanceGroundMoveFromTryInitOnCreate(), 0);
                    break;
            }
            slotPlayer->SetActionFunc(GetAdvanceDefaultActionFromTryInitOnCreate(), 0);
            slotPlayer->mVelocity.y = -1;
            slotPlayer->RefreshSlopeFollowAndContactFlags(0);
            break;
    }
    slotPlayer->mCollider.SetupCollider(this, &gSlotPlayerColliderParams, 0);
    slotPlayer->mCollider.AddToColliderList();
    mSecondCollider.SetupCollider(this, &gSlotPlayerSecondColliderParams, 0);
    mLineRider.SetObjectAndLayer(this, 0);
    slotPlayer->mLifeRemoved = 0;
    mPathProgressTracker.InitForOwner((ReactiveObject *) this);
    if (gInvincibleTimers[slotPlayer->mOwnerSlot] > 0x3c) {
        slotPlayer->RequestSoundForCurrentSlot(2);
        slotPlayer->SetInvincibleDrawFlag();
    }
    if ((slotPlayer->mUnk_77c & PLAYER_FLAG_HIDDEN) != 0) {
        slotPlayer->mIsVisible = 0;
    } else {
        slotPlayer->mIsVisible = 1;
    }
    return 1;
}

void SlotPlayer::RefreshSurfaceFlagsAndClearBit() {
    RefreshSurfaceFlags();
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
        mUnk_780 &= ~0x80000;
    }
}

static inline BOOL func_ov010_020ff75c_inline1(SlotPlayer *slotPlayer) {
    return slotPlayer->mKind == SLOT_PLAYER_KIND_DEATH;
}

static inline BOOL func_ov010_020ff75c_inline2(void) {
    return gLinkSessionKind != 0;
}

BOOL SlotPlayer::TryStartTimeUp() {
    if (((gTimeRemaining + 0xfff) >> 12) == 0) {
        if (!func_ov010_020ff75c_inline1(this)) {
            if (func_ov010_020ff75c_inline2()) {
                SetActionFunc(GetAdvanceTimeUp(), 0);
            } else {
                SetActionFunc(GetAdvanceDeathFromTryStartTimeUp(), 0);
                CreateWithStartValues(PROCESS_KIND_ROUND_BANNER, ComputeCreateArgument(3, mTableSetIndex, 0), NULL,
                                      NULL, NULL, NULL);
            }
            return TRUE;
        }
    }
    return FALSE;
}

static inline BOOL func_ov010_020ff6d0_inline1(SlotPlayer *slotPlayer) {
    return slotPlayer->mRotationAngle == 0x8000;
}

static inline BOOL func_ov010_020ff6d0_inline2(SlotPlayer *slotPlayer) {
    return slotPlayer->mRotationAngle == 0;
}

void SlotPlayer::RefreshDepthFiltersAndAddCollider() {
    if ((mUnk_77c & 0x200000) != 0) {
        return;
    }
    if ((mContactFlags & 0x3c0) == 0) {
        mCollider.mDepthFilter = COLLIDER_DEPTH_FILTER_ANY;
        mMainTileContact.mDepthFilter = TILE_CONTACT_DEPTH_FILTER_ANY;
        mMainLineAttachment.mLayer = LINE_ATTACHMENT_LAYER_ANY;
    } else if (func_ov010_020ff6d0_inline1(this)) {
        mCollider.mDepthFilter = 0;
        mMainTileContact.mDepthFilter = 0;
        mMainLineAttachment.mLayer = 0;
    } else if (func_ov010_020ff6d0_inline2(this)) {
        mCollider.mDepthFilter = 1;
        mMainTileContact.mDepthFilter = 1;
        mMainLineAttachment.mLayer = 1;
    }
    mCollider.AddToColliderList();
}

static inline BOOL IsGiantForEmitters(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

static inline BOOL func_ov010_020ff638_inline(SlotPlayer *slotPlayer) {
    return slotPlayer->mRotationAngle == 0;
}

void SlotPlayer::ScanSecondColliderOnPlayerDepth() {
    if (func_ov010_020ff638_inline(this)) {
        mSecondCollider.mDepthFilter = 1;
    } else {
        mSecondCollider.mDepthFilter = 0;
    }
    SetNopContactCallback();
    mSecondCollider.RecordListContacts(0);
}

void SlotPlayer::ScanSecondColliderOnOtherDepth() {
    if (func_ov010_020ff638_inline(this)) {
        mSecondCollider.mDepthFilter = 0;
    } else {
        mSecondCollider.mDepthFilter = 1;
    }
    SetNopContactCallback();
    mSecondCollider.RecordListContacts(0);
}

static inline BOOL func_ov010_020ff0a0_inline(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

static inline BOOL func_ov010_020ff2d4_inline1(SlotPlayer *slotPlayer) {
    return slotPlayer->mKind == SLOT_PLAYER_KIND_SHOOT_POSE_OR_APPROACH_TARGET;
}

BOOL SlotPlayer::AdvanceSlotTimersAndBlink() {
    if (!func_ov010_020ff2d4_inline1(this)) {
        if (gColorTimers[mOwnerSlot] != 0) {
            gColorTimers[mOwnerSlot]--;
            if (mOwnerSlot == gCurrentSlot) {
                if (gColorTimers[mOwnerSlot] == 0) {
                    if (gInvincibleTimers[mOwnerSlot] <= 60) {
                        ClearOwnSoundRequest();
                    } else {
                        RequestSoundForCurrentSlot(2);
                    }
                }
            }
        }
        if (gInvincibleTimers[mOwnerSlot] != 0) {
            gInvincibleTimers[mOwnerSlot]--;
            if (mOwnerSlot == gCurrentSlot) {
                if (gInvincibleTimers[mOwnerSlot] == 60) {
                    if (gColorTimers[mOwnerSlot] == 0) {
                        ClearOwnSoundRequest();
                    } else {
                        RequestSoundForCurrentSlot(3);
                    }
                }
            }
        }
    }
    s32 colorTimer = gColorTimers[mOwnerSlot];
    if (colorTimer != 0) {
        if (colorTimer < 240) {
            u16 firstColor;
            u16 secondColor;
            if (((colorTimer >> 3) & 1) != 0) {
                firstColor = 0;
                secondColor = 0x3e0;
            } else {
                firstColor = gMaterialDiffuse;
                secondColor = gMaterialAmbient;
            }
            mDiffuseColor.ApproachColor(firstColor, 0x20);
            mAmbientColor.ApproachColor(secondColor, 0x20);
        }
        AddCenterTransient();
    } else {
        if (func_ov010_020ff0a0_inline(this)) {
            TryRequestPower(1);
            mInvulnerableTimer = 0x7f;
            mPowerChangeSoundOverride = 1;
            if (gZoomFactorCounts[mOwnerSlot][1] != 0) {
                gZoomFactorCounts[mOwnerSlot][1]--;
            }
        }
        mDiffuseColor.ApproachColor(gMaterialDiffuse, 0x20);
        mAmbientColor.ApproachColor(gMaterialAmbient, 0x20);
    }
    if (gInvincibleTimers[mOwnerSlot] > 10) {
        mIsVisible = 1;
        if (gInvincibleTimers[mOwnerSlot] > 25) {
            CreateTrackedEmittersAtCenter();
        }
        return TRUE;
    }
    ClearInvincibleDrawFlag();
    if (gInvincibleTimers[mOwnerSlot] != 0) {
        mCollider.mParams.mSecondCategory = 2;
    }
    mAttackChainCount = 0;
    mCollider.mParams.mSecondCategory = 0;
    if ((mUnk_77c & PLAYER_FLAG_HIDDEN) != 0) {
        mIsVisible = 0;
    } else if (func_ov010_020ff2d4_inline1(this)) {
        mIsVisible = 1;
    } else if (mUnk_b76 >= 60) {
        if ((gCourseSceneFrames & 4) != 0) {
            mIsVisible = 0;
        } else {
            mIsVisible = 1;
        }
    } else if ((mUnk_784 & 2) == 0 && mInvulnerableTimer != 0) {
        s32 blinkCounter = mInvulnerableTimer;
        s32 blinkMask;
        if (blinkCounter < 30) {
            blinkMask = 2;
        } else {
            blinkMask = 4;
        }
        if ((blinkCounter & blinkMask) != 0) {
            mIsVisible = 0;
        } else {
            mIsVisible = 1;
        }
    } else {
        mIsVisible = 1;
    }
    return FALSE;
}

void SlotPlayer::AdvanceEmitterTimers() {
    Vector emitterPos = ComputeCenterPos();
    emitterPos.z += 0x40000;
    for (s32 i = 0; i < 3; i++) {
        if (mEmitterTimers[i] != 0) {
            if (mPower == 0 || mPower == SLOT_PLAYER_STATE_POWER_TINY) {
                mSmallEmitterHandles[i] =
                    KeepOrAddEmitterEntry(mSmallEmitterHandles[i], 0x81, emitterPos, NULL, NULL, NULL, NULL);
            } else {
                mBigEmitterHandles[i] =
                    KeepOrAddEmitterEntry(mBigEmitterHandles[i], 0x80, emitterPos, NULL, NULL, NULL, NULL);
            }
            mEmitterTimers[i] = mEmitterTimers[i] - 1;
        } else {
            mBigEmitterHandles[i] = 0;
            mSmallEmitterHandles[i] = 0;
        }
    }
}

void SlotPlayer::CreatePairEmittersBySpeedSign() {
    Vector emitterPos(mPos.x, mPos.y, mPos.z + 0x40000);
    if (func_ov010_020ff0a0_inline(this)) {
        if ((mContactFlags & 0x30000) == 0) {
            if (mMoveSpeed < 0) {
                mPairNegativeFirstEmitterHandle =
                    KeepOrAddEmitterEntry(mPairNegativeFirstEmitterHandle, 0x37, emitterPos, NULL, NULL, NULL, NULL);
                mPairNegativeSecondEmitterHandle =
                    KeepOrAddEmitterEntry(mPairNegativeSecondEmitterHandle, 0x38, emitterPos, NULL, NULL, NULL, NULL);
            } else if (mMoveSpeed > 0) {
                mPairPositiveFirstEmitterHandle =
                    KeepOrAddEmitterEntry(mPairPositiveFirstEmitterHandle, 0x35, emitterPos, NULL, NULL, NULL, NULL);
                mPairPositiveSecondEmitterHandle =
                    KeepOrAddEmitterEntry(mPairPositiveSecondEmitterHandle, 0x36, emitterPos, NULL, NULL, NULL, NULL);
            }
        }
    } else {
        KeepEmitter227At(emitterPos.x, emitterPos.y, emitterPos.z);
    }
}

void SlotPlayer::CreateTripleEmittersBySpeedSign() {
    Vector emitterPos(mPos.x, mPos.y, mPos.z + 0x40000);
    if (mMoveSpeed > 0) {
        mTrackedEmitterHandles[21] =
            KeepOrAddEmitterEntry(mTrackedEmitterHandles[21], 0xc4, emitterPos, NULL, NULL, NULL, NULL);
        mTriplePositiveSecondEmitterHandle =
            KeepOrAddEmitterEntry(mTriplePositiveSecondEmitterHandle, 0xc6, emitterPos, NULL, NULL, NULL, NULL);
        mTriplePositiveThirdEmitterHandle =
            KeepOrAddEmitterEntry(mTriplePositiveThirdEmitterHandle, 0xc8, emitterPos, NULL, NULL, NULL, NULL);
    } else if (mMoveSpeed < 0) {
        mTripleNegativeFirstEmitterHandle =
            KeepOrAddEmitterEntry(mTripleNegativeFirstEmitterHandle, 0xc3, emitterPos, NULL, NULL, NULL, NULL);
        mTripleNegativeSecondEmitterHandle =
            KeepOrAddEmitterEntry(mTripleNegativeSecondEmitterHandle, 0xc5, emitterPos, NULL, NULL, NULL, NULL);
        mTripleNegativeThirdEmitterHandle =
            KeepOrAddEmitterEntry(mTripleNegativeThirdEmitterHandle, 0xc7, emitterPos, NULL, NULL, NULL, NULL);
    }
}

void SlotPlayer::CreateTrackedEmitterPair() {
    Vector emitterPos(mPos);
    mTrackedPairFirstEmitterHandle =
        KeepOrAddEmitterEntry(mTrackedPairFirstEmitterHandle, 0xc1, emitterPos, NULL, NULL, NULL, NULL);
    mTrackedPairSecondEmitterHandle =
        KeepOrAddEmitterEntry(mTrackedPairSecondEmitterHandle, 0xc2, emitterPos, NULL, NULL, NULL, NULL);
}

void SlotPlayer::CreateSingleEmitterBySpeedSign() {
    Vector emitterPos(mPos);
    if (mMoveSpeed > 0) {
        mSinglePositiveEmitterHandle =
            KeepOrAddEmitterEntry(mSinglePositiveEmitterHandle, 0x33, emitterPos, NULL, NULL, NULL, NULL);
    } else if (mMoveSpeed < 0) {
        mSingleNegativeEmitterHandle =
            KeepOrAddEmitterEntry(mSingleNegativeEmitterHandle, 0x32, emitterPos, NULL, NULL, NULL, NULL);
    }
}

void SlotPlayer::CreateEmitterUnlessContactBits() {
    if ((mContactFlags & 0x430000) != 0) {
        return;
    }
    Vector emitterPos(mPos.x, mPos.y, mPos.z + 0x40000);
    CreateEmitterAt(0x34, &emitterPos);
}

void SlotPlayer::CreateEmitterUnlessSurfaceBit() {
    if ((mContactFlags & 0x400000) != 0) {
        return;
    }
    Vector emitterPos(mPos.x, mPos.y, mPos.z + 0x40000);
    CreateEmitterAt(0xe2, &emitterPos);
}

void SlotPlayer::CreateEmittersByGiantUnlessSurface() {
    if ((mContactFlags & 0x400000) != 0) {
        return;
    }
    Vector emitterPos(mPos.x, mPos.y, mPos.z + 0x40000);
    if (IsGiantForEmitters(this)) {
        CreateEmitterAt(0x2d, &emitterPos);
        CreateEmitterAt(0x2e, &emitterPos);
        CreateEmitterAt(0x2f, &emitterPos);
        CreateEmitterAt(0x30, &emitterPos);
        CreateEmitterAt(0x31, &emitterPos);
    } else {
        CreateEmitterAt(0xe1, &emitterPos);
    }
}

void SlotPlayer::CreateEmitterPairAtBody() {
    CreateEmitterAt(0xee, &mPos);
    CreateEmitterAt(0xef, &mPos);
}

void SlotPlayer::CreateEmitterPairWhenBelowSurface() {
    if (mSurfacePosY - mPos.y > 0x18000) {
        CreateEmitterPairAtBody();
    }
}

void SlotPlayer::CreateEmitterPairAtCenterHeight() {
    Vector emitterPos(mPos.x, mPos.y + mTopBoundsThird, mPos.z);
    CreateEmitterAt(0x87, &emitterPos);
    CreateEmitterAt(0x88, &emitterPos);
}

void SlotPlayer::CreateEmitterPairWhenSurfaceIsFar() {
    if (mSurfacePosY - mPos.y <= 0x30000) {
        return;
    }
    CreateEmitterPairAtCenterHeight();
}

void SlotPlayer::NopBeforeLifeRemovedReset() {}

void SlotPlayer::CreateEmittersOnSurfaceBitFlip() {
    s32 sizeArgument;
    Vector groundPos(mPos.x, mSurfacePosY, mPos.z);
    if (mPendingDamageKind != SLOT_PLAYER_PENDING_DAMAGE_KIND_DEATH_RISE_WITH_SOUND) {
        if (mPendingDamageKind != SLOT_PLAYER_PENDING_DAMAGE_KIND_DEATH_AFTER_POWER_CHANGE) {
            if ((mContactFlags & 0x400000) != 0 && (mPrevContactFlags & 0x400000) == 0) {
                switch (mPower) {
                    case 0:
                    case SLOT_PLAYER_STATE_POWER_TINY:
                        sizeArgument = 0x1000;
                        CreateEmitterAt(0x114, &groundPos);
                        CreateEmitterAt(0x115, &groundPos);
                        CreateEmitterAt(0x116, &groundPos);
                        break;
                    case SLOT_PLAYER_STATE_POWER_GIANT:
                        sizeArgument = 0x3000;
                        CreateEmitterAt(0x110, &groundPos);
                        CreateEmitterAt(0x111, &groundPos);
                        CreateEmitterAt(0x112, &groundPos);
                        break;
                    default:
                        sizeArgument = 0x1800;
                        CreateEmitterAt(0x10e, &groundPos);
                        CreateEmitterAt(0x10f, &groundPos);
                        CreateEmitterAt(0x113, &groundPos);
                        break;
                }
                groundPos.y = groundPos.y - 0x8000;
                CreateWithStartValues(PROCESS_KIND_EF_WATER, 0, &groundPos, 0, &sizeArgument, 0);
                if (mPower == SLOT_PLAYER_STATE_POWER_TINY) {
                    StartSoundStacked(0x165, &mPos);
                } else {
                    StartSoundStacked(0x164, &mPos);
                }
            } else if ((mContactFlags & 0x400000) == 0 && (mPrevContactFlags & 0x400000) != 0) {
                switch (mPower) {
                    case 0:
                    case SLOT_PLAYER_STATE_POWER_TINY:
                        CreateEmitterAt(0xe7, &groundPos);
                        CreateEmitterAt(0xe8, &groundPos);
                        CreateEmitterAt(0xe9, &groundPos);
                        break;
                    case SLOT_PLAYER_STATE_POWER_GIANT:
                    default:
                        CreateEmitterAt(0xe4, &groundPos);
                        CreateEmitterAt(0xe5, &groundPos);
                        CreateEmitterAt(0xe6, &groundPos);
                        break;
                }
            }
            if (gSurfaceInitValueBySlot[mOwnerSlot] == 1) {
                if (((mContactFlags & 0x400000) != 0 && (mPrevContactFlags & 0x400000) == 0) ||
                    ((mContactFlags & 0x400000) == 0 && (mPrevContactFlags & 0x400000) != 0)) {
                    AddSurfaceRipple(mPos.x, gSurfaceRippleAmplitudeIndices[mPower]);
                }
            }
        }
    }
}

void SlotPlayer::NopSlotPlayer() {}

void SlotPlayer::CreateTrackedEmitterAtBody() {
    Vector emitterPos(mPos);
    mBodyEmitterHandle = KeepOrAddEmitterEntry(mBodyEmitterHandle, 0x82, emitterPos, 0, 0, 0, 0);
}

void SlotPlayer::CreateCenterEmitters() {
    Vector emitterPos = ComputeCenterPos();
    if (mPower == 0 || mPower == SLOT_PLAYER_STATE_POWER_TINY) {
        mCenterEmitterHandles[0] =
            KeepOrAddEmitterEntry(mCenterEmitterHandles[0], 0x62, emitterPos, NULL, NULL, NULL, GetEmitterKeeper());
        mCenterEmitterHandles[1] =
            KeepOrAddEmitterEntry(mCenterEmitterHandles[1], 0x63, emitterPos, NULL, NULL, NULL, GetEmitterKeeper());
        mCenterEmitterHandles[2] =
            KeepOrAddEmitterEntry(mCenterEmitterHandles[2], 0x64, emitterPos, NULL, NULL, NULL, GetEmitterKeeper());
        mCenterEmitterHandles[3] =
            KeepOrAddEmitterEntry(mCenterEmitterHandles[3], 0x65, emitterPos, NULL, NULL, NULL, GetEmitterKeeper());
    } else {
        mCenterEmitterHandles[4] =
            KeepOrAddEmitterEntry(mCenterEmitterHandles[4], 0x66, emitterPos, NULL, NULL, NULL, NULL);
        mCenterEmitterHandles[5] =
            KeepOrAddEmitterEntry(mCenterEmitterHandles[5], 0x67, emitterPos, NULL, NULL, NULL, NULL);
        mCenterEmitterHandles[6] =
            KeepOrAddEmitterEntry(mCenterEmitterHandles[6], 0x68, emitterPos, NULL, NULL, NULL, NULL);
        mCenterEmitterHandles[7] =
            KeepOrAddEmitterEntry(mCenterEmitterHandles[7], 0x69, emitterPos, NULL, NULL, NULL, NULL);
    }
}

BOOL SlotPlayer::DoesAnimationReachListedFrame() {
    switch (mAnimationIndex) {
        case PLAYER_ANIMATION_WALK:
            if (mTableSetIndex == 1) {
                if (DoesAnimationReachFrame(0xf) != 0 || DoesAnimationReachFrame(0x2d) != 0) {
                    return TRUE;
                }
            } else {
                if (DoesAnimationReachFrame(9) != 0 || DoesAnimationReachFrame(0x22) != 0) {
                    return TRUE;
                }
            }
            break;
        case PLAYER_ANIMATION_CARRY_WALK:
            if (DoesAnimationReachFrame(0xf) != 0 || DoesAnimationReachFrame(0x2d) != 0) {
                return TRUE;
            }
            break;
        case PLAYER_ANIMATION_RUN:
            if (mTableSetIndex == 1) {
                if (DoesAnimationReachFrame(0xf) != 0 || DoesAnimationReachFrame(0x2d) != 0) {
                    return TRUE;
                }
            } else {
                if (DoesAnimationReachFrame(7) != 0 || DoesAnimationReachFrame(0x26) != 0) {
                    return TRUE;
                }
            }
            break;
        case PLAYER_ANIMATION_B_DASH:
        case PLAYER_ANIMATION_B_DASH_TWO:
            if (DoesAnimationReachFrame(7) != 0 || DoesAnimationReachFrame(0x28) != 0) {
                return TRUE;
            }
            break;
        case PLAYER_ANIMATION_BIG_WALK:
            if (DoesAnimationReachFrame(5) != 0 || DoesAnimationReachFrame(0x19) != 0) {
                return TRUE;
            }
            break;
    }
    return FALSE;
}

static inline BOOL func_ov010_020fe118_inline(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_TINY;
}

void SlotPlayer::CreateEmittersByContactAndSurface() {
    s32 sizeArgument;
    if (mAnimationIndex == PLAYER_ANIMATION_BIG_WALK) {
        if ((mContactFlags & 0x400000) != 0) {
            s32 surfaceDistance = mSurfacePosY - mPos.y;
            Vector emitterPos(mPos.x, mPos.y + mTopBoundsThird, mPos.z);
            if (surfaceDistance > 0x30000) {
                if (DoesAnimationReachFrame(0) != 0) {
                    if (mFacing == FACING_LEFT) {
                        CreateEmitterAt(0x8d, &emitterPos);
                        CreateEmitterAt(0x8e, &emitterPos);
                    } else {
                        CreateEmitterAt(0x89, &emitterPos);
                        CreateEmitterAt(0x8a, &emitterPos);
                    }
                } else if (DoesAnimationReachFrame(0x13) != 0) {
                    if (mFacing == FACING_LEFT) {
                        CreateEmitterAt(0x8f, &emitterPos);
                        CreateEmitterAt(0x90, &emitterPos);
                    } else {
                        CreateEmitterAt(0x8b, &emitterPos);
                        CreateEmitterAt(0x8c, &emitterPos);
                    }
                }
            } else if (surfaceDistance < 0x10000) {
                if (DoesAnimationReachFrame(0) != 0 || DoesAnimationReachFrame(0x13) != 0) {
                    sizeArgument = 0x1800;
                    func_ov010_02105640_inline(emitterPos, mPos.x + (mFacing == FACING_LEFT ? -0x10000 : 0x10000),
                                               mSurfacePosY, mPos.z + 0x20000);
                    CreateEmitterAt(0x10e, &emitterPos);
                    CreateEmitterAt(0x10f, &emitterPos);
                    CreateEmitterAt(0x113, &emitterPos);
                    CreateWithStartValues(PROCESS_KIND_EF_WATER, 0, &emitterPos, NULL, &sizeArgument, NULL);
                    if (gSurfaceInitValueBySlot[mOwnerSlot] == 1) {
                        AddSurfaceRipple(mPos.x, 2);
                    }
                }
            }
        } else {
            if ((mContactFlags & 0x30000) != 0) {
                return;
            }
            if (DoesAnimationReachFrame(0) != 0) {
                if (mFacing == FACING_LEFT) {
                    CreateEmitterAt(0x3b, &mPos);
                } else {
                    CreateEmitterAt(0x39, &mPos);
                }
                return;
            }
            if (DoesAnimationReachFrame(0x13) == 0) {
                return;
            }
            if (mFacing == FACING_LEFT) {
                CreateEmitterAt(0x3c, &mPos);
            } else {
                CreateEmitterAt(0x3a, &mPos);
            }
        }
        return;
    }
    if ((mContactFlags & 0x4000) != 0) {
        if ((mUnk_780 & 0x10000000) != 0) {
            return;
        }
        if (mMoveSpeed < 0) {
            mTrackedEmitterHandles[19] =
                KeepOrAddEmitterEntry(mTrackedEmitterHandles[19], 0xbd, mPos, NULL, NULL, NULL, NULL);
            mTrackedEmitterHandles[20] =
                KeepOrAddEmitterEntry(mTrackedEmitterHandles[20], 0xbf, mPos, NULL, NULL, NULL, NULL);
        } else if (mMoveSpeed > 0) {
            mTrackedEmitterHandles[17] =
                KeepOrAddEmitterEntry(mTrackedEmitterHandles[17], 0xbe, mPos, NULL, NULL, NULL, NULL);
            mTrackedEmitterHandles[18] =
                KeepOrAddEmitterEntry(mTrackedEmitterHandles[18], 0xc0, mPos, NULL, NULL, NULL, NULL);
        }
        return;
    }
    if ((mSurfaceFlags & 0x20) != 0) {
        if (mMoveSpeed < 0) {
            mTrackedEmitterHandles[10] =
                KeepOrAddEmitterEntry(mTrackedEmitterHandles[10], 0xf0, mPos, NULL, NULL, NULL, NULL);
        } else if (mMoveSpeed > 0) {
            mTrackedEmitterHandles[9] =
                KeepOrAddEmitterEntry(mTrackedEmitterHandles[9], 0xf1, mPos, NULL, NULL, NULL, NULL);
        }
        return;
    }
    if ((mSurfaceFlags & 0x40) != 0 || (mPrevContactFlags & 0x10000) != 0) {
        if (mMoveSpeed < 0) {
            mTrackedEmitterHandles[12] =
                KeepOrAddEmitterEntry(mTrackedEmitterHandles[12], 0xec, mPos, NULL, NULL, NULL, NULL);
        } else if (mMoveSpeed > 0) {
            mTrackedEmitterHandles[11] =
                KeepOrAddEmitterEntry(mTrackedEmitterHandles[11], 0xed, mPos, NULL, NULL, NULL, NULL);
        }
        return;
    }
    if (func_ov010_020fe118_inline(this) && (mContactFlags & 0x400000) != 0 && (mUnk_780 & 0x400000) != 0) {
        CreateTrackedEmittersBySpeedSign();
        return;
    }
    if ((mContactFlags & 0x400000) == 0) {
        return;
    }
    if ((mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_CENTER_UNDER_SURFACE_POS_Y) != 0) {
        return;
    }
    CreateTrackedEmittersBySpeedSign();
}

void SlotPlayer::CreateTrackedEmittersBySpeedSign() {
    if (mMoveSpeed < 0) {
        CreateTrackedEmittersLeft();
    } else if (mMoveSpeed > 0) {
        CreateTrackedEmittersRight();
    }
}

void SlotPlayer::CreateTrackedEmittersRight() {
    mTrackedEmitterHandles[13] = KeepOrAddEmitterEntry(mTrackedEmitterHandles[13], 0x58, mPos, NULL, NULL, NULL, NULL);
    mTrackedEmitterHandles[14] = KeepOrAddEmitterEntry(mTrackedEmitterHandles[14], 0x59, mPos, NULL, NULL, NULL, NULL);
}

void SlotPlayer::CreateTrackedEmittersLeft() {
    mTrackedEmitterHandles[15] = KeepOrAddEmitterEntry(mTrackedEmitterHandles[15], 0x5a, mPos, NULL, NULL, NULL, NULL);
    mTrackedEmitterHandles[16] = KeepOrAddEmitterEntry(mTrackedEmitterHandles[16], 0x5b, mPos, NULL, NULL, NULL, NULL);
}

void SlotPlayer::CreateEmitterPairAtPoint(Vector *emitterPos) {
    CreateEmitterAt(0x117, emitterPos);
    CreateEmitterAt(0x118, emitterPos);
}

void SlotPlayer::CreateTripleEmittersByFacing(Vector *emitterPos, s32 facingIndex) {
    if (facingIndex == 1) {
        CreateEmitterAt(0x104, emitterPos);
        CreateEmitterAt(0x105, emitterPos);
        CreateEmitterAt(0x106, emitterPos);
    } else {
        CreateEmitterAt(0x107, emitterPos);
        CreateEmitterAt(0x108, emitterPos);
        CreateEmitterAt(0x109, emitterPos);
    }
}

void SlotPlayer::CreateTrackedEmitterByFacing(Vector *emitterPos, s32 facingIndex) {
    if (facingIndex == 1) {
        mTrackedEmitterHandles[3] =
            KeepOrAddEmitterEntry(mTrackedEmitterHandles[3], 0x10a, *emitterPos, NULL, NULL, NULL, NULL);
    } else {
        mTrackedEmitterHandles[2] =
            KeepOrAddEmitterEntry(mTrackedEmitterHandles[2], 0x10b, *emitterPos, NULL, NULL, NULL, NULL);
    }
}

void SlotPlayer::CreateSpinJumpEmitterPair() {
    Vector emitterPos(mPos);
    CreateEmitterAt(0xf3, &emitterPos);
    CreateEmitterAt(0xf4, &emitterPos);
}

void SlotPlayer::CreateTrackedEmittersByPower() {
    Vector emitterPos(mPos);
    switch (mPower) {
        case 0:
        case SLOT_PLAYER_STATE_POWER_TINY:
            mTrackedEmitterHandles[4] =
                KeepOrAddEmitterEntry(mTrackedEmitterHandles[4], 0x101, emitterPos, NULL, NULL, NULL, NULL);
            mTrackedEmitterHandles[5] =
                KeepOrAddEmitterEntry(mTrackedEmitterHandles[5], 0x102, emitterPos, NULL, NULL, NULL, NULL);
            break;
        case SLOT_PLAYER_STATE_POWER_GIANT:
            mPowerThreeEmitterHandle =
                KeepOrAddEmitterEntry(mPowerThreeEmitterHandle, 0x84, emitterPos, NULL, NULL, NULL, NULL);
            break;
        default:
            mTrackedEmitterHandles[6] =
                KeepOrAddEmitterEntry(mTrackedEmitterHandles[6], 0xd6, emitterPos, NULL, NULL, NULL, NULL);
            mTrackedEmitterHandles[7] =
                KeepOrAddEmitterEntry(mTrackedEmitterHandles[7], 0xd7, emitterPos, NULL, NULL, NULL, NULL);
            break;
    }
}

void SlotPlayer::CreateEmitterByPower() {
    Vector emitterPos(mPos);
    if (mPower == 0 || mPower == SLOT_PLAYER_STATE_POWER_TINY) {
        CreateEmitterAt(0x103, &emitterPos);
    } else {
        CreateEmitterAt(0x9f, &emitterPos);
    }
}

void SlotPlayer::CreateManyEmittersAtBody() {
    Vector emitterPos(mPos);
    CreateEmitterAt(0x21, &emitterPos);
    CreateEmitterAt(0x22, &emitterPos);
    CreateEmitterAt(0x23, &emitterPos);
    CreateEmitterAt(0x24, &emitterPos);
    CreateEmitterAt(0x25, &emitterPos);
    CreateEmitterAt(0x26, &emitterPos);
    CreateEmitterAt(0x27, &emitterPos);
    CreateEmitterAt(0x28, &emitterPos);
    CreateEmitterAt(0x29, &emitterPos);
    CreateEmitterAt(0x2a, &emitterPos);
    CreateEmitterAt(0x2b, &emitterPos);
    CreateEmitterAt(0x2c, &emitterPos);
}

void SlotPlayer::CreateSingleEmitterAtBody() {
    Vector emitterPos(mPos);
    CreateEmitterAt(0xa9, &emitterPos);
}

void SlotPlayer::CreateRandomEmitterRowAtPoint(Vector *emitterPos) {
    s32 i;
    u32 rowIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) * 3) >> 15;
    const u32 *idRow = gRandomEmitterIdRows[rowIndex];
    for (i = 0; i < 5; i++) {
        CreateEmitterAt(*idRow, emitterPos);
        idRow++;
    }
}

void SlotPlayer::CreateEmittersAtTwoJoints() {
    Vector jointPos;
    Vec3 *jointRow = &mCharacterModel.mNodeMatrices[6].mRows[3];
    jointPos.x = jointRow->x;
    jointPos.y = jointRow->y;
    jointPos.z = jointRow->z;
    CreateEmitterAt(0x73, &jointPos);
    jointRow = &mCharacterModel.mNodeMatrices[7].mRows[3];
    jointPos.x = jointRow->x;
    jointPos.y = jointRow->y;
    jointPos.z = jointRow->z;
    CreateEmitterAt(0x73, &jointPos);
}

void SlotPlayer::CreateTrackedEmittersAtCenter() {
    Vector emitterPos = ComputeCenterPos();
    mTrackedEmitterHandles[0] =
        KeepOrAddEmitterEntry(mTrackedEmitterHandles[0], 0xfb, emitterPos, NULL, NULL, NULL, NULL);
    mTrackedEmitterHandles[1] =
        KeepOrAddEmitterEntry(mTrackedEmitterHandles[1], 0xfc, emitterPos, NULL, NULL, NULL, NULL);
}

void SlotPlayer::AddCenterTransient() {
    if (mCenterTransientTimer != 0) {
        return;
    }
    u32 tableIndex = ((u32) gCourseFrames >> 2) & 0xf;
    Vector emitterPos = ComputeCenterPos();
    emitterPos.x = emitterPos.x + gCenterTransientOffsetXTable[tableIndex];
    emitterPos.y = emitterPos.y + gCenterTransientOffsetYTable[tableIndex];
    if (AddTransientForSlotToPool(0x14, &emitterPos, mOwnerSlot) != 0) {
        mCenterTransientTimer = 4;
    }
}

void SlotPlayer::AdvanceScaleYState() {
    DecrementSignedHalfwordUnlessZero(&mScaleYTimer);
    switch (mScaleYState) {
        case 0:
            if (ApproachTargetValueByFraction(&mScaleYFactor, 0x1000, 0x800, 0x1000, 0x100) == 0) {
                mScaleYState = mScaleYState + 1;
            }
            break;
        case 1:
            break;
        case SLOT_PLAYER_SCALE_Y_STATE_SHRINK:
            if (ApproachTargetValueByFraction(&mScaleYFactor, 0x400, 0x800, 0x1000, 0x100) == 0) {
                mScaleYState = mScaleYState + 1;
                mScaleYTimer = 0xb4;
            }
            break;
        default:
            if (mScaleYTimer == 0) {
                mScaleYState = 0;
            }
            break;
    }
}

void SlotPlayer::AdvanceInputFrameCounters() {
    if (IsRunMaskDown() != 0 && IsRunMaskPressed() == 0) {
        mRunDownTimer = 10;
    } else if (mRunDownTimer != 0) {
        mRunDownTimer = mRunDownTimer - 1;
    }
    DecrementByteUnlessZero(&mCarryKeyTimer);
    if (IsCarryKeyPressedSettingOneOrTwo() != 0) {
        mCarryKeyTimer = 8;
    }
    if (IsOnlyDownKeyDownViaDirectionBits() != 0) {
        if (mDownPressInFallLatch == 0) {
            return;
        }
        mDownKeyFrames = mDownKeyFrames + 1;
        if (mDownKeyFrames > 4) {
            mDownKeyFrames = 4;
        }
    } else {
        mDownKeyFrames = 0;
        mDownPressInFallLatch = 0;
    }
}

void SlotPlayer::UpdateAimAngle() {
    s32 aimAngle;
    if (IsAimRequested() != 0) {
        switch (mAnimationIndex) {
            case PLAYER_ANIMATION_WAIT:
            case PLAYER_ANIMATION_RUN:
            case PLAYER_ANIMATION_B_DASH:
            case PLAYER_ANIMATION_B_DASH_TWO:
            case PLAYER_ANIMATION_BT_WAIT:
            case PLAYER_ANIMATION_BT_SURPRISE: {
                Vector jointPos;
                Vec3 *jointRow = &mCharacterModel.mNodeMatrices[4].mRows[3];
                jointPos.x = jointRow->x;
                jointPos.y = jointRow->y;
                jointPos.z = jointRow->z;
                mIsAiming = 1;
                u8 facingIndex = mFacing;
                if ((facingIndex == 1 && jointPos.x <= gAimPos[0]) || (facingIndex == 0 && jointPos.x >= gAimPos[0])) {
                    aimAngle = 0;
                } else {
                    s32 distance = gAimPos[0] - jointPos.x;
                    if (distance < 0) {
                        distance = -distance;
                    }
                    aimAngle = ComputeAngleFromComponents(-(gAimPos[1] - jointPos.y), distance);
                    if (aimAngle < -0x2000) {
                        aimAngle = -0x2000;
                    } else if (aimAngle > 0x1000) {
                        aimAngle = 0x1000;
                    }
                }
                break;
            }
            default:
                aimAngle = 0;
                break;
        }
        if ((mUnk_784 & 8) == 0 || aimAngle != 0) {
            if (ApproachTargetAngleByDivisor(&mAimAngle, aimAngle, 4, 0x2000, 0x800) == 0) {
                if (mAimAngle == 0) {
                    mIsAiming = 0;
                }
            }
        }
        SetAimRequested(0);
        return;
    }
    if (mIsAiming == 0) {
        return;
    }
    if ((mUnk_784 & 8) != 0) {
        return;
    }
    if (ApproachTargetAngleByDivisor(&mAimAngle, 0, 4, 0x2000, 0x800) != 0) {
        return;
    }
    if (mAimAngle == 0) {
        mIsAiming = 0;
    }
}

static inline BOOL func_ov010_020fc2b4_inline(void) {
    return gLinkSessionKind != 0;
}

static inline BOOL func_ov010_020fd1d4_inline1(SlotPlayer *slotPlayer) {
    return slotPlayer->mKind == SLOT_PLAYER_KIND_SHOOT_POSE_OR_APPROACH_TARGET;
}

static inline BOOL func_ov010_020fd1d4_inline2(SlotPlayer *slotPlayer) {
    return slotPlayer->mKind == SLOT_PLAYER_KIND_DEATH;
}

BOOL SlotPlayer::AdvanceOnExecute() {
    if (mPaused != 0) {
        if ((mUnk_77c & PLAYER_FLAG_HIDDEN) != 0) {
            mIsVisible = 0;
        } else {
            mIsVisible = 1;
        }
        return TRUE;
    }
    if ((mUnk_77c & 0x80) != 0) {
        ClearInputBits();
    } else {
        RefreshInputBits();
    }
    if ((mUnk_780 & 0x100000) != 0) {
        ClearHorizontalInputBits();
    }
    AdvanceInputFrameCounters();
    mCollider.RemoveFromColliderList();
    mUnk_774 = 0;
    if (mFacingReversalSpeed != 0) {
        if (mFacingReversalSpeed < 0) {
            if (IsLeftKeyDown() == 0) {
                mFacingReversalSpeed = 0;
            }
        } else {
            if (IsRightKeyDown() == 0) {
                mFacingReversalSpeed = 0;
            }
        }
    }
    mUnk_bae = 0;
    mUnk_778 = mUnk_778 & 0xffefffef;
    mUnk_77c &= ~0x800;
    AdvanceScaleYState();
    if (AdvanceActionFuncOrDefault(0) != 0) {
        if ((mUnk_77c & PLAYER_FLAG_HIDDEN) != 0) {
            mIsVisible = 0;
        } else {
            mIsVisible = 1;
        }
    } else {
        if (mVelocity.y <= 0x2000) {
            mUnk_780 &= ~0x20000;
        }
        if (AdvancePowerChange() != 0) {
            RefreshCollidersByAnimation(1);
            gIsTileProbeBitsMasked = 1;
            mMainTileContact.RefreshPlayerContacts(this);
            gIsTileProbeBitsMasked = 0;
            mIsVisible = 1;
            mMoverPushedSideBits = 0;
        } else {
            RefreshSpeedTables((mCreationParam >> 16) & 0xf);
            if (!func_ov010_020fd1d4_inline1(this)) {
                gUnreadSlotValues[mOwnerSlot] = 0;
                DecrementSignedHalfwordUnlessZero(&mUnk_b78);
                DecrementByteUnlessZero(&mSecondInvulnerableTimer);
                if (DecrementSignedHalfwordUnlessZero(&mInvulnerableTimer) == 0) {
                    mUnk_784 &= ~2;
                }
                DecrementByteUnlessZero(&mNoGiveTimer);
                DecrementByteUnlessZero(&mJumpChainTimer);
                DecrementByteUnlessZero(&mUnk_bab);
                DecrementSignedHalfwordUnlessZero(&mGateTimer);
                DecrementByteUnlessZero(&mUnk_bb9);
                DecrementSignedHalfwordUnlessZero(&mNoGravityTimer);
                DecrementByteUnlessZero(&mWallJumpLeftTimer);
                DecrementByteUnlessZero(&mWallJumpRightTimer);
                DecrementByteUnlessZero(&mTreeClimbEndTimer);
                DecrementByteUnlessZero(&mInputLockTimer);
                DecrementByteUnlessZero(&mWallJumpRepeatTimer);
                DecrementByteUnlessZero(&mCenterTransientTimer);
                DecrementSignedHalfwordUnlessZero(&mUnk_b88);
                DecrementByteUnlessZero(&mKnockBackEndTimer);
                DecrementSignedByteUnlessZero(&mEndCheckDelayTimer);
                DecrementSignedHalfwordUnlessZero(&mLineAttachTimer);
                DecrementByteUnlessZero(&mSpeedLimitTimer);
            }
            AdvanceSlotTimersAndBlink();
            AdvanceEmitterTimers();
            StartFirstApplicableHandler();
            if (mActionsBlocked == 0) {
                mUnk_780 &= ~0x10000000;
                UpdateFacingAndAdvanceCurrentFunc(0);
                RefreshCollidersByAnimation(0);
                AdvanceMovement();
                AdvanceAfterMoveFunc();
                if (!func_ov010_020fd1d4_inline2(this)) {
                    RefreshDepthFiltersAndAddCollider();
                }
                if ((u16) (mCollider.mContactCategoryBits & 1) == 0) {
                    if (mInvulnerableTimer == 0) {
                        mUnk_780 &= ~1;
                    }
                }
            }
        }
    }
    if (!func_ov010_020fc2b4_inline()) {
        UpdateAimAngle();
    }
    RefreshCarryAnimationBlend();
    mGuidedByObjectState.mContactThisCall = 0;
    if ((mUnk_77c & 0x80) != 0 || (mUnk_780 & 0x100000) != 0) {
        RefreshInputBits();
    }
    s8 pressedHistorySlot = mOwnerSlot;
    gJumpPressedHistory[pressedHistorySlot][mJumpKeyHistoryIndex] = IsJumpKeyPressed();
    s8 downHistorySlot = mOwnerSlot;
    gJumpDownHistory[downHistorySlot][mJumpKeyHistoryIndex] = IsJumpKeyDown();
    mJumpKeyHistoryIndex = mJumpKeyHistoryIndex + 1;
    if (mJumpKeyHistoryIndex >= 4) {
        mJumpKeyHistoryIndex = 0;
    }
    mUnk_778 &= 0xfff9ffbe;
    mUnk_77c &= 0xffee3e7f;
    mUnk_780 &= ~0x204000;
    mUnk_784 &= ~0x10;
    mMoverPushedSideBits = 0;
    mPathProgressTracker.RefreshSlotProgress();
    return TRUE;
}

BOOL SlotPlayer::RefreshCarryAnimationBlend() {
    if ((mUnk_77c & PLAYER_FLAG_CARRYING) != 0 &&
        (mAnimationIndex == PLAYER_ANIMATION_WALK || mAnimationIndex == PLAYER_ANIMATION_RUN ||
         mAnimationIndex == PLAYER_ANIMATION_B_DASH || mAnimationIndex == PLAYER_ANIMATION_B_DASH_TWO ||
         mAnimationIndex == PLAYER_ANIMATION_SQUAT_START || mAnimationIndex == PLAYER_ANIMATION_JUMP ||
         mAnimationIndex == PLAYER_ANIMATION_JUMP_TWO || mAnimationIndex == PLAYER_ANIMATION_JUMPED ||
         mAnimationIndex == PLAYER_ANIMATION_STOOP ||
         (mAnimationIndex == PLAYER_ANIMATION_CARRY_WAIT && (mUnk_778 & 0x100) != 0))) {
        mCharacterModel.EnableOverlayFromIndex(8);
        mCharacterModel.UpdateOverlayFrame();
    } else {
        mCharacterModel.DisableOverlay();
    }
    return TRUE;
}

void SlotPlayer::ClearAngleRecords() {
    mUnk_914.mAngleX = 0;
    mUnk_914.mAngleY = 0;
    mUnk_914.mAngleZ = 0;
    mUnk_920.mAngleX = 0;
    mUnk_920.mAngleY = 0;
    mUnk_920.mAngleZ = 0;
}

void SlotPlayer::StartSoundByPower() {
    StartSoundStacked(gSoundIdByPower[mPower], &mPos);
}

static inline BOOL func_ov010_020fd00c_inline(SlotPlayer *slotPlayer) {
    return slotPlayer->mKind == SLOT_PLAYER_KIND_DEATH;
}

void SlotPlayer::DrawModelWithViewFlag() {
    BOOL wrapDrawFlag;
    BOOL drawFlag;
    MtxFx43 *matrix = &gScratchMatrix;
    if (gWrapLevel == 1) {
        wrapDrawFlag = mIsVisible == 0;
        DrawModel(wrapDrawFlag);
        if (gDrawPosition.x < 0x30000) {
            gDrawPosition.x += 0x100000;
            matrix->mRows[3].x = gDrawPosition.x;
            DrawModel(wrapDrawFlag);
            return;
        }
        if (gDrawPosition.x <= 0xd0000) {
            return;
        }
        gDrawPosition.x -= 0x100000;
        matrix->mRows[3].x = gDrawPosition.x;
        DrawModel(wrapDrawFlag);
        return;
    }
    if (mIsVisible == 0) {
        drawFlag = TRUE;
    } else if (func_ov010_020fd00c_inline(this)) {
        drawFlag = FALSE;
    } else {
        drawFlag = IsBoundsOutsideView(&gDrawPosition, &mViewBounds, mOwnerSlot);
    }
    DrawModel(drawFlag);
}

void SlotPlayer::DrawModel(BOOL drawFlag) {
    mCharacterModel.Draw(&gScratchMatrix, &gDrawModelScale, mPaletteRow, drawFlag,
                         (u16) ((mDiffuseColor.mChannels[0] >> 8) | ((mDiffuseColor.mChannels[1] >> 8) << 5) |
                                ((mDiffuseColor.mChannels[2] >> 8) << 10)),
                         (u16) ((mAmbientColor.mChannels[0] >> 8) | ((mAmbientColor.mChannels[1] >> 8) << 5) |
                                ((mAmbientColor.mChannels[2] >> 8) << 10)),
                         mUnk_780 & 0x20);
}

static inline BOOL func_ov010_020fcacc_inline1(SlotPlayer *slotPlayer) {
    return slotPlayer->mKind == 3;
}

static inline BOOL func_ov010_020fcacc_inline2(SlotPlayer *slotPlayer, SlotPlayerFn compareFunc) {
    return slotPlayer->mCurrentFunc == compareFunc;
}

static inline s32 func_ov010_020fcacc_inline3(s32 firstFactor, s32 secondFactor) {
    return MUL_FIXED12_ROUNDED(firstFactor, secondFactor);
}

BOOL SlotPlayer::DrawObject() {
    MtxFx43 rotationMatrix;
    s32 rotationOffsetY;
    if (func_ov010_020fcacc_inline1(this)) {
        PlaceAtSlotObject();
    }
    gDrawPosition.x = mPos.x;
    gDrawPosition.y = mPos.y;
    gDrawPosition.z = mPos.z;
    func_ov010_02105640_inline(
        gDrawModelScale,
        func_ov010_020fcacc_inline3(func_ov010_020fcacc_inline3(mScale.x, mDrawScaleFactor), mDrawScaleXZFactor),
        func_ov010_020fcacc_inline3(
            func_ov010_020fcacc_inline3(func_ov010_020fcacc_inline3(mScale.y, mDrawScaleFactor), mDrawScaleYFactor),
            mScaleYFactor),
        func_ov010_020fcacc_inline3(func_ov010_020fcacc_inline3(mScale.z, mDrawScaleFactor), mDrawScaleXZFactor));
    Rotation drawRotation(mRotation);
    CallWrapPositionFunc(&gDrawPosition, &drawRotation, 1);
    switch (mAnimationIndex) {
        case PLAYER_ANIMATION_LOW_WALK:
            gDrawPosition.y += 0x4000;
            break;
        case PLAYER_ANIMATION_DOOR_WALK:
            break;
        default:
            gDrawPosition.y -= 0x1000;
            break;
    }
    gDrawPosition.y = gDrawPosition.y + mModelVerticalOffset;
    s32 rotationOffsetZ = 0;
    if (func_ov010_020fcacc_inline2(this, GetAdvanceGroundMoveFromDrawObject())) {
        rotationOffsetY = 0;
    } else {
        switch (mAnimationIndex) {
            case PLAYER_ANIMATION_TREE_START:
            case PLAYER_ANIMATION_TREE_WAIT:
            case PLAYER_ANIMATION_TREE_CLIMB:
            case PLAYER_ANIMATION_ROPE_SWING:
                rotationOffsetY = 0;
                break;
            case PLAYER_ANIMATION_SHOOT:
                rotationOffsetY = MUL_FIXED12_ROUNDED(mPowerScale, 0x2000);
                break;
            case 0x70:
            case PLAYER_ANIMATION_NET_WAIT:
            case PLAYER_ANIMATION_NET_ATTACK:
            case 0x75:
                switch (mPower) {
                    case 0:
                        rotationOffsetZ = -0x2000;
                        break;
                    case SLOT_PLAYER_STATE_POWER_GIANT:
                        break;
                    case SLOT_PLAYER_STATE_POWER_TINY:
                    default:
                        rotationOffsetZ = -0x1000;
                        break;
                }
                break;
            default:
                rotationOffsetY = MUL_FIXED12_ROUNDED(mPowerScale, 0x8000);
                break;
        }
    }
    WriteRotationMatrixZ(&gScratchMatrix, mSlopeTiltAngle);
    ConcatRotationMatrixY(&gScratchMatrix, drawRotation.mAngleY);
    ConcatTranslationMatrix(&gScratchMatrix, 0, rotationOffsetY, rotationOffsetZ);
    ConcatRotationMatrixX(&gScratchMatrix, -drawRotation.mAngleX);
    ConcatTranslationMatrix(&gScratchMatrix, 0, -rotationOffsetY, 0);
    ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
    rotationMatrix = gScratchMatrix;
    ConcatScaleMatrix(&gScratchMatrix, gDrawModelScale.x, gDrawModelScale.y, gDrawModelScale.z);
    mAttachMatrix = gScratchMatrix;
    WriteTranslationMatrix(&gScratchMatrix, gDrawPosition.x, gDrawPosition.y, gDrawPosition.z);
    MTX_Concat43(&rotationMatrix, &gScratchMatrix, &gScratchMatrix);
    if ((mUnk_77c & 0x1000) != 0) {
        mCharacterModel.mDrawFlags |= CHARACTER_MODEL_DRAW_FLAG_PART_INDEX_LOW;
    } else {
        mCharacterModel.mDrawFlags &= ~CHARACTER_MODEL_DRAW_FLAG_PART_INDEX_LOW;
    }
    if (mShellModelShown != 0) {
        mCharacterModel.mDrawFlags |= CHARACTER_MODEL_DRAW_FLAG_SHELL;
    } else {
        mCharacterModel.mDrawFlags &= ~CHARACTER_MODEL_DRAW_FLAG_SHELL;
    }
    DrawModelWithViewFlag();
    if ((mUnk_780 & PLAYER_FLAG_DRAW_FIRST_TOBIRA) != 0 && mFirstTobira != NULL) {
        mFirstTobira->DrawModel();
    }
    if ((mUnk_780 & PLAYER_FLAG_DRAW_SECOND_TOBIRA) != 0 && mSecondTobira != NULL) {
        mSecondTobira->DrawModel();
    }
    return TRUE;
}

void SlotPlayer::NotifyEndRequested() {}

BOOL SlotPlayer::Release() {
    return TRUE;
}

Vector ComputeHalfHeightOffset(s32 power) {
    return Vector(0, gPowerTable[power].mRecord->mHeight >> 1, 0);
}

JumpStartParams::JumpStartParams() {
    mJumpSpeed = 0;
    mWithSound = 1;
    mRefreshChain = 1;
    mForceSpeed = 0;
    mJumpKind = 0;
}

JumpStartParams::JumpStartParams(s32 jumpSpeed, u8 withSound, u8 refreshChain, u8 forceSpeed, s8 jumpKind) {
    mJumpSpeed = jumpSpeed;
    mWithSound = withSound;
    mRefreshChain = refreshChain;
    mForceSpeed = forceSpeed;
    mJumpKind = jumpKind;
}

JumpStartParams::~JumpStartParams() {}

SpinJumpStartParams::SpinJumpStartParams() {
    mJumpSpeed = 0;
    mSpinAnglePerCall = 0;
    mWithSound = 1;
}

SpinJumpStartParams::SpinJumpStartParams(s32 jumpSpeed, s16 spinAnglePerCall, u8 withSound) {
    mJumpSpeed = jumpSpeed;
    mSpinAnglePerCall = spinAnglePerCall;
    mWithSound = withSound;
}

SpinJumpStartParams::~SpinJumpStartParams() {}

inline SlotPlayerFn SlotPlayer::GetAdvanceSlipFromTryStartSlipOnSlideSlope() {
    return &SlotPlayer::AdvanceSlip;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSquatFromTryStartSquatSlipOrBlueShellSlideFourth() {
    return &SlotPlayer::AdvanceSquat;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceSquatStoopThenRise() {
    return &SlotPlayer::AdvanceSquatStoopThenRise;
}

inline SlotPlayerFn SlotPlayer::GetAdvanceMonkeyFromRefreshContactFlags() {
    return &SlotPlayer::AdvanceMonkey;
}

const u32 gCenterTransientOffsetYTable[16] = {
    0,          0x10000,    0xfffe0000, 0x30000, 0xffff0000, 0xfffd0000, 0x20000, 0x40000,
    0xfffc0000, 0xfffe0000, 0x10000,    0x30000, 0xfffd0000, 0xffff0000, 0x20000, 0x40000,
};
