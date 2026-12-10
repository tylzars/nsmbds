#pragma once

#include "types.h"
#include "code_02057ec0.h"

struct AnimationResource : NNSG3dResAnmHeader {
    /* 04 */ u16 mUnk_04;
};

class FrameCounter {
public:
    BOOL DoesStepPassFrame(s32 a);
    BOOL IsAtEnd();
    void ReplaceClampBits(u32 a);
    u16 GetFrameCount();
    void ResetFrameCounter(u32 a, u32 b, s32 c, u16 d);
    void AdvanceFrame();

// Low 30 bits: frame count in 12-bit fixed point; top 2 bits: both clear wraps the position, else it clamps.
    /* 00 */ u32 mFrameCountAndClampBits;
    /* 04 */ s32 mFramePosition;
    /* 08 */ s32 mSpeedPerCall;
};
