#include "ov011/code_0212d6a0.h"
#include "ov011/code_0212d154.h"
#include "ov011/code_0212c98c.h"
#include "main/code_02009560.h"
#include "main/code_0201fb30.h"
#include "main/code_020204d0.h"
#include "main/code_02021108.h"
#include "ov011/unk_types.h"
#include "code_0205a050.h"
#include "code_0204baf0.h"
#include "code_02057ba8.h"
#include "code_02059220.h"
#include "code_0205a094.h"
#include "code_0205a70c.h"
#include "code_01ff8f20.h"
#include "code_01ffbbe0.h"
#include "code_01ffc968.h"

inline void *UnkStruct_02019948::operator new(unsigned long a) {
    return func_0204c0d0(a);
}

const u32 data_ov011_0212e53c[2] = {0xc52c06dc, 0xc52606d6};
const u16 data_ov011_0212e534[4] = {0x0, 0x20, 0x0, 0x20};
const u32 data_ov011_0212e524[2] = {0x0, 0x1};
const u16 data_ov011_0212e52c[4] = {0x0, 0x20, 0x40, 0x60};
u32 data_ov011_0212f850[2][2] = {{0x0, 0x1}, {0x10, 0x11}};
const u32 data_ov011_0212e564[2][2] = {{0x4, 0x5}, {0xa, 0xb}};
const u32 data_ov011_0212e574[2][2] = {{0x0, 0x1}, {0x0, 0x1}};
const u32 data_ov011_0212e544[2][2] = {{0x2, 0x3}, {0x8, 0x9}};
const u32 data_ov011_0212e554[2][2] = {{0x0, 0x1}, {0x6, 0x7}};
const u32 data_ov011_0212e584[2][4] = {{0xc52a06d9, 0xc52b06da, 0xc52806d7, 0xc52906d8},
                                       {0xc52406d3, 0xc52506d4, 0xc52206d1, 0xc52306d2}};
u32 data_ov011_0212f870[2][2][4] = {{{0x2, 0x6, 0xa, 0xe}, {0x4, 0x8, 0xa, 0xe}},
                                    {{0x12, 0x16, 0x1a, 0x1e}, {0x14, 0x18, 0x1a, 0x1e}}};
u16 gMatTexPlttBases[2];
u32 gMatTexImageParams[2];

UnkStruct_0212db78::UnkStruct_0212db78() {
    MtxFx43 *m;
    s32 i;

    mUnk_3b4 = 0;
    mUnk_3b8 = -1;
    mUnk_3bc = 0;
    mUnk_3ac = 0x1000;
    mUnk_3c0 = 0;
    mUnk_3c1 = 0;
    mUnk_3c2 = 0;
    mUnk_68.ResetFrameCounter(0, 0, 0, 0);
    m = mUnk_1cc;
    for (i = 0; i < 10; i++) {
        MTX_Identity43_(m);
        m++;
    }
}

UnkStruct_0212db78::~UnkStruct_0212db78() {}

BOOL UnkStruct_0212db78::func_ov011_0212db00(u8 a, u32 b) {
    mUnk_3c0 = a;
    if (func_ov011_0212d8b0(b) == 0) {
        return 0;
    }
    if (func_ov011_0212d710() == 0) {
        return 0;
    }
    if (mUnk_74.TryInitModelAndAnm(mUnk_3c0) == 0) {
        return 0;
    }
    if (mUnk_138.TryInitModelRenderObject() == 0) {
        return 0;
    }
    func_ov011_0212d6c0((NNSG3dSbcCallBackFunc) func_02021108);
    return 1;
}

