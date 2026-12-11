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

const u8 gKnockBackAnimationIds[4] = {0x13, 0x2d, 0x3b, 0x3c};
const u8 gKnockBackAnimationFrameLimits[4] = {9, 0xa, 0, 0};
const s16 gAngleYByFacing[2] = {0x5000, -0x5000};
const u32 gDeathRiseSoundIds[2] = {0x80, 0x81};
const u32 gSpinJumpSoundIds[2] = {0xc7, 0x180};
const u32 gJumpHangSoundIds[2] = {0x47, 0x143};
const u16 gBodyOnNetSoundFrames[2][2] = {{0xa, 0x1e}, {0xa, 0x1e}};
const u32 gTileSideContactFlagByFacing[2] = {0x10, 8};
const u32 gEShockSoundIds[2] = {0x8f, 0x90};
const u32 gAnimationSoundIds[2] = {0xcd, 0x186};
const u32 gHangUpSoundIds[2] = {0x48, 0x144};
const u32 gWallWalkDownSoundIds[2] = {0x49, 0x145};
const s32 gTargetSpeedByFacingTable[2] = {0x400, -1024};
const u32 gRopeWaitTwoSoundIds[2] = {0x46, 0x142};
const u32 gGiantPowerSoundIdByCharacter[2] = {0xcb, 0x184};
const u32 gMonkeyStartSoundIds[2] = {0x4a, 0x146};
const u32 gDeathAndShootStopSoundIds[2] = {0x45, 0x141};
const u32 gAnimationFileIdByCharacter[2] = {0x6e4, 0x6e1};
const u32 gJumpStage2SoundIds[2] = {0xcc, 0x185};
const u32 gBuriedSoundIds[2] = {0xb8, 0xb9};
const BurstCircle gTimerDigitBurstCircles1 = {0x49000, -221184, 0x1a};
const u32 gWalkAnimationFileEntries[2][2] = {{2, 0x6e4}, {2, 0x6e1}};
const u32 gJumpedAnimationFileEntries[2][2] = {{0x24, 0x6e2}, {0x24, 0x6e2}};
const s32 gKnockBackSpeedSigns[4] = {-1, 1, -1, 1};
const u32 gCarryThrowSoundIds[2][2] = {{0xce, 0xcf}, {0x187, 0x188}};
const s32 gNetAttackBounds[4] = {0, 0x8000, 0x4000, 0x4000};
const u32 gJumpStage1SoundIds[2][2] = {{0xce, 0xcf}, {0x187, 0x188}};
const BoundsRect gPowerBoundsRectRow0 = {0, 0x6000, 0x4000, 0x6000};
const BoundsRect gPowerBoundsRectRow4 = {0, 0x3000, 0x2000, 0x3000};
const BoundsRect gPowerBoundsRectRows1256 = {0, 0xa000, 0x6000, 0xa000};
const BoundsRect gPowerBoundsRectRow3 = {0, 0x34800, 0x18000, 0x34800};
const u32 gWaitAnimationFileEntries[2][2] = {{1, 0x6e4}, {1, 0x6e1}};
const u32 gRunAnimationFileEntries[2][2] = {{0, 0x6e4}, {0, 0x6e1}};
const s32 gUphillInputSpeedPerCallTable[5] = {0x180, 0x180, 0x180, 0x1e0, 0x2c0};
const s32 gNotUphillNoInputSpeedPerCallTable[5] = {0x80, 0x80, 0xc0, 0x1e0, 0x2c0};
const s32 gNotUphillInputSpeedPerCallTable[5] = {0x180, 0x180, 0x180, 0x1e0, 0x2c0};
const s32 gUphillNoInputSpeedPerCallTable[5] = {0x80, 0x80, 0xc0, 0x1e0, 0x2c0};
const s32 gStarRollUndersideHalfHeightTable[6] = {0xc000, 0x12000, 0x12000, 0x69000, 0x6000, 0x12000};
const BurstCircle gTimerDigitBurstCircles2[2] = {{0x3d000, -163840, 0x1a}, {0xa8000, -163840, 0x1a}};
const u32 gWallJumpSoundIds[2][3] = {{0xc8, 0xc9, 0xca}, {0x181, 0x182, 0x183}};
const SecondAnimationRow gSecondAnimationTable[2] = {{0x6e2, 0x16, 0x40000000}, {0x6e2, 0x17, 0x40000000}};
const ColliderParams gSlotPlayerColliderParams = {0, 0x8000, 0x3000, 0x8000, 0,
                                                  0, 0x3f7,  0xfffe, 0,      SlotPlayer::ResolveSlotObjectContact};
const ColliderParams gSlotPlayerSecondColliderParams = {0, 0x8000, 0x6000, 0x6000, 1, 3, 0x131, 0, 0, NULL};
