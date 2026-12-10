#include "ov054/code_02154f00_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/code_02153db4_ov054.h"
#include "ov054/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "ov054/code_021550b8_ov054.h"
#include "code_02044cc8.h"
#include "code_01ffc968.h"

extern "C" const s32 gJumpStepPlayerOffsets[2] = {0x4000, 0x8000};
extern "C" const s32 gJumpStepLaunchSpeeds[2] = {0x4400, 0x6800};
const ColliderParams gJumpStepColliderParams = {0, 0xc000, 0x8000, 0xc000, 4, 0, 3, 0, 0, ResolveJumpStepPlayerContact};
extern "C" const TileBoundsRecord gJumpStepLargeUndersideBounds = {1, -49152, 0xc000, {0x1f000}};
extern "C" const TileBoundsRecord gJumpStepLargeSideBounds = {1, 0x8000, 0x18000, {0xc000}};
extern "C" const TileBoundsRecord gJumpStepSideBounds = {1, 0x3000, 0x13000, {0x8000}};
extern "C" const TileBoundsRecord gJumpStepLargeTopBounds = {1, -49152, 0xc000, {0}};
extern "C" const TileBoundsRecord gJumpStepUndersideBounds = {0, 0, 0xf000};
extern "C" const u8 gJumpStepCompressFrameCounts[4] = {0x11, 0x21, 0, 0};
extern "C" const TileBoundsRecord gJumpStepTopBounds = {0, 0, 0};

ProcessKindRecord gJumpStepRecord = {{CreateJumpStep, 0xed, 0x32}, JumpStep::LoadJumpStepNsbmd};

inline Vector::Vector() {}

Unk0216d168Fn gJumpStepDefaultFuncEntry = &JumpStep::AdvanceCompressAndLaunch;
Unk0216d168Fn gJumpStepNopFuncEntry = &JumpStep::NopHandler;

inline ModelObject::~ModelObject() {}

inline JumpStep::~JumpStep() {}

Process *CreateJumpStep(void) {
    return new JumpStep;
}

BOOL JumpStep::LoadJumpStepNsbmd() {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_JUMP_STEP_NSBMD, 0);
    return 1;
}

BOOL JumpStep::TryCatchPlayerOnTop(Collider *a, SlotPlayer *b) {
    Vector v8;
    Vector *playerPos = &b->mPos;
    s32 playerX = playerPos->x;
    s32 playerY = playerPos->y;
    s32 playerZ = playerPos->z;
    BOOL isCaught = 0;
    if (b->mVelocity.y < 0) {
        s32 height = a->mParams.mHalfHeight << 1;
        s32 objectVertical = mPos.y;
        if (height - (playerY - objectVertical) < 0xa000) {
            b->mUnk_778 = b->mUnk_778 | 0x40;
            b->mPos.x = playerX;
            b->mPos.y = objectVertical + height;
            b->mPos.z = playerZ;
            isCaught = 1;
        }
    }
    return isCaught;
}

void ResolveJumpStepPlayerContact(Collider *a, Collider *b) {
    SlotPlayer *player = (SlotPlayer *) b->mOwner;
    JumpStep *jumpStep = (JumpStep *) a->mOwner;
    s8 slot = player->mOwnerSlot;
    if (jumpStep->mIsPlayerOn[slot] != 0) {
        return;
    }
    if (jumpStep->mReentryTimers[slot] != 0) {
        return;
    }
    if (jumpStep->TryCatchPlayerOnTop(a, player) == 0) {
        return;
    }
    jumpStep->mIsPlayerOn[slot] = 1;
    jumpStep->mPlayerPosXs[slot] = player->mPos.x;
    jumpStep->mIsCompressing = 1;
    player->mMoveSpeed = 0;
    if (player->IsJumpMaskDown() != 0) {
        jumpStep->mWasJumpHeld[slot] = 1;
    }
}

