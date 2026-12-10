#pragma once

#include "types.h"
#include "ov017/unk_types.h"

extern const s32 data_ov017_021338a4[2];
extern const s32 data_ov017_021338e4[2];
extern const s32 data_ov017_021338f4[2];
extern const s32 data_ov017_02133904[3];
extern ThunderJugemFn data_ov017_02133e58;
extern ThunderJugemFn data_ov017_02133e80;
extern ThunderJugemFn data_ov017_02133e88;

Process *CreateThunderJugem(void);
BOOL LoadThunderJugemFiles(void);
