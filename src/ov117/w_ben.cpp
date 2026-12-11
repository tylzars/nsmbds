#include "ov117/w_ben.h"
#include "ov117/i_dokan_yajirushi.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "main/bounds_outside_view.h"
#include "main/code_02005230.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov117/unk_types.h"
#include "ov011/slot_player_state.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/process_create_delete.h"
#include "ov000/reactive_object.h"
#include "main/code_02009560.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

static inline BOOL func_ov117_0218dc30_inline(WBenFn *first, WBenFn *second) {
    return *first != *second;
}

inline Vector::Vector() {}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackFacing6() {
    return &WBen::AdvanceUntilContactThenRotate;
}

inline WBenFn WBen::GetAdvanceQuiverFunc() {
    return &WBen::AdvanceQuiver;
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackFacing4() {
    return &WBen::AdvanceUntilContactThenRotate;
}

inline WBenFn WBen::GetAdvanceRotateBackFunc() {
    return &WBen::AdvanceRotateBack;
}

static inline BOOL func_ov117_0218dc30_inline2(Collider *collider) {
    WBen *owner = (WBen *) collider->mOwner;
    WBenFn contactFunc = &WBen::AdvanceUntilContactThenRotate;
    BOOL isContactFuncCurrent = !func_ov117_0218dc30_inline(&owner->mCurrentFunc, &contactFunc);
    if (isContactFuncCurrent) {
        if (owner->mFacing == 4 || owner->mFacing == 6) {
            owner->mHasContact = 1;
        }
    }
    return TRUE;
}

inline WBenFn WBen::GetAdvanceRotateAwayFunc() {
    return &WBen::AdvanceRotateAway;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing0() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing1() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing2() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing3() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing4() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing5() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing6() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing7() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackFacing7() {
    return &WBen::AdvanceUntilContactThenRotate;
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackFacing5() {
    return &WBen::AdvanceUntilContactThenRotate;
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackFacing0() {
    return &WBen::AdvanceUntilContactThenRotate;
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackFacing1() {
    return &WBen::AdvanceUntilContactThenRotate;
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackFacing2() {
    return &WBen::AdvanceUntilContactThenRotate;
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackFacing3() {
    return &WBen::AdvanceUntilContactThenRotate;
}

static inline void func_ov117_0218dccc_inline(WBen *wben) {
    if (wben->mCurrentFunc == &WBen::AdvanceUntilContactThenRotate) {
        if (wben->mFacing < 4) {
            wben->mHasContact = 1;
        }
    }
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateFromTryInitOnCreate() {
    return &WBen::AdvanceUntilContactThenRotate;
}

Process *CreateWBen(void) {
    return new WBen;
}

BOOL LoadWBenFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_W_BEN_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_W_BEN_01_NSBMD, 0);
    return TRUE;
}

BOOL WBen::TryCreateModelsOrLocateTexture() {
    if (!mModels[0].InitModelRenderObject(FindSlotFileData(FILE_ENEMY_W_BEN_NSBMD), 0, 0)) {
        return FALSE;
    }
    return mModels[1].InitModelRenderObject(FindSlotFileData(FILE_ENEMY_W_BEN_01_NSBMD), 0, 0) ? 1 : 0;
}

void ResolveWBenTopContact(WBen *wben, ReactiveObject *reactiveObject) {
    BOOL isReactiveObjectGroup = reactiveObject->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT;
    if (isReactiveObjectGroup) {
        return;
    }
    if (wben->mFacing == 5 || wben->mFacing == 7) {
        wben->mHasContact = 1;
    }
}

void NopWBenUndersideContact(WBen *wben, ReactiveObject *reactiveObject) {
    BOOL isReactiveObjectGroup = reactiveObject->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT;
    if (isReactiveObjectGroup) {
        return;
    }
}

void ResolveWBenSideContact(WBen *wben, ReactiveObject *reactiveObject) {
    BOOL isReactiveObjectGroup = reactiveObject->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT;
    if (isReactiveObjectGroup) {
        return;
    }
    func_ov117_0218dccc_inline(wben);
}

BOOL ResolveWBenContact(Collider *collider, Collider *unusedCollider) {
    return func_ov117_0218dc30_inline2(collider);
}

BOOL WBen::SetCurrentFunc(WBenFn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(funcArgument);
        }
    }
    return TRUE;
}

BOOL WBen::AdvanceUntilContactThenRotate(s32 funcArgument) {
    s16 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
    } else if (funcStep != -1) {
        if (mHasContact != 0) {
            PlaneVector nearestOffset;
            FindNearestSlotObject(&nearestOffset.mX, &nearestOffset.mY);
            Vector *nullVector = NULL;
            s32 shouldRotateAway = 0;
            switch (mFacing) {
                case 0:
                    if (nearestOffset.mX < 0) {
                        shouldRotateAway = 1;
                    }
                    break;
                case 1:
                    if (nearestOffset.mX > 0) {
                        shouldRotateAway = 1;
                    }
                    break;
                case 2:
                    if (nearestOffset.mX < 0) {
                        shouldRotateAway = 1;
                    }
                    break;
                case 3:
                    if (nearestOffset.mX > 0) {
                        shouldRotateAway = 1;
                    }
                    break;
                case 4:
                case 6:
                    shouldRotateAway = 1;
                    mBounds.SetLocalBoundsFromInts(-0x8000, 0x2a000, 0x8000, 0, nullVector);
                    break;
                case 5:
                    if (nearestOffset.mX > 10 && nearestOffset.mX <= 45 && nearestOffset.mY > 0) {
                        shouldRotateAway = 1;
                        mBounds.SetLocalBoundsFromInts(-0x8000, 0, 0x8000, -0x28000, nullVector);
                    }
                    break;
                case 7:
                    if (nearestOffset.mX < -8 && nearestOffset.mX > -56 && nearestOffset.mY > 0) {
                        shouldRotateAway = 1;
                        mBounds.SetLocalBoundsFromInts(-0x8000, 0, 0x8000, -0x28000, nullVector);
                    }
                    break;
            }
            if (shouldRotateAway != 1) {
                mHasContact = 0;
            } else {
                SetCurrentFunc(GetAdvanceRotateAwayFunc(), 0);
                mHasContact = 0;
            }
        }
    }
    return TRUE;
}

BOOL WBen::AdvanceRotateAway(s32 funcArgument) {
    s16 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
    } else if (funcStep == -1) {
        switch (mFacing) {
            case 0:
            case 2:
                mBounds.SetLocalBoundsFromInts(0, 0x8000, 0x2a000, -0x8000, NULL);
                break;
            case 1:
            case 3:
                mBounds.SetLocalBoundsFromInts(-0x2a000, 0x8000, 0, -0x8000, NULL);
                break;
        }
    } else {
        switch (mFacing) {
            case 0:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x400;
                if (mRotation.mAngleZ <= -0x4000) {
                    mRotation.mAngleZ = -0x4000;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing0(), 0);
                }
                break;
            case 1:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x400;
                if (mRotation.mAngleZ >= 0x4000) {
                    mRotation.mAngleZ = 0x4000;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing1(), 0);
                }
                break;
            case 2:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x400;
                if (mRotation.mAngleZ >= -0x4000) {
                    mRotation.mAngleZ = -0x4000;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing2(), 0);
                }
                break;
            case 3:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x400;
                if (mRotation.mAngleZ <= 0x4000) {
                    mRotation.mAngleZ = 0x4000;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing3(), 0);
                }
                break;
            case 4:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if (mRotation.mAngleZ >= 0) {
                    mRotation.mAngleZ = 0;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing4(), 0);
                }
                break;
            case 5:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if ((u16) mRotation.mAngleZ <= 0x8000) {
                    mRotation.mAngleZ = -0x8000;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing5(), 0);
                }
                break;
            case 6:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if (mRotation.mAngleZ <= 0) {
                    mRotation.mAngleZ = 0;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing6(), 0);
                }
                break;
            case 7:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if ((u16) mRotation.mAngleZ >= 0x8000) {
                    mRotation.mAngleZ = -0x8000;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing7(), 0);
                }
                break;
        }
    }
    return TRUE;
}

