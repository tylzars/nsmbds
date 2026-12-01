#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif


typedef struct Unk01ffe8e0L {
    /* 00 */ void *mUnk_0;
    /* 04 */ s32 mUnk_4;
    /* 08 */ s32 mUnk_8;
    /* 0c */ s32 mUnk_c;
} Unk01ffe8e0L;




typedef struct Unk020c29d8 {
    /* 00 */ s32 mUnk_0;
    /* 04 */ s32 mUnk_4;
    /* 08 */ s32 mUnk_8;
} Unk020c29d8;

typedef struct Unk020c285c {
    /* 00 */ s32 mUnk_0;
    /* 04 */ s32 mUnk_4;
} Unk020c285c;

typedef struct Unk020c2614 {
    /* 00 */ s16 mUnk_0;
    /* 02 */ s16 mUnk_2;
} Unk020c2614;

extern u8 data_ov000_020c25c0[];
extern Unk020c29d8 data_ov000_020c29d8[];
extern Unk020c285c data_ov000_020c285c[];
extern Unk020c2614 data_ov000_020c2614[];
extern u8 data_020391e8[];

void func_0200b2ac(Unk01ffe8e0L *a, s32 b, s32 c, s16 d);


#ifdef __cplusplus
}
#endif
