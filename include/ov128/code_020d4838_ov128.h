#pragma once

#include "types.h"
#include "ov128/shared_ov129.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "ov128/code_020c22e4_ov128.h"
#include "main/code_0200a234.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02006b64.h"
#include "main/code_02021108.h"
#include "main/code_02021d78.h"
#include "main/code_0202509c.h"
#include "main/code_0200bed4.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "code_02044cc8.h"
#include "autoload_2/code_02045760.h"
#include "code_020580c4.h"
#include "code_0205803c.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_020625d8.h"
#include "code_0206320c.h"
#include "code_01ff80e0.h"
#include "code_01ffa438.h"

class UnkStruct_020d4b9c {
public:
    UnkStruct_020d4b9c();
    ~UnkStruct_020d4b9c();
    void DrawPopup();
    void UpdatePopup();
    void InitAtPosition(s32 a, s32 b, s32 c);
    void RemoveFromActiveList();
    void AddToActiveList();
    void SetupPool(s32 b);

    /* 00 */ UnkStruct_020d4b9c *mNext;
    /* 04 */ UnkStruct_020391e8 mPos;
    /* 10 */ UnkStruct_020391e8 mTargetPos;
    /* 1c */ UnkStruct_020391e8 mSpeedPerCall;
    /* 28 */ s16 mTimer;
    /* 2a */ s16 mNumber;
    /* 2c */ s16 mIsActive;
    /* 2e */ u8 pad_2e[0x2];
};

// a second copy of UnkStruct_020d4b9c's code, with its own constructor and destructor
class StackedNumberPopup {
public:
    StackedNumberPopup() {}
    ~StackedNumberPopup() {}
    void Draw();
    void Advance();
    void Start(s32 b, s32 c);
    void RemoveFromActiveList();
    void AddToActiveList();
    void SetupPool(s32 b);

    /* 00 */ StackedNumberPopup *mNext;
    /* 04 */ UnkStruct_020391e8 mPos;
    /* 10 */ UnkStruct_020391e8 mTargetPos;
    /* 1c */ UnkStruct_020391e8 mSpeedPerCall;
    /* 28 */ s16 mTimer;
    /* 2a */ s16 mNumber;
    /* 2c */ s16 mIsActive;
    /* 2e */ u8 pad_2e[0x2];
};

class UnkStruct_020d4a54;
typedef void (UnkStruct_020d4a54::*Unk020d4a54Fn)();

class UnkStruct_020d4a54 : public UnkStruct_020bb4d0 {
public:
    UnkStruct_020d4a54() {}
    virtual ~UnkStruct_020d4a54() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual BOOL func_v20(s32 a);
    virtual s32 func_v24();
    void NopHandler();
    void AdvanceSetLatestValueWhenDone();
    void AdvanceScrollThenEnterFinish();
    void EnterScrollThenFinish();
    void AdvanceScrollAndLatestValue();
    void EnterScroll();
    void AdvanceStartTimerThenEnterScroll();
    void EnterStartTimer();
    void LoadBg2();

    /* 2eac */ Unk020d4a54Fn mHandlerFunc;
    /* 2eb4 */ UnkStruct_020a4bb0 mUnk_2eb4[3];
    /* 31e4 */ UnkStruct_020a04a4 mUnk_31e4[6];
    /* 39dc */ UnkStruct_020d4b9c mNumberPopups[16];
    /* 3cdc */ s32 mScrollY;
    /* 3ce0 */ s32 mScrollYPerCall;
    /* 3ce4 */ u32 mUnk_3ce4;
    /* 3ce8 */ u8 pad_3ce8[0x4];
    /* 3cec */ s16 mTimer;
    /* 3cee */ u8 pad_3cee[0x2];
};

struct Unk020d5a10A {
    /* 00 */ s32 mRadius;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mIsActive;
    /* 09 */ u8 mState;
    /* 0a */ u8 pad_0a[0xa];
};

struct Unk020d5a10B {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityY;
    /* 0c */ u16 mTimer;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u8 mIsActive;
    /* 11 */ u8 mIsVisible;
    /* 12 */ u8 mStep;
    /* 13 */ u8 pad_13[0x1];
};

struct Unk020d5a10C {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mTimer;
    /* 12 */ u16 mMoveFrames;
    /* 14 */ u8 mIsActive;
    /* 15 */ u8 mIsVisible;
    /* 16 */ u8 mState;
    /* 17 */ u8 mMoveStep;
};

struct Unk020d5a10D {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityY;
    /* 0c */ u8 pad_0c[0x3];
    /* 0f */ u8 mCounter;
    /* 10 */ u8 mIsActive;
    /* 11 */ u8 mStep;
    /* 12 */ u8 mSecondsToGive;
    /* 13 */ u8 mIsVisible;
};

