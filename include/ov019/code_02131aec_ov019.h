#pragma once

#include "ov019/code_0212f900_ov019.h"
#include "ov000/code_020a0500.h"

class Unk0213746cF : public Vec3 {
public:
    virtual ~Unk0213746cF();
};

struct Unk0213746cE {
    /* 000 */ u8 pad_000[4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_008[0xa2 - 0x8];
    /* 0a2 */ s16 mUnk_a2;
    /* 0a4 */ u8 pad_0a4[0xd0 - 0xa4];
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ u8 pad_0dc[0x2bd - 0xdc];
    /* 2bd */ u8 mUnk_2bd;
    /* 2be */ u8 pad_2be[0x4ac - 0x2be];
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ u8 pad_4b0[2];
    /* 4b2 */ u16 mUnk_4b2;
    /* 4b4 */ u8 pad_4b4[3];
    /* 4b7 */ u8 mUnk_4b7;
};

class UnkStruct_0201325c;
UnkStruct_0201325c *func_ov042_0214bdc4(UnkStruct_02039208 *a, s32 b);
