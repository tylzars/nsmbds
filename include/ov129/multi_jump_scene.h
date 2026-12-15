#pragma once

#include "types.h"
#include "ov129/entries_and_counters.h"
#include "ov127/floater.h"
#include "ov129/player_counter_tally.h"
#include "ov129/unk_types.h"
#include "ov129/multi_character.h"
#include "ov129/pen_markers.h"
#include "ov129/live_pool.h"
#include "main/course_table.h"
#include "ov130/model_render_default_scale.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "code_02057ec0.h"

struct KindTableRecord;

class LiveItemStartRecord;

class MultiCharacter;

class Process;

class MultiLivesScene;

class PosAmountLiveItem : public LiveItem {
public:
    virtual void StartFromRecord(LiveItemStartRecord *request);
    virtual void UpdateLiveItem() = 0;
    virtual void DrawLiveItem() = 0;
    virtual void StartAtPosWithAmount(PlaneVector *startPos, s16 playerIndex, s16 amount) = 0;
};

class MultiJumpCounterAddToken : public PosAmountLiveItem {
public:
    MultiJumpCounterAddToken();
    ~MultiJumpCounterAddToken();
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartAtPosWithAmount(PlaneVector *startPos, s16 playerIndex, s16 amount);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ PlaneVector mTargetPos;
    /* 30 */ s16 mAmount;
    /* 32 */ u8 pad_32[0x2];
};

class MultiJumpContactAddToken : public PosAmountLiveItem {
public:
    MultiJumpContactAddToken();
    ~MultiJumpContactAddToken();
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartAtPosWithAmount(PlaneVector *startPos, s16 playerIndex, s16 amount);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ PlaneVector mTargetPos;
    /* 30 */ s16 mAmount;
    /* 32 */ u8 pad_32[0x2];
};

class MultiJumpContactRemoveToken : public PosAmountLiveItem {
public:
    MultiJumpContactRemoveToken();
    ~MultiJumpContactRemoveToken();
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartAtPosWithAmount(PlaneVector *startPos, s16 playerIndex, s16 amount);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ PlaneVector mTargetPos;
    /* 30 */ s16 mAmount;
    /* 32 */ u8 pad_32[0x2];
};

class MultiJumpFallOutRemoveToken : public PosIndexLiveItem {
public:
    MultiJumpFallOutRemoveToken();
    ~MultiJumpFallOutRemoveToken();
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartAtPosWithIndex(PlaneVector *startPos, s16 playerIndex);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ PlaneVector mUnk_24;
    /* 30 */ PlaneVector mVelocity;
    /* 3c */ s32 mSwayAmplitudeFactor;
    /* 40 */ s32 mSwayAmplitude;
    /* 44 */ s16 mSwayAngle;
    /* 46 */ u8 pad_46[0x2];
};

class MultiJumpScene;

typedef void (MultiJumpScene::*MultiJumpSceneFn)();

class MultiJumpScene : public MultiCameraScene {
public:
    MultiJumpScene() {}
    virtual ~MultiJumpScene() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 startCode);
    virtual BOOL TryAllowSceneFinish(s32 callerState);
    virtual BOOL TryContinueVBlankWrite();
    void LoadMainBg2();
    void NopHandler();
    void AdvanceUntilAllHiddenThenShowResult();
    void AdvanceFinishTimerThenStartResult();
    void StartFinishTimer();
    void AdvanceRun();
    void StartRun();
    void AdvanceCountdownThenStartRun();
    void StartCountdown();

    /* f04 */ MultiJumpSceneFn mHandlerFunc;
    /* f0c */ MultiCharacter mCharacters[4];
    /* 136c */ Floater mFloaters[6];
    /* 1b64 */ MultiJumpCounterAddToken mCounterAddTokens[16];
    /* 1ea4 */ MultiJumpContactAddToken mContactAddTokens[8];
    /* 2044 */ MultiJumpContactRemoveToken mContactRemoveTokens[8];
    /* 21e4 */ MultiJumpFallOutRemoveToken mFallOutRemoveTokens[8];
    /* 2424 */ u8 pad_2424[0x430];
    /* 2854 */ EntriesAndCounters mEntriesAndCounters;
    /* 2950 */ PenMarkers mPenMarkers;
    /* 2990 */ ModelRenderDefaultScale mUnk_2990;
    /* 2a20 */ s32 mScrollY;
    /* 2a24 */ s32 mScrollYPerCall;
    /* 2a28 */ u32 mEmitterHandle;
    /* 2a2c */ s16 mTimer;
    /* 2a2e */ s16 mSecondsRemaining;
    /* 2a30 */ s16 mSecondFrames;
    /* 2a32 */ u8 pad_2a32[0x2];
};

void SetBothGlobalLights(void);

Process *CreateMultiJumpScene(void);

void RemoveFromCounterAndStartToken(MultiCharacter *character);
void StartContactCounterTokens(MultiCharacter *addCharacter, MultiCharacter *removeCharacter);

extern s32 gMultiJumpSceneArchiveSlots[];
extern KindTableRecord gMultiJumpSceneRecord;