BOOL JumpStep::SetCurrentFunc(Unk0216d168Fn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void JumpStep::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gJumpStepDefaultFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

s32 JumpStep::ReactToHazard() {
    mVelocity.y = 0x2000;
}

void JumpStep::NudgeUpLight() {}

void JumpStep::NudgeUpHeavy() {}

BOOL JumpStep::UpdateCompressAndCarry() {
    if (mIsCompressing != 0) {
        if (mCompressTimer == 0) {
            mCompressTimer = gJumpStepCompressFrameCounts[mSizeIndex];
        }
    }
    if (mIsCompressing == 0 && mCompressTimer == 0 && mCatchTimer == 0 &&
        (u16) (mCollider.mContactCategoryBits & 1) != 0) {
        if (TryStartBeingCarriedBy(GetContactSlotPlayer(&mCollider)) != 0) {
            mCollider.mParams.mContactCallback = 0;
            SetCurrentFunc(&gJumpStepNopFuncEntry);
        }
    }
    return 1;
}

BOOL JumpStep::IsLaunchInputGiven(SlotPlayer *a, s32 b) {
    if (mWasJumpHeld[b] != 0) {
        if (a->IsJumpKeyDown() == 0) {
            mWasJumpHeld[b] = 0;
            return 1;
        }
    } else if (a->IsJumpKeyPressed() != 0) {
        return 1;
    }
    return 0;
}

void JumpStep::AdvancePlayerLaunch(s32 a) {
    SlotPlayer *player = GetObjectBySlot(a);
    if ((player->mMainTileContact.mContactFlags & TILE_CONTACT_UNDERSIDE_MASK) != 0) {
        mLaunchKinds[a] = 0;
        mIsPlayerOn[a] = 0;
        mWasJumpHeld[a] = 0;
        mReentryTimers[a] = 8;
        return;
    }
    player->mMoveSpeed = 0;
    if (mSizeIndex == 0) {
        if (IsLaunchInputGiven(player, a) != 0) {
            mLaunchSpeeds[a] = gJumpStepLaunchSpeeds[mSizeIndex];
            mLaunchKinds[a] = 1;
        } else if (mCompressTimer == 1) {
            if (mLaunchKinds[a] == 0) {
                mLaunchSpeeds[a] = 0x2d00;
                mLaunchKinds[a] = 2;
            }
        }
    } else {
        if (IsLaunchInputGiven(player, a) != 0) {
            mLaunchSpeeds[a] = gJumpStepLaunchSpeeds[mSizeIndex];
            mLaunchKinds[a] = 1;
        } else if (mCompressTimer < 3) {
            if (mLaunchKinds[a] == 0) {
                mLaunchSpeeds[a] = 0x2d00;
                mLaunchKinds[a] = 2;
            }
        }
    }
    player->mPos.y = mTopNodePos.y + gJumpStepPlayerOffsets[mSizeIndex];
    player->mPos.x = mPlayerPosXs[a];
    if (mCompressTimer == 1) {
        StartSoundId(SE_PLY_JUMPDAI, &mPos);
        if (mLaunchKinds[a] == 0) {
            return;
        }
        if (mLaunchKinds[a] == 2) {
            player->func_ov011_0212be70(mLaunchSpeeds[a], 0, 0, 1, 0);
        } else {
            player->func_ov011_0212be70(mLaunchSpeeds[a], 0, 1, 1, 0);
        }
        player->mMoveSpeed = 0;
        mLaunchKinds[a] = 0;
        mIsPlayerOn[a] = 0;
        mWasJumpHeld[a] = 0;
    } else {
        player->mUnk_77c = player->mUnk_77c | 0x80;
    }
}

BOOL JumpStep::AdvanceCompressAndLaunch() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVerticalAcceleration = -0x200;
    } else if (v1 != -1) {
        if (mCompressTimer != 0) {
            mCompressTimer = mCompressTimer - 1;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if ((RefreshTileContactsClearVelocityY() & 1) != 0) {
            mWasOnGround = 1;
            mHasSavedSurfaceVelocityX = 0;
            mVelocity.x = 0;
            if (mSurfaceVelocity.x != 0) {
                mHasSavedSurfaceVelocityX = 1;
                mSavedSurfaceVelocityX = mSurfaceVelocity.x;
            }
        } else if (mWasOnGround != 0) {
            mWasOnGround = 0;
            if (mHasSavedSurfaceVelocityX != 0) {
                mVelocity.x = mSavedSurfaceVelocityX;
            } else {
                mVelocity.x = 0;
            }
            mHasSavedSurfaceVelocityX = 0;
        }
        UpdateCompressAndCarry();
        if (mCompressTimer != 0) {
            if (mIsPlayerOn[0] != 0) {
                AdvancePlayerLaunch(0);
            }
            if (mIsPlayerOn[1] != 0) {
                AdvancePlayerLaunch(1);
            }
        }
        if (mCompressTimer == 1) {
            mIsCompressing = 0;
            mCatchTimer = 4;
        }
        if (mSizeIndex == 0) {
            u8 v2 = mCompressTimer;
            if (v2 >= 12) {
                mSquashScale = 0x1000 - (17 - v2) * 0x2cc;
            } else if (v2 >= 7) {
                mSquashScale = 0x200;
            } else if (v2 < 3) {
                mSquashScale = 0x1000;
            } else {
                mSquashScale = (6 - v2) * 0x380 + 0x200;
            }
        } else {
            u8 v2 = mCompressTimer;
            if (v2 >= 25) {
                mSquashScale = 0x1000 - (33 - v2) * 0x1c0;
            } else if (v2 >= 15) {
                mSquashScale = 0x200;
            } else if (v2 >= 3) {
                mSquashScale = 0x200 + (14 - v2) * 0x12a;
            } else {
                mSquashScale = 0x1000;
            }
        }
        mInverseSquashScale = FX_Div(0x1000, mSquashScale);
        u8 v3 = mCompressTimer;
        if (v3 != 0) {
            if (v3 == 1) {
                mColliderOffsetY = mUnk_4d4;
                mColliderHalfHeight = mUnk_4d8;
            } else {
                s32 v4 = FX_Div(mUnk_4d4, 0x2000 - mSquashScale);
                mColliderOffsetY = v4;
                mColliderHalfHeight = v4;
            }
            mCollider.mParams.mOffsetX = mColliderOffsetX;
            mCollider.mParams.mOffsetY = mColliderOffsetY;
            mCollider.mParams.mHalfWidth = mColliderHalfWidth;
            mCollider.mParams.mHalfHeight = mColliderHalfHeight;
        }
    }
    return 1;
}

