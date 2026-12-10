#include "ov082/code_021799c0_ov082.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "code_0205a094.h"
#include "ov082/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b320.h"
#include "autoload_2/code_0204c568.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

static inline BOOL func_ov082_02179f7c_inline(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov082_02179f7c_inline2(s32 a) {
    return a != 0;
}

Process *CreateIYukidama(void) {
    return new IYukidama;
}

BOOL IYukidama::SetCurrentFunc(Unk0217b93cFn newFunc, s32 b) {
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

void IYukidama::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL IYukidama::func_ov082_0217a0ac(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_4d0 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        if (mVelocity.x > 0) {
            mFacing = 0;
        } else {
            mFacing = 1;
        }
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        u32 v2 = mMainTileContact.RefreshTopContactWithLine();
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            s32 v3 = mVelocity.x;
            if (v3 < 0) {
                v3 = -v3;
            }
            mUnk_4d0 = mUnk_4d0 + v3;
            if (mUnk_4d0 >= 0x1000) {
                mUnk_4d0 = 0;
                if (mUnk_4cc < 0x4000) {
                    mUnk_4cc = mUnk_4cc + 0x24;
                    if (mUnk_4cc > 0x4000) {
                        mUnk_4cc = 0x4000;
                    }
                    s32 v5 = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x400);
                    mScale.x = v5;
                    mScale.y = v5;
                    mScale.z = v5;
                    s32 v6 = MUL_FIXED12_ROUNDED(mUnk_4cc, -0x4000);
                    mUnk_48c.mFirst = v6;
                    mUnk_49c.mFirst = v6;
                    s32 v7 = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x3000);
                    mUnk_48c.mSecond = v7;
                    mUnk_49c.mSecond = v7;
                    mUnk_48c.mThird = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x8000);
                    mUnk_4ac.mFirst = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x6000);
                    mUnk_4ac.mSecond = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x7000);
                    mUnk_4ac.mThird = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x7000);
                    mMainTileContact.SetBoundsFromObject(this, (TileBoundsRecord *) &mUnk_49c,
                                                         (TileBoundsRecord *) &mUnk_48c, (TileBoundsRecord *) &mUnk_4ac,
                                                         0);
                    s32 v4 = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x7000);
                    mCollider.mParams.mHalfWidth = v4;
                    mCollider.mParams.mHalfHeight = v4;
                    mCenterOffset.y = v4;
                    mCollider.mParams.mOffsetY = v4;
                    mBoundsOffset.mY = v4 >> 12;
                }
            }
            mVelocity.y = 0;
            mUnk_4d4 = KeepOrAddEmitterEntry(mUnk_4d4, 0xf2, mPos, 0, 0, 0, 0);
            StartSoundIdUnlessRunning(SE_OBJ_YUKIDAMA_ROLL, &mPos);
        }
        if (mMainTileContact.RefreshContactFlags(v2) != 0) {
            mPendingReactions = mPendingReactions | REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
            return TRUE;
        }
        mMainTileContact.RefreshSideContactFlags(0, 0);
        if ((mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) != 0) {
            mPendingReactions = mPendingReactions | REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
            return TRUE;
        }
        if (mVelocity.x > 0) {
            mRotation.mAngleZ -= 0x406;
        } else {
            mRotation.mAngleZ = mRotation.mAngleZ + 0x406;
        }
    }
    return TRUE;
}

BOOL func_ov082_02179f7c(Collider *a, Collider *b) {
    ReactiveObject *v2;
    u8 v3;
    ReactiveObject *v1 = (ReactiveObject *) b->mOwner;
    v2 = (ReactiveObject *) a->mOwner;
    v3 = v2->IsRightOfOther(v1);
    if (v1->mGroup == 1) {
        if (IsColliderOffViewTop(v2->mPos.y, a, v1->mOwnerSlot) != 0) {
            return TRUE;
        }
        SlotPlayer *p = (SlotPlayer *) v1;
        if (func_ov082_02179f7c_inline(p->mPower, SLOT_PLAYER_STATE_POWER_GIANT) != 0 ||
            func_ov082_02179f7c_inline2(gInvincibleTimers[v1->mOwnerSlot]) != 0 ||
            (p->mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) != 0) {
            v2->mContactSide = v3 ^ 1;
            v2->mPendingReactions = v2->mPendingReactions | REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
        } else {
            v1->func_v25(v2, 0, 0x4000, 0);
        }
    } else if (v1->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        if ((b->mParams.mSecondCategoryMask & 0x400) != 0 || v1->mKindNumber == PROCESS_KIND_I_YUKIDAMA) {
            v1->mContactSide = v3;
            v1->mPendingReactions = v1->mPendingReactions | REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
            StartSoundId(SE_EMY_KAME_KERU, &v2->mPos);
        }
    }
    return TRUE;
}

BOOL LoadIYukidamaNsbmd(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_YUKIDAMA_NSBMD, 0);
    return TRUE;
}

