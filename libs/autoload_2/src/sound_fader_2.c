#include "sound_fader_2.h"
#include "sound_archive_stream.h"

void NNSi_SndFaderSet(NNSSndFader *fade, s32 target, s32 steps) {
    fade->mOrigin = NNSi_SndFaderGet(fade);
    fade->mTarget = target;
    fade->mFrame = steps;
    fade->mCounter = 0;
}

s32 NNSi_SndFaderGet(NNSSndFader *fade) {
    s32 s;

    if (fade->mCounter >= fade->mFrame) {
        return fade->mTarget;
    }
    s = fade->mOrigin;
    return s + fade->mCounter * (fade->mTarget - s) / fade->mFrame;
}
