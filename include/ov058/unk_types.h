#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"

class Togepuku;
class TogepukuCreator;

typedef BOOL (Togepuku::*TogepukuFn)();
typedef BOOL (TogepukuCreator::*TogepukuCreatorFn)();

// Togepuku: toge is Japanese for a spike.
class Togepuku : public ReactiveObject {
public:
    Togepuku() {}
    virtual ~Togepuku() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void AddRippleEmittersSoundOnCrossing();
    BOOL AdvanceJumpUntilBelowSurface();
    BOOL AdvanceDiveThenRise();
    BOOL AdvanceFollowSurfaceThenDive();
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(TogepukuFn newFunc);

    /* 3f4 */ ModelRenderAnimation mTogepukuNsbmdAndNsbca;
    /* 49c */ TogepukuFn mCurrentFunc;
    /* 4a4 */ TogepukuFn mPrevFunc;
    /* 4ac */ s32 mCreatorId;
    /* 4b0 */ s32 mSavedVelocityX;
    /* 4b4 */ u8 mTimer;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ u8 mTurnCount;
    /* 4b7 */ s8 mCurrentFuncStep;
};

// TogepukuCreator: invisible; creates a Togepuku outside the view while the object of the current slot is in its rect.
class TogepukuCreator : public ReactiveObject {
public:
    TogepukuCreator() {}
    virtual ~TogepukuCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    BOOL AdvanceCreateWhileInRect();
    s32 CreateChildAtViewEdge(SlotPlayer *slotObject);
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(TogepukuCreatorFn newFunc);

    /* 3f4 */ TogepukuCreatorFn mCurrentFunc;
    /* 3fc */ s32 mChildId;
    /* 400 */ u16 mCreateTimer;
    /* 402 */ u8 mRectId;
    /* 403 */ s8 mCurrentFuncStep;
};

extern const s32 gTogepukuVelocityXByFacing[2];
extern const ColliderParams gTogepukuColliderParams;
