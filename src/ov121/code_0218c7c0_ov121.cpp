#include "ov121/code_0218c7c0_ov121.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a6c28.h"
#include "ov000/code_020a6d3c.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_02021d78.h"
#include "ov121/unk_types.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_0201da28.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

Process *CreateIronBall(void) {
    return new IronBall;
}

BOOL LoadIronBallNsbmd(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_IRON_BALL_NSBMD, 0);
    return TRUE;
}

s32 IronBall::TryCreateModelsOrLocateTexture() {
    if (!mIronBallNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_IRON_BALL_NSBMD), 0, 0)) {
        return 0;
    }
    return 1;
}

BOOL IronBall::SetCurrentFunc(Unk0218dfbcFn newFunc) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)();
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)();
    }
    return TRUE;
}

void IronBall::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

ProcessKindRecord gIronBallRecord = {{CreateIronBall, 0x67, 0xe0}, LoadIronBallNsbmd};
const TileBoundsRecord data_ov121_0218dedc = {0x6002001, 0x8000, 0x17000, {0xe000}};
const s32 data_ov121_0218defc[5] = {0x10, 0x20, 0x40, 0x60, 0x80};

void IronBall::RefreshSpeedFromSlope() {
    s32 v1 = mMainTileContact.GetSlopeClass();
    u8 v2 = mMainTileContact.GetSlopeSide();
    mSpeedPerCall = data_ov121_0218defc[v1];
    s32 v3 = mUnk_08 & 3;
    if (v3 != 0) {
        mTargetVelocity.x = gVelocityXByIndexAndSide[v3][mFacing];
        return;
    }
    if (v1 != 0) {
        mTargetVelocity.x = gVelocityXByIndexAndSide[3][v2];
    }
}

BOOL IronBall::func_ov121_0218cd6c() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (mGroupId != 0 && mStartRequested == 0) {
            AdvanceVelocityY();
            mPos.y = mPos.y + mVelocity.y;
            if (mMainTileContact.RefreshTopContactWithLine() != 0) {
                mVelocity.y = 0;
            }
            return TRUE;
        }
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        mPrevBits = mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK;
        mMainTileContact.RefreshTopContactWithLine();
        if (mUnk_4a4 != 0) {
            DecayVelocityOnGround(0x300, 0x1000, 0x800);
            if (mVelocity.y == 0) {
                mUnk_4a4 = 0;
            }
        }
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            if (mVelocity.x != 0) {
                Vector v2(mPos);
                v2.z = 0x200000;
                mUnk_4a0 = KeepOrAddEmitterEntry(mUnk_4a0, 0xc9, v2, 0, 0, 0, 0);
            }
            if (mVelocity.y < -0x2000) {
                mVelocity.y = -0x2000;
            }
            RefreshSpeedFromSlope();
            if (mPrevBits == 0) {
                StartSoundId(SE_OBJ_TEKKYU_CRASH, &mPos);
                mUnk_4a4 = 1;
            }
        } else {
            mSpeedPerCall = 0;
        }
        if (mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags) != 0) {
            mVelocity.y = 0;
        }
        if (mVelocity.x > 0) {
            mFacing = 0;
        } else if (mVelocity.x < 0) {
            mFacing = 1;
        }
        mMainTileContact.RefreshSideContactFlags(0, 0);
        if ((mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) != 0) {
            if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
                mUnk_4a4 = 1;
            }
            {
                Vector v3(mPos);
                s16 v4 = 20;
                v3.y = v3.y + 0xc000;
                if (mFacing != 0) {
                    v3.x = v3.x - 0xc000;
                    func_02022a30(0x109, v3, &v4);
                } else {
                    v3.x = v3.x + 0xc000;
                    func_02022a30(0x106, v3, &v4);
                }
            }
            mFacing = mFacing ^ 1;
            if ((mUnk_08 & 0x1000) != 0) {
                mVelocity.x = -mVelocity.x;
            } else {
                mVelocity.x = -mVelocity.x >> 1;
            }
            mTargetVelocity.x = -mTargetVelocity.x;
            StartSoundId(SE_OBJ_TEKKYU_CRASH, &mPos);
        }
        mRotation.mAngleZ = mRotation.mAngleZ - (mVelocity.x >> 2);
        if (mVelocity.x != 0) {
            mDrawOffsetY = mDrawOffsetY + 0x400;
            if (mDrawOffsetY > 0xe000) {
                mDrawOffsetY = 0xe000;
            }
            StartSoundIdUnlessRunning(SE_OBJ_TEKKYU_ROLL, &mPos);
        }
    }
    return TRUE;
}

