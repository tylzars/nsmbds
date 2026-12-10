#pragma once

#include "types.h"
#include "main/code_02013c00.h"
#include "ov011/unk_types.h"
#include "main/bounds_outside_view.h"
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
extern EntryTable data_ov011_0212ed10[];
extern EntryTable data_ov011_0212f018[];
extern OamSourceEntry *gFirstPartsFrameEntries[];
extern OamSourceEntry *data_ov011_0212ed70[];
extern OamSourceEntry *data_ov011_0212ee5c[];
extern OamSourceEntry *data_ov011_0212ee74[];
extern OamSourceEntry *data_ov011_0212f08c[];
extern OamSourceEntry *data_ov011_0212f0d8[];
extern OamSourceEntry *data_ov011_0212f180[];
extern OamSourceEntry *data_ov011_0212f23c[];
extern OamSourceEntry *gGoombaDrawEntries[];
extern FileTableSlot gFileTableSlots[];
