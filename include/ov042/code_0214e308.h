#pragma once

#include "types.h"
#include "ov042/unk_types.h"

struct Unk0214e308A {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0214e308B {
    /* 000 */ u8 pad_000[0x4c8];
    /* 4c8 */ Unk0214e308A mUnk_4c8;
    /* 4d8 */ u8 pad_4d8[0x59c - 0x4d8];
    /* 59c */ Unk0214e308A mUnk_59c;
};

UnkStruct_0201325c *CreateWithMaskedParam(UnkStruct_02039208 *pos, u32 param);
BOOL LoadTogezoPaipoAndShellFiles(void);

extern Unk021526e0Fn data_ov042_021525c0;
extern Unk021526e0Fn data_ov042_02152610;
extern Unk021526e0Fn data_ov042_02152628;
extern Unk021526e0Fn data_ov042_02152630;
extern Unk021526e0Fn data_ov042_021526b0;
extern Unk021526e0Fn data_ov042_021526b8;
