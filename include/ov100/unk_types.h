#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_02018fb8.h"
#include "ov010/unk_types.h"
#include "ov010/code_020f51f0.h"
#include "main/code_0200a234.h"

struct Unk02188e4cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ u8 pad_0e[2];
};

struct Unk02188e4cA {
    /* 00 */ const Unk02188e4cB *mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[3];
};

class UnkStruct_02188fe8 : public ReactiveObject {
public:
    virtual ~UnkStruct_02188fe8();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual BOOL AdvanceNormalState();
    ReactiveObject **func_ov100_02185720();
    void func_ov100_0218581c();
    void func_ov100_02185828(const Unk02188e4cA *a, UnkStruct_020030e8 *b);

    /* 3f4 */ TileFollower mUnk_3f4;
    /* 468 */ const Unk02188e4cA *mUnk_468;
    /* 46c */ UnkStruct_020030e8 *mUnk_46c;
    /* 470 */ ReactiveObject *mUnk_470[2];
    /* 478 */ u8 mUnk_478;
    /* 479 */ u8 mUnk_479;
    /* 47a */ u8 pad_47a[2];
};

class UnkStruct_021891cc;

typedef BOOL (UnkStruct_021891cc::*Unk021891ccFn)(s32);

class UnkStruct_021891cc : public UnkStruct_02188fe8 {
public:
    virtual ~UnkStruct_021891cc() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov100_02185f20(s32 a);
    BOOL func_ov100_0218606c(s32 a);
    BOOL func_ov100_021860f4(s32 a);
    BOOL func_ov100_0218621c(s32 a);
    BOOL func_ov100_021862e4(s32 a);
    BOOL func_ov100_0218636c(s32 a);
    BOOL func_ov100_021864a4(s32 a);
    BOOL func_ov100_0218656c(s32 a);
    BOOL func_ov100_021865f4(s32 a);
    BOOL func_ov100_021866a0(s32 a);
    s32 GetSideBalance();
    void func_ov100_02186778();
    void func_ov100_0218678c();
    void func_ov100_02186820();
    void SetFullScale();
    void StartScaleShrink();
    void StartScaleWave();
    void AdvanceScale();
    void InitScale();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk021891ccFn a, s32 b);

    /* 47c */ Vector mUnk_47c;
    /* 48c */ Unk021891ccFn mCurrentFunc;
    /* 494 */ s16 mUnk_494;
    /* 496 */ s16 mScaleFactor;
    /* 498 */ s16 mScaleAmplitude;
    /* 49a */ u16 mScaleAngle;
    /* 49c */ s8 mCurrentFuncStep;
    /* 49d */ u8 mUnk_49d;
    /* 49e */ u8 mUnk_49e;
    /* 49f */ u8 mUnk_49f;
    /* 4a0 */ u8 mUnk_4a0;
    /* 4a1 */ u8 mUnk_4a1;
    /* 4a2 */ u8 mScaleState;
    /* 4a3 */ u8 pad_4a3;
};

extern const Unk02188e4cA data_ov100_02188e4c;
extern const u8 data_ov100_02188e54[4];
extern const s16 data_ov100_02188e58[2][2];
extern const s16 data_ov100_02188e60[2][2];

class RectLift : public UnkStruct_021891cc {
public:
    virtual ~RectLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();

    /* 4a4 */ UnkStruct_02019948 mRectLiftNsbmd;
    /* 534 */ UnkStruct_020030e8 mUnk_534[4];
};

class TriLift : public UnkStruct_021891cc {
public:
    virtual ~TriLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();

    /* 4a4 */ UnkStruct_02019948 mTriLiftNsbmd;
    /* 534 */ UnkStruct_020030e8 mUnk_534[3];
};

class SquareLift : public UnkStruct_021891cc {
public:
    virtual ~SquareLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();

    /* 4a4 */ UnkStruct_02019948 mSquareLiftNsbmd;
    /* 534 */ UnkStruct_020030e8 mUnk_534[4];
};

class UnkStruct_02189664;

typedef BOOL (UnkStruct_02189664::*Unk02189664Fn)(s32);

