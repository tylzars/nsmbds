#pragma once

#include "types.h"
#include "code_020696d0.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02048ed4 {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ FSArchive *mUnk_08;
    /* 0c */ u8 mUnk_0c[0x20];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ void *mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
} Unk02048ed4;

typedef struct Unk0208b7c4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void (*mUnk_10)(s32 a);
    /* 14 */ void *(*mUnk_14)(void *a, s32 b, void *c);
    /* 18 */ void *mUnk_18;
    /* 1c */ Unk02048ed4 *mUnk_1c;
    /* 20 */ void *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u8 mUnk_32[0xe];
    /* 40 */ u8 mUnk_40[0x400];
    /* 440 */ u8 mUnk_440[0x3554];
    /* 3994 */ s32 mUnk_3994;
} Unk0208b7c4;

#ifdef __cplusplus
}
#endif
