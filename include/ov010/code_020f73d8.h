#pragma once

#include "types.h"

struct ChainSegment;
struct TextureParams;

struct Unk020f73d8A {
    s16 mUnk_00;
    s16 mUnk_02;
};

struct Unk020f73d8B {
    s32 mUnk_00;
    s32 mUnk_04;
};

struct Unk020f73d8C {
    Unk020f73d8C() {}
    Unk020f73d8C(s32 a, s32 b) {
        mUnk_00 = a;
        mUnk_04 = b;
    }
    ~Unk020f73d8C() {}

    s32 mUnk_00;
    s32 mUnk_04;
};

void DrawSegmentChain(TextureParams *textureParams, ChainSegment *segment, ChainSegment *segmentsEnd, s32 squashAmount);
