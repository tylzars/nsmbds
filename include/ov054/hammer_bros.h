#pragma once

#include "ov054/unk_types.h"
#include "types.h"

struct ProcessKindRecord;

extern const ColliderParams gHammerBrosColliderParams;
extern HammerBrosFn gHammerBrosFuncEntry;

void HammerBrosWriteNodeRotationY(NNSG3dRS *renderState);

extern const TileBoundsRecord gHammerBrosUndersideBounds;
extern const s16 gHammerBrosProjectileAngleYByFacing[2];
extern const u16 gHammerBrosRiseTimerByIndex[4];
extern const s32 gHammerBrosJumpVelocityByIndex[3];
extern const TileBoundsRecord gHammerBrosTopBounds;
extern const TileBoundsRecord gHammerBrosSideBounds;
extern const u16 gHammerBrosPaletteOffsetByIndex[2];
extern const s32 gHammerBrosThrowOffsetXByFacing[2];
extern const s32 gHammerBrosThrowOffsetZByFacing[2];

extern ProcessKindRecord gHammerBrosRecord;
