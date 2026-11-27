#include "code_02057ba8.h"

extern void func_02066e98(s32 a, void *b, u32 c);
extern void func_01ff8be0(u32 *a);

extern NNSG3dFuncAnmBlendMat data_020853fc;
extern NNSG3dFuncAnmBlendJnt data_020853f8;
extern NNSG3dFuncAnmBlendVis data_020853f4;
extern u32 data_020853dc;
extern Unk02057e20A data_02085400[];

void func_02057e20(NNSG3dAnmObj *a, const NNSG3dResAnmHeader *b, const NNSG3dResMdl *c, const NNSG3dResTex *d) {
    u32 e;

    a->mFrame = 0;
    a->mResAnm = (void *) b;
    a->mNext = 0;
    a->mPriority = 0x7f;
    a->mRatio = 0x1000;
    a->mResTex = d;
    for (e = 0; e < data_020853dc; e++) {
        if (b->mCategory0 == data_02085400[e].mUnk_00 && b->mCategory1 == data_02085400[e].mUnk_02) {
            data_02085400[e].mUnk_04(a, b, c);
            return;
        }
    }
}

void func_02057dc4(NNSG3dRenderObj *a, NNSG3dResMdl *b) {
    func_02066e98(0, a, 0x54);
    a->mFuncBlendMat = data_020853fc;
    a->mFuncBlendJnt = data_020853f8;
    a->mFuncBlendVis = data_020853f4;
    a->mResMdl = b;
}

void func_02057d08(NNSG3dAnmObj **a, NNSG3dAnmObj *b) {
    NNSG3dAnmObj *c;
    NNSG3dAnmObj *d;
    NNSG3dAnmObj *e;

    c = *a;
    if (c == 0) {
        *a = b;
        return;
    }
    d = c->mNext;
    if (d == 0) {
        if (c->mPriority > b->mPriority) {
            e = b;
            while (e->mNext != 0) {
                e = e->mNext;
            }
            e->mNext = c;
            *a = b;
            return;
        }
        c->mNext = b;
        return;
    }
    while (d != 0) {
        if (d->mPriority >= b->mPriority) {
            e = b;
            while (e->mNext != 0) {
                e = e->mNext;
            }
            c->mNext = b;
            e->mNext = d;
            return;
        }
        c = d;
        d = d->mNext;
    }
    c->mNext = b;
}

// non-matching: c in r1 (ldr r1, [r4, #8], ldrb r0, [r1]), not r2; 2 words differ
void func_02057c7c(NNSG3dRenderObj *a, NNSG3dAnmObj *b) {
    void *c;

    c = b->mResAnm;
    switch (*(u8 *) c) {
    case 'M':
        func_01ff8be0(a->mHintMatAnmExist);
        func_02057d08(&a->mAnmMat, b);
        break;
    case 'J':
        func_01ff8be0(a->mHintJntAnmExist);
        func_02057d08(&a->mAnmJnt, b);
        break;
    case 'V':
        func_01ff8be0(a->mHintVisAnmExist);
        func_02057d08(&a->mAnmVis, b);
        break;
    }
}

BOOL func_02057c08(NNSG3dAnmObj **a, NNSG3dAnmObj *b) {
    NNSG3dAnmObj *d;
    NNSG3dAnmObj *c;

    c = *a;
    if (c == 0) {
        return 0;
    }
    if (c == b) {
        *a = c->mNext;
        b->mNext = 0;
        return 1;
    }
    d = c->mNext;
    while (d != 0) {
        if (d == b) {
            c->mNext = d->mNext;
            d->mNext = 0;
            return 1;
        }
        c = d;
        d = d->mNext;
    }
    return 0;
}

void func_02057ba8(NNSG3dRenderObj *a, NNSG3dAnmObj *b) {
    if (func_02057c08(&a->mAnmMat, b) || func_02057c08(&a->mAnmJnt, b) || func_02057c08(&a->mAnmVis, b)) {
        a->mFlag |= 0x10;
    }
}
