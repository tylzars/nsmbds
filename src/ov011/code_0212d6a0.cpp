#include "ov011/code_0212d6a0.h"

UnkStruct_0212e130::~UnkStruct_0212e130() {
}

BOOL UnkStruct_0212e130::func_ov011_0212e0f8() {
    return mUnk_04.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc52d06dd), 0, 1) != 0;
}

BOOL UnkStruct_0212e130::func_ov011_0212e020(BOOL a, u32 b, u32 c, u32 d, BOOL e) {
    NNSG3dResMatData *m;

    if (a != 0) {
        mUnk_04.mUnk_04.mFlag |= 4;
    } else {
        mUnk_04.mUnk_04.mFlag &= ~4;
    }
    m = mUnk_04.func_0201980c(0);
    func_0205a2d8((Unk0205a094 *) mUnk_04.mUnk_58, 1, 0x40);
    func_0205a2d8((Unk0205a094 *) mUnk_04.mUnk_58, 1, 0x80);
    func_0205a010((Unk0205a094 *) mUnk_04.mUnk_58, c);
    func_02059fd0((Unk0205a094 *) mUnk_04.mUnk_58, *(u16 *) &d);
    if (e != 0) {
        func_02059f50((Unk0205a094 *) mUnk_04.mUnk_58, 2);
        m->mTexImageParam = 0;
        mUnk_04.func_v5();
        func_02059f50((Unk0205a094 *) mUnk_04.mUnk_58, 0);
        m->mTexImageParam = data_ov011_0212f8f0;
    } else {
        mUnk_04.func_v5();
    }
    return 1;
}

