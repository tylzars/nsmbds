#pragma once

#include "types.h"

struct CapKindRow {
    /* 00 */ u32 mAnimationIndices[2][2];
    /* 10 */ u32 mCounterFlags;
    /* 14 */ s32 mSpeedPerCall;
    /* 18 */ u16 mStartFrame;
    /* 1a */ u8 pad_1a[2];
};

extern const u32 gTexturePatternFileIdByCharacter[];
extern const u32 data_ov011_0212e524[];
extern const u32 gBodyModelFileIdByCharacter[];
extern const u32 data_ov011_0212e574[][2];
extern const u32 gPartModelFileIdByCharacter[][4];
extern const u32 gCapModelFileIdByCharacter[];
extern const u16 gCapPaletteOffsetByRow[];
extern const CapKindRow gCapKindRows[];
extern u16 gMatTexPlttBases[];
extern u32 gMatTexImageParams[];
extern u32 gMatTexImageParam;

BOOL LoadTwoMatTextureParams();
