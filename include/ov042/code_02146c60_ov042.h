#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"

class UnkStruct_02151c4c;
typedef BOOL (UnkStruct_02151c4c::*Unk02151c4cFn)();

class UnkStruct_02151c4c : public UnkStruct_020986e0 {
public:
    UnkStruct_02151c4c() {}
    virtual ~UnkStruct_02151c4c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void RequestEndUnlessMatchesSlotObject();
    BOOL AdvanceCreateAtTailOffsets();
    BOOL AdvanceCreateAtHeadOffsets();
    BOOL AdvanceCreateWhilePlayerInRect();
    void CreateObjectAtHeightKind(UnkStruct_021284e8 *a);
    BOOL IsPlayerInsideRect(UnkStruct_021284e8 *a);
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
extern const s32 data_ov042_021517ec[8];
extern const s32 data_ov042_0215180c[8];

BOOL func_ov042_021474d0(void);
UnkStruct_0201325c *func_ov042_021474e8(void);