BOOL UnkStruct_0212db78::func_ov011_0212d8b0(u32 a) {
    s32 i;
    Unk02018e74A *h;
    UnkStruct_02019948 *q;
    NNSG3dResMdl *m;
    u32 n;
    s32 j;
    NNSG3dAnmObj *o;
    void *v;

    for (i = 0; i < 2; i++) {
        mUnk_40[i].mUnk_00 = new UnkStruct_02019948();
        if (mUnk_40[i].mUnk_00 == 0) {
            return 0;
        }
        if (mUnk_40[i].mUnk_00->InitModelRenderObject(FindSlotFileData(data_ov011_0212e53c[mUnk_3c0]),
                                                      data_ov011_0212e524[i], 1) == 0) {
            return 0;
        }
        if (mUnk_40[i].mUnk_00->mUnk_58->mInfo.mFirstUnusedMtxStackID > 30) {
            return 0;
        }
        func_0205a270(mUnk_40[i].mUnk_00->mUnk_58, 1, 0x30);
    }
    q = mUnk_40[mUnk_3c1].mUnk_00;
    m = q->mUnk_58;
    v = FindSlotFileData(a);
    if (v == 0) {
        return 0;
    }
    h = (Unk02018e74A *) func_0205a70c((Unk0205a70c *) v, 0);
    if (h == 0) {
        return 0;
    }
    n = NNS_G3dAnmObjCalcSizeRequired(h, m);
    for (j = 0; j < 2; j++) {
        mUnk_10[j] = (NNSG3dAnmObj *) func_0204c0c4(n);
        if (mUnk_10[j] == 0) {
            return 0;
        }
        NNS_G3dAnmObjInit(mUnk_10[j], h, m, 0);
    }
    o = mUnk_10[mUnk_3b4];
    NNS_G3dRenderObjAddAnmObj(&q->mRenderObject, o);
    mUnk_28.ResetFrameCounter(h->mUnk_04, 0, 0x1000, 0);
    mUnk_1c = (u16 *) func_0204c0c4(o->mNumMapData * 2);
    if (mUnk_1c == 0) {
        return 0;
    }
    for (j = 0; j < o->mNumMapData; j++) {
        mUnk_1c[j] = o->mMapData[j];
    }
    mUnk_04 = h;
    mUnk_08 = 0;
    mUnk_18 = (NNSG3dAnmObj *) func_0204c0c4(n);
    if (mUnk_18 == 0) {
        return 0;
    }
    NNS_G3dAnmObjInit(mUnk_18, h, m, 0);
    mUnk_34.ResetFrameCounter(h->mUnk_04, 0, 0x1000, 0);
    mUnk_0c = h;
    return 1;
}

BOOL UnkStruct_0212db78::func_ov011_0212d710() {
    u32 i;
    u32 j;
    UnkStruct_02019948 *p;
    UnkStruct_02019948 *q;
    NNSG3dResMdl *m;
    Unk02018e74A *h;
    void *v;
    u32 r;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            mUnk_40[i].mUnk_04[j] = new UnkStruct_02019948();
            if (mUnk_40[i].mUnk_04[j] == 0) {
                return 0;
            }
            if (j < 3) {
                r = data_ov011_0212e574[mUnk_3c0][i];
            } else {
                r = 0;
            }
            if (mUnk_40[i].mUnk_04[j]->InitModelRenderObject(FindSlotFileData(data_ov011_0212e584[mUnk_3c0][j]), r,
                                                             1) == 0) {
                return 0;
            }
            NNS_G3dMdlSetMdlPolygonIDAll(mUnk_40[i].mUnk_04[j]->mUnk_58, 1);
            func_0205a270(mUnk_40[i].mUnk_04[j]->mUnk_58, 1, 0x30);
        }
    }
    m = mUnk_40[0].mUnk_04[0]->mUnk_58;
    v = FindSlotFileData(data_ov011_0212e228[mUnk_3c0]);
    if (v == 0) {
        return 0;
    }
    h = (Unk02018e74A *) func_0205a70c((Unk0205a70c *) v, 0);
    if (h == 0) {
        return 0;
    }
    mUnk_24 = (NNSG3dAnmObj *) func_0204c0c4(NNS_G3dAnmObjCalcSizeRequired(h, m));
    if (mUnk_24 == 0) {
        return 0;
    }
    mUnk_20 = 0;
    func_ov011_0212cd64(h, 0, 0x1000, 0);
    return 1;
}

void UnkStruct_0212db78::func_ov011_0212d6c0(NNSG3dSbcCallBackFunc a) {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_40[i].mUnk_00->SetRenderObjectCallback(a, 0, 6, 2);
    }
}

void UnkStruct_0212db78::func_ov011_0212d6a0(void *a) {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_40[i].mUnk_00->mRenderObject.mPtrUser = a;
    }
}

