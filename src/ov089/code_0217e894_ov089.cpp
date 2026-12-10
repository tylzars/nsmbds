#include "ov089/code_0217e894_ov089.h"
#include "ov010/code_02108bec.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_020119e8.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a25ac.h"
#include "ov089/unk_types.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "autoload_3/data_0208b6e8.h"

static inline BOOL func_ov089_0217f738_inline(u8 a) {
    if (a == 1) {
        return TRUE;
    }
    return FALSE;
}

inline TwoPointLine::~TwoPointLine() {}

Process *CreateWCannon(void) {
    return new WCannon;
}

BOOL LoadWCannonFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_W_CANNON_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_W_CANNON_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_W_CANNON_NSBTP, 0);
    return TRUE;
}

Unk0217fd20Fn gWCannonRotateNodesFuncEntry;
ProcessKindRecord gWCannonRecord = {{CreateWCannon, 0x10d, 0x67}, LoadWCannonFiles};
Unk0217fd20Fn gWCannonAfterLaunchFuncEntry;
BOOL WCannon::SetCurrentFunc(Unk0217fd20Fn *newFuncEntry) {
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

void WCannon::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gWCannonDefaultFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void RecordWCannonNearbyPlayer(WCannon *cannon, SlotPlayer *player) {
    if (!func_ov089_0217f738_inline(player->mGroup)) {
        return;
    }
    s8 power = player->mPower;
    s8 slot = player->mOwnerSlot;
    if (power == 3) {
        return;
    }
    s32 offset = player->mPos.x - cannon->mPos.x;
    if (offset < 0) {
        offset = -offset;
    }
    if (offset <= 0x8000) {
        cannon->mNearbySlot = slot;
        cannon->mHasNearbyPlayer = 1;
    }
}

BOOL WCannon::AdvanceUntilPlayerCarried() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mClaimStep = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mClaimStep == 0) {
            if (mHasNearbyPlayer != 0) {
                SlotPlayer *player = GetObjectBySlot(mNearbySlot);
                if (player->TryClaimForApproach() != 0) {
                    mClaimStep = 1;
                    Vector *v5 = &player->mPos;
                    Vector v2 = *v5;
                    Vector v3 = v2;
                    v3.x = mPos.x;
                    v3.y = mPos.y + 0x18000;
                    player->StartApproachTargetPosAndFlag(&v3);
                    gTimeRemainingGateFlags = gTimeRemainingGateFlags | 0x10;
                    data_ov000_020ca880 = data_ov000_020ca880 | 0x10;
                }
            }
        } else if (mClaimStep == 1) {
            SlotPlayer *v4 = GetObjectBySlot(mNearbySlot);
            if ((v4->mUnk_77c & PLAYER_FLAG_APPROACH_DONE) != 0) {
                mCarriedSlot = mNearbySlot;
                mIsPlayerCarried = 1;
                mBounds.RemoveFromList();
                mMiddleLine.RemoveFromList();
                mLeftLine.RemoveFromList();
                mRightLine.RemoveFromList();
                SetCurrentFunc(&gWCannonNodeTranslateFuncEntry);
            }
        }
    }
    return TRUE;
}

BOOL WCannon::AdvanceNodeTranslateState() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mTimer = 0x10;
    } else if (mCurrentFuncStep != -1) {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        }
        if (mTimer == 1) {
            StartSoundId(SE_OBJ_WDOKAN_APP, &mPos);
        }
        if (mTimer == 0) {
            mNodeTranslation.x = mNodeTranslation.x + 0x1000;
            if (mNodeTranslation.x >= 0x30000) {
                mNodeTranslation.x = 0x30000;
                SetCurrentFunc(&gWCannonRotateNodesFuncEntry);
            }
        }
    }
    return TRUE;
}

BOOL WCannon::AdvanceRotateNodesState() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mFinalNodeAngleX = data_ov089_0217f938[1];
        mTimer = 0x10;
        mRotatedAngle = 0;
        mIsTiltEndSoundStarted = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        }
        if (mTimer == 1) {
            StartSoundId(SE_OBJ_WDOKAN_TILT_START, &mPos);
        }
        if (mTimer == 0) {
            mNodeAngleZ = mNodeAngleZ - 0x100;
            if (mNodeAngleZ <= -0x4000) {
                mNodeAngleZ = -0x4000;
                if (mIsTiltEndSoundStarted == 0) {
                    StartSoundId(SE_OBJ_WDOKAN_TILT_END, &mPos);
                    mIsTiltEndSoundStarted = 1;
                }
            }
            mNodeAngleX = mNodeAngleX + 0x200;
            mRotatedAngle = mRotatedAngle + 0x200;
            if (mRotatedAngle >= 0xdc00) {
                mNodeAngleX = mFinalNodeAngleX;
                SetCurrentFunc(&gWCannonNodeAngleToLimitFuncEntry);
            }
            StartSoundIdUnlessRunning(SE_OBJ_WDOKAN_TURN, &mPos);
        }
    }
    return TRUE;
}

