#include "ov058/code_021726c0_ov058.h"
#include "main/code_020119e8.h"
#include "ov058/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_02022a50.h"
#include "ov000/code_020ac7bc.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "ov000/code_020acd84.h"

inline Vector::Vector() {}

Process *CreateTogepuku(void) {
    return new Togepuku;
}

BOOL Togepuku::SetCurrentFunc(Unk02173694Fn newFunc) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)();
    }
    mPrevFunc = mCurrentFunc;
    mCurrentFunc = newFunc;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)();
    return TRUE;
}

void Togepuku::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

BOOL Togepuku::func_ov058_02172dd8() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        if (mUnk_4b5 != 0) {
            mSpeedPerCall = 0x140;
        } else {
            mSpeedPerCall = 0x100;
        }
        mTogepukuNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        s8 v2 = FindNearestSlotObject(0, 0)->mOwnerSlot;
        AdvancePosByVelocity();
        ApproachTargetVelocityX();
        Vector *v6 = &data_ov000_020caed8[v2];
        mPos.x += v6->x;
        if (mPos.y + 0x10000 < data_ov000_020cae0c[gCurrentSlot]) {
            mVelocity.y += 0x200;
            if (mVelocity.y > 0x400) {
                mVelocity.y = 0x400;
            }
        } else {
            mPos.y = data_ov000_020cae0c[gCurrentSlot] - 0x10000;
            mVelocity.y = 0;
            mUnk_4b5 = 0;
            mSpeedPerCall = 0x100;
        }
        if (mUnk_2ca == 0) {
            s32 v3 = mVelocity.x;
            if (mTargetVelocity.x == v3) {
                if ((v3 > 0 && gViewLeft[v2] + gViewWidth[v2] - 0x40000 < mPos.x) ||
                    (v3 < 0 && gViewLeft[v2] + 0x40000 > mPos.x)) {
                    mTargetVelocity.x = -mTargetVelocity.x;
                    mUnk_4b6 = mUnk_4b6 + 1;
                    if ((mUnk_4b6 & 1) == 0) {
                        mUnk_4b4 = 0x42;
                    }
                }
            }
        }
        mFacing = (mVelocity.x & 0x80000000) >> 31;
        s32 v4 = mTargetVelocity.x;
        if (v4 > 0 && mVelocity.x > -0x200) {
            mRotation.mAngleY += 0x400;
            s16 v5 = data_ov000_020c4ec8[0];
            if (mRotation.mAngleY > v5) {
                mRotation.mAngleY = v5;
            }
        } else if (v4 < 0 && mVelocity.x < 0x200) {
            mRotation.mAngleY -= 0x400;
            s16 v5 = data_ov000_020c4ec8[1];
            if (mRotation.mAngleY < v5) {
                mRotation.mAngleY = v5;
            }
        }
        ApproachTargetAngle(&mRotation.mAngleX, func_02043b6c(-mVelocity.y, mVelocity.x * data_ov000_020c4ec4[mFacing]),
                            0x180);
        mTogepukuNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        if (mUnk_4b4 != 0) {
            mUnk_4b4 = mUnk_4b4 - 1;
            if (mUnk_4b4 == 0) {
                SetCurrentFunc(&Togepuku::func_ov058_02172c9c);
                return TRUE;
            }
        }
    }
    return TRUE;
}