void UnkStruct_0212db78::func_ov011_0212d154(MtxFx43 *a, UnkStruct_02039208 *b, u32 c, BOOL d, u32 e, u32 f, BOOL g) {
    NNSG3dResMatData *m;
    NNSG3dResMatData *m0;
    NNSG3dResMatData *m2;
    Unk0212db78A *h;
    UnkStruct_02019948 *p;
    UnkStruct_02019948 *t;
    NNSG3dAnmObj *o;
    NNSG3dAnmObj *q;
    u32 v0;
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;

    if (g != 0) {
        c = 3;
    }
    m = mUnk_40[mUnk_3c1].mUnk_00->func_0201980c(0);
    m->mTexPlttBase = data_ov011_0212e52c[c] + func_020201f8(data_ov011_0212e554[mUnk_3c0][mUnk_3c1]);
    h = &mUnk_40[mUnk_3c1];
    o = mUnk_10[mUnk_3b4];
    q = mUnk_10[mUnk_3b4 ^ 1];
    p = h->mUnk_00;
    if ((u8) (mUnk_3c3 & 4) != 0 || (u8) (mUnk_3c3 & 2) != 0) {
        if ((u8) (mUnk_3c3 & 8) != 0) {
            mUnk_3c2 = 3;
        } else {
            mUnk_3c2 = 1;
        }
    } else {
        if ((u8) (mUnk_3c3 & 8) != 0) {
            mUnk_3c2 = 2;
        } else {
            mUnk_3c2 = 0;
        }
    }
    t = h->mUnk_04[mUnk_3c2];
    switch (mUnk_3c2) {
        case 0:
            m0 = mUnk_40[mUnk_3c1].mUnk_04[mUnk_3c2]->func_0201980c(1);
            m0->mTexPlttBase = data_ov011_0212e534[c] + func_020201f8(data_ov011_0212e544[mUnk_3c0][mUnk_3c1]);
            break;
        case 2:
            m2 = mUnk_40[mUnk_3c1].mUnk_04[mUnk_3c2]->func_0201980c(1);
            m2->mTexPlttBase = data_ov011_0212e534[c] + func_020201f8(data_ov011_0212e564[mUnk_3c0][mUnk_3c1]);
            break;
    }
    p->mUnk_60 = *a;
    if (d != 0) {
        p->mRenderObject.mFlag |= 4;
        t->mRenderObject.mFlag |= 4;
    } else {
        p->mRenderObject.mFlag &= ~4;
        t->mRenderObject.mFlag &= ~4;
    }
    func_0205a2d8(p->mUnk_58, 1, 0x40);
    func_0205a2d8(p->mUnk_58, 1, 0x80);
    NNS_G3dMdlSetMdlDiffAll(p->mUnk_58, e);
    NNS_G3dMdlSetMdlAmbAll(p->mUnk_58, f);
    func_0205a2d8(t->mUnk_58, 1, 0x40);
    func_0205a2d8(t->mUnk_58, 1, 0x80);
    NNS_G3dMdlSetMdlDiffAll(t->mUnk_58, e);
    NNS_G3dMdlSetMdlAmbAll(t->mUnk_58, f);
    o->mFrame = mUnk_28.mUnk_04;
    o->mRatio = mUnk_3ac;
    q->mRatio = 0x1000 - mUnk_3ac;
    if (g != 0) {
        func_ov011_0212d140(p);
        p->DrawWithScale(b);
        func_ov011_0212d118(p);
        v0 = 8;
        NNS_G3dGeBufferOP_N(20, &v0, 1);
        v1 = 30;
        NNS_G3dGeBufferOP_N(19, &v1, 1);
        v2 = 0;
        NNS_G3dGeBufferOP_N(20, &v2, 1);
        v3 = 29;
        NNS_G3dGeBufferOP_N(19, &v3, 1);
        func_ov011_0212c98c();
        p->TryRestoreNodeMatrix(15);
        func_ov011_0212d12c(t);
        t->DrawWithoutTransformSetup();
        func_ov011_0212d104(t);
    } else {
        p->DrawWithScale(b);
        v4 = 8;
        NNS_G3dGeBufferOP_N(20, &v4, 1);
        v5 = 30;
        NNS_G3dGeBufferOP_N(19, &v5, 1);
        v6 = 0;
        NNS_G3dGeBufferOP_N(20, &v6, 1);
        v7 = 29;
        NNS_G3dGeBufferOP_N(19, &v7, 1);
        func_ov011_0212c98c();
        p->TryRestoreNodeMatrix(15);
        if (mUnk_3c2 < 2) {
            mUnk_24->mFrame = mUnk_68.mUnk_04;
            NNS_G3dRenderObjAddAnmObj(&t->mRenderObject, mUnk_24);
            t->DrawWithoutTransformSetup();
            NNS_G3dRenderObjRemoveAnmObj(&t->mRenderObject, mUnk_24);
        } else {
            t->DrawWithoutTransformSetup();
        }
    }
    if ((u8) (mUnk_3c3 & 2) != 0) {
        v8 = 29;
        NNS_G3dGeBufferOP_N(20, &v8, 1);
        mUnk_74.func_ov011_0212dce4(d, func_ov011_0212ccbc(), c, e, f, g);
    }
    if ((u8) (mUnk_3c3 & 0x10) != 0) {
        v9 = 30;
        NNS_G3dGeBufferOP_N(20, &v9, 1);
        mUnk_138.func_ov011_0212e020(d, c, e, f, g);
    }
}

