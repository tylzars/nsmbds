#pragma once

#include "types.h"

struct ChainSegment;
struct TextureParams;

struct ChainPoint {
    s16 mX;
    s16 mY;
};

struct Unk020f73d8B {
    s32 mX;
    s32 mY;
};

struct S32PointXY : public Unk020f73d8B {
    S32PointXY() {}
    S32PointXY(s32 a, s32 b) {
        mX = a;
        mY = b;
    }
    ~S32PointXY() {}
};

void DrawSegmentChain(TextureParams *textureParams, ChainSegment *segment, ChainSegment *segmentsEnd, s32 squashAmount);
