#include "ov054/code_0215d25c_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_0215e238_ov054.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "ov010/code_020e6320.h"
#include "ov054/code_02152840_ov054.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

ProcessKindRecord gHammerBrosRecord = {{CreateHammerBros, 0x45, 0x51}, LoadHammerBrosFilesAndTexPlttBase};

extern "C" const TileBoundsRecord gHammerBrosSideBounds = {0, 0x8000, 0x8000};
extern "C" const s32 gHammerBrosThrowOffsetXByFacing[2] = {-16384, -16384};
extern "C" const TileBoundsRecord gHammerBrosTopBounds = {0, 0, 0};
extern "C" const u16 gHammerBrosRiseTimerByIndex[4] = {0x28, 0x20, 0, 0};
extern "C" const s16 gHammerBrosProjectileAngleYByFacing[2] = {0, -32768};
extern "C" const s32 gHammerBrosThrowOffsetZByFacing[2] = {0x10000, 0};
extern "C" const TileBoundsRecord gHammerBrosUndersideBounds = {0, 0, 0x1c000};
extern "C" const s32 gHammerBrosJumpVelocityByIndex[3] = {0x3000, 0x6000, 0x6000};
const ColliderParams gHammerBrosColliderParams = {0, 0xe000, 0x8000, 0xe000, 4,
                                                  0, 0xd3,   0xfffe, 0,      ResolveEnemyOrPlayerContact};
extern "C" const u16 gHammerBrosPaletteOffsetByIndex[2] = {0, 0};

inline Vector::Vector() {}

u16 gHammerBrosTexPlttBase;
Unk0215d25cFn gHammerBrosFuncEntry = &HammerBros::AdvanceJumpAndThrowHammers;

inline HammerBros::~HammerBros() {}

void func_ov054_0215e444(void) {
    func_0200dee0((u8 *) gCourseTables[13], 0);
    ReleaseAllSlotFilesInBothSets();
}

void func_ov054_0215e3a4(void) {
    NopCourseScene();
    func_0200dee0((u8 *) gCourseTables[13], 0);
    ReleaseAllSlotFiles(gAlternateFileSlots, 0x80);
    if ((u8) (data_02085a20 & 2) != 0) {
        ReleaseAllSlotFiles(data_02086a30, 0x80);
    }
    func_02005a88();
    if ((data_02085acc & 4) == 0) {
        return;
    }
    CombineCourseLowBits(gSaveCache.mWorldIndex, (u8) gSaveCache.mCourseIndex, data_02085a2c);
}

Process *CreateHammerBros(void) {
    return new HammerBros;
}

BOOL LoadHammerBrosFilesAndTexPlttBase(void) {
    NNSG3dResMdlSet *v1;
    NNSG3dResMdl *v2;
    NNSG3dResMat *v3;
    NNSG3dResMatData *v4;

    LoadedFile *v5 = AcquireHeapFileInActiveSlots(FILE_ENEMY_HAMMER_BROS_NSBMD, 0);
    if (v5 != 0) {
        v1 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v5);
        NNSG3dResDictEntryHeader *e1 = PTR_AT(NNSG3dResDictEntryHeader, &v1->mDict, v1->mDict.mOfsEntry);
        v2 = PTR_AT(NNSG3dResMdl, v1, *(u32 *) e1->mData);
        v3 = PTR_AT(NNSG3dResMat, v2, v2->mOfsMat);
        NNSG3dResDictEntryHeader *e2 = PTR_AT(NNSG3dResDictEntryHeader, &v3->mDict, v3->mDict.mOfsEntry);
        v4 = PTR_AT(NNSG3dResMatData, v3, *(u32 *) e2->mData);
        gHammerBrosTexPlttBase = v4->mTexPlttBase;
    }
    AcquireHeapFileInActiveSlots(FILE_ENEMY_HAMMER_BROS_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_HANMMER_NSBMD, 0);
    return TRUE;
}

BOOL HammerBros::SetCurrentFunc(Unk0215d25cFn *a) {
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

void HammerBros::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gHammerBrosFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void HammerBros::ResolveEnemyContact(Collider *a, ReactiveObject *b) {}

void HammerBros::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_DEFEATED_FLIGHT) {
        return;
    }
    s32 v1 = this->ResolveStompContact(a, 0x480, 1, 0);
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        StartDefeatedFlight(0, 0, -0x300, 1);
        RequestStomp(b);
        mOwnerSlot = b->mOwnerSlot;
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    mFacing = IsRightOfOther(b);
    mRotation.mAngleY = gFacingAngleY[mFacing];
}

