#pragma once

#include "types.h"
#include "ov010/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_020018ec.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"

class SFlag;
class TileFollowerPlatform;

typedef BOOL (SFlag::*Unk02131d04Fn)(s32);
typedef BOOL (TileFollowerPlatform::*Unk02132378Fn)(s32);

class SFlag : public UnkStruct_020a0edc {
public:
    SFlag();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual ~SFlag();

    BOOL func_ov012_02131944(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk02131d04Fn a, s32 b);

    /* 120 */ UnkStruct_020194e0 mSFlagNsbmdAndNsbca;
    /* 1c8 */ Unk02131d04Fn mCurrentFunc;
    /* 1d0 */ Unk02131d04Fn mPrevFunc;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s8 mCurrentFuncStep;
    /* 1dd */ u8 pad_1dd[0x3];
};

class TileFollowerPlatform : public UnkStruct_021257d0 {
public:
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual ~TileFollowerPlatform() {}
    virtual BOOL AdvanceNormalState();

    BOOL AdvanceFollowTiles(s32 a);
    BOOL AdvanceUntilRiddenThenFollow(s32 a);
    BOOL AdvanceHiddenState(s32 a);
    void StartTileFollower();
    BOOL IsPlayerOnLine();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02132378Fn a, s32 b);
    void SetScaleFull();
    void StartScaleShrink();
    void StartScaleWave();
    void AdvanceScale();
    void ResetScale();

    /* 430 */ UnkStruct_020030e8 mLine;
    /* 4a0 */ TileFollower mTileFollower;
    /* 514 */ Unk02132378Fn mCurrentFunc;
    /* 51c */ Vector mStartPos;
    /* 52c */ u32 mFlagGated;
    /* 530 */ s8 mCurrentFuncStep;
    /* 531 */ u8 pad_531[3];
};
