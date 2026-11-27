#pragma once

#include "registers.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void G2Bg0OfsWrite(u32 offset);
s32 G3X_GetMtxStackLevelPJ(s32 *level);
s32 G3X_GetMtxStackLevelPV(s32 *level);

#ifdef __cplusplus
}
#endif
