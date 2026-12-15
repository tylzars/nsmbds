#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"

class IronBall;
typedef BOOL (IronBall::*IronBallFn)();

class IronBall : public ReactiveObject {
public:
    virtual ~IronBall() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    BOOL AdvanceMoveAlongSlope();
    void RefreshSpeedFromSlope();
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(IronBallFn newFunc);

    /* 3f4 */ ModelRender mIronBallNsbmd;
    /* 484 */ IronBallFn mCurrentFunc;
    /* 48c */ s32 mColliderX;
    /* 490 */ s32 mColliderY;
    /* 494 */ s32 mColliderExtentX;
    /* 498 */ s32 mColliderExtentY;
    /* 49c */ s32 mPrevBits;
    /* 4a0 */ u32 mEmitter201Handle;
    /* 4a4 */ s8 mIsDecayingVelocity;
    /* 4a5 */ s8 mCurrentFuncStep;
    /* 4a6 */ u16 mDrawOffsetY;
    /* 4a8 */ u8 mGroupId;
    /* 4a9 */ u8 mStartRequested;
    /* 4aa */ u8 pad_4aa[2];
};

class BigIronBall;
typedef BOOL (BigIronBall::*BigIronBallFn)();

class BigIronBall : public ReactiveObject {
public:
    virtual ~BigIronBall() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    BOOL AdvanceMoveAlongSlope();
    void RefreshSpeedFromSlope();
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(BigIronBallFn newFunc);

    /* 3f4 */ ModelRender mBigIronBallNsbmd;
    /* 484 */ BigIronBallFn mCurrentFunc;
    /* 48c */ s32 mColliderX;
    /* 490 */ s32 mColliderY;
    /* 494 */ s32 mColliderExtentX;
    /* 498 */ s32 mColliderExtentY;
    /* 49c */ u32 mEmitter131Handle;
    /* 4a0 */ s32 mPrevBits;
    /* 4a4 */ s8 mIsDecayingVelocity;
    /* 4a5 */ s8 mCurrentFuncStep;
    /* 4a6 */ u8 pad_4a6[2];
};

class IronBallStarter : public ReactiveObject {
public:
    virtual ~IronBallStarter() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();

    /* 3f4 */ u8 pad_3f4[0x4];
};

extern const s32 gIronBallSpeedPerCallTable[5];
extern const s16 gVelocityXByIndexAndSide[4][2];
extern const s32 gBigIronBallSpeedPerCallTable[5];
extern const s16 gBigIronBallVelocityXByRow[4][2];
extern const TileBoundsRecord gIronBallUndersideBounds;
extern const TileBoundsRecord gIronBallTopBounds;
extern const TileBoundsRecord gIronBallSideBounds;
extern const TileBoundsRecord gBigIronBallUndersideBounds;
extern const TileBoundsRecord gBigIronBallTopBounds;
extern const TileBoundsRecord gBigIronBallSideBounds;
extern const ColliderParams gIronBallColliderParams;
extern const ColliderParams gBigIronBallColliderParams;

BOOL ResolveIronBallContact(Collider *selfCollider, Collider *otherCollider);
BOOL ResolveBigIronBallContact(Collider *selfCollider, Collider *otherCollider);
