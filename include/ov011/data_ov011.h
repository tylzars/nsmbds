#pragma once

#include "types.h"
#include "main/text_reader_and_canvas.h"
#include "main/screen_transition_shape_model.h"
#include "main/sub_oam_entries.h"
#include "ov011/unk_types.h"
#include "main/view_bounds_checks.h"
#include "main/second_startup_screen.h"

struct OamSourceEntry;

extern const s16 gFacingRotationAngles[];
extern const s16 gGiantFacingAngles[];
extern const s16 gDefaultFacingAngles[];
extern const s16 gBlueShellFacingAngles[];
extern const u8 gFacingByHorizontalBits[];
extern const u32 gTexturePatternFileIdByCharacter[];
extern const s32 gSideSigns[];
extern const u32 gDownBitByFacing[];
extern const u32 gTileContactMaskByFacing[];
extern const u32 gSlopeSideKeyMasks[];
extern const u32 gContactFlagByIndex[];
extern const s32 gSignByHorizontalBits[];
extern const BoundsRect gUnscaledViewBounds;
extern const s32 gJumpSpeedAddBySpeedRow[];
extern const PowerRecord gPowerRecordRow4;
extern const PowerRecord gPowerRecordRow0;
extern const PowerRecord gPowerRecordRows1256;
extern const PowerRecord gPowerRecordRow3;
extern const AccelerationTable gAccelerationTable;
extern const TexturePatternRow gTexturePatternRowsByCharacter1[];
extern const TexturePatternRow gTexturePatternRowsByCharacter0[];
extern EntryTable gProjectileTransientEntryTables[];
extern EntryTable gKoopaEntryTables[];
extern OamSourceEntry *gFirstPartsFrameEntries[];
extern OamSourceEntry *gFileTableSlot9Tables3[];
extern OamSourceEntry *gFileTableSlot9Tables2[];
extern OamSourceEntry *gFileTableSlot9Tables8[];
extern OamSourceEntry *gFileTableSlot9Tables0[];
extern OamSourceEntry *gFileTableSlot9Tables7[];
extern OamSourceEntry *gFileTableSlot9Tables5[];
extern OamSourceEntry *gFileTableSlot9Tables6[];
extern OamSourceEntry *gGoombaDrawEntries[];
extern FileTableSlot gFileTableSlots[];
