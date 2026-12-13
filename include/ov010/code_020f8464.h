#pragma once

#include "ov010/code_020f7b4c.h"
#include "main/code_02018b1c.h"
#include "ov010/unk_types.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"

struct NinePartQuad {
    void DrawLeftMargin();
    void DrawRightMargin();
    void DrawBottomMargin();
    void DrawTopMargin();
    void DrawCenter();
    void DrawVerticalEdges();
    void DrawHorizontalEdges();
    void DrawCorners();
    void DrawTexturedQuad(TextureParams *textureParams, s32 startV, s32 endV, s32 uExtent, s16 upperY, s16 lowerY,
                          s16 leftX, s16 rightX);
    void RefreshVertexCoords(s32 centerWidth, s32 centerHeight);
    void RefreshExtents(s32 centerWidth, s32 centerHeight);
    void SetupTextureParams();
    void SetupSize(s32 centerWidth, s32 centerHeight, s32 marginBits);
    BOOL TryLocateAllTextures();
    /* 00 */ TextureHolder mTextureParts[5];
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

// Shake.mBits: StartShake with applyBits set records rect-mask bits for the knock-up and the light and heavy nudge.
#define SHAKE_BIT_KNOCK_UP 1
#define SHAKE_BIT_NUDGE_LIGHT 2
#define SHAKE_BIT_NUDGE_HEAVY 4
struct Shake {
    /* 00 */ u32 mMagnitudeTarget;
    /* 04 */ u32 mMagnitude;
    /* 08 */ u32 mEaseFactor;
    /* 0c */ u32 mMaxEaseStep;
    /* 10 */ u32 mMinEaseStep;
    /* 14 */ u32 mBits;
};

extern const ChainParams gChainParams[4];
extern const ChainParams gDefaultChainParams[2];
extern const u32 gNinePartQuadFileIds[5];
extern const s16 gAngleYByFacing[2];
extern u32 gShakePresets[10][6];
extern Shake gShakes[2];

Process *CreateCarryingSegmentChain(void);
void StartShake(s32 presetIndex, u32 bitIndex, u32 slotIndex, BOOL applyBits);
void StartShakeOnSlotAndMatchingOther(s32 presetIndex, u32 matchValue, u32 slotIndex);
void StartShakeOnMatchingSlots(s32 presetIndex, u8 matchValue);
void SetShake(s32 slotIndex, Shake *shake);
void ClearShakesWrapper(void);
void ClearShakes(void);
