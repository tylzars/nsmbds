#include "code_0205768c.h"
#include "code_0205a390.h"
#include "code_02063b4c.h"
#include "code_02057b94.h"
#include "code_02055adc.h"

extern s32 FX_Div(s32 a, s32 b);
extern void GX_BeginLoadTexPltt(void);
extern void GX_EndLoadTexPltt(void);

void NNS_G3dPlttLoad(NNSG3dResTex *a, BOOL b) {
    if (b) {
        GX_BeginLoadTexPltt();
    }
    GX_LoadTexPltt((u8 *) a + a->mPlttInfo.mOfsPlttData, (a->mPlttInfo.mVramKey & 0xffff) << 3,
                   a->mPlttInfo.mSizePltt << 3);
    a->mPlttInfo.mFlag |= 1;
    if (b) {
        GX_EndLoadTexPltt();
    }
}

void bindMdlTex_Internal_(NNSG3dResMat *mat, NNSG3dResDictTexToMatIdxData *data, NNSG3dResTex *tex,
                          NNSG3dResDictTexData *texData) {
    u32 f;
    u32 k;
    u32 g;
    NNSG3dResDictEntryHeader *h;
    u32 l;
    u16 i;
    Unk0205768cE *j;
    u32 m;
    u8 *e;

    e = (u8 *) mat + data->mOffset;
    g = 0;
    if ((texData->mTexImageParam & 0x1c000000) != 0x14000000) {
        f = tex->mTexInfo.mVramKey & 0xffff;
    } else {
        f = tex->mTex4x4Info.mVramKey & 0xffff;
    }
    for (; g < data->mNumIdx; g++) {
        h = OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry);
        j = OFFSET_PTR(Unk0205768cE, mat, *OFFSET_PTR(u32, h->mData, h->mSizeUnit * e[g]));
        j->mUnk_14 |= texData->mTexImageParam + f;
        k = texData->mExtraParam & 0x7ff;
        l = (texData->mExtraParam >> 11) & 0x7ff;
        j->mUnk_24 = (k == j->mUnk_20) ? 0x1000 : FX_Div(k << 12, j->mUnk_20 << 12);
        i = j->mUnk_22;
        j->mUnk_28 = (l == i) ? 0x1000 : FX_Div(l << 12, i << 12);
    }
    data->mFlag |= 1;
}

BOOL NNS_G3dBindMdlTex(NNSG3dResMdl *mdl, NNSG3dResTex *tex) {
    NNSG3dResMat *c;
    NNSG3dResDict *d;
    NNSG3dResDictTexToMatIdxData *e;
    u32 g;
    BOOL f;
    void *i;
    NNSG3dResDictEntryHeader *j;
    c = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    d = OFFSET_PTR(NNSG3dResDict, c, c->mOfsDictTexToMatList);
    f = 1;
    g = 0;
    if (g < d->mNumEntry) {
        do {
            i = NNS_G3dGetResDataByName(&tex->mDict,
                                        OFFSET_PTR(Unk0205a390K, OFFSET_PTR(NNSG3dResDictEntryHeader, d, d->mOfsEntry),
                                                   OFFSET_PTR(NNSG3dResDictEntryHeader, d, d->mOfsEntry)->mOfsName) +
                                            g);
            if (i != 0) {
                j = OFFSET_PTR(NNSG3dResDictEntryHeader, d, d->mOfsEntry);
                e = OFFSET_PTR(NNSG3dResDictTexToMatIdxData, j->mData, j->mSizeUnit * g);
                if ((e->mFlag & 1) == 0) {
                    bindMdlTex_Internal_(c, e, tex, i);
                }
            } else {
                f = 0;
            }
            g++;
        } while (g < d->mNumEntry);
    }
    return f;
}

void bindMdlPltt_Internal_(NNSG3dResMat *mat, NNSG3dResDictTexToMatIdxData *data, NNSG3dResTex *tex,
                           NNSG3dResDictPlttData *plttData) {
    u8 *e;
    u16 f;
    u16 g;
    u16 h;
    s32 i;
    u32 k;
    e = (u8 *) mat + data->mOffset;
    f = tex->mPlttInfo.mVramKey;
    g = plttData->mFlag;
    h = plttData->mOffset;
    if ((g & 1) == 0) {
        h = h >> 1;
        f = f >> 1;
    }
    i = 0;
    k = (s8) 0;
    if (data->mNumIdx > k) {
        do {
            (OFFSET_PTR(Unk0205768cE, mat,
                        *OFFSET_PTR(u32, OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry)->mData,
                                    OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry)->mSizeUnit *
                                        e[i])))
                ->mUnk_1c = h + f;
            i++;
        } while ((u32) i < data->mNumIdx);
    }
    data->mFlag |= 1;
}

BOOL NNS_G3dBindMdlPltt(NNSG3dResMdl *mdl, NNSG3dResTex *tex) {
    NNSG3dResMat *c;
    NNSG3dResDict *d;
    NNSG3dResDictTexToMatIdxData *e;
    u32 g;
    BOOL f;
    void *i;
    NNSG3dResDictEntryHeader *j;
    c = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    d = OFFSET_PTR(NNSG3dResDict, c, c->mOfsDictPlttToMatList);
    f = 1;
    g = 0;
    if (g < d->mNumEntry) {
        do {
            i = NNS_G3dGetResDataByName(OFFSET_PTR(NNSG3dResDict, tex, tex->mPlttInfo.mOfsDict),
                                        OFFSET_PTR(Unk0205a390K, OFFSET_PTR(NNSG3dResDictEntryHeader, d, d->mOfsEntry),
                                                   OFFSET_PTR(NNSG3dResDictEntryHeader, d, d->mOfsEntry)->mOfsName) +
                                            g);
            if (i != 0) {
                j = OFFSET_PTR(NNSG3dResDictEntryHeader, d, d->mOfsEntry);
                e = OFFSET_PTR(NNSG3dResDictTexToMatIdxData, j->mData, j->mSizeUnit * g);
                if ((e->mFlag & 1) == 0) {
                    bindMdlPltt_Internal_(c, e, tex, i);
                }
            } else {
                f = 0;
            }
            g++;
        } while (g < d->mNumEntry);
    }
    return f;
}

BOOL NNS_G3dBindMdlSet(Unk0205768cA *mdlSet, NNSG3dResTex *tex) {
    u8 *d;
    u32 f;
    BOOL e;
    NNSG3dResMdl *g;

    e = 1;
    f = 0;
    if (f < mdlSet->mUnk_08.mNumEntry) {
        do {
            d = (u8 *) &mdlSet->mUnk_08 + mdlSet->mUnk_08.mOfsEntry;
            g = OFFSET_PTR(NNSG3dResMdl, mdlSet, *(u32 *) (d + *(u16 *) d * f + 4));
            e &= NNS_G3dBindMdlTex(g, tex);
            e &= NNS_G3dBindMdlPltt(g, tex);
            f++;
        } while (f < mdlSet->mUnk_08.mNumEntry);
    }
    return e;
}
