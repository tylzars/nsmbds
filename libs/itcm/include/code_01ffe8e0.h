#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk020c29d8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk020c29d8;

typedef struct Unk020c285c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk020c285c;

typedef struct Unk020c2614 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
} Unk020c2614;

extern const u8 data_ov000_020c25c0[20];
extern const Unk020c29d8 data_ov000_020c29d8[19];
extern const Unk020c285c data_ov000_020c285c[19];
extern const Unk020c2614 data_ov000_020c2614[19];
extern u8 data_020391e8[];

#ifdef __cplusplus
}
#endif
