#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "main/file_slot.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"

class Crow;
class CrowCreator;

typedef BOOL (Crow::*CrowFn)();
typedef BOOL (CrowCreator::*CrowCreatorFn)();

class Collider;

class Crow : public ReactiveObject {
public:
    Crow() {}
    virtual ~Crow() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *otherObject);
    virtual void StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration, u8 d);
    BOOL AdvanceArcCapped();
    BOOL AdvanceApproachVelocityTargets();
    BOOL AdvanceDiveState();
    BOOL AdvanceArcThenPickDiveOrArcCapped();
    BOOL AdvanceMoveUntilPastViewCenter();
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(CrowFn newFunc);

    /* 3f4 */ ModelRenderAnimation mCrowNsbmdAndNsbca;
    /* 49c */ CrowFn mCurrentFunc;
    /* 4a4 */ CrowFn mPrevFunc;
    /* 4ac */ ColliderParams mUnk_4ac;
    /* 4c8 */ Vector mTargetPos;
    /* 4d8 */ u32 mUnk_4d8;
    /* 4dc */ u32 mDiveVelocityYAngle;
    /* 4e0 */ s32 mAngleZTurnRemaining;
    /* 4e4 */ u16 mDiveTableIndex;
    /* 4e6 */ s8 mTargetSlot;
    /* 4e7 */ s8 mCurrentFuncStep;
};

// CrowCreator: invisible; creates a Crow outside the view while the object of the current slot is in its rect.
class CrowCreator : public ReactiveObject {
public:
    CrowCreator() {}
    virtual ~CrowCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    BOOL AdvanceCreateWhileInRect();
    s32 CreateChildAtViewEdgeAndSetBounds(ReactiveObject *slotObject);
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(CrowCreatorFn newFunc);

    /* 3f4 */ CrowCreatorFn mCurrentFunc;
    /* 3fc */ s32 mChildId;
    /* 400 */ u16 mCreateTimer;
    /* 402 */ u8 mRectId;
    /* 403 */ s8 mCurrentFuncStep;
};

extern const s16 gCrowAngleYByFacing[];
extern const s32 gCrowTargetVelocityXByFacing[];
extern const s32 gVelocityXOrMoveSpeedByFacing[];
extern const s32 gMoveSpeedOrTargetByFacing[];
extern const s16 gCrowDiveSpeedY[];
extern const s16 gCrowDiveAnglePerCall[];
extern const s16 gCrowDiveVelocityYAnglePerCall[];
extern const ColliderParams gCrowColliderParams;