s32 IYukidama::TryCreateModelsOrLocateTexture() {
    return mIYukidamaNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_I_YUKIDAMA_NSBMD), 0, 0) != 0;
}

s32 IYukidama::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    CombineOrClearAllMaterialFlags(mIYukidamaNsbmd.mModelResource, 1, 0x80);
    CombineOrClearAllMaterialFlags(mIYukidamaNsbmd.mModelResource, 1, 0x400);
    mEndBoundsSize.mX = 0x40;
    mEndBoundsSize.mY = 0x40;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 8;
    mViewBoundsSize.mX = 0x40;
    mViewBoundsSize.mY = 0x40;
    mScale.x = 0x400;
    mScale.y = 0x400;
    mScale.z = 0x400;
    mUnk_4cc = 0x1000;
    mUnk_4bc = 0;
    mUnk_4c0 = 0x8000;
    mUnk_4c4 = 0x7000;
    mUnk_4c8 = 0x7000;
    mCollider.SetupCollider(this, &data_ov082_0217b888, 0);
    mCollider.mParams.mOffsetX = mUnk_4bc;
    mCollider.mParams.mOffsetY = mUnk_4c0;
    mCollider.mParams.mHalfWidth = mUnk_4c4;
    mCollider.mParams.mHalfHeight = mUnk_4c8;
    mCollider.mShapeKind = 1;
    mCollider.AddToColliderList();
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mUnk_48c = data_ov082_0217b858;
    mUnk_49c = data_ov082_0217b868;
    mUnk_4ac = data_ov082_0217b878;
    mMainTileContact.SetBoundsFromObject(this, (TileBoundsRecord *) &mUnk_49c, (TileBoundsRecord *) &mUnk_48c,
                                         (TileBoundsRecord *) &mUnk_4ac, 0);
    mVerticalAcceleration = -0x300;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    SetCurrentFunc(&IYukidama::func_ov082_0217a0ac, 0);
    return TRUE;
}

BOOL IYukidama::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

ProcessKindRecord gIYukidamaRecord = {{CreateIYukidama, 0x9c, 0xb5}, LoadIYukidamaNsbmd};
const FixedTileBoundsRecord data_ov082_0217b868 = {1, -0x4000, 0x3000, 0};

s32 IYukidama::DrawObject() {
    Vector v1 = mPos;
    Rotation v2 = mRotation;
    v1.y = v1.y + mCenterOffset.y;
    CallWrapPositionFunc(&v1, &v2, 1);
    WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&gScratchMatrix, v2.mAngleX, v2.mAngleY, v2.mAngleZ);
    mIYukidamaNsbmd.mDrawMatrix = gScratchMatrix;
    mIYukidamaNsbmd.DrawWithScale(&mScale);
    return TRUE;
}

void IYukidama::NotifyEndRequested() {}

s32 IYukidama::Release() {
    return TRUE;
}

s32 IYukidama::ReactToHazard() {
    mFacing = mHazardSide;
    mVelocity.x = gSideVelocityX[mFacing];
    mVelocity.y = 0x3000;
    mVelocity.z = 0;
}

void IYukidama::ReactToEnemyContact() {
    Vector v1;
    v1 = ComputeVectorSum(mPos, mCenterOffset);
    if (mScale.x < 0xc00) {
        CreateEmitters121And122At(v1);
    } else {
        func_02022244(v1);
    }
    RequestEndAndAdjustEntry(1);
    StartSoundId(SE_OBJ_YUKIDAMA_BREAK, &v1);
}

BOOL IYukidama::AdvanceDefeatedFlightState() {
    AdvanceVelocityY();
    AdvancePositionByAngle();
    RefreshFallSlowdownAndAddRipple(-0x300);
    RequestEndIfOutOfBounds((u32) ((mFlags & REACTIVE_OBJECT_FLAG_NO_END_OUT_OF_BOUNDS) << 15) >> 16);
    return TRUE;
}

BOOL IYukidama::AdvanceSoundStartedFlightState() {
    AdvancePosByVelocity();
    AdvanceVelocityY();
    RequestEndIfOutOfBounds((u32) ((mFlags & REACTIVE_OBJECT_FLAG_NO_END_OUT_OF_BOUNDS) << 15) >> 16);
    return TRUE;
}

void IYukidama::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    s16 v1 = mRotation.mAngleY;
    ReactiveObject::StartDefeatedFlight(a, b, c, d);
    mRotation.mAngleY = v1;
}

const FixedTileBoundsRecord data_ov082_0217b878 = {1, 0x6000, 0x7000, 0x7000};
const FixedTileBoundsRecord data_ov082_0217b858 = {1, -0x4000, 0x3000, 0x8000};
const ColliderParams data_ov082_0217b888 = {0,  0x8000, 0x7000, 0x7000, 4,
                                            10, 0x93,   0,      0,      (ColliderContactFn) func_ov082_02179f7c};
