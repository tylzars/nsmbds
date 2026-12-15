#pragma once

#include "types.h"
#include "ov010/unk_types.h"
#include "ov010/tile_follower.h"
#include "ov010/tile_follower_platform_scale.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/slot_players.h"

struct ProcessKindRecord;

extern ProcessKindRecord gTileFollowerPlatformRecord;

class Process;

extern const s16 gTileFollowerPlatformSpeeds[2][4];

Process *CreateTileFollowerPlatform(void);

class TileFollowerPlatform;

typedef BOOL (TileFollowerPlatform::*TileFollowerPlatformFn)(s32);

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

    /* 430 */ AngleLine mLine;
    /* 4a0 */ TileFollower mTileFollower;
    /* 514 */ TileFollowerPlatformFn mCurrentFunc;
    /* 51c */ Vector mStartPos;
    /* 52c */ u32 mFlagGated;
    /* 530 */ s8 mCurrentFuncStep;
    /* 531 */ u8 pad_531[3];
};
