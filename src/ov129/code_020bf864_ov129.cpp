#include "ov129/code_020bf864_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "ov129/code_020bf08c_ov129.h"
#include "main/code_0200da60.h"
#include "ov129/unk_types.h"
#include "main/unk_types.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020c05a0_ov129.h"
#include "ov129/code_020c0c04_ov129.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02010094.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0201b518.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "code_01ffc918.h"
#include "code_02059220.h"
#include "code_0205a70c.h"
#include "code_01ffc968.h"

void LiveItem::AddToOwnerList(LivePool *owner) {
    owner->AddToActiveList(this);
}

void LiveItem::RemoveFromOwnerList() {
    mOwner->RemoveFromActiveList(this);
}

void LivePool::InitSlots(void *storage, s32 stride, s32 count) {
    u8 *slotAddress = (u8 *) storage;
    for (s32 i = 0; i < count; i++) {
        mSlots[i] = (LiveToken *) slotAddress;
        slotAddress += stride;
    }
    mSlotCount = count;
    ClearSlots();
}

void LivePool::StartFirstFreeSlot(LiveItemStartRecord *startRecord) {
    for (s32 i = 0; i < mSlotCount; i++) {
        if (mSlots[i]->mIsActive == 0) {
            mSlots[i]->StartFromRecord(startRecord);
            mSlots[i]->AddToOwnerList(this);
            return;
        }
    }
}

void LivePool::AddToActiveList(LiveItem *object) {
    object->mNext = mActiveList;
    mActiveList = object;
    object->mOwner = this;
}

void LivePool::RemoveFromActiveList(LiveItem *object) {
    LiveItem *previous = mActiveList;
    if (previous == object) {
        mActiveList = object->mNext;
        return;
    }
    LiveItem *current = previous->mNext;
    while (current != NULL) {
        if (current == object) {
            previous->mNext = object->mNext;
            return;
        }
        previous = current;
        current = current->mNext;
    }
}

void LivePool::ClearSlots() {
    for (s32 i = 0; i < mSlotCount; i++) {
        mSlots[i]->mIsActive = 0;
    }
    mActiveList = NULL;
}

void LivePool::UpdateLiveItems() {
    for (LiveItem *liveItem = mActiveList; liveItem != NULL; liveItem = liveItem->mNext) {
        liveItem->UpdateLiveItem();
    }
}

void LivePool::DrawLiveItems() {
    for (LiveItem *liveItem = mActiveList; liveItem != NULL; liveItem = liveItem->mNext) {
        liveItem->DrawLiveItem();
    }
}

void UnkStruct_020bf8a4::StartFromRecord(LiveItemStartRecord *startRecord) {
    PlaneVector startPos;
    startPos.mX = startRecord->mStartPos.mX;
    startPos.mY = startRecord->mStartPos.mY;
    StartAtPosWithIndex(&startPos, startRecord->mPlayerIndex);
}

void LivePool::StartFirstFreeSlotAtPos(PlaneVector *position, s16 playerIndex) {
    LiveItemStartRecord startRecord;
    startRecord.mStartPos.mX = position->mX;
    startRecord.mStartPos.mY = position->mY;
    startRecord.mPlayerIndex = playerIndex;
    StartFirstFreeSlot(&startRecord);
}