struct Unk020d5a10E {
    /* 000 */ u8 pad_000[0xc];
    /* 00c */ s32 mPosX[120];
    /* 1ec */ s32 mPosY[120];
    /* 3cc */ s32 mVelocityX[120];
    /* 54c */ s32 mVelocityY[120];
    /* 78c */ s32 mState;
    /* 790 */ u16 mAngleOrStep[120];
    /* 880 */ u16 mBlinkTimer[120];
    /* 970 */ u16 mKindAngles[4];
    /* 978 */ u16 mIsTargetKindShown;
    /* 97a */ u16 mTargetX;
    /* 97c */ u16 mTargetY;
    /* 97e */ u16 mResultTimer;
    /* 980 */ u16 mSecondsRemaining;
    /* 982 */ u16 mPatternIndex;
    /* 984 */ u16 mPrevPatternIndex;
    /* 986 */ u8 mIsCellTaken[13][9];
    /* 9fb */ u8 mColumnDirections[8];
    /* a03 */ u8 mRowDirections[6];
    /* a09 */ u8 mSecondFrames;
    /* a0a */ u8 mPieceState[120];
    /* a82 */ u8 mIsStarted[120];
    /* afa */ u8 mIsActive[120];
    /* b72 */ u8 mKind[120];
    /* bea */ u8 mIsVisible[120];
    /* c62 */ u8 mIsLayoutReady;
    /* c63 */ u8 mTargetNumberOrPlacedCount;
    /* c64 */ u8 mUnk_c64;
    /* c65 */ u8 mUnk_c65;
    /* c66 */ u8 mIsCorrect;
    /* c67 */ u8 mTargetKind;
    /* c68 */ u8 mIsCircleWindowEnabled;
    /* c69 */ u8 pad_c69[0x3];
};

class UnkStruct_020d5a10;
typedef void (UnkStruct_020d5a10::*Unk020d5a10Fn)(s32);
extern Unk020d5a10Fn gFindCurtainMoveStepAdvanceFuncs[];
extern Unk020d5a10Fn gFindCurtainStateAdvanceFuncs[];
extern Unk020d5a10Fn gFindWindowStateAdvanceFuncs[];
typedef void (UnkStruct_020d5a10::*Unk020d5a10FnB)();
extern Unk020d5a10FnB gFindStateAdvanceFuncs[];
extern Unk020d5a10Fn gFindPieceStateAdvanceFuncs[];

class UnkStruct_020d5a10 : public UnkStruct_020bb3b4 {
public:
    UnkStruct_020d5a10() {}
    virtual ~UnkStruct_020d5a10();
    virtual s32 func_v0();
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void RefreshCircleWindowEdges(s32 a);
    void DisableCircleWindow(s32 a);
    void GrowCircleWindow(s32 a);
    void EnableCircleWindow(s32 a);
    void AdvanceCircleWindow();
    void StartCircleWindow();
    void DrawCorrectPopup();
    void AdvanceCorrectPopup();
    void StartCorrectPopup(s32 a);
    void DrawCurtains();
    void AdvanceCurtainToCenterTimed(s32 a);
    void AdvanceCurtainToCenter(s32 a);
    void AdvanceCurtainBackToCenter(s32 a);
    void AdvanceCurtainToEdge(s32 a);
    void AdvanceCurtainMoveStep(s32 a);
    void StartCurtainSlide(s32 a);
    BOOL AdvanceCurtains();
    void StartCurtains();
    void DrawSecondsRemaining();
    void AdvanceSecondsRemaining();
    void DrawPieces();
    void DrawPenaltyPopups();
    void AdvancePenaltyPopups();
    void AddPenaltyPopup(s32 a);
    void DrawTargetKind();
    void AdvancePieceBlink(s32 a);
    void AdvanceMoveAndReflect(s32 a);
    void AdvanceMoveSideToSide(s32 a);
    void AdvanceMoveAtRandomAngle(s32 a);
    void AdvanceMoveHorizontal(s32 a);
    void AdvanceMoveVertical(s32 a);
    void AdvanceMoveAtKindAngle(s32 a);
    void AdvanceMoveAtFixedAngle(s32 a);
    void WrapPiecePosition(s32 a);
    void ClearPieceVelocity(s32 a);
    void EnterMovementByPattern(s32 a);
    void AdvancePieces();
    void StartResult(s32 a);
    void AdvancePieceTouch();
    void PlacePiecesInFixedLayout();
    void PlaceNextPiece();
    void RefreshTargetKindAndTiles();
    void RefreshPatternIndex();
    void ResetRoundState();
    void AdvanceResultState();
    void AdvanceSecondsPiecesTouchAndPopups();
    void PlacePiecesAndAdvanceCurtains();
    void StartCurtainsAndRefreshTarget();

    /* 2520 */ Unk020d5a10B mUnk_2520[16];
    /* 2660 */ Unk020d5a10C mUnk_2660[2];
    /* 2690 */ Unk020d5a10D mUnk_2690;
    /* 26a4 */ s32 mCircleCenterX;
    /* 26a8 */ s32 mCircleCenterY;
    union {
        /* 26ac */ Unk020d5a10A mUnk_26ac[1];
        /* 26ac */ Unk020d5a10E mUnk_26ac_e;
    };
};

UnkStruct_020d0eac *func_ov128_020d49b4(void);
void DrawNumberPopups(void);
void UpdateNumberPopups(void);
void ClearNumberPopups(void);
void AddNumberPopup(s32 popupX, s32 popupY, s32 number);
void SetupGlobalLights(void);
UnkStruct_020d4a54 *func_ov128_020d58fc(void);
void WriteCircleWindowNextLine(void);
void WriteCircleWindowFirstLine(void);
