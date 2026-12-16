#pragma once

#include "types.h"
#include "render_object_resources_5.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205b34cB {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08[12];
    /* 14 */ u16 mUnk_14[1];
} Unk0205b34cB;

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

void NNSi_G3dAnmObjInitNsBca(NNSG3dAnmObj *pAnmObj, Unk0205b34cB *pResAnm, NNSG3dResMdl *pResMdl);
void NNSi_G3dAnmCalcNsBma(NNSG3dMatAnmResult *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx);
void NNSi_G3dAnmObjInitNsBma(NNSG3dAnmObj *pAnmObj, Unk0205b4acB *pResAnm, NNSG3dResMdl *pResMdl);

#ifdef __cplusplus
}
#endif
