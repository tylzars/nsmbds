#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_02018fb8.h"

struct ProcessKindRecord;

class Sanbo;

typedef BOOL (Sanbo::*Unk0213ec04Fn)(s32);

extern const s16 data_ov023_0213eb14[9][2];
extern const s32 data_ov023_0213eb38[9][2];

class Sanbo : public ReactiveObject {
public:
    Sanbo() {}
    virtual ~Sanbo() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual BOOL AdvanceSoundStartedFlightState();
    virtual void UpdateScalePulse();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToSpinJumpContact();
    virtual void ReactToBlueShellSlide();
    BOOL IsSegmentOutOfBounds(s32 a);
    BOOL TrySetContactSegment(Collider *a);
    s8 ComputeSegmentIndexOfCollider(Collider *a);
    void RemoveContactSegmentOrDefeat();
    void StartSoundStartedFlight();
    void StartDefeatedFlight();
    BOOL AdvanceMoveSwayAndFall(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk0213ec04Fn a, s32 b);

    /* 3f4 */ ModelRender mSegmentModels[9];
    /* 904 */ UnkStruct_02003080 mSegmentOffsets[9];
    /* 994 */ Collider mSegmentColliders[9];
    /* fc4 */ Unk0213ec04Fn mCurrentFunc;
    /* fcc */ Unk0213ec04Fn mPrevFunc;
    /* fd4 */ ColliderParams mColliderParams;
    /* ff0 */ u16 mRemovedSegmentBits;
    /* ff2 */ u16 mOutOfBoundsMask;
    /* ff4 */ u16 mFallingMask;
    /* ff6 */ u16 mAllSegmentsMask;
    /* ff8 */ u8 mWasOnGround;
    /* ff9 */ u8 mSegmentCount;
    /* ffa */ s8 mCurrentFuncStep;
    /* ffb */ s8 mContactSegmentIndex;
    /* ffc */ UnkStruct_020030d8 mSegmentVelocities[9];
    /* 1068 */ s32 mSegmentLandingY[9];
    /* 108c */ u8 mUnk_108c[9];
    /* 1095 */ u8 mSegmentSwayFrames[9];
    /* 109e */ s16 mSegmentAngleY[9];
};

extern ProcessKindRecord gSanboRecord;
