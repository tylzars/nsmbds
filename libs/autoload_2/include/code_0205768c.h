#pragma once

#include "types.h"
#include "code_02057a78.h"
#include "code_02057b94.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205768cA {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ NNSG3dResDict mUnk_08;
} Unk0205768cA;

typedef struct Unk0205768cB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
} Unk0205768cB;

typedef struct Unk0205768cC {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
} Unk0205768cC;

typedef struct Unk0205768cD {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} Unk0205768cD;

typedef struct Unk0205768cE {
    /* 00 */ u8 mUnk_00[0x14];
    /* 14 */ u32 mUnk_14;
    /* 18 */ u8 mUnk_18[8];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
} Unk0205768cE;

BOOL NNS_G3dBindMdlSet(Unk0205768cA *a, NNSG3dResTex *b);
BOOL NNS_G3dBindMdlPltt(NNSG3dResMdl *a, NNSG3dResTex *b);
void bindMdlPltt_Internal_(NNSG3dResMat *a, Unk0205768cC *b, NNSG3dResTex *c, Unk0205768cB *d);
BOOL NNS_G3dBindMdlTex(NNSG3dResMdl *a, NNSG3dResTex *b);
void bindMdlTex_Internal_(NNSG3dResMat *a, Unk0205768cC *b, NNSG3dResTex *c, Unk0205768cD *d);
void func_02057a14(NNSG3dResTex *a, BOOL b);

#ifdef __cplusplus
}
#endif
