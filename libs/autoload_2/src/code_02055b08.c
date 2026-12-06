#include "code_02055b08.h"
#include "code_02055ca0.h"
#include "code_02055adc.h"

void NNS_FndAppendListObject(NNSFndList *list, void *object) {
    NNSFndLink *c;

    if (list->mHead == 0) {
        SetFirstObject(list, object);
        return;
    }
    c = OFFSET_PTR(NNSFndLink, object, list->mLinkOffset);
    c->mPrevObject = list->mTail;
    c->mNextObject = 0;
    OFFSET_PTR(NNSFndLink, list->mTail, list->mLinkOffset)->mNextObject = object;
    list->mTail = object;
    list->mCount++;
}

void NNS_FndPrependListObject(NNSFndList *list, void *object) {
    NNSFndLink *c;

    if (list->mHead == 0) {
        SetFirstObject(list, object);
        return;
    }
    c = OFFSET_PTR(NNSFndLink, object, list->mLinkOffset);
    c->mPrevObject = 0;
    c->mNextObject = list->mHead;
    OFFSET_PTR(NNSFndLink, list->mHead, list->mLinkOffset)->mPrevObject = object;
    list->mHead = object;
    list->mCount++;
}

void NNS_FndInsertListObject(NNSFndList *list, void *target, void *object) {
    NNSFndLink *d;
    NNSFndLink *e;
    void *f;
    if (target == 0) {
        NNS_FndAppendListObject(list, object);
        return;
    }
    if (target == list->mHead) {
        NNS_FndPrependListObject(list, object);
        return;
    }
    e = OFFSET_PTR(NNSFndLink, object, list->mLinkOffset);
    f = OFFSET_PTR(NNSFndLink, target, list->mLinkOffset)->mPrevObject;
    d = OFFSET_PTR(NNSFndLink, f, list->mLinkOffset);
    e->mPrevObject = f;
    e->mNextObject = target;
    d->mNextObject = object;
    OFFSET_PTR(NNSFndLink, target, list->mLinkOffset)->mPrevObject = object;
    list->mCount++;
}

void NNS_FndRemoveListObject(NNSFndList *list, void *object) {
    NNSFndLink *c;

    c = OFFSET_PTR(NNSFndLink, object, list->mLinkOffset);
    if (c->mPrevObject == 0) {
        list->mHead = c->mNextObject;
    } else {
        OFFSET_PTR(NNSFndLink, c->mPrevObject, list->mLinkOffset)->mNextObject = c->mNextObject;
    }
    if (c->mNextObject == 0) {
        list->mTail = c->mPrevObject;
    } else {
        OFFSET_PTR(NNSFndLink, c->mNextObject, list->mLinkOffset)->mPrevObject = c->mPrevObject;
    }
    c->mPrevObject = 0;
    c->mNextObject = 0;
    list->mCount--;
}
