#pragma once

#include "types.h"
#include "main/code_020030d8.h"

class Unk020bbb7cA {
public:
    Unk020bbb7cA() {}

    /* 00 */ PlaneVector mStartPos;
    /* 0c */ s16 mPlayerIndex;
    /* 0e */ s16 mAmount;
};

class UnkStruct_020bba38;

class UnkStruct_02119958 {
public:
    UnkStruct_02119958() {}
    virtual void StartFromRecord(Unk020bbb7cA *a) = 0;
    virtual void UpdateLiveItem() = 0;
    virtual void DrawLiveItem() = 0;
    void RemoveFromOwnerList();
    void AddToOwnerList(UnkStruct_020bba38 *a);

    /* 04 */ PlaneVector mPos;
    /* 10 */ s16 mTimer;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mIsActive;
    /* 18 */ UnkStruct_020bba38 *mOwner;
    /* 1c */ UnkStruct_02119958 *mNext;
};

class UnkStruct_020bbea0 : public UnkStruct_02119958 {
public:
    UnkStruct_020bbea0();
    ~UnkStruct_020bbea0();
    virtual void StartFromRecord(Unk020bbb7cA *a);
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartFromFields(PlaneVector *a, s16 b, s16 c);

    /* 20 */ PlaneVector mStartPos;
    /* 2c */ PlaneVector mUnk_2c;
    /* 38 */ s32 mSpeedPerCall;
    /* 3c */ s16 mPlayerIndex;
    /* 3e */ s16 mRemainingSigned;
};

class UnkStruct_020bba38 {
public:
    void AdvanceLiveListAndTimer();
    void StartToken(PlaneVector *a, s16 b, s16 c);
    void func_ov129_021091d8(PlaneVector *a, s16 b, s16 c);
    UnkStruct_020bba38();
    ~UnkStruct_020bba38();
    void StartFirstFreeSlotAtPos(PlaneVector *a, s16 b);
    void func_ov129_020bf8f0();
    void func_ov129_020bf920();
    void ClearSlots();
    void RemoveFromActiveList(UnkStruct_02119958 *a);
    void AddToActiveList(UnkStruct_02119958 *a);
    void StartFirstFreeSlot(Unk020bbb7cA *a);
    void InitSlots(void *a, s32 b, s32 c);
    void func_ov129_020e5910(PlaneVector *b, s16 c, s16 d);

    /* 00 */ s32 mSlotCount;
    /* 04 */ UnkStruct_02119958 *mSlots[64];
    /* 104 */ u8 pad_104[0x4];
    /* 108 */ UnkStruct_02119958 *mActiveList;
    /* 10c */ s32 mTimer;
};

class UnkStruct_020bc97c {
public:
    UnkStruct_020bc97c() {}
    virtual void InitForPlayerWithAmount(s32 a, s32 b);
    virtual void GiveUpWithTally(s32 a);
    virtual PlaneVector GetAmountPos();
    virtual PlaneVector GetTouchPos();
    virtual PlaneVector GetTallyPos();
    virtual PlaneVector GetMarkerPos();
    void StartTokensFromAmountToTally(s32 a);
    void StartTokensFromAmountToTallyOrSound(s32 a);
    void RemoveFromTally(s32 a);
    void AddToTally(s32 a);
    void RemoveFromAmount(s32 a);
    void AddToAmount(s32 a);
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

extern UnkStruct_020bc97c *gPlayerCounters[];

PlaneVector ComputeTallyPosOfPlayer(s32 playerIndex);
PlaneVector ComputeAmountPosOfPlayer(s32 playerIndex);
