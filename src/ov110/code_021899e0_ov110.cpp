#include "ov110/code_021899e0_ov110.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a0500.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "main/code_0200da60.h"
#include "main/code_020a0edc.h"
#include "autoload_2/code_0204c568.h"
#include "code_0204430c.h"
#include "autoload_2/code_02045760.h"
#include "code_01ffef50.h"
#include "ov110/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

typedef Vector (*Unk02045bdcFn)(const Vector &, const Vec3 &);

inline Vector::Vector() {}

inline ModelObject::~ModelObject() {}

Unk0218a814Fn gWAwaDefaultFuncEntry = &WAwa::AdvanceScaleCycleThenShrink;
Unk0218a814Fn data_ov110_0218a958 = &WAwa::AdvanceShrinkState;
Unk0218a814Fn data_ov110_0218a950 = &WAwa::AdvanceHiddenState;
Unk0218a814Fn data_ov110_0218a948 = &WAwa::AdvanceGrowState;

Process *CreateWAwa(void) {
    return new WAwa();
}

BOOL LoadWAwaNsbmd(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_W_AWA_NSBMD, 0);
    return TRUE;
}

BOOL WAwa::SetCurrentFunc(Unk0218a814Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void WAwa::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gWAwaDefaultFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void WAwa::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    WorldObject *v1 = a->mOwner;
    Vector *v10 = &v1->mPos;
    Vector v2 = *v10;
    Vector *v11 = &b->mPos;
    Vector v3 = *v11;
    Vector *v13 = &b->mCenterOffset;
    Vector v4 = *v13;
    Vector *v12 = &v1->mCenterOffset;
    Vector v5 = *v12;
    Vector v6 = ((Unk02045bdcFn) ComputeVectorDifference)(((Unk02045bdcFn) ComputeVectorSum)(v2, v5),
                                                          ((Unk02045bdcFn) ComputeVectorSum)(v3, v4));
    v6.z = 0;
    v6 = NormalizeUnlessZero(v6);
    v6.MultiplyInPlace(0x1700);
    s32 v9 = b->mOwnerSlot;
    mUnk_4d3[v9] = v9;
    mPushTimer[v9] = 4;
    mUnk_4a4[v9].mX = -v6.x;
    mUnk_4a4[v9].mY = -v6.y;
    mUnk_4d1 = 1;
    mUnk_4d0 = 0;
    mTimer = 0x40;
    mUnk_4c0 = 0x1300;
    mUnk_4c4 = 0x100;
}

void WAwa::ReactToPowerThreeContact() {
    Vector v1(mPos);
    func_02022244(v1);
    ReactiveObject::ReactToPowerThreeContact();
}

void WAwa::ReactToStomp() {}

s32 WAwa::ReactToHazard() {}

void WAwa::ReactToProjectile() {}

void WAwa::ReactToPlayerAttack() {}

void WAwa::AdvanceSlotPush(s32 a) {
    if (mPushTimer[a] != 0) {
        u16 *v2 = mPushTimer;
        v2[a] = v2[a] - 1;
    }
    if (mPushTimer[a] != 0) {
        SlotPlayer *v1 = GetObjectBySlot(mUnk_4d3[a]);
        v1->mMoveSpeed = mUnk_4a4[a].mX;
        v1->mVelocity.y = mUnk_4a4[a].mY;
        mUnk_4ce[a] = a;
        StartSoundId(SE_OBJ_TRAMPOLINE_JUMP2, &mPos);
    } else {
        mUnk_4d3[a] = -1;
        mPushTimer[a] = 0;
    }
}

void WAwa::AdvanceSlotPushes() {
    if (mUnk_4d3[0] >= 0) {
        AdvanceSlotPush(0);
    }
    if (mUnk_4d3[1] < 0) {
        return;
    }
    AdvanceSlotPush(1);
}

