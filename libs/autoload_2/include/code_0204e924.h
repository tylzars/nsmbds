#pragma once

#include "types.h"

typedef struct MtxFx43 MtxFx43;
typedef struct SPLManager SPLManager;
typedef struct ParticleEmitter ParticleEmitter;

#ifdef __cplusplus
extern "C" {
#endif

void func_0204e924(void);
s32 func_0204ecbc(s32 a);
s32 func_0204eda8(s32 a);
void RestoreSoundHeapState(void);
void func_0204ee84(s32 a);
void func_0204ef04(void);
void func_0204ef5c(void);
s32 func_0204f194(s32 a);
void CreateCaptureThreadAndStartEffect(void *a, s32 b);
void func_0204f20c(u8 *a);
void func_0204f2d4(void);
void InitSoundAndCreateHeap(void *a, s32 b);
void func_0204f324(SPLManager *a, ParticleEmitter *b);
ParticleEmitter *SPLManager_CreateEmitterWithCallback(SPLManager *mgr, s32 resourceId, Vec3 *pos, void *param,
                                                      void (*initCallback)(ParticleEmitter *, void *));
ParticleEmitter *SPLManager_CreateEmitter(SPLManager *mgr, s32 resourceId, Vec3 *pos);
void SPLManager_Draw(SPLManager *mgr, MtxFx43 *viewMatrix);

#ifdef __cplusplus
}
#endif
