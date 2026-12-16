#pragma once

#include "types.h"

typedef struct MtxFx44 MtxFx44;

#ifdef __cplusplus
extern "C" {
#endif

void LoadOrWriteMatrix44(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, MtxFx44 *h);
void GXS_EndLoadBGExtPltt(void);

#ifdef __cplusplus
}
#endif