BOOL WCannon::AdvanceNodeAngleToLimitState() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mTimer = 0x10;
    } else if (mCurrentFuncStep != -1) {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        }
        if (mTimer == 1) {
            StartSoundId(SE_OBJ_WDOKAN_TILT_START, &mPos);
        }
        if (mTimer == 0) {
            s32 v1 = mNodeAngleZ;
            s32 v2 = -0x2000;
            mNodeAngleZ = v1 + 0x100;
            if (mNodeAngleZ >= v2) {
                mNodeAngleZ = v2;
                StartSoundId(SE_OBJ_WDOKAN_TILT_END, &mPos);
                SetCurrentFunc(&gWCannonLaunchPlayerFuncEntry);
            }
        }
    }
    return TRUE;
}

inline Vector::Vector() {}

BOOL WCannon::AdvanceLaunchPlayerState() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = 0;
        mVelocity.y = 0x1000;
        mVelocity.z = 0;
        mTimer = 0x10;
    } else if (mCurrentFuncStep != -1) {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        }
        if (mTimer == 0) {
            SlotPlayer *player = GetObjectBySlot(mCarriedSlot);
            if (player->TryLaunchFromCarriedState(this, 0x4000, (s16) -mNodeAngleZ, 0x6000, 1, 1, 0x3c) != 0) {
                SetCurrentFunc(&gWCannonAfterLaunchFuncEntry);
                SetFlatItemIndexAndEntryIdFromId(1);
                if (GetSlotCharacter(mCarriedSlot) == 0) {
                    StartSoundId(SE_PLY_WDOKAN_SHOT, &mPos);
                } else {
                    StartSoundId(SE_PLY_WDOKAN_SHOT_L, &mPos);
                }
                Vector v2 = ComputeVectorDifference(mLaunchNodePos, mCarryPos);
                v2.Normalize();
                s16 v4[3];
                v4[0] = v2.x;
                v4[1] = v2.y;
                v4[2] = v2.z;
                func_02022a7c(0x7b, &mLaunchNodePos, v4);
                func_02022a7c(0x7c, &mLaunchNodePos, v4);
                func_02022a7c(0x7d, &mLaunchNodePos, v4);
            }
            mWCannonNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

BOOL WCannon::AdvanceAfterLaunchState() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mIsPlayerCarried = 0;
    } else if (mCurrentFuncStep != -1) {
        mWCannonNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

void WCannon::SetRenderObjectUser(WCannon *cannon) {
    mWCannonNsbmdAndNsbca.mRenderObject.mPtrUser = cannon;
}

void WriteNodeTransform(NNSG3dRS *a) {
    NNSG3dJntAnmResult *v1 = a->mJntAnmResult;
    s32 v2;
    if ((a->mFlag & 0x10) != 0) {
        v2 = a->mCurrentNodeDesc;
    } else {
        v2 = -1;
    }
    WCannon *v3 = (WCannon *) a->mRenderObj->mPtrUser;
    if (v3 == 0) {
        return;
    }
    if (v2 == 2) {
        v1->mFlag = v1->mFlag & ~2;
        Vec3 *v4 = &v3->mNodeTranslation;
        v1->mTrans = *v4;
        WriteRotationMatrixX(&gScratchMatrix, v3->mNodeAngleX);
        CopyMatrix(gScratchMatrix.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
    }
    if (v2 == 4) {
        a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
        WriteRotationMatrixZ(&gScratchMatrix, v3->mNodeAngleZ);
        CopyMatrix(gScratchMatrix.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
    }
}

void WCannon::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mWCannonNsbmdAndNsbca.SetRenderObjectCallback(a, 0, 6, 2);
}

s32 WCannon::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_W_CANNON_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_W_CANNON_NSBCA);
    if (mWCannonNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = FindSlotFileData(FILE_ENEMY_W_CANNON_NSBTP);
    return mWCannonNsbtp.InitAnimationObjectAndCounter(&mWCannonNsbmdAndNsbca.mRenderObject, v3, 0,
                                                       mWCannonNsbmdAndNsbca.mTextureResource) != 0;
}

void WCannon::SetupLinesAndAddToList() {
    mMiddleLine.SetupFromArgs(this, 0x18000, 0x9000, -0x18000, 0x9000);
    mMiddleLine.AddToList();
    mLeftLine.SetupFromArgs(this, -0x18000, 0x9000, -0x20000, -0x4000);
    mLeftLine.AddToList();
    mRightLine.SetupFromArgs(this, 0x20000, -0x4000, 0x18000, 0x9000);
    mRightLine.AddToList();
}

s32 WCannon::TryInitOnCreate() {
    if (TryCreateFittedHeap(0xa0, gProcessHeap) == 0) {
        return FALSE;
    }
    SetRenderObjectCallback(WriteNodeTransform);
    SetRenderObjectUser(this);
    s32 v5 = mPos.x;
    s32 v6 = mPos.y;
    mPos.x = v5 + 0x10000;
    mPos.y = v6 + 0x10000;
    mPos.z = 0x180000;
    mNodeTranslation.x = 0xa000;
    mNodeTranslation.y = 0;
    mNodeTranslation.z = 0;
    mAlwaysInView = 1;
    mNodeAngleX = 0x4000;
    mUnk_6c8 = mPos.y + 0x20000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mNodeAngleZ = 0;
    mIsPlayerCarried = 0;
    mHasNearbyPlayer = 0;
    mTexturePatternIndex = (mUnk_08 >> 28) & 0xf;
    if (mTexturePatternIndex >= 9) {
        mTexturePatternIndex = 0;
    }
    if (mTexturePatternIndex >= 5) {
        mTexturePatternIndex = mTexturePatternIndex - 5;
    } else {
        mTexturePatternIndex = 0;
    }
    mWCannonNsbtp.SetFrameIndex(mTexturePatternIndex);
    mCollider.SetupCollider(this, &gWCannonColliderParams, 0);
    mBoundsScale.x = 0x1200;
    mBoundsScale.y = 0x1200;
    mBoundsScale.z = 0x1200;
    mBounds.InitFromRecord(this, &gWCannonBoundsRecord, 0, 0, &mBoundsScale);
    mBounds.AddToList();
    SetupLinesAndAddToList();
    mEndBoundsSize.mX = 0x100;
    mEndBoundsSize.mY = 0x100;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x20;
    mViewBoundsSize.mX = 0x100;
    mViewBoundsSize.mY = 0x100;
    mWCannonNsbmdAndNsbca.StartAnimation(0, 0x40000000, 0x1000, 0);
    SetCurrentFunc(&gWCannonDefaultFuncEntry);
    mCollider.AddToColliderList();
    return TRUE;
}

BOOL WCannon::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    mBounds.RefreshBounds();
    mMiddleLine.RefreshPointsFromOwner();
    mLeftLine.RefreshPointsFromOwner();
    mRightLine.RefreshPointsFromOwner();
    if (mIsPlayerCarried != 0) {
        SlotPlayer *v1 = GetObjectBySlot(mCarriedSlot);
        v1->TryEnterCarriedStateAtPoint(this, &mCarryPos, (s16) -mNodeAngleZ, (s16) (mNodeAngleX + 0x4400));
        Unk0217fd20B v2 = *(Unk0217fd20B *) &mUnk_08;
        u32 v3 = v2.mUnk_28;
        s32 v4;
        if (v3 != 0) {
            v4 = v3 - 1;
        } else {
            v4 = gSaveCache.mWorldIndex;
        }
        data_02085ac4 = v4 | 0x2000;
    }
    mHasNearbyPlayer = 0;
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 WCannon::DrawObject() {
    Vector v1 = mPos;
    WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&gScratchMatrix, mRotation.mAngleX, mRotation.mAngleY, mRotation.mAngleZ);
    mWCannonNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    mWCannonNsbmdAndNsbca.DrawWithScale(&mScale);
    mWCannonNsbmdAndNsbca.TryGetNodePosition(4, &mCarryPos);
    mWCannonNsbmdAndNsbca.TryGetNodePosition(8, &mLaunchNodePos);
    return TRUE;
}

