#include "animation_object_calc_3.h"
#include "animation_object_calc_5.h"
#include "cpu_copy_clear_16.h"
#include "animation_object_calc_4.h"
#include "animation_lookup.h"
#include "linked_list_ops.h"
#include "render_object_animation_objects.h"

void NNSi_G3dAnmObjInitNsBma(NNSG3dAnmObj *pAnmObj, Unk0205b4acB *pResAnm, NNSG3dResMdl *pResMdl) {
    u8 *p;
    u32 i;
    s32 r;

    p = (u8 *) pResMdl + pResMdl->mOfsMat;
    pAnmObj->mFuncAnm = NNS_G3dFuncAnmMatNsBmaDefault;
    pAnmObj->mNumMapData = pResMdl->mInfo.mNumMat;
    MIi_CpuClear16(0, pAnmObj->mMapData, pAnmObj->mNumMapData * 2);
    i = 0;
    while (i < pResAnm->mUnk_09) {
        u8 *q = &pResAnm->mUnk_08 + pResAnm->mUnk_0e;
        r = NNS_G3dGetResDictIdxByName((NNSG3dResDict *) (p + 4), (Unk0205a390K *) (q + *(u16 *) (q + 2) + i * 16));
        if (r >= 0) {
            pAnmObj->mMapData[r] = i | 0x100;
        }
        i++;
    }
}

static inline s32 func_0205b3e0_inline(NNSG3dAnmObj *b) {
    return *((volatile s32 *) (&b->mFrame));
}

void NNSi_G3dAnmCalcNsBma(NNSG3dMatAnmResult *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx) {
    Unk0205b3e0F *f;
    u8 *e;
    s32 t;
    u32 k;
    u32 n;
    u32 x;
    u32 y;
    u8 *d;
    f = pAnmObj->mResAnm;
    k = f->mUnk_0e;
    t = func_0205b3e0_inline(pAnmObj);
    e = f->mUnk_08;
    d = e + k;
    e = d;
    n = *((u16 *) e) * (u16) dataIdx;
    e += 4;
    t >>= 12;
    e += n;
    x = GetMatColAnmValue_(f, *((u32 *) e), t);
    y = GetMatColAnmValue_(f, *((u32 *) (e + 4)), t);
    pResult->mPrmMatColor0 = pResult->mPrmMatColor0 & 0x8000 | x | y << 16;
    x = GetMatColAnmValue_(f, *((u32 *) (e + 12)), t);
    y = GetMatColAnmValue_(f, *((u32 *) (e + 8)), t);
    pResult->mPrmMatColor1 = pResult->mPrmMatColor1 & 0x8000 | y | x << 16;
    y = GetMatColAnmuAlphaValue_((const NNSG3dResMatCAnm *) f, *((u32 *) (e + 16)), t);
    pResult->mPrmPolygonAttr = pResult->mPrmPolygonAttr & ~0x1f0000 | y << 16;
}

void NNSi_G3dAnmObjInitNsBca(NNSG3dAnmObj *pAnmObj, Unk0205b34cB *pResAnm, NNSG3dResMdl *pResMdl) {
    u32 i;
    u16 *q;

    pAnmObj->mResAnm = pResAnm;
    pAnmObj->mFuncAnm = NNS_G3dFuncAnmJntNsBcaDefault;
    pAnmObj->mNumMapData = pResMdl->mInfo.mNumNode;
    MIi_CpuClear16(0, pAnmObj->mMapData, pAnmObj->mNumMapData * 2);
    if (pResAnm->mUnk_06 > pResMdl->mInfo.mNumNode) {
        pResAnm->mUnk_06 = pResMdl->mInfo.mNumNode;
    }
    q = pResAnm->mUnk_14;
    for (i = 0; i < pResAnm->mUnk_06; i++) {
        pAnmObj->mMapData[i] = (*PTR_AT(u32, pResAnm, q[i]) >> 24) | 0x100;
    }
}
