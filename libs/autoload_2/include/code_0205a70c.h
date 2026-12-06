#pragma once

#include "types.h"
#include "code_02057a78.h"
#include "code_0205a390.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205a70c {
    /* 00 */ u8 mUnk_00[12];
    /* 0c */ u16 mUnk_0c;
} Unk0205a70c;

typedef struct Unk0205a70cB {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ NNSG3dResDict mUnk_08;
} Unk0205a70cB;

typedef struct NNSG3dResJntAnm {
    /* 00 */ u8 mAnmHeader[4];
    /* 04 */ u16 mNumFrame;
    /* 06 */ u8 mNumNode[2];
    /* 08 */ s32 mFlag;
    /* 0c */ s32 mOfsRot3;
    /* 10 */ s32 mOfsRot5;
} NNSG3dResJntAnm;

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
void getRotDataEx_(s32 *out, s32 frame, Unk0205a744P *desc, NNSG3dResJntAnm *jntAnm);
void getScaleDataEx_(s32 *out, s32 frame, Unk0205a744P *desc, NNSG3dResJntAnm *jntAnm);
void getScaleData_(s32 *out, s32 frame, Unk0205a744P *desc, u8 *jntAnm);

#ifdef __cplusplus
}
#endif
