#include "ov038/code_02141e80_ov038.h"
#include "ov038/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020204d0.h"
#include "ov038/code_02142e54_ov038.h"

inline Vector::Vector() {}

ProcessKindRecord gCrowCreatorRecord = {{CreateCrowCreator, 0x9a, 0xb3}, LoadCrowFilesWrapper};

Process *CreateCrowCreator(void) {
    return new CrowCreator;
}

BOOL LoadCrowFilesWrapper(void) {
    LoadCrowFiles();
    return TRUE;
}

BOOL CrowCreator::SetCurrentFunc(Unk021434a4Fn newFunc) {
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

void CrowCreator::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

s32 CrowCreator::CreateChildAtViewEdgeAndSetBounds(ReactiveObject *slotObject) {
    Vector createPos;
    s8 slotIndex = slotObject->mOwnerSlot;
    Vector *slotViewVelocity = &gSlotViewVelocity[slotIndex];
    s32 viewVelocityX = slotViewVelocity->x;
    u8 signBit = (viewVelocityX & 0x80000000) >> 31;
    s32 viewWidth = gViewWidth[slotIndex];
    s32 viewLeft = gViewLeft[slotIndex];
    s32 halfWidth = viewWidth >> 1;
    createPos.x = viewLeft + halfWidth;
    createPos.x = createPos.x + gSignByDirection[signBit] * (halfWidth + 0x20000);
    createPos.y = mPos.y;
    createPos.z = 0x80000;
    ReactiveObject *createdObject =
        (ReactiveObject *) CreateWithStartValues(PROCESS_KIND_CROW, 0, &createPos, NULL, NULL, NULL);
    if (createdObject == NULL) {
        return 0;
    }
    createdObject->mEndBoundsSize.mX = 0x30;
    createdObject->mEndBoundsSize.mY = 0x30;
    createdObject->mBoundsOffset.mX = 0;
    createdObject->mBoundsOffset.mY = 0;
    createdObject->mViewBoundsSize.mX = 0x30;
    createdObject->mViewBoundsSize.mY = 0x30;
    return createdObject->mId;
}

BOOL CrowCreator::AdvanceCreateWhileInRect() {
    if (mCurrentFuncStep == 0) {
        mChildId = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        ReactiveObject *slotObject = (ReactiveObject *) GetCurrentSlotObject();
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
                } else {
                    mChildId = CreateChildAtViewEdgeAndSetBounds(slotObject);
                    mCreateTimer = 0x80;
                }
            } else if (FindObjectById(mChildId) == NULL) {
                mChildId = 0;
            }
        } else if (mChildId != 0) {
            ReactiveObject *childObject = (ReactiveObject *) FindObjectById(mChildId);
            if (childObject != NULL) {
                childObject->mUnk_2ca = 1;
            } else {
                mChildId = 0;
                mCreateTimer = 0;
            }
        }
    }
    return TRUE;
}

s32 CrowCreator::TryInitOnCreate() {
    mRectId = mCreationParam >> 8;
    mVisible = 0;
    mPendingReactions = 1;
    SetCurrentFunc(&CrowCreator::AdvanceCreateWhileInRect);
    return TRUE;
}

s32 CrowCreator::AdvanceOnExecute() {
    AdvanceCurrentFunc();
    return TRUE;
}
