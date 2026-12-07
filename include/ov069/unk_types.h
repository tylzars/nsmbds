#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "ov000/code_020a6c28.h"

class Gorem;
class UnkStruct_020a4820;

typedef BOOL (Gorem::*Unk02178464Fn)();

// Gorem: gorem is the Japanese spelling of golem (gooremu), the stem of the gorem_* enemy files.
class Gorem : public UnkStruct_020cee34 {
public:
    virtual ~Gorem() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual void ReactToProjectile();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveEnemyContact(UnkStruct_020a4820 *a, ReactiveObject *b);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b);
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    virtual void RefreshNodePositionsAfterDraw();
    BOOL AdvanceHoldAfterHeadRemoved();
    BOOL AdvanceReverseAnimation();
    BOOL AdvanceRotateToZero();
    BOOL AdvanceFlipFacingAndRotate();
    BOOL AdvanceStride();
    BOOL AdvanceHoldThenMatchFacing();
    BOOL AdvanceLandAnimation();
    BOOL AdvanceLeap();
    BOOL AdvanceCrouchThenLeap();
    BOOL AdvanceWhilePlayerNear();
    BOOL AdvanceUntilPlayerNear();
    void StartMoveAwayFromPlayerOnContact();
    void EnterCrouchStateOnContact();
    void CreateLandingEmitterIfAirborne();
    BOOL TryBoostOnContact(s32 a);
    BOOL IsPlayerContactRecent();
    BOOL IsPlayerNear(s32 a, s32 b);
    BOOL AdvanceRotationIfRotating();
    void RefreshHeadBoundsFromNode();
    void RefreshHeadBoundsFixed();
    void EndIfPlayerCrushes();
    void RemoveHeadOnRequest();
    void CreateDropFromIndex();
    void RemoveAllHeads();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02178464Fn *a);

    /* 4bc */ UnkStruct_02019948 mGoremHead1Nsbmd;
    /* 54c */ UnkStruct_02018c3c mGoremNsbtp;
    /* 578 */ UnkStruct_02018c3c mGoremHeadNsbtp;
    /* 5a4 */ UnkStruct_020030e8 mUnk_5a4;
    /* 614 */ u8 pad_614[8];
    /* 61c */ Unk020abcfc mHeadBounds;
    /* 688 */ Unk020ab18cA mHeadBoundsRecord;
    /* 6a4 */ Unk020abcfcB mColliderBox;
    /* 6b4 */ Unk020abcfcB mUnk_6b4;
    /* 6c4 */ UnkStruct_02039208 mNodePos;
    /* 6d4 */ Unk02178464Fn *mCurrentFuncEntry;
    /* 6d8 */ s32 mHeadOffsetY;
    /* 6dc */ s32 mLastFootstepFrame;
    /* 6e0 */ s32 mDropIndex;
    /* 6e4 */ s32 mUnk_6e4;
    /* 6e8 */ u16 mPlayerContactResolved;
    /* 6ea */ u16 mRemoveAllHeadsRequested;
    /* 6ec */ u16 mRemoveHeadRequest;
    /* 6ee */ u16 mRemoveHeadTimer;
    /* 6f0 */ u16 mStrideTimer;
    /* 6f2 */ u16 mHoldTimer;
    /* 6f4 */ u16 mNearSwitchTimer;
    /* 6f6 */ u16 mAnimationHoldTimer;
    /* 6f8 */ u16 mHeadsRemaining;
    /* 6fa */ u16 mRotatingToLimit;
    /* 6fc */ u16 mUnk_6fc;
    /* 6fe */ u16 mPlayerContactTimer;
    /* 700 */ u16 mAirborne;
    /* 702 */ u16 mUnk_702;
    /* 704 */ s8 mCurrentFuncStep;
    /* 705 */ u8 pad_705[3];
};

void RequestRemoveAllHeadsOnContact(Gorem *a, SlotPlayer *b);
void RequestRemoveHeadOnContact(Gorem *a, SlotPlayer *b);
BOOL LoadGoremFiles();
Process *CreateGorem();

extern Unk02178464Fn gLeapFuncEntry;
extern Unk02178464Fn gCrouchThenLeapFuncEntry;
extern Unk02178464Fn gWhilePlayerNearFuncEntry;
extern Unk02178464Fn gUntilPlayerNearFuncEntry;
extern Unk02178464Fn gHoldAfterHeadRemovedFuncEntry;
extern Unk02178464Fn gReverseAnimationFuncEntry;
extern Unk02178464Fn gRotateToZeroFuncEntry;
extern Unk02178464Fn gFlipFacingAndRotateFuncEntry;
extern Unk02178464Fn gStrideFuncEntry;
extern Unk02178464Fn gHoldThenMatchFacingFuncEntry;
extern Unk02178464Fn gLandAnimationFuncEntry;
extern const s32 gLeapSpeedX[2];
extern const s32 gStrideSpeedX[2];
extern const s32 gMoveAwayRangeX[2];
extern const s32 gDropKindByIndex[5];
extern const s32 data_ov069_02178208[5];
extern const s32 data_ov069_0217821c[5];
extern Unk0201bc50A data_ov069_02178444;
extern const s32 data_ov069_021781ec[2];
extern const Unk020a47a0 data_ov069_02178230;
