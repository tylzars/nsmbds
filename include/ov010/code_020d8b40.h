#pragma once

#include "ov010/code_020d775c.h"
#include "ov000/code_020abcfc.h"
#include "main/code_0200a234.h"
#include "ov010/code_020cd7e0.h"
#include "types.h"
#include "autoload_2/code_0204c568.h"
#include "code_02057b94.h"

class RotatingPlatform;
typedef BOOL (RotatingPlatform::*Unk02125368Fn)();

class RotatingPlatform : public ModelObject {
public:
    RotatingPlatform() {}
    virtual ~RotatingPlatform();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a);
    void SetCallbackUser(void *a);
    BOOL AdvanceMotion();
    void AdvanceNodeOffsetAndBounds();
    void AdvanceAngle();
    BOOL AdvanceAngleToTarget(s16 *a, s16 b, s16 c);
    BOOL PlaceEachSlotObject();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02125368Fn *a);

    /* 4a0 */ Bounds mBounds;
    /* 50c */ BoundsRecord mBoundsRecord;
    /* 528 */ Unk02125368Fn *mCurrentFuncEntry;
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

Coin *CreateCoin(void);

struct Unk021251f8 {
    /* 00 */ Coin *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};
void TakeOnUndersideContact(Coin *self, ReactiveObject *other);

extern Unk02125228Fn gMoveThenFallFuncEntry;
extern Unk02125228Fn gAngledMoveWithTrailFuncEntry;
extern Unk02125228Fn gUntilCreatorGoneFuncEntry;
extern Unk02125228Fn gStraightMoveFuncEntry;
extern Unk02125228Fn gCollectedThenAddCoinFuncEntry;
extern Unk02125228Fn gScatterThenSlideFuncEntry;
extern Unk02125228Fn gScatterFuncEntry;
extern Unk02125228Fn gStationaryFuncEntry;
extern Unk02125228Fn gFallToFacingSideFuncEntry;