void WAwa::AdvanceScaleCycle(s32 a) {
    s32 v1;
    if (a != 0) {
        mUnk_4bc = 0x100;
        v1 = mUnk_4c0;
    } else {
        if (mUnk_4c0 > 0x1200) {
            mUnk_4c0 = mUnk_4c0 - 8;
        } else {
            mUnk_4c0 = 0x1200;
        }
        if (mUnk_4bc > 0x20) {
            mUnk_4bc = mUnk_4bc - 4;
        } else {
            mUnk_4bc = 0x20;
        }
        v1 = mUnk_4c0;
    }
    if (mScaleCycleStep == 0) {
        mScale.y = mScale.y + mUnk_4bc;
        mScale.x = mScale.x - (mUnk_4bc >> 1);
        if (mScale.y >= v1) {
            mScaleCycleStep = (mScaleCycleStep + 1) & 3;
        }
        return;
    }
    if (mScaleCycleStep == 1) {
        mScale.y = mScale.y - mUnk_4bc;
        mScale.x = mScale.x + (mUnk_4bc >> 1);
        if (mScale.y <= 0x1000) {
            mScaleCycleStep = (mScaleCycleStep + 1) & 3;
        }
        return;
    }
    if (mScaleCycleStep == 2) {
        mScale.x = mScale.x + mUnk_4bc;
        mScale.y = mScale.y - (mUnk_4bc >> 1);
        if (mScale.x >= v1) {
            mScaleCycleStep = (mScaleCycleStep + 1) & 3;
        }
        return;
    }
    mScale.x = mScale.x - mUnk_4bc;
    mScale.y = mScale.y + (mUnk_4bc >> 1);
    if (mScale.x > 0x1000) {
        return;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScaleCycleStep = (mScaleCycleStep + 1) & 3;
}

BOOL WAwa::AdvanceScaleCycleThenShrink() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4d1 = 0;
        mTimer = 0;
        mUnk_4d3[0] = -1;
        mUnk_4d3[1] = -1;
        mPushTimer[0] = 0;
        mPushTimer[1] = 0;
        mScaleCycleStep = ((AdvanceRandomAndSetCaller() & 0x7fff) << 2) >> 15;
        if (mScaleCycleStep == 1) {
            mScale.y = 0x1100;
            mScale.x = 0xf80;
        }
        if (mScaleCycleStep == 3) {
            mScale.y = 0xf80;
            mScale.x = 0x1100;
        }
    } else if (v1 != -1) {
        AdvanceSlotPushes();
        if (mUnk_4d1 != 0) {
            if (mTimer != 0) {
                mTimer = mTimer - 1;
            }
            if (mTimer == 0) {
                mUnk_4d1 = 0;
                mUnk_4ce[0] = -1;
                mUnk_4ce[1] = -1;
                AdvanceScaleCycle(0);
            } else {
                AdvanceScaleCycle(1);
                if (mTimer >= 16) {
                    if (mUnk_4ce[0] >= 0) {
                        SlotPlayer *v2 = GetObjectBySlot(0);
                        v2->mUnk_77c |= 0x80;
                    }
                    if (mUnk_4ce[1] >= 0) {
                        SlotPlayer *v3 = GetObjectBySlot(1);
                        v3->mUnk_77c |= 0x80;
                    }
                }
            }
        } else {
            AdvanceScaleCycle(0);
        }
        if (((Unk0209bf10B *) this)->mFlagHandles != 0 && (mFlagMask & gFlags) != 0) {
            SetCurrentFunc(&data_ov110_0218a958);
        }
    }
    return TRUE;
}

BOOL WAwa::AdvanceShrinkState() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mCollider.RemoveFromColliderList();
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
    } else if (v1 == -1) {
        mVisible = 0;
    } else {
        mScale.x -= 0x400;
        if (mScale.x <= 0) {
            mScale.x = 0;
            SetCurrentFunc(&data_ov110_0218a950);
        }
        mScale.y = mScale.x;
        mScale.z = mScale.x;
    }
    return TRUE;
}

BOOL WAwa::AdvanceHiddenState() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1 && ((Unk0209bf10B *) this)->mFlagHandles != 0 && (mFlagMask & gFlags) == 0) {
        SetCurrentFunc(&data_ov110_0218a948);
    }
    return TRUE;
}

BOOL WAwa::AdvanceGrowState() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVisible = 1;
        mScale.x = 0;
        mScale.y = 0;
        mScale.z = 0;
    } else if (v1 == -1) {
        mCollider.AddToColliderList();
    } else {
        mScale.x += 0x400;
        if (mScale.x >= 0x1000) {
            mScale.x = 0x1000;
            SetCurrentFunc(&gWAwaDefaultFuncEntry);
        }
        mScale.y = mScale.x;
        mScale.z = mScale.x;
    }
    return TRUE;
}

s32 WAwa::TryCreateModelsOrLocateTexture() {
    return mModel.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_W_AWA_NSBMD), 0, 0) != 0;
}

s32 WAwa::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return 0;
    }
    u32 v1 = mUnk_08;
    u32 v2 = v1 >> 4;
    mPos.z = 0x80000;
    u32 v3 = v1 & 0xf;
    v2 &= 0xf;
    if (v2 != 0) {
        if (v3 != 0) {
            mPos.x += v2 << 13;
        } else {
            mPos.x -= v2 << 13;
        }
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mCollider.SetupCollider(this, &data_ov110_0218a724, 0);
    mCollider.mShapeKind = 1;
    mCollider.AddToColliderList();
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mAlpha = 0xff;
    mUnk_49c = 0;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mUnk_4ce[0] = -1;
    mUnk_4ce[1] = -1;
    if (gCreationFlagHandles.mUnk_00 != 0 && (gCreationFlagMask.mUnk_00 & gFlags) != 0) {
        SetCurrentFunc(&data_ov110_0218a950);
        return 1;
    }
    SetCurrentFunc(&gWAwaDefaultFuncEntry);
    return 1;
}

BOOL WAwa::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 WAwa::DrawObject() {
    Vector v1(mPos);
    Rotation v2 = mRotation;
    mDrawScale.x = mScale.x;
    mDrawScale.y = mScale.y;
    mDrawScale.z = mScale.z;
    CallWrapPositionFunc(&v1, &v2, 1);
    WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
    ConcatRotationMatrixY(&gScratchMatrix, v2.mAngleY);
    ConcatRotationMatrixX(&gScratchMatrix, v2.mAngleX);
    ConcatRotationMatrixZ(&gScratchMatrix, v2.mAngleZ);
    mModel.mDrawMatrix = gScratchMatrix;
    ModelRender *p = &mModel;
    p->DrawWithScale(&mDrawScale);
    return 1;
}

ProcessKindRecord gWAwaRecord = {{CreateWAwa, 0x7c, 0x8f}, LoadWAwaNsbmd};
const ColliderParams data_ov110_0218a724 = {0, -0x2000, 0x1c000, 0x1c000, 4,
                                            0, 0x83,    0x406,   0,       ResolveEnemyOrPlayerContact};
