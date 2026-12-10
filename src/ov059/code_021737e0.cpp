#include "ov059/code_021737e0.h"
#include "main/code_020119e8.h"
#include "ov059/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_02021d78.h"
#include "code_02044cc8.h"
#include "code_01ffc968.h"
#include "ov011/code_0212b160.h"

inline Vector::Vector() {}

ProcessKindRecord gObjBellowsRecord = {{CreateObjBellows, 0xcb, 0xfa}, LoadObjBellowsNsbmd};

Process *CreateObjBellows(void) {
    return new ObjBellows;
}

BOOL LoadObjBellowsNsbmd(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_OBJ_BELLOWS_NSBMD, 0);
    return TRUE;
}

s32 ObjBellows::TryCreateModelsOrLocateTexture() {
    return mObjBellowsNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_OBJ_BELLOWS_NSBMD), 0, 0) != 0;
}

BOOL ObjBellows::SetCurrentFunc(Unk0217487cFn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void ObjBellows::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

s32 ObjBellows::UpdateContactLevel() {
    s32 v1 = 0;
    TileContact *v2 = mUnk_484.mAttachedContacts[0];
    while (v2 != 0) {
        ReactiveObject *v3 = v2->mOwner;
        if (v3 != 0 && v3->mGroup == 1) {
            if (v3 != 0) {
                if ((((SlotPlayerState *) v3)->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
                    mContactLevel = 2;
                    return 2;
                }
                if (v1 != 2) {
                    v1 = 1;
                }
            }
        }
        v2 = v2->mNextAttached[0];
    }
    mContactLevel = v1;
    return v1;
}

void ObjBellows::UpdateJointScales(s32 a) {
    a = a - 0x8000;
    if (a < 0x1000) {
        a = 0x1000;
    }
    s32 v1 = MUL_FIXED12_ROUNDED(a, 0xaa);
    mJointScale = v1;
    mInverseJointScale = FX_Inv(v1);
}

void ObjBellows::UpdateBoundsTopAndJointScales(s32 a) {
    {
        PlaneVector *v1 = &mUnk_484.mLocalTopLeft;
        PlaneVector v2 = *v1;
        PlaneVector *v3 = &mUnk_484.mLocalBottomRight;
        PlaneVector v4 = *v3;
        v2.mY = a;
        PlaneVector v5 = v2;
        PlaneVector v6 = v4;
        mUnk_484.SetLocalBoundsFromVectors(&v5, &v6, 0);
    }
    UpdateJointScales(a);
}

BOOL ObjBellows::func_ov059_02173ddc(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        SetCurrentFunc(&ObjBellows::AdvanceUntilContactThenLower, 0);
    }
    return TRUE;
}

BOOL ObjBellows::AdvanceUntilContactThenLower(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        UpdateBoundsTopAndJointScales(0x20000);
    } else if (v1 != -1) {
        switch (mContactLevel) {
            case 1:
                mUnk_500 = mUnk_500 | 1;
                mLowerShift = 2;
                SetCurrentFunc(&ObjBellows::AdvanceLowerTopUntilNoContact, 0);
                break;
            case 2:
                mUnk_500 = mUnk_500 | 2;
                mLowerShift = 0;
                SetCurrentFunc(&ObjBellows::AdvanceLowerTopUntilNoContact, 0);
                break;
        }
    }
    return TRUE;
}

BOOL ObjBellows::AdvanceLowerTopUntilNoContact(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        StartSoundId(SE_OBJ_CORK_PUSH, &mPos);
    } else if (v1 != -1) {
        s32 v2 = mUnk_484.mLocalTopLeft.mY;
        s32 v3 = 0x10000;
        v3 -= v2;
        v3 = (v3 >> mLowerShift) - 0x200;
        if (v3 < -0x2000) {
            v3 = -0x2000;
        }
        v2 += v3;
        if (v2 < 0x10000) {
            v2 = 0x10000;
        }
        UpdateBoundsTopAndJointScales(v2);
        if (v2 == 0x10000 && mContactLevel == 0) {
            SetCurrentFunc(&ObjBellows::AdvanceRiseTop, 0);
        }
    }
    return TRUE;
}

BOOL ObjBellows::AdvanceRiseTop(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        StartSoundId(SE_OBJ_CORK_PULL, &mPos);
    } else if (v1 != -1) {
        s32 v2 = mUnk_484.mLocalTopLeft.mY;
        s32 v3 = 0x20000;
        v3 -= v2;
        v3 = (v3 >> 2) + 0x200;
        if (v3 > 0x2000) {
            v3 = 0x2000;
        }
        v2 += v3;
        if (v2 > 0x20000) {
            v2 = 0x20000;
        }
        UpdateBoundsTopAndJointScales(v2);
        if (v2 == 0x20000) {
            SetCurrentFunc(&ObjBellows::AdvanceUntilContactThenLower, 0);
        }
    }
    return TRUE;
}

s32 ObjBellows::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    mPendingReactions = 1;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x10;
    mEndBoundsSize.mX = 0x20;
    mEndBoundsSize.mY = 0x20;
    mViewBoundsSize.mX = 0x20;
    mViewBoundsSize.mY = 0x20;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_484.InitWithBounds(this, -0xf000, 0x20000, 0xf000, 0, 0, 0, 0, 0, 0, 0);
    mUnk_484.AddToList();
    mUnk_500 = 0;
    mContactLevel = 0;
    mJointScale = 0x1000;
    mInverseJointScale = 0x1000;
    SetRenderObjectCallback(func_ov059_02173900);
    SetRenderObjectUser(this);
    mCurrentFunc = 0;
    SetCurrentFunc(&ObjBellows::func_ov059_02173ddc, 0);
    return TRUE;
}

BOOL ObjBellows::AdvanceNormalState() {
    UpdateContactLevel();
    AdvanceCurrentFunc(0);
    mUnk_484.RefreshBounds();
    return TRUE;
}

s32 ObjBellows::DrawObject() {
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    mObjBellowsNsbmd.mDrawMatrix = gScratchMatrix;
    mObjBellowsNsbmd.DrawWithScale(&mScale);
    return TRUE;
}

s32 ObjBellows::Release() {
    {
        Vector v1 = mPos;
        v1.y += 0x8000;
        func_02022244(v1);
    }
    mUnk_484.RemoveFromList();
    return TRUE;
}

void ObjBellows::SetRenderObjectUser(void *a) {
    mObjBellowsNsbmd.mRenderObject.mPtrUser = a;
}

void func_ov059_02173900(NNSG3dRS *a) {
    if (a->mC[1] == 2) {
        ObjBellows *v1 = (ObjBellows *) a->mRenderObj->mPtrUser;
        if (v1 != 0) {
            a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~1;
            a->mJntAnmResult->mScale.x = v1->mJointScale;
            a->mJntAnmResult->mScale.y = 0x1000;
            a->mJntAnmResult->mScale.z = 0x1000;
        }
    }
    if (a->mC[1] == 3) {
        ObjBellows *v1 = (ObjBellows *) a->mRenderObj->mPtrUser;
        if (v1 != 0) {
            a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~1;
            a->mJntAnmResult->mScale.x = v1->mInverseJointScale;
            a->mJntAnmResult->mScale.y = 0x1000;
            a->mJntAnmResult->mScale.z = 0x1000;
        }
    }
}

void ObjBellows::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mObjBellowsNsbmd.SetRenderObjectCallback(a, 0, 6, 2);
}
