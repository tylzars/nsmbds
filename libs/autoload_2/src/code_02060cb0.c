#include "code_02060cb0.h"

void NNSi_SndFaderSet(NNSSndFader *a, s32 b, s32 c) {
    a->mOrigin = NNSi_SndFaderGet(a);
    a->mTarget = b;
    a->mFrame = c;
    a->mCounter = 0;
}

s32 NNSi_SndFaderGet(NNSSndFader *a) {
    s32 s;

    if (a->mCounter >= a->mFrame) {
        return a->mTarget;
    }
    s = a->mOrigin;
    return s + a->mCounter * (a->mTarget - s) / a->mFrame;
}
