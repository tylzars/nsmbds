#pragma once

#include "types.h"
#include "render_object_resources_2.h"
#include "render_object_resources_5.h"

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
    /* 00 */ u8 mUnk_00[12];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e[4];
    /* 12 */ u16 mUnk_12;
} Unk0205bd90B;

typedef struct Unk0205be40F {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08[4];
    /* 0c */ u32 mUnk_0c[1];
} Unk0205be40F;

void NNSi_G3dAnmCalcNsBtp(NNSG3dMatAnmResult *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx);
void SetPlttParamaters_(const NNSG3dResTex *pTex, const u32 *pPlttName, NNSG3dMatAnmResult *pResult);
void SetTexParamaters_(const NNSG3dResTex *pTex, const u32 *pTexName, NNSG3dMatAnmResult *pResult);
void NNSi_G3dAnmObjInitNsBtp(NNSG3dAnmObj *pAnmObj, Unk0205bd90B *pResAnm, NNSG3dResMdl *pResMdl);
void NNSi_G3dAnmCalcNsBva(u32 *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx);
void NNSi_G3dAnmObjInitNsBva(NNSG3dAnmObj *pAnmObj, void *pResAnm, NNSG3dResMdl *pResMdl);

#ifdef __cplusplus
}
#endif