class UnkStruct_02189664 : public UnkStruct_021256bc {
public:
    virtual ~UnkStruct_02189664() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov100_02187814(s32 a);
    BOOL func_ov100_021878ac(s32 a);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02189664Fn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020030e8 mUnk_484[2];
    /* 564 */ Unk02189664Fn mCurrentFunc;
    /* 56c */ s8 mCurrentFuncStep;
    /* 56d */ u8 mUnk_56d;
    /* 56e */ u8 mUnk_56e;
    /* 56f */ u8 mUnk_56f;
};

class KaitenWaku;

typedef BOOL (KaitenWaku::*Unk021897a0Fn)();

// KaitenWaku: kaiten waku is Japanese for rotating frame.
class KaitenWaku : public ReactiveObject {
public:
    virtual ~KaitenWaku() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 TryPassExecuteGate();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    BOOL AdvanceFlip();
    void EndPlayerRotations();
    void UpdatePlayerPositions();
    void EndCarry(s32 a);
    void UpdateCarriedObjects(s32 a);
    void UpdateCarriedObject(s32 a, s32 b);
    BOOL AdvanceUntilTriggered();
    s32 GetPerspectiveScale(s32 a, s16 b);
    void StartFlip();
    void AttachPlayer(s32 a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021897a0Fn *a);

    /* 3f4 */ RotatedStrip mStrip;
    /* 42c */ UnkStruct_02019948 mIWakuSNsbmd;
    /* 4bc */ UnkStruct_02019948 mBackModel;
    /* 54c */ Unk021897a0Fn *mCurrentFuncEntry;
    /* 550 */ s32 mContactObjectIds[16];
    /* 590 */ s32 mCarriedObjectIds[16];
    /* 5d0 */ Vector mBackPos;
    /* 5e0 */ Vector mRotationCenter;
    /* 5f0 */ s32 mPlayerOffsetX[2];
    /* 5f8 */ s32 mPlayerOffsetY[2];
    /* 600 */ s32 mPlayerOffsetZ[2];
    /* 608 */ s32 mCarriedOffsetX[16];
    /* 648 */ s32 mCarriedOffsetY[16];
    /* 688 */ s32 mCarriedOffsetZ[16];
    /* 6c8 */ s16 mCarriedAngleY[16];
    /* 6e8 */ u8 pad_6e8[4];
    /* 6ec */ s32 mIsStripKind;
    /* 6f0 */ s32 mAngleTraveled;
    /* 6f4 */ s16 mFlipAngle;
    /* 6f6 */ u16 mContactObjectCount;
    /* 6f8 */ u16 mDirection;
    /* 6fa */ u16 mIsTriggered;
    /* 6fc */ u8 mIsPlayerAttached[2];
    /* 6fe */ s8 mContactSlots[2];
    /* 700 */ s8 mCurrentFuncStep;
    /* 701 */ u8 pad_701[3];
};

// KaitenAmi: kaiten ami is Japanese for rotating net.
class KaitenAmi : public KaitenWaku {
public:
    virtual ~KaitenAmi() {}
};

BOOL ResetNextZIndex(void);
void LoadIKaitenAmiNsbtx(void);

extern const Unk02188e4cA data_ov100_02188e68;
extern const Unk02188e4cA data_ov100_02188eb0;
extern const Unk02188e4cA data_ov100_02188ee8;
extern const u32 gFileIdsOv100[2];
extern const ColliderParams gKaitenWakuColliderParams;
extern const ColliderParams gKaitenAmiColliderParams;
void FlagKaitenWakuContact(Collider *a, Collider *b);
extern const Unk02188e4cB data_ov100_02188e70[4];
extern const Unk02188e4cB data_ov100_02188eb8[3];
extern const Unk02188e4cB data_ov100_02188ef0[4];
extern const s16 gKaitenAmiRotationSteps[2];
extern const s16 gKaitenWakuRotationSteps[2];
extern const s32 gCarriedDepths[2];
extern Unk021897a0Fn gFlipFuncEntry;
extern Unk021897a0Fn gDefaultFuncEntryOv100;
