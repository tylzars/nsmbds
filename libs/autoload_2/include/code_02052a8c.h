#pragma once

#include "types.h"
#include "fixed12.h"

typedef struct MtxFx43 MtxFx43;
typedef struct SPLManager SPLManager;
typedef struct ParticleInstance ParticleInstance;

#ifdef __cplusplus
extern "C" {
#endif

void SPLDraw_Child_Billboard(SPLManager *mgr, ParticleInstance *ptcl);
void SPLDraw_Billboard(SPLManager *mgr, ParticleInstance *ptcl);

#ifdef __cplusplus
}
#endif