BOOL func_ov011_0212df4c() {
    NNSG3dResMdlSet *s;
    NNSG3dResMdl *m;
    Unk020207f4A *t;
    Unk020207f4B *x;

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc51c06cf, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s, *(u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    x = OFFSET_PTR(Unk020207f4B, t, *(u32 *) ((u8 *) t + t->mUnk_04.mOfsEntry + 8));
    data_ov011_0212f8e0[0] = x->mUnk_1c;
    data_ov011_0212f8e4[0] = x->mUnk_14;
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52106d0, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s, *(u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    x = OFFSET_PTR(Unk020207f4B, t, *(u32 *) ((u8 *) t + t->mUnk_04.mOfsEntry + 8));
    data_ov011_0212f8e0[1] = x->mUnk_1c;
    data_ov011_0212f8e4[1] = x->mUnk_14;
    func_02009c64(0xc51b06ce, 1);
    return 1;
}

UnkStruct_0212dec0::UnkStruct_0212dec0() {
}

UnkStruct_0212dec0::~UnkStruct_0212dec0() {
}

BOOL UnkStruct_0212dec0::func_ov011_0212de44(u8 a) {
    mUnk_c0 = a;
    if (mUnk_04.func_02019948((NNSG3dResFileHeader *) func_02009cb4(data_ov011_0212e5a4[a]), 0, 1) == 0) {
        return 0;
    }
    return ((UnkStruct_02018c3c *) &mUnk_94)->func_02018e74((Unk02018e74B *) &mUnk_04.mUnk_04, func_02009cb4(0xc51b06ce), 0, 0) != 0;
}

BOOL UnkStruct_0212dec0::func_ov011_0212dce4(BOOL a, u32 b, u32 c, u32 d, u32 e, BOOL f) {
    NNSG3dResMatData *m;

    switch (mUnk_c1) {
    case 0:
    case 5:
    case 6:
    case 7:
    case 8:
        *mUnk_94.mUnk_14 = b;
        break;
    default:
        *mUnk_94.mUnk_14 = mUnk_b4.mUnk_04;
        mUnk_b4.func_0201feb8();
        break;
    }
    if (a != 0) {
        mUnk_04.mUnk_04.mFlag |= 4;
    } else {
        mUnk_04.mUnk_04.mFlag &= ~4;
    }
    m = mUnk_04.func_0201980c(0);
    m->mTexPlttBase = data_ov011_0212e5ac[c] + data_ov011_0212f8e0[mUnk_c0];
    func_0205a2d8((Unk0205a094 *) mUnk_04.mUnk_58, 1, 0x40);
    func_0205a2d8((Unk0205a094 *) mUnk_04.mUnk_58, 1, 0x80);
    func_0205a010((Unk0205a094 *) mUnk_04.mUnk_58, *(u16 *) &d);
    func_02059fd0((Unk0205a094 *) mUnk_04.mUnk_58, *(u16 *) &e);
    if (f != 0) {
        func_02059f50((Unk0205a094 *) mUnk_04.mUnk_58, 2);
        m->mTexImageParam = 0;
        mUnk_04.func_v5();
        func_02059f50((Unk0205a094 *) mUnk_04.mUnk_58, 0);
        m->mTexImageParam = data_ov011_0212f8e4[mUnk_c0];
    } else {
        mUnk_04.func_v5();
    }
    return 1;
}

void UnkStruct_0212dec0::func_ov011_0212dc68(s32 a, BOOL b, s32 c) {
    Unk0212e5b4 *r;

    mUnk_c1 = a;
    ((UnkStruct_02018c3c *) &mUnk_94)->func_02018e28(data_ov011_0212e5b4[mUnk_c1].mUnk_00[mUnk_c0][b == 1], 0);
    r = &data_ov011_0212e5b4[mUnk_c1];
    mUnk_b4.func_0201fe9c(mUnk_b0, r->mUnk_10, r->mUnk_14, r->mUnk_18);
}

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
    mUnk_68.func_0201fe9c(0, 0, 0, 0);
    m = mUnk_1cc;
    for (i = 0; i < 10; i++) {
        MTX_Identity43_(m);
        m++;
    }
}

UnkStruct_0212db78::~UnkStruct_0212db78() {
}

BOOL UnkStruct_0212db78::func_ov011_0212db00(u8 a, u32 b) {
    mUnk_3c0 = a;
    if (func_ov011_0212d8b0(b) == 0) {
        return 0;
    }
    if (func_ov011_0212d710() == 0) {
        return 0;
    }
    if (mUnk_74.func_ov011_0212de44(mUnk_3c0) == 0) {
        return 0;
    }
    if (mUnk_138.func_ov011_0212e0f8() == 0) {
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
        if (mUnk_40[i].mUnk_00->func_02019948((NNSG3dResFileHeader *) func_02009cb4(data_ov011_0212e53c[mUnk_3c0]), data_ov011_0212e524[i], 1) == 0) {
            return 0;
        }
        if (mUnk_40[i].mUnk_00->mUnk_58->mInfo.mFirstUnusedMtxStackID > 30) {
            return 0;
        }
        func_0205a270((Unk0205a094 *) mUnk_40[i].mUnk_00->mUnk_58, 1, 0x30);
    }
    q = mUnk_40[mUnk_3c1].mUnk_00;
    m = q->mUnk_58;
    v = func_02009cb4(a);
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
        func_02057e20(mUnk_10[j], h, m, 0);
    }
    o = mUnk_10[mUnk_3b4];
    func_02057c7c(&q->mUnk_04, o);
    mUnk_28.func_0201fe9c(h->mUnk_04, 0, 0x1000, 0);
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
    func_02057e20(mUnk_18, h, m, 0);
    mUnk_34.func_0201fe9c(h->mUnk_04, 0, 0x1000, 0);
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
            if (mUnk_40[i].mUnk_04[j]->func_02019948((NNSG3dResFileHeader *) func_02009cb4(data_ov011_0212e584[mUnk_3c0][j]), r, 1) == 0) {
                return 0;
            }
            func_02059f10((Unk0205a094 *) mUnk_40[i].mUnk_04[j]->mUnk_58, 1);
            func_0205a270((Unk0205a094 *) mUnk_40[i].mUnk_04[j]->mUnk_58, 1, 0x30);
        }
    }
    m = mUnk_40[0].mUnk_04[0]->mUnk_58;
    v = func_02009cb4(data_ov011_0212e228[mUnk_3c0]);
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
        mUnk_40[i].mUnk_00->func_02019838(a, 0, 6, 2);
    }
}

void UnkStruct_0212db78::func_ov011_0212d6a0(void *a) {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_40[i].mUnk_00->mUnk_04.mPtrUser = a;
    }
}
