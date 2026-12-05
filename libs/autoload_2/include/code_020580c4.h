#pragma once

#include "types.h"
#include "code_02057b94.h"
#include "code_0205803c.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G3dGlbLightVector(u32 lightId, s16 vectorX, s16 vectorY, s16 vectorZ);
void func_020580f8(const Vec3 *a);
void func_02058120(Vec3 *a);
void NNS_G3dGlbFlushP(void);
void NNS_G3dGlbInit(void);
BOOL NNSi_G3dAnmBlendVis(u32 *result, NNSG3dAnmObj *anmObj, u32 nodeId);

#ifdef __cplusplus
}
#endif
