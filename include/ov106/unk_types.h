#pragma once

#include "types.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/unk_types.h"
#include "ov010/rider_platform.h"
#include "ov010/platform_ref.h"
#include "ov010/load_three_part_quad_texture_file.h"
#include "autoload_2/process_create_delete.h"
#include "main/file_slot.h"

class WavePlatform;

class NLiftLineQuad {
public:
    BOOL TryLocateNLiftLineTexture();
    void DrawQuadAtPosition(Vector *position, s32 scaleY, s32 angle);

    /* 00 */ TextureHolder mTexture;
    /* 08 */ TextureParams mTextureParams;
};

class SPulley;

typedef BOOL (SPulley::*SPulleyFn)(s32);
typedef void (SPulley::*SPulleyVoidNoArgFn)();

#define SPULLEY_RIDER_BITS_SECOND_PLATFORM 1
#define SPULLEY_RIDER_BITS_FIRST_PLATFORM 2

class SPulley : public ZIndexReactiveObject {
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
    /* 484 */ NLiftLineQuad mLiftLineQuad;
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
