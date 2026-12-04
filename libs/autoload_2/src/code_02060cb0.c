#include "code_02060cb0.h"

void func_02060ce4(NNSSndFader *a, s32 b, s32 c) {
    a->mOrigin = func_02060cb0(a);
    a->mTarget = b;
    a->mFrame = c;
    a->mCounter = 0;
}

s32 func_02060cb0(NNSSndFader *a) {
    s32 s;

    if (a->mCounter >= a->mFrame) {
        return a->mTarget;
    }
    s = a->mOrigin;
    return s + a->mCounter * (a->mTarget - s) / a->mFrame;
}
