#pragma once

#include "types.h"
#include "code_02057ec0.h"

struct AnimationResource : NNSG3dResAnmHeader {
    /* 04 */ u16 mFrameCount;
};

class FrameCounter {
public:
    BOOL DoesStepPassFrame(s32 frameValue);
    BOOL IsAtEnd();
    void ReplaceClampBits(u32 counterFlags);
    u16 GetFrameCount();
    void ResetFrameCounter(u32 frameCount, u32 counterFlags, s32 animationSpeed, u16 startFrame);
    void AdvanceFrame();

// Low 30 bits: frame count in 12-bit fixed point; top 2 bits: both clear wraps the position, else it clamps.
    /* 00 */ u32 mFrameCountAndClampBits;
    /* 04 */ s32 mFramePosition;
    /* 08 */ s32 mSpeedPerCall;
};
