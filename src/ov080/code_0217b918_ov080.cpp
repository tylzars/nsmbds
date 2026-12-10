#include "ov080/code_0217b918_ov080.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "ov080/code_021799c0_ov080.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a0500.h"
#include "main/code_02009560.h"
#include "main/code_0200ce10.h"
#include "main/code_02013c00.h"
#include "main/unk_types.h"
#include "code_01ffef50.h"
#include "autoload_2/code_02043380.h"
#include "ov080/unk_types.h"
#include "ov010/code_02108bec.h"
#include "main/code_02010094.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"

inline Vector::Vector() {}

Process *CreateGasagosoCreator() {
    return new GasagosoCreator();
}

BOOL LoadGasagosoFilesWrapper() {
    LoadGasagosoFiles();
    return TRUE;
}

BOOL GasagosoCreator::SetCurrentFunc(Unk0217b918Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void GasagosoCreator::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gGasagosoCreatorInRectFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL GasagosoCreator::IsInsideRect(SlotPlayer *a) {
    s32 v1[4];
    FindZoneRectById(mRectId, v1);
    s32 v3 = v1[0];
    s32 v5 = v3 + v1[2];
    s32 v4 = v1[1];
    s32 v6 = v4 - v1[3];
    Vector *v2 = &a->mPos;
    if (v3 <= v2->x && v2->x <= v5 && v4 >= v2->y && v2->y >= v6) {
        return TRUE;
    }
    return FALSE;
}

Process *GasagosoCreator::CreateChildPairNearPlayer(SlotPlayer *player) {
    if (CountByRegisteredId(this, PROCESS_KIND_GASAGOSO) >= 6) {
        return NULL;
    }
    Vector createPos;
    s8 slotIndex = player->mOwnerSlot;
    Vector *v8 = &player->mPos;
    Vector playerPos(*v8);
    createPos.x = player->mPos.x + 0x80000;
    createPos.y = gGasagosoCreatorFirstChildY[mCreateCount & 3] - gViewTop[slotIndex];
    createPos.z = 0x80000;
    s32 secondHorizontal;
    if (playerPos.y >= -0x268000) {
        secondHorizontal = player->mPos.x - 0x40000;
    } else {
        secondHorizontal = player->mPos.x;
    }
    s32 secondVertical = gGasagosoCreatorSecondChildY[mCreateCount & 3] - gViewTop[slotIndex];
    Process *firstChild = CreateWithStartValues(PROCESS_KIND_GASAGOSO, 0x10000041, &createPos, 0, 0, 0);
    createPos.x = secondHorizontal;
    createPos.y = secondVertical;
    CreateWithStartValues(PROCESS_KIND_GASAGOSO, 0x10000041, &createPos, 0, 0, 0);
    return firstChild;
}

void GasagosoCreator::CreateChildPairWhenTimerEnds(SlotPlayer *player, s32 isSecondTimer) {
    if (isSecondTimer == 0) {
        if (mFirstCreateTimer != 0) {
            mFirstCreateTimer = mFirstCreateTimer - 1;
            return;
        }
        CreateChildPairNearPlayer(player);
        mFirstCreateTimer = gGasagosoCreatorCreateTimers[mCreateCount & 7];
        mCreateCount = mCreateCount + 1;
    } else {
        if (mSecondCreateTimer != 0) {
            mSecondCreateTimer = mSecondCreateTimer - 1;
            return;
        }
        CreateChildPairNearPlayer(player);
        mSecondCreateTimer = gGasagosoCreatorCreateTimers[mCreateCount & 7];
        mCreateCount = mCreateCount + 1;
    }
}

BOOL GasagosoCreator::AdvanceCreateWhileInRect() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mFirstCreateTimer = 0;
        mSecondCreateTimer = 0;
        mCreateCount = 0;
    } else if (step != -1) {
        SlotPlayer *v2;
        SlotPlayer *v3;
        if (GetSlotCount() == 1) {
            v2 = GetCurrentSlotObject();
            if (IsInsideRect(v2) != 0) {
                CreateChildPairWhenTimerEnds(v2, 0);
            }
        } else {
            v2 = GetObjectBySlot(0);
            v3 = GetObjectBySlot(1);
            if (mIsSecondTimerUsed == 0) {
                u8 insideMask = 0;
                if (v2 != NULL && IsInsideRect(v2) != 0) {
                    insideMask |= 1;
                }
                if (v3 != NULL && IsInsideRect(v3) != 0) {
                    insideMask = insideMask | 2;
                }
                if (insideMask == 3) {
                    if (v2->mPos.x > v3->mPos.x) {
                        CreateChildPairWhenTimerEnds(v2, 0);
                    } else {
                        CreateChildPairWhenTimerEnds(v3, 0);
                    }
                } else if ((insideMask & 1) != 0) {
                    CreateChildPairWhenTimerEnds(v2, 0);
                } else if ((insideMask & 2) != 0) {
                    CreateChildPairWhenTimerEnds(v3, 0);
                }
            } else {
                if (IsInsideRect(v2) != 0) {
                    CreateChildPairWhenTimerEnds(v2, 0);
                }
                if (IsInsideRect(v3) != 0) {
                    CreateChildPairWhenTimerEnds(v3, 1);
                }
            }
        }
    }
    return TRUE;
}

s32 GasagosoCreator::TryInitOnCreate() {
    mRectId = mUnk_08 >> 8;
    mVisible = 0;
    mPendingReactions = 1;
    SetCurrentFunc(&gGasagosoCreatorInRectFuncEntry);
    return TRUE;
}

void GasagosoCreator::RequestEndIfNoPlayerInZone() {
    if (GetSlotCount() == 1) {
        u8 v1 = GetObjectBySlot(gOwnParticipantIndex)->mContainingRectId;
        if (v1 == mContainingRectId) {
            return;
        }
        RequestEndAndAdjustEntry(1);
    } else {
        u8 v1 = GetObjectBySlot(0)->mContainingRectId;
        u8 v2 = GetObjectBySlot(1)->mContainingRectId;
        if (v1 == mContainingRectId) {
            return;
        }
        if (v2 == mContainingRectId) {
            return;
        }
        RequestEndAndAdjustEntry(1);
    }
}

s32 GasagosoCreator::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfNoPlayerInZone();
    return TRUE;
}

Unk0217b918Fn gGasagosoCreatorInRectFuncEntry = &GasagosoCreator::AdvanceCreateWhileInRect;

const s32 gGasagosoCreatorFirstChildY[4] = {0x20000, 0x10000, 0x20000, 0x20000};
const u16 gGasagosoCreatorCreateTimers[8] = {0xf0, 0x12c, 0xf0, 0x12c, 0xf0, 0xb4, 0xf0, 0x12c};
const s32 gGasagosoCreatorSecondChildY[4] = {0x20000, 0x20000, 0x18000, 0x10000};
ProcessKindRecord gGasagosoCreatorRecord = {{CreateGasagosoCreator, 0x3f, 0x4d}, LoadGasagosoFilesWrapper};
