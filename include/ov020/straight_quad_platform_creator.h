#pragma once

#include "ov020/unk_types.h"
#include "types.h"

struct ProcessKindRecord;

struct PlatformVelocityRecord {
    /* 00 */ s32 mStartOffsetX;
    /* 04 */ s32 mStartOffsetY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
};

extern const PlatformCreationRecord gPlatformCreationRecords[];
extern const PlatformVelocityRecord gPlatformVelocityRecords[];

Process *CreateStraightQuadPlatformCreator(void);
Process *CreateStraightQuadPlatform(void);

extern ProcessKindRecord gStraightQuadPlatformCreatorRecord;
