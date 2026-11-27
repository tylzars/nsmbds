#include "code_02055adc.h"

// Returns the element after object, or the first element when object is NULL.
void *NNS_FndGetNextListObject(NNSFndList *list, void *object) {
    if (object == 0) {
        return list->mHead;
    }
    return (OFFSET_PTR(NNSFndLink, object, list->mLinkOffset))->mNextObject;
}

// Returns the element before object, or the last element when object is NULL.
void *NNS_FndGetPrevListObject(NNSFndList *list, void *object) {
    if (object == 0) {
        return list->mTail;
    }
    return (OFFSET_PTR(NNSFndLink, object, list->mLinkOffset))->mPrevObject;
}
