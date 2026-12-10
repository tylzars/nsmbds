#include "ov020/straight_quad_platform_creator.h"
#include "ov020/unk_types.h"
#include "autoload_2/process_create_delete.h"
#include "ov010/code_020db4c0.h"
#include "ov011/slot_player_state.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"

inline Vector::Vector() {}

const PlatformCreationRecord gPlatformCreationRecords[] = {{0, 0}, {1, 1}, {3, 3}, {2, 2}};
const PlatformVelocityRecord gPlatformVelocityRecords[] = {
    {0, -0x10000, 0, 0x1000}, {0, 0x10000, 0, -0x1000}, {0x40000, 0, -0x1000, 0}, {-0x40000, 0, 0x1000, 0}};

ProcessKindRecord gStraightQuadPlatformCreatorRecord = {{CreateStraightQuadPlatformCreator, 0xb1, 0xd8},
                                                        LoadFileAndResetNextZIndex};

Process *CreateStraightQuadPlatformCreator() {
    return new StraightQuadPlatformCreator;
}

s32 StraightQuadPlatformCreator::TryInitOnCreate() {
    s32 createdCount = 0;
    u32 creationValue;
    mVisible = 0;
    mPendingReactions = 1;
    u32 creationWord = mCreationParam;
    u32 isEndSkipped = (creationWord & 0x10000000) >> 28;
    u32 rowIndex = (creationWord & 0x30000) >> 16;
    mIsEndIfOutOfBoundsSkipped = isEndSkipped;
    const PlatformCreationRecord *creationRecord = &gPlatformCreationRecords[rowIndex];
    mCreationRecord = creationRecord;
    mTimer = 0x80;
    Vector platformPos;
    platformPos.x = mPos.x;
    platformPos.y = mPos.y;
    creationValue = *((volatile u32 *) (&gPlatformCreationRecords[rowIndex].mCreationValue));
    platformPos.z = mPos.z;
    const PlatformVelocityRecord *velocityRecord = &gPlatformVelocityRecords[creationRecord->mVelocityIndex];
    s32 spacingX = velocityRecord->mVelocityX << 7;
    s32 spacingY = velocityRecord->mVelocityY << 7;
    if (createdCount < 4) {
        creationValue = *((volatile u32 *) (&gPlatformCreationRecords[rowIndex].mCreationValue));
        do {
            CreateWithStartValues(PROCESS_KIND_STRAIGHT_QUAD_PLATFORM, creationValue | isEndSkipped << 28, &platformPos,
                                  NULL, NULL, NULL);
            platformPos.x = platformPos.x + spacingX;
            platformPos.y = platformPos.y + spacingY;
            createdCount = createdCount + 1u;
            createdCount = (s32) createdCount;
        } while (createdCount < 4);
    }
    return 1;
}

BOOL StraightQuadPlatformCreator::AdvanceNormalState() {
    if (mIsEndIfOutOfBoundsSkipped == 0) {
        if (RequestEndIfOutOfBounds(0)) {
            return TRUE;
        }
    }
    mTimer--;
    if (mTimer == 0) {
        u32 creationValue = mCreationRecord->mCreationValue;
        u32 isEndSkipped = mIsEndIfOutOfBoundsSkipped;
        mTimer = 0x80;
        CreateWithStartValues(PROCESS_KIND_STRAIGHT_QUAD_PLATFORM, creationValue | (isEndSkipped << 28), &mPos, NULL,
                              NULL, NULL);
    }
    return TRUE;
}
