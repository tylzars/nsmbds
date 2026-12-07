#pragma once

#include "types.h"

typedef struct Unk020d9718 {
    /* 00 */ u32 mFileId;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mAnimationSpeed;
    /* 0c */ u32 mClampBits;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mTexturePatternIndex;
} Unk020d9718;

extern u16 gMaterialAmbient;
extern u16 gMaterialDiffuse;
extern const s8 data_ov009_020d96cc[][2];
extern const u32 gFileAnimationIndexByAnimation[];
extern const Unk020d9718 gTitleAnimationRecords[];
