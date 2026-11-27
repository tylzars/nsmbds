#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void blendScaleVec_(Vec3 *dest, const Vec3 *src, s32 weight, u32 srcIsOne);

#ifdef __cplusplus
}
#endif
