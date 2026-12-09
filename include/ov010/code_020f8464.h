#pragma once

#include "ov010/code_020f7b4c.h"
#include "main/code_02018b1c.h"
#include "ov010/unk_types.h"
#include "types.h"
#include "autoload_2/code_0204c568.h"

struct NinePartQuad {
    void DrawLeftMargin();
    void DrawRightMargin();
    void DrawBottomMargin();
    void DrawTopMargin();
    void DrawCenter();
    void DrawVerticalEdges();
    void DrawHorizontalEdges();
    void DrawCorners();
    void DrawTexturedQuad(TextureParams *b, s32 c, s32 d, s32 e, s16 f, s16 g, s16 h, s16 i);
    void RefreshVertexCoords(s32 b, s32 c);
    void RefreshExtents(s32 b, s32 c);
    void SetupTextureParams();
    /* 00 */ UnkStruct_02018b68 mTextureParts[5];
    /* 28 */ TextureParams mTextureParams[13];
    /* 90 */ s32 mMarginTopY;
    /* 94 */ s32 mOuterTopY;
    /* 98 */ s32 mCenterTopY;
    /* 9c */ s32 mCenterBottomY;
    /* a0 */ s32 mOuterBottomY;
    /* a4 */ s32 mMarginBottomY;
    /* a8 */ s16 mMarginLeftX;
    /* aa */ s16 mOuterLeftX;
    /* ac */ s16 mCenterLeftX;
    /* ae */ s16 mCenterRightX;
    /* b0 */ s16 mOuterRightX;
    /* b2 */ s16 mMarginRightX;
    /* b4 */ s32 mCenterWidthExtent;
    /* b8 */ s32 mCenterHeightExtent;
    /* bc */ s32 mOuterWidthExtent;
    /* c0 */ s32 mOuterHeightExtent;
    /* c4 */ u8 mCenterWidth;
    /* c5 */ u8 mCenterHeight;
    /* c6 */ u8 mMarginBits;
    /* c7 */ u8 pad_c7;
};

struct Shake {
    /* 00 */ u32 mMagnitudeTarget;
    /* 04 */ u32 mMagnitude;
    /* 08 */ u32 mEaseFactor;
    /* 0c */ u32 mMaxEaseStep;
    /* 10 */ u32 mMinEaseStep;
    /* 14 */ u32 mBits;
};

struct Unk02127478 {
    /* 00 */ CarryingSegmentChain *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};

extern const ChainParams gChainParams[4];
extern const ChainParams gDefaultChainParams[2];
extern const u32 gNinePartQuadFileIds[5];
extern const u32 data_ov010_0212267c[];
extern u32 gShakePresets[10][6];
extern Shake gShakes[2];

CarryingSegmentChain *CreateCarryingSegmentChain(void);
void StartShake(s32 presetIndex, u32 bitIndex, u32 slotIndex, BOOL applyBits);
void StartShakeOnSlotAndMatchingOther(s32 presetIndex, u32 matchValue, u32 slotIndex);
void StartShakeOnMatchingSlots(s32 presetIndex, u8 matchValue);
void SetShake(s32 slotIndex, Shake *shake);
void ClearShakesWrapper(void);
void ClearShakes(void);
