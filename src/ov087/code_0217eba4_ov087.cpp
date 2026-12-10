#include "ov087/code_0217eba4_ov087.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov010/code_02101cbc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"
#include "main/code_0200ce10.h"
#include "main/code_0200da60.h"
#include "main/code_02013c00.h"
#include "main/code_02015590.h"
#include "autoload_2/code_02043380.h"
#include "code_0204430c.h"
#include "ov087/unk_types.h"
#include "ov010/code_02108bec.h"
#include "code_0205a094.h"
#include "ov011/code_0212b160.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020119e8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline SlotPlayer *func_ov087_0217f388_inline2(Collider *b) {
    return (SlotPlayer *) b->mOwner;
}

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

static inline BOOL func_ov087_0217f388_inline(s32 a, s32 b) {
    return a == b;
}

Process *CreateWaterlandUzu(void) {
    return new WaterlandUzu;
}

BOOL LoadWaterlandUzuFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_WATERLAND_UZU_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_WATERLAND_UZU_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_WATERLAND_UZU_NSBTA, 0);
    return TRUE;
}

void func_ov087_0217f388(Collider *a, Collider *b) {
    SlotPlayer *v2 = (SlotPlayer *) a->mOwner;
    SlotPlayer *v1 = func_ov087_0217f388_inline2(b);
    if (!func_ov087_0217f388_inline(v1->mGroup, 1)) {
        return;
    }
    if (func_ov087_0217f388_inline(v1->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
        a->mContactCategoryBits = a->mContactCategoryBits & ~1;
        return;
    }
    Vector *v9 = &v2->mPos;
    Vector *v8 = &v1->mPos;
    s32 v3 = v8->x - v9->x;
    s32 v4 = v8->y - v9->y;
    if (v3 < 0) {
        v3 = -v3;
    }
    s32 v5;
    if (v4 <= 0) {
        v5 = 0x18000;
    } else {
        v5 = (s32) ((s64) v4 * 0x500 + 0x800 >> 12) + 0x18000;
    }
    if (v3 > v5) {
        a->mContactCategoryBits = a->mContactCategoryBits & ~1;
        return;
    }
    s32 v6;
    s32 v7;
    if (v8->x < v9->x) {
        v6 = 0xe00;
    } else {
        v6 = -0xe00;
    }
    if (v4 < 0x10000) {
        v7 = -0x3000;
    } else {
        v7 = -0x1b00;
    }
    v1->mExtraVelocity.x = v6;
    v1->mExtraVelocity.y = v7;
    v1->mExtraVelocity.z = 0;
}

WaterlandUzu::WaterlandUzu() {
    Unk0217f8b0Fn v1 = 0;
    mCurrentFunc = v1;
    mPrevFunc = v1;
}

WaterlandUzu::~WaterlandUzu() {}

s32 WaterlandUzu::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_WATERLAND_UZU_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_WATERLAND_UZU_NSBCA);
    if (mWaterlandUzuNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    return mWaterlandUzuNsbta.InitAnimationObjectAndCounter(&mWaterlandUzuNsbmdAndNsbca.mRenderObject,
                                                            FindSlotFileData(FILE_ENEMY_WATERLAND_UZU_NSBTA), 0,
                                                            mWaterlandUzuNsbmdAndNsbca.mTextureResource) != 0;
}

s32 WaterlandUzu::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return FALSE;
    }
    mScale.x = 0x1200;
    mScale.y = 0x1200;
    mScale.z = 0x1200;
    mPos.z = 0x100000;
    NNS_G3dMdlSetMdlPolygonID(mWaterlandUzuNsbmdAndNsbca.mModelResource, 0, 5);
    NNS_G3dMdlSetMdlPolygonID(mWaterlandUzuNsbmdAndNsbca.mModelResource, 1, 6);
    mWaterlandUzuNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
    mWaterlandUzuNsbta.StartAnimation(0, 0, 0x800, 0);
    mUnk_4e5 = mUnk_08 & 1;
    mCollider.SetupCollider(this, &data_ov087_0217f5e0, 0);
    mCollider.AddToColliderList();
    return TRUE;
}

