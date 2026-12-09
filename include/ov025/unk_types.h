#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_0200a234.h"

class PukupukuCreator;

typedef BOOL (PukupukuCreator::*Unk021416c4Fn)();

// PukupukuCreator: not visible; it creates objects of kind 0x1c (Pukupuku) outside the views of the player slots while
// a player is inside the zone rectangle of its creation word.
class PukupukuCreator : public ReactiveObject {
public:
    PukupukuCreator() {}
    virtual ~PukupukuCreator();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void RequestEndIfNoPlayerInZone();
    BOOL AdvanceCreateRuns();
    void AddPlayerTravelInRect();
    void CreateChildAtFacingEdge(SlotPlayer *a, SlotPlayer *b, u8 c);
    void CreateNextRunChild(SlotPlayer *a);
    BOOL AdvanceCreateWhileInRect();
    s32 FindEmptyChildIndexAndClearEnded();
    void CreateChildAtRightEdge(SlotPlayer *a, s32 b);
    BOOL IsInsideRect(SlotPlayer *a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021416c4Fn *a);

    /* 3f4 */ s32 mChildIds[2];
    /* 3fc */ Unk021416c4Fn *mCurrentFuncEntry;
    /* 400 */ Vector mPrevFirstPlayerPos;
    /* 410 */ Vector mPrevSecondPlayerPos;
    /* 420 */ s32 mTravelDistance;
    /* 424 */ u8 pad_424[4];
    /* 428 */ u16 mCreateRemaining;
    /* 42a */ u16 mUsedThirdPickMask;
    /* 42c */ u16 mRunParity;
    /* 42e */ u16 mUsedColumnMask;
    /* 430 */ u16 mUsedRowMask;
    /* 432 */ u16 mTimer;
    /* 434 */ u16 mRunCount;
    /* 436 */ u16 mLastCreateTimer;
    /* 438 */ u8 mPrevRow;
    /* 439 */ u8 mHeightKind;
    /* 43a */ u8 mRectId;
    /* 43b */ u8 mChildKind;
    /* 43c */ s8 mCurrentFuncStep;
    /* 43d */ u8 pad_43d[3];
};

class Pukupuku;

typedef BOOL (Pukupuku::*Unk0213cf84Fn)();

class Collider;

class Pukupuku : public AnimatedModelObject {
public:
    Pukupuku() {}
    virtual ~Pukupuku() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToStomp();
    virtual void ResolveEnemyContact(Collider *a, ReactiveObject *b);
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    virtual void NotifyBeforeDraw();
    void RequestEndTrailCoins();
    void func_ov025_0213d2c4();
    BOOL AdvanceAccelerateAndBob();
    BOOL AdvanceUntilSlotObjectNear();
    BOOL AdvanceHop();
    BOOL AdvanceCrawl();
    BOOL AdvanceChaseSlotObject();
    BOOL AdvanceBobAndRotateToVelocity();
    void SetupSpin();
    BOOL AdvanceRotateToFacing();
    void func_ov025_0213e670();
    void StartDropTrailCoins();
    BOOL TryClampPosY();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0213cf84Fn *a);

    /* 4bc */ s32 mTrailCoinIds[5];
    /* 4d0 */ Unk0213cf84Fn *mCurrentFuncEntry;
    /* 4d4 */ Vector mUnk_4d4;
    /* 4e4 */ s32 mInitialY;
    /* 4e8 */ s32 mCrawlSpeed;
    /* 4ec */ s32 mPosXHistory[256];
    /* 8ec */ s32 mPosYHistory[256];
    /* cec */ s32 mUnk_cec[5];
    /* d00 */ s32 mUnk_d00[5];
    /* d14 */ u32 mVariant;
    /* d18 */ s32 mSurfaceOffsetIndex;
    /* d1c */ s32 mCrawlSideIndex;
    /* d20 */ s32 mBobKind;
    /* d24 */ s32 mUnk_d24;
    /* d28 */ u32 mSpinAngle;
    /* d2c */ u16 mHistoryIndex;
    /* d2e */ u16 mCoinHistoryOffsets[5];
    /* d38 */ u16 mIsRotatingToFacing;
    /* d3a */ u16 mUnk_d3a;
    /* d3c */ u16 mTexPlttIndex;
    /* d3e */ u16 mHasUzuContact;
    /* d40 */ u16 mIsSpinning;
    /* d42 */ u8 mRotationQuadrant;
    /* d43 */ u8 mHasCoinTrail;
    /* d44 */ u8 mUnk_d44[5];
    /* d49 */ s8 mCurrentFuncStep;
    /* d4a */ u8 mCoinsRemaining;
    /* d4b */ u8 mChaseStep;
    /* d4c */ u8 mBobTableIndex;
    /* d4d */ u8 mChaseDelayTimer;
    /* d4e */ u8 mHasResetDefeatFlight;
    /* d4f */ u8 pad_d4f;
};

BOOL LoadPukupukuFilesAndTexPlttBase(void);

extern const u8 gPukupukuCreatorChildKinds[];
extern const u16 gPukupukuCreatorLastCreateTimers[];
extern const u32 gPukupukuCreatorCreateYOffsets[];
extern const u8 data_ov025_021413f0[];
extern const s16 data_ov025_021413f4[];
extern const u16 data_ov025_021413f8[];
extern const s16 data_ov025_021413fc[];
extern const s32 data_ov025_02141400[];
extern const s32 data_ov025_02141408[];
extern const s32 data_ov025_02141410[];
extern const s32 data_ov025_02141418[];
extern const s32 data_ov025_02141420[];
extern const s32 data_ov025_02141428[];
extern const s32 data_ov025_02141430[];
extern const s32 data_ov025_02141438[];
extern const s32 data_ov025_02141440[];
extern const s32 data_ov025_02141448[];
extern const s32 data_ov025_02141450[];
extern const u16 data_ov025_02141458[];
extern const s32 data_ov025_02141464[];
extern const s32 data_ov025_02141470[];
extern const TileBoundsRecord data_ov025_02141480;
extern const s32 data_ov025_02141490[];
extern const ColliderParams data_ov025_021414a0[];

extern Unk021416c4Fn gPukupukuCreatorInRectFuncEntry;
extern Unk021416c4Fn gPukupukuCreatorRunsFuncEntry;
extern u16 gPukupukuTexPlttBase;
extern Unk0213cf84Fn gPukupukuHopFuncEntry;
extern Unk0213cf84Fn data_ov025_02141e3c;
extern Unk0213cf84Fn data_ov025_02141e44;
extern Unk0213cf84Fn gPukupukuCrawlFuncEntry;
extern Unk0213cf84Fn data_ov025_02141e54;
extern Unk0213cf84Fn data_ov025_02141e5c;
