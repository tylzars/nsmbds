#pragma once

#include "ov010/code_020d775c.h"
#include "ov000/code_020abcfc.h"
#include "main/file_slot.h"
#include "ov010/code_020cd7e0.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"
#include "code_02057b94.h"

class RotatingPlatform;
typedef BOOL (RotatingPlatform::*RotatingPlatformFn)();

class RotatingPlatform : public ModelObject {
public:
    static void RecordSlotAndStartTimer(RotatingPlatform *platform, ReactiveObject *otherObject);
    RotatingPlatform() {}
    virtual ~RotatingPlatform() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc callback);
    void SetCallbackUser(void *user);
    BOOL AdvanceMotion();
    void AdvanceNodeOffsetAndBounds();
    void AdvanceAngle();
    BOOL AdvanceAngleToTarget(s16 *anglePtr, s16 targetAngle, s16 angleStep);
    BOOL PlaceEachSlotObject();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(RotatingPlatformFn *newEntry);

    /* 4a0 */ Bounds mBounds;
    /* 50c */ BoundsRecord mBoundsRecord;
    /* 528 */ RotatingPlatformFn *mCurrentFuncEntry;
    /* 52c */ Vector mBoundsScale;
    /* 53c */ Vec3 mNodeTranslation;
    /* 548 */ s32 mAnglePerCallRamp;
    /* 54c */ s32 mNodeOffsetY;
    /* 550 */ s32 mAnglePerCall;
    /* 554 */ u8 mAngleToTargetPending;
    /* 555 */ s8 mRecordedSlots[2];
    /* 557 */ s8 mSlotTimers[2];
    /* 559 */ s8 mCurrentFuncStep;
    /* 55a */ u8 pad_55a[2];
};

Process *CreateCoin(void);


extern CoinFn gMoveThenFallFuncEntry;
extern CoinFn gAngledMoveWithTrailFuncEntry;
extern CoinFn gUntilCreatorGoneFuncEntry;
extern CoinFn gStraightMoveFuncEntry;
extern CoinFn gCollectedThenAddCoinFuncEntry;
extern CoinFn gScatterThenSlideFuncEntry;
extern CoinFn gScatterFuncEntry;
extern CoinFn gStationaryFuncEntry;
extern CoinFn gFallToFacingSideFuncEntry;
