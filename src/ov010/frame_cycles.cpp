#include "ov010/model_projectile.h"
#include "ov010/transient.h"
#include "types.h"
#include "ov010/unk_types.h"
#include "ov011/data_ov011.h"
#include "main/sound_requests.h"
#include "main/frame_counter.h"
#include "ov000/reactive_object.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "ov011/slot_player_state.h"
#include "main/file_slot.h"
#include "main/code_02013c00.h"
#include "main/code_020030d8.h"
#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "ov011/unk_types.h"
#include "ov010/projectile.h"
#include "ov010/goomba.h"
#include "ov010/frame_cycles.h"
#include "ov000/code_020a6c28.h"
#include "main/code_0201cd7c.h"
#include "ov010/koopa_troopa.h"
#include "autoload_2/process_create_delete.h"

u8 gCycleFrames;
u8 gHoldTimer;
u8 gQuarterFrameIndex;
u8 gQuarterTimer;
u8 gCycleFrameIndex;
u8 gHoldFrameIndex;

Rotation gSpinRotation;
Rotation gQuarterRotation;

const u8 gHoldFrameCounts[4] = {0x32, 6, 6, 6};
const u8 gQuarterFrameCounts[4] = {0xc, 8, 8, 8};

FrameCycles::FrameCycles() {
    gSpinRotation.mAngleX = 0;
    gSpinRotation.mAngleY = 0;
    gSpinRotation.mAngleZ = 0;
    gCycleFrames = 0;
    gCycleFrameIndex = 0;
    gQuarterRotation.mAngleX = 0;
    gQuarterRotation.mAngleY = 0;
    gQuarterRotation.mAngleZ = 0;
    gQuarterFrameIndex = 0;
    gQuarterTimer = 12;
    gHoldFrameIndex = 0;
    gHoldTimer = 50;
}

FrameCycles::~FrameCycles() {}

BOOL UpdateFrameCycles(void) {
    gCycleFrameIndex = (u32) gCycleFrames >> 3;
    if (gCycleFrameIndex >= 4) {
        gCycleFrameIndex = gCycleFrameIndex - 4;
    }
    gSpinRotation.mAngleY = gCycleFrames << 10;
    gCycleFrames++;
    if (gCycleFrames >= 0x40) {
        gCycleFrames = 0;
    }
    gQuarterTimer = gQuarterTimer - 1;
    if (gQuarterTimer == 0) {
        gQuarterFrameIndex = gQuarterFrameIndex + 1;
        if (gQuarterFrameIndex >= 4) {
            gQuarterFrameIndex = 0;
            gQuarterRotation.mAngleY = gQuarterRotation.mAngleY + 0x3fff;
            gQuarterRotation.mAngleY = gQuarterRotation.mAngleY & 0xc000;
        }
        gQuarterTimer = gQuarterFrameCounts[gQuarterFrameIndex];
    }
    if (gQuarterFrameIndex != 0) {
        gQuarterRotation.mAngleY = gQuarterRotation.mAngleY + 0x2aa;
    }
    gHoldTimer = gHoldTimer - 1;
    if (gHoldTimer == 0) {
        gHoldFrameIndex = gHoldFrameIndex + 1;
        if (gHoldFrameIndex >= 4) {
            gHoldFrameIndex = 0;
        }
        gHoldTimer = gHoldFrameCounts[gHoldFrameIndex];
    }
    return TRUE;
}
