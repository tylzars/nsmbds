#include "ov054/code_021571e0_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "main/code_02010094.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200da60.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a0500.h"
#include "ov054/code_021565ac_ov054.h"

ViewTopObjectCreatorFn gViewTopInRectFuncEntry = &ViewTopObjectCreator::AdvanceCreateInRect;
ViewTopObjectCreatorFn gViewTopOnceFuncEntry = &ViewTopObjectCreator::AdvanceCreateOnce;

ProcessKindRecord gViewTopObjectCreatorRecord = {{CreateViewTopObjectCreator, 0x3e, 0x4c},
                                                 ViewTopObjectCreator::NopLoadFiles};

extern "C" const u16 gViewTopObjectKinds[2] = {0x53, 0x42};
extern "C" const u16 gViewTopOnceObjectKinds[2] = {0x42, 0x53};
extern "C" const s32 gViewTopOffsetXByIndex[3] = {-65536, 0, 0x10000};
extern "C" const s32 gViewTopOffsetXByCount[5] = {-262144, -131072, 0, 0x20000, 0x40000};

inline Vector::Vector() {}

inline ViewTopObjectCreator::~ViewTopObjectCreator() {}

Process *CreateViewTopObjectCreator(void) {
    return new ViewTopObjectCreator;
}

BOOL ViewTopObjectCreator::NopLoadFiles() {
    return 1;
}

BOOL ViewTopObjectCreator::SetCurrentFunc(ViewTopObjectCreatorFn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return 1;
}

void ViewTopObjectCreator::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gViewTopInRectFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL ViewTopObjectCreator::IsInsideRect(SlotPlayer *a) {
    s32 v1[4];
    FindZoneRectById(mRectId, v1);
    s32 v3 = v1[0];
    s32 v4 = v3 + v1[2];
    s32 v5 = v1[1];
    s32 v6 = v5 - v1[3];
    Vector *v2 = &a->mPos;
    if (v3 <= v2->x && v2->x <= v4 && v5 >= v2->y && v2->y >= v6) {
        return 1;
    }
    return 0;
}

s32 ViewTopObjectCreator::GetEmptyChildIndex() {
    for (s32 i = 0; i < 8; i++) {
        if (mChildIds[i] == 0) {
            return i;
        }
    }
    return -1;
}

void ViewTopObjectCreator::CreateObjectAtViewTop(s8 a) {
    Vector v2(0, 0, 0x80000);
    s32 b;
    u32 c;
    v2.y = 0x10000 - gViewTop[a];
    s32 v3 = gViewLeft[a] + (gViewWidth[a] >> 1);
    s32 v1 = 0;
    if (mObjectKinds[a] == 0x42) {
        v1 = 4;
    }
    if (mObjectKinds[a] == 0x53) {
        v1 = 1;
    }
    s32 emptyChildIndex = GetEmptyChildIndex();
    if (emptyChildIndex == -1) {
        return;
    }
    u32 v6 = (AdvanceRandomAndSetCaller() & 0x7fff) * 3;
    c = v6 >> 15;
    c = (s8) c;
    b = v3 + gViewTopOffsetXByCount[mCreateRemaining[a] - 1];
    b += gViewTopOffsetXByIndex[c];
    v2.x = b;
    Process *createdObject = CreateWithStartValues(mObjectKinds[a], v1, &v2, 0, 0, 0);
    if (createdObject != 0) {
        mChildIds[emptyChildIndex] = createdObject->mId;
    }
}

void ViewTopObjectCreator::StartCreatingFor(SlotPlayer *slotPlayer) {
    s8 v1 = slotPlayer->mOwnerSlot;
    if (mCreateRemaining[v1] != 0) {
        return;
    }
    mCreateRemaining[v1] = 5;
    mPlayers[v1] = slotPlayer;
    mObjectKinds[v1] = gViewTopObjectKinds[((AdvanceRandomAndSetCaller() & 0x7fff) * 2) >> 15];
}

