#pragma once

#include "types.h"

struct ProcessKindRecord;

extern const s16 gSandWormFlipLimitFacingNonZero[2];
extern const u8 gSandWormSoundVolumes[4];
extern const s16 gSandWormFlipPerCallFacingZero[2];
extern const s16 gSandWormFlipLimitFacingZero[2];
extern const s16 gSandWormFlipPerCallFacingNonZero[2];
extern const s32 gSandWormBlueShellEmitterOffsetX[2];
extern const s32 gSandWormGiantEmitterOffsetX[2];
extern const u16 gSandWormPartialKindHoldTimers[4];
extern const u16 gSandWormSubmergeHoldTimers[4];
extern const u8 gSandWormRiseChoiceLevel1[8];
extern const s32 gSandWormStopThenSubmergeVelocityX[2];
extern const s32 gSandWormKnockBackX[2];
extern const u8 gSandWormRiseChoiceAboveLevel1[8];
extern const u16 gSandWormPartialRiseHoldTimers[4];
extern const Vec3 gSandWormFirstPartNodeOffset;
extern const Vec3 gSandWormSecondPartNodeOffset;
extern const Vec3 gSandWormAimNodeOffset;
extern const Vec3 gSandWormFourthPartNodeOffset;
extern const s32 gSandWormScoreByDamageLevel[3];
extern const Vec3 gSandWormThirdPartNodeOffset;

extern ProcessKindRecord gSandWormRecord;
