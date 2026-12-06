#pragma once

#include "types.h"
#include "ov127/code_0209c96c_ov127.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov127/code_020a34c4_ov127.h"
#include "ov127/code_0209fd4c_ov127.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209ce28_ov127.h"
#include "ov127/code_0209dcac_ov127.h"
#include "ov130/unk_types.h"
#include "ov127/code_020a4f6c_ov127.h"
#include "main/code_020030d8.h"
#include "main/code_020249dc.h"
#include "main/code_0200bed4.h"
#include "main/code_02022a50.h"
#include "main/code_0202509c.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "main/code_02018b1c.h"
#include "main/code_02013c00.h"
#include "autoload_2/code_02043fe0.h"
#include "code_0205a70c.h"
#include "code_01ffc9dc.h"
#include "code_0204430c.h"
#include "code_0205a340.h"
#include "code_02059220.h"

#include "ov128/code_020fbdf4_ov128.h"
#include "ov130/code_02124a70_ov130.h"

extern void *data_ov128_02100dec[];

extern Unk0200bed4A *data_ov128_02103088[];

class UnkStruct_020bb3b4;
extern UnkStruct_020bb3b4 *gLiveObject;

extern s16 data_ov128_02104380;

extern const s32 gMaxByDigitCount[];

extern const u8 data_ov128_020fb2c4[];

class UnkStruct_020be0d4;
typedef void (UnkStruct_020be0d4::*Unk020be0d4Fn)();

class UnkStruct_020be0d4 {
public:
    UnkStruct_020be0d4();
    void DrawByDrawFunc();
    void AdvanceTimerAndHandlerFunc();
    void StartState(s32 a);
    void DrawValueTableAndEntry();
    void DrawLatestValueDigitsAndEntries();
    void DrawLatestValueCentered();
    void AdvanceTouchThenValueTable();
    void EnterOverridableKindThenTouch();
    void func_ov128_020bc55c();
    void EnterKindThenTouch();
    void AdvanceValueTableShowKindThenTouch();
    void EnterValueTable();
    void AdvanceValueTableUntilTouch();
    void EnterValueTableByTopValueBeaten();
    void func_ov128_020bc8c8();
    void func_ov128_020bc934();
    void EnterKindThenLatestValueDigits();
    void AdvanceShowButtonsThenChoice();
    void EnterButtons();
    void EnterButtonsWrapper();
    void func_ov128_020bcc40();
    void EnterLatestValueCentered();
    void func_ov128_020bcd9c();
    void func_ov128_020bce54();
    void EnterKindThenShowButtons();
    void func_ov128_020bcf5c();
    void EnterOverridableKindAtOffsetY();
    void AdvanceFinishAfterTimer();
    void EnterFinish();
    void EnterKindThenFinishAfterTimer();
    void AdvanceByTargetAmountWithoutTimer();
    void AdvanceStopAfterTimer();
    void EnterKindWithSoundThenStop();
    void AdvanceShowKindThenSwitchFade();
    void AdvanceByTargetAmount();
    void EnterKindWithSoundByAmount();
    void func_ov128_020bd5b8();
    void EnterOverridableKindWithSound();
    void AdvanceFinishWhenFadedOut();
    void AdvanceShowButtons();
    void AdvanceButtonChoice();
    void EnterOverridableKindThenShowButtons();
    void func_ov128_020bd958();
    void EnterKindThenFadeOut();
    void func_ov128_020bdad4();
    void EnterTimerThenFadeOut();
    void AdvanceFadeOutThenFinish();
    void EnterOverridableKindThenFadeOut();

    /* 00 */ Unk020be0d4Fn mEnterFunc;
    /* 08 */ Unk020be0d4Fn mHandlerFunc;
    /* 10 */ Unk020be0d4Fn mDrawFunc;
    /* 18 */ s32 mState;
    /* 1c */ s32 mTimer;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mStopped;
};

class UnkStruct_020bfee8;
typedef void (UnkStruct_020bfee8::*Unk020bfee8Fn)();

class UnkStruct_020bfee8 {
public:
    UnkStruct_020bfee8();
    ~UnkStruct_020bfee8();
    void AdvanceAfterTimerToTargetAddAmount();
    void ResetSlot();
    void StartMoveToCorner(UnkStruct_020391e8 *a);
    void AdvanceToTargetAddAmountAndRemove();
    void StartAddToAmount();
    void func_ov128_020be520();
    void func_ov128_020be5b4();
    void StartRemovalFromCorner();
    void AdvanceVerticalMoveThenRemove();
    void AdvanceToTargetThenVerticalMove();
    void StartRemoval();
    void StartMoveFromCornerRemoveAmount(UnkStruct_020391e8 *a);
    void ClearPresent();
    void AdvanceToTargetAddAmount();
    void AdvancePositionToTarget();
    void DrawIfPresent();
    void AdvanceHandlerFunc();

    /* 00 */ Unk020bfee8Fn mHandlerFunc;
    /* 08 */ UnkStruct_020391e8 mPos;
    /* 14 */ UnkStruct_020391e8 mTargetPos;
    /* 20 */ UnkStruct_020391e8 mSpeedPerCall;
    /* 2c */ s16 mTimer;
    /* 2e */ u8 mPresent;
};

