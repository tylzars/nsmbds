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

static inline BOOL func_ov117_0218dc30_inline(Unk0218e0c4Fn *a, Unk0218e0c4Fn *b) {
    return *a != *b;
}

inline Vector::Vector() {}

static inline Unk0218e0c4Fn func_ov117_0218e010_inline() {
    return &WBen::AdvanceUntilContactThenRotate;
}

static inline Unk0218e0c4Fn func_ov117_0218e008_inline() {
    return &WBen::AdvanceQuiver;
}

static inline Unk0218e0c4Fn func_ov117_0218e000_inline() {
    return &WBen::AdvanceUntilContactThenRotate;
}

static inline Unk0218e0c4Fn func_ov117_0218e0a8_inline() {
    return &WBen::AdvanceRotateBack;
}

static inline BOOL func_ov117_0218dc30_inline2(Collider *a) {
    WBen *v1 = (WBen *) a->mOwner;
    Unk0218e0c4Fn v2 = &WBen::AdvanceUntilContactThenRotate;
    BOOL v3 = !func_ov117_0218dc30_inline(&v1->mCurrentFunc, &v2);
    if (v3) {
        if (v1->mFacing == 4 || v1->mFacing == 6) {
            v1->mHasContact = 1;
        }
    }
    return TRUE;
}

static inline Unk0218e0c4Fn func_ov117_0218e098_inline() {
    return &WBen::AdvanceRotateAway;
}

static inline Unk0218e0c4Fn func_ov117_0218e090_inline() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

static inline Unk0218e0c4Fn func_ov117_0218e088_inline() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

static inline Unk0218e0c4Fn func_ov117_0218e080_inline() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

static inline Unk0218e0c4Fn func_ov117_0218e078_inline() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

static inline Unk0218e0c4Fn func_ov117_0218e070_inline() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

static inline Unk0218e0c4Fn func_ov117_0218e068_inline() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

static inline Unk0218e0c4Fn func_ov117_0218e060_inline() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

static inline Unk0218e0c4Fn func_ov117_0218e058_inline() {
    return &WBen::AdvanceUntilNearestOutOfRange;
}

static inline Unk0218e0c4Fn func_ov117_0218e050_inline() {
    return &WBen::AdvanceUntilContactThenRotate;
}

static inline Unk0218e0c4Fn func_ov117_0218e048_inline() {
    return &WBen::AdvanceUntilContactThenRotate;
}

static inline Unk0218e0c4Fn func_ov117_0218e040_inline() {
    return &WBen::AdvanceUntilContactThenRotate;
}

static inline Unk0218e0c4Fn func_ov117_0218e038_inline() {
    return &WBen::AdvanceUntilContactThenRotate;
}

static inline Unk0218e0c4Fn func_ov117_0218e030_inline() {
    return &WBen::AdvanceUntilContactThenRotate;
}

static inline Unk0218e0c4Fn func_ov117_0218e028_inline() {
    return &WBen::AdvanceUntilContactThenRotate;
}

static inline void func_ov117_0218dccc_inline(WBen *a) {
    if (a->mCurrentFunc == &WBen::AdvanceUntilContactThenRotate) {
        if (a->mFacing < 4) {
            a->mHasContact = 1;
        }
    }
}