void HammerBros::ReactToStomp() {
    CreateRandomContent();
    mCollider.RemoveFromColliderList();
}

void HammerBros::ReactToPowerThreeContact() {
    ReactiveObject::ReactToPowerThreeContact();
    CreateRandomContent();
}

void HammerBros::ReactToGroundPoundDive() {
    ReactiveObject::ReactToGroundPoundDive();
    CreateRandomContent();
}

void HammerBros::ReactToProjectile() {
    mFacing = mContactSide;
    mCollider.RemoveFromColliderList();
    if (mScoreKind == 0) {
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    } else if (mScoreKind == 1) {
        AddScoreAtOffsetUnlessTwoSlots(4, 0, 0x18000, mOwnerSlot);
    }
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(gSideVelocityX[mFacing], 0x3000, -0x300, 0);
    CreateRandomContent();
}

void HammerBros::ReactToMovingPlayer() {
    ReactiveObject::ReactToMovingPlayer();
    CreateRandomContent();
}

void HammerBros::ReactToPlayerAttack() {
    ReactiveObject::ReactToPlayerAttack();
    CreateRandomContent();
}

void HammerBros::ReactToEnemyContact() {
    ReactiveObject::ReactToEnemyContact();
    CreateRandomContent();
}

void HammerBros::ReactToBlueShellSlide() {
    ReactiveObject::ReactToBlueShellSlide();
    CreateRandomContent();
}

s32 HammerBros::ReactToHazard() {
    ReactiveObject::ReactToHazard();
    CreateRandomContent();
}

void HammerBros::StartKnockedUpward() {
    mCollider.RemoveFromColliderList();
    StartDefeatedFlight(0, 0x2000, -0x300, 0);
    CreateRandomContent();
}

void HammerBros::CreateRandomContent() {
    u32 v1 = (u16) (((AdvanceRandomAndSetCaller() & 0x7fff) * 10) >> 15);
    s32 v2;
    if (mDropKind == 0) {
        if (v1 <= 2) {
            v2 = 4;
        } else if (v1 <= 5) {
            v2 = 5;
        } else if (v1 <= 8) {
            v2 = 6;
        } else {
            v2 = 3;
        }
    } else {
        if (v1 <= 1) {
            v2 = 4;
        } else if (v1 <= 3) {
            v2 = 5;
        } else if (v1 <= 5) {
            v2 = 6;
        } else {
            v2 = 7;
        }
    }
    Vector v3(mPos.x, mPos.y + 0x10000, 0);
    CreateContentObjectBySlotSide(&v3, v2, GetCurrentSlotObject()->mOwnerSlot, 0x1000000, 1, 0);
    RemoveMatchingRoamingEntry(0);
}

void HammerBros::AddPendingThrow(s32 a) {
    if (FindPendingThrow() == -1) {
        mIsNodeAngleOverridden = 1;
        mNodeAngle = 0x2000;
        mNodeAngleAccumulated = 0x2000;
    }
    for (u8 v1 = 0; v1 < 3; v1++) {
        if (mThrowTimers[v1] == 0) {
            mThrowTimers[v1] = a;
            return;
        }
    }
}

void HammerBros::UpdateThrowTimers() {
    for (u8 v1 = 0; v1 < 3; v1++) {
        if (mThrowTimers[v1] != 0) {
            mThrowTimers[v1] = mThrowTimers[v1] - 1;
        }
    }
}

s32 HammerBros::TakeDueThrow() {
    for (s32 v1 = 0; v1 < 3; v1++) {
        if (mThrowTimers[v1] == 1) {
            if (mIsRotatingToFacing != 0) {
                mThrowTimers[v1]++;
                return -1;
            }
            mThrowTimers[v1] = 0;
            if (FindPendingThrow() == -1) {
                mNodeAngleStep = 1;
            }
            return v1;
        }
    }
    return -1;
}

s32 HammerBros::FindPendingThrow() {
    for (s32 v1 = 0; v1 < 3; v1++) {
        if (mThrowTimers[v1] != 0) {
            return v1;
        }
    }
    return -1;
}