BOOL func_ov121_0218cc34(Collider *a, Collider *b) {
    IronBall *v2;
    ReactiveObject *v1 = (ReactiveObject *) b->mOwner;
    v2 = (IronBall *) a->mOwner;
    if (v1->mGroup == 1) {
        if (IsColliderOffViewTop(v2->mPos.y, a, v1->mOwnerSlot) != 0) {
            return TRUE;
        }
        if (v2->TryClaimContactFromPlayer(a, b) != 0) {
            a->mDisabledBits = a->mDisabledBits | COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
            return TRUE;
        }
        v1->func_v25(v2, 0, 0x4000, 0);
        return TRUE;
    }
    if (v1->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        u8 v3 = v2->IsRightOfOther(v1);
        if ((b->mParams.mSecondCategoryMask & 0x400) != 0 || v1->mKindNumber == PROCESS_KIND_IRON_BALL) {
            if (v1->mKindNumber == PROCESS_KIND_IRON_BALL) {
                v2->mFacing = v3 ^ 1;
                s32 v4 = v2->mVelocity.x;
                if (v3 == ((v4 & 0x80000000) >> 31)) {
                    v2->mVelocity.x = -v4;
                    StartSoundId(SE_OBJ_TEKKYU_CRASH, &v2->mPos);
                }
            } else {
                v1->mContactSide = v3;
                v1->mPendingReactions = v1->mPendingReactions | REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
                StartSoundId(SE_EMY_KAME_KERU, &v2->mPos);
            }
        }
    }
    return TRUE;
}

s32 IronBall::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return 0;
    }
    if (gCreationFlagHandles.mUnk_00b[0] != 0) {
        if ((gCreationFlagMask.mUnk_00 & gFlags) != 0) {
            return 0;
        }
    }
    u8 v1 = (mUnk_08 & 0x30) >> 4;
    if (v1 < 2) {
        mFacing = v1 ^ 1;
    } else {
        mFacing = GetNearestHorizontalSignBit(this, &mPos);
    }
    if ((mUnk_08 & 0x100) != 0) {
        s32 v2;
        FindNearestSlotObject(&v2, 0);
        if ((((u32) v2 & 0x80000000) >> 31) ^ mFacing) {
            return 0;
        }
    }
    mRotation.mAngleY = 0;
    mRotation.mAngleZ = 0x2000;
    mDrawOffsetY = 0xc000;
    mGroupId = (mUnk_08 & 0xf0000) >> 16;
    mVelocity.x = gVelocityXByIndexAndSide[mUnk_08 & 3][mFacing];
    mTargetVelocity.x = mVelocity.x;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mEndBoundsSize.mX = 0x100;
    mEndBoundsSize.mY = 0x20;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x10;
    mViewBoundsSize.mX = 0x20;
    mViewBoundsSize.mY = 0x20;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x10000;
    mCenterOffset.z = 0;
    mColliderX = 0;
    mColliderY = 0xc000;
    mColliderExtentX = 0xc000;
    mColliderExtentY = 0xc000;
    mCollider.SetupCollider(this, &data_ov121_0218df10, 0);
    mCollider.mParams.mOffsetX = mColliderX;
    mCollider.mParams.mOffsetY = mColliderY;
    mCollider.mParams.mHalfWidth = mColliderExtentX;
    mCollider.mParams.mHalfHeight = mColliderExtentY;
    mCollider.mShapeKind = 1;
    mCollider.AddToColliderList();
    mMainTileContact.SetBoundsFromObject(this, &data_ov121_0218decc, &data_ov121_0218debc, &data_ov121_0218dedc, 0);
    mMainTileContact.RefreshTopContactWithLine();
    mPrevBits = mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK;
    if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
        mUnk_4a4 = 0;
    } else {
        mUnk_4a4 = 1;
    }
    SetCurrentFunc(&IronBall::func_ov121_0218cd6c);
    mPendingReactions = 1;
    return TRUE;
}

BOOL IronBall::AdvanceNormalState() {
    AdvanceCurrentFunc();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 IronBall::DrawObject() {
    Vector v1(mPos);
    Rotation v2 = mRotation;
    v1.y = v1.y + mDrawOffsetY;
    CallWrapPositionFunc(&v1, &v2, 1);
    WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&gScratchMatrix, v2.mAngleX, v2.mAngleY, v2.mAngleZ);
    mIronBallNsbmd.mDrawMatrix = gScratchMatrix;
    ModelRender *p = &mIronBallNsbmd;
    p->DrawWithScale(&mScale);
    return TRUE;
}

void IronBall::NotifyEndRequested() {}

s32 IronBall::Release() {
    return TRUE;
}

s32 IronBall::ReactToHazard() {}

const TileBoundsRecord data_ov121_0218decc = {1, -0x8000, 0x7000, {0}};
const s16 gVelocityXByIndexAndSide[4][2] = {{0, 0}, {0x1000, -0x1000}, {0x1800, -0x1800}, {0x2000, -0x2000}};
const TileBoundsRecord data_ov121_0218debc = {0x6002001, -0x8000, 0x7000, {0x1e000}};
const ColliderParams data_ov121_0218df10 = {0,   0x10000, 0x10000, 0x10000, 4,
                                            0xa, 0x93,    0,       0,       (ColliderContactFn) func_ov121_0218cc34};