void func_ov127_0209a3e4(void);
void func_ov127_0209a468(void);
void func_ov127_0209c96c(void);
void func_ov127_0209c9ac(void);
void func_ov127_02098df8(void);
void func_ov127_020996ac(s32 a);
void func_ov127_0209a3d8(void);
void func_ov127_0209a368(void);
void func_ov127_020986e4(void);
void func_ov127_02098ce0(void);
void func_ov127_02098da0(void);
void func_ov127_02098d3c(s32 a);
void func_ov127_0209987c(s32 a, s32 b, s32 c, s32 d, s32 e, s16 f);
void func_ov127_02099e54(void *a, s32 b, s32 c, void *d);
s32 func_ov127_02099ae0(void);
BOOL func_ov127_02099720(s32 a);
void func_ov127_020998f8(void);
u16 func_ov127_020a4ff0(void);
u8 func_ov127_020a536c(void);
void func_ov127_020a521c(void);
s32 func_ov127_020a6c18(void);
void StopMicSampleAnalysis(void);
extern void *data_ov127_020b55ec[];
extern void *data_ov127_020b6280[];
void func_ov127_02099680(s32 a, u8 b);
extern void *data_ov127_020b56ec[];
void func_ov130_021231c8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void *data_ov127_020b4574[];

typedef struct Unk020fb410 {
    /* 00 */ s32 mUnk_00[14];
} Unk020fb410;
extern const Unk020fb410 gFigureShownFrameLimits;
extern Unk0200bed4A *data_ov128_02104348[];
extern void *data_ov127_020b2eb8[];
extern void *data_ov127_020b2e48[];
extern void *data_ov127_020b3748[];
extern void *data_ov127_020b3654[];
extern Unk0200bed4A *data_ov128_02101360[];
extern Unk0200bed4A *data_ov128_02101564;
extern const s32 gZoneActorX[];
extern const s32 gZoneActorY[];
extern const s32 gEntranceActorX[];
extern const s32 gEntranceActorY[];
extern const s32 gCycleActorY[];
extern void *data_ov127_020b3f74;
extern Unk0200bed4A *data_ov128_021042d0[];

typedef struct Unk020fb3dc {
    /* 00 */ s32 mUnk_00[13];
} Unk020fb3dc;
extern const Unk020fb3dc gWrongFigureFrameOrder;

typedef struct Unk020fb4a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
} Unk020fb4a0;
extern const Unk020fb4a0 gLayouts[];
void func_ov130_02123624(void);
void func_ov130_02123688(s32 a);
void func_ov130_02123314(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
s32 func_ov130_02123200(s32 a);
void func_ov130_021232a8(s32 a);
s32 func_ov130_02123120(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s16 h);

extern Unk0200bed4A *data_ov128_02100e44[];

extern Unk0200bed4A data_ov128_02101214[];

extern s32 gScaleCycleRemaining;

extern u16 data_ov128_020fdfc0[];

extern u8 data_ov128_020fe000[];

extern u8 data_ov130_021387c8;

void func_ov127_02099a64(void *a, s32 b, s32 c, s32 d, s32 e);
void func_ov127_02099984(void *a, s32 b, s32 c, s32 d, s32 e, void *f);
void func_ov127_02099af0(s32 a);
void func_ov127_02099fd0(void *a, s32 b, s32 c, void *d);
void func_ov127_02099c38(Unk0200bed4A *a, s32 b, s32 c, void *d);
void func_ov127_02099558(void);
struct Unk020247c8;
void func_ov130_021232bc(s32 a);
void func_ov130_021232a8(s32 a);
void func_ov130_02125c28(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
s32 func_ov130_02123178(s32 a, s32 b, s32 c, s16 d);
struct Unk02099f14A {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};
struct Unk02099f14B {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};
Unk020247c8 *func_ov127_0209a0c0(void *a, s32 b, s32 c, s32 d, s32 e, void *f, u16 g);
Unk020247c8 *func_ov127_02099f14(void *a, s32 b, s32 c, s32 d, s32 e, void *f, u16 g);
extern const s32 data_ov128_020fb7bc[];
extern const s32 data_ov128_020fb7c4[];
extern const u16 data_ov128_020fb7b4[];
extern const s32 data_ov128_020fb7d4[];
extern const s32 data_ov128_020fb7e4[];
extern const s32 data_ov128_020fb7f4[];
extern const s32 data_ov128_020fb804[];
extern const s32 data_ov128_020fb814[];
extern const s32 data_ov128_020fb824[];
extern const s32 data_ov128_020fb834[];
extern const s32 data_ov128_020fb844[];
extern u16 data_ov128_020ff48c[];
extern u8 data_ov128_020ff538[];
extern u8 data_ov128_020ff574[];
extern void *data_ov127_020b4974[];
extern void *data_ov127_020b4a60[];
extern void *data_ov127_020b4aa4[];
void func_ov130_02123588(s32 a);
void func_ov130_021235d0(void);

extern "C" {
void func_02023bfc(void);
}

class UnkStruct_020bb3b4 : public UnkStruct_02099be0 {
public:
    UnkStruct_020bb3b4();
    virtual ~UnkStruct_020bb3b4();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v12();
    virtual BOOL func_v22();
    virtual s32 func_v23();
    virtual s32 func_v24();
    virtual s32 func_v25();
    virtual void func_v26();
    virtual BOOL func_v27();
    virtual s32 func_v28();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_v34();
    virtual void func_v35(s32 a);
    virtual void func_v36();
    virtual BOOL func_v37();
    void DrawAlternatingEntry(s32 a, s32 b);
    s32 GetInsertIndex(s32 a);
    s32 GetInsertIndexForValue(s32 a);
    void AddToTable();
    u32 GetTableSlot();
    void DrawButtonsAndScaledEntries();
    void AdvanceButtons();
    void func_ov128_020ba2b0();
    void DrawTallyForCount(s32 a);
    void DrawValueTable();
    void DrawValueByKind(s32 a, s32 b, s32 c);
    void RemoveFromTargetAmount(s32 a);
    void AddToTargetAmount(s32 a);
    void DrawShownAmount(s32 a, s32 b, s32 c);
    void DrawTally(s32 a, s32 b, s32 c);

    /* 80 */ s32 mPrevTallyCount;
    /* 84 */ s32 mTallyRiseFrames;
    /* 88 */ s32 mTallyRiseFrameCount;
    /* 8c */ s32 mRevealFrames;
    /* 90 */ s32 mInsertIndex;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mSavedSubObjBank;
    /* 9c */ s32 mTargetAmount;
    /* a0 */ s32 mShownAmount;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mTallyCount;
    /* ac */ s32 mHighestTallyCount;
    /* b0 */ u16 mUnk_b0;
    /* b2 */ u8 mUnk_b2;
    /* b3 */ u8 mUnk_b3;
    /* b4 */ UnkStruct_020be0d4 mUnk_b4;
    /* dc */ s32 mSavedMainDispcntBits;
    /* e0 */ s32 mSavedSubDispcntBits;
    /* e4 */ s32 mSavedPowcntFlag;
    /* e8 */ u8 mObjVramCopy[0x2000];
    /* 20e8 */ u8 mObjPlttCopy[0x340];
    /* 2428 */ u8 pad_2428[0xc0];
    /* 24e8 */ s32 mOpenCount;
    /* 24ec */ s32 mPrevOpenCount;
    /* 24f0 */ s32 mUnk_24f0;
    /* 24f4 */ Unk02044280 mFirstButtonPos;
    /* 24f8 */ Unk02044280 mSecondButtonPos;
    /* 24fc */ Unk02044280 mUnk_24fc;
    /* 2500 */ s32 mButtonChoiceProgress;
    /* 2504 */ s16 mButtonChoiceRemaining;
    /* 2506 */ s16 mButtonChoice;
    /* 2508 */ s32 mSecondButtonLatch;
    /* 250c */ s32 mLatestValue;
    /* 2510 */ s32 mTopValue;
    /* 2514 */ s32 mBestValue;
    /* 2518 */ s32 mBestValueCopy;
    /* 251c */ u8 mTopValueBeaten;
    /* 251d */ u8 pad_251d[0x1];
    /* 251e */ s16 mUnk_251e;
};

class UnkStruct_020bbd50 : public UnkStruct_020bb3b4 {
public:
    UnkStruct_020bbd50() {}
    virtual ~UnkStruct_020bbd50() {}
    virtual void func_v2(s32 a);
    virtual void func_v5(s32 a);
    virtual s32 func_v7();
    virtual s32 func_v10();
    virtual BOOL func_v27();
    virtual void func_v36();
    void LoadSubBg3();

    /* 2520 */ UnkStruct_0209ce28 mUnk_2520;
    /* 25e8 */ UnkStruct_02023180 mUnk_25e8;
};

class UnkStruct_020bb4d0 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020bb4d0() {}
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual void func_v5(s32 a);
    virtual s32 func_v7();
    virtual s32 func_v10();
    virtual void func_v11(s32 a);
    virtual s32 func_v24();
    virtual s32 func_v25();
    virtual BOOL func_v27();
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_v34();
    virtual void func_v36();
    void func_ov128_020bb91c();

    /* 2520 */ u8 pad_2520[0x4];
    /* 2524 */ UnkStruct_0209ce28 mUnk_2524[2];
    /* 26b4 */ UnkStruct_02023180 mUnk_26b4;
    /* 2ea8 */ s32 mUnk_2ea8;
};

typedef struct Unk021043a0 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} Unk021043a0;
extern Unk021043a0 data_ov128_021043a0[128];

