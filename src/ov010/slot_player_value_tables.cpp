#include "main/slot_players.h"
#include "ov010/slot_player.h"
#include "main/code_02013c00.h"
#include "types.h"
#include "ov010/unk0210c640_a.h"
#include "ov010/slot_player_value_tables.h"
#include "ov011/data_ov011.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/course_tables_rect_entries.h"
#include "autoload_3/data_0208b320.h"
#include "autoload_3/data_02087650.h"
#include "main/screen_transition.h"
#include "main/file_slot_loading.h"
#include "main/view_bounds_checks.h"
#include "main/code_0200da60.h"
#include "main/sound_requests.h"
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
#include "ov010/content_object.h"
#include "ov010/content_block.h"
#include "ov010/content_object_value_tables.h"
#include "ov000/reactive_object.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "main/file_slot.h"
#include "ov000/code_020a6c28.h"
#include "autoload_2/process_kinds.h"
#include "ov010/scrolling_quad_grid.h"
#include "ov010/coin.h"
#include "ov010/cross_watcher.h"
#include "ov010/slot_zoom.h"
#include "ov000/code_020abcfc.h"
#include "autoload_2/process_create_delete.h"
#include "ov010/transient.h"
#include "ov010/projectile.h"
#include "ov010/model_projectile.h"
#include "ov010/carrying_segment_chain.h"
#include "ov010/slot_shakes.h"
#include "ov010/segment_chain.h"
#include "ov010/rotated_strip.h"
#include "ov010/load_idokan_nsbtx_wrapper.h"
#include "main/model_render.h"
#include "ov010/unk_types.h"
#include "ov010/round_banner.h"
#include "ov010/path_progress_tracker.h"
#include "ov000/unk_types.h"
#include "ov011/slot_player_state.h"
#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "ov011/unk_types.h"
#include "ov010/growing_part_quad_bar.h"
#include "ov011/character_model.h"
#include "ov011/slot_player_facing_power_acceleration.h"
#include "ov011/cap_model.h"
#include "ov012/s_flag.h"
#include "ov012/tile_follower_platform.h"
#include "ov012/yajirusi.h"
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
