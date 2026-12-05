#include "code_0205bbd4.h"
#include "code_01ffc968.h"
#include "code_02066e64.h"
#include "code_0205a390.h"
#include "code_0205a670.h"

extern u32 data_020853e0;
extern u32 data_020853ec;


void NNSi_G3dAnmObjInitNsBva(Unk0205be80 *pAnmObj, void *pResAnm, Unk0205be80C *pResMdl) {
    u32 i;

    pAnmObj->mUnk_0c = data_020853e0;
    pAnmObj->mUnk_19 = pResMdl->mUnk_17;
    pAnmObj->mUnk_08 = pResAnm;
    for (i = 0; i < pAnmObj->mUnk_19; i++) {
        pAnmObj->mUnk_1a[i] = i | 0x100;
    }
}

void func_0205be40(u32 *a, Unk0205be40B *b, u32 c) {
    Unk0205be40F *f;
    u32 i;

    f = b->mUnk_08;
    i = (b->mUnk_00 >> 12) * f->mUnk_06 + c;
    *a = f->mUnk_0c[i >> 5] & (1 << (i & 31));
}

void func_0205bd90(Unk0205bd90 *a, Unk0205bd90B *b, Unk0205bd90C *c) {
    u8 *p;
    u32 i;
    s32 r;

    p = (u8 *) c + c->mUnk_08;
    a->mUnk_0c = data_020853ec;
    a->mUnk_19 = c->mUnk_18;
    a->mUnk_08 = b;
    MIi_CpuClear16(0, a->mUnk_1a, a->mUnk_19 * 2);
    i = 0;
    while (i < b->mUnk_0d) {
        u8 *q = (u8 *) b + 12 + b->mUnk_12;
        r = NNS_G3dGetResDictIdxByName((Unk0205a390 *) (p + 4), (Unk0205a390K *) (q + *(u16 *) (q + 2) + i * 16));
        if (r >= 0) {
            a->mUnk_1a[r] = i | 0x100;
        }
        i++;
    }
}

void SetTexParamaters_(const NNSG3dResTex *a, const u32 *b, NNSG3dMatAnmResult *c) {
    Unk0205bca8R *p;
    u32 w;
    u32 h;
    u32 r;

    p = (Unk0205bca8R *) NNS_G3dGetResDataByName((Unk0205a390 *) &a->mDict, (Unk0205a390K *) b);
    if ((p->mUnk_00 & 0x1c000000) != 0x14000000) {
        r = a->mTexInfo.mVramKey & 0xffff;
    } else {
        r = a->mTex4x4Info.mVramKey & 0xffff;
    }
    c->mPrmTexImage &= 0xc00f0000;
    c->mPrmTexImage |= p->mUnk_00 + r;
    c->mOrigWidth = p->mUnk_04 & 0x7ff;
    c->mOrigHeight = (p->mUnk_04 & 0x3ff800) >> 11;
    w = p->mUnk_04 & 0x7ff;
    h = (p->mUnk_04 >> 11) & 0x7ff;
    c->mMagW = (w == c->mOrigWidth) ? 0x1000 : FX_Div(w << 12, c->mOrigWidth << 12);
    c->mMagH = (h == c->mOrigHeight) ? 0x1000 : FX_Div(h << 12, c->mOrigHeight << 12);
}

void SetPlttParamaters_(const NNSG3dResTex *a, const u32 *b, NNSG3dMatAnmResult *c) {
    Unk0205bc54R *p;
    u16 x;
    u16 y;

    p = (Unk0205bc54R *) NNS_G3dGetResDataByName((Unk0205a390 *) ((u8 *) a + a->mPlttInfo.mOfsDict),
                                                 (Unk0205a390K *) b);
    x = a->mPlttInfo.mVramKey;
    y = p->mUnk_00;
    if (!(p->mUnk_02 & 1)) {
        y >>= 1;
        x >>= 1;
    }
    c->mPrmTexPltt = y + x;
}

void NNSi_G3dAnmCalcNsBtp(NNSG3dMatAnmResult *a, NNSG3dAnmObj *b, u32 c) {
    NNSG3dResTexPatAnm *p;
    Unk0205bbd4R *r;
    const u32 *n;

    p = b->mResAnm;
    r = (Unk0205bbd4R *) NNSi_G3dGetTexPatAnmFV(p, (u16) c, (u16) (b->mFrame >> 12));
    n = NNSi_G3dGetTexPatAnmTexNameByIdx(p, r->mUnk_02);
    SetTexParamaters_(b->mResTex, n, a);
    if (r->mUnk_03 == 0xff) {
        return;
    }
    n = NNSi_G3dGetTexPatAnmPlttNameByIdx(p, r->mUnk_03);
    SetPlttParamaters_(b->mResTex, n, a);
}
