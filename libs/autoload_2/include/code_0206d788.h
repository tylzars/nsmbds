#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206d788 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void (*mUnk_04)(s32, s32);
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ void (*mUnk_1c)(void);
} Unk0206d788;

extern Unk0206d788 data_0209623c;

void RtcCommonCallback(s32 tag, u32 data, s32 err);

#ifdef __cplusplus
}
#endif