void UnkStruct_0212db78::func_ov011_0212d140(UnkStruct_02019948 *a) {
    NNS_G3dMdlSetMdlPolygonModeAll(a->mUnk_58, 2);
}

void UnkStruct_0212db78::func_ov011_0212d12c(UnkStruct_02019948 *a) {
    NNS_G3dMdlSetMdlPolygonModeAll(a->mUnk_58, 2);
}

void UnkStruct_0212db78::func_ov011_0212d118(UnkStruct_02019948 *a) {
    NNS_G3dMdlSetMdlPolygonModeAll(a->mUnk_58, 0);
}

void UnkStruct_0212db78::func_ov011_0212d104(UnkStruct_02019948 *a) {
    NNS_G3dMdlSetMdlPolygonModeAll(a->mUnk_58, 0);
}

static inline void func_ov011_0212cfe4_inline(NNSG3dResMat *m, u32 k, u32 v) {
    NNSG3dResDictEntryHeader *e = OFFSET_PTR(NNSG3dResDictEntryHeader, &m->mDict, m->mDict.mOfsEntry);
    Unk020207f4B *x = OFFSET_PTR(Unk020207f4B, m, *(u32 *) (e->mData + e->mSizeUnit * k));
    x->mUnk_14 = func_020201d8(v);
}
void UnkStruct_0212db78::func_ov011_0212cfe4() {
    NNSG3dResMat *m;
    u32 k;
    u32 j;
    NNSG3dResDictEntryHeader *e;
    u32 i;
    u32 d;
    Unk020207f4B *x;
    u32 *t;
    u32 *q;
    Unk0212db78A *p;
    q = data_ov011_0212f850[mUnk_3c0];
    p = mUnk_40;
    for (i = 0; i < 2; i++) {
        m = p[i].mUnk_00->func_020197fc();
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &m->mDict, m->mDict.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, m, e->mUnk_04);
        x->mUnk_14 = func_020201d8(q[i]);
        t = data_ov011_0212f870[mUnk_3c0][i];
        for (j = 0; j < 4; j++) {
            m = p[i].mUnk_04[j]->func_020197fc();
            d = t[j];
            for (k = 0; k < m->mDict.mNumEntry; k++) {
                func_ov011_0212cfe4_inline(m, k, d + k);
            }
        }
    }
}

