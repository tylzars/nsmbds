#include "ov117/code_0218ca28_ov117.h"
#include "ov117/code_0218c7c0_ov117.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov117/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "ov000/code_020986e0.h"
#include "main/code_02009560.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

static inline BOOL func_ov117_0218dc30_inline(WBenFn *first, WBenFn *second) {
    return *first != *second;
}

inline Vector::Vector() {}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackSeventhFacing() {
    return &WBen::AdvanceUntilContactThenRotate;
}

inline WBenFn WBen::GetAdvanceQuiverFunc() {
    return &WBen::AdvanceQuiver;
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackFifthFacing() {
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

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFirstFacing() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwaySecondFacing() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwayThirdFacing() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFourthFacing() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFifthFacing() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwaySixthFacing() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwaySeventhFacing() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilNearestOutOfRangeAfterRotateAwayEighthFacing() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackEighthFacing() {
    return &WBen::AdvanceUntilContactThenRotate;
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackSixthFacing() {
    return &WBen::AdvanceUntilContactThenRotate;
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackFirstFacing() {
    return &WBen::AdvanceUntilContactThenRotate;
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackSecondFacing() {
    return &WBen::AdvanceUntilContactThenRotate;
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackThirdFacing() {
    return &WBen::AdvanceUntilContactThenRotate;
}

inline WBenFn WBen::GetAdvanceUntilContactThenRotateAfterRotateBackFourthFacing() {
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

void func_ov117_0218dd34(WBen *a, ReactiveObject *reactiveObject) {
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

BOOL ResolveWBenContact(Collider *collider, Collider *b) {
    return func_ov117_0218dc30_inline2(collider);
}

BOOL WBen::SetCurrentFunc(WBenFn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(b);
        }
    }
    return TRUE;
}

BOOL WBen::AdvanceUntilContactThenRotate(s32 a) {
    s16 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
    } else if (funcStep != -1) {
        if (mHasContact != 0) {
            PlaneVector nearestOffset;
            FindNearestSlotObject(&nearestOffset.mX, &nearestOffset.mY);
            Vector *v3 = NULL;
            s32 shouldRotateAway = (s32) v3;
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
                    mBounds.SetLocalBoundsFromInts(-0x8000, 0x2a000, 0x8000, (s32) v3, v3);
                    break;
                case 5:
                    if (nearestOffset.mX > 10 && nearestOffset.mX <= 45 && nearestOffset.mY > 0) {
                        shouldRotateAway = 1;
                        mBounds.SetLocalBoundsFromInts(-0x8000, (s32) v3, 0x8000, -0x28000, v3);
                    }
                    break;
                case 7:
                    if (nearestOffset.mX < -8 && nearestOffset.mX > -56 && nearestOffset.mY > 0) {
                        shouldRotateAway = 1;
                        mBounds.SetLocalBoundsFromInts(-0x8000, (s32) v3, 0x8000, -0x28000, v3);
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

BOOL WBen::AdvanceRotateAway(s32 a) {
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
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFirstFacing(), 0);
                }
                break;
            case 1:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x400;
                if (mRotation.mAngleZ >= 0x4000) {
                    mRotation.mAngleZ = 0x4000;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwaySecondFacing(), 0);
                }
                break;
            case 2:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x400;
                if (mRotation.mAngleZ >= -0x4000) {
                    mRotation.mAngleZ = -0x4000;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwayThirdFacing(), 0);
                }
                break;
            case 3:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x400;
                if (mRotation.mAngleZ <= 0x4000) {
                    mRotation.mAngleZ = 0x4000;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFourthFacing(), 0);
                }
                break;
            case 4:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if (mRotation.mAngleZ >= 0) {
                    mRotation.mAngleZ = 0;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFifthFacing(), 0);
                }
                break;
            case 5:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if ((u16) mRotation.mAngleZ <= 0x8000) {
                    mRotation.mAngleZ = -0x8000;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwaySixthFacing(), 0);
                }
                break;
            case 6:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if (mRotation.mAngleZ <= 0) {
                    mRotation.mAngleZ = 0;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwaySeventhFacing(), 0);
                }
                break;
            case 7:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if ((u16) mRotation.mAngleZ >= 0x8000) {
                    mRotation.mAngleZ = -0x8000;
                    SetCurrentFunc(GetAdvanceUntilNearestOutOfRangeAfterRotateAwayEighthFacing(), 0);
                }
                break;
        }
    }
    return TRUE;
}

