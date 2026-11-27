#pragma once

#include "types.h"

struct Unk020876b2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x16];
};

extern Unk020876b2 data_020876b2[];
extern Unk020876b2 data_020876c0[];
extern Unk020876b2 data_020876c6[];

class UnkStruct_0212b160 {
public:
    UnkStruct_0212b160();
    virtual ~UnkStruct_0212b160();

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

class UnkStruct_0212db78 {
public:
    UnkStruct_0212db78();
    virtual ~UnkStruct_0212db78();

    /* 004 */ u8 pad_004[0x3a8];
    /* 3ac */ s32 mUnk_3ac;
    /* 3b0 */ u8 pad_3b0[0x4];
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ u8 mUnk_3c0;
    /* 3c1 */ u8 mUnk_3c1;
    /* 3c2 */ u8 mUnk_3c2;
};

class UnkStruct_0212dec0 {
public:
    UnkStruct_0212dec0();
    virtual ~UnkStruct_0212dec0();
};

class UnkStruct_0212e130 {
public:
    UnkStruct_0212e130();
    virtual ~UnkStruct_0212e130();
};
