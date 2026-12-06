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

void UnkStruct_02119958::AddToOwnerList(UnkStruct_020bba38 *owner) {
    owner->AddToActiveList(this);
}

void UnkStruct_02119958::RemoveFromOwnerList() {
    mOwner->RemoveFromActiveList(this);
}

void UnkStruct_020bba38::InitSlots(void *storage, s32 stride, s32 count) {
    u8 *slotAddress = (u8 *) storage;
    for (s32 i = 0; i < count; i++) {
        mSlots[i] = (UnkStruct_020bbea0 *) slotAddress;
        slotAddress += stride;
    }
    mSlotCount = count;
    ClearSlots();
}

void UnkStruct_020bba38::StartFirstFreeSlot(Unk020bbb7cA *startRecord) {
    for (s32 i = 0; i < mSlotCount; i++) {
        if (mSlots[i]->mIsActive == 0) {
            mSlots[i]->StartFromRecord(startRecord);
            mSlots[i]->AddToOwnerList(this);
            return;
        }
    }
}

void UnkStruct_020bba38::AddToActiveList(UnkStruct_02119958 *object) {
    object->mNext = mActiveList;
    mActiveList = object;
    object->mOwner = this;
}

void UnkStruct_020bba38::RemoveFromActiveList(UnkStruct_02119958 *object) {
    UnkStruct_02119958 *previous = mActiveList;
    if (previous == object) {
        mActiveList = object->mNext;
        return;
    }
    UnkStruct_02119958 *current = previous->mNext;
    while (current != 0) {
        if (current == object) {
            previous->mNext = object->mNext;
            return;
        }
        previous = current;
        current = current->mNext;
    }
}

void UnkStruct_020bba38::ClearSlots() {
    for (s32 i = 0; i < mSlotCount; i++) {
        mSlots[i]->mIsActive = 0;
    }
    mActiveList = 0;
}

void UnkStruct_020bba38::func_ov129_020bf920() {
    for (UnkStruct_02119958 *v1 = mActiveList; v1 != 0; v1 = v1->mNext) {
        v1->UpdateLiveItem();
    }
}

void UnkStruct_020bba38::func_ov129_020bf8f0() {
    for (UnkStruct_02119958 *v1 = mActiveList; v1 != 0; v1 = v1->mNext) {
        v1->DrawLiveItem();
    }
}

void UnkStruct_020bf8a4::StartFromRecord(Unk020bbb7cA *a) {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = a->mUnk_00.mUnk_04;
    v1.mUnk_08 = a->mUnk_00.mUnk_08;
    StartAtPosWithIndex(&v1, a->mUnk_0c);
}

void UnkStruct_020bba38::StartFirstFreeSlotAtPos(UnkStruct_020391e8 *position, s16 b) {
    Unk020bbb7cA v1;
    v1.mUnk_00.mUnk_04 = position->mUnk_04;
    v1.mUnk_00.mUnk_08 = position->mUnk_08;
    v1.mUnk_0c = b;
    StartFirstFreeSlot(&v1);
}