BOOL ViewTopObjectCreator::AdvanceCreateInRect() {
    s32 j;
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (GetSlotCount() == 1) {
            if ((data_ov000_020ca2c0 & 0x1e) != 0) {
                SlotPlayer *v2 = GetCurrentSlotObject();
                if (IsInsideRect(v2) != 0) {
                    StartCreatingFor(v2);
                }
            }
        } else {
            if ((data_ov000_020ca2c0 & 0xa) != 0) {
                SlotPlayer *v2 = GetObjectBySlot(0);
                if (IsInsideRect(v2) != 0) {
                    StartCreatingFor(v2);
                }
            }
            if ((data_ov000_020ca2c0 & 0x14) != 0) {
                SlotPlayer *v2 = GetObjectBySlot(1);
                if (IsInsideRect(v2) != 0) {
                    StartCreatingFor(v2);
                }
            }
        }
        for (j = 0; j < 8; j++) {
            if (mChildIds[j] != 0) {
                if (FindObjectById(mChildIds[j]) == 0) {
                    mChildIds[j] = 0;
                }
            }
        }

        for (j = 0; j < 2; j++) {
            if (mCreateRemaining[j] != 0) {
                CreateObjectAtViewTop(j);
                mCreateRemaining[j] = mCreateRemaining[j] - 1;
            }
        }
    }
    return 1;
}
BOOL ViewTopObjectCreator::AdvanceCreateOnce() {
    s8 v1 = mCurrentFuncStep;
    u32 a;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        SlotPlayer *currentSlotObject = GetCurrentSlotObject();
        mCreateRemaining[0] = 5;
        mPlayers[0] = currentSlotObject;
        mObjectKinds[0] = gViewTopOnceObjectKinds[mKindIndex];
    } else if (v1 != -1) {
        if (mCreateRemaining[0] != 0) {
            s8 v2 = mPlayers[0]->mOwnerSlot;
            Vector v3(0, 0, 0x80000);
            v3.y = 0x10000 - gViewTop[v2];
            s32 v4 = gViewLeft[v2] + (gViewWidth[v2] >> 1);
            if (CountByRegisteredId(this, mObjectKinds[0]) < 6) {
                u32 v7 = AdvanceRandomAndSetCaller() & 0x7fff;
                a = v7 * 3 >> 15;
                a = (s32) a;
                v3.x = v4 + gViewTopOffsetXByCount[mCreateRemaining[0] - 1] + *(gViewTopOffsetXByIndex + a);
                if (mObjectKinds[0] == 0x42) {
                    CreateWithStartValues(mObjectKinds[0], 4, &v3, 0, 0, 0);
                }
                if (mObjectKinds[0] == 0x53) {
                    CreateObjectByKind(0x94, 1, &v3);
                }
            }
            mCreateRemaining[0] = mCreateRemaining[0] - 1;
        } else {
            this->RequestEnd();
        }
    }
    return 1;
}

s32 ViewTopObjectCreator::TryInitOnCreate() {
    s32 i;
    u32 v1 = mUnk_08;
    mRectId = v1 >> 8;
    mIsOneShot = (v1 >> 28) & 0xf;
    mCreateRemaining[0] = 0;
    mCreateRemaining[1] = 0;
    mVisible = 0;
    mPendingReactions = 1;
    for (i = 0; i < 8; i++) {
        mChildIds[i] = 0;
    }
    if (mIsOneShot == 0) {
        SetCurrentFunc(&gViewTopInRectFuncEntry);
    } else {
        mKindIndex = (v1 >> 24) & 0xf;
        SetCurrentFunc(&gViewTopOnceFuncEntry);
    }
    return 1;
}

void ViewTopObjectCreator::RequestEndIfNoPlayerInZone() {
    if (GetSlotCount() == 1) {
        SlotPlayer *singlePlayer = GetObjectBySlot(gOwnParticipantIndex);
        if (singlePlayer->mContainingRectId == mContainingRectId) {
            return;
        }
        RequestEndAndAdjustEntry(1);
    } else {
        u8 v2 = GetObjectBySlot(0)->mContainingRectId;
        u8 v3 = GetObjectBySlot(1)->mContainingRectId;
        if (v2 == mContainingRectId) {
            return;
        }
        if (v3 == mContainingRectId) {
            return;
        }
        RequestEndAndAdjustEntry(1);
    }
}

s32 ViewTopObjectCreator::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    if (mIsOneShot == 0) {
        RequestEndIfNoPlayerInZone();
    }
    return 1;
}
