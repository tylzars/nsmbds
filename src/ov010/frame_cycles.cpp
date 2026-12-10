#include "ov010/code_020e6320.h"
#include "ov010/code_020e5ac4.h"
#include "ov010/code_020e4ef8.h"
#include "main/code_020119e8.h"
#include "main/frame_counter.h"
#include "ov000/reactive_object.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e39dc.h"
#include "ov010/code_020e24a8.h"

inline Vector::Vector() {}

u8 gCycleFrames;
u8 gHoldTimer;
u8 gQuarterFrameIndex;
u8 gQuarterTimer;
u8 gCycleFrameIndex;
u8 gHoldFrameIndex;

Rotation gSpinRotation;
Rotation gQuarterRotation;

extern "C" const u8 gHoldFrameCounts[4] = {0x32, 6, 6, 6};
extern "C" const u8 gQuarterFrameCounts[4] = {0xc, 8, 8, 8};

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
