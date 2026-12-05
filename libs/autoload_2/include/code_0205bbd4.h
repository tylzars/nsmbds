#pragma once

#include "types.h"
#include "code_0205a6ec.h"
#include "code_02057a78.h"
#include "code_02057b94.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205bc54R {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
} Unk0205bc54R;

typedef struct Unk0205bca8R {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} Unk0205bca8R;

typedef struct Unk0205bbd4R {
    /* 00 */ u8 mUnk_00[2];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
} Unk0205bbd4R;

typedef struct Unk0205bd90B {
    /* 00 */ u8 mUnk_00[13];
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e[4];
    /* 12 */ u16 mUnk_12;
} Unk0205bd90B;

typedef struct Unk0205bd90 {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ void *mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 mUnk_10[9];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u16 mUnk_1a[1];
} Unk0205bd90;

typedef struct Unk0205bd90C {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[12];
    /* 18 */ u8 mUnk_18;
} Unk0205bd90C;

typedef struct Unk0205be40F {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08[4];
    /* 0c */ u32 mUnk_0c[1];
} Unk0205be40F;

typedef struct Unk0205be40B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[4];
    /* 08 */ Unk0205be40F *mUnk_08;
} Unk0205be40B;

typedef struct Unk0205be80 {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ void *mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 mUnk_10[9];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u16 mUnk_1a[1];
} Unk0205be80;

typedef struct Unk0205be80C {
    /* 00 */ u8 mUnk_00[23];
    /* 17 */ u8 mUnk_17;
} Unk0205be80C;

void NNSi_G3dAnmCalcNsBtp(NNSG3dMatAnmResult *a, NNSG3dAnmObj *b, u32 c);
void SetPlttParamaters_(const NNSG3dResTex *a, const u32 *b, NNSG3dMatAnmResult *c);
void SetTexParamaters_(const NNSG3dResTex *a, const u32 *b, NNSG3dMatAnmResult *c);
void func_0205bd90(Unk0205bd90 *a, Unk0205bd90B *b, Unk0205bd90C *c);
void func_0205be40(u32 *a, Unk0205be40B *b, u32 c);
void NNSi_G3dAnmObjInitNsBva(Unk0205be80 *pAnmObj, void *pResAnm, Unk0205be80C *pResMdl);

#ifdef __cplusplus
}
#endif
