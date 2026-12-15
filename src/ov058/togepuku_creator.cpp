#include "ov058/togepuku_creator.h"
#include "ov058/unk_types.h"
#include "ov000/reactive_object.h"
#include "autoload_2/process_create_delete.h"
#include "main/code_0201ff20.h"
#include "ov011/slot_player_state.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "main/file_slot.h"
#include "main/code_02013c00.h"
#include "main/code_020030d8.h"
#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "ov011/unk_types.h"
#include "types.h"
#include "ov011/data_ov011.h"
#include "ov058/togepuku.h"

Process *CreateTogepukuCreator(void) {
    return new TogepukuCreator;
}

BOOL LoadTogepukuFilesWrapper(void) {
    LoadTogepukuFiles();
    return TRUE;
}

BOOL TogepukuCreator::SetCurrentFunc(TogepukuCreatorFn newFunc) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)();
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)();
    }
    return TRUE;
}

void TogepukuCreator::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

s32 TogepukuCreator::CreateChildAtViewEdge(SlotPlayer *slotObject) {
    Vector createPos;
    s8 slotIndex = slotObject->mOwnerSlot;
    Vector *slotViewVelocity = &gSlotViewVelocity[slotIndex];
    u8 signBit = (slotViewVelocity->x & 0x80000000) >> 31;
    s32 viewWidth = gViewWidth[slotIndex];
    s32 viewCenter = gViewLeft[slotIndex] + (viewWidth >> 1);
    createPos.x = viewCenter;
    createPos.x = viewCenter + gSignByDirection[signBit] * ((viewWidth >> 1) + 0x20000);
    createPos.y = mPos.y;
    createPos.z = 0x80000;
    ReactiveObject *createdObject = CreateObjectByKind(0x102, 0x10, &createPos);
    if (createdObject != NULL) {
        ((Togepuku *) createdObject)->mCreatorId = mId;
        return createdObject->mId;
    }
    return 0;
}

BOOL TogepukuCreator::AdvanceCreateWhileInRect() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mFirstTimer = 0;
        mChildId = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        SlotPlayer *slotObject = GetCurrentSlotObject();
        if (slotObject == NULL) {
            RequestEndAndAdjustEntry(0);
            return TRUE;
        }
        if (mContainingRectId != slotObject->mContainingRectId) {
            RequestEndAndAdjustEntry(0);
            return TRUE;
        }
        if (IsObjectInRect(slotObject, mRectId) != 0) {
            if (mChildId == 0) {
                if (mCreateTimer != 0) {
                    mCreateTimer = mCreateTimer - 1;
                } else if (mFirstTimer == 0) {
                    mChildId = CreateChildAtViewEdge(slotObject);
                }
            } else if (FindObjectById(mChildId) == NULL) {
                mChildId = 0;
                mCreateTimer = 0x80;
            }
        } else if (mChildId != 0) {
            ReactiveObject *childObject = FindObjectById<ReactiveObject>(mChildId);
            if (childObject != NULL) {
                childObject->mUnk_2ca = 1;
            } else {
                mChildId = 0;
                mCreateTimer = 0x80;
            }
        }
    }
    return TRUE;
}

s32 TogepukuCreator::TryInitOnCreate() {
    mRectId = mCreationParam >> 8;
    mVisible = 0;
    mPendingReactions = 1;
    SetCurrentFunc(&TogepukuCreator::AdvanceCreateWhileInRect);
    return TRUE;
}

s32 TogepukuCreator::AdvanceOnExecute() {
    AdvanceCurrentFunc();
    return TRUE;
}

ProcessKindRecord gTogepukuCreatorRecord = {{CreateTogepukuCreator, 0x9d, 0xb7}, LoadTogepukuFilesWrapper};
