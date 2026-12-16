#pragma once

#include "types.h"

typedef struct MtxFx43 MtxFx43;

#ifdef __cplusplus
extern "C" {
#endif

MtxFx43 *NNS_G3dGlbGetInvWV(void);
MtxFx43 *NNS_G3dGlbGetWV(void);
void calcSrtCameraMtx_(void);
MtxFx43 *NNS_G3dGlbGetInvV(void);

#ifdef __cplusplus
}
#endif
