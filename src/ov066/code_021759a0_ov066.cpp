#include "ov066/code_021759a0_ov066.h"
#include "main/code_020119e8.h"
#include "ov066/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "itcm/code_01ffd0b0.h"
#include "ov000/code_020986e0.h"
#include "ov042/unk_types.h"
#include "ov042/code_0214e308.h"
#include "main/code_02010094.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
inline Vector::Vector() {}

Process *CreateJugemCreator(void) {
    return new JugemCreator;
}

BOOL LoadJugemAndTogezoFilesWrapper(void) {
    LoadJugemAndTogezoFiles();
    return TRUE;
}

BOOL JugemCreator::SetCurrentFunc(Unk0217895cFn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != NULL) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void JugemCreator::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == NULL) {
        SetCurrentFunc(&gJugemCreatorInRectFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL JugemCreator::func_ov066_02175ec4(SlotPlayer *a) {
    s32 v1[4];
    FindZoneRectById(mUnk_40d, v1);
    s32 v4 = v1[0] + v1[2];
    s32 v5 = v1[1] - v1[3];
    Vector *v2 = &a->mPos;
    if (v1[0] <= v2->x && v2->x <= v4 && v1[1] >= v2->y && v2->y >= v5) {
        return TRUE;
    }
    return FALSE;
}

Unk0209bf10B *JugemCreator::CreateChildAtRightEdge(SlotPlayer *player) {
    Vector createPos(0, mPos.y, 0x80000);
    s32 slotIndex = player->mOwnerSlot;
    u32 param = mChildParam | 0x110;
    if (mCreatePerSlot == 0) {
        param = param | 0x2000;
    } else {
        param = param | slotIndex << 12;
    }
    createPos.x = gViewLeft[slotIndex] + gViewWidth[slotIndex] + 0x8000;
    Unk0209bf10B *createdObject = CreateObjectByKind(0x28, param, &createPos);
    if (createdObject != NULL) {
        ((Jugem *) createdObject)->mCreatorObjectId = mId;
    }
    return createdObject;
}

void JugemCreator::CreateChildWhenAbsentAndTimerEnds(SlotPlayer *player, s32 slotIndex) {
    if (mFirstTimer != 0) {
        return;
    }
    if (slotIndex == 0) {
        if (mFirstChild != NULL) {
            return;
        }
        if (mFirstCreateTimer != 0) {
            mFirstCreateTimer--;
            return;
        }
        mFirstChildId = CreateChildAtRightEdge(player)->mUnk_04;
        mFirstCreateTimer = 0x80;
    } else {
        if (mSecondChild != NULL) {
            return;
        }
        if (mSecondCreateTimer != 0) {
            mSecondCreateTimer--;
            return;
        }
        mSecondChildId = CreateChildAtRightEdge(player)->mUnk_04;
        mSecondCreateTimer = 0x80;
    }
}

void JugemCreator::func_ov066_02175d78(ReactiveObject *childObject) {
    if (childObject != NULL) {
        childObject->mUnk_2ca = 1;
    }
}

BOOL JugemCreator::AdvanceCreateWhileInRect() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mFirstCreateTimer = 0;
        mSecondCreateTimer = 0;
        mFirstTimer = 0;
        mFirstChildId = 0;
        mSecondChildId = 0;
    } else if (mCurrentFuncStep != -1) {
        mFirstChild = (ReactiveObject *) FindObjectById(mFirstChildId);
        if (GetSlotCount() == 1) {
            SlotPlayer *currentPlayer = GetCurrentSlotObject();
            if (func_ov066_02175ec4(currentPlayer) != 0) {
                CreateChildWhenAbsentAndTimerEnds(currentPlayer, 0);
            } else {
                func_ov066_02175d78(mFirstChild);
            }
        } else {
            mSecondChild = (ReactiveObject *) FindObjectById(mSecondChildId);
            SlotPlayer *secondPlayer;
            SlotPlayer *firstPlayer = GetObjectBySlot(0);
            secondPlayer = GetObjectBySlot(1);
            if (mCreatePerSlot == 0) {
                u8 playerMask = 0;
                if (firstPlayer != NULL) {
                    if (func_ov066_02175ec4(firstPlayer) != 0) {
                        playerMask |= 1;
                    }
                }
                if (secondPlayer != NULL) {
                    if (func_ov066_02175ec4(secondPlayer) != 0) {
                        playerMask |= 2;
                    }
                }
                if (playerMask == 3) {
                    if (firstPlayer->mPos.x > secondPlayer->mPos.x) {
                        CreateChildWhenAbsentAndTimerEnds(firstPlayer, 0);
                    } else {
                        CreateChildWhenAbsentAndTimerEnds(secondPlayer, 0);
                    }
                } else if (playerMask & 1) {
                    CreateChildWhenAbsentAndTimerEnds(firstPlayer, 0);
                } else if (playerMask & 2) {
                    CreateChildWhenAbsentAndTimerEnds(secondPlayer, 0);
                } else {
                    func_ov066_02175d78(mFirstChild);
                }
            } else {
                if (func_ov066_02175ec4(firstPlayer) != 0) {
                    CreateChildWhenAbsentAndTimerEnds(firstPlayer, 0);
                } else {
                    func_ov066_02175d78(mFirstChild);
                }
                if (func_ov066_02175ec4(secondPlayer) != 0) {
                    CreateChildWhenAbsentAndTimerEnds(secondPlayer, 1);
                } else {
                    func_ov066_02175d78(mSecondChild);
                }
            }
        }
    }
    return TRUE;
}

s32 JugemCreator::TryInitOnCreate() {
    u32 creationValue = mUnk_08;
    mCreatePerSlot = creationValue & 0xf;
    mChildParam = (creationValue >> 4) & 0xf;
    mUnk_40d = creationValue >> 8;
    mVisible = 0;
    mPendingReactions = 1;
    SetCurrentFunc(&gJugemCreatorInRectFuncEntry);
    return TRUE;
}

void JugemCreator::RequestEndIfNoPlayerInZone() {
    if (GetSlotCount() == 1) {
        u8 inputSlotValue = GetObjectBySlot(data_020887f0)->mContainingRectId;
        if (inputSlotValue == mContainingRectId) {
            return;
        }
        RequestEndAndAdjustEntry(1);
        return;
    }
    u8 firstSlotValue = GetObjectBySlot(0)->mContainingRectId;
    u8 secondSlotValue = GetObjectBySlot(1)->mContainingRectId;
    if (firstSlotValue != mContainingRectId && secondSlotValue != mContainingRectId) {
        RequestEndAndAdjustEntry(1);
    }
}

s32 JugemCreator::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfNoPlayerInZone();
    return TRUE;
}

ProcessKindRecord gJugemCreatorRecord = {{CreateJugemCreator, 0x3b, 0x49}, LoadJugemAndTogezoFilesWrapper};
Unk0217895cFn gJugemCreatorInRectFuncEntry = &JugemCreator::AdvanceCreateWhileInRect;
