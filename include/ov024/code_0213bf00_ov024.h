#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "main/code_0201cd7c.h"
#include "main/code_0200a234.h"
#include "ov000/code_020a6c28.h"
#include "code_02057b94.h"
#include "ov011/data_ov011.h"

struct ProcessKindRecord;

class Karon;

typedef BOOL (Karon::*Unk0213f470Fn)();

class Collider;

class Karon : public AnimatedModelObject {
public:
    Karon() {}
    virtual ~Karon() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 TryPassExecuteGate();
    virtual void ProcessExecuteResult(s32 a);
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToPlayerAttack();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveEnemyContact(Collider *a, ReactiveObject *b);
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    virtual void RefreshNodePositionsAfterDraw();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a);
    void SetRenderObjectUser(void *a);
    BOOL IsHeadOutsideViewsWithoutContact();
    BOOL AdvanceHeadReattach();
    BOOL AdvanceHoldDetached();
    BOOL AdvanceDetachAnimation();
    void AdvanceHeadDetachAndFall();
    void AdvanceHeadFall();
    BOOL AdvanceNodeAngleOscillation();
    BOOL AdvanceFlipFacingAndRotateYaw();
    BOOL AdvanceMoveByFacing();
    u32 RefreshContactBits();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0213f470Fn *a);

    /* 4bc */ ModelRenderAnimation mKaronHeadNsbmdAndNsbca;
    /* 564 */ TileContact mHeadTileContact;
    /* 61c */ LineAttachment mHeadLineAttachment;
    /* 650 */ Vector mHeadPos;
    /* 660 */ Vector mHeadVelocity;
    /* 670 */ Vector mHeadNodePos;
    /* 680 */ Vector mHeadSurfaceVelocity;
    /* 690 */ Rotation mHeadRotation;
    /* 69c */ Unk0213f470Fn *mCurrentFuncEntry;
    /* 6a0 */ Unk0213f470Fn *mSavedFuncEntry;
    /* 6a4 */ s32 mHeadRotationOffsetY;
    /* 6a8 */ s32 mLastSurfaceVelocityX;
    /* 6ac */ s16 mNodeAngle;
    /* 6ae */ u16 mHoldTimerSelector;
    /* 6b0 */ u16 mDetachedHoldTimer;
    /* 6b2 */ s16 mHeadAnglePerCall;
    /* 6b4 */ u16 mWasOnMovingSurface;
    /* 6b6 */ u16 mWasOnSurface;
    /* 6b8 */ u16 mHasStartedReattachAnimation;
    /* 6ba */ u16 mIsLarge;
    /* 6bc */ u16 mNodeAngleIndex;
    /* 6be */ u8 mHasStartedDetach;
    /* 6bf */ u8 mUnk_6bf;
    /* 6c0 */ u8 mIsHeadAnimationPaused;
    /* 6c1 */ u8 mIsHeadDetached;
    /* 6c2 */ u8 mHeadContactCount;
    /* 6c3 */ u8 mIsHeadAtNode;
    /* 6c4 */ u8 mHeadAngleToggleFrames;
    /* 6c5 */ u8 mIsNodeAngleActive;
    /* 6c6 */ s8 mCurrentFuncStep;
    /* 6c7 */ u8 pad_6c7;
};

// LargeKaron: the Karon of kind 0x38; creation takes the branch with scale 0x3000 and the larger collider.
class LargeKaron : public Karon {
public:
    LargeKaron() {}
    virtual ~LargeKaron() {}
};

extern const s16 gKaronRotateYawPerCallByFacing[2];
extern const s16 gKaronAngleYByFacing[2];
extern const s16 gKaronHeadAnglePerCall[2];
extern const s32 gKaronHeadStartOffsetXByFacing[2];
extern const s32 gKaronVelocityXByFacing[2];
extern const s32 gKaronHeadVelocityXByFacing[2];
extern const TileBoundsRecord data_ov024_0213f0fc;
extern const TileBoundsRecord data_ov024_0213f108;
extern const TileBoundsRecord data_ov024_0213f114;
extern const TileBoundsRecord data_ov024_0213f120;
extern const TileBoundsRecord data_ov024_0213f12c;
extern const TileBoundsRecord data_ov024_0213f138;
extern const s16 gKaronNodeAngleLimits[12];
extern const ColliderParams gLargeKaronColliderParams;
extern const ColliderParams gKaronColliderParams;
extern const s16 gKaronNodeAngleStepsPerCall[18];
extern Unk0213f470Fn gKaronHoldDetachedFuncEntry;
extern Unk0213f470Fn gKaronHeadReattachFuncEntry;
extern Unk0213f470Fn gKaronNodeAngleOscillationFuncEntry;
extern Unk0213f470Fn gKaronDetachAnimationFuncEntry;
extern Unk0213f470Fn gKaronFlipFacingFuncEntry;
extern Unk0213f470Fn gKaronDefaultFuncEntry;

void WriteKaronNodeRotationZ(NNSG3dRS *nodeCallbackState);
BOOL LoadKaronFiles(void);
Process *CreateLargeKaron(void);
Process *CreateKaron(void);

extern ProcessKindRecord gKaronRecord;
extern ProcessKindRecord gLargeKaronRecord;
