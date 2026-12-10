#pragma once

#include "types.h"

typedef struct MtxFx43 MtxFx43;
typedef struct Unk0204f4e0M Unk0204f4e0M;
typedef struct ParticleEmitter ParticleEmitter;

#ifdef __cplusplus
extern "C" {
#endif

void func_0204e924(void);
s32 func_0204ecbc(s32 a);
s32 func_0204eda8(s32 a);
void func_0204ee14(void);
void func_0204ee84(s32 a);
void func_0204ef04(void);
void func_0204ef5c(void);
s32 func_0204f194(s32 a);
void func_0204f1dc(void *a, s32 b);
void func_0204f20c(u8 *a);
void func_0204f2d4(void);
void func_0204f2e0(void *a, s32 b);
void func_0204f324(Unk0204f4e0M *a, ParticleEmitter *b);
ParticleEmitter *SPLManager_CreateEmitterWithCallback(Unk0204f4e0M *mgr, s32 resourceId, Vec3 *pos, void *param,
                                                      void (*initCallback)(ParticleEmitter *, void *));
ParticleEmitter *SPLManager_CreateEmitter(Unk0204f4e0M *mgr, s32 resourceId, Vec3 *pos);
void SPLManager_Draw(Unk0204f4e0M *mgr, MtxFx43 *viewMatrix);

#ifdef __cplusplus
}
#endif
