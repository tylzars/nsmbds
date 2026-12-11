#pragma once

#include "types.h"

struct ParticleEmitter;
class Vector;

void SkipNextEmitterAdvance(void);
void ClearSecondManagerPolygonAttrBits(void);
void SetSecondManagerPolygonAttrBits(s32 a);
u32 KeepOrAddEmitterEntryEx(u32 handle, u32 emitterIndex, Vector &position, s16 *optionalHalfwords, s32 *optionalWord,
                            s16 *optionalHalfword, s16 *secondOptionalHalfword, s32 *keeper);
void SetEmitterHalfwordByHandle(u32 handle, u16 b);
void SetEmitterWordByHandle(u32 handle, s32 b);
BOOL TryStopEmitInSecondManager(u32 handle);
BOOL TryStopEmitByHandle(u32 handle);
ParticleEmitter *FindEmitterByHandle(u32 handle);
void *CreateSecondManagerEmitterWithWord(u32 resourceId, Vector &position, void *callbackData);
void *CreateSecondEmitterAt(u32 resourceId, Vector &position);
void CreateEmitters163And164At(Vector &position);
void CreateEmitters161And162At(Vector &position);
void CreateEmitters165And166At(Vector &position);
void CreateEmitters121And122At(Vector &position);
void CreateEmitters118To120At(Vector &position);
void KeepEmitter218At(s32 positionX, s32 positionY, s32 positionZ);
void KeepEmitter156At(s32 positionX, s32 positionY, s32 positionZ);
u32 KeepEmitter207At(s32 positionX, s32 positionY, s32 positionZ);
void KeepEmitter235At(s32 positionX, s32 positionY, s32 positionZ);
void KeepEmitters111And112At(s32 positionX, s32 positionY, s32 positionZ);
void KeepEmitters113And114At(s32 positionX, s32 positionY, s32 positionZ);
void KeepEmitter212At(s32 positionX, s32 positionY, s32 positionZ);
void KeepEmitter213At(s32 positionX, s32 positionY, s32 positionZ);
void KeepEmitter227At(s32 positionX, s32 positionY, s32 positionZ);
u32 KeepEmitterWithExpireAllKeeper(u32 handle, u32 emitterIndex, s32 positionX, s32 positionY, s32 positionZ,
                                   s16 *optionalHalfwords);
u32 KeepEmitterWithStopEmitExpireKeeper(u32 handle, u32 emitterIndex, s32 positionX, s32 positionY, s32 positionZ,
                                        s16 *optionalHalfwords);
u32 KeepOrCreateSecondEmitterEntry(u32 handle, u32 emitterIndex, Vector &position, const s16 *optionalHalfwords,
                                   const s32 *optionalWord, const s16 *optionalHalfword, s32 *keeper);
u32 KeepOrAddEmitterEntry(u32 handle, u32 emitterIndex, const Vector &position, const s16 *optionalHalfwords,
                          const s32 *optionalWord, const s16 *optionalHalfword, s32 *keeper);
ParticleEmitter *GetEmitterByHandleUnchecked(u32 handle);
void *CreateEmitterAtWithHalfword(u32 resourceId, Vector &position, void *callbackData);
void StoreEmitterHalfword(ParticleEmitter *particleEmitter, void *sourceHalfword);
