#pragma once

#include "types.h"

typedef struct SPLManager SPLManager;
typedef struct ParticleInstance ParticleInstance;

#ifdef __cplusplus
extern "C" {
#endif

void SPLDraw_Child_DirectionalBillboard(SPLManager *mgr, ParticleInstance *ptcl);

#ifdef __cplusplus
}
#endif
