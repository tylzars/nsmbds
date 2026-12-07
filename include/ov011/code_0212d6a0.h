#pragma once

#include "types.h"

struct Unk0212e5b4 {
    /* 00 */ u32 mUnk_00[2][2];
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[2];
};

extern const u32 gTexturePatternFileIdByCharacter[];
extern const u32 data_ov011_0212e524[];
extern const u32 gBodyModelFileIdByCharacter[];
extern const u32 data_ov011_0212e574[][2];
extern const u32 gPartModelFileIdByCharacter[][4];
extern const u32 data_ov011_0212e5a4[];
extern const u16 data_ov011_0212e5ac[];
extern const Unk0212e5b4 data_ov011_0212e5b4[];
extern u16 gMatTexPlttBases[];
extern u32 gMatTexImageParams[];
extern u32 gMatTexImageParam;

BOOL LoadTwoMatTextureParams();
