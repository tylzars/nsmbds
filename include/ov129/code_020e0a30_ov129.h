#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_020030d8.h"

class Process;

class UnkStruct_020e0b50 {
public:
    UnkStruct_020e0b50();
    ~UnkStruct_020e0b50();
    void DrawSegmentsInRow();
    void DrawSegments();
    void AdvanceMoveThenShrink();
    void AdvanceReactionStartTimerThenShrink();
    void AdvanceHeadAngleAndBlink();
    void AdvanceReactionStartTimerThenReact();
    void AdvanceWaveAngle();
    void UpdateSpeedAndHandlerFunc();
    BOOL IsAnySegmentNearPoint(UnkStruct_020030d8 *a);
    BOOL IsTouchable();
    void StartShrinkOrHeadBlinkAfterMiss();
    void StartShrinkOrHeadBlink();
    void ResetAfterReaction();
    s32 ComputeSegmentDrawArg(s32 a);
    s32 GetSegmentImageIndex(s32 a);
    u8 ClampAnchorPosAndGetEdges();
    void UpdateSegmentAngles();
    void RefreshSegmentsFromTail();
    void RefreshSegmentsFromAnchor();
    void WrapRowAtEdges();
    void InitInThreeColumnGrid(s32 a);
    void AdvanceTargetAngleToRandomPoint();
    void InitRandomPositions(s32 a);
    void func_ov129_020e2cc8();
    void InitRowWithRandomTargetAngle(s32 a);
    void AdvanceHeadAngleToTargetAngle();
    void InitAtAlternatingSide(s32 a);
    void InitForMoveKind(s32 a, s32 b);

    /* 00 */ Unk020e0b50Fn mHandlerFunc;
    /* 08 */ Unk020e0b50Fn mMoveHandlerFunc;
    /* 10 */ Unk020e0b50Fn mResumeHandlerFunc;
    /* 18 */ UnkStruct_020030d8 mSegmentPos[5];
    /* 54 */ s32 mSpeed;
    /* 58 */ s32 mTargetSpeed;
    /* 5c */ s32 mStiffLevel;
    /* 60 */ s32 mSegmentLength[5];
    /* 74 */ s32 mShrinkFrames;
    /* 78 */ s32 mIndex;
    /* 7c */ s32 mPlayingSoundId;
    /* 80 */ s32 mSoundId;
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
    /* a8 */ u8 mIsStiff;
    /* a9 */ u8 mHeadImageIndex;
    /* aa */ u8 pad_aa[0x2];
};

class CounterAddToken : public UnkStruct_020bf8a4 {
public:
    CounterAddToken();
    ~CounterAddToken();
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartAtPosWithIndex(PlaneVector *a, s16 b);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ PlaneVector mTargetPos;
};

class CounterRemoveToken : public UnkStruct_020bf8a4 {
public:
    CounterRemoveToken();
    ~CounterRemoveToken();
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartAtPosWithIndex(PlaneVector *a, s16 b);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ PlaneVector mTargetPos;
};

class UnkStruct_020e0a30 : public UnkStruct_020b9698 {
public:
    UnkStruct_020e0a30() {}
    virtual ~UnkStruct_020e0a30();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);
    void func_ov129_020e358c();
    void func_ov129_020e3590();
    void NopHandler();
    void EnterNopHandler();
    void AdvanceRevealThenEnterByTouch();
    void EnterReveal();
    void AdvanceTouchOrCountdown();
    BOOL TryTargetChainTouchByPlayer(s32 a);
    void EnterTouch();
    void AdvanceStartTimerThenEnterTouch();
    void InitChainsAndTarget();
    void LoadMainAndSubBg3();

    /* c0 */ Unk020e0a30Fn mHandlerFunc;
    /* c8 */ s32 mStartTimer;
    /* cc */ s32 mTimer;
    /* d0 */ s32 mSecondsRemaining;
    /* d4 */ s32 mSecondTimer;
    /* d8 */ s32 mPlayerMissTimers[4];
    /* e8 */ UnkStruct_020e0b50 mChains[15];
    /* afc */ UnkStruct_020e0b50 *mTargetChain;
    /* b00 */ u8 mIsTargetTouched;
    /* b01 */ u8 pad_0b01[0x3];
    /* b04 */ CounterAddToken mCounterAddTokens[4];
    /* bc4 */ CounterRemoveToken mCounterRemoveTokens[8];
    /* d44 */ u8 pad_0d44[0x218];
    /* f5c */ UnkStruct_020bfab8 mEntriesAndCounters;
    /* 1058 */ u8 pad_1058[0x40];
};

Process *func_ov129_020e4064(void);
