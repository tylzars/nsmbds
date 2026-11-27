#pragma once

#include "types.h"
#include "code_02057a78.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G3dTexSetTexKey(NNSG3dResTex *pTex, NNSG3dTexKey texKey, NNSG3dTexKey tex4x4Key);
u32 NNS_G3dTex4x4GetRequiredSize(const NNSG3dResTex *pTex);
u32 NNS_G3dTexGetRequiredSize(const NNSG3dResTex *pTex);

#ifdef __cplusplus
}
#endif
