#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205a70c {
    /* 00 */ u8 mUnk_00[12];
    /* 0c */ u16 mUnk_0c;
} Unk0205a70c;

typedef struct Unk0205a70cB {
    /* 00 */ u8 mUnk_00[14];
    /* 0e */ u16 mUnk_0e;
} Unk0205a70cB;

typedef struct Unk0205a744H {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
} Unk0205a744H;

typedef struct Unk0205a744P {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0205a744P;

typedef struct Unk0205aa80W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0205aa80W;

typedef struct Unk0205aa80H {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
} Unk0205aa80H;

void *func_0205a70c(Unk0205a70c *a, u32 b);
void getRotDataEx_(s32 *out, s32 frame, Unk0205a744P *desc, Unk0205a744H *jntAnm);
void getScaleDataEx_(s32 *out, s32 frame, Unk0205a744P *desc, Unk0205a744H *jntAnm);
void getScaleData_(s32 *out, s32 frame, Unk0205a744P *desc, u8 *jntAnm);

#ifdef __cplusplus
}
#endif
