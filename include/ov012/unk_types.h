#pragma once

#include "types.h"
#include "ov010/unk_types.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"

class SFlag;
class TileFollowerPlatform;

typedef BOOL (SFlag::*SFlagFn)(s32);
typedef BOOL (TileFollowerPlatform::*TileFollowerPlatformFn)(s32);

class SFlag : public WorldObject {
public:
    SFlag();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual ~SFlag();

    BOOL AdvanceUntilPoleRunDoneThenRise(s32 funcArgument);
    void AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(SFlagFn newFunc, s32 funcArgument);

    /* 120 */ ModelRenderAnimation mSFlagNsbmdAndNsbca;
    /* 1c8 */ SFlagFn mCurrentFunc;
    /* 1d0 */ SFlagFn mPrevFunc;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s8 mCurrentFuncStep;
    /* 1dd */ u8 pad_1dd[0x3];
};

class TileFollowerPlatform : public ThreePartQuadObject {
public:
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual ~TileFollowerPlatform() {}
    virtual BOOL AdvanceNormalState();

    BOOL AdvanceFollowTiles(s32 funcArgument);
    BOOL AdvanceUntilRiddenThenFollow(s32 funcArgument);
    BOOL AdvanceHiddenState(s32 funcArgument);
    void StartTileFollower();
    BOOL IsPlayerOnLine();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(TileFollowerPlatformFn newFunc, s32 funcArgument);
    void SetScaleFull();
    void StartScaleShrink();
    void StartScaleWave();
    void AdvanceScale();
    void ResetScale();

    /* 430 */ AngleLine mLine;
    /* 4a0 */ TileFollower mTileFollower;
    /* 514 */ TileFollowerPlatformFn mCurrentFunc;
    /* 51c */ Vector mStartPos;
    /* 52c */ u32 mFlagGated;
    /* 530 */ s8 mCurrentFuncStep;
    /* 531 */ u8 pad_531[3];
};
