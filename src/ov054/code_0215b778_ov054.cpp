#include "ov054/code_0215b778_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_0215ccfc_ov054.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a6d3c.h"
#include "ov000/code_020b2408.h"
#include "ov010/code_020e6320.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"
#include "ov000/code_020a03ac.h"

static inline FlyingRandomBlockCurrentFn func_ov054_0215b778_inline7() {
    return &FlyingRandomBlock::AdvanceUsedBlock;
}

static inline FlyingRandomBlockEndTestFn func_ov054_0215b778_inline6() {
    return &FlyingRandomBlock::IsFarFromPlayer;
}

static inline FlyingRandomBlockEndTestFn func_ov054_0215b778_inline5() {
    return &FlyingRandomBlock::func_ov054_0215bc40;
}

static inline FlyingRandomBlockCurrentFn func_ov054_0215b778_inline8() {
    return &FlyingRandomBlock::AdvanceBumpUp;
}

static inline FlyingRandomBlockCurrentFn func_ov054_0215b778_inline3() {
    return &FlyingRandomBlock::AdvanceUsedBlock;
}

static inline FlyingRandomBlockCurrentFn func_ov054_0215b778_inline9() {
    return &FlyingRandomBlock::AdvanceUsedBlock;
}

static inline FlyingRandomBlockCurrentFn func_ov054_0215b778_inline4() {
    return &FlyingRandomBlock::AdvanceFlying;
}

static inline FlyingRandomBlockCurrentFn func_ov054_0215b778_inline1() {
    return &FlyingRandomBlock::AdvanceFlying;
}

static inline FlyingRandomBlockEndTestFn func_ov054_0215b778_inline2() {
    return &FlyingRandomBlock::IsFarFromPlayerOrMovingAway;
}

static inline FlyingRandomBlockCurrentFn func_ov054_0215b778_inline12() {
    return &FlyingRandomBlock::AdvanceUsedBlock;
}

static inline FlyingRandomBlockCurrentFn func_ov054_0215b778_inline11() {
    return &FlyingRandomBlock::AdvanceFlying;
}

static inline FlyingRandomBlockCurrentFn func_ov054_0215b778_inline10() {
    return &FlyingRandomBlock::AdvanceBumpUp;
}

ProcessKindRecord gFlyingRandomBlockRecord = {{CreateFlyingRandomBlock, 0x105, 0x105}, LoadFlyingRandomBlockFiles};

extern "C" const s8 gFlyingRandomContentIndices[2][10] = {{0, 0, 0, 3, 3, 3, 2, 1, 1, 1},
                                                          {0, 0, 3, 3, 4, 4, 4, 4, 1, 1}};
extern "C" const TileBoundsRecord gFlyingRandomSideBounds = {0xc0000000, 0x18000, 0x8000};
extern "C" const Vec3 data_ov054_0216c198 = {-1073741824, 0x18000, 0x8000};
extern "C" const s32 gFlyingRandomHoldTimerStartValues[3] = {0, 0x180, 0x199};
extern "C" const u8 gFlyingRandomContentKinds[8] = {4, 5, 3, 6, 7, 0, 0, 0};
extern "C" const TileBoundsRecord gFlyingRandomTopBounds = {0xc0000000, 0, -65536};
extern "C" const TileBoundsRecord gFlyingRandomUndersideBounds = {0xc0000000, 0, 0x20000};

inline Vector::Vector() {}

static inline u32 func_ov054_0215c490_inline(u32 v5) {
    return v5 & 0x7fff;
}

Process *CreateFlyingRandomBlock(void) {
    return new FlyingRandomBlock();
}

BOOL LoadFlyingRandomBlockFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_PATA_BLOCK_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_PATA_BLOCK_NSBCA, 0);
    AcquireHeapFileInActiveSlots(0xc50b0528, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_HATENA_PATA_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_PATA_BLOCK_NSBTP, 0);
    return 1;
}

s32 FlyingRandomBlock::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_PATA_BLOCK_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_PATA_BLOCK_NSBCA);
    if (mPataBlockNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    void *v3 = FindSlotFileData(FILE_ENEMY_PATA_BLOCK_NSBTP);
    if (((AnimationHolder *) &mPataBlockNsbtp)
            ->InitAnimationObject(&mPataBlockNsbmdAndNsbca.mRenderObject, v3, 0,
                                  mPataBlockNsbmdAndNsbca.mTextureResource) == 0) {
        return 0;
    }
    if (mIHatenaPataNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_I_HATENA_PATA_NSBMD), 0, 0) == 0) {
        return 0;
    }
    return mIHatenaBlockNsbmd.InitModelRenderObject(FindSlotFileData(0xc50b0528), 0, 0) != 0;
}

