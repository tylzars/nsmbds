#pragma once

#include "types.h"

typedef struct MtxFx43 MtxFx43;
typedef struct ParticleTexture ParticleTexture;
typedef struct ParticleResource ParticleResource;
typedef struct SPLManager SPLManager;
typedef struct ParticleEmitter ParticleEmitter;
typedef struct ParticleInstance ParticleInstance;

typedef enum {
    UNK_02050AA4_0,
    UNK_02050AA4_7 = 7
} Unk02050aa4A;

#ifdef __cplusplus
extern "C" {
#endif

extern void (*gSplRotateFunctions[])(s32 a, s32 b, MtxFx43 *c);
extern void (*gSplPlaneDrawFunctions[])(s32 a, s32 b, s32 c, s32 d);

void SPLEmitter_Init(ParticleEmitter *emtr, ParticleResource *res, Vec3 *pos);
void SPLUtil_SetTextureNop(void);
void SPLUtil_SetTexture(ParticleTexture *tex);
void SPLDraw_Child_DirectionalPolygon(SPLManager *mgr, ParticleInstance *ptcl);
void SPLDraw_DirectionalPolygon(SPLManager *mgr, ParticleInstance *ptcl);
void SPLDraw_Child_Polygon(SPLManager *mgr, ParticleInstance *ptcl);
void SPLDraw_Polygon(SPLManager *mgr, ParticleInstance *ptcl);

#ifdef __cplusplus
}
#endif
