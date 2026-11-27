#include "ov011/code_0212d154.h"

// non-matching: no ldr r0, [sp, #108] / str r0, [sp, #108] after the push; the mUnk_3c3 byte is in ip with and r0, ip, #4, not in r0 with and r2, r0, #4;
// the mUnk_40 element pointer is in r1 (add r1, r4, r5), not r2 (add r2, r5, r1), and later tests reload r1 from sl+0x300; ands r0, r0, #255 after each and, not ands r2, r2, #255;
// 289 rows differ from +0xc on; size 0x548 vs 0x54c
void UnkStruct_0212db78::func_ov011_0212d154(MtxFx43 *a, Unk02018e74A *b, u32 c, BOOL d, u32 e, u16 f, BOOL g) {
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
        m0 = mUnk_40[mUnk_3c1].mUnk_04[0]->func_0201980c(1);
        m0->mTexPlttBase = data_ov011_0212e534[c] + func_020201f8(data_ov011_0212e544[mUnk_3c0][mUnk_3c1]);
        break;
    case 2:
        m2 = mUnk_40[mUnk_3c1].mUnk_04[2]->func_0201980c(1);
        m2->mTexPlttBase = data_ov011_0212e534[c] + func_020201f8(data_ov011_0212e564[mUnk_3c0][mUnk_3c1]);
        break;
    }
    p->mUnk_60 = *a;
    if (d != 0) {
        p->mUnk_04.mFlag |= 4;
        t->mUnk_04.mFlag |= 4;
    } else {
        p->mUnk_04.mFlag &= ~4;
        t->mUnk_04.mFlag &= ~4;
    }
    func_0205a2d8((Unk0205a094 *) p->mUnk_58, 1, 0x40);
    func_0205a2d8((Unk0205a094 *) p->mUnk_58, 1, 0x80);
    func_0205a010((Unk0205a094 *) p->mUnk_58, e);
    func_02059fd0((Unk0205a094 *) p->mUnk_58, f);
    func_0205a2d8((Unk0205a094 *) t->mUnk_58, 1, 0x40);
    func_0205a2d8((Unk0205a094 *) t->mUnk_58, 1, 0x80);
    func_0205a010((Unk0205a094 *) t->mUnk_58, e);
    func_02059fd0((Unk0205a094 *) t->mUnk_58, f);
    o->mFrame = mUnk_28.mUnk_04;
    o->mRatio = mUnk_3ac;
    q->mRatio = 0x1000 - mUnk_3ac;
    if (g != 0) {
        func_ov011_0212d140(p);
        if (b != 0) {
            b = (Unk02018e74A *) ((u8 *) b + 4);
        }
        p->func_v3((Vec3 *) b);
        func_ov011_0212d118(p);
        v0 = 8;
        func_01ff8f20(20, &v0, 1);
        v1 = 30;
        func_01ff8f20(19, &v1, 1);
        v2 = 0;
        func_01ff8f20(20, &v2, 1);
        v3 = 29;
        func_01ff8f20(19, &v3, 1);
        func_ov011_0212c98c();
        p->func_0201967c(15);
        func_ov011_0212d12c(t);
        t->func_v5();
        func_ov011_0212d104(t);
    } else {
        if (b != 0) {
            b = (Unk02018e74A *) ((u8 *) b + 4);
        }
        p->func_v3((Vec3 *) b);
        v4 = 8;
        func_01ff8f20(20, &v4, 1);
        v5 = 30;
        func_01ff8f20(19, &v5, 1);
        v6 = 0;
        func_01ff8f20(20, &v6, 1);
        v7 = 29;
        func_01ff8f20(19, &v7, 1);
        func_ov011_0212c98c();
        p->func_0201967c(15);
        if (mUnk_3c2 < 2) {
            mUnk_24->mFrame = mUnk_68.mUnk_04;
            func_02057c7c(&t->mUnk_04, mUnk_24);
            t->func_v5();
            func_02057ba8(&t->mUnk_04, mUnk_24);
        } else {
            t->func_v5();
        }
    }
    if ((u8) (mUnk_3c3 & 2) != 0) {
        v8 = 29;
        func_01ff8f20(20, &v8, 1);
        mUnk_74.func_ov011_0212dce4(d, func_ov011_0212ccbc(), c, e, f, g);
    }
    if ((u8) (mUnk_3c3 & 0x10) != 0) {
        v9 = 30;
        func_01ff8f20(20, &v9, 1);
        mUnk_138.func_ov011_0212e020(d, c, e, f, g);
    }
}
