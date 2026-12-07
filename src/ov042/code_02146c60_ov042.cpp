#include "ov042/code_02146c60_ov042.h"
#include "main/code_020119e8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_02010094.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200da60.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "ov042/code_02147af0_ov042.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *func_ov042_021474e8(void) {
    return new UnkStruct_02151c4c();
}

BOOL func_ov042_021474d0(void) {
    LoadKillerNsbmd();
    return 1;
}

BOOL UnkStruct_02151c4c::SetCurrentFunc(Unk02151c4cFn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->**mCurrentFuncEntry)();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->**mCurrentFuncEntry)();
    }
    return TRUE;
}

void UnkStruct_02151c4c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gAdvanceCreateWhilePlayerInRectFunc);
    }
    (this->**mCurrentFuncEntry)();
}

BOOL UnkStruct_02151c4c::TryFindPlayerInXRange() {
    if (GetSlotCount() == 1) {
        SlotPlayer *currentPlayer = GetCurrentSlotObject();
        s32 currentHorizontal = currentPlayer->mPos.x;
        if (mRangeMinX <= currentHorizontal && mRangeMaxX >= currentHorizontal) {
            return 1;
        }
        return 0;
    }
    SlotPlayer *secondPlayer = GetObjectBySlot(1);
    SlotPlayer *firstPlayer = GetObjectBySlot(0);
    s32 firstHorizontal = firstPlayer->mPos.x;
    if (mRangeMinX <= firstHorizontal && mRangeMaxX >= firstHorizontal) {
        mSlotIndex = firstPlayer->mOwnerSlot;
        return 1;
    }
    s32 secondHorizontal = secondPlayer->mPos.x;
    if (mRangeMinX <= secondHorizontal && mRangeMaxX >= secondHorizontal) {
        mSlotIndex = secondPlayer->mOwnerSlot;
        return 1;
    }
    return 0;
}

BOOL UnkStruct_02151c4c::IsPlayerInsideRect(SlotPlayer *player) {
    s32 rectValues[4];
    FindZoneRectById(mRectId, rectValues);
    s32 rectLeft = rectValues[0];
    s32 rectRight = rectLeft + rectValues[2];
    s32 rectTop = rectValues[1];
    s32 rectBottom = rectTop - rectValues[3];
    UnkStruct_02039208 *playerPosPtr = &player->mPos;
    if (rectLeft <= playerPosPtr->x && playerPosPtr->x <= rectRight && rectTop >= playerPosPtr->y &&
        playerPosPtr->y >= rectBottom) {
        return 1;
    }
    return 0;
}

void UnkStruct_02151c4c::CreateObjectAtHeightKind(SlotPlayer *player) {
    UnkStruct_02039208 createPos;
    createPos.x = 0;
    createPos.y = 0;
    createPos.z = 0x80000;
    s8 slotIndex = player->mOwnerSlot;
    createPos.x = data_ov000_020cae1c[slotIndex] + data_ov000_020cada4[slotIndex] + 0x8000;
    if (mHeightKind == 0) {
        createPos.y = ((((func_ov000_0209a0e8() >> 18) & 0x7f) + 32) << 12) - data_ov000_020cad94[slotIndex];
    } else if (mHeightKind == 1) {
        createPos.y = player->mPos.y + player->mCenterOffset.y;
    } else {
        u8 spreadTiles = mSpreadTiles;
        createPos.y = mHomeY + (((spreadTiles * (AdvanceRandomAndSetCaller() & 0x7fff)) >> 15) << 12) - 0x8000;
    }
    func_ov000_020a0b64(27, 3, &createPos, 0, 0, 0);
}

