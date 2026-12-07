#pragma once

#include "types.h"

class UnkStruct_02039208;

struct Unk0209b040A {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u32 mUnk_08;
};

struct Path {
    s32 GetNearestPointIndex(UnkStruct_02039208 *b);
    s32 ComputeSegmentLength(s32 b);
    s32 ComputeLengthToPoint(s32 b);
    s32 ComputeLength();
    /* 00 */ u8 mId;
    /* 01 */ u8 pad_01;
    /* 02 */ u16 mFirstPointIndex;
    /* 04 */ u16 mPointCount;
    /* 06 */ u16 mBits;
};

struct Unk0209da0c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
};

struct Unk0209b040B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

extern u16 data_0203c83c[];
extern Unk0209da0c data_ov000_020ca4cc[];
extern Unk0209b040B data_ov000_020c529c[326];

void func_0201f624(s32 a, s32 b);
