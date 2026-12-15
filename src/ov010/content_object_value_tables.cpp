#include "ov010/content_object.h"
#include "ov010/content_block.h"
#include "ov010/content_object_value_tables.h"
#include "ov000/reactive_object.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "main/file_slot.h"
#include "ov000/code_020a6c28.h"
#include "types.h"
#include "autoload_2/process_kinds.h"
#include "ov011/data_ov011.h"

const u16 gTileTrailValues[2] = {7, 8};
const u8 gDrawToggleValues[4] = {0, 1, 0, 0};
const s32 gFastRunSpeedByFacing[2] = {0x1600, -5632};
const s32 gRunSpeedByFacing[2] = {0x1000, -4096};
const u16 gTileTrailFrameIndices[4] = {8, 0xa, 9, 0xa};
const u16 gCoinFrameIndices[4] = {0xf, 0x10, 0x11, 0x12};
const u8 gPowerByTableIndex[8] = {1, 2, 3, 4, 5, 0, 0, 0};
const s32 gContentVelocityXBySide[2] = {0x1000, -4096};
const s32 gMotionDirectionOffsetY[4] = {0x8000, 0x8000, 0x10000, 0};