class UnkStruct_021249ecD : public Unk0204430c {
public:
    UnkStruct_021249ecD(u32 a);
    ~UnkStruct_021249ecD();
};

class UnkStruct_02124a5cD : public Unk0204430c {
public:
    UnkStruct_02124a5cD(u32 a);
    ~UnkStruct_02124a5cD();
};

extern UnkStruct_02124a5cD data_ov128_02104d1c;
extern UnkStruct_021249ecD data_ov128_02104ce4;
extern UnkStruct_021249ecD data_ov128_02104cfc;
extern UnkStruct_021249ecD data_ov128_02104cc4;
extern UnkStruct_021249ecD data_ov128_02104cd4;
extern UnkStruct_021249ecD data_ov128_02104d04;
extern UnkStruct_021249ecD data_ov128_02104cbc;
extern UnkStruct_021249ecD data_ov128_02104cec;
extern UnkStruct_021249ecD data_ov128_02104cf4;
extern UnkStruct_021249ecD data_ov128_02104ccc;
extern UnkStruct_021249ecD data_ov128_02104cdc;
extern UnkStruct_021249ecD data_ov128_02104d14;
extern UnkStruct_021249ecD data_ov128_02104d24;
extern UnkStruct_021249ecD data_ov128_02104d0c;

extern s32 gHeightByRow[];

extern s32 gStartPositionIndex;

class UnkStruct_020c2008;
typedef void (UnkStruct_020c2008::*Unk020c2008Fn)();

extern Unk020c2008Fn data_ov128_020fe618;
extern Unk020c2008Fn data_ov128_020fe620;
extern Unk020c2008Fn data_ov128_020fe630;
extern Unk020c2008Fn data_ov128_020fe640;
extern Unk020c2008Fn data_ov128_020fe648;
extern Unk020c2008Fn data_ov128_020fe658;
extern Unk020c2008Fn data_ov128_020fe668;
extern Unk020c2008Fn data_ov128_020fe670;
extern Unk020c2008Fn data_ov128_020fe680;
extern Unk020c2008Fn data_ov128_020fe690;
extern Unk020c2008Fn data_ov128_020fe6a0;
extern Unk020c2008Fn data_ov128_020fe6b0;
extern Unk020c2008Fn data_ov128_020fe6b8;
extern Unk020c2008Fn data_ov128_020fe628;
extern Unk020c2008Fn data_ov128_020fe638;
extern Unk020c2008Fn data_ov128_020fe650;
extern Unk020c2008Fn data_ov128_020fe660;
extern Unk020c2008Fn data_ov128_020fe678;
extern Unk020c2008Fn data_ov128_020fe688;
extern Unk020c2008Fn data_ov128_020fe698;
extern Unk020c2008Fn data_ov128_020fe6a8;
extern Unk020c2008Fn data_ov128_020fe6c0;