BOOL UnkStruct_02151c4c::AdvanceCreateWhilePlayerInRect() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mTimer = 31;
    } else if (step != -1) {
        SlotPlayer *player = GetCurrentSlotObject();
        if (IsPlayerInsideRect(player) != 0) {
            if (mTimer != 0) {
                mTimer = mTimer - 1;
            }
            if (mTimer == 30) {
                s8 slotIndex = player->mOwnerSlot;
                UnkStruct_02039208 soundPos;
                soundPos.x = data_ov000_020cae1c[slotIndex] + data_ov000_020cada4[slotIndex] + 0x40000;
                soundPos.y = player->mPos.y;
                soundPos.z = 0;
                StartSoundId(104, &soundPos);
            }
            if (mTimer == 0) {
                mTimer = ((func_ov000_0209a0e8() >> 16) & 0x3f) + 240;
                CreateObjectAtHeightKind(player);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02151c4c::AdvanceCreateAtHeadOffsets() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mTimer = 8;
    } else if (step != -1) {
        if (TryFindPlayerInXRange() != 0) {
            if (mTimer != 0) {
                mTimer = mTimer - 1;
            } else {
                mTimer = 160;
                UnkStruct_02039208 createPos;
                createPos.x = 0;
                createPos.y = 0;
                createPos.z = 0;
                for (u8 i = 0; i < 4; i++) {
                    createPos.x = data_ov042_021517ec[i] + data_ov000_020cae1c[mSlotIndex];
                    createPos.y = -(data_ov000_020cad94[mSlotIndex] + data_ov042_0215180c[i]);
                    createPos.z = 0x80000;
                    func_ov000_020a0b64(27, i + 2, &createPos, 0, 0, 0);
                    StartSoundId(104, &createPos);
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02151c4c::AdvanceCreateAtTailOffsets() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mTimer = 8;
    } else if (step != -1) {
        if (TryFindPlayerInXRange() != 0) {
            if (mTimer != 0) {
                mTimer = mTimer - 1;
            } else {
                mTimer = 160;
                UnkStruct_02039208 createPos;
                createPos.x = 0;
                createPos.y = 0;
                createPos.z = 0;
                for (u8 i = 4; i < 8; i++) {
                    createPos.x = data_ov042_021517ec[i] + data_ov000_020cae1c[mSlotIndex];
                    createPos.y = -(data_ov000_020cad94[mSlotIndex] + data_ov042_0215180c[i]);
                    createPos.z = 0x80000;
                    func_ov000_020a0b64(27, i + 2, &createPos, 0, 0, 0);
                    StartSoundId(104, &createPos);
                }
            }
        }
    }
    return 1;
}

s32 UnkStruct_02151c4c::TryInitOnCreate() {
    mHomeY = mPos.y;
    u32 param = mUnk_08;
    mHeightKind = param & 0xf;
    mSpreadTiles = (param >> 4) & 0xf;
    if (mSpreadTiles == 0) {
        mSpreadTiles = 1;
    }
    mRectId = param >> 8;
    mUnk_40a = (param >> 16) & 0xf;
    mVisible = 0;
    mPendingReactions = 1;
    SetCurrentFunc(&gAdvanceCreateWhilePlayerInRectFunc);
    return 1;
}

void UnkStruct_02151c4c::RequestEndUnlessMatchesSlotObject() {
    if (GetSlotCount() == 1) {
        u8 inputSlotValue = GetObjectBySlot(data_020887f0)->mContainingRectId;
        if (inputSlotValue != mContainingRectId) {
            RequestEndAndAdjustEntry(1);
        }
        return;
    }
    u8 firstSlotValue = GetObjectBySlot(0)->mContainingRectId;
    u8 secondSlotValue = GetObjectBySlot(1)->mContainingRectId;
    if (firstSlotValue == mContainingRectId) {
        return;
    }
    if (secondSlotValue == mContainingRectId) {
        return;
    }
    RequestEndAndAdjustEntry(1);
}

s32 UnkStruct_02151c4c::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    RequestEndUnlessMatchesSlotObject();
    return 1;
}

Unk0204c9a4W data_ov042_02151c38 = {{func_ov042_021474e8, 0x3a, 0x48}, func_ov042_021474d0};
static inline Unk02151c4cFn data_ov042_02151c28_inline() {
    return &UnkStruct_02151c4c::AdvanceCreateWhilePlayerInRect;
}
static inline Unk02151c4cFn data_ov042_02151c20_inline() {
    return &UnkStruct_02151c4c::AdvanceCreateAtHeadOffsets;
}
static inline Unk02151c4cFn data_ov042_02151c30_inline() {
    return &UnkStruct_02151c4c::AdvanceCreateAtTailOffsets;
}
const s32 data_ov042_021517ec[8] = {-65536, 1048576, 262144, 786432, 1048576, -65536, -65536, 1048576};
Unk02151c4cFn gAdvanceCreateWhilePlayerInRectFunc = data_ov042_02151c28_inline();
Unk02151c4cFn gAdvanceCreateAtHeadOffsetsFunc = data_ov042_02151c20_inline();
Unk02151c4cFn gAdvanceCreateAtTailOffsetsFunc = data_ov042_02151c30_inline();
const s32 data_ov042_0215180c[8] = {131072, 524288, -65536, 884736, 327680, -65536, 622592, 622592};
