#pragma once

#include "types.h"
#include "ov127/code_020a4bf4_ov127.h"
#include "ov128/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_0200bed4.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "main/code_02022a50.h"
#include "main/code_02013c00.h"
#include "main/code_0200aed8.h"
#include "autoload_2/code_02043380.h"
#include "code_02044cc8.h"
#include "code_0204430c.h"
#include "code_0205803c.h"
#include "code_020580c4.h"
#include "code_02063b4c.h"
#include "code_01ffc918.h"
#include "code_01ffbcac.h"
#include "code_01ffc9dc.h"
#include "code_02061d7c.h"

class UnkStruct_020c2740;
typedef void (UnkStruct_020c2740::*Unk020c2740Fn)();

class UnkStruct_020c2740 {
public:
    UnkStruct_020c2740();
    ~UnkStruct_020c2740();
    void RefreshGridOffsets(UnkStruct_02039208 *a, UnkStruct_02039208 *b);
    void RefreshGridNormals();
    void DrawVertexGrid();
    void AdvanceHandlerFunc();
    void AdvanceAlphaFadeAndGrowScale();
    void SetAlphaFadeAndGrowHandlerFunc();
    void AdvanceAlphaFadeAndMoveGrid();
    void SetAlphaFadeHandlerFunc();
    void AdvanceApplyTargetsAndMoveGrid();
    void SetApplyTargetsAndMoveHandlerFunc();
    BOOL ApplyCrossedTargets();
    void SetupFromPoints(s16 *b, s16 *c);

    /* 00 */ Unk020c2740Fn mHandlerFunc;
    /* 08 */ UnkStruct_02039208 mCenter;
    /* 18 */ UnkStruct_02039208 mCrossDirection;
    /* 28 */ UnkStruct_02039208 mDirection;
    /* 38 */ UnkStruct_02039208 mScale;
    /* 48 */ UnkStruct_02039208 mUnk_48;
    /* 58 */ UnkStruct_02039208 mUnk_58;
    /* 68 */ Unk02044280 mFirstPoint;
    /* 6c */ Unk02044280 mSecondPoint;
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
    /* 33c */ u16 mCrossesLeft;
    /* 33e */ u16 mColorIndex;
    /* 340 */ u8 mStatus;
    /* 341 */ u8 mAlpha;
    /* 342 */ u8 pad_342[0x2];
};

extern UnkStruct_020c2740 gRibbons[4];
extern UnkStruct_020c2008 *gRibbonTargets[5];
extern const s32 gRibbonGridWeights[16];
extern const u16 gRibbonDiffuseColors[4];
extern const u16 gRibbonAmbientColors[4];
extern const s32 gRibbonTexCoords[16];
extern u8 gRibbonTexImage[];
extern u16 gRibbonTexPlttColors[];

void func_ov127_020a4bf4(void);
void func_ov127_020a4c24(void);
u32 AllocPaletteVramOffset(u32 a, u32 b);

void func_ov128_020c22e4(void);
void AdvanceArray(void);
void ResetArrayAndSpeeds(u32 a, s32 heightOffset);
void RefreshSpeedsFromSquared(s32 squared);
void RefreshHeightByRow(s32 heightOffset);
