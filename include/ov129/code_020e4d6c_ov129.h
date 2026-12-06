#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov130/code_02124a70_ov130.h"
#include "main/code_020030d8.h"
#include "ov127/code_0209fd4c_ov127.h"
#include "ov129/code_020bcfc4_ov129.h"

class UnkStruct_020e41d4;

extern Unk020b3870 *data_ov129_0211bcc0;

class UnkStruct_020e5954 : public UnkStruct_02119958 {
public:
    virtual void StartFromRecord(Unk020bbb7cA *a);
    virtual void UpdateLiveItem() = 0;
    virtual void DrawLiveItem() = 0;
    virtual void StartAtPosWithAmount(UnkStruct_020391e8 *a, s16 b, s16 c) = 0;
};

class UnkStruct_020e582c : public UnkStruct_020e5954 {
public:
    UnkStruct_020e582c();
    ~UnkStruct_020e582c();
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartAtPosWithAmount(UnkStruct_020391e8 *a, s16 b, s16 c);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mTargetPos;
    /* 30 */ s16 mAmount;
    /* 32 */ u8 pad_32[0x2];
};

class UnkStruct_020e5864 : public UnkStruct_020e5954 {
public:
    UnkStruct_020e5864();
    ~UnkStruct_020e5864();
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartAtPosWithAmount(UnkStruct_020391e8 *a, s16 b, s16 c);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mTargetPos;
    /* 30 */ s16 mAmount;
    /* 32 */ u8 pad_32[0x2];
};

class UnkStruct_020e589c : public UnkStruct_020e5954 {
public:
    UnkStruct_020e589c();
    ~UnkStruct_020e589c();
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartAtPosWithAmount(UnkStruct_020391e8 *a, s16 b, s16 c);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mTargetPos;
    /* 30 */ s16 mAmount;
    /* 32 */ u8 pad_32[0x2];
};

class UnkStruct_020e58d4 : public UnkStruct_020bf8a4 {
public:
    UnkStruct_020e58d4();
    ~UnkStruct_020e58d4();
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartAtPosWithIndex(UnkStruct_020391e8 *a, s16 b);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
    /* 30 */ UnkStruct_020391e8 mVelocity;
    /* 3c */ s32 mSwayAmplitudeFactor;
    /* 40 */ s32 mSwayAmplitude;
    /* 44 */ s16 mSwayAngle;
    /* 46 */ u8 pad_46[0x2];
};

class UnkStruct_020e561c;
typedef void (UnkStruct_020e561c::*Unk020e561cFn)();
extern Unk020e561cFn data_ov129_02119fe4;
extern Unk020e561cFn data_ov129_02119fec;
extern Unk020e561cFn data_ov129_02119ff4;
extern Unk020e561cFn data_ov129_02119ffc;
extern Unk020e561cFn data_ov129_0211a004;

class UnkStruct_020e561c : public UnkStruct_020b9ce0 {
public:
    UnkStruct_020e561c() {}
    virtual ~UnkStruct_020e561c();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);
    virtual s32 TryAllowSceneFinish(s32 a);
    virtual s32 TryContinueVBlankWrite();
    void LoadMainBg2();
    void NopHandler();
    void AdvanceUntilAllHiddenThenShowResult();
    void AdvanceFinishTimerThenStartResult();
    void StartFinishTimer();
    void AdvanceRun();
    void StartRun();
    void AdvanceCountdownThenStartRun();
    void StartCountdown();

    /* f04 */ Unk020e561cFn mHandlerFunc;
    /* f0c */ MultiCharacter mCharacters[4];
    /* 136c */ Floater mUnk_136c[6];
    /* 1b64 */ UnkStruct_020e582c mCounterAddTokens[16];
    /* 1ea4 */ UnkStruct_020e5864 mContactAddTokens[8];
    /* 2044 */ UnkStruct_020e589c mContactRemoveTokens[8];
    /* 21e4 */ UnkStruct_020e58d4 mFallOutRemoveTokens[8];
    /* 2424 */ u8 pad_2424[0x430];
    /* 2854 */ UnkStruct_020bfab8 mEntriesAndCounters;
    /* 2950 */ PenMarkers mUnk_2950;
    /* 2990 */ UnkStruct_021255fc mUnk_2990;
    /* 2a20 */ s32 mScrollY;
    /* 2a24 */ s32 mScrollYPerCall;
    /* 2a28 */ u32 mUnk_2a28;
    /* 2a2c */ s16 mTimer;
    /* 2a2e */ s16 mSecondsRemaining;
    /* 2a30 */ s16 mSecondFrames;
    /* 2a32 */ u8 pad_2a32[0x2];
};

UnkStruct_020e41d4 *func_ov129_020e5550(void);
void RemoveLifeAndStartMarkerOfCharacter(MultiCharacter *character);