void UnkStruct_0212db78::func_ov011_0212ce50(Unk02018e74A *a, s32 b, u32 c, s32 d, u16 e) {
    s32 r;
    UnkStruct_02019948 *p;
    NNSG3dResMdl *q;
    s32 i;
    NNSG3dAnmObj *o;

    if (mUnk_04 == a) {
        mUnk_28.func_0201fe74(c);
        mUnk_28.mUnk_08 = d;
    } else {
        p = mUnk_40[mUnk_3c1].mUnk_00;
        q = p->mUnk_58;
        if (mUnk_04 == mUnk_08 && mUnk_3ac != 0x1000) {
            mUnk_3ac = mUnk_10[mUnk_3b4]->mRatio;
        } else {
            mUnk_3ac = 0;
        }
        mUnk_08 = mUnk_04;
        mUnk_04 = a;
        r = mUnk_3b4;
        mUnk_3b4 = r ^ 1;
        NNS_G3dRenderObjRemoveAnmObj(&p->mRenderObject, mUnk_10[mUnk_3b4]);
        NNS_G3dAnmObjInit(mUnk_10[mUnk_3b4], mUnk_04, q, 0);
        NNS_G3dRenderObjAddAnmObj(&p->mRenderObject, mUnk_10[mUnk_3b4]);
        mUnk_28.ResetFrameCounter(mUnk_04->mUnk_04, c, d, e);
        if (b <= 0) {
            mUnk_3ac = 0x1000;
            NNS_G3dRenderObjRemoveAnmObj(&p->mRenderObject, mUnk_10[r]);
        } else {
            mUnk_3b0 = FX_Div(0x1000, (b + 1) << 12);
        }
    }
    if (mUnk_3bc != 0) {
        o = mUnk_10[mUnk_3b4];
        for (i = mUnk_3b8; i < o->mNumMapData; i++) {
            o->mMapData[i] &= ~0x100;
        }
    }
}

void UnkStruct_0212db78::func_ov011_0212ce00(s32 a, s32 b) {
    NNSG3dRenderObj *s;
    NNSG3dRenderObj *d;

    if (a == b) {
        return;
    }
    s = &mUnk_40[a].mUnk_00->mRenderObject;
    d = &mUnk_40[b].mUnk_00->mRenderObject;
    d->mAnmMat = s->mAnmMat;
    s->mAnmMat = 0;
    d->mAnmJnt = s->mAnmJnt;
    s->mAnmJnt = 0;
    d->mAnmVis = s->mAnmVis;
    s->mAnmVis = 0;
}

void UnkStruct_0212db78::func_ov011_0212cd64(Unk02018e74A *a, u32 b, s32 c, u16 d) {
    UnkStruct_02019948 *p;
    NNSG3dResMdl *q;
    NNSG3dResTex *t;

    if (mUnk_20 != a) {
        if (mUnk_3c2 >= 2) {
            return;
        }
        p = mUnk_40[mUnk_3c1].mUnk_04[mUnk_3c2];
        q = p->mUnk_58;
        t = p->mUnk_5c;
        mUnk_20 = a;
        NNS_G3dAnmObjInit(mUnk_24, mUnk_20, q, t);
        mUnk_68.ResetFrameCounter(mUnk_20->mUnk_04, b, c, d);
    } else {
        mUnk_68.mUnk_04 = d << 12;
    }
}

void UnkStruct_0212db78::func_ov011_0212ccf0() {
    mUnk_68.func_0201feb8();
    mUnk_28.func_0201feb8();
    if (mUnk_3ac >= 0x1000) {
        return;
    }
    mUnk_3ac = mUnk_3ac + mUnk_3b0;
    if (mUnk_3ac < 0x1000) {
        return;
    }
    mUnk_3ac = 0x1000;
    NNS_G3dRenderObjRemoveAnmObj(&mUnk_40[mUnk_3c1].mUnk_00->mRenderObject, mUnk_10[mUnk_3b4 ^ 1]);
}

BOOL UnkStruct_0212db78::func_ov011_0212cce0() {
    return mUnk_28.func_0201fe34();
}

void UnkStruct_0212db78::func_ov011_0212ccd4(s32 a) {
    mUnk_28.mUnk_04 = a << 12;
}

u16 UnkStruct_0212db78::func_ov011_0212ccc4() {
    return mUnk_28.mUnk_04 >> 12;
}

s32 UnkStruct_0212db78::func_ov011_0212ccbc() {
    return mUnk_28.mUnk_04;
}

u32 UnkStruct_0212db78::func_ov011_0212ccac() {
    return mUnk_28.func_0201fe88();
}

