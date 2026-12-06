#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_020e91dc::UnkStruct_020e91dc() {
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_1e = 0;
    mUnk_20 = 0;
    mUnk_21 = 0;
}

UnkStruct_020e91dc::~UnkStruct_020e91dc() {}

ColorApproach::ColorApproach() {
    mChannels[0] = 0;
    mChannels[1] = 0;
    mChannels[2] = 0;
    mTargetChannels[0] = -1;
    mTargetChannels[1] = -1;
    mTargetChannels[2] = -1;
    mTargetChannels[0] = -1;
    mTargetChannels[1] = -1;
    mTargetChannels[2] = -1;
}

ColorApproach::~ColorApproach() {}

s16 ColorApproach::ApproachChannel(s16 *channel, s16 target, s16 step) {
    *channel = *channel + step;
    if (step < 0) {
        if (*channel < target) {
            *channel = target;
        }
    } else if (step > 0) {
        if (*channel > target) {
            *channel = target;
        }
    }
    s32 remaining = target - *channel;
    if (remaining < 0) {
        remaining = -remaining;
    }
    return remaining;
}

BOOL ColorApproach::ApproachColor(s32 color, s32 stepFraction) {
    s16 lowChannel = (color & 0x1f) << 8;
    s16 middleChannel = ((color & 0x3e0) >> 5) << 8;
    s16 highChannel = ((color & 0x7c00) >> 10) << 8;
    if (mTargetChannels[0] != lowChannel || mTargetChannels[1] != middleChannel || mTargetChannels[2] != highChannel) {
        mChannelPerCall[0] = stepFraction * (lowChannel - mChannels[0]) >> 8;
        mChannelPerCall[1] = stepFraction * (middleChannel - mChannels[1]) >> 8;
        mChannelPerCall[2] = stepFraction * (highChannel - mChannels[2]) >> 8;
    }
    mTargetChannels[0] = lowChannel;
    mTargetChannels[1] = middleChannel;
    mTargetChannels[2] = highChannel;
    s16 lowRemaining = ApproachChannel(&mChannels[0], mTargetChannels[0], mChannelPerCall[0]);
    s16 middleRemaining = ApproachChannel(&mChannels[1], mTargetChannels[1], mChannelPerCall[1]);
    s16 highRemaining = ApproachChannel(&mChannels[2], mTargetChannels[2], mChannelPerCall[2]);
    if (lowRemaining == 0 && middleRemaining == 0 && highRemaining == 0) {
        return 1;
    }
    return 0;
}