extern Unk0205a70c **data_ov128_020fe6c8[];

extern const Vec3 data_ov128_020fb2ec;

typedef struct Unk020fb2f8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk020fb2f8;
extern const Unk020fb2f8 gStartPositions[];

extern void *data_ov127_020b2e08[];

void func_ov130_02123270(s32 a, s32 b);

void func_ov127_020a4e04(s32 a, s32 b);
NNSG3dResFileHeader *func_ov130_02124a00(Unk0204430c *a);
Unk0205a70c *func_ov130_021249cc(Unk0204430c *a);
void *func_ov130_02124a5c(void *a, u32 b);

typedef struct Unk02105d34 {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityY;
    /* 0c */ u8 mCounter;
    /* 0d */ u8 mIsActive;
    /* 0e */ u8 mStep;
    /* 0f */ u8 mBonusSecondsRemaining;
    /* 10 */ u8 mIsShown;
    /* 11 */ u8 pad_11[0x3];
} Unk02105d34;
extern Unk02105d34 gRiseMarker[];

class UnkStruct_020db4a4;
extern UnkStruct_020db4a4 *data_ov128_021060f0;
extern UnkStruct_020db4a4 *data_ov128_021060ec;
extern UnkStruct_020db4a4 *data_ov128_021060f8;

class UnkStruct_020c2008 : public UnkStruct_020a4f78 {
public:
    UnkStruct_020c2008();
    ~UnkStruct_020c2008();
    virtual UnkStruct_02039208 *func_v0();
    virtual UnkStruct_02039208 *func_v1();
    virtual UnkStruct_02039208 *func_v2();
    virtual BOOL func_v3();
    void func_ov128_020bffb8();
    void RefreshModelMatrix();
    void AdvanceHandlerAndMove();
    void AdvanceVelocityAndPosition();
    void ResetIfBelowBottom();
    void func_ov128_020c01bc();
    void AdvanceMoveOffscreenThenReset();
    void StartMoveOffscreen();
    void AdvanceApproachRowHeight();
    void StartApproachRowHeight();
    void AdvanceLandOnRow();
    void StartLandOnRow();
    void func_ov128_020c0824();
    void func_ov128_020c0abc();
    void StartFallingMove();
    void func_ov128_020c18f4();
    void func_ov128_020c1cd4();
    void ResetToStart();
    void AdvanceRisingMove();
    void func_ov128_020c0ff0();
    void StartRisingMove();
    void AdvanceFallOut();
    void StartFallOut();
    void AdvanceFallingMove();
    void func_ov128_020c164c();
    void func_ov128_020c16a0();
    void func_ov128_020c1730();
    void func_ov128_020c19e8();
    void func_ov128_020c1a24();
    void func_ov128_020c1b08();
    BOOL func_ov128_020c1d4c();
    void SetYToFirstRowHeight();
    BOOL TryInitModelAndAnimation();
    BOOL TryInitArray(s32 b);

    /* 20 */ UnkStruct_02039208 mPos;
    /* 30 */ UnkStruct_02039208 mPrevPos;
    /* 40 */ UnkStruct_02039208 mVelocity;
    /* 50 */ s32 mGravity;
    /* 54 */ s32 mLaunchVelocityY;
    /* 58 */ UnkStruct_020391f8 mRotation;
    /* 64 */ s16 mUnk_64;
    /* 66 */ u8 pad_66[0x2];
    /* 68 */ s16 mRow;
    /* 6a */ u8 pad_6a[0x2];
    /* 6c */ u32 mObjectId;
    /* 70 */ s32 mAnimationIndex;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s16 mTimer;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ Unk020c2008Fn mHandlerFunc;
    /* 84 */ UnkStruct_02125378 mModelAndAnimation;
};

class Die {
public:
    Die() {}
    ~Die() {}
    virtual void func_v0();
    virtual void func_v1();
    virtual s32 func_v2();
    void ResetKeepingHomePos();
    void InitWithHomePos(UnkStruct_020391e8 *a);
    void StartMoveAllToRowY();
    void StartRerollSingleValues();
    s32 ComputeRepeatKindAndTopValues(s16 *b);
    s32 CompareByRepeats(Die *b);
    BOOL DoesEveryDieShowFinalImage();
    BOOL DoesEveryDieHaveState(s32 b);
    s32 CountWithState(s32 b);
    s32 GetFirstIndexByState(s32 b);

    /* 04 */ UnkStruct_020391e8 mPos;
    /* 10 */ UnkStruct_020391e8 mHomePos;
    /* 1c */ UnkStruct_020391e8 mSpeedPerCall;
    /* 28 */ UnkStruct_020391e8 mTargetPos;
    /* 34 */ s32 mImageIndexFixed;
    /* 38 */ s16 mTimer;
    /* 3a */ u8 mValue;
    /* 3b */ u8 mState;
    /* 3c */ u8 mIsRevealed;
    /* 3d */ u8 mIsRepeated;
    /* 3e */ u8 pad_3e[0x2];
};

class NoTouchDie : public Die {
public:
    NoTouchDie() {}
    ~NoTouchDie() {}
    virtual void func_v0();
    virtual void func_v1();
    virtual s32 func_v2();
    void StartMoveOffLeft();
    void StartMoveToColumn(s32 a);
};

