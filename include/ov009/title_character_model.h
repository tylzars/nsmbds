#pragma once

#include "types.h"
#include "ov000/camera_process.h"

typedef struct TitleAnimationRecord {
    /* 00 */ u32 mFileId;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mAnimationSpeed;
    /* 0c */ u32 mClampBits;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mTexturePatternIndex;
} TitleAnimationRecord;

extern u16 gMaterialAmbient;
extern u16 gMaterialDiffuse;
extern const s8 gTitleCharacterBodyRows[][2];
extern const u32 gFileAnimationIndexByAnimation[];
extern const TitleAnimationRecord gTitleAnimationRecords[];
