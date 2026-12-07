#include "ov089/code_0217db60_ov089.h"
#include "ov010/code_020db4c0.h"
#include "ov000/code_020986e0.h"
#include "ov012/code_02130e10.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "ov089/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_0201a834.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

Process *func_ov089_0217e07c(void) {
    return new UnkStruct_0217fa64;
}

BOOL UnkStruct_0217fa64::SetCurrentFunc(Unk0217fa64Fn newFunc, s32 b) {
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

void UnkStruct_0217fa64::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_0217fa64::func_ov089_0217df40() {
    Unk0201b0e8B *v1 = mUnk_430.mUnk_10;
    while (v1 != 0) {
        SlotPlayer *v2 = (SlotPlayer *) v1->mUnk_04;
        if (v2->mGroup == 1) {
            return TRUE;
        }
        v1 = v1->mUnk_0c;
    }
    return FALSE;
}

BOOL UnkStruct_0217fa64::func_ov089_0217dee8(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (func_ov089_0217df40() != 0) {
            SetCurrentFunc(&UnkStruct_0217fa64::func_ov089_0217de74, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217fa64::func_ov089_0217de74(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x200;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
    }
    return TRUE;
}

s32 UnkStruct_0217fa64::TryInitOnCreate() {
    if (UnkStruct_021257d0::TryInitOnCreate() == 0) {
        return 0;
    }
    s32 v1 = ((mUnk_08 & 3) + 1) * 2;
    mUnk_4b8 = v1 << 16;
    mUnk_4a0.x = -v1 << 15;
    mUnk_4a0.y = 0x8000;
    mUnk_4a0.z = 0;
    mThreePartQuad.SetupWithFlipBits(0);
    s32 v2 = v1 << 15;
    mUnk_430.SetupFromArgs(this, 0, 0, 0x8000, v2 + 0x4000, -(v2 + 0x4000), 0, 0, 0);
    mUnk_430.AddToList();
    mCurrentFunc = 0;
    SetCurrentFunc(&UnkStruct_0217fa64::func_ov089_0217dee8, 0);
    return 1;
}

BOOL UnkStruct_0217fa64::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    mUnk_430.RefreshPointsFromOwner();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 UnkStruct_0217fa64::DrawObject() {
    UnkStruct_02039208 v1 = mPos;
    v1.x = v1.x & -0x1000;
    v1.y = v1.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mThreePartQuad.DrawQuadsOfLength(&v1, &mUnk_4a0, mUnk_4b8, 0);
    return TRUE;
}

s32 UnkStruct_0217fa64::Release() {
    mUnk_430.RemoveFromList();
    return TRUE;
}

Unk0204c9a4W data_ov089_0217fa50 = {{func_ov089_0217e07c, 0xad, 0xd4}, LoadFileAndResetNextZIndex};
