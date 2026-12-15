#pragma once

#include "types.h"

typedef struct MtxFx43 MtxFx43;
typedef struct ParticleTexture ParticleTexture;
typedef struct Unk0204f4e0F Unk0204f4e0F;
typedef struct SPLManager SPLManager;
typedef struct ParticleEmitter ParticleEmitter;
typedef struct Unk0204f4e0P Unk0204f4e0P;

typedef enum {
    UNK_02050AA4_0,
    UNK_02050AA4_7 = 7
} Unk02050aa4A;

#ifdef __cplusplus
extern "C" {
#endif

extern void (*gSplRotateFunctions[])(s32 a, s32 b, MtxFx43 *c);
extern void (*gSplPlaneDrawFunctions[])(s32 a, s32 b, s32 c, s32 d);

void SPLEmitter_Init(ParticleEmitter *emtr, Unk0204f4e0F *res, Vec3 *pos);
void SPLUtil_SetTextureNop(void);
void SPLUtil_SetTexture(ParticleTexture *tex);
void SPLDraw_Child_DirectionalPolygon(SPLManager *mgr, Unk0204f4e0P *ptcl);
void SPLDraw_DirectionalPolygon(SPLManager *mgr, Unk0204f4e0P *ptcl);
void SPLDraw_Child_Polygon(SPLManager *mgr, Unk0204f4e0P *ptcl);
void SPLDraw_Polygon(SPLManager *mgr, Unk0204f4e0P *ptcl);

#ifdef __cplusplus
}
#endif
