#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov127/part_dropper.h"
#include "main/code_020030d8.h"
#include "ov130/code_02124a70_ov130.h"
#include "ov129/player_cycle.h"
#include "ov129/entries_and_counters.h"

class Process;

struct RingPiece {
    RingPiece();
    ~RingPiece();

    /* 00 */ u8 mIsActive;
    /* 01 */ u8 mIsReleased;
    /* 02 */ u8 mIsDragged;
    /* 03 */ u8 mIsTaken;
    /* 04 */ s32 mPlayerIndex;
    /* 08 */ PlaneVector mPos;
    /* 14 */ PlaneVector mVelocity;
    /* 20 */ PlaneVector mDragTouchPos;
    /* 2c */ u16 mAngle;
    /* 2e */ u8 pad_2e[0x2];
};

class MultiRingPieceScene;
typedef void (MultiRingPieceScene::*MultiRingPieceSceneFn)();

class MultiRingPieceScene : public MultiSingleCameraScene {
public:
    MultiRingPieceScene() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 restartArg);
    virtual ~MultiRingPieceScene() {}
    BOOL DoesAnotherRoundRemain();
    void NopHandler();
    void StartRankMessage();
    void AdvanceTimerThenNextRoundOrEnd();
    void StartResultTimerAndAdjustCounters();
    void AdvanceDraggingAndTakePieces();
    void StartNextPlayer();
    void AdvanceUntilCycleDone();
    void EnterUntilCycleDone();
    BOOL IsTouchPressedInNextPlayerBox();
    void ReplaceShownKind(s32 kind);
    void AdvanceFallingPieces();
    const MultiRingPieceSceneFn &GetEnterUntilCycleDoneFunc();
    const MultiRingPieceSceneFn &GetAdvanceUntilCycleDoneFunc();
    const MultiRingPieceSceneFn &GetStartNextPlayerFromAdvanceUntilCycleDone();
    const MultiRingPieceSceneFn &GetAdvanceDraggingAndTakePiecesFunc();
    const MultiRingPieceSceneFn &GetStartRankMessageFunc();
    const MultiRingPieceSceneFn &GetStartResultTimerAndAdjustCountersFunc();
    const MultiRingPieceSceneFn &GetNopHandlerFunc();
    const MultiRingPieceSceneFn &GetAdvanceTimerThenNextRoundOrEndFunc();
    const MultiRingPieceSceneFn &GetStartNextPlayerAfterNextPlayerTimer();
    const MultiRingPieceSceneFn &GetStartNextPlayerAfterNextPlayerBoxPressed();

    /* 097c */ RingPiece mPieces[21];
    /* 0d6c */ EntriesAndCounters mEntriesAndCounters;
    /* 0e68 */ FrameSequence mFirstPieceSequence;
    /* 0ea0 */ FrameSequence mSecondPieceSequence;
    /* 0ed8 */ PartDropper mPartDropper;
    /* 23c8 */ u8 pad_23c8[0x4];
    /* 23cc */ PlayerCycle mPlayerCycle;
    /* 23e0 */ PlaneVector mTouchPos;
    /* 23ec */ PlaneVector mPrevTouchPos;
    /* 23f8 */ s32 mDraggedPieceIndex;
    /* 23fc */ u8 mIsTakeCountOdd;
    /* 23fd */ u8 mAreAllPiecesGone;
    /* 23fe */ u8 mIsNextPlayerBoxOn;
    /* 23ff */ u8 mIsResultShown;
    /* 2400 */ u8 mIsCurrentPlayerStarted;
    /* 2401 */ u8 mIsRoundShown;
    /* 2402 */ u8 pad_2402[0x2];
    /* 2404 */ s32 mRoundIndex;
    /* 2408 */ s32 mCenterImageTimer;
    /* 240c */ s32 mShownKind;
    /* 2410 */ s32 mResultTimer;
    /* 2414 */ s32 mPiecesRemaining;
    /* 2418 */ s32 mCenterImageIndex;
    /* 241c */ s32 mPieceSequenceIndex;
    /* 2420 */ s32 mCurrentPlayer;
    /* 2424 */ s32 mPiecesTakenCount;
    /* 2428 */ s32 mNextPlayerTimer;
    /* 242c */ u16 mWaveAngle;
    /* 242e */ s16 mCycleCount;
    /* 2430 */ u8 mUnk_2430;
    /* 2431 */ u8 pad_2431[0x3];
    /* 2434 */ s32 mUnk_2434[4];
    /* 2444 */ u8 mUnk_2444[4];
    /* 2448 */ MultiRingPieceSceneFn mHandlerFunc;
};

extern const s32 gMultiFallVelocityChoicesX[];
extern const u16 gMultiDropImageFrameCounts[];
extern const s32 gMultiFallRowY[];
extern const s32 gMultiFallRowExtent[];
extern const s32 gMultiSeekRowY[];
extern const s32 gMultiSeekRowExtent[];
extern const s32 gMultiIntoBinRowY[];
extern const s32 gMultiRiseExitRowY[];
extern const s32 gPlayerColumnStartSpacingXByCount[];
extern FrameSequenceTable gMultiRingPieceSceneSequenceTable;
extern FrameSequenceTable gFirstPieceSequenceTable;
extern void *gNextPlayerBoxEntries[];
extern void *gTakenCountEntries[];
extern void *gCenterImageEntries[];
Process *CreateMultiDropBinScene(void);
Process *CreateMultiRingPieceScene(void);
