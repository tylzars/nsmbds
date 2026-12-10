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
ParticleEmitter *FindEmitterByHandle(u32 a);
void *func_020220d8(u32 resourceId, Vector &position, void *c);
void *CreateSecondEmitterAt(u32 resourceId, Vector &position);
void func_020221b4(Vector &a);
void func_020221d8(Vector &a);
void func_020221fc(Vector &a);
void CreateEmitters121And122At(Vector &a);
void func_02022244(Vector &a);
void func_02022274(s32 positionX, s32 positionY, s32 positionZ);
void func_020222ec(s32 positionX, s32 positionY, s32 positionZ);
u32 func_02022364(s32 positionX, s32 positionY, s32 positionZ);
void func_020223e4(s32 positionX, s32 positionY, s32 positionZ);
void func_0202245c(s32 positionX, s32 positionY, s32 positionZ);
void func_02022528(s32 positionX, s32 positionY, s32 positionZ);
void func_020225fc(s32 positionX, s32 positionY, s32 positionZ);
void func_02022674(s32 positionX, s32 positionY, s32 positionZ);
void func_020226e4(s32 positionX, s32 positionY, s32 positionZ);
u32 KeepEmitterWithExpireAllKeeper(u32 handle, u32 emitterIndex, s32 positionX, s32 positionY, s32 positionZ, s16 *f);
u32 KeepEmitterWithStopEmitExpireKeeper(u32 handle, u32 emitterIndex, s32 positionX, s32 positionY, s32 positionZ,
                                        s16 *f);
u32 KeepOrCreateSecondEmitterEntry(u32 handle, u32 emitterIndex, Vector &position, const s16 *d, const s32 *e,
                                   const s16 *f, s32 *keeper);
u32 KeepOrAddEmitterEntry(u32 handle, u32 emitterIndex, const Vector &position, const s16 *d, const s32 *e,
                          const s16 *f, s32 *keeper);
ParticleEmitter *func_02022a04(u32 a);
void *CreateEmitterAtWithHalfword(u32 a, Vector &b, void *c);
void StoreEmitterHalfword(ParticleEmitter *particleEmitter, void *b);
