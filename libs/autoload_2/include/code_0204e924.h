#pragma once

#include "types.h"

typedef struct MtxFx43 MtxFx43;
typedef struct SPLManager SPLManager;
typedef struct ParticleEmitter ParticleEmitter;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateSoundPlayers(void);
s32 LoadSoundGroupWithCharacterGroups(s32 a);
s32 LoadSoundGroupUnlessCurrent(s32 a);
void RestoreSoundHeapState(void);
void RestoreSoundHeapStateBy(s32 a);
void RestoreSoundHeapBaseState(void);
void InitFileSoundState(void);
s32 LoadSeqAndSaveHeapState(s32 a);
void CreateCaptureThreadAndStartEffect(void *a, s32 b);
void InitSoundArcOnMemoryAndSlots(u8 *a);
void InitSoundFromFileArchive(void);
void InitSoundAndCreateHeap(void *a, s32 b);
void EmitParticlesFromManagerList(SPLManager *a, ParticleEmitter *b);
ParticleEmitter *SPLManager_CreateEmitterWithCallback(SPLManager *mgr, s32 resourceId, Vec3 *pos, void *param,
                                                      void (*initCallback)(ParticleEmitter *, void *));
ParticleEmitter *SPLManager_CreateEmitter(SPLManager *mgr, s32 resourceId, Vec3 *pos);
void SPLManager_Draw(SPLManager *mgr, MtxFx43 *viewMatrix);

#ifdef __cplusplus
}
#endif