class UnkStruct_020cbb68 : public UnkStruct_020bbd50 {
public:
    UnkStruct_020cbb68() {}
    virtual ~UnkStruct_020cbb68();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual BOOL func_v20(s32 a);
    virtual void func_v21();
    void DrawValueColumnAndConfirmButton();
    void AdvanceStateAndDice();

    /* 2ddc */ UnkStruct_0209dcac mUnk_2ddc;
    /* 314c */ Die mTouchDice[5];
    /* 328c */ NoTouchDie mNoTouchDice[5];
    /* 33cc */ s16 mState;
    /* 33ce */ s16 mTimer;
    /* 33d0 */ s16 mUnk_33d0[5];
    /* 33da */ s16 mAlternatingFrames;
    /* 33dc */ s16 mShownHighestTallyCount;
    /* 33de */ u8 mUnk_33de;
    /* 33df */ u8 pad_33df[0x1];
};

class UnkStruct_020db4a4 {
public:
    UnkStruct_020db4a4();
    ~UnkStruct_020db4a4();
    virtual void func_v0();
    virtual void func_v1(s32 a);
    BOOL func_ov128_020dbe9c();
    BOOL func_ov128_020dbf60(UnkStruct_020db4a4 *a);
    void func_ov128_020dc004(s32 a);
    void func_ov128_020dc050(s32 a);
    void func_ov128_020dc1dc(s32 a);

    /* 04 */ UnkStruct_020db4a4 *mUnk_04;
    /* 08 */ UnkStruct_020db4a4 *mUnk_08;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ UnkStruct_020391e8 mUnk_18;
    /* 24 */ UnkStruct_020391e8 mUnk_24;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s16 mUnk_34;
    /* 36 */ s16 mUnk_36;
    /* 38 */ u8 mUnk_38;
    /* 39 */ u8 mUnk_39;
    /* 3a */ u8 mUnk_3a;
};

extern const s16 data_ov128_020fb340[2];

extern const s16 data_ov128_020fb344[2];

extern const s16 data_ov128_020fb348[2];

extern s32 data_ov128_020fe3bc;

extern s32 gFinishKindY;

extern s32 gOverridableSoundKindY;

extern s32 gValueTableKindY;

extern s32 gFinishKindX;

extern s32 gSecondButtonX;

extern s32 gButtonsKindY;

extern s32 gSoundKindX;

extern s32 data_ov128_020fe3e4;

extern s32 gOverridableKindX;

extern s32 gOverridableKindY;

extern s32 gValueTableKindX;

extern s32 gOverridableSoundKindX;

extern s32 gSoundKindY;

extern s32 gButtonsKindX;

extern s32 gFirstButtonY;

extern s32 gOverrideKind;

extern s32 gSecondButtonY;

extern s32 gFirstButtonX;

extern s32 gOffsetKindY;

extern s32 gOffsetKindX;

extern s32 data_ov128_020fe41c;

extern s32 data_ov128_020fe420;

extern s32 gSlotCountLimit;

extern s32 gSignedNumberEnabled;

extern s32 data_ov128_020fe614;

extern s32 data_ov128_020ff978;

extern s32 gSoundPending;

extern void (*gHandlerFunc)(void);

extern s32 gTimer;

extern s32 gAddInProgress;

extern s32 gAddDisabled;

extern s32 gPacedCount;

extern s32 gSignedNumberVisible;

extern s16 data_ov128_02104c54;

extern Unk0205a70c *data_ov128_02104c58;

extern Unk0205a70c *data_ov128_02104c60;

extern Unk0205a70c *data_ov128_02104c64;

extern Unk0205a70c *data_ov128_02104c68;

extern Unk0205a70c *data_ov128_02104c6c;

extern s32 data_ov128_02104c74;

extern s32 data_ov128_02104c78;

extern Unk0205a70c *data_ov128_02104c7c;

extern Unk0205a70c *data_ov128_02104c80;

extern Unk0205a70c *data_ov128_02104c84;

extern Unk0205a70c *data_ov128_02104c88;

extern Unk0205a70c *data_ov128_02104c8c;

extern s32 gArrayCount;

extern s32 gLaunchSpeedX;

extern UnkStruct_020c2008 *gArray;

extern Unk0205a70c *data_ov128_02104cac;

extern Unk0205a70c *data_ov128_02104cb0;

extern s32 gConfirmEvent;

extern s32 data_ov128_02105c18;

extern s32 gConfirmLatch;

extern s16 gMoveKind;

extern s16 gSharedAppearanceCount;

class UnkStruct_020d4b9c;
class UnkStruct_020eca84;
extern UnkStruct_020d4b9c *gNumberPopups;
extern UnkStruct_020d4b9c *gActivePopupHead;

extern s32 data_ov128_02105edc;

extern s16 data_ov128_021060e0;

extern UnkStruct_020db4a4 *data_ov128_021060e4;

extern UnkStruct_020eca84 *data_ov128_021064e8;

extern UnkStruct_020eca84 *data_ov128_021064f0;

extern u32 data_ov128_021064f4;

extern s32 data_ov128_021064f8;

extern const u16 data_ov128_020fbbf8[];

extern Unk0200bed4A *data_ov128_02101544;

extern Unk0200bed4A *data_ov128_0210152c[];

extern void *data_ov127_020b38d0;

extern void *data_ov127_020b387c;

extern const s32 data_ov128_020fb2cc;

extern s32 gLatestValueCenteredX;

extern s32 gLatestDigitsX;

extern s32 gLatestDigitsY;

extern s32 gLatestValueCenteredY;

extern s32 gRerollsRemaining;

extern s32 gChainCount;

extern s32 data_ov128_020ff970;

extern s32 data_ov128_020ff974;

extern s32 data_ov128_020ff97c;