void HammerBros::AdvanceNodeAngle() {
    if (mNodeAngleStep == 1) {
        mNodeAngleAccumulated -= 0x1000;
        if (mNodeAngleAccumulated <= -0x8000) {
            mNodeAngleAccumulated = -0x8000;
            mNodeAngleStep = 2;
        }
        mNodeAngle = mNodeAngleAccumulated;
    } else if (mNodeAngleStep == 2) {
        mNodeAngleAccumulated += 0x1000;
        if (mNodeAngleAccumulated >= -0x5000) {
            mNodeAngleAccumulated = -0x5000;
            mNodeAngleStep = 0;
        }
        mNodeAngle = mNodeAngleAccumulated;
    }
}

void HammerBros::RefreshFacing() {
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    if ((u8) (gCourseTables[0]->mBits & 0x20) == 0) {
        return;
    }
    if (gWrapMask != 0xfffff) {
        return;
    }
    SlotPlayer *nearestSlotObject = FindNearestSlotObject(0, 0);
    mFacing = 0;
    if (mPos.x >= (nearestSlotObject->mPos.x & 0xfffff)) {
        mFacing = 1;
    }
}

void HammerBros::AdvanceRotationToFacing() {
    if (mIsRotatingToFacing == 0) {
        return;
    }
    if (AdvanceRotationToLimit(gFacingAngleY, gRotateYawPerCallByFacing) != 0) {
        mIsRotatingToFacing = 0;
    }
}

BOOL HammerBros::AdvanceJumpAndThrowHammers() {
    s8 v6 = mCurrentFuncStep;
    if (v6 == 0) {
        mModel.StartAnimation(0, 0, 0x1000, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_5bc = 0;
        mThrowStep = 0;
        mThrowHoldTimer = 0;
    } else if (v6 != -1) {
        u8 v1 = mFacing;
        RefreshFacing();
        if (v1 != mFacing) {
            mIsRotatingToFacing = 1;
        }
        mBackAndForthFrames = mBackAndForthFrames + 1;
        if ((mBackAndForthFrames & 0x40) != 0) {
            mVelocity.x = 0x300;
        } else {
            mVelocity.x = -0x300;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mRiseTimer == 0) {
            if (mMainTileContact.RefreshTopContactWithLine() != 0) {
                mVelocity.y = 0;
                if (mJumpTimer == 0) {
                    mJumpTimer = ((AdvanceRandomAndSetCallerWrapper() >> 16) & 0x3e) + 0xc0;
                    s32 v2 = 0;
                    if (mIsHighJump != 0) {
                        v2 = 2;
                    } else {
                        s32 v3 = mPos.y;
                        if (mLowerLimit > v3) {
                            v2 = 1;
                        }
                        if (mLowerLimit <= v3 && mUpperLimit >= v3) {
                            v2 = 1;
                        }
                    }
                    mVelocity.y = gHammerBrosJumpVelocityByIndex[v2];
                    mRiseTimer = gHammerBrosRiseTimerByIndex[v2];
                }
            }
            mMainTileContact.RefreshSideContactFlags(0, 0);
            if (TryCreateEmittersAtEndPos(&mPos) != 0) {
                BurstAndRequestEnd();
            }
        }
        if (mThrowStep == 0) {
            if (mThrowHoldTimer == 0) {
                mThrowsRemaining = 1;
                if (((AdvanceRandomAndSetCaller() & 0x7fff) * 3) >> 15 != 0) {
                    mThrowsRemaining = 3;
                }
                mThrowStep = 1;
            }
        } else if (mThrowStep == 1) {
            if (mThrowHoldTimer == 0) {
                if (mIsRotatingToFacing == 0) {
                    AddPendingThrow(0x10);
                    mThrowStep = 2;
                }
            }
        } else if (mThrowStep == 2) {
            mThrowHoldTimer = 0xc;
        } else if (mThrowStep == 3) {
            if (mThrowHoldTimer == 0) {
                mThrowsRemaining = mThrowsRemaining - 1;
                if (mThrowsRemaining == 0) {
                    mThrowStep = 0;
                    mThrowHoldTimer = 0x80;
                } else {
                    mThrowStep = 1;
                    mThrowHoldTimer = 0x10;
                }
            }
        }
        mProjectileRotation.mAngleY = gHammerBrosProjectileAngleYByFacing[mFacing];
        if (TakeDueThrow() != -1) {
            Vector v4 = mProjectilePos;
            Vector v5(0x1000, 0x1000, 0x1000);
            AddModelProjectileWithRotation(1, &v4, 0, mFacing | 0x10, &v5, 0);
            mThrowStep = 3;
            StartSoundId(SE_EMY_HAMMER, &mPos);
        }
        AdvanceRotationToFacing();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

void HammerBros::SetRenderObjectUser(void *a) {
    mModel.mRenderObject.mPtrUser = a;
}

void HammerBrosWriteNodeRotationY(NNSG3dRS *a) {
    if (a->mC[1] != 2) {
        return;
    }
    HammerBros *v1 = (HammerBros *) a->mRenderObj->mPtrUser;
    if (v1 == 0) {
        return;
    }
    if (v1->mIsNodeAngleOverridden == 0) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    WriteRotationMatrixY(&gScratchMatrix, v1->mNodeAngle);
    CopyMatrix(gScratchMatrix.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
}

void HammerBros::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mModel.SetRenderObjectCallback(a, 0, 6, 2);
}

s32 HammerBros::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_HAMMER_BROS_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_HAMMER_BROS_NSBCA);
    if (mModel.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    return mProjectileModel.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_I_HANMMER_NSBMD), 0, 0) != 0;
}

