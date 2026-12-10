#include "ov010/growing_part_quad_bar.h"
#include "main/code_020119e8.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_2/process_create_delete.h"
#include "ov010/tiled_part_quad_bar_normal_draw.h"
#include "ov010/code_020f51f0.h"
#include "ov010/code_020f671c.h"
#include "code_02061d7c.h"
#include "code_02044cc8.h"
#include "code_01ff9010.h"

ProcessKindRecord data_ov010_021291bc = {{func_ov010_021213e0, 0x10b, 0x110}, LoadPartQuadBarFilesWrapper};

static inline BOOL func_ov010_021213a0_inline(ReactiveObject *reactiveObject) {
    return reactiveObject->mGroup == 1;
}

Process *func_ov010_021213e0(void) {
    return new GrowingPartQuadBar();
}

void FlagSameSlotContact(GrowingPartQuadBar *owner, ReactiveObject *other) {
    if (other == NULL) {
        return;
    }
    if (func_ov010_021213a0_inline(other) == 0) {
        return;
    }
    if (other->mOwnerSlot == owner->mOwnerSlot) {
        owner->mHasSlotContact = 1;
    }
}

BOOL LoadPartQuadBarFilesWrapper(void) {
    LoadPartQuadBarFiles();
    return TRUE;
}

GrowingPartQuadBar::GrowingPartQuadBar() {
    GrowingPartQuadBarFn emptyFunc = 0;
    mCurrentFunc = emptyFunc;
    mPrevFunc = emptyFunc;
}

GrowingPartQuadBar::~GrowingPartQuadBar() {}

BOOL GrowingPartQuadBar::TryCreateModelsOrLocateTexture() {
    return TryFillPartQuadBarTextureParams(mPartQuadBar.mTextureParams);
}

s32 GrowingPartQuadBar::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return 0;
    }
    mPartQuadBarLength = 0;
    mHasSlotContact = 0;
    mBounds.InitWithBounds((ReactiveObject *) this, -0x10000, mPartQuadBarLength, 0xf000, 0, FlagSameSlotContact, 0, 0,
                           0, 0, 0);
    mBounds.AddToList();
    mPartQuadBar.SetupLengthAndParts(mPartQuadBarLength, 0, 0, 0, 1, 0);
    SetCurrentFunc(&GrowingPartQuadBar::AdvanceGrowPartQuadBarLength, 0);
    return 1;
}

s32 GrowingPartQuadBar::DrawObject() {
    if (mPartQuadBarLength != 0) {
        Vector drawPos(mPos.x, mPos.y + (mPartQuadBarLength >> 1), mPos.z);
        Rotation drawRotation(mRotation);
        CallWrapPositionFunc(&drawPos, &drawRotation, 1);
        NNS_G3dGeFlushBuffer();
        G3_LoadMtx43(&gViewMatrix);
        DrawAtSnappedPos(&mPartQuadBar, &drawPos, 0);
    }
    return 1;
}

s32 GrowingPartQuadBar::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault(0);
    mBounds.RefreshBounds();
    mHasSlotContact = 0;
    return 1;
}

BOOL GrowingPartQuadBar::SetCurrentFunc(GrowingPartQuadBarFn newFunc, s32 argument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(argument);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(argument);
    }
    return TRUE;
}

BOOL GrowingPartQuadBar::AdvanceCurrentFuncOrDefault(s32 argument) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&GrowingPartQuadBar::AdvanceToBlinkOnSlotSignal, 0);
    }
    return (this->*mCurrentFunc)(argument);
}

BOOL GrowingPartQuadBar::AdvanceToBlinkOnSlotSignal(s32 argument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        if (GetSlotSignal(mOwnerSlot) == 3) {
            SetCurrentFunc(&GrowingPartQuadBar::AdvanceTimerBlinkAndRequestEnd, 0);
        }
    }
    return TRUE;
}

BOOL GrowingPartQuadBar::AdvanceGrowPartQuadBarLength(s32 argument) {
    s8 step = mCurrentFuncStep;
    switch (step) {
        case -1:
            break;
        case 0:
            mCurrentFuncStep = step + 1;
            break;
        default:
            if (step == 1) {
                mCurrentFuncStep = step + 1;
                StartSoundId(SE_OBJ_DOKAN_APP, &mPos);
            }
            mPartQuadBarLength = mPartQuadBarLength + 0x1000;
            if (mPartQuadBarLength > 0x30000) {
                mPartQuadBarLength = 0x30000;
                SetCurrentFunc(&GrowingPartQuadBar::AdvanceToBlinkOnSlotSignal, 0);
                SetSlotSignal(mOwnerSlot, 2);
            }
            mBounds.mLocalTopLeft.mY = mPartQuadBarLength;
            mPartQuadBar.mLength = mPartQuadBarLength;
            break;
    }
    return TRUE;
}
