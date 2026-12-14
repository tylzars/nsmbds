#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/player_counter_tally.h"
#include "main/code_020030d8.h"

class ScoreTokenBase : public LiveItem {
public:
    virtual void StartFromRecord(LiveItemStartRecord *tokenRequestPtr);
    virtual void UpdateLiveItem() = 0;
    virtual void DrawLiveItem() = 0;
    virtual void StartAtPosWithAmount(PlaneVector *startPos, s16 playerIndex, s16 amount) = 0;
};

class ScoreToken : public ScoreTokenBase {
public:
    ScoreToken();
    ~ScoreToken();
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartAtPosWithAmount(PlaneVector *posPtr, s16 playerIndex, s16 amount);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ PlaneVector mTargetPos;
    /* 30 */ s16 mAmount;
    /* 32 */ u8 pad_32[0x2];
};

class TeamRoulette;
typedef void (TeamRoulette::*TeamRouletteFn)();

class TeamRoulette {
public:
    TeamRoulette() {}
    BOOL TryDrawTeamLineup();
    BOOL AdvanceHandlerFuncUntilFinished();
    void AdvanceHoldThenStartPlayers();
    void EnterHoldState();
    void AdvanceTickThenEnterHoldState();
    void EnterTickState();
    void AdvanceSlideAndTick();
    void EnterSlideState();
    BOOL TryFinishTicks();
    void StartWithTeamTableIndex(s32 teamTableIndex);

    /* 00 */ TeamRouletteFn mHandlerFunc;
    /* 08 */ PlaneVector mPos;
    /* 14 */ s32 mTickFramesRemaining;
    /* 18 */ s32 mTicksRemaining;
    /* 1c */ s32 mTeamTableIndex;
};

class MultiMissileScene;
typedef void (MultiMissileScene::*MultiMissileSceneFn)();

class MultiMissileScene : public MultiCameraScene {
public:
    void LoadBgAndObjGraphics();
    virtual ~MultiMissileScene() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 startCode);
    virtual BOOL TryAllowSceneFinish(s32 callerState);
    virtual BOOL TryContinueVBlankWrite();
    void NopHandler();
    void EnterResultState();
    void AdvanceEndTimerThenEnterResult();
    void EnterEndState();
    void AdvanceSecondsThenEnterEnd();
    void EnterMainState();
    void AdvanceCountdownThenEnterMain();
    void EnterCountdownState();
    void AdvanceRouletteThenEnterCountdown();
    void EnterRouletteOrCountdownState();

    /* f04 */ MultiMissileSceneFn mHandlerFunc;
    /* f0c */ s32 mTeamTableIndex;
    /* f10 */ s16 mSecondsRemaining;
    /* f12 */ s16 mSecondFramesRemaining;
    /* f14 */ s16 mCountdownRemaining;
    /* f16 */ s16 mIsBannerClearPending;
    /* f18 */ TeamRoulette mRoulette;
    /* f38 */ Thrower mPlayers[4];
    /* 19d8 */ Missile mMissiles[32];
    /* 23d8 */ Supply mSupplies[6];
    /* 27e0 */ TeamScore mTeamScores[2];
    /* 2818 */ ScoreToken mScoreTokens[8];
    /* 29b8 */ u8 pad_29b8[0x10c];
};

extern const s32 gTeamRowsThreePlayers[][4];
extern const s32 gTeamRowsFourPlayers[][4];
extern void *gTeamLineupEntryLists[];

void EnterRunToTargetStateForPlayers();
void AddTeamScore(s32 playerIndex, s32 amount);