s32 HammerBros::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    mDropKind = v1 & 0xf;
    mIsHighJump = (v1 >> 8) & 0xf;
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return FALSE;
    }
    SetRenderObjectCallback(HammerBrosWriteNodeRotationY);
    SetRenderObjectUser(this);
    mUpperLimit = mPos.y + 0x10000;
    mLowerLimit = mPos.y - 0x10000;
    RefreshFacing();
    mRotation.mAngleY = gFacingAngleY[mFacing];
    mProjectileRotation.mAngleX = 0;
    mProjectileRotation.mAngleY = 0;
    mProjectileRotation.mAngleZ = 0;
    mIsRotatingToFacing = 0;
    mNodeAngle = 0;
    mNodeAngleAccumulated = 0;
    mIsNodeAngleOverridden = 0;
    mNodeAngleStep = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mMainTileContact.SetBoundsFromObject(this, &gHammerBrosTopBounds, &gHammerBrosUndersideBounds,
                                         &gHammerBrosSideBounds, 0);
    mCollider.SetupCollider(this, &gHammerBrosColliderParams, 0);
    mCollider.AddToColliderList();
    mEndBoundsSize.mX = 0x10;
    mEndBoundsSize.mY = 0x28;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0xe;
    mViewBoundsSize.mX = 0x10;
    mViewBoundsSize.mY = 0x28;
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0xe000;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = -0x1000;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mPaletteIndex = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mScoreKind = 1;
    mJumpTimer = 0x78;
    SetCurrentFunc(&gHammerBrosFuncEntry);
    return TRUE;
}

BOOL HammerBros::AdvanceNormalState() {
    if (mJumpTimer != 0) {
        mJumpTimer--;
    }
    if (mRiseTimer != 0) {
        mRiseTimer--;
    }
    if (mThrowHoldTimer != 0) {
        mThrowHoldTimer--;
    }
    UpdateThrowTimers();
    AdvanceCurrentFuncOrDefault();
    AdvanceNodeAngle();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void HammerBros::NotifyBeforeDraw() {
    NNSG3dResMatData *v1 = mModel.GetMatData(0);
    u16 v2 = gHammerBrosPaletteOffsetByIndex[mPaletteIndex];
    v1->mTexPlttBase = v2 + gHammerBrosTexPlttBase;
}

void HammerBros::RefreshNodePositionsAfterDraw() {
    mModel.TryGetNodePosition(2, &mThrowNodePos);
    mProjectilePos.x = mThrowNodePos.x;
    mProjectilePos.y = mThrowNodePos.y;
    mProjectilePos.z = mThrowNodePos.z;
    if (FindPendingThrow() == -1) {
        return;
    }
    mProjectilePos.x += gHammerBrosThrowOffsetXByFacing[mFacing];
    mProjectilePos.y += 0x10000;
    mProjectilePos.z += gHammerBrosThrowOffsetZByFacing[mFacing];
    Rotation v1 = mProjectileRotation;
    WriteTranslationMatrix(&gScratchMatrix, mProjectilePos.x, mProjectilePos.y, mProjectilePos.z);
    ConcatRotationMatrixY(&gScratchMatrix, v1.mAngleY);
    ConcatRotationMatrixX(&gScratchMatrix, v1.mAngleX);
    ConcatRotationMatrixZ(&gScratchMatrix, v1.mAngleZ);
    mProjectileModel.mDrawMatrix = gScratchMatrix;
    mProjectileModel.DrawWithScale(&mScale);
}
