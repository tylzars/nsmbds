#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "main/code_020030d8.h"
#include "ov127/code_0209fd4c_ov127.h"
#include "ov127/character.h"

class Process;

class NumberPopup {
public:
    NumberPopup();
    ~NumberPopup();
    void DrawPopup();
    void UpdatePopup();
    void InitAtPosition(s32 popupX, s32 popupY, s32 number);
    void RemoveFromActiveList();
    void AddToActiveList();
    void SetupPool(s32 popupCount);

    /* 00 */ NumberPopup *mNext;
    /* 04 */ PlaneVector mPos;
    /* 10 */ PlaneVector mTargetPos;
    /* 1c */ PlaneVector mSpeedPerCall;
    /* 28 */ s16 mTimer;
    /* 2a */ s16 mNumber;
    /* 2c */ s16 mIsActive;
    /* 2e */ u8 pad_2e[0x2];
};

// same fields as NumberPopup, with its own constructor and destructor; Start takes a row and AddToActiveList moves each
// older popup's target up
class StackedNumberPopup {
public:
    StackedNumberPopup() {}
    ~StackedNumberPopup() {}
    void Draw();
    void Advance();
    void Start(s32 row, s32 number);
    void RemoveFromActiveList();
    void AddToActiveList();
    void SetupPool(s32 popupCount);

    /* 00 */ StackedNumberPopup *mNext;
    /* 04 */ PlaneVector mPos;
    /* 10 */ PlaneVector mTargetPos;
    /* 1c */ PlaneVector mSpeedPerCall;
    /* 28 */ s16 mTimer;
    /* 2a */ s16 mNumber;
    /* 2c */ s16 mIsActive;
    /* 2e */ u8 pad_2e[0x2];
};

class JumpScene;
typedef void (JumpScene::*JumpSceneFn)();

class JumpScene : public TwoCameraScene {
public:
    JumpScene() {}
    virtual ~JumpScene() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 startCode);
    virtual BOOL TryAllowSceneFinish(s32 callerState);
    virtual BOOL TryContinueVBlankWrite();
    void NopHandler();
    void AdvanceSetLatestValueWhenDone();
    void AdvanceScrollThenEnterFinish();
    void EnterScrollThenFinish();
    void AdvanceScrollAndLatestValue();
    void EnterScroll();
    void AdvanceStartTimerThenEnterScroll();
    void EnterStartTimer();
    void LoadBg2();

    /* 2eac */ JumpSceneFn mHandlerFunc;
    /* 2eb4 */ Character mCharacters[3];
    /* 31e4 */ Floater mFloaters[6];
    /* 39dc */ NumberPopup mNumberPopups[16];
    /* 3cdc */ s32 mScrollY;
    /* 3ce0 */ s32 mScrollYPerCall;
    /* 3ce4 */ u32 mEmitterHandle;
    /* 3ce8 */ u8 pad_3ce8[0x4];
    /* 3cec */ s16 mTimer;
    /* 3cee */ u8 pad_3cee[0x2];
};

struct FindCircleWindow {
    /* 00 */ s32 mRadius;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mIsActive;
    /* 09 */ u8 mState;
    /* 0a */ u8 pad_0a[0xa];
};