BOOL WBen::AdvanceUntilNearestOutOfRange(s32 funcArgument) {
    s16 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        StartSoundId(SE_OBJ_FLIPPER, &mPos);
        mSavedRotation.mAngleZ = mRotation.mAngleZ;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep != -1) {
        PlaneVector nearestOffset;
        FindNearestSlotObject(&nearestOffset.mX, &nearestOffset.mY);
        s8 power = GetObjectBySlot(0)->mPower;
        s32 verticalLimit = 0x40;
        if (power == 3) {
            verticalLimit = 0x50;
        }
        s32 isOutOfRange = 0;
        s32 distanceVertical;
        switch (mFacing) {
            case 0:
                if (nearestOffset.mX >= -0x10 && nearestOffset.mX <= 0x35) {
                    distanceVertical = nearestOffset.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= verticalLimit) {
                        break;
                    }
                }
                isOutOfRange = 1;
                break;
            case 1:
                if (nearestOffset.mX >= -0x32 && nearestOffset.mX <= 0x12) {
                    distanceVertical = nearestOffset.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= verticalLimit) {
                        break;
                    }
                }
                isOutOfRange = 1;
                break;
            case 2:
                if (nearestOffset.mX >= -0x10 && nearestOffset.mX <= 0x35) {
                    distanceVertical = nearestOffset.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= 0x40) {
                        break;
                    }
                }
                isOutOfRange = 1;
                break;
            case 3:
                if (nearestOffset.mX >= -0x32 && nearestOffset.mX <= 0x12) {
                    distanceVertical = nearestOffset.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= 0x40) {
                        break;
                    }
                }
                isOutOfRange = 1;
                break;
            case 4:
                if (nearestOffset.mX >= -0x10 && nearestOffset.mX <= 0x35) {
                    distanceVertical = nearestOffset.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= 0x40) {
                        break;
                    }
                }
                isOutOfRange = 1;
                break;
            case 5:
                if (nearestOffset.mX >= -0x10 && nearestOffset.mX <= 0x35) {
                    distanceVertical = nearestOffset.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= 0x40) {
                        break;
                    }
                }
                isOutOfRange = 1;
                break;
            case 6:
                if (nearestOffset.mX >= -0x32 && nearestOffset.mX <= 0x12) {
                    distanceVertical = nearestOffset.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= 0x40) {
                        break;
                    }
                }
                isOutOfRange = 1;
                break;
            case 7:
                if (nearestOffset.mX >= -0x32 && nearestOffset.mX <= 0x12) {
                    distanceVertical = nearestOffset.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= 0x40) {
                        break;
                    }
                }
                isOutOfRange = 1;
                break;
        }
        if (isOutOfRange == 1) {
            SetCurrentFunc(GetAdvanceQuiverFunc(), 0);
        }
    }
    return TRUE;
}

