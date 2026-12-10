#pragma once

#include "types.h"

struct ParticleEmitter;
class Vector;

void SkipNextEmitterAdvance(void);
void func_02021f30(void);
void func_02021f58(s32 a);
u32 func_02021f7c(u32 handle, u32 emitterIndex, Vector &position, s16 *d, s32 *e, s16 *f, s16 *g, s32 *keeper);
void func_02021ff0(u32 handle, u16 b);
void func_02022008(u32 handle, s32 b);
BOOL TryStopEmitInSecondManager(u32 handle);
BOOL TryStopEmitByHandle(u32 handle);
ParticleEmitter *FindEmitterByHandle(u32 handle);
void *func_020220d8(u32 resourceId, Vector &position, void *c);
void *CreateSecondEmitterAt(u32 resourceId, Vector &position);
void CreateEmitters163And164At(Vector &a);
void CreateEmitters161And162At(Vector &a);
void CreateEmitters165And166At(Vector &a);
void CreateEmitters121And122At(Vector &a);
void CreateEmitters118To120At(Vector &a);
void KeepEmitter218At(s32 positionX, s32 positionY, s32 positionZ);
void KeepEmitter156At(s32 positionX, s32 positionY, s32 positionZ);
u32 KeepEmitter207At(s32 positionX, s32 positionY, s32 positionZ);
void KeepEmitter235At(s32 positionX, s32 positionY, s32 positionZ);
void KeepEmitters111And112At(s32 positionX, s32 positionY, s32 positionZ);
void KeepEmitters113And114At(s32 positionX, s32 positionY, s32 positionZ);
void KeepEmitter212At(s32 positionX, s32 positionY, s32 positionZ);
void KeepEmitter213At(s32 positionX, s32 positionY, s32 positionZ);
void KeepEmitter227At(s32 positionX, s32 positionY, s32 positionZ);
u32 KeepEmitterWithExpireAllKeeper(u32 handle, u32 emitterIndex, s32 positionX, s32 positionY, s32 positionZ, s16 *f);
u32 KeepEmitterWithStopEmitExpireKeeper(u32 handle, u32 emitterIndex, s32 positionX, s32 positionY, s32 positionZ,
                                        s16 *f);
u32 KeepOrCreateSecondEmitterEntry(u32 handle, u32 emitterIndex, Vector &position, const s16 *d, const s32 *e,
                                   const s16 *f, s32 *keeper);
u32 KeepOrAddEmitterEntry(u32 handle, u32 emitterIndex, const Vector &position, const s16 *d, const s32 *e,
                          const s16 *f, s32 *keeper);
ParticleEmitter *func_02022a04(u32 a);
void *CreateEmitterAtWithHalfword(u32 resourceId, Vector &b, void *c);
void StoreEmitterHalfword(ParticleEmitter *particleEmitter, void *b);
