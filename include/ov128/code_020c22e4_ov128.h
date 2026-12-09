#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "autoload_2/code_02043fe0.h"

class RibbonCharacter;

class UnkStruct_020c2740;
typedef void (UnkStruct_020c2740::*Unk020c2740Fn)();

class UnkStruct_020c2740 {
public:
    UnkStruct_020c2740();
    ~UnkStruct_020c2740();
    void RefreshGridOffsets(Vector *a, Vector *b);
    void UpdateGridNormals();
    void DrawVertexGrid();
    void AdvanceHandlerFunc();
    void AdvanceAlphaFadeAndGrowScale();
    void SetAlphaFadeAndGrowHandlerFunc();
    void AdvanceAlphaFadeAndMoveGrid();
    void SetAlphaFadeHandlerFunc();
    void AdvanceApplyTargetsAndMoveGrid();
    void SetApplyTargetsAndMoveHandlerFunc();
    BOOL ApplyCrossedTargets();
    void SetupFromPoints(TouchPoint *b, TouchPoint *c);

    /* 00 */ Unk020c2740Fn mHandlerFunc;
    /* 08 */ Vector mCenter;
    /* 18 */ Vector mCrossDirection;
    /* 28 */ Vector mDirection;
    /* 38 */ Vector mScale;
    /* 48 */ Vector mCrossedPos;
    /* 58 */ Vector mCrossedVelocity;
    /* 68 */ TouchPoint mFirstPoint;
    /* 6c */ TouchPoint mSecondPoint;
    /* 70 */ s32 mHalfLength;
    /* 74 */ Vec3 mGridPoints[16];
    /* 134 */ Vec3 mInitialGridPoints[16];
    /* 1f4 */ Vec3 mGridNormals[16];
    /* 2b4 */ s32 mGridOffsets[16];
    /* 2f4 */ u32 mGridPackedNormals[16];
    /* 334 */ s16 mTimer;
    /* 336 */ s16 mPolygonId;
    /* 338 */ u16 mAngle;
    /* 33a */ u16 mAngleStep;
    /* 33c */ u16 mCrossesRemaining;
    /* 33e */ u16 mColorIndex;
    /* 340 */ u8 mStatus;
    /* 341 */ u8 mAlpha;
    /* 342 */ u8 pad_342[0x2];
};

extern UnkStruct_020c2740 gRibbons[4];
extern RibbonCharacter *gRibbonTargets[5];
extern const s32 gRibbonGridWeights[16];
extern const u16 gRibbonDiffuseColors[4];
extern const u16 gRibbonAmbientColors[4];
extern const s32 gRibbonTextureCoords[16];
extern u8 gRibbonTextureImage[];
extern u16 gRibbonTexPlttColors[];

void DrawFallMarkers(void);
void AdvanceFallMarkers(void);
u32 AllocPaletteVramOffset(u32 a, u32 b);

void WriteLightsAndDrawArrayAndMarkers(void);
void AdvanceArray(void);
void ResetArrayAndSpeeds(u32 valueTens, s32 heightOffset);
void RefreshSpeedsFromSquared(s32 squared);
void RefreshHeightByRow(s32 heightOffset);
