#pragma once

#include "types.h"

typedef struct MtxFx43 MtxFx43;
typedef struct ParticleTexture ParticleTexture;
typedef struct Unk0204f4e0F Unk0204f4e0F;
typedef struct Unk0204f4e0M Unk0204f4e0M;
typedef struct ParticleEmitter ParticleEmitter;
typedef struct Unk0204f4e0P Unk0204f4e0P;

typedef enum {
    UNK_02050AA4_0,
    UNK_02050AA4_7 = 7
} Unk02050aa4A;

#ifdef __cplusplus
extern "C" {
#endif

extern void (*data_0208532c[])(s32 a, s32 b, MtxFx43 *c);
extern void (*data_02085324[])(s32 a, s32 b, s32 c, s32 d);

void SPLEmitter_Init(ParticleEmitter *a, Unk0204f4e0F *b, Vec3 *c);
void SPLUtil_SetTextureNop(void);
void SPLUtil_SetTexture(ParticleTexture *tex);
void SPLDraw_Child_DirectionalPolygon(Unk0204f4e0M *a, Unk0204f4e0P *b);
void SPLDraw_DirectionalPolygon(Unk0204f4e0M *a, Unk0204f4e0P *b);
void SPLDraw_Child_Polygon(Unk0204f4e0M *a, Unk0204f4e0P *b);
void SPLDraw_Polygon(Unk0204f4e0M *a, Unk0204f4e0P *b);

#ifdef __cplusplus
}
#endif
