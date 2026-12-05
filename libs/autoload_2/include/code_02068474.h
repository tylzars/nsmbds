#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02068474 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 mUnk_08[24];
    /* 20 */ s16 mUnk_20[16][18];
} Unk02068474;

u32 SNDi_GetFinishedCommandTag(void);
s32 SND_GetPlayerLocalVariable(s32 playerNo, s32 varNo);
u32 SND_GetPlayerStatus(void);
u16 SND_CalcChannelVolume(s32 dB);

#ifdef __cplusplus
}
#endif