void UnkStruct_0212db78::func_ov011_0212cca4(s32 a) {
    mUnk_28.mUnk_08 = a;
}

s32 UnkStruct_0212db78::func_ov011_0212cc9c() {
    return mUnk_28.mUnk_08;
}

BOOL UnkStruct_0212db78::func_ov011_0212cc8c(s32 a) {
    return mUnk_28.func_0201fd1c(a);
}

void UnkStruct_0212db78::func_ov011_0212cbe8(Unk02018e74A *a, u32 b, s32 c, u16 d) {
    NNSG3dResMdl *q;

    if (mUnk_0c == a) {
        mUnk_34.func_0201fe74(b);
        mUnk_34.mUnk_08 = c;
        return;
    }
    q = mUnk_40[mUnk_3c1].mUnk_00->mUnk_58;
    NNS_G3dRenderObjRemoveAnmObj(&mUnk_40[mUnk_3c1].mUnk_00->mRenderObject, mUnk_18);
    mUnk_3bc = 0;
    mUnk_0c = a;
    NNS_G3dAnmObjInit(mUnk_18, mUnk_0c, q, 0);
    mUnk_34.ResetFrameCounter(mUnk_04->mUnk_04, b, c, d);
}

void UnkStruct_0212db78::func_ov011_0212cb28(s32 a) {
    s32 j;
    s32 i;
    NNSG3dAnmObj *o;

    mUnk_3b8 = a;
    for (i = 0; i < 2; i++) {
        o = mUnk_10[i];
        for (j = mUnk_3b8; j < o->mNumMapData; j++) {
            o->mMapData[j] &= ~0x100;
        }
    }
    o = mUnk_18;
    for (j = 0; j < mUnk_3b8; j++) {
        o->mMapData[j] &= ~0x100;
    }
    if (mUnk_3bc != 0) {
        return;
    }
    NNS_G3dRenderObjAddAnmObj(&mUnk_40[mUnk_3c1].mUnk_00->mRenderObject, mUnk_18);
    mUnk_3bc = 1;
}

void UnkStruct_0212db78::func_ov011_0212ca98() {
    s32 j;
    s32 i;
    NNSG3dAnmObj *o;

    if (mUnk_3bc == 0) {
        return;
    }
    for (i = 0; i < 2; i++) {
        o = mUnk_10[i];
        for (j = 0; j < o->mNumMapData; j++) {
            o->mMapData[j] = mUnk_1c[j];
        }
    }
    NNS_G3dRenderObjRemoveAnmObj(&mUnk_40[mUnk_3c1].mUnk_00->mRenderObject, mUnk_18);
    mUnk_3bc = 0;
}

void UnkStruct_0212db78::func_ov011_0212ca78() {
    mUnk_34.func_0201feb8();
    mUnk_18->mFrame = mUnk_34.mUnk_04;
}

void UnkStruct_0212db78::func_ov011_0212c98c() {
    UnkStruct_02019948 *p;

    p = mUnk_40[mUnk_3c1].mUnk_00;
    p->TryGetNodeMatrix(11, (MtxFx43 *) ((u8 *) mUnk_1cc + 0x30));
    p->TryGetNodeMatrix(14, mUnk_1cc);
    p->TryGetNodeMatrix(4, (MtxFx43 *) ((u8 *) mUnk_1cc + 0x90));
    p->TryGetNodeMatrix(7, (MtxFx43 *) ((u8 *) mUnk_1cc + 0x60));
    p->TryGetNodeMatrix(8, (MtxFx43 *) ((u8 *) mUnk_1cc + 0xf0));
    p->TryGetNodeMatrix(15, (MtxFx43 *) ((u8 *) mUnk_1cc + 0xc0));
    p->TryGetNodeMatrix(10, (MtxFx43 *) ((u8 *) mUnk_1cc + 0x120));
    p->TryGetNodeMatrix(13, (MtxFx43 *) ((u8 *) mUnk_1cc + 0x150));
    p->TryGetNodeMatrix(3, (MtxFx43 *) ((u8 *) mUnk_1cc + 0x180));
    p->TryGetNodeMatrix(6, (MtxFx43 *) ((u8 *) mUnk_1cc + 0x1b0));
}
