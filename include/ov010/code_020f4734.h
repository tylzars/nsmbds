#pragma once

#include "types.h"
#include "autoload_2/code_0204c568.h"

class UnkStruct_021270c8;

struct Unk020f4734A {
    u32 mLengthInTiles : 8;
    u32 mSplitTileCount : 8;
    u32 mKind : 6;
    u32 mSetIndex : 2;
    u32 pad_18 : 4;
    u32 mDirection : 2;
    u32 pad_1e : 1;
    u32 mSlotIndex : 1;
};

struct Unk0212704c {
    /* 00 */ UnkStruct_021270c8 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern u16 gPartQuadBarFirstPartKinds[];
extern u16 gPartQuadBarLastPartKinds[];
extern Unk0212704c data_ov010_0212704c;