BOOL Togepuku::func_ov058_02172c9c() {
    SlotPlayer *v1 = FindNearestSlotObject(0, 0);
    s8 v2 = mCurrentFuncStep;
    if (v2 == 0) {
        mVerticalAcceleration = -0x400;
        mVerticalTarget = -0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v2 != -1) {
        s8 v3 = v1->mOwnerSlot;
        AdvancePosByVelocity();
        ApproachTargetVelocityY();
        Vector *v4 = &data_ov000_020caed8[v3];
        mPos.x += v4->x;
        if (mPos.y + 0x10000 > data_ov000_020cae0c[gCurrentSlot]) {
            SetCurrentFunc(&Togepuku::func_ov058_02172b4c);
            return TRUE;
        }
        if (mVelocity.y == mVerticalTarget) {
            mVerticalTarget = 0x4e00;
        }
        ApproachTargetAngle(&mRotation.mAngleX, func_02043b6c(-mVelocity.y, mVelocity.x * data_ov000_020c4ec4[mFacing]),
                            0x400);
        mTogepukuNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Togepuku::func_ov058_02172b4c() {
    FindNearestSlotObject(0, 0);
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mVelocity.y = 0x4e00;
        mVerticalTarget = -0x4e00;
        mUnk_4b0 = mVelocity.x;
        mVelocity.x = data_ov000_020c4ec4[mFacing] << 13;
        mVerticalAcceleration = -0x300;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 == -1) {
        mVelocity.x = mUnk_4b0;
        mVerticalTarget = 0;
        mVerticalAcceleration = 0;
    } else {
        AdvancePosByVelocity();
        ApproachTargetVelocityY();
        ApproachTargetAngle(&mRotation.mAngleX, func_02043b6c(-mVelocity.y, mVelocity.x * data_ov000_020c4ec4[mFacing]),
                            0x200);
        if (mVelocity.y < 0 && mPos.y + 0x10000 < data_ov000_020cae0c[gCurrentSlot]) {
            mVelocity.y = -0x1800;
            mUnk_4b5 = 1;
            SetCurrentFunc(&Togepuku::func_ov058_02172dd8);
            return TRUE;
        }
        mTogepukuNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

ProcessKindRecord gTogepukuRecord = {{CreateTogepuku, 0x96, 0xae}, LoadTogepukuFiles};
BOOL LoadTogepukuFiles(void) {
    func_02009c64(FILE_ENEMY_TOGEPUKU_NSBMD, 0);
    func_02009c64(FILE_ENEMY_TOGEPUKU_NSBCA, 0);
    return TRUE;
}

s32 Togepuku::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_TOGEPUKU_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_TOGEPUKU_NSBCA);
    return mTogepukuNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0;
}

s32 Togepuku::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x2000;
    mScale.y = 0x2000;
    mScale.z = 0x2000;
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mRotation.mAngleY = data_ov000_020c4ec8[mFacing];
    mCenterOffset.x = 0;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mCollider.SetupCollider(this, &data_ov058_02173638, 0);
    mCollider.AddToColliderList();
    mUnk_4b6 = 0;
    mUnk_4b5 = 0;
    mVelocity.x = data_ov058_02173630[mFacing];
    mTargetVelocity.x = mVelocity.x;
    SetCurrentFunc(&Togepuku::func_ov058_02172dd8);
    return TRUE;
}

void Togepuku::func_ov058_02172908() {
    s32 v2 = data_ov000_020cae0c[gCurrentSlot];
    s32 v1 = data_ov000_020cadac[gCurrentSlot];
    if ((mPrevPos.y <= v1 && v2 < mPos.y) || (mPos.y < v2 && v1 <= mPrevPos.y)) {
        AddSurfaceRipple(mPos.x, 2);
        Vector v3;
        func_ov010_02105640_inline(v3, mPos.x, v2, mPos.z);
        CreateEmitterAt(0x10e, &v3);
        CreateEmitterAt(0x10f, &v3);
        CreateEmitterAt(0x113, &v3);
        StartSoundId(SE_OBJ_SPRAY, &mPos);
    }
}

const s32 data_ov058_02173630[2] = {0x2800, -0x2800};
const ColliderParams data_ov058_02173638 = {0, 0, 0x10000, 0x10000, 5, 0, 0x93, 0xfffe, 0, ResolveEnemyOrPlayerContact};

BOOL Togepuku::AdvanceNormalState() {
    AdvanceCurrentFunc();
    func_ov058_02172908();
    if (mUnk_2ca != 0) {
        RequestEndIfOutOfBounds(0);
    } else {
        RequestEndIfOutOfBounds(2);
    }
    return TRUE;
}

s32 Togepuku::DrawObject() {
    Vector v1 = mPos;
    Rotation v2 = mRotation;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&data_0208b6e8, v2.mAngleX, v2.mAngleY, v2.mAngleZ);
    RefreshDrawScale();
    mTogepukuNsbmdAndNsbca.mDrawMatrix = data_0208b6e8;
    mTogepukuNsbmdAndNsbca.DrawWithScale(&mDrawScale);
    return TRUE;
}

void Togepuku::NotifyEndRequested() {}

s32 Togepuku::Release() {
    if ((mUnk_08 & 0x10) != 0) {
        ReactiveObject *v1 = (ReactiveObject *) FindObjectById(mUnk_4ac);
        if (v1 != 0) {
            v1->mFirstTimer = 0xff;
        }
    }
    return TRUE;
}
