#include "code_02055b08.h"
#include "code_02055ca0.h"

void NNS_FndAppendListObject(NNSFndList *a, void *b) {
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

void NNS_FndPrependListObject(NNSFndList *a, void *b) {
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

void NNS_FndInsertListObject(NNSFndList *a, void *b, void *c) {
    NNSFndLink *d;
    NNSFndLink *e;
    void *f;
    if (b == 0) {
        NNS_FndAppendListObject(a, c);
        return;
    }
    if (b == a->mHead) {
        NNS_FndPrependListObject(a, c);
        return;
    }
    e = OFFSET_PTR(NNSFndLink, c, a->mLinkOffset);
    f = OFFSET_PTR(NNSFndLink, b, a->mLinkOffset)->mPrevObject;
    d = OFFSET_PTR(NNSFndLink, f, a->mLinkOffset);
    e->mPrevObject = f;
    e->mNextObject = b;
    d->mNextObject = c;
    OFFSET_PTR(NNSFndLink, b, a->mLinkOffset)->mPrevObject = c;
    a->mCount++;
}

void NNS_FndRemoveListObject(NNSFndList *a, void *b) {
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