extern u16 data_ov128_020ff9d4[];
extern s32 data_ov128_021060f4;
extern s32 data_ov128_021060e8;
extern void *data_ov128_02106100[];
extern Unk0200bed4A *data_ov128_021012c4;
extern Unk0200bed4A *data_ov128_02104358;
extern const s32 data_ov128_020fb91c[];

extern s32 data_ov128_020ff980;

extern void *data_ov128_02104394;

extern void *data_ov128_02104398;

extern s32 gAmountRemaining;

extern s32 gUsedSlotCount;

extern s32 gSlotsRemaining;

extern s32 gSignedNumber;

extern s32 gSlotIndex;

extern s32 gLastRemoveBackIndex;

extern s32 gLastAddAllIndex;

extern s32 gLastRemoveFrontIndex;

extern s32 gLastRemoveOneMoreIndex;

extern s16 gStatus;

extern UnkStruct_020bfee8 gSlots[20];

extern s32 gGravity;

extern s32 gVelocityYLimit;

extern s32 data_ov128_02104c90;

extern s32 data_ov128_02104c9c;

extern s32 gOffscreenCount;

typedef struct Unk02104dd4 Unk02104dd4;
extern Unk02104dd4 *gRibbonTexOffset;

typedef struct Unk02104dd8 Unk02104dd8;
extern Unk02104dd8 *gRibbonTexPlttOffset;

extern s32 gNumberPopupCount;

extern s32 data_ov128_021060fc;

extern s32 data_ov128_021064ec;

extern s32 data_ov128_0210658c;

extern s32 data_ov128_02106590;

typedef struct Bin {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mHomeY;
    /* 0c */ s32 mVelocityY;
    /* 10 */ u16 mImageShownFrames;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mState;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mIsShown;
    /* 17 */ u8 mDropCount;
    /* 18 */ u8 mIsBlocked;
    /* 19 */ u8 mIsTouched;
    /* 1a */ u8 mReleasedCount;
    /* 1b */ u8 mImageIndex;
    /* 1c */ u8 pad_1c[0x4];
} Bin;

typedef struct Drop {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ u16 mTimer;
    /* 12 */ u16 mImageShownFrames;
    /* 14 */ u8 mTargetRow;
    /* 15 */ u8 mState;
    /* 16 */ u8 mIsShown;
    /* 17 */ u8 mIsActive;
    /* 18 */ u8 mImageIndex;
    /* 19 */ u8 mLandingsRemaining;
    /* 1a */ u8 mCurrentRow;
    /* 1b */ u8 mBinIndex;
} Drop;

typedef struct Fragment {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ u16 mTimer;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mIsActive;
    /* 15 */ u8 mIsShown;
    /* 16 */ u8 mImageIndex;
    /* 17 */ u8 pad_17[0x1];
} Fragment;

typedef struct CountNumber {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u16 mTimer;
    /* 0a */ u16 mNumber;
    /* 0c */ u8 mIsActive;
    /* 0d */ u8 mIsShown;
    /* 0e */ u8 pad_0e[0x2];
} CountNumber;

typedef struct Actor {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u16 mTimer;
    /* 0a */ u16 mImageShownFrames;
    /* 0c */ u8 mIsActive;
    /* 0d */ u8 mState;
    /* 0e */ u8 mIsShown;
    /* 0f */ u8 mImageIndex;
    /* 10 */ u8 mSequenceIndex;
    /* 11 */ u8 pad_11[0x3];
} Actor;

typedef struct Spinner {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ u16 mAngle;
    /* 12 */ u16 mTimer;
    /* 14 */ u8 mIsActive;
    /* 15 */ u8 mIsShown;
    /* 16 */ u8 mImageIndex;
    /* 17 */ u8 mState;
    /* 18 */ u8 mLandingsRemaining;
    /* 19 */ u8 mCurrentRow;
    /* 1a */ u8 pad_1a[0x2];
} Spinner;

class UnkStruct_020ce2dc;
typedef void (UnkStruct_020ce2dc::*Unk020ce2dcFn)(s32);

class UnkStruct_020ce2dc : public UnkStruct_020bb3b4 {
public:
    UnkStruct_020ce2dc() {}
    virtual ~UnkStruct_020ce2dc();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void AdvanceDropsBinsUntilAllTouched();
    void AdvanceDropsAndBinsBeforeTouch();
    void func_ov128_020d0aac();
    void AdvanceTimerAndAlternatingOffset();
    void WriteBinMarkerTiles(s32 a);
    void WriteBinTiles(s32 a);
    void DrawSpinner();
    void AdvanceSpinnerFall(s32 a);
    void AdvanceSpinnerTimerThenFall(s32 a);
    void AdvanceSpinnerRise(s32 a);
    void StartSpinnerRise();
    void func_ov128_020ce8e8();
    void AdvanceSpinner();
    void InitSpinner();
    void ClearSpinnerActiveAndShown();
    void StartActorSequenceAndBlock();
    void StartActorCycleUnlessBlocked();
    void DrawActor();
    void AdvanceActorSequenceAndUnblock(s32 a);
    void ClearActorImageIndex(s32 a);
    void AdvanceActorCycleThenTimer(s32 a);
    void AdvanceActorSequenceThenNextState(s32 a);
    void AdvanceActorTimer(s32 a);
    void AdvanceActor();
    void InitActor();
    void ResetActorFlags();
    void DrawAlternatingEntryNearEnd();
    void DrawCountNumbers();
    void AdvanceCountNumbers();
    void StartCountNumber(s32 a);
    void DrawFragments();
    void AdvanceFragments();
    void AddFragmentsAtBin(s32 a);
    void DrawTopValueRow();
    void DrawShownAmountRow();
    void AdvanceCatchUpCount();
    void DrawBinsAndCounts();
    void func_ov128_020cf4f0(s32 a);
    void AdvanceBinJump(s32 a);
    void AdvanceBinImageAndHandleTouch(s32 a);
    void AdvanceBins();
    void InitBins();
    void StartDropRiseFromBin(s32 a);
    void DrawDrops();
    void AdvanceDropRiseThenAddToAmount(s32 a);
    void func_ov128_020cfd38(s32 a);
    void AdvanceDropIntoBin(s32 a);
    void AdvanceDropSeekBin(s32 a);
    void AdvanceDropFallThroughRows(s32 a);
    void AdvanceDropTimerThenFall(s32 a);
    void ReverseXVelocityAtSideLimits(s32 a);
    void AdvanceDropsThenAllowTouch();
    void AdvanceDropImageIndex(s32 a);
    void InitDrops();
    void ResetAllRecords();
    void AdvanceFinishAfterTimerOrTouch();
    void AdvanceTimerThenBlankBinTiles();
    void AdvanceDropsBinsThenSetLatestValue();

