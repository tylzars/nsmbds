#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "ov000/code_020a6c28.h"

struct ProcessKindRecord;

class NetNokonoko;
class Battan;

typedef BOOL (NetNokonoko::*Unk02145214Fn)(s32);
typedef BOOL (Battan::*Unk0214539cFn)();

class Collider;

class NetNokonoko : public ReactiveObject {
public:
    NetNokonoko() {}
    virtual ~NetNokonoko() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    virtual void ReactToStomp();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    s32 GetFlaggedTileValueAtBounds(const TileBoundsRecord *a);
    BOOL AdvanceJumpRotateYawAndLand(s32 a);
    BOOL AdvanceFlipFacingAndAnimate(s32 a);
    BOOL AdvanceRotateToOtherDepth(s32 a);
    BOOL AdvanceMoveAlongYUntilNoFlaggedTile(s32 a);
    BOOL AdvanceMoveAlongXUntilNoFlaggedTile(s32 a);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02145214Fn a, s32 b);

    /* 3f4 */ ModelRenderAnimation mNetNokonokoNsbmdAndNsbca;
    /* 49c */ Unk02145214Fn mCurrentFunc;
    /* 4a4 */ Unk02145214Fn mPrevFunc;
    /* 4ac */ s32 mTravelledDistanceX;
    /* 4b0 */ s32 mJumpStartY;
    /* 4b4 */ u8 mIsMovingAlongY;
    /* 4b5 */ s8 mCurrentFuncStep;
    /* 4b6 */ u8 pad_4b6[2];
};

#define BATTAN_TILT_ANGLE_FAR_ENOUGH 0x3000
#define BATTAN_TILT_ANGLE_LIMIT 0x4000

// Battan is a Japanese word for the sound of something dropping or slamming flat.
class Battan : public AnimatedModelObject {
public:
    Battan() {}
    virtual ~Battan() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void NudgeUpLight();
    BOOL AdvanceCreateCoinsThenRequestEnd();
    BOOL AdvanceResetYawAndTiltBackToZero();
    BOOL AdvanceTiltedTimerAlternateYaw();
    BOOL AdvanceTiltToLimitAndShakeSlots();
    BOOL AdvanceJumpThenTiltAndShake();
    BOOL AdvanceUntilPlayerNear();
    BOOL AdvanceTiltBackToZero();
    BOOL AdvanceTiltedTimerAlternateDrawYaw();
    BOOL AdvanceTiltToLimitAndCreateEmitters();
    BOOL AdvanceJumpThenTiltToLimit();
    BOOL AdvanceMoveFastUntilPlayerNear();
    BOOL AdvanceFlipFacingAndRotateYaw();
    BOOL AdvancePatrolFlipOrMoveFast();
    BOOL IsTileEmptyAtFacingSide(const TileBoundsRecord *a);
    void func_ov034_021446c4();
    BOOL func_ov034_02144794();
    BOOL func_ov034_02144800(s32 a);
    BOOL ResolveSlotContacts();
    BOOL ResolveSlotContactsAndFlipFacing();
    BOOL ResolveContactWithSlot(s32 a);
    void BurstAddScoreAndHideForSlot(s32 a);
    void CreateEmittersAtOffsetPosition();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0214539cFn *a);

    /* 4bc */ s32 mUprightCollider[4];
    /* 4cc */ s32 mTiltedCollider[4];
    /* 4dc */ s32 mTiltedColliderMirror[4];
    /* 4ec */ Unk0214539cFn *mCurrentFuncEntry;
    /* 4f0 */ s32 mUnk_4f0;
    /* 4f4 */ s32 mInitialY;
    /* 4f8 */ u32 mCreateParams;
    /* 4fc */ s32 mKind;
    /* 500 */ s32 mStartsStill;
    /* 504 */ s16 mDrawYawOffset;
    /* 506 */ u16 mUnk_506;
    /* 508 */ u16 mPatrolFrames;
    /* 50a */ u8 pad_50a[2];
    /* 50c */ u16 mIsTiltedFarEnough;
    /* 50e */ u8 pad_50e[2];
    /* 510 */ u16 mAlternateIndex;
    /* 512 */ u16 mAlternateFrames;
    /* 514 */ u16 mCoinCreateCount;
    /* 516 */ u16 mIsFastAfterFlip;
    /* 518 */ s8 mCurrentFuncStep;
    /* 519 */ u8 pad_519[3];
};

void StartShakeOnMatchingSlots(s32 a, u8 b);

extern u16 gNetNokonokoTexPlttBase;

extern const u16 gNetNokonokoPaletteOffsetByIndex[];
extern const s16 data_ov034_02144f50[];
extern const s16 data_ov034_02144f54[];
extern const s16 data_ov034_02144f58[];
extern const TileBoundsRecord data_ov034_02144f5c;
extern const TileBoundsRecord data_ov034_02144f68;
extern const TileBoundsRecord data_ov034_02144f74;
extern const ColliderParams data_ov034_02144f80;
extern const s16 data_ov034_02144f9c[];
extern const s32 data_ov034_02144fa0[];
extern const s32 data_ov034_02144fa8[];
extern const s32 data_ov034_02144fb0[];
extern const s32 data_ov034_02144fb8[];
extern const s32 data_ov034_02144fc0[];
extern const TileBoundsRecord data_ov034_02144fc8;

extern Unk0214539cFn data_ov034_021454c4;
extern Unk0214539cFn data_ov034_021454cc;
extern Unk0214539cFn data_ov034_021454d4;
extern Unk0214539cFn data_ov034_021454dc;
extern Unk0214539cFn data_ov034_021454e4;
extern Unk0214539cFn data_ov034_021454ec;
extern Unk0214539cFn data_ov034_021454f4;
extern Unk0214539cFn data_ov034_021454fc;
extern Unk0214539cFn data_ov034_02145504;
extern Unk0214539cFn data_ov034_0214550c;
extern Unk0214539cFn data_ov034_02145514;
extern Unk0214539cFn data_ov034_0214551c;
extern Unk0214539cFn data_ov034_02145524;
extern const TileBoundsRecord data_ov034_02144fd4;
extern ProcessKindRecord gNetNokonokoRecord;
extern ProcessKindRecord gBattanRecord;

void ResolveNetNokonokoContact(Collider *a, Collider *b);
