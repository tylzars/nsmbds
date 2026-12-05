#include "code_0205768c.h"
#include "code_0205a390.h"
#include "code_02063b4c.h"

extern s32 FX_Div(s32 a, s32 b);
extern void GX_BeginLoadTexPltt(void);
extern void GX_EndLoadTexPltt(void);

void func_02057a14(NNSG3dResTex *a, BOOL b) {
    if (b) {
        GX_BeginLoadTexPltt();
    }
    func_02063ba4((u8 *) a + a->mPlttInfo.mOfsPlttData, (a->mPlttInfo.mVramKey & 0xffff) << 3, a->mPlttInfo.mSizePltt << 3);
    a->mPlttInfo.mFlag |= 1;
    if (b) {
        GX_EndLoadTexPltt();
    }
}

void bindMdlTex_Internal_(NNSG3dResMat *a, Unk0205768cC *b, NNSG3dResTex *c, Unk0205768cD *d) {
    u32 f;
    u32 k;
    u32 g;
    u8 *h;
    u32 l;
    u16 i;
    Unk0205768cE *j;
    u32 m;
    u8 *e;

    e = (u8 *) a + b->mUnk_00;
    g = 0;
    if ((d->mUnk_00 & 0x1c000000) != 0x14000000) {
        f = c->mTexInfo.mVramKey & 0xffff;
    } else {
        f = c->mTex4x4Info.mVramKey & 0xffff;
    }
        for (; g < b->mUnk_02; g++) {
            h = (u8 *) &a->mDict + a->mDict.mOfsEntry;
            j = (Unk0205768cE *) ((u8 *) a + *(u32 *) (h + *(u16 *) h * e[g] + 4));
            j->mUnk_14 |= d->mUnk_00 + f;
            k = d->mUnk_04 & 0x7ff;
            l = (d->mUnk_04 >> 11) & 0x7ff;
            j->mUnk_24 = (k == j->mUnk_20) ? 0x1000 : FX_Div(k << 12, j->mUnk_20 << 12);
            i = j->mUnk_22;
            j->mUnk_28 = (l == i) ? 0x1000 : FX_Div(l << 12, i << 12);
        }
    b->mUnk_03 |= 1;
}

BOOL NNS_G3dBindMdlTex(NNSG3dResMdl *a, NNSG3dResTex *b) {
    NNSG3dResMat *c;
    NNSG3dResDict *d;
    Unk0205768cC *e;
    u32 g;
    BOOL f;
    u32 h;
    void *i;
    u16 *j;
    c = (NNSG3dResMat *) ((u8 *) a + a->mOfsMat);
    d = (NNSG3dResDict *) ((u8 *) c + c->mOfsDictTexToMatList);
    f = 1;
    g = 0;
    if (g < d->mNumEntry) {
        h = 0;
        do {
            i = NNS_G3dGetResDataByName(
                (Unk0205a390 *) &b->mDict,
                (Unk0205a390K *) ((u8 *) d + d->mOfsEntry + ((Unk0205768cB *) ((u8 *) d + d->mOfsEntry))->mUnk_02 + h));
            if (i != 0) {
                j = (u16 *) ((u8 *) d + d->mOfsEntry);
                e = (Unk0205768cC *) ((u8 *) d + d->mOfsEntry + 4 + *j * g);
                if ((e->mUnk_03 & 1) == 0) {
                    bindMdlTex_Internal_(c, e, b, i);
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

void bindMdlPltt_Internal_(NNSG3dResMat *a, Unk0205768cC *b, NNSG3dResTex *c, Unk0205768cB *d) {
    u8 *e;
    u16 f;
    u16 g;
    u16 h;
    s32 i;
    u32 k;
    e = (u8 *) a + b->mUnk_00;
    f = c->mPlttInfo.mVramKey;
    g = d->mUnk_02;
    h = d->mUnk_00;
    if ((g & 1) == 0) {
        h = h >> 1;
        f = f >> 1;
    }
    i = 0;
    k = (s8) 0;
    if (b->mUnk_02 > k) {
        do {
            *((u16 *) ((u8 *) a +
                       *((u32 *) ((u8 *) &a->mDict + a->mDict.mOfsEntry +
                                  *((u16 *) ((u8 *) &a->mDict + a->mDict.mOfsEntry)) * e[i] + 4)) +
                       0x1c)) = h + f;
            i++;
        } while ((u32) i < b->mUnk_02);
    }
    b->mUnk_03 |= 1;
}

BOOL NNS_G3dBindMdlPltt(NNSG3dResMdl *a, NNSG3dResTex *b) {
    NNSG3dResMat *c;
    NNSG3dResDict *d;
    Unk0205768cC *e;
    u32 g;
    BOOL f;
    u32 h;
    void *i;
    u8 *j;
    c = (NNSG3dResMat *) ((u8 *) a + a->mOfsMat);
    d = (NNSG3dResDict *) ((u8 *) c + c->mOfsDictPlttToMatList);
    f = 1;
    g = 0;
    if (g < d->mNumEntry) {
        h = 0;
        do {
            i = NNS_G3dGetResDataByName(
                (Unk0205a390 *) ((u8 *) b + b->mPlttInfo.mOfsDict),
                (Unk0205a390K *) ((u8 *) d + d->mOfsEntry + ((Unk0205768cB *) ((u8 *) d + d->mOfsEntry))->mUnk_02 + h));
            if (i != 0) {
                j = (u8 *) d + d->mOfsEntry;
                e = (Unk0205768cC *) ((u8 *) d + d->mOfsEntry + 4 + *((u16 *) j) * g);
                if ((e->mUnk_03 & 1) == 0) {
                    bindMdlPltt_Internal_(c, e, b, i);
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

BOOL NNS_G3dBindMdlSet(Unk0205768cA *a, NNSG3dResTex *b) {
    u8 *d;
    u32 f;
    BOOL e;
    NNSG3dResMdl *g;

    e = 1;
    f = 0;
    if (f < a->mUnk_08.mNumEntry) {
        do {
            d = (u8 *) &a->mUnk_08 + a->mUnk_08.mOfsEntry;
            g = (NNSG3dResMdl *) ((u8 *) a + *(u32 *) (d + *(u16 *) d * f + 4));
            e &= NNS_G3dBindMdlTex(g, b);
            e &= NNS_G3dBindMdlPltt(g, b);
            f++;
        } while (f < a->mUnk_08.mNumEntry);
    }
    return e;
}