    /* 2520 */ Drop mDrops[40];
    /* 2980 */ Bin mBins[24];
    /* 2c80 */ s32 mUnk_2c80;
    /* 2c84 */ s32 mUnk_2c84;
    /* 2c88 */ u16 mReleasedDropCount;
    /* 2c8a */ u16 mCatchUpDropCount;
    /* 2c8c */ u16 mCatchUpFrames;
    /* 2c8e */ u8 pad_2c8e[0x5];
    /* 2c93 */ u8 mIsCatchUpEnabled;
    /* 2c94 */ Fragment mFragments[32];
    /* 2f94 */ CountNumber mCountNumbers[24];
    /* 3114 */ Actor mActors[1];
    /* 3128 */ Spinner mSpinners[1];
    /* 3144 */ s32 mState;
    /* 3148 */ s32 mTimer;
    /* 314c */ s32 mUnk_314c;
    /* 3150 */ s32 mTopValueAtStart;
    /* 3154 */ u8 pad_3154[0x2];
    /* 3156 */ u16 mAlternatingOffsetTimer;
    /* 3158 */ u16 mUnk_3158;
    /* 315a */ u8 mUnk_315a;
    /* 315b */ u8 mUnk_315b;
    /* 315c */ u8 mDoesAmountBeatTopValue;
    /* 315d */ u8 mUnk_315d;
    /* 315e */ u8 mUnk_315e;
    /* 315f */ u8 mIsActorCycleBlocked;
    /* 3160 */ u8 mAreAllFilledBinsTouched;
};

typedef void (UnkStruct_020ce2dc::*Unk020ce2dcGFn)();

class UnkStruct_020d0f3c;
typedef void (UnkStruct_020d0f3c::*Unk020d0f3cFn)();
extern Unk020d0f3cFn data_ov128_020ff19c;
extern Unk020d0f3cFn data_ov128_020ff1ac;
extern Unk020d0f3cFn data_ov128_020ff1b4;
extern Unk020d0f3cFn data_ov128_020ff1bc;
extern Unk020d0f3cFn data_ov128_020ff1c4;
extern Unk020d0f3cFn data_ov128_020ff1d4;
extern Unk020d0f3cFn data_ov128_020ff1dc;
extern Unk020d0f3cFn data_ov128_020ff1e4;
extern Unk020d0f3cFn data_ov128_020ff1ec;
extern Unk020d0f3cFn data_ov128_020ff1f4;
extern Unk020d0f3cFn data_ov128_020ff1fc;
extern Unk020d0f3cFn data_ov128_020ff204;
extern Unk020d0f3cFn data_ov128_020ff214;
extern Unk020d0f3cFn data_ov128_020ff24c;
extern Unk020d0f3cFn data_ov128_020ff264;
extern Unk020d0f3cFn data_ov128_020ff29c;
extern Unk020d0f3cFn data_ov128_020ff2a4;
extern Unk020d0f3cFn data_ov128_020ff2ac;
extern Unk020d0f3cFn data_ov128_020ff1cc;
extern Unk020d0f3cFn data_ov128_020ff20c;
extern Unk020d0f3cFn data_ov128_020ff21c;
extern Unk020d0f3cFn data_ov128_020ff26c;
extern Unk020d0f3cFn data_ov128_020ff274;
extern s32 gInitialTargetAmount;
extern u16 data_ov128_02105d20;
extern u32 *data_ov127_020b3eb4[];
extern u16 gSharedAppearanceBits;
extern u16 gSharedAppearanceIndices[];
extern u16 gAppearanceByIndex[];
extern void *gSegmentImages[];
extern void *data_ov127_020b3f14[];
extern void *data_ov127_020b3ee4[];

class UnkStruct_020d0f3c {
public:
    UnkStruct_020d0f3c();
    ~UnkStruct_020d0f3c();
    void DrawSegmentsInRow();
    void DrawSegments();
    void AdvanceMoveThenShrink();
    void AdvanceReactionStartTimerThenShrink();
    s32 ComputeSegmentDrawArg(s32 a);
    s32 GetSegmentImageIndex(s32 a);
    BOOL IsTouchable();
    void RefreshSegmentsFromTail();
    void AdvanceHeadAngleAndBlink();
    void AdvanceReactionStartTimerThenReact();
    void AdvanceHeadAngleAndBlinkThenResume();
    void AdvanceWaveAngle();
    void UpdateSpeedAndHandlerFunc();
    BOOL IsAnySegmentNearPoint(UnkStruct_020030d8 *a);
    void StartShrinkOrHeadBlinkAfterMiss();
    void StartShrinkOrHeadBlink();
    void ResetAfterReaction();
    void StartReactionOrHeadBlink(s32 a);
    u8 ClampAnchorPosAndGetEdges();
    void UpdateSegmentAngles();
    void RefreshSegmentsFromAnchor();
    void WrapRowAtEdges();
    void InitInThreeColumnGrid(s32 a);
    void AdvanceTargetAngleToRandomPoint();
    void InitRandomPositions(s32 a);
    void func_ov128_020d3500();
    void InitRowWithRandomTargetAngle(s32 a);
    void AdvanceHeadAngleToTargetAngle();
    void InitAtAlternatingSide(s32 a);
    void InitForMoveKind(s32 a, s32 b);