BOOL JumpStep::AdvanceThrownReverseKeepSpeedState() {
    AdvanceVelocityY();
    AdvancePositionByAngle();
    RefreshSurfaceVelocity();
    mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
    RefreshSideContactsByMove();
    if (IsPushedIntoSurface() != 0) {
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
        BurstAndRequestEnd();
    }
    if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
        mGroundedFrames = mGroundedFrames + 1;
        if (mGroundedFrames <= 3) {
            DecayVelocityOnGround(0x300, 0x800, 0x800);
        } else {
            mGroundedFrames = 3;
            mVelocity.x = 0;
            mVelocity.y = 0;
        }
        if (mVelocity.y == 0) {
            mBehaviorState = 0;
            mVelocity.x = 0;
            JumpStep::StopBeingThrown();
            mOwnerSlot = -1;
            return 1;
        }
    } else if ((mMainTileContact.mContactFlags & TILE_CONTACT_UNDERSIDE_MASK) != 0) {
        mVelocity.y = -0xd00;
    }
    u8 v1 = mFacing;
    if ((mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << v1)) != 0) {
        mFacing = v1 ^ 1;
        mVelocity.x = -mVelocity.x;
        mTargetVelocity.x = -mTargetVelocity.x;
        StartSoundId(SE_OBJ_KOURA, &mPos);
    }
    RefreshFallSlowdownAndAddRipple(-0x300);
    RequestEndIfOutOfBounds((u32) ((mFlags & REACTIVE_OBJECT_FLAG_NO_END_OUT_OF_BOUNDS) << 15) >> 16);
    return 1;
}

BOOL JumpStep::NopHandler() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    }
    return 1;
}

void JumpStep::StartBeingCarried() {}

void JumpStep::StopBeingCarried() {
    if (mOwnerSlot == -1) {
        return;
    }
    TryUnlinkObject(GetObjectBySlot(mOwnerSlot), this);
    mOwnerSlot = -1;
    mMainLineAttachment.SetLine(0);
    mMainTileContact.mContactFlags = 0;
    mFlags = mFlags & 0xfffe;
    mGroundedFrames = 0;
}

void JumpStep::StartBeingThrown() {
    RefreshSurfaceVelocity();
    mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
    RefreshSideContactsByMove();
}

void JumpStep::StopBeingThrown() {
    mPos.z = 0x80000;
    SetCurrentFunc(&gJumpStepDefaultFuncEntry);
    mCollider.mParams.mContactCallback = ResolveJumpStepPlayerContact;
}

void JumpStep::SetRenderObjectUser(void *a) {
    mModel.mRenderObject.mPtrUser = a;
}

