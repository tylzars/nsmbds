#pragma once

#include "types.h"
#include "code_02057a78.h"
#include "code_02057b94.h"

typedef struct NNSG3dResAnmHeader NNSG3dResAnmHeader;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02057e20A {
    /* 00 */ u8 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ void (*mUnk_04)(NNSG3dAnmObj *, const NNSG3dResAnmHeader *, const NNSG3dResMdl *);
} Unk02057e20A;

extern NNSG3dFuncAnm data_020853e4;
extern NNSG3dFuncAnm data_020853f0;
extern NNSG3dFuncAnm data_020853e0;
extern NNSG3dFuncAnm data_020853ec;
extern NNSG3dFuncAnm data_020853e8;

void NNS_G3dRenderObjRemoveAnmObj(NNSG3dRenderObj *pRenderObj, NNSG3dAnmObj *pAnmObj);
BOOL removeLink_(NNSG3dAnmObj **head, NNSG3dAnmObj *item);
void NNS_G3dRenderObjAddAnmObj(NNSG3dRenderObj *pRenderObj, NNSG3dAnmObj *pAnmObj);
void addLink_(NNSG3dAnmObj **head, NNSG3dAnmObj *item);
void NNS_G3dRenderObjInit(NNSG3dRenderObj *renderObj, NNSG3dResMdl *resMdl);
void NNS_G3dAnmObjInit(NNSG3dAnmObj *a, const NNSG3dResAnmHeader *b, const NNSG3dResMdl *c, const NNSG3dResTex *d);

#ifdef __cplusplus
}
#endif
