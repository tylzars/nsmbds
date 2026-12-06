#include "code_02057ba8.h"
#include "code_02066e98.h"
#include "code_01ff8be0.h"
#include "code_0205bbd4.h"
#include "code_0205b64c.h"
#include "code_0205b34c.h"
#include "code_020580c4.h"
#include "code_020583cc.h"
#include "code_01ffaa50.h"
#include "code_02057ec0.h"

typedef void (*Unk02057e20Fn)(NNSG3dAnmObj *, const NNSG3dResAnmHeader *, const NNSG3dResMdl *);
NNSG3dFuncAnmBlendMat data_020853fc = (NNSG3dFuncAnmBlendMat) NNSi_G3dAnmBlendMat;
NNSG3dFuncAnmBlendJnt data_020853f8 = (NNSG3dFuncAnmBlendJnt) NNSi_G3dAnmBlendJnt;
NNSG3dFuncAnmBlendVis data_020853f4 = (NNSG3dFuncAnmBlendVis) NNSi_G3dAnmBlendVis;
NNSG3dFuncAnm data_020853f0 = (NNSG3dFuncAnm) NNSi_G3dAnmCalcNsBma;
NNSG3dFuncAnm data_020853ec = (NNSG3dFuncAnm) NNSi_G3dAnmCalcNsBtp;
NNSG3dFuncAnm data_020853e8 = (NNSG3dFuncAnm) NNSi_G3dAnmCalcNsBta;
NNSG3dFuncAnm data_020853e4 = (NNSG3dFuncAnm) NNSi_G3dAnmCalcNsBca;
NNSG3dFuncAnm data_020853e0 = (NNSG3dFuncAnm) NNSi_G3dAnmCalcNsBva;
Unk02057e20A data_02085400[10] = {{0x4d, 0x4d41, (Unk02057e20Fn) NNSi_G3dAnmObjInitNsBma},
                                  {0x4d, 0x5450, (Unk02057e20Fn) NNSi_G3dAnmObjInitNsBtp},
                                  {0x4d, 0x5441, (Unk02057e20Fn) NNSi_G3dAnmObjInitNsBta},
                                  {0x56, 0x5641, (Unk02057e20Fn) NNSi_G3dAnmObjInitNsBva},
                                  {0x4a, 0x4341, (Unk02057e20Fn) NNSi_G3dAnmObjInitNsBca}};
u32 data_020853dc = 5;

void NNS_G3dAnmObjInit(NNSG3dAnmObj *a, const NNSG3dResAnmHeader *b, const NNSG3dResMdl *c, const NNSG3dResTex *d) {
    u32 e;

    a->mFrame = 0;
    a->mResAnm = b;
    a->mNext = 0;
    a->mPriority = 0x7f;
    a->mRatio = 0x1000;
    a->mResTex = d;
    for (e = 0; e < data_020853dc; e++) {
        if (b->mCategory0 == data_02085400[e].mUnk_00 && b->mCategory1 == data_02085400[e].mUnk_02) {
            data_02085400[e].mUnk_04(a, b, c);
            return;
        }
    }
}

void NNS_G3dRenderObjInit(NNSG3dRenderObj *renderObj, NNSG3dResMdl *resMdl) {
    MIi_CpuClear32(0, (u32 *) renderObj, 0x54);
    renderObj->mFuncBlendMat = data_020853fc;
    renderObj->mFuncBlendJnt = data_020853f8;
    renderObj->mFuncBlendVis = data_020853f4;
    renderObj->mResMdl = resMdl;
}

void addLink_(NNSG3dAnmObj **head, NNSG3dAnmObj *item) {
    NNSG3dAnmObj *c;
    NNSG3dAnmObj *d;
    NNSG3dAnmObj *e;

    c = *head;
    if (c == 0) {
        *head = item;
        return;
    }
    d = c->mNext;
    if (d == 0) {
        if (c->mPriority > item->mPriority) {
            e = item;
            while (e->mNext != 0) {
                e = e->mNext;
            }
            e->mNext = c;
            *head = item;
            return;
        }
        c->mNext = item;
        return;
    }
    while (d != 0) {
        if (d->mPriority >= item->mPriority) {
            e = item;
            while (e->mNext != 0) {
                e = e->mNext;
            }
            c->mNext = item;
            e->mNext = d;
            return;
        }
        c = d;
        d = d->mNext;
    }
    c->mNext = item;
}

void NNS_G3dRenderObjAddAnmObj(NNSG3dRenderObj *pRenderObj, NNSG3dAnmObj *pAnmObj) {
    void *c;

    c = pAnmObj->mResAnm;
    switch (*(u8 *) c) {
        case 'M':
            updateHintVec_(pRenderObj->mHintMatAnmExist, pAnmObj);
            addLink_(&pRenderObj->mAnmMat, pAnmObj);
            break;
        case 'J':
            updateHintVec_(pRenderObj->mHintJntAnmExist, pAnmObj);
            addLink_(&pRenderObj->mAnmJnt, pAnmObj);
            break;
        case 'V':
            updateHintVec_(pRenderObj->mHintVisAnmExist, pAnmObj);
            addLink_(&pRenderObj->mAnmVis, pAnmObj);
            break;
    }
}

BOOL removeLink_(NNSG3dAnmObj **head, NNSG3dAnmObj *item) {
    NNSG3dAnmObj *d;
    NNSG3dAnmObj *c;

    c = *head;
    if (c == 0) {
        return 0;
    }
    if (c == item) {
        *head = c->mNext;
        item->mNext = 0;
        return 1;
    }
    d = c->mNext;
    while (d != 0) {
        if (d == item) {
            c->mNext = d->mNext;
            d->mNext = 0;
            return 1;
        }
        c = d;
        d = d->mNext;
    }
    return 0;
}

void NNS_G3dRenderObjRemoveAnmObj(NNSG3dRenderObj *pRenderObj, NNSG3dAnmObj *pAnmObj) {
    if (removeLink_(&pRenderObj->mAnmMat, pAnmObj) || removeLink_(&pRenderObj->mAnmJnt, pAnmObj) ||
        removeLink_(&pRenderObj->mAnmVis, pAnmObj)) {
        pRenderObj->mFlag |= 0x10;
    }
}
