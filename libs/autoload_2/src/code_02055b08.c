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

// non-matching: f (ldr ip, [r1, lr]) in ip and e (add r3, r2, lr) in r3, not f in r3 and e in ip; ldrh r3, [r0, #10] then add r3, ip, r3 and str r2, [r1, lr],
// not add r3, r3, lr before ldrh r3 and str r2, [r1, r3]; 8 words differ
void func_02055b70(NNSFndList *a, void *b, void *c) {
    NNSFndLink *d;
    NNSFndLink *e;
    void *f;

    if (b == 0) {
        func_02055c40(a, c);
        return;
    }
    if (b == a->mHead) {
        func_02055be4(a, c);
        return;
    }
    d = OFFSET_PTR(NNSFndLink, b, a->mLinkOffset);
    e = OFFSET_PTR(NNSFndLink, c, a->mLinkOffset);
    f = d->mPrevObject;
    e->mPrevObject = f;
    e->mNextObject = b;
    OFFSET_PTR(NNSFndLink, f, a->mLinkOffset)->mNextObject = c;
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