s32 WaterlandUzu::DrawObject() {
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    ConcatRotationMatrixY(&gScratchMatrix, mRotation.mAngleY);
    ConcatRotationMatrixX(&gScratchMatrix, mRotation.mAngleX + 0x800);
    ConcatRotationMatrixZ(&gScratchMatrix, mRotation.mAngleZ);
    mWaterlandUzuNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    mWaterlandUzuNsbmdAndNsbca.DrawWithScale(&mScale);
    return TRUE;
}

BOOL WaterlandUzu::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    mWaterlandUzuNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    mWaterlandUzuNsbta.AdvanceAnimationFrame();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

BOOL WaterlandUzu::SetCurrentFunc(Unk0217f8b0Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

BOOL WaterlandUzu::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&WaterlandUzu::AdvanceTimerThenShrinkState, 0);
    }
    return (this->*mCurrentFunc)(a);
}

void WaterlandUzu::StartSoundAboveUnlessRunning() {
    Vector v1;
    s32 v2 = mPos.x;
    s32 v4 = mPos.z;
    s32 v3 = mPos.y + 0x60000;
    v1.x = v2;
    v1.y = v3;
    v1.z = v4;
    StartSoundIdUnlessRunning(SE_AMB_WATER_TORNADO, &v1);
}

BOOL WaterlandUzu::AdvanceTimerThenShrinkState(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 != -1) {
        if (v1 == 0) {
            mCurrentFuncStep = v1 + 1;
            mUnk_4dc = 0xd2;
            mCollider.AddToColliderList();
        } else {
            if (v1 == 1) {
                s32 v2 = IsBoundsOutsideView(&mPos, &data_ov087_0217f5d0, 0);
                s32 v3 = IsBoundsOutsideView(&mPos, &data_ov087_0217f5d0, 1);
                if (v2 == 0 || v3 == 0) {
                    mCurrentFuncStep = mCurrentFuncStep + 1;
                }
            } else if (DecrementSignedHalfwordUnlessZero(&mUnk_4dc) == 0) {
                SetCurrentFunc(&WaterlandUzu::AdvanceShrinkState, 0);
                return TRUE;
            }
            StartSoundAboveUnlessRunning();
        }
    }
    return TRUE;
}

BOOL WaterlandUzu::AdvanceShrinkState(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 != -1) {
        if (v1 == 0) {
            mCurrentFuncStep = v1 + 1;
            mCollider.RemoveFromColliderList();
            mUnk_4dc = 0xf0;
        } else if (v1 == 1) {
            s32 v2 = ApproachTargetValueByFraction(&mScale.x, mUnk_4e5 != 0 ? 0 : 0x200, 0x200, 0x1000, 0x10);
            mScale.z = mScale.x;
            mScale.y = mScale.z;
            if (v2 == 0) {
                mCurrentFuncStep = mCurrentFuncStep + 1;
                if (mUnk_4e5 != 0) {
                    mVisible = 0;
                }
            }
        } else if (DecrementSignedHalfwordUnlessZero(&mUnk_4dc) == 0) {
            SetCurrentFunc(&WaterlandUzu::AdvanceGrowState, 0);
            return TRUE;
        }
    }
    return TRUE;
}

const BoundsRect data_ov087_0217f5d0 = {0, 0x30000, 0x10000, 0x30000};

BOOL WaterlandUzu::AdvanceGrowState(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 != -1) {
        switch (v1) {
            case 0:
                mCurrentFuncStep = v1 + 1;
                mVisible = 1;
                break;
            default:
                StartSoundAboveUnlessRunning();
                s32 v2 = ApproachTargetValueByFraction(&mScale.x, 0x1200, 0x200, 0x1000, 0x10);
                mScale.z = mScale.x;
                mScale.y = mScale.z;
                if (v2 == 0) {
                    SetCurrentFunc(&WaterlandUzu::AdvanceTimerThenShrinkState, 0);
                    return TRUE;
                }
                break;
        }
    }
    return TRUE;
}

ProcessKindRecord gWaterlandUzuRecord = {{CreateWaterlandUzu, 0xe2, 0xbd}, LoadWaterlandUzuFiles};
const ColliderParams data_ov087_0217f5e0 = {0, 0x50000, 0x50000, 0x90000, 4, 0, 0x21, 0, 0, func_ov087_0217f388};