BOOL WBen::AdvanceUntilNearestOutOfRange(s32 a) {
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

const ColliderParams data_ov117_0218deb8 = {-0x18000, -0x4000, 0x10000, 0xc000, 4,
                                            0,        3,       0,       0,      (ColliderContactFn) ResolveWBenContact};
const ColliderParams data_ov117_0218de9c = {0x18000, -0x4000, 0x10000, 0xc000, 4,
                                            0,       3,       0,       0,      (ColliderContactFn) ResolveWBenContact};

BOOL WBen::AdvanceQuiver(s32 a) {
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

BOOL WBen::AdvanceRotateBack(s32 a) {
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
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackFirstFacing(), 0);
                }
                break;
            case 1:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if (mRotation.mAngleZ <= 0) {
                    mRotation.mAngleZ = 0;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackSecondFacing(), 0);
                }
                break;
            case 2:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if ((u16) mRotation.mAngleZ <= 0x8000) {
                    mRotation.mAngleZ = -0x8000;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackThirdFacing(), 0);
                }
                break;
            case 3:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if ((u16) mRotation.mAngleZ >= 0x8000) {
                    mRotation.mAngleZ = -0x8000;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackFourthFacing(), 0);
                }
                break;
            case 4:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if (mRotation.mAngleZ <= -0x4000) {
                    mRotation.mAngleZ = -0x4000;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackFifthFacing(), 0);
                }
                break;
            case 5:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if (mRotation.mAngleZ >= -0x4000) {
                    mRotation.mAngleZ = -0x4000;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackSixthFacing(), 0);
                }
                break;
            case 6:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if (mRotation.mAngleZ >= 0x4000) {
                    mRotation.mAngleZ = 0x4000;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackSeventhFacing(), 0);
                }
                break;
            case 7:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if (mRotation.mAngleZ <= 0x4000) {
                    mRotation.mAngleZ = 0x4000;
                    SetCurrentFunc(GetAdvanceUntilContactThenRotateAfterRotateBackEighthFacing(), 0);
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
    Unk0218e0c4A creationValue = *(Unk0218e0c4A *) &mCreationParam;
    mFacing = creationValue.mFacing;
    mPos.z = 0x60000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    switch (mFacing) {
        case 1:
            mPos.x = mPos.x - 0x1000;
        case 0:
            mBounds.InitWithBounds(this, -0x8000, 0x2a000, 0x8000, 0, ResolveWBenTopContact,
                                   (BoundsContactFn) func_ov117_0218dd34, (BoundsContactFn) ResolveWBenSideContact, 0,
                                   0, NULL);
            mRotation.mAngleZ = 0;
            mModelIndex = mFacing & 1;
            break;
        case 2:
        case 3:
            mPos.y = mPos.y + 0x1000;
            mBounds.InitWithBounds(this, -0x8000, 0, 0x8000, -0x28000, ResolveWBenTopContact,
                                   (BoundsContactFn) func_ov117_0218dd34, (BoundsContactFn) ResolveWBenSideContact, 0,
                                   0, NULL);
            mRotation.mAngleZ = -0x8000;
            mModelIndex = (mFacing & 1) ^ 1;
            break;
        case 4:
            mBounds.InitWithBounds(this, 0, 0x8000, 0x2a000, 0x2000, ResolveWBenTopContact,
                                   (BoundsContactFn) func_ov117_0218dd34, (BoundsContactFn) ResolveWBenSideContact, 0,
                                   0, NULL);
            mRotation.mAngleZ = -0x4000;
            mModelIndex = (mFacing & 1) ^ 1;
            break;
        case 5:
            mPos.y = mPos.y + 0x1000;
            mBounds.InitWithBounds(this, 0, 0x8000, 0x2a000, -0x8000, ResolveWBenTopContact,
                                   (BoundsContactFn) func_ov117_0218dd34, (BoundsContactFn) ResolveWBenSideContact, 0,
                                   0, NULL);
            mBounds.mOptionFlags = BOUNDS_OPTION_FLAG_NO_TOP_CONTACT_FLAGS;
            mRotation.mAngleZ = -0x4000;
            mModelIndex = (mFacing & 1) ^ 1;
            break;
        case 6:
            mPos.x = mPos.x - 0x1000;
            mBounds.InitWithBounds(this, -0x2a000, 0x8000, 0, 0x2000, ResolveWBenTopContact,
                                   (BoundsContactFn) func_ov117_0218dd34, (BoundsContactFn) ResolveWBenSideContact, 0,
                                   0, NULL);
            mRotation.mAngleZ = 0x4000;
            mModelIndex = mFacing & 1;
            break;
        case 7:
            mPos.y = mPos.y + 0x2000;
            mBounds.InitWithBounds(this, -0x2a000, 0x8000, 0, -0x8000, ResolveWBenTopContact,
                                   (BoundsContactFn) func_ov117_0218dd34, (BoundsContactFn) ResolveWBenSideContact, 0,
                                   0, NULL);
            mBounds.mOptionFlags = BOUNDS_OPTION_FLAG_NO_TOP_CONTACT_FLAGS;
            mRotation.mAngleZ = 0x4000;
            mModelIndex = mFacing & 1;
            break;
    }
    if (mFacing == 4) {
        mCollider.SetupCollider(this, &data_ov117_0218de9c, 0);
        mCollider.AddToColliderList();
    } else if (mFacing == 6) {
        mCollider.SetupCollider(this, &data_ov117_0218deb8, 0);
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
