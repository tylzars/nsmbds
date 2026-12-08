#include "ov100/code_0218747c_ov100.h"
#include "autoload_2/code_0204c568.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov100/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "ov100/code_02186b1c_ov100.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

Process *func_ov100_02187abc(void) {
    return new UnkStruct_02189664();
}

BOOL func_ov100_02187a88(void) {
    func_02009c64(0x5bf, 0);
    func_02009c64(0x5be, 0);
    return ResetNextZIndex();
}

s32 UnkStruct_02189664::TryCreateModelsOrLocateTexture() {
    return mUnk_3f4.InitModelRenderObject(FindSlotFileData(gFileIdsOv100[mUnk_56f & 1]), 0, 0) != 0;
}

BOOL UnkStruct_02189664::SetCurrentFunc(Unk02189664Fn newFunc, s32 b) {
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

const u32 gFileIdsOv100[2] = {0x5bf, 0x5be};

void UnkStruct_02189664::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02189664::func_ov100_021878ac(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else if (mCurrentFuncStep != -1) {
        mUnk_56d--;
        if (mUnk_56d == 0) {
            SetCurrentFunc(&UnkStruct_02189664::func_ov100_02187814, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02189664::func_ov100_02187814(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_56e = 0x40;
    } else if (mCurrentFuncStep == -1) {
        mRotation.mAngleZ = mRotation.mAngleZ & -0x8000;
    } else {
        mRotation.mAngleZ = mRotation.mAngleZ + 0x200;
        mUnk_56e--;
        if (mUnk_56e == 0) {
            mUnk_56d = 0x60;
            SetCurrentFunc(&UnkStruct_02189664::func_ov100_021878ac, 0);
        }
    }
    return TRUE;
}

s32 UnkStruct_02189664::TryInitOnCreate() {
    u32 v1 = mUnk_08 & 1;
    mUnk_56f = v1;
    if (UnkStruct_021256bc::TryInitOnCreate() == 0) {
        return FALSE;
    }
    if (TryCreateFittedHeap(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    s32 v2 = -((v1 + 1) * 4) << 15;
    mUnk_484[0].SetupFromArgs(this, 0, 0, 0x8000, -(v2 - 0x4000), v2 - 0x4000, 0, 0, 0);
    mUnk_484[0].AddToList();
    mUnk_484[1].SetupFromArgs(this, 0, 0, 0x8000, -(v2 - 0x4000), v2 - 0x4000, -0x8000, 0, 0);
    mUnk_484[1].AddToList();
    mRotation.mAngleZ = 0;
    mUnk_56d = 0x40;
    mCurrentFunc = 0;
    SetCurrentFunc(&UnkStruct_02189664::func_ov100_021878ac, 0);
    return TRUE;
}

BOOL UnkStruct_02189664::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    u16 v1 = mRotation.mAngleZ;
    mUnk_484[0].mAngle = v1;
    mUnk_484[1].mAngle = v1 + 0x8000;
    mUnk_484[0].RefreshPointsFromOwner();
    mUnk_484[1].RefreshPointsFromOwner();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 UnkStruct_02189664::DrawObject() {
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    func_0204485c(&data_0208b6e8, mRotation.mAngleZ);
    mUnk_3f4.mDrawMatrix = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mScale);
    return TRUE;
}

s32 UnkStruct_02189664::Release() {
    mUnk_484[0].RemoveFromList();
    mUnk_484[1].RemoveFromList();
    return TRUE;
}

ProcessKindRecord data_ov100_02189650 = {{func_ov100_02187abc, 0xa4, 0xcb}, func_ov100_02187a88};