void FlyingRandomBlock::SetCurrentFunc(FlyingRandomBlockCurrentFn a, s32 b) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)(b);
    }
    mCurrentFunc = a;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)(b);
}

void FlyingRandomBlock::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL FlyingRandomBlock::AdvanceFlying(s32 a) {
    if (mCurrentFuncStep == 0) {
        mWaveAnglePerCall = 0x200;
        mPataBlockNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
        mIsInFlaggedTileOrBelowLimit = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s8 v1 = IsInFlaggedTileOrBelowLimit(mPosBeforeWave.x, mPosBeforeWave.y, 0, -1);
        if (v1 != mIsInFlaggedTileOrBelowLimit) {
            if (v1 != 0) {
                mWaveAnglePerCall = 0x100;
                if (mVelocity.x > 0) {
                    mVelocity.x = 0x500;
                } else if (mVelocity.x < 0) {
                    mVelocity.x = -0x500;
                }
                mPataBlockNsbmdAndNsbca.StartAnimation(1, 0, 0x800, 0);
            } else {
                mWaveAnglePerCall = 0x200;
                if (mVelocity.x > 0) {
                    mVelocity.x = 0xa00;
                } else if (mVelocity.x < 0) {
                    mVelocity.x = -0xa00;
                }
                mPataBlockNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
            }
            mIsInFlaggedTileOrBelowLimit = v1;
        }
        u32 v2 = (mUnk_08 >> 20) & 0xf;
        if (v2 != 0) {
            mHoldTimer = mHoldTimer - 1;
            if (mHoldTimer <= 0) {
                mVelocity.x = -mVelocity.x;
                mSavedVelocityX = mVelocity.x;
                mHoldTimer = gFlyingRandomHoldTimerStartValues[v2];
            }
        }
        AdvanceWavePosition();
        mPataBlockNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL FlyingRandomBlock::AdvanceBumpUp(s32 a) {
    Vector *v1 = &mPosBeforeWave;
    if (mCurrentFuncStep == 0) {
        mVelocity.x = 0;
        mVelocity.y = 0x2000;
        mVelocity.z = 0;
        v1->x = mPos.x;
        v1->y = mPos.y;
        v1->z = mPos.z;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mVelocity.y = mVelocity.y - 0x480;
        if (mVelocity.y <= -0x2000) {
            mVelocity.y = -0x2000;
        }
        mPos.y = mPos.y + mVelocity.y;
        if (mPos.y <= v1->y) {
            mPos.x = v1->x;
            mPos.y = v1->y;
            mPos.z = v1->z;
            SetCurrentFunc(func_ov054_0215b778_inline9(), 1);
        }
    }
    return 1;
}

BOOL FlyingRandomBlock::AdvanceUsedBlock(s32 a) {
    if (mCurrentFuncStep == 0) {
        mBounds.mOptionFlags = 0;
        mBounds.mOptionFlags = BOUNDS_OPTION_FLAG_NO_BUMP;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mRemovesBoundsOnPause = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    }
    return 1;
}

BOOL FlyingRandomBlock::AdvanceWavePosition() {
    s32 v1 = MUL_FIXED12_ROUNDED(data_02080304[(mWaveAngle >> 4) * 2], 0x10000);
    func_ov000_020a0aac_inline(mPosBeforeWave, *&mVelocity);
    mPos.x = mPosBeforeWave.x;
    mPos.y = mPosBeforeWave.y + v1;
    mPos.z = mPosBeforeWave.z;
    mWaveAngle = (mWaveAngle + mWaveAnglePerCall) & 0xffff;
    if (((mUnk_08 >> 12) & 0xf) == 1) {
        s32 v2 = mWaveAngle;
        s32 v3 = v2 - mWaveAnglePerCall;
        if (v2 >= 0x8000 && v3 < 0x8000) {
            mVelocity.x = -mVelocity.x;
            mSavedVelocityX = mVelocity.x;
        }
    }
    return 1;
}

BOOL FlyingRandomBlock::TryStartStrike(s32 a) {
    if (mContentIndex == 2) {
        gTileMapView->MarkTileChanged(mTilePos.mX, mTilePos.mY);
    }
    if (TryCreateContent(a) == 0) {
        return 0;
    }
    mDefeated = 1;
    if (a == 0x80000) {
        SetCurrentFunc(func_ov054_0215b778_inline10(), a);
    } else {
        SetCurrentFunc(func_ov054_0215b778_inline3(), a);
    }
    return 1;
}

BOOL FlyingRandomBlock::TryCreateContent(s32 a) {
    FlyingRandomBlockCurrentFn v2 = func_ov054_0215b778_inline1();
    BOOL v3 = mCurrentFunc == v2;
    if (v3 == 0) {
        return 0;
    }
    if (a == 0x80000 && mTileContact.RefreshContactFlags(0) != 0) {
        a = 0xc0000;
    } else if (a == 0xc0000 && mTileContact.RefreshTopContactFlags(0) != 0) {
        a = 0x80000;
    }
    Vector contentPosition;
    if (a == 0x80000) {
        func_ov010_02105640_inline(contentPosition, mPos.x, mPos.y + 0x3000, mPos.z);
    } else {
        func_ov010_02105640_inline(contentPosition, mPos.x, mPos.y, mPos.z);
    }
    s32 v4 = FindWallSide();
    mSavedVelocityX = mVelocity.x;
    u8 v5 = gFlyingRandomContentKinds[mContentIndex];
    if (v4 < 0) {
        if (v5 == 5) {
            contentPosition.y = contentPosition.y - 0x2000;
        } else if (v5 == 7) {
            contentPosition.y = contentPosition.y - 0x3000;
            contentPosition.z = contentPosition.z - 0x4000;
        }
        CreateContentObjectBySlotSide(&contentPosition, v5, mStrikerSlot, a, 0, 1);
    } else {
        u32 v6 = 0x50000000;
        if (a != 0x80000) {
            if (a == 0xc0000) {
                v6 = 0x60000000;
            }
        }
        CreateContentObjectWithSound(&contentPosition, v5, mStrikerSlot, v6, v4);
    }
    RemoveMatchingRoamingEntry(1);
    return 1;
}

s32 FlyingRandomBlock::FindWallSide() {
    static TileContact v1;
    Vec3 v2 = data_ov054_0216c198;
    for (s32 v3 = 0; v3 < 2; v3++) {
        v1.SetBoundsFromObject(this, 0, 0, (TileBoundsRecord *) &v2, 0);
        u32 v4 = -0x1000;
        if (v1.RefreshSideContactFlags(&v4, 0) != 0) {
            return 0;
        }
        v4 = 0x1000;
        if (v1.RefreshSideContactFlags(&v4, 0) != 0) {
            return 1;
        }
        v2.y = v2.y - 0x10000;
    }
    return -1;
}

s32 FlyingRandomBlock::TryInitOnCreate() {
    mTilePos.mX = mPos.x >> 12;
    mTilePos.mY = -(mPos.y >> 12);
    if (gTileMapView->IsTileChanged(mTilePos.mX, mTilePos.mY) != 0) {
        return 0;
    }
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return 0;
    }
    *mPataBlockNsbtp.mHolder.mAnimationObject = 0x1000;
    if (((mUnk_08 >> 12) & 0xf) == 2) {
        mSavedVelocityX = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else if (((mUnk_08 >> 8) & 1) != 0) {
        mSavedVelocityX = 0xa00;
        mVelocity.x = 0xa00;
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else {
        mSavedVelocityX = -0xa00;
        mVelocity.x = -0xa00;
        mVelocity.y = 0;
        mVelocity.z = 0;
    }
    FlyingRandomBlockEndTestFn v1[3];
    v1[0] = func_ov054_0215b778_inline2();
    v1[1] = func_ov054_0215b778_inline5();
    v1[2] = func_ov054_0215b778_inline6();
    mEndTestFunc = v1[(mUnk_08 >> 12) & 0xf];
    RefreshContentIndex();
    mWaveAngle = 0;
    mPosBeforeWave.x = mPos.x;
    mPosBeforeWave.y = mPos.y;
    mPosBeforeWave.z = mPos.z;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mRemovesBoundsOnPause = 0;
    mCallbackTimer = 0;
    SetupBounds();
    mTileContact.SetBoundsFromObject(this, &gFlyingRandomTopBounds, &gFlyingRandomUndersideBounds,
                                     &gFlyingRandomSideBounds, 0);
    mUnk_606 = 0;
    mChildId = 0;
    u32 v2 = (mUnk_08 >> 20) & 0xf;
    if (v2 == 1) {
        mHoldTimer = 0xc0;
    } else if (v2 == 2) {
        mHoldTimer = 0x199;
    }
    mEndBoundsSize.mX = 0x100;
    mEndBoundsSize.mY = 0x60;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x10;
    mViewBoundsSize.mX = 0;
    mViewBoundsSize.mY = 0;
    mIsDestroyed = 0;
    mRemovesBoundsOnPause = 0;
    mCallbackTimer = -1;
    mUnk_604 = 1;
    SetCurrentFunc(func_ov054_0215b778_inline4(), 1);
    return 1;
}

void FlyingRandomBlock::RefreshContentIndex() {
    s32 v1 = mUnk_08 & 1;
    u32 v2 = AdvanceRandomAndSetCaller();
    u32 v3 = (vu32) (v2 & 0x7fff) * 0x7fff >> 15;
    s32 v9 = gSaveCache.mUnk_3c;
    const s8 *v10 = gFlyingRandomContentIndices[0] + v1 * 10;
    s8 v4 = v10[v3 % 10];
    if (v9 == 0 && v4 == 1) {
        if (v1 == 0) {
            u32 v5 = AdvanceRandomAndSetCaller();
            u32 v6 = (vu32) (func_ov054_0215c490_inline(v5) * 0x7fff) >> 15;
            v4 = gFlyingRandomContentIndices[0][v6 % 7];
        } else if (v1 == 1) {
            u32 v7 = AdvanceRandomAndSetCaller();
            u32 v8 = (v7 & 0x7fff) * 0x7fff >> 15;
            v4 = gFlyingRandomContentIndices[1][v8 & 7];
        }
    }
    mContentIndex = v4;
}

void FlyingRandomBlock::SetupBounds() {
    BoundsRecord boundsRecord;
    boundsRecord.mLeft = -0x8000;
    boundsRecord.mTop = 0xf000;
    boundsRecord.mRight = 0x6000;
    boundsRecord.mBottom = 0;
    boundsRecord.mTopContactFunc = ResolveFlyingRandomTopContact;
    boundsRecord.mUndersideContactFunc = (BoundsContactFn) ResolveFlyingRandomBottomContact;
    boundsRecord.mSideContactFunc = (BoundsContactFn) ResolveFlyingRandomSideContact;
    mBounds.InitFromRecord(this, &boundsRecord, 0, 0, &mScale);
    mBounds.mUnk_60 = 0x40000;
    mBounds.mOptionFlags = BOUNDS_OPTION_FLAG_NO_BUMP;
    mBounds.AddToList();
}

void ResolveFlyingRandomBottomContact(FlyingRandomBlock *a, SlotPlayer *slotPlayer) {
    if (a->mCallbackTimer > 0) {
        return;
    }
    if (slotPlayer->mKindNumber != PROCESS_KIND_SLOT_PLAYER) {
        return;
    }
    a->mStrikerSlot = slotPlayer->mOwnerSlot;
    BOOL isGiant = slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
    if (isGiant == 0 && slotPlayer->mVelocity.y >= 0) {
        a->TryStartStrike(0x80000);
        return;
    }
    if ((slotPlayer->mPrevContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) != 0) {
        a->mRemovesBoundsOnPause = 1;
        a->mCallbackTimer = 1;
    }
}

void ResolveFlyingRandomTopContact(FlyingRandomBlock *a, SlotPlayer *slotPlayer) {
    if (a->mCallbackTimer > 0) {
        return;
    }
    switch (slotPlayer->mKindNumber) {
        case PROCESS_KIND_SLOT_PLAYER: {
            a->mStrikerSlot = slotPlayer->mOwnerSlot;
            if ((slotPlayer->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
                BOOL v1 = slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
                if (v1 == 0) {
                    a->TryStartStrike(0xc0000);
                    return;
                }
            }
            if ((slotPlayer->mPrevContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) == 0) {
                return;
            }
            BOOL v2 = slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
            if (v2 != 0) {
                slotPlayer->TryResistCrush();
                return;
            }
            a->mCallbackTimer = 0x18;
            a->mRemovesBoundsOnPause = 1;
            PlaneVector v3;
            if (a->mSavedVelocityX > 0) {
                v3 = PlaneVector(-0x800, 0);
            } else if (a->mSavedVelocityX < 0) {
                v3 = PlaneVector(0x800, 0);
            } else if (GetNearestHorizontalSignBit(a, &a->mPos) != 0) {
                v3 = PlaneVector(-0x800, 0);
            } else {
                v3 = PlaneVector(0x800, 0);
            }
            slotPlayer->mMoveSpeed = v3.mX;
            slotPlayer->mTargetSpeed = v3.mX;
            return;
        }
        case 0x36:
        case PROCESS_KIND_CEILING_TOGEZO:
            if (slotPlayer->mOwnerSlot < 0) {
                return;
            }
            a->TryStartStrike(0xc0000);
            return;
        case PROCESS_KIND_CONTENT_OBJECT: {
            Vector *v4 = &slotPlayer->mPos;
            func_ov010_02105640_inline(slotPlayer->mPos, v4->x, a->mPos.y + 0x8000, v4->z);
            return;
        }
        default:
            return;
    }
}

void ResolveFlyingRandomSideContact(FlyingRandomBlock *a, SlotPlayer *slotPlayer) {
    if (a->mCallbackTimer > 0) {
        return;
    }
    switch (slotPlayer->mKindNumber) {
        case PROCESS_KIND_SLOT_PLAYER: {
            if (GetBlueShellSlideKind(slotPlayer) == 2) {
                a->TryStartStrike(0x80000);
                return;
            }
            s32 v1 = a->mSavedVelocityX;
            s32 v2 = a->mPos.x;
            s32 v3 = slotPlayer->mPos.x;
            if (v1 < 0) {
                if (v3 + 0x4000 >= v2 + 0x8000) {
                    return;
                }
                if ((slotPlayer->mPrevContactFlags & 0x400) == 0) {
                    return;
                }
                if (a->mRemovesBoundsOnPause == 0) {
                    a->mVelocity.x = 0xa00;
                    a->mCallbackTimer = 1;
                } else {
                    a->mCallbackTimer = 0x20;
                }
            } else {
                if (v1 <= 0) {
                    return;
                }
                if (v3 - 0x4000 <= v2 - 0x8000) {
                    return;
                }
                if ((slotPlayer->mPrevContactFlags & 0x800) == 0) {
                    return;
                }
                if (a->mRemovesBoundsOnPause != 0) {
                    a->mCallbackTimer = 0x20;
                    return;
                }
                a->mVelocity.x = -0xa00;
                a->mCallbackTimer = 1;
            }
            return;
        }
        case PROCESS_KIND_TOGEZO:
        case 0x36:
        case PROCESS_KIND_KOOPA_TROOPA:
        case PROCESS_KIND_PARATROOPA:
        case PROCESS_KIND_CEILING_TOGEZO:
            if (slotPlayer->mOwnerSlot < 0) {
                return;
            }
            a->TryStartStrike(0x80000);
            return;
        default:
            return;
    }
}

BOOL FlyingRandomBlock::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    if (mCallbackTimer <= 0) {
        if ((mBounds.mContactFlags & 0x20000000) != 0) {
            s32 v1 = gCurrentSlot;
            if ((u8) (gExecuteBlockedMask & 0x24) != 0) {
                return 1;
            }
            s32 v2 = GetNearestHorizontalSignBit(this, &mPos) ^ 1;
            FlyingRandomBlockCurrentFn v3 = func_ov054_0215b778_inline12();
            BOOL v4 = mCurrentFunc == v3;
            s32 v5;
            if (v4) {
                v5 = 0x600;
            } else {
                v5 = 0x300;
            }
            AddGaugeValueClamped((s8) v1, 10);
            AddTransientToPool(0x16, &mPos, 0, 0, mOwnerSlot, v5 | v2);
            StartSoundId(SE_OBJ_BLOCK_BREAK, &mPos);
            mBounds.RemoveFromList();
            mIsDestroyed = 1;
            RequestEndAndAdjustEntry(1);
            return 1;
        } else {
            mBounds.RefreshBounds();
        }
    } else {
        mCallbackTimer = mCallbackTimer - 1;
        if (mRemovesBoundsOnPause == 0) {
            mBounds.RefreshBounds();
            if (mCallbackTimer == 0) {
                mVelocity.x = mSavedVelocityX;
            }
        } else {
            mBounds.RemoveFromList();
            if (mCallbackTimer == 0) {
                SetupBounds();
            }
        }
    }
    if (IsReadyToEnd() != 0) {
        RequestEndAndAdjustEntry(1);
    }
    return 1;
}

BOOL FlyingRandomBlock::IsReadyToEnd() {
    if ((gCourseSetupFlags & 2) != 0) {
        return 0;
    }
    if (func_ov000_020a6c9c(&mTileContact) != 0) {
        return 0;
    }
    if ((u8) (gCourseTables[0]->mBits & 0x20) != 0) {
        return 0;
    }
    return (this->*mEndTestFunc)();
}

BOOL FlyingRandomBlock::IsFarFromPlayerOrMovingAway() {
    if (mPos.x < -0x18000) {
        return 1;
    }
    Vector v1(GetObjectBySlot(gCurrentSlot)->mPos);
    s32 v2 = v1.x;
    s32 v3 = v1.y;
    s32 v4 = mPos.x - v2;
    if (v4 < 0) {
        v4 = -v4;
    }
    s32 v5 = mPos.y - v3;
    if (v5 < 0) {
        v5 = -v5;
    }
    if (v5 >= 0x180000) {
        return 1;
    }
    if (v4 >= 0x180000) {
        if (mSavedVelocityX < 0) {
            if (mPos.x < v2) {
                return 1;
            }
        } else if (mSavedVelocityX > 0) {
            if (mPos.x > v2) {
                return 1;
            }
        } else {
            return 1;
        }
    }
    return 0;
}

BOOL FlyingRandomBlock::func_ov054_0215bc40() {
    Vector v1(GetObjectBySlot(gCurrentSlot)->mPos);
    s32 v2 = mPos.x - v1.x;
    if (v2 < 0) {
        v2 = -v2;
    }
    if (v2 >= 0x180000) {
        return 1;
    }
    s32 v3 = mPos.y - v1.y;
    if (v3 < 0) {
        v3 = -v3;
    }
    return v3 >= 0x180000;
}

BOOL FlyingRandomBlock::IsFarFromPlayer() {
    Vector v1(GetObjectBySlot(gCurrentSlot)->mPos);
    s32 v2 = mPos.x - v1.x;
    if (v2 < 0) {
        v2 = -v2;
    }
    if (v2 >= 0x180000) {
        return 1;
    }
    s32 v3 = mPos.y - v1.y;
    if (v3 < 0) {
        v3 = -v3;
    }
    return v3 >= 0x180000;
}

s32 FlyingRandomBlock::DrawObject() {
    Vector v1;
    Rotation v2;
    CallWrapPositionFunc(&mPos, &mRotation, 1);
    v1.x = mPos.x;
    v1.y = mPos.y;
    v1.z = mPos.z;
    v2.mAngleX = mRotation.mAngleX;
    v2.mAngleY = mRotation.mAngleY;
    v2.mAngleZ = mRotation.mAngleZ;
    ModelRender *v3;
    FlyingRandomBlockCurrentFn v4 = func_ov054_0215b778_inline11();
    BOOL v5 = mCurrentFunc == v4;
    if (v5) {
        v3 = &mPataBlockNsbmdAndNsbca;
    } else {
        FlyingRandomBlockCurrentFn v6 = func_ov054_0215b778_inline8();
        BOOL v7 = mCurrentFunc == v6;
        if (v7) {
            v1.y = v1.y + 0x8000;
            v3 = &mIHatenaPataNsbmd;
        } else {
            FlyingRandomBlockCurrentFn v8 = func_ov054_0215b778_inline7();
            BOOL v9 = mCurrentFunc == v8;
            if (v9) {
                v1.y = v1.y + 0x8000;
                v3 = &mIHatenaBlockNsbmd;
            }
        }
    }
    WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&gScratchMatrix, v2.mAngleX, v2.mAngleY, v2.mAngleZ);
    CombineOrClearAllMaterialFlags(v3->mModelResource, 1, 0x80);
    CombineOrClearAllMaterialFlags(v3->mModelResource, 1, 0x400);
    v3->mDrawMatrix = gScratchMatrix;
    v3->DrawWithScale(&mScale);
    return 1;
}

void FlyingRandomBlock::NotifyEndRequested() {}

s32 FlyingRandomBlock::Release() {
    mBounds.RemoveFromList();
    if (mIsDestroyed == 0 && mChildId != 0) {
        Process *v1 = FindObjectById(mChildId);
        if (v1 != 0) {
            v1->RequestEnd();
        }
    }
    return 1;
}

BOOL FlyingRandomBlock::IsOutsideView() {
    return 0;
}

inline FlyingRandomBlock::~FlyingRandomBlock() {}