static inline Unk0218e0c4Fn func_ov117_0218e018_inline() {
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

s32 WBen::TryCreateModelsOrLocateTexture() {
    if (!mModels[0].InitModelRenderObject(FindSlotFileData(FILE_ENEMY_W_BEN_NSBMD), 0, 0)) {
        return 0;
    }
    return mModels[1].InitModelRenderObject(FindSlotFileData(FILE_ENEMY_W_BEN_01_NSBMD), 0, 0) ? 1 : 0;
}

void ResolveWBenTopContact(WBen *a, ReactiveObject *b) {
    BOOL v1 = b->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT;
    if (v1) {
        return;
    }
    if (a->mFacing == 5 || a->mFacing == 7) {
        a->mHasContact = 1;
    }
}

void func_ov117_0218dd34(WBen *a, ReactiveObject *b) {
    BOOL v1 = b->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT;
    if (v1) {
        return;
    }
}

void ResolveWBenSideContact(WBen *a, ReactiveObject *b) {
    BOOL v1 = b->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT;
    if (v1) {
        return;
    }
    func_ov117_0218dccc_inline(a);
}

BOOL ResolveWBenContact(Collider *a, Collider *b) {
    return func_ov117_0218dc30_inline2(a);
}

BOOL WBen::SetCurrentFunc(Unk0218e0c4Fn newFunc, s32 b) {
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
            PlaneVector v2;
            FindNearestSlotObject(&v2.mX, &v2.mY);
            Vector *v3 = 0;
            s32 v4 = (s32) v3;
            switch (mFacing) {
                case 0:
                    if (v2.mX < 0) {
                        v4 = 1;
                    }
                    break;
                case 1:
                    if (v2.mX > 0) {
                        v4 = 1;
                    }
                    break;
                case 2:
                    if (v2.mX < 0) {
                        v4 = 1;
                    }
                    break;
                case 3:
                    if (v2.mX > 0) {
                        v4 = 1;
                    }
                    break;
                case 4:
                case 6:
                    v4 = 1;
                    mBounds.SetLocalBoundsFromInts(-0x8000, 0x2a000, 0x8000, (s32) v3, v3);
                    break;
                case 5:
                    if (v2.mX > 10 && v2.mX <= 45 && v2.mY > 0) {
                        v4 = 1;
                        mBounds.SetLocalBoundsFromInts(-0x8000, (s32) v3, 0x8000, -0x28000, v3);
                    }
                    break;
                case 7:
                    if (v2.mX < -8 && v2.mX > -56 && v2.mY > 0) {
                        v4 = 1;
                        mBounds.SetLocalBoundsFromInts(-0x8000, (s32) v3, 0x8000, -0x28000, v3);
                    }
                    break;
            }
            if (v4 != 1) {
                mHasContact = 0;
            } else {
                SetCurrentFunc(func_ov117_0218e098_inline(), 0);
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
                mBounds.SetLocalBoundsFromInts(0, 0x8000, 0x2a000, -0x8000, 0);
                break;
            case 1:
            case 3:
                mBounds.SetLocalBoundsFromInts(-0x2a000, 0x8000, 0, -0x8000, 0);
                break;
        }
    } else {
        switch (mFacing) {
            case 0:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x400;
                if (mRotation.mAngleZ <= -0x4000) {
                    mRotation.mAngleZ = -0x4000;
                    SetCurrentFunc(func_ov117_0218e090_inline(), 0);
                }
                break;
            case 1:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x400;
                if (mRotation.mAngleZ >= 0x4000) {
                    mRotation.mAngleZ = 0x4000;
                    SetCurrentFunc(func_ov117_0218e088_inline(), 0);
                }
                break;
            case 2:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x400;
                if (mRotation.mAngleZ >= -0x4000) {
                    mRotation.mAngleZ = -0x4000;
                    SetCurrentFunc(func_ov117_0218e080_inline(), 0);
                }
                break;
            case 3:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x400;
                if (mRotation.mAngleZ <= 0x4000) {
                    mRotation.mAngleZ = 0x4000;
                    SetCurrentFunc(func_ov117_0218e078_inline(), 0);
                }
                break;
            case 4:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if (mRotation.mAngleZ >= 0) {
                    mRotation.mAngleZ = 0;
                    SetCurrentFunc(func_ov117_0218e070_inline(), 0);
                }
                break;
            case 5:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if ((u16) mRotation.mAngleZ <= 0x8000) {
                    mRotation.mAngleZ = -0x8000;
                    SetCurrentFunc(func_ov117_0218e068_inline(), 0);
                }
                break;
            case 6:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if (mRotation.mAngleZ <= 0) {
                    mRotation.mAngleZ = 0;
                    SetCurrentFunc(func_ov117_0218e060_inline(), 0);
                }
                break;
            case 7:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if ((u16) mRotation.mAngleZ >= 0x8000) {
                    mRotation.mAngleZ = -0x8000;
                    SetCurrentFunc(func_ov117_0218e058_inline(), 0);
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
        PlaneVector v2;
        FindNearestSlotObject(&v2.mX, &v2.mY);
        s8 v6 = GetObjectBySlot(0)->mPower;
        s32 v3 = 0x40;
        if (v6 == 3) {
            v3 = 0x50;
        }
        s32 v4 = 0;
        s32 distanceVertical;
        switch (mFacing) {
            case 0:
                if (v2.mX >= -0x10 && v2.mX <= 0x35) {
                    distanceVertical = v2.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= v3) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 1:
                if (v2.mX >= -0x32 && v2.mX <= 0x12) {
                    distanceVertical = v2.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= v3) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 2:
                if (v2.mX >= -0x10 && v2.mX <= 0x35) {
                    distanceVertical = v2.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 3:
                if (v2.mX >= -0x32 && v2.mX <= 0x12) {
                    distanceVertical = v2.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 4:
                if (v2.mX >= -0x10 && v2.mX <= 0x35) {
                    distanceVertical = v2.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 5:
                if (v2.mX >= -0x10 && v2.mX <= 0x35) {
                    distanceVertical = v2.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 6:
                if (v2.mX >= -0x32 && v2.mX <= 0x12) {
                    distanceVertical = v2.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 7:
                if (v2.mX >= -0x32 && v2.mX <= 0x12) {
                    distanceVertical = v2.mY;
                    if (distanceVertical < 0) {
                        distanceVertical = -distanceVertical;
                    }
                    if (distanceVertical <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
        }
        if (v4 == 1) {
            SetCurrentFunc(func_ov117_0218e008_inline(), 0);
        }
    }
    return TRUE;
}

const ColliderParams data_ov117_0218deb8 = {-0x18000, -0x4000, 0x10000, 0xc000, 4,
                                            0,        3,       0,       0,      (Unk020a4820Fn) ResolveWBenContact};
const ColliderParams data_ov117_0218de9c = {0x18000, -0x4000, 0x10000, 0xc000, 4,
                                            0,       3,       0,       0,      (Unk020a4820Fn) ResolveWBenContact};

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
            SetCurrentFunc(func_ov117_0218e0a8_inline(), 0);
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
                mBounds.SetLocalBoundsFromInts(-0x8000, 0x2a000, 0x8000, 0, 0);
                break;
            case 2:
            case 3:
                mBounds.SetLocalBoundsFromInts(-0x8000, 0, 0x8000, -0x28000, 0);
                break;
            case 4:
                mBounds.SetLocalBoundsFromInts(0, 0x8000, 0x2a000, 0x2000, 0);
                break;
            case 5:
                mBounds.SetLocalBoundsFromInts(0, 0x8000, 0x2a000, -0x8000, 0);
                break;
            case 6:
                mBounds.SetLocalBoundsFromInts(-0x2a000, 0x8000, 0, 0x2000, 0);
                break;
            case 7:
                mBounds.SetLocalBoundsFromInts(-0x2a000, 0x8000, 0, -0x8000, 0);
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
                    SetCurrentFunc(func_ov117_0218e040_inline(), 0);
                }
                break;
            case 1:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if (mRotation.mAngleZ <= 0) {
                    mRotation.mAngleZ = 0;
                    SetCurrentFunc(func_ov117_0218e038_inline(), 0);
                }
                break;
            case 2:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if ((u16) mRotation.mAngleZ <= 0x8000) {
                    mRotation.mAngleZ = -0x8000;
                    SetCurrentFunc(func_ov117_0218e030_inline(), 0);
                }
                break;
            case 3:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if ((u16) mRotation.mAngleZ >= 0x8000) {
                    mRotation.mAngleZ = -0x8000;
                    SetCurrentFunc(func_ov117_0218e028_inline(), 0);
                }
                break;
            case 4:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if (mRotation.mAngleZ <= -0x4000) {
                    mRotation.mAngleZ = -0x4000;
                    SetCurrentFunc(func_ov117_0218e000_inline(), 0);
                }
                break;
            case 5:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if (mRotation.mAngleZ >= -0x4000) {
                    mRotation.mAngleZ = -0x4000;
                    SetCurrentFunc(func_ov117_0218e048_inline(), 0);
                }
                break;
            case 6:
                mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
                if (mRotation.mAngleZ >= 0x4000) {
                    mRotation.mAngleZ = 0x4000;
                    SetCurrentFunc(func_ov117_0218e010_inline(), 0);
                }
                break;
            case 7:
                mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
                if (mRotation.mAngleZ <= 0x4000) {
                    mRotation.mAngleZ = 0x4000;
                    SetCurrentFunc(func_ov117_0218e050_inline(), 0);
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
    Vector v1 = mPos;
    WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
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
    Unk0218e0c4A creationValue = *(Unk0218e0c4A *) &mUnk_08;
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
                                   0, 0);
            mRotation.mAngleZ = 0;
            mModelIndex = mFacing & 1;
            break;
        case 2:
        case 3:
            mPos.y = mPos.y + 0x1000;
            mBounds.InitWithBounds(this, -0x8000, 0, 0x8000, -0x28000, ResolveWBenTopContact,
                                   (BoundsContactFn) func_ov117_0218dd34, (BoundsContactFn) ResolveWBenSideContact, 0,
                                   0, 0);
            mRotation.mAngleZ = -0x8000;
            mModelIndex = (mFacing & 1) ^ 1;
            break;
        case 4:
            mBounds.InitWithBounds(this, 0, 0x8000, 0x2a000, 0x2000, ResolveWBenTopContact,
                                   (BoundsContactFn) func_ov117_0218dd34, (BoundsContactFn) ResolveWBenSideContact, 0,
                                   0, 0);
            mRotation.mAngleZ = -0x4000;
            mModelIndex = (mFacing & 1) ^ 1;
            break;
        case 5:
            mPos.y = mPos.y + 0x1000;
            mBounds.InitWithBounds(this, 0, 0x8000, 0x2a000, -0x8000, ResolveWBenTopContact,
                                   (BoundsContactFn) func_ov117_0218dd34, (BoundsContactFn) ResolveWBenSideContact, 0,
                                   0, 0);
            mBounds.mOptionFlags = BOUNDS_OPTION_FLAG_NO_TOP_CONTACT_FLAGS;
            mRotation.mAngleZ = -0x4000;
            mModelIndex = (mFacing & 1) ^ 1;
            break;
        case 6:
            mPos.x = mPos.x - 0x1000;
            mBounds.InitWithBounds(this, -0x2a000, 0x8000, 0, 0x2000, ResolveWBenTopContact,
                                   (BoundsContactFn) func_ov117_0218dd34, (BoundsContactFn) ResolveWBenSideContact, 0,
                                   0, 0);
            mRotation.mAngleZ = 0x4000;
            mModelIndex = mFacing & 1;
            break;
        case 7:
            mPos.y = mPos.y + 0x2000;
            mBounds.InitWithBounds(this, -0x2a000, 0x8000, 0, -0x8000, ResolveWBenTopContact,
                                   (BoundsContactFn) func_ov117_0218dd34, (BoundsContactFn) ResolveWBenSideContact, 0,
                                   0, 0);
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
    SetCurrentFunc(func_ov117_0218e018_inline(), 0);
    return TRUE;
}