void WriteJumpStepNodeScale(NNSG3dRS *a) {
    if (a->mC[1] == 1) {
        JumpStep *v1 = (JumpStep *) a->mRenderObj->mPtrUser;
        if (v1 != 0) {
            a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~1;
            a->mJntAnmResult->mScale.x = v1->mSquashScale;
            a->mJntAnmResult->mScale.y = 0x1000;
            a->mJntAnmResult->mScale.z = 0x1000;
        }
    }
    if (a->mC[1] == 2) {
        JumpStep *v1 = (JumpStep *) a->mRenderObj->mPtrUser;
        if (v1 != 0) {
            a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~1;
            a->mJntAnmResult->mScale.x = v1->mInverseSquashScale;
            a->mJntAnmResult->mScale.y = 0x1000;
            a->mJntAnmResult->mScale.z = 0x1000;
        }
    }
}

void JumpStep::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mModel.SetRenderObjectCallback(a, 0, 6, 2);
}

s32 JumpStep::TryCreateModelsOrLocateTexture() {
    return mModel.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_JUMP_STEP_NSBMD), 0, 0) != 0;
}

s32 JumpStep::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return 0;
    }
    SetRenderObjectCallback(WriteJumpStepNodeScale);
    SetRenderObjectUser(this);
    mAlwaysInView = 1;
    u32 v1 = mUnk_08;
    mSizeIndex = v1 & 0xf;
    if (((v1 >> 4) & 0xf) != 0) {
        mPos.x = mPos.x + 0x8000;
    }
    mSquashScale = 0x1000;
    mInverseSquashScale = mSquashScale;
    if (mSizeIndex == 0) {
        mMainTileContact.SetBoundsFromObject(this, &gJumpStepTopBounds, &gJumpStepUndersideBounds, &gJumpStepSideBounds,
                                             0);
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mCarryKind = 1;
        mThrowKind = 1;
    } else {
        mMainTileContact.SetBoundsFromObject(this, &gJumpStepLargeTopBounds, &gJumpStepLargeUndersideBounds,
                                             &gJumpStepLargeSideBounds, 0);
        mScale.x = 0x2000;
        mScale.y = 0x2000;
        mScale.z = 0x2000;
        mCarryKind = 2;
        mThrowKind = 2;
    }
    mMainTileContact.mPrevPos.mX = mPos.x;
    mCollider.SetupCollider(this, &gJumpStepColliderParams, 0);
    mUnk_4d4 = MUL_FIXED12_ROUNDED(mScale.y, 0xc000);
    mUnk_4d8 = MUL_FIXED12_ROUNDED(mScale.y, 0xc000);
    mColliderOffsetX = 0;
    mColliderOffsetY = mUnk_4d4;
    mColliderHalfWidth = MUL_FIXED12_ROUNDED(mScale.x, 0x8000);
    mColliderHalfHeight = mUnk_4d8;
    mCollider.mParams.mOffsetX = mColliderOffsetX;
    mCollider.mParams.mOffsetY = mColliderOffsetY;
    mCollider.mParams.mHalfWidth = mColliderHalfWidth;
    mCollider.mParams.mHalfHeight = mColliderHalfHeight;
    mCollider.AddToColliderList();
    func_ov010_02105640_inline(mCenterOffset, mColliderOffsetX, mColliderOffsetY, 0);
    mCompressTimer = 0;
    mCatchTimer = 0;
    mWasJumpHeld[0] = 0;
    mWasJumpHeld[1] = 0;
    mReentryTimers[0] = 0;
    mReentryTimers[1] = 0;
    mVerticalAcceleration = -0x200;
    mAlpha = 0xff;
    mUnk_49c = 0;
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mPendingReactions = mPendingReactions & ~6;
    SetCurrentFunc(&gJumpStepDefaultFuncEntry);
    return 1;
}

BOOL JumpStep::AdvanceNormalState() {
    if (mCatchTimer != 0) {
        mCatchTimer = mCatchTimer - 1;
    }
    if (mReentryTimers[0] != 0) {
        mReentryTimers[0] = mReentryTimers[0] - 1;
    }
    if (mReentryTimers[1] != 0) {
        mReentryTimers[1] = mReentryTimers[1] - 1;
    }
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void JumpStep::NotifyBeforeDraw() {}

void JumpStep::RefreshNodePositionsAfterDraw() {
    mModel.TryGetNodePosition(2, &mTopNodePos);
}

BOOL JumpStep::AdvanceBeingCarriedState() {
    ReactiveObject::AdvanceBeingCarriedState();
    mRotation.mAngleY = 0;
    return TRUE;
}
