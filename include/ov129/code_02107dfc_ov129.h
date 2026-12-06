#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_0210378c_ov129.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_02100d04_ov129.h"
#include "main/code_0200da60.h"
#include "autoload_2/code_02043380.h"

class UnkStruct_0210921c : public UnkStruct_02119958 {
public:
    virtual void func_v0(Unk020bbb7cA *a);
    virtual void func_v1() = 0;
    virtual void func_v2() = 0;
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b, s16 c) = 0;
};

class ScoreToken : public UnkStruct_0210921c {
public:
    ScoreToken();
    ~ScoreToken();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b, s16 c);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mTargetPos;
    /* 30 */ s16 mAmount;
    /* 32 */ u8 pad_32[0x2];
};

class TeamRoulette;
typedef void (TeamRoulette::*Unk021089d0Fn)();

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
    void StartWithTeamTableIndex(s32 a);

    /* 00 */ Unk021089d0Fn mHandlerFunc;
    /* 08 */ UnkStruct_020391e8 mPos;
    /* 14 */ s32 mTickFramesRemaining;
    /* 18 */ s32 mTicksRemaining;
    /* 1c */ s32 mTeamTableIndex;
};

class UnkStruct_021087ac;
typedef void (UnkStruct_021087ac::*Unk021087acFn)();

class UnkStruct_021087ac : public UnkStruct_020b9ce0 {
public:
    void LoadBgAndObjGraphics();
    virtual ~UnkStruct_021087ac();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual s32 func_v20(s32 a);
    virtual s32 func_v24();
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

    /* f04 */ Unk021087acFn mHandlerFunc;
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

extern Unk021089d0Fn gAdvanceSlideAndTickFunc;
extern Unk021089d0Fn gAdvanceHoldThenStartPlayersFunc;
extern Unk021089d0Fn gAdvanceTickThenEnterHoldStateFunc;
extern Unk021089d0Fn gAdvanceSlideAndTickInDrawFunc;
extern const s32 gTeamRowsThreePlayers[][4];
extern const s32 gTeamRowsFourPlayers[][4];
extern void *data_ov129_0211d344[];

void EnterRunToTargetStateForPlayers();
void AddTeamScore(s32 playerIndex, s32 amount);
