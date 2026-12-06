#pragma once

#include "main/code_02013c00.h"
#include "types.h"

struct Unk02128604 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02128458 {
    /* 00 */ UnkStruct_021284e8 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)(void);
};

struct Unk02122844 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern const u32 data_ov010_02122688[];
extern const s32 gPowerChangeScaleRows[7][7];
extern const s32 gPowerChangeOffsetRows[7][7];
extern Unk02128604 gStartAnmTable[];
extern const Unk02122844 gSecondAnmTable[];
extern const u32 data_ov010_0212274c[2][2];
extern const u32 data_ov010_0212275c[2][2];
extern const u32 data_ov010_0212276c[2][2];
extern const u32 data_ov010_0212277c[2][2];

UnkStruct_021284e8 *func_ov010_02120e14(void);
