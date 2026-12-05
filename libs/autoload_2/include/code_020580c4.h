#pragma once

#include "types.h"
#include "code_02057b94.h"
#include "code_0205803c.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G3dGlbLightVector(u32 lightId, s16 vectorX, s16 vectorY, s16 vectorZ);
void NNS_G3dGlbSetBaseScale(const Vec3 *a);
void NNS_G3dGlbSetBaseTrans(Vec3 *a);
void NNS_G3dGlbFlushP(void);
void NNS_G3dGlbInit(void);
BOOL NNSi_G3dAnmBlendVis(u32 *result, NNSG3dAnmObj *anmObj, u32 nodeId);

#ifdef __cplusplus
}
#endif
