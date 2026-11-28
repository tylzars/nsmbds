#include "code_02055b08.h"
#include "code_02055ca0.h"

void func_02055c40(NNSFndList *a, void *b) {
    NNSFndLink *c;

    if (a->mHead == 0) {
        SetFirstObject(a, b);
        return;
    }
    c = OFFSET_PTR(NNSFndLink, b, a->mLinkOffset);
    c->mPrevObject = a->mTail;
    c->mNextObject = 0;
    OFFSET_PTR(NNSFndLink, a->mTail, a->mLinkOffset)->mNextObject = b;
    a->mTail = b;
    a->mCount++;
}

void func_02055be4(NNSFndList *a, void *b) {
    NNSFndLink *c;

    if (a->mHead == 0) {
        SetFirstObject(a, b);
        return;
    }
    c = OFFSET_PTR(NNSFndLink, b, a->mLinkOffset);
    c->mPrevObject = 0;
    c->mNextObject = a->mHead;
    OFFSET_PTR(NNSFndLink, a->mHead, a->mLinkOffset)->mPrevObject = b;
    a->mHead = b;
    a->mCount++;
}

// non-matching: add r3, r3, r0, not add r3, r3, lr, before str r2, [r3, #4]; str r2, [r1, lr], not str r2, [r1, r3], after the second ldrh r3, [r0, #10]; 2 words differ
static inline u16 func_02055b70_inline(NNSFndList *a) {
    return *((volatile u16 *) (&a->mLinkOffset));
}

void func_02055b70(NNSFndList *a, void *b, void *c) {
    NNSFndLink *d;
    NNSFndLink *e;
    void *f;
    u32 g;
    if (b == 0) {
        func_02055c40(a, c);
        return;
    }
    if (b == a->mHead) {
        func_02055be4(a, c);
        return;
    }
    d = (NNSFndLink *) ((u8 *) b + a->mLinkOffset);
    e = (NNSFndLink *) ((u8 *) c + a->mLinkOffset);
    f = d->mPrevObject;
    e->mPrevObject = f;
    e->mNextObject = b;
    ((NNSFndLink *) ((u8 *) f + g))->mNextObject = c;
    g = func_02055b70_inline(a);
    d->mPrevObject = c;
    a->mCount++;
}

void func_02055b08(NNSFndList *a, void *b) {
    NNSFndLink *c;

    c = OFFSET_PTR(NNSFndLink, b, a->mLinkOffset);
    if (c->mPrevObject == 0) {
        a->mHead = c->mNextObject;
    } else {
        OFFSET_PTR(NNSFndLink, c->mPrevObject, a->mLinkOffset)->mNextObject = c->mNextObject;
    }
    if (c->mNextObject == 0) {
        a->mTail = c->mPrevObject;
    } else {
        OFFSET_PTR(NNSFndLink, c->mNextObject, a->mLinkOffset)->mPrevObject = c->mPrevObject;
    }
    c->mPrevObject = 0;
    c->mNextObject = 0;
    a->mCount--;
}
