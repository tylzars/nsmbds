#pragma once

#include "types.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov127/mic_sampling.h"
#include "main/file_slot.h"
#include "ov127/unk_types.h"
#include "ov127/scene.h"
#include "ov127/dealer.h"
#include "main/byte_exchange.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "code_0204430c.h"
#include "main/slot_players.h"
#include "main/second_startup_screen.h"
#include "code_0204baf0.h"
#include "ov130/model_render_default_scale.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "code_02057ec0.h"
#include "ov130/mgvs_sound_ids.h"
#include "ov127/data_ov127.h"
#include "code_02067510.h"

class LiveItemStartRecord {
public:
    LiveItemStartRecord() {}

    /* 00 */ PlaneVector mStartPos;
    /* 0c */ s16 mPlayerIndex;
    /* 0e */ s16 mAmount;
};

class LivePool;

class LiveItem {
public:
    LiveItem() {}
    virtual void StartFromRecord(LiveItemStartRecord *record) = 0;
    virtual void UpdateLiveItem() = 0;
    virtual void DrawLiveItem() = 0;
    void RemoveFromOwnerList();
    void AddToOwnerList(LivePool *owner);

    /* 04 */ PlaneVector mPos;
    /* 10 */ s16 mTimer;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mIsActive;
    /* 18 */ LivePool *mOwner;
    /* 1c */ LiveItem *mNext;
};

class LiveToken : public LiveItem {
public:
    LiveToken();
    ~LiveToken();
    virtual void StartFromRecord(LiveItemStartRecord *record);
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartFromFields(PlaneVector *startPos, s16 playerIndex, s16 remainingSigned);

    /* 20 */ PlaneVector mStartPos;
    /* 2c */ PlaneVector mUnk_2c;
    /* 38 */ s32 mSpeedPerCall;
    /* 3c */ s16 mPlayerIndex;
    /* 3e */ s16 mRemainingSigned;
};

class LivePool {
public:
    void AdvanceLiveListAndTimer();
    void StartToken(PlaneVector *pos, s16 playerIndex, s16 remainingSigned);
    void StartFirstFreeSlotAtPosWithAmount2(PlaneVector *posPtr, s16 playerIndex, s16 amount);
    LivePool();
    ~LivePool();
    void StartFirstFreeSlotAtPos(PlaneVector *position, s16 playerIndex);
    void DrawLiveItems();
    void UpdateLiveItems();
    void ClearSlots();
    void RemoveFromActiveList(LiveItem *object);
    void AddToActiveList(LiveItem *object);
    void StartFirstFreeSlot(LiveItemStartRecord *startRecord);
    void InitSlots(void *storage, s32 stride, s32 count);
    void StartFirstFreeSlotAtPosWithAmount(PlaneVector *startPos, s16 playerIndex, s16 amount);

    /* 00 */ s32 mSlotCount;
    /* 04 */ LiveItem *mSlots[64];
    /* 104 */ u8 pad_104[0x4];
    /* 108 */ LiveItem *mActiveList;
    /* 10c */ s32 mTimer;
};

class PlayerCounter {
public:
    PlayerCounter() {}
    virtual void InitForPlayerWithAmount(s32 amount, s32 playerIndex);
    virtual void GiveUpWithTally(s32 targetTally);
    virtual PlaneVector GetAmountPos();
    virtual PlaneVector GetTouchPos();
    virtual PlaneVector GetTallyPos();
    virtual PlaneVector GetMarkerPos();
    void StartTokensFromAmountToTally(s32 amountToMove);
    void StartTokensFromAmountToTallyOrSound(s32 amountToMove);
    void RemoveFromTally(s32 step);
    void AddToTally(s32 step);
    void RemoveFromAmount(s32 step);
    void AddToAmount(s32 step);
    s32 GetTally();
    s32 GetAmount();
    void DrawMarkerAmountAndTally();
    void AdvanceTouchInput();
    void ResetCounterState();

    /* 04 */ PlaneVector mTouchPos;
    /* 10 */ PlaneVector mTallyPos;
    /* 1c */ PlaneVector mAmountPos;
    /* 28 */ PlaneVector mMarkerPos;
    /* 34 */ s32 mOffsetY;
    /* 38 */ s32 mIsTouchEnabled;
    /* 3c */ s32 mIsConfirmed;
    /* 40 */ s32 mHasGivenUp;
    /* 44 */ s32 mCanGiveUp;
    /* 48 */ s32 mIsMarkerHidden;
    /* 4c */ s32 mIsAmountHidden;
    /* 50 */ s32 mIsTallyShown;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 mAmount;
    /* 5c */ s32 mTally;
    /* 60 */ s32 mRaiseCount;
    /* 64 */ s32 mRaiseLimit;
    /* 68 */ s32 mLayer;
    /* 6c */ s32 mGiveUpTimer;
    /* 70 */ u8 mPlayerIndex;
};

extern PlayerCounter *gPlayerCounters[];

PlaneVector ComputeTallyPosOfPlayer(s32 playerIndex);

PlaneVector ComputeAmountPosOfPlayer(s32 playerIndex);

class LivePool;

extern LivePool *gLivePool;
extern s32 gTallyTotal;
extern s32 gIsWinnerByPlayer[];
extern s32 gHighestTally;
extern s32 gConfirmedCount;