const ColliderParams gWBenFacing6ColliderParams = {
    -0x18000, -0x4000, 0x10000, 0xc000, 4, 0, 3, 0, 0, (ColliderContactFn) ResolveWBenContact};
const ColliderParams gWBenFacing4ColliderParams = {
    0x18000, -0x4000, 0x10000, 0xc000, 4, 0, 3, 0, 0, (ColliderContactFn) ResolveWBenContact};

BOOL WBen::AdvanceQuiver(s32 funcArgument) {
    s16 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mTimer = 4;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep == -1) {
        mRotation.mAngleZ = mSavedRotation.mAngleZ;
    } else {
        if (mTimer & 1) {
            mRotation.mAngleZ = mSavedRotation.mAngleZ + 0x200;
        } else {
            mRotation.mAngleZ = mSavedRotation.mAngleZ - 0x200;
        }
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            SetCurrentFunc(GetAdvanceRotateBackFunc(), 0);
        }
    }
    return TRUE;
}

BOOL WBen::AdvanceRotateBack(s32 funcArgument) {
    s16 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        switch (mFacing) {
            case 0:
            case 1:
                mBounds.SetLocalBoundsFromInts(-0x8000, 0x2a000, 0x8000, 0, NULL);
                break;
            case 2:
            case 3:
                mBounds.SetLocalBoundsFromInts(-0x8000, 0, 0x8000, -0x28000, NULL);
                break;
            case 4:
                mBounds.SetLocalBoundsFromInts(0, 0x8000, 0x2a000, 0x2000, NULL);
                break;
            case 5:
                mBounds.SetLocalBoundsFromInts(0, 0x8000, 0x2a000, -0x8000, NULL);
                break;
            case 6:
                mBounds.SetLocalBoundsFromInts(-0x2a000, 0x8000, 0, 0x2000, NULL);
                break;
            case 7:
                mBounds.SetLocalBoundsFromInts(-0x2a000, 0x8000, 0, -0x8000, NULL);
                break;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (funcStep == -1) {
        mSavedRotation.mAngleZ = mRotation.mAngleZ;
        StartSoundId(SE_OBJ_FLIPPER, &mPos);
    } else {
        switch (mFacing) {
            case 0:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if (mRotation.mAngleZ >= 0) {
                    mRotation.mAngleZ = 0;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackFacing0(), 0);
                }
                break;
            case 1:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if (mRotation.mAngleZ <= 0) {
                    mRotation.mAngleZ = 0;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackFacing1(), 0);
                }
                break;
            case 2:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if ((u16) mRotation.mAngleZ <= 0x8000) {
                    mRotation.mAngleZ = -0x8000;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackFacing2(), 0);
                }
                break;
            case 3:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if ((u16) mRotation.mAngleZ >= 0x8000) {
                    mRotation.mAngleZ = -0x8000;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackFacing3(), 0);
                }
                break;
            case 4:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if (mRotation.mAngleZ <= -0x4000) {
                    mRotation.mAngleZ = -0x4000;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackFacing4(), 0);
                }
                break;
            case 5:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if (mRotation.mAngleZ >= -0x4000) {
                    mRotation.mAngleZ = -0x4000;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackFacing5(), 0);
                }
                break;
            case 6:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if (mRotation.mAngleZ >= 0x4000) {
                    mRotation.mAngleZ = 0x4000;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackFacing6(), 0);
                }
                break;
            case 7:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if (mRotation.mAngleZ <= 0x4000) {
                    mRotation.mAngleZ = 0x4000;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackFacing7(), 0);
                }
                break;
        }
    }
    return TRUE;
}

