#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_02107dfc_ov129.h"
#include "ov129/code_0210926c_ov129.h"
#include "ov129/code_0210a7b8_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_02003bf8.h"
#include "main/code_0200da60.h"
#include "main/code_0202509c.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_02067258.h"
#include "ov130/code_02124a70_ov130.h"

class MultiDraggedActor {
public:
    MultiDraggedActor();
    ~MultiDraggedActor();
    void AdvanceMoveToTouch();
    u8 IsDragging();
    void Draw();
    void StartHurt();
    void OffsetPos(const UnkStruct_020391e8 &a);
    BOOL TrySeparateFrom(MultiDraggedActor *a);
    void AdvanceState();
    void StartPushedAwayFrom(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b);
    void RefreshTouchAndAdvanceState();
    void RefreshTouchPos();
    void AdvanceBlinkAndState();
    void Reset(s32 a, UnkStruct_020391e8 *b);

    /* 00 */ s32 mTouchIndex;
    /* 04 */ UnkStruct_020391e8 mPos;
    /* 10 */ UnkStruct_020391e8 mPrevPos;
    /* 1c */ UnkStruct_020391e8 mHomePos;
    /* 28 */ UnkStruct_020391e8 mPrevTouchPos;
    /* 34 */ UnkStruct_020391e8 mTouchPos;
    /* 40 */ UnkStruct_020391e8 mTouchOffset;
    /* 4c */ u8 mIsDragging;
    /* 4d */ u8 mIsPushedThisCall;
    /* 4e */ u8 mIsMoveSoundPending;
    /* 4f */ u8 pad_4f[0x1];
    /* 50 */ s32 mImageShownFrames;
    /* 54 */ s32 mImageIndex;
    /* 58 */ s32 mState;
    /* 5c */ s32 mLivesRemaining;
    /* 60 */ UnkStruct_020391e8 mVelocity;
    /* 6c */ s32 mBlinkRemaining;
};

class MultiEdgeShot {
public:
    MultiEdgeShot();
    ~MultiEdgeShot();
    BOOL IsWithinRadius(UnkStruct_020391e8 *a);
    void Draw();
    void Advance();
    void Start(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b);
    void Clear();

    /* 00 */ UnkStruct_020391e8 mPos;
    /* 0c */ UnkStruct_020391e8 mVelocity;
    /* 18 */ u8 mIsActive;
    /* 19 */ u8 pad_19[0x3];
};

class MultiFaller {
public:
    MultiFaller();
    ~MultiFaller();
    BOOL IsWithinRadius(UnkStruct_020391e8 *a);
    void Draw();
    void Advance();
    void Start(UnkStruct_020391e8 *a, s32 b, UnkStruct_020391e8 *c);
    void Clear();

    /* 00 */ UnkStruct_020391e8 mPos;
    /* 0c */ s32 mTargetPosX;
    /* 10 */ UnkStruct_020391e8 mVelocity;
    /* 1c */ s32 mScaleDivisor;
    /* 20 */ u16 mAngleStep;
    /* 22 */ u16 mAngle;
    /* 24 */ u8 mIsActive;
    /* 25 */ u8 pad_25[0x3];
};

class UnkStruct_0210d5cc;
typedef void (UnkStruct_0210d5cc::*Unk0210d5ccFn)();

class UnkStruct_0210d5cc : public UnkStruct_020b9698 {
public:
    virtual ~UnkStruct_0210d5cc();
    virtual s32 func_v0();
    void AdvanceTrailState();
    void AdvanceDropperSequence();
    void AdvanceDropper();
    void AdvanceActorState();
    void StartRankMessage();
    void AdvanceEndTimer();
    void StartEndTimer();
    void AdvanceRound();
    void EnterRound();
    void AdvanceCountdown();
    void StartCountdown();
    void DrawCountdown();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);

    /* c0 */ UnkStruct_020bfab8 mEntriesAndCounters;
    /* 1bc */ MultiDraggedActor mActors[4];
    /* 37c */ MultiEdgeShot mEdgeShots[64];
    /* a7c */ MultiFaller mFallers[64];
    /* 147c */ s32 mCountdownRemaining;
    /* 1480 */ s32 mPlayingFallerSoundId;
    /* 1484 */ s32 mRoundFrames;
    /* 1488 */ s32 mShotProgressPerCall;
    /* 148c */ s32 mShotProgress;
    /* 1490 */ s32 mEndTimer;
    /* 1494 */ s32 mAtTargetFrames;
    /* 1498 */ s32 mNextFallerIndex;
    /* 149c */ UnkStruct_02125ae8 mDropperEntry;
    /* 14d4 */ UnkStruct_02125ae8 mTrailEntry;
    /* 150c */ s32 mDropperSequenceIndex;
    /* 1510 */ s32 mTrailState;
    /* 1514 */ s32 mDropperPosX;
    /* 1518 */ s32 mDropperTargetPosX;
    /* 151c */ s32 mDropperVelocityX;
    /* 1520 */ s32 mPlayingDropperSoundId;
    /* 1524 */ u8 pad_1524[0x1];
    /* 1525 */ u8 mIsOwnEntryShown;
    /* 1526 */ u8 pad_1526[0x6];
    /* 152c */ Unk0210d5ccFn mHandlerFunc;
};

extern Unk02125a7c data_ov127_020b5494[];
extern Unk02125a7c data_ov127_020b4ca0[];
extern const s32 gTeamRowTwoPlayers[];
extern Unk0210d5ccFn gStartRankMessageFunc;
extern Unk0210d5ccFn gAdvanceEndTimerFunc;
extern Unk0210d5ccFn gAdvanceActorStateFunc;
extern Unk0210d5ccFn gStartCountdownFunc;
extern Unk0210d5ccFn gStartEndTimerFunc;
extern Unk0210d5ccFn gAdvanceRoundFunc;
extern Unk0210d5ccFn gEnterRoundFunc;
extern Unk0210d5ccFn gAdvanceCountdownFunc;
extern void *data_ov127_020b4c68[];
extern void *data_ov127_020b4b24[];
extern void *data_ov129_0212149c[];
extern void *data_ov129_0211d69c[];

UnkStruct_021087ac *func_ov129_0210d474();
