#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov127/code_0209f188_ov127.h"
#include "main/code_020030d8.h"
#include "ov130/code_02124a70_ov130.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "ov129/code_020bfab8_ov129.h"

struct RingPiece {
    RingPiece();
    ~RingPiece();

    /* 00 */ u8 mIsActive;
    /* 01 */ u8 mIsReleased;
    /* 02 */ u8 mIsDragged;
    /* 03 */ u8 mIsTaken;
    /* 04 */ s32 mUnk_04;
    /* 08 */ UnkStruct_020391e8 mPos;
    /* 14 */ UnkStruct_020391e8 mVelocity;
    /* 20 */ UnkStruct_020391e8 mUnk_20;
    /* 2c */ u16 mAngle;
    /* 2e */ u8 pad_2e[0x2];
};

class UnkStruct_020def04;
typedef void (UnkStruct_020def04::*Unk020def04Fn)();

class UnkStruct_020def04 : public UnkStruct_020b979c {
public:
    UnkStruct_020def04() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);
    virtual ~UnkStruct_020def04();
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
    void ReplaceShownKind(s32 a);
    void AdvanceFallingPieces();

    /* 097c */ RingPiece mPieces[21];
    /* 0d6c */ UnkStruct_020bfab8 mUnk_0d6c;
    /* 0e68 */ FrameSequence mUnk_0e68;
    /* 0ea0 */ FrameSequence mUnk_0ea0;
    /* 0ed8 */ PartDropper mUnk_0ed8;
    /* 23c8 */ u8 pad_23c8[0x4];
    /* 23cc */ PlayerCycle mPlayerCycle;
    /* 23e0 */ UnkStruct_020391e8 mUnk_23e0;
    /* 23ec */ UnkStruct_020391e8 mUnk_23ec;
    /* 23f8 */ s32 mDraggedPieceIndex;
    /* 23fc */ u8 mUnk_23fc;
    /* 23fd */ u8 mAreAllPiecesGone;
    /* 23fe */ u8 mUnk_23fe;
    /* 23ff */ u8 mUnk_23ff;
    /* 2400 */ u8 mUnk_2400;
    /* 2401 */ u8 mIsRoundShown;
    /* 2402 */ u8 pad_2402[0x2];
    /* 2404 */ s32 mRoundIndex;
    /* 2408 */ s32 mCenterImageTimer;
    /* 240c */ s32 mShownKind;
    /* 2410 */ s32 mResultTimer;
    /* 2414 */ s32 mPiecesRemaining;
    /* 2418 */ s32 mCenterImageIndex;
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ s32 mCurrentPlayer;
    /* 2424 */ s32 mPiecesTakenCount;
    /* 2428 */ s32 mNextPlayerTimer;
    /* 242c */ u16 mWaveAngle;
    /* 242e */ s16 mUnk_242e;
    /* 2430 */ u8 mUnk_2430;
    /* 2431 */ u8 pad_2431[0x3];
    /* 2434 */ s32 mUnk_2434[4];
    /* 2444 */ u8 mUnk_2444[4];
    /* 2448 */ Unk020def04Fn mHandlerFunc;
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
extern Unk02125a7c data_ov129_02120d08;
extern Unk02125a7c data_ov129_02120d10;
extern void *data_ov129_02120df0[];
extern void *data_ov129_02120d60[];
extern void *data_ov129_02120ccc[];
UnkStruct_020dbc74 *func_ov129_020deec4(void);
UnkStruct_020def04 *func_ov129_020e093c(void);
