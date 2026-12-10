#pragma once

#include "types.h"
#include "code_02057b94.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205b34cB {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08[12];
    /* 14 */ u16 mUnk_14[1];
} Unk0205b34cB;

typedef struct Unk0205b34cC {
    /* 00 */ u8 mUnk_00[23];
    /* 17 */ u8 mUnk_17;
} Unk0205b34cC;

typedef struct Unk0205b3e0F {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u8 mUnk_08[6];
    /* 0e */ u16 mUnk_0e;
} Unk0205b3e0F;

typedef struct Unk0205b4acB {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a[4];
    /* 0e */ u16 mUnk_0e;
} Unk0205b4acB;

typedef struct Unk0205b4acC {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[12];
    /* 18 */ u8 mUnk_18;
} Unk0205b4acC;

void NNSi_G3dAnmObjInitNsBca(NNSG3dAnmObj *pAnmObj, Unk0205b34cB *pResAnm, Unk0205b34cC *pResMdl);
void NNSi_G3dAnmCalcNsBma(NNSG3dMatAnmResult *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx);
void NNSi_G3dAnmObjInitNsBma(NNSG3dAnmObj *pAnmObj, Unk0205b4acB *pResAnm, Unk0205b4acC *pResMdl);

#ifdef __cplusplus
}
#endif