void WCannon::AdvanceVisualsAfterMove() {}

void WCannon::NotifyEndRequested() {}

s32 WCannon::Release() {
    mBounds.RemoveFromList();
    mMiddleLine.RemoveFromList();
    mLeftLine.RemoveFromList();
    mRightLine.RemoveFromList();
    return TRUE;
}

struct Init {
    Init() {
        gWCannonDefaultFuncEntry = &WCannon::AdvanceUntilPlayerCarried;
        gWCannonNodeTranslateFuncEntry = &WCannon::AdvanceNodeTranslateState;
        gWCannonRotateNodesFuncEntry = &WCannon::AdvanceRotateNodesState;
        gWCannonNodeAngleToLimitFuncEntry = &WCannon::AdvanceNodeAngleToLimitState;
        gWCannonLaunchPlayerFuncEntry = &WCannon::AdvanceLaunchPlayerState;
        gWCannonAfterLaunchFuncEntry = &WCannon::AdvanceAfterLaunchState;
    }
};

Unk0217fd20Fn gWCannonNodeTranslateFuncEntry;
BoundsRecord gWCannonBoundsRecord = {-0xc000, 0x18000, 0xc000, -0x10000, RecordWCannonNearbyPlayer, 0, 0};
const s16 data_ov089_0217f938[2] = {-0x1c00, 0x1c00};
Unk0217fd20Fn gWCannonLaunchPlayerFuncEntry;
Unk0217fd20Fn gWCannonDefaultFuncEntry;
const ColliderParams gWCannonColliderParams = {0, -0x18000, 0x18000, 0x16000, 4, 0, 3, 0xfffe, 0, 0};
Unk0217fd20Fn gWCannonNodeAngleToLimitFuncEntry;
static Init sInit;