ProcessKindRecord gWBenRecord = {{CreateWBen, 0xd5, 0x103}, LoadWBenFiles};

BOOL WBen::AdvanceNormalState() {
    (this->*mCurrentFunc)(0);
    RequestEndIfOutOfBounds(0);
    mHasContact = 0;
    mBounds.RefreshBounds();
    return TRUE;
}

s32 WBen::DrawObject() {
    Vector pos = mPos;
    WriteTranslationMatrix(&gScratchMatrix, pos.x, pos.y, pos.z);
    ConcatRotationsYXZ(&gScratchMatrix, mRotation.mAngleX, mRotation.mAngleY, mRotation.mAngleZ);
    mModels[mModelIndex].mDrawMatrix = gScratchMatrix;
    mModels[mModelIndex].DrawWithScale(&mScale);
    return TRUE;
}

s32 WBen::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    mPendingReactions = 1;
    WBenCreationView creationValue;
    creationValue.mWord = mCreationParam;
    mFacing = creationValue.mFields.mFacing;
    mPos.z = 0x60000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    switch (mFacing) {
        case 1:
            mPos.x = mPos.x - 0x1000;
        case 0:
            mBounds.InitWithBounds(this, -0x8000, 0x2a000, 0x8000, 0, ResolveWBenTopContact,
                                   (BoundsContactFn) NopWBenUndersideContact, (BoundsContactFn) ResolveWBenSideContact,
                                   0, 0, NULL);
            mRotation.mAngleZ = 0;
            mModelIndex = mFacing & 1;
            break;
        case 2:
        case 3:
            mPos.y = mPos.y + 0x1000;
            mBounds.InitWithBounds(this, -0x8000, 0, 0x8000, -0x28000, ResolveWBenTopContact,
                                   (BoundsContactFn) NopWBenUndersideContact, (BoundsContactFn) ResolveWBenSideContact,
                                   0, 0, NULL);
            mRotation.mAngleZ = -0x8000;
            mModelIndex = (mFacing & 1) ^ 1;
            break;
        case 4:
            mBounds.InitWithBounds(this, 0, 0x8000, 0x2a000, 0x2000, ResolveWBenTopContact,
                                   (BoundsContactFn) NopWBenUndersideContact, (BoundsContactFn) ResolveWBenSideContact,
                                   0, 0, NULL);
            mRotation.mAngleZ = -0x4000;
            mModelIndex = (mFacing & 1) ^ 1;
            break;
        case 5:
            mPos.y = mPos.y + 0x1000;
            mBounds.InitWithBounds(this, 0, 0x8000, 0x2a000, -0x8000, ResolveWBenTopContact,
                                   (BoundsContactFn) NopWBenUndersideContact, (BoundsContactFn) ResolveWBenSideContact,
                                   0, 0, NULL);
            mBounds.mOptionFlags = BOUNDS_OPTION_FLAG_NO_TOP_CONTACT_FLAGS;
            mRotation.mAngleZ = -0x4000;
            mModelIndex = (mFacing & 1) ^ 1;
            break;
        case 6:
            mPos.x = mPos.x - 0x1000;
            mBounds.InitWithBounds(this, -0x2a000, 0x8000, 0, 0x2000, ResolveWBenTopContact,
                                   (BoundsContactFn) NopWBenUndersideContact, (BoundsContactFn) ResolveWBenSideContact,
                                   0, 0, NULL);
            mRotation.mAngleZ = 0x4000;
            mModelIndex = mFacing & 1;
            break;
        case 7:
            mPos.y = mPos.y + 0x2000;
            mBounds.InitWithBounds(this, -0x2a000, 0x8000, 0, -0x8000, ResolveWBenTopContact,
                                   (BoundsContactFn) NopWBenUndersideContact, (BoundsContactFn) ResolveWBenSideContact,
                                   0, 0, NULL);
            mBounds.mOptionFlags = BOUNDS_OPTION_FLAG_NO_TOP_CONTACT_FLAGS;
            mRotation.mAngleZ = 0x4000;
            mModelIndex = mFacing & 1;
            break;
    }
    if (mFacing == 4) {
        mCollider.SetupCollider(this, &gWBenFacing4ColliderParams, 0);
        mCollider.AddToColliderList();
    } else if (mFacing == 6) {
        mCollider.SetupCollider(this, &gWBenFacing6ColliderParams, 0);
        mCollider.AddToColliderList();
    }
    mBounds.AddToList();
    mSavedRotation.mAngleX = mRotation.mAngleX;
    mSavedRotation.mAngleY = mRotation.mAngleY;
    mSavedRotation.mAngleZ = mRotation.mAngleZ;
    mHasContact = 0;
    SetCurrentFunc(GetAdvanceUntilContactThenRotateFromTryInitOnCreate(), 0);
    return TRUE;
}
