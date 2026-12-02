#include "ov011/code_0212c98c.h"

void UnkStruct_0212db78::func_ov011_0212d140(UnkStruct_02019948 *a) {
    func_02059f50((Unk0205a094 *) a->mUnk_58, 2);
}

void UnkStruct_0212db78::func_ov011_0212d12c(UnkStruct_02019948 *a) {
    func_02059f50((Unk0205a094 *) a->mUnk_58, 2);
}

void UnkStruct_0212db78::func_ov011_0212d118(UnkStruct_02019948 *a) {
    func_02059f50((Unk0205a094 *) a->mUnk_58, 0);
}

void UnkStruct_0212db78::func_ov011_0212d104(UnkStruct_02019948 *a) {
    func_02059f50((Unk0205a094 *) a->mUnk_58, 0);
}


// non-matching: sub sp, sp, #12 with `mov sl, #0`, `str sl, [sp, #4]` and `add fp, r0, #64` before the first load,
// not sub sp, sp, #20 with `ldrb r1, [r0, #960]` first and the extra stores
// `str r0, [sp, #8]` and `str r0, [sp, #16]`; size 0x108 vs 0x120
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
        m = p->mUnk_00->func_020197fc();
        x = OFFSET_PTR(Unk020207f4B, m, *(u32 *) ((u8 *) m + m->mDict.mOfsEntry + 8));
        x->mUnk_14 = func_020201d8(q[i]);
        t = data_ov011_0212f870[mUnk_3c0][i];
        for (j = 0; j < 4; j++) {
            m = p->mUnk_04[j]->func_020197fc();
            d = t[j];
            for (k = 0; k < m->mDict.mNumEntry; k++) {
                func_ov011_0212cfe4_inline(m, k, d + k);
            }
        }
        p++;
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
        func_02057ba8(&p->mUnk_04, mUnk_10[mUnk_3b4]);
        func_02057e20(mUnk_10[mUnk_3b4], mUnk_04, q, 0);
        func_02057c7c(&p->mUnk_04, mUnk_10[mUnk_3b4]);
        mUnk_28.func_0201fe9c(mUnk_04->mUnk_04, c, d, e);
        if (b <= 0) {
            mUnk_3ac = 0x1000;
            func_02057ba8(&p->mUnk_04, mUnk_10[r]);
        } else {
            mUnk_3b0 = func_01ffc9c0(0x1000, (b + 1) << 12);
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
    s = &mUnk_40[a].mUnk_00->mUnk_04;
    d = &mUnk_40[b].mUnk_00->mUnk_04;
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
        func_02057e20(mUnk_24, mUnk_20, q, t);
        mUnk_68.func_0201fe9c(mUnk_20->mUnk_04, b, c, d);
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
    func_02057ba8(&mUnk_40[mUnk_3c1].mUnk_00->mUnk_04, mUnk_10[mUnk_3b4 ^ 1]);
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
    func_02057ba8(&mUnk_40[mUnk_3c1].mUnk_00->mUnk_04, mUnk_18);
    mUnk_3bc = 0;
    mUnk_0c = a;
    func_02057e20(mUnk_18, mUnk_0c, q, 0);
    mUnk_34.func_0201fe9c(mUnk_04->mUnk_04, b, c, d);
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
    func_02057c7c(&mUnk_40[mUnk_3c1].mUnk_00->mUnk_04, mUnk_18);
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
    func_02057ba8(&mUnk_40[mUnk_3c1].mUnk_00->mUnk_04, mUnk_18);
    mUnk_3bc = 0;
}

void UnkStruct_0212db78::func_ov011_0212ca78() {
    mUnk_34.func_0201feb8();
    mUnk_18->mFrame = mUnk_34.mUnk_04;
}

void UnkStruct_0212db78::func_ov011_0212c98c() {
    UnkStruct_02019948 *p;

    p = mUnk_40[mUnk_3c1].mUnk_00;
    p->func_0201972c(11, (MtxFx43 *) ((u8 *) mUnk_1cc + 0x30));
    p->func_0201972c(14, mUnk_1cc);
    p->func_0201972c(4, (MtxFx43 *) ((u8 *) mUnk_1cc + 0x90));
    p->func_0201972c(7, (MtxFx43 *) ((u8 *) mUnk_1cc + 0x60));
    p->func_0201972c(8, (MtxFx43 *) ((u8 *) mUnk_1cc + 0xf0));
    p->func_0201972c(15, (MtxFx43 *) ((u8 *) mUnk_1cc + 0xc0));
    p->func_0201972c(10, (MtxFx43 *) ((u8 *) mUnk_1cc + 0x120));
    p->func_0201972c(13, (MtxFx43 *) ((u8 *) mUnk_1cc + 0x150));
    p->func_0201972c(3, (MtxFx43 *) ((u8 *) mUnk_1cc + 0x180));
    p->func_0201972c(6, (MtxFx43 *) ((u8 *) mUnk_1cc + 0x1b0));
}