    /* 00 */ Unk020d0f3cFn mHandlerFunc;
    /* 08 */ Unk020d0f3cFn mMoveHandlerFunc;
    /* 10 */ Unk020d0f3cFn mResumeHandlerFunc;
    /* 18 */ UnkStruct_020030d8 mSegmentPos[5];
    /* 54 */ s32 mSpeed;
    /* 58 */ s32 mTargetSpeed;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mSegmentLength[5];
    /* 74 */ s32 mShrinkFrames;
    /* 78 */ s32 mIndex;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mIsSilent;
    union {
        u16 mAppearance;
        struct {
            /* 88 */ u16 mUnk_88a : 2;
            /*    */ u16 mUnk_88b : 2;
            /*    */ u16 mUnk_88c : 2;
            /*    */ u16 mUnk_88d : 2;
            /*    */ u16 mUnk_88e : 8;
        };
    };
    /* 8a */ s16 mTargetAngle;
    /* 8c */ s16 mTimer;
    /* 8e */ s16 mSegmentAngle[5];
    /* 98 */ s16 mWaveAngle;
    /* 9a */ s16 mWaveAnglePerCall;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s16 mReactionCount;
    /* a2 */ s16 mReactionTimer;
    /* a4 */ s16 mReactionStartTimer;
    /* a6 */ u8 mEnabled;
    /* a7 */ u8 mIsReacting;
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mHeadImageIndex;
    /* aa */ u8 pad_aa[0x2];
};

class UnkStruct_020d0eac;
typedef void (UnkStruct_020d0eac::*Unk020d0eacFn)();
extern Unk020d0eacFn data_ov128_020ff224;
extern Unk020d0eacFn data_ov128_020ff22c;
extern Unk020d0eacFn data_ov128_020ff234;
extern Unk020d0eacFn data_ov128_020ff23c;
extern Unk020d0eacFn data_ov128_020ff244;
extern Unk020d0eacFn data_ov128_020ff254;
extern Unk020d0eacFn data_ov128_020ff25c;
extern Unk020d0eacFn data_ov128_020ff27c;
extern Unk020d0eacFn data_ov128_020ff284;
extern Unk020d0eacFn data_ov128_020ff28c;
extern Unk020d0eacFn data_ov128_020ff294;

class UnkStruct_020d0eac : public UnkStruct_020bb3b4 {
public:
    UnkStruct_020d0eac() {}
    virtual ~UnkStruct_020d0eac();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void LoadMainAndSubBg3();
    void NopHandler();
    void AdvanceUntilTimerOrTouch();
    void EnterUntilTimerOrTouch();
    void func_ov128_020d3edc();
    void EnterNopHandler();
    void AdvanceRevealThenEnterByTouch();
    void EnterReveal();
    void AdvanceTouchOrCountdown();
    void EnterTouch();
    void AdvanceStartTimerThenEnterTouch();
    void InitChainsAndTarget();

    /* 2520 */ Unk020d0eacFn mHandlerFunc;
    /* 2528 */ s32 mStartTimer;
    /* 252c */ s32 mTimer;
    /* 2530 */ s32 mSecondsRemaining;
    /* 2534 */ s32 mSecondTimer;
    /* 2538 */ UnkStruct_020d0f3c mChains[15];
    /* 2f4c */ UnkStruct_020d0f3c *mTargetChain;
    /* 2f50 */ u8 mIsTargetTouched;
};

typedef struct Unk02105d94 {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityY;
    /* 0c */ u16 mTimer;
    /* 0e */ u8 mIsActive;
    /* 0f */ u8 mIsShown;
    /* 10 */ u8 mIsHolding;
    /* 11 */ u8 pad_11[0x3];
} Unk02105d94;
extern Unk02105d94 gDropMarkers[];

extern void *data_ov127_020b425c[];
extern void *data_ov127_020b4244[];
void func_ov130_021232d0(s32 a, s32 b, s32 c, s32 d);
extern void *data_ov127_020b41fc[];
extern void *data_ov127_020b44c8[];
extern void *data_ov127_020b3fa4[];
void func_ov127_0209a240(void *a, s32 b, s32 c, s32 d, void *e);

BOOL func_ov127_020a3610();
BOOL func_ov127_0209fd4c();
void func_ov127_020a3400();
void func_ov127_0209fff8();
void func_ov127_020a0050();
void func_ov127_020a3458();
void func_ov127_020a3698();
void func_ov127_0209fdd4();
void func_ov127_0209ff10();
void func_ov127_0209fe2c();
void func_ov127_020a32c0(s32 a);
void func_ov127_020a3720();
void func_ov127_020a35fc();
void func_ov127_020a35e8();
void func_ov127_020a34c4(s32 a, s32 b);
void func_ov127_020a027c(void *a, s32 b);
extern Unk0200bed4A *data_ov128_02101508;

extern Unk020ce2dcGFn gGameStateAdvanceFuncs[];
extern Unk020ce2dcFn gBinStateAdvanceFuncs[];
extern Unk020ce2dcFn gDropStateAdvanceFuncs[];
extern Unk020ce2dcFn gSpinnerStateAdvanceFuncs[];
extern Unk020ce2dcFn gActorStateAdvanceFuncs[];
