#pragma once

#include "types.h"

class UnkStruct_021270c8;

struct Unk020f4734A {
    u32 mUnk_00 : 8;
    u32 mUnk_08 : 8;
    u32 mUnk_10 : 6;
    u32 mUnk_16 : 2;
    u32 pad_18 : 4;
    u32 mUnk_1c : 2;
    u32 pad_1e : 1;
    u32 mUnk_1f : 1;
};

struct Unk0212704c {
    /* 00 */ UnkStruct_021270c8 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern u16 data_ov010_02127058[];
extern u16 data_ov010_0212708c[];
extern Unk0212704c data_ov010_0212704c;
