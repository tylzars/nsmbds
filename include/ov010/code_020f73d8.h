#pragma once

#include "types.h"

struct ChainSegment;
struct TextureParams;

struct Unk020f73d8A {
    s16 mX;
    s16 mY;
};

struct Unk020f73d8B {
    s32 mX;
    s32 mY;
};

struct Unk020f73d8C : public Unk020f73d8B {
    Unk020f73d8C() {}
    Unk020f73d8C(s32 a, s32 b) {
        mX = a;
        mY = b;
    }
    ~Unk020f73d8C() {}
};

void DrawSegmentChain(TextureParams *textureParams, ChainSegment *segment, ChainSegment *segmentsEnd, s32 squashAmount);
