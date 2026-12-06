#include "code_0205768c.h"
#include "code_0205a390.h"
#include "code_02063b4c.h"
#include "code_02057b94.h"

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
    Unk0205a390E *h;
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
        h = (Unk0205a390E *) ((u8 *) &mat->mDict + mat->mDict.mOfsEntry);
        j = (Unk0205768cE *) ((u8 *) mat + *(u32 *) ((u8 *) (h + 1) + h->mUnk_00 * e[g]));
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
    u32 h;
    void *i;
    Unk0205a390E *j;
    c = (NNSG3dResMat *) ((u8 *) mdl + mdl->mOfsMat);
    d = (NNSG3dResDict *) ((u8 *) c + c->mOfsDictTexToMatList);
    f = 1;
    g = 0;
    if (g < d->mNumEntry) {
        h = 0;
        do {
            i = NNS_G3dGetResDataByName((NNSG3dResDict *) &tex->mDict,
                                        (Unk0205a390K *) ((u8 *) d + d->mOfsEntry +
                                                          ((NNSG3dResDictPlttData *) ((u8 *) d + d->mOfsEntry))->mFlag +
                                                          h));
            if (i != 0) {
                j = (Unk0205a390E *) ((u8 *) d + d->mOfsEntry);
                e = (NNSG3dResDictTexToMatIdxData *) ((u8 *) (j + 1) + j->mUnk_00 * g);
                if ((e->mFlag & 1) == 0) {
                    bindMdlTex_Internal_(c, e, tex, i);
                }
            } else {
                f = 0;
            }
            g++;
            h += 16;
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
            ((Unk0205768cE *) ((u8 *) mat +
                               *((u32 *) ((u8 *) ((Unk0205a390E *) ((u8 *) &mat->mDict + mat->mDict.mOfsEntry) + 1) +
                                          ((Unk0205a390E *) ((u8 *) &mat->mDict + mat->mDict.mOfsEntry))->mUnk_00 *
                                              e[i]))))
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
    u32 h;
    void *i;
    Unk0205a390E *j;
    c = (NNSG3dResMat *) ((u8 *) mdl + mdl->mOfsMat);
    d = (NNSG3dResDict *) ((u8 *) c + c->mOfsDictPlttToMatList);
    f = 1;
    g = 0;
    if (g < d->mNumEntry) {
        h = 0;
        do {
            i = NNS_G3dGetResDataByName((NNSG3dResDict *) ((u8 *) tex + tex->mPlttInfo.mOfsDict),
                                        (Unk0205a390K *) ((u8 *) d + d->mOfsEntry +
                                                          ((NNSG3dResDictPlttData *) ((u8 *) d + d->mOfsEntry))->mFlag +
                                                          h));
            if (i != 0) {
                j = (Unk0205a390E *) ((u8 *) d + d->mOfsEntry);
                e = (NNSG3dResDictTexToMatIdxData *) ((u8 *) (j + 1) + j->mUnk_00 * g);
                if ((e->mFlag & 1) == 0) {
                    bindMdlPltt_Internal_(c, e, tex, i);
                }
            } else {
                f = 0;
            }
            g++;
            h += 16;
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
            g = (NNSG3dResMdl *) ((u8 *) mdlSet + *(u32 *) (d + *(u16 *) d * f + 4));
            e &= NNS_G3dBindMdlTex(g, tex);
            e &= NNS_G3dBindMdlPltt(g, tex);
            f++;
        } while (f < mdlSet->mUnk_08.mNumEntry);
    }
    return e;
}
