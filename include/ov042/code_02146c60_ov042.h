#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"

struct ProcessKindRecord;

class KillerCreator;
typedef BOOL (KillerCreator::*Unk02151c4cFn)();

class KillerCreator : public ReactiveObject {
public:
    KillerCreator() {}
    virtual ~KillerCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void RequestEndUnlessMatchesSlotObject();
    BOOL AdvanceCreateAtTailOffsets();
    BOOL AdvanceCreateAtHeadOffsets();
    BOOL AdvanceCreateWhilePlayerInRect();
    void CreateObjectAtHeightKind(SlotPlayer *a);
    BOOL IsPlayerInsideRect(SlotPlayer *a);
    BOOL TryFindPlayerInXRange();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02151c4cFn *a);

    /* 3f4 */ Unk02151c4cFn *mCurrentFuncEntry;
    /* 3f8 */ s32 mRangeMinX;
    /* 3fc */ s32 mRangeMaxX;
    /* 400 */ s32 mHomeY;
    /* 404 */ u16 mTimer;
    /* 406 */ u8 pad_406[2];
    /* 408 */ u8 mHeightKind;
    /* 409 */ u8 mRectId;
    /* 40a */ u8 mUnk_40a;
    /* 40b */ u8 mSpreadTiles;
    /* 40c */ s8 mSlotIndex;
    /* 40d */ s8 mCurrentFuncStep;
    /* 40e */ u8 pad_40e[2];
};

extern Unk02151c4cFn gAdvanceCreateAtHeadOffsetsFunc;
extern Unk02151c4cFn gAdvanceCreateWhilePlayerInRectFunc;
extern Unk02151c4cFn gAdvanceCreateAtTailOffsetsFunc;
extern const s32 gViewOffsetXByIndex[8];
extern const s32 gViewOffsetYByIndex[8];

BOOL LoadKillerNsbmdWrapper(void);
Process *CreateKillerCreator(void);

extern ProcessKindRecord gKillerCreatorRecord;
