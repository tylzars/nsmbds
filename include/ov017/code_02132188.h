#pragma once

#include "types.h"
#include "ov017/unk_types.h"

extern const s32 gEmitterOffsetXBySignBit[2];
extern const s32 gOwnVelocityXByFlippedSignBit[2];
extern const s32 gKnockBackVelocityXBySignBit[2];
extern const s32 gScoreIndexByDamageLevel[3];
extern ThunderJugemFn gKnockBackSpinFuncEntry;
extern ThunderJugemFn gSquashFuncEntry;
extern ThunderJugemFn gHurtAfterStompFuncEntry;

Process *CreateThunderJugem(void);
BOOL LoadThunderJugemFiles(void);
