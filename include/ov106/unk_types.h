#pragma once

#include "types.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "ov010/unk_types.h"
#include "ov010/code_020e9620.h"
#include "main/code_0200a234.h"

class WavePlatform;

class UnkStruct_ov106_021899e0 {
public:
    BOOL TryLocateNLiftLineTexture();
    void DrawQuadAtPosition(Vector *position, s32 b, s32 angle);

    /* 00 */ TextureHolder mUnk_00;
    /* 08 */ TextureParams mUnk_08;
};

class SPulley;

typedef BOOL (SPulley::*SPulleyFn)(s32);
typedef void (SPulley::*SPulleyVoidNoArgFn)();

#define SPULLEY_RIDER_BITS_SECOND_PLATFORM 1
#define SPULLEY_RIDER_BITS_FIRST_PLATFORM 2

class SPulley : public UnkStruct_021256bc {
public:
    virtual ~SPulley() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    u32 GetPlatformRiderBits();
    void StartFallAndClearPlatforms();
    void StartPlatformWaves();
    void UpdatePlatformY();
    void RequestEndAndClearPlatforms();
    void CreatePlatforms();
    void ClearPlatforms();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(SPulleyFn newFunc, s32 funcArgument);
    void DrawModelThenFlushAndDrawQuads();
    void NopDraw();
    void DrawModelAtTwoPositions();
    BOOL AdvanceFallState(s32 funcArgument);
    BOOL AdvanceWaveAndScoreState(s32 funcArgument);
    BOOL AdvanceMoveByRiders(s32 funcArgument);
    BOOL AdvanceRiderOnTimer(s32 funcArgument);
    BOOL AdvanceUntilRiderOn(s32 funcArgument);
    BOOL AdvanceHiddenState(s32 funcArgument);

    /* 3f4 */ ModelRender mSPulleyNsbmd;
    /* 484 */ UnkStruct_ov106_021899e0 mUnk_484;
    /* 494 */ SPulleyVoidNoArgFn mDrawFunc;
    /* 49c */ SPulleyFn mCurrentFunc;
    /* 4a4 */ PlatformRef mPlatforms[2];
    /* 4ac */ Vector mScorePos;
    /* 4bc */ s32 mStartOffsetY;
    /* 4c0 */ s32 mPlatformSpacing;
    /* 4c4 */ s32 mOffsetYLimit;
    /* 4c8 */ s32 mOffsetY;
    /* 4cc */ s32 mOffsetYPerCall;
    /* 4d0 */ s32 mFlagGated;
    /* 4d4 */ s16 mAngle;
    /* 4d6 */ s8 mCurrentFuncStep;
    /* 4d7 */ u8 mTimer;
    /* 4d8 */ s8 mRiderSlot;
    /* 4d9 */ u8 pad_4d9[3];
};
