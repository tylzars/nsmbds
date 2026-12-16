#include "animation_object_calc_7.h"
#include "fixed_vector_math_3.h"
#include "cpu_copy_clear_16.h"
#include "animation_lookup.h"
#include "texture_pattern_anim_lookup_2.h"
#include "texture_pattern_anim_lookup.h"
#include "texture_pattern_anim_lookup_3.h"
#include "linked_list_ops.h"
#include "render_object_animation_objects.h"

void NNSi_G3dAnmObjInitNsBva(NNSG3dAnmObj *pAnmObj, void *pResAnm, NNSG3dResMdl *pResMdl) {
    u32 i;

    pAnmObj->mFuncAnm = NNS_G3dFuncAnmVisNsBvaDefault;
    pAnmObj->mNumMapData = pResMdl->mInfo.mNumNode;
    pAnmObj->mResAnm = pResAnm;
    for (i = 0; i < pAnmObj->mNumMapData; i++) {
        pAnmObj->mMapData[i] = i | 0x100;
    }
}

void NNSi_G3dAnmCalcNsBva(u32 *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx) {
    Unk0205be40F *f;
    u32 i;

    f = pAnmObj->mResAnm;
    i = (pAnmObj->mFrame >> 12) * f->mUnk_06 + dataIdx;
    *pResult = f->mUnk_0c[i >> 5] & (1 << (i & 31));
}

void NNSi_G3dAnmObjInitNsBtp(NNSG3dAnmObj *pAnmObj, Unk0205bd90B *pResAnm, NNSG3dResMdl *pResMdl) {
    u8 *p;
    u32 i;
    s32 r;

    p = (u8 *) pResMdl + pResMdl->mOfsMat;
    pAnmObj->mFuncAnm = NNS_G3dFuncAnmMatNsBtpDefault;
    pAnmObj->mNumMapData = pResMdl->mInfo.mNumMat;
    pAnmObj->mResAnm = pResAnm;
    MIi_CpuClear16(0, pAnmObj->mMapData, pAnmObj->mNumMapData * 2);
    i = 0;
    while (i < pResAnm->mUnk_0d) {
        u8 *q = &pResAnm->mUnk_0c + pResAnm->mUnk_12;
        r = NNS_G3dGetResDictIdxByName((NNSG3dResDict *) (p + 4), (Unk0205a390K *) (q + *(u16 *) (q + 2) + i * 16));
        if (r >= 0) {
            pAnmObj->mMapData[r] = i | 0x100;
        }
        i++;
    }
}

void SetTexParamaters_(const NNSG3dResTex *pTex, const u32 *pTexName, NNSG3dMatAnmResult *pResult) {
    Unk0205bca8R *p;
    u32 w;
    u32 h;
    u32 r;

    p = NNS_G3dGetResDataByName((NNSG3dResDict *) &pTex->mDict, (Unk0205a390K *) pTexName);
    if ((p->mUnk_00 & 0x1c000000) != 0x14000000) {
        r = pTex->mTexInfo.mVramKey & 0xffff;
    } else {
        r = pTex->mTex4x4Info.mVramKey & 0xffff;
    }
    pResult->mPrmTexImage &= 0xc00f0000;
    pResult->mPrmTexImage |= p->mUnk_00 + r;
    pResult->mOrigWidth = p->mUnk_04 & 0x7ff;
    pResult->mOrigHeight = (p->mUnk_04 & 0x3ff800) >> 11;
    w = p->mUnk_04 & 0x7ff;
    h = (p->mUnk_04 >> 11) & 0x7ff;
    pResult->mMagW = (w == pResult->mOrigWidth) ? 0x1000 : FX_Div(w << 12, pResult->mOrigWidth << 12);
    pResult->mMagH = (h == pResult->mOrigHeight) ? 0x1000 : FX_Div(h << 12, pResult->mOrigHeight << 12);
}

void SetPlttParamaters_(const NNSG3dResTex *pTex, const u32 *pPlttName, NNSG3dMatAnmResult *pResult) {
    Unk0205bc54R *p;
    u16 x;
    u16 y;

    p = NNS_G3dGetResDataByName(PTR_AT(NNSG3dResDict, pTex, pTex->mPlttInfo.mOfsDict), (Unk0205a390K *) pPlttName);
    x = pTex->mPlttInfo.mVramKey;
    y = p->mUnk_00;
    if (!(p->mUnk_02 & 1)) {
        y >>= 1;
        x >>= 1;
    }
    pResult->mPrmTexPltt = y + x;
}

void NNSi_G3dAnmCalcNsBtp(NNSG3dMatAnmResult *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx) {
    NNSG3dResTexPatAnm *p;
    Unk0205bbd4R *r;
    const u32 *n;

    p = pAnmObj->mResAnm;
    r = (Unk0205bbd4R *) NNSi_G3dGetTexPatAnmFV(p, (u16) dataIdx, (u16) (pAnmObj->mFrame >> 12));
    n = NNSi_G3dGetTexPatAnmTexNameByIdx(p, r->mUnk_02);
    SetTexParamaters_(pAnmObj->mResTex, n, pResult);
    if (r->mUnk_03 == 0xff) {
        return;
    }
    n = NNSi_G3dGetTexPatAnmPlttNameByIdx(p, r->mUnk_03);
    SetPlttParamaters_(pAnmObj->mResTex, n, pResult);
}