struct FindPenaltyPopup {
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

struct FindCurtain {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mPlayingSoundId;
    /* 10 */ u16 mTimer;
    /* 12 */ u16 mMoveFrames;
    /* 14 */ u8 mIsActive;
    /* 15 */ u8 mIsVisible;
    /* 16 */ u8 mState;
    /* 17 */ u8 mMoveStep;
};

struct FindCorrectPopup {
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

#define FIND_ROUND_SECONDS_REMAINING_START 10
#define FIND_ROUND_SECONDS_REMAINING_MAX 50

struct FindRound {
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
    /* c64 */ u8 mCorrectRoundCount;
    /* c65 */ u8 mUnk_c65;
    /* c66 */ u8 mIsCorrect;
    /* c67 */ u8 mTargetKind;
    /* c68 */ u8 mIsCircleWindowEnabled;
    /* c69 */ u8 pad_c69[0x3];
};

class FindScene;
typedef void (FindScene::*FindSceneIndexFn)(s32);
extern FindSceneIndexFn gFindCurtainMoveStepAdvanceFuncs[];
extern FindSceneIndexFn gFindCurtainStateAdvanceFuncs[];
extern FindSceneIndexFn gFindWindowStateAdvanceFuncs[];
typedef void (FindScene::*FindSceneVoidNoArgFn)();
extern FindSceneVoidNoArgFn gFindStateAdvanceFuncs[];
extern FindSceneIndexFn gFindPieceStateAdvanceFuncs[];

class FindScene : public ValueTableScene {
public:
    FindScene() {}
    virtual ~FindScene() {}
    virtual s32 TryInitOnCreate();
    virtual void ProcessDeleteResult(s32 deleteResult);
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 startCode);
    void RefreshCircleWindowEdges(s32 windowIndex);
    void DisableCircleWindow(s32 windowIndex);
    void GrowCircleWindow(s32 windowIndex);
    void EnableCircleWindow(s32 windowIndex);
    void AdvanceCircleWindow();
    void StartCircleWindow();
    void DrawCorrectPopup();
    void AdvanceCorrectPopup();
    void StartCorrectPopup(s32 pieceIndex);
    void DrawCurtains();
    void AdvanceCurtainToCenterTimed(s32 curtainIndex);
    void AdvanceCurtainToCenter(s32 curtainIndex);
    void AdvanceCurtainBackToCenter(s32 curtainIndex);
    void AdvanceCurtainToEdge(s32 curtainIndex);
    void AdvanceCurtainMoveStep(s32 curtainIndex);
    void StartCurtainSlide(s32 curtainIndex);
    BOOL AdvanceCurtains();
    void StartCurtains();
    void DrawSecondsRemaining();
    void AdvanceSecondsRemaining();
    void DrawPieces();
    void DrawPenaltyPopups();
    void AdvancePenaltyPopups();
    void AddPenaltyPopup(s32 pieceIndex);
    void DrawTargetKind();
    void AdvancePieceBlink(s32 pieceIndex);
    void AdvanceMoveAndReflect(s32 pieceIndex);
    void AdvanceMoveSideToSide(s32 pieceIndex);
    void AdvanceMoveAtRandomAngle(s32 pieceIndex);
    void AdvanceMoveHorizontal(s32 pieceIndex);
    void AdvanceMoveVertical(s32 pieceIndex);
    void AdvanceMoveAtKindAngle(s32 pieceIndex);
    void AdvanceMoveAtFixedAngle(s32 pieceIndex);
    void WrapPiecePosition(s32 pieceIndex);
    void ClearPieceVelocity(s32 pieceIndex);
    void EnterMovementByPattern(s32 pieceIndex);
    void AdvancePieces();
    void StartResult(s32 isCorrect);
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
    static FindSceneVoidNoArgFn StartCurtainsAndRefreshTargetFunc();
    static FindSceneIndexFn AdvanceMoveAtFixedAngleFunc();
    static FindSceneIndexFn AdvanceMoveHorizontalFunc();
    static FindSceneIndexFn AdvanceMoveAtRandomAngleFunc();
    static FindSceneIndexFn AdvanceMoveSideToSideFunc();
    static FindSceneIndexFn AdvanceMoveAndReflectFunc();
    static FindSceneIndexFn AdvanceCurtainToCenterTimedFunc();
    static FindSceneVoidNoArgFn PlacePiecesAndAdvanceCurtainsFunc();
    static FindSceneIndexFn AdvanceCurtainToCenterFunc();
    static FindSceneVoidNoArgFn AdvanceSecondsPiecesTouchAndPopupsFunc();
    static FindSceneIndexFn AdvanceCurtainToEdgeFunc();
    static FindSceneIndexFn GrowCircleWindowFunc();
    static FindSceneIndexFn ClearPieceVelocityFunc();
    static FindSceneIndexFn AdvanceMoveAtKindAngleFunc();
    static FindSceneIndexFn DisableCircleWindowFunc();
    static FindSceneIndexFn AdvancePieceBlinkFunc();
    static FindSceneIndexFn EnableCircleWindowFunc();
    static FindSceneIndexFn AdvanceMoveVerticalFunc();
    static FindSceneVoidNoArgFn AdvanceResultStateFunc();
    static FindSceneIndexFn AdvanceCurtainMoveStepFunc();
    static FindSceneIndexFn EnterMovementByPatternFunc();
    static FindSceneIndexFn AdvanceCurtainBackToCenterFunc();
    static FindSceneIndexFn StartCurtainSlideFunc();

    /* 2520 */ FindPenaltyPopup mPenaltyPopups[16];
    /* 2660 */ FindCurtain mCurtains[2];
    /* 2690 */ FindCorrectPopup mCorrectPopup;
    /* 26a4 */ s32 mCircleCenterX;
    /* 26a8 */ s32 mCircleCenterY;
    union {
        /* 26ac */ FindCircleWindow mCircleWindow[1];
        /* 26ac */ FindRound mRound;
    };
};

Process *CreateChainScene(void);
void DrawNumberPopups(void);
void UpdateNumberPopups(void);
void ClearNumberPopups(void);
void AddNumberPopup(s32 popupX, s32 popupY, s32 number);
void SetupGlobalLights(void);
Process *CreateJumpScene(void);
void WriteCircleWindowNextLine(void);
void WriteCircleWindowFirstLine(void);
