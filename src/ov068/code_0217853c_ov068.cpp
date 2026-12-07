#include "ov068/code_0217853c_ov068.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a94c8.h"
#include "ov000/code_020a6d3c.h"
#include "code_01ffcedc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02022a50.h"
#include "code_0204430c.h"
#include "code_01ffef50.h"
#include "autoload_2/code_0204c568.h"
#include "ov068/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *func_ov068_02178f08(void) {
    return new UnkStruct_02179434;
}

BOOL func_ov068_02178ea8(void) {
    func_02009c64(0x4c1, 0);
    func_02009c64(0x4f9, 0);
    func_02009c64(0x4c0, 0);
    func_02009c64(0x4fb, 0);
    func_02009c64(0x4fa, 0);
    return TRUE;
}

Unk0204c9a4W data_ov068_02179420 = {{func_ov068_02178f08, 0x6e, 0x80}, func_ov068_02178ea8};
const Unk020a47a0 data_ov068_02179088 = {0x0, 0x0, 0xa000, 0xa000, 0x4, 0x0, 0x91, 0x0, 0x0, func_ov000_02098c78};

BOOL UnkStruct_02179434::SetCurrentFunc(Unk02179434Fn newFunc, s32 b) {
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

void UnkStruct_02179434::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&UnkStruct_02179434::func_ov068_02178c78, 0);
    }
    (this->*mCurrentFunc)(a);
}

void UnkStruct_02179434::func_ov068_02178d24() {
    mUnk_59e = mUnk_59e + 1;
    if ((mUnk_59e & 0x20) != 0) {
        mUnk_59c = mUnk_59c - 0x200;
    } else {
        mUnk_59c = mUnk_59c + 0x200;
    }
}

BOOL UnkStruct_02179434::func_ov068_02178c78(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_3f4.StartAnimation(0, 0, 0x800, 0);
        mUnk_52c.StartAnimation(0, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        func_ov068_02178d24();
        mUnk_3f4.mUnk_90.func_0201feb8();
        mUnk_52c.AdvanceAnimationFrame();
        *mUnk_558.mUnk_14 = mUnk_52c.mUnk_20.mUnk_04;
    }
    return TRUE;
}

BOOL UnkStruct_02179434::func_ov068_02178b9c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_3f4.StartAnimation(1, 0x40000000, 0x800, 0);
        mUnk_59f = 0x78;
        StartSoundId(0x82, &mPos);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        func_ov068_02178d24();
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_59f = mUnk_59f - 1;
            if (mUnk_59f == 0) {
                SetCurrentFunc(&UnkStruct_02179434::func_ov068_02178c78, 0);
                return TRUE;
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_02179434::TryCreateModelsOrLocateTex() {
    if (mUnk_3f4.TryInitModelAndAnm(FindSlotFileData(0x4c1), FindSlotFileData(0x4c0), 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_49c.InitModelRenderObject(FindSlotFileData(0x4f9), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_52c.func_02018cf4(&mUnk_49c.mRenderObject, FindSlotFileData(0x4fb), 0, mUnk_49c.mUnk_5c) == 0) {
        return FALSE;
    }
    return ((UnkStruct_02018c3c *) &mUnk_558)
               ->InitAnimationObject(&mUnk_49c.mRenderObject, FindSlotFileData(0x4fa), 0, 0) != 0;
}

s32 UnkStruct_02179434::TryInitOnCreate() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    if ((mUnk_08 & 0x10) != 0) {
        mPos.x = mPos.x + 0x8000;
    }
    if ((mUnk_08 & 0x20) != 0) {
        mPos.y = mPos.y - 0x8000;
    }
    mEndBoundsSize.mUnk_04 = 0x150;
    mEndBoundsSize.mUnk_08 = 0x150;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0;
    mViewBoundsSize.mUnk_04 = 0x30;
    mViewBoundsSize.mUnk_08 = 0x30;
    mDepthIndex = mUnk_08 & 1;
    mPos.z = data_ov000_020c4ed8[mDepthIndex];
    mUnk_580 = data_ov068_02179088;
    mCollider.func_ov000_020a47a0(this, &mUnk_580, 0);
    mCollider.func_ov000_020a46bc();
    mCollider.mUnk_a4 = data_ov000_020c4ec0[mDepthIndex];
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mUnk_59e = 0;
    mUnk_59c = 0;
    mRotation.mUnk_06 = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    SetCurrentFunc(&UnkStruct_02179434::func_ov068_02178c78, 0);
    return TRUE;
}

BOOL UnkStruct_02179434::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void UnkStruct_02179434::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    Unk02179434Fn f = &UnkStruct_02179434::func_ov068_02178c78;
    BOOL e = mCurrentFunc == f;
    if (e != 0) {
        if (b->func_v25(this, 0, 0x4000, 3) != 0) {
            SetCurrentFunc(&UnkStruct_02179434::func_ov068_02178b9c, 0);
        }
    }
}

s32 UnkStruct_02179434::DrawObject() {
    UnkStruct_02039208 v1 = mPos;
    UnkStruct_020391f8 v2 = mRotation;
    v1.y = v1.y + mUnk_59c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    RefreshDrawScale();
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mDrawScale);
    Unk02179434Fn f = &UnkStruct_02179434::func_ov068_02178c78;
    BOOL e = mCurrentFunc == f;
    if (e != 0) {
        mUnk_49c.mUnk_60 = data_0208b6e8;
        mUnk_49c.DrawWithScale(&mDrawScale);
    }
    return TRUE;
}

void UnkStruct_02179434::NotifyEndRequested() {}

s32 UnkStruct_02179434::Release() {
    return TRUE;
}
