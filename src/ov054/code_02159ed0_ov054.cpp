#include "ov054/code_02159ed0_ov054.h"
#include "ov054/code_0215a2e0_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "ov000/code_020a2c24.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_02021d78.h"
#include "ov000/code_020b2408.h"
#include "ov010/code_020e6320.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"
#include "code_0205a094.h"
#include "ov000/code_020a03ac.h"

ProcessKindRecord gFlyingBlockRecord = {{CreateFlyingBlock, 0x104, 0x104}, LoadFlyingBlockFiles};

inline Vector::Vector() {}

static inline BOOL func_ov054_0215a6f4_inline(s8 a) {
    return a == 3;
}

static inline void func_ov054_0215acd0_inline(Vector &a, s32 b, s32 c, s32 d) {
    a.x = b;
    a.y = c;
    a.z = d;
}

template <class T> static inline void func_ov054_0215b024_inline(T *a, s32 b) {
    a->SetCurrentFunc(&T::AdvanceBumpUp, b);
}

template <class T> static inline FlyingBlockFn func_v9_inline(T *a) {
    return &T::AdvanceFlying;
}

Process *CreateFlyingBlock(void) {
    return new FlyingBlock();
}

BOOL LoadFlyingBlockFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_PATA_BLOCK_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_PATA_BLOCK_NSBCA, 0);
    AcquireHeapFileInActiveSlots(0xc50b0528, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_HATENA_NORMAL_NSBMD, 0);
    return 1;
}

s32 FlyingBlock::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_PATA_BLOCK_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_PATA_BLOCK_NSBCA);
    if (mPataBlockNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    if (mIHatenaNormalNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_I_HATENA_NORMAL_NSBMD), 0, 0) == 0) {
        return 0;
    }
    return mIHatenaBlockNsbmd.InitModelRenderObject(FindSlotFileData(0xc50b0528), 0, 0) != 0;
}

void FlyingBlock::SetCurrentFunc(FlyingBlockFn b, s32 c) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*(mCurrentFunc))(c);
    }
    mCurrentFunc = b;
    mCurrentFuncStep = 0;
    (this->*(mCurrentFunc))(c);
}

void FlyingBlock::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL FlyingBlock::AdvanceFlying(s32 a) {
    if (mCurrentFuncStep == 0) {
        mPataBlockNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        u32 v1 = (mUnk_08 >> 20) & 0xf;
        if (v1 != 0) {
            mHoldTimer = mHoldTimer - 1;
            if (mHoldTimer <= 0) {
                mVelocity.x = -mVelocity.x;
                mSavedVelocityX = mVelocity.x;
                mHoldTimer = gWaveHoldTimerStartValues[v1];
            }
        }
        AdvanceWavePosition();
        mPataBlockNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL FlyingBlock::AdvanceBumpUp(s32 a) {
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
            SetCurrentFunc(&FlyingBlock::AdvanceUsedBlock, 1);
        }
    }
    return 1;
}

BOOL FlyingBlock::AdvanceUsedBlock(s32 a) {
    if (mCurrentFuncStep == 0) {
        mBounds.mOptionFlags = 0;
        mBounds.mOptionFlags = BOUNDS_OPTION_FLAG_NO_BUMP;
        mRemovesBoundsOnPause = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mRemovesBoundsOnPause = 2;
    }
    return 1;
}

BOOL FlyingBlock::AdvanceRevealUsedBlock(s32 a) {
    if (mCurrentFuncStep == 0) {
        mBounds.mOptionFlags = 0;
        mBounds.mOptionFlags = BOUNDS_OPTION_FLAG_NO_BUMP;
        mIsFading = 1;
        mFadeAlpha = 0;
        mUnk_5fc = a;
        mIsVisible = 1;
        mRemovesBoundsOnPause = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mIsFading != 0) {
            mFadeAlpha = mFadeAlpha + 1;
            mFadeAlpha = mFadeAlpha & 0x1f;
            if (mFadeAlpha == 0) {
                mIsFading = 0;
            }
        }
        mRemovesBoundsOnPause = 2;
    }
    return 1;
}

BOOL FlyingBlock::AdvanceWavePosition() {
    s32 v1;
    if (((mUnk_08 >> 28) & 0xf) != 0) {
        v1 = 0;
    } else {
        v1 = MUL_FIXED12_ROUNDED(data_02080304[(mWaveAngle >> 4) * 2], 0x10000);
    }
    func_ov000_020a0aac_inline(mPosBeforeWave, *&mVelocity);
    mPos.x = mPosBeforeWave.x;
    mPos.y = mPosBeforeWave.y + v1;
    mPos.z = mPosBeforeWave.z;
    mWaveAngle = (mWaveAngle + 0x200) & 0xffff;
    if (((mUnk_08 >> 12) & 0xf) == 1) {
        s32 v2 = mWaveAngle - 0x200;
        if (mWaveAngle >= 0x8000) {
            if (v2 < 0x8000) {
                mVelocity.x = -mVelocity.x;
                mSavedVelocityX = mVelocity.x;
            }
        }
    }
    return 1;
}

BOOL FlyingBlock::TryStartStrike(s32 a) {
    if (mKind == 3) {
        gTileMapView->MarkTileChanged(mTilePos.mX, mTilePos.mY);
    }
    if (TryCreateContent(a) == 0) {
        return 0;
    }
    if (mKind < 4) {
        mDefeated = 1;
        if (((mUnk_08 >> 28) & 0xf) != 0) {
            gFingerTargetActive = 0;
            u16 v1 = 0;
            u32 v2 = (mUnk_08 >> 16) & 0xf;
            if (v2 != 0) {
                v1 = 1 << v2;
            }
            gFingerBlockedBits = v1;
        }
    } else if (((mUnk_08 >> 28) & 0xf) != 0) {
        gFingerTargetActive = 0;
    }
    if (mIsVisible == 0) {
        SetCurrentFunc(&FlyingBlock::AdvanceRevealUsedBlock, a);
    } else if (a == 0x80000) {
        func_ov054_0215b024_inline(this, a);
    } else {
        SetCurrentFunc(&FlyingBlock::AdvanceUsedBlock, a);
    }
    return 1;
}

extern "C" const TileBoundsRecord gFlyingBlockUndersideBounds = {0xc0000000, 0, 0x20000};

BOOL FlyingBlock::TryCreateContent(s32 a) {
    FlyingBlockFn v1 = &FlyingBlock::AdvanceFlying;
    BOOL v2 = mCurrentFunc == v1;
    if (v2 == 0) {
        return 0;
    }
    Vector contentPosition;
    Vector burstPosition;
    if (mKind >= 4) {
        if (a == 0x80000) {
            func_ov054_0215acd0_inline(contentPosition, mPos.x, mPos.y + 0x10000, mPos.z + 0x10000);
            func_ov054_0215acd0_inline(burstPosition, mPos.x, mPos.y + 0x18000, 0x200000);
        } else if (a == 0xc0000) {
            func_ov054_0215acd0_inline(contentPosition, mPos.x, mPos.y - 0x10000, mPos.z + 0x10000);
            func_ov054_0215acd0_inline(burstPosition, mPos.x, mPos.y - 0x18000, 0x200000);
        }
        u32 v5 = (((mUnk_08 >> 24) & 0xf) << 16) & 0xf0000;
        gCreationFlagHandles.mUnk_00 = ((Unk0209bf10B *) this)->mFlagHandles;
        gCreationFlagMask.mUnk_00 = 0;
        if (gCreationFlagHandles.mUnk_00b[0] != 0) {
            gCreationFlagMask.mUnk_00 |= (u64) 1 << (gCreationFlagHandles.mUnk_00b[0] - 1);
        }
        if (gCreationFlagHandles.mUnk_00b[1] != 0) {
            gCreationFlagMask.mUnk_00 |= (u64) 1 << (gCreationFlagHandles.mUnk_00b[1] - 1);
        }
        Unk0209bf10B *childObject = CreateObjectByKind(gChildKindIds[mKind - 4], v5 | 0x10000100, &contentPosition);
        if (childObject == 0) {
            return 0;
        }
        func_02022244(burstPosition);
        StartSoundId(SE_OBJ_SWITCH_APP, &contentPosition);
        childObject->mFlagHandles = gCreationFlagHandles.mUnk_00;
        childObject->mFlagMask = gCreationFlagMask.mUnk_00;
        mChildId = childObject->mId;
    } else {
        if (a == 0x80000) {
            func_ov054_0215acd0_inline(contentPosition, mPos.x, mPos.y + 0x3000, mPos.z + 0x10000);
            func_ov054_0215acd0_inline(burstPosition, mPos.x, mPos.y + 0x18000, 0x200000);
        } else if (a == 0xc0000) {
            func_ov054_0215acd0_inline(contentPosition, mPos.x, mPos.y, mPos.z + 0x10000);
            func_ov054_0215acd0_inline(burstPosition, mPos.x, mPos.y - 0x18000, 0x200000);
        }
        if (mIsVisible == 0) {
            func_02022244(burstPosition);
        }
        CreateContentObjectBySlotSide(&contentPosition, mKind, mStrikerSlot, a, 0, 1);
    }
    return 1;
}

s32 FlyingBlock::TryInitOnCreate() {
    mTilePos.mX = mPos.x >> 12;
    mTilePos.mY = -(mPos.y >> 12);
    if (gTileMapView->IsTileChanged(mTilePos.mX, mTilePos.mY) != 0) {
        return 0;
    }
    if (TryCreateFittedHeap(0x60, gProcessHeap) == 0) {
        return 0;
    }
    u32 v1 = mUnk_08;
    if (((v1 >> 12) & 0xf) == 2) {
        mSavedVelocityX = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else if (((v1 >> 8) & 1) != 0) {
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
    mKind = v1 & 7;
    mWaveAngle = 0;
    mPosBeforeWave.x = mPos.x;
    mPosBeforeWave.y = mPos.y;
    mPosBeforeWave.z = mPos.z;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    SetupBounds();
    mTileContact.SetBoundsFromObject(this, &gFlyingBlockTopBounds, &gFlyingBlockUndersideBounds,
                                     &gFlyingBlockSideBounds, 0);
    mRemovesBoundsOnPause = 0;
    mIsFading = 0;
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
    if (((mUnk_08 >> 28) & 0xf) != 0) {
        mIsVisible = 0;
        StoreFingerTargetPos();
        if (mKind >= 4) {
            Process *v3 = FindNextObjectOfKind(PROCESS_KIND_BLOCK, 0);
            if (v3 != 0) {
                v3->RequestEnd();
            }
        }
    } else {
        mIsVisible = 1;
    }
    SetCurrentFunc(&FlyingBlock::AdvanceFlying, 1);
    return 1;
}

void FlyingBlock::SetupBounds() {
    BoundsRecord boundsRecord;
    boundsRecord.mLeft = -0x8000;
    boundsRecord.mTop = 0xf000;
    boundsRecord.mRight = 0x6000;
    boundsRecord.mBottom = 0;
    boundsRecord.mTopContactFunc = ResolveFlyingBlockTopContact;
    boundsRecord.mUndersideContactFunc = (BoundsContactFn) ResolveFlyingBlockBottomContact;
    boundsRecord.mSideContactFunc = (BoundsContactFn) ResolveFlyingBlockSideContact;
    mBounds.InitFromRecord(this, &boundsRecord, 0, 0, &mScale);
    mBounds.mUnk_60 = 0x40000;
    mBounds.mOptionFlags = BOUNDS_OPTION_FLAG_NO_BUMP;
    mBounds.AddToList();
}

u32 FlyingBlock::RefreshContactBits() {
    u32 v1 = 0;
    if (mTileContact.RefreshContactFlags(0) != 0) {
        v1 |= 1;
    }
    if (mTileContact.RefreshTopContactFlags(0) != 0) {
        v1 |= 2;
    }
    u32 *v2;
    if (mSavedVelocityX != 0) {
        v2 = (u32 *) &mSavedVelocityX;
    } else {
        v2 = 0;
    }
    u32 v3 = mTileContact.RefreshSideContactFlags(v2, 0);
    if ((v3 & TILE_CONTACT_SIDE_RIGHT_MASK) != 0) {
        v1 |= 4;
    }
    if ((v3 & TILE_CONTACT_SIDE_LEFT_MASK) != 0) {
        v1 |= 8;
    }
    return v1;
}

void ResolveFlyingBlockBottomContact(FlyingBlock *a, SlotPlayer *slotPlayer) {
    if (a->mCallbackTimer > 0) {
        return;
    }
    if (slotPlayer->mKindNumber != PROCESS_KIND_SLOT_PLAYER) {
        return;
    }
    a->mStrikerSlot = slotPlayer->mOwnerSlot;
    if (!func_ov054_0215a6f4_inline(slotPlayer->mPower) && slotPlayer->mVelocity.y >= 0) {
        a->TryStartStrike(0x80000);
        return;
    }
    if ((slotPlayer->mPrevContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) != 0) {
        a->mRemovesBoundsOnPause = 1;
        a->mCallbackTimer = 1;
    }
}

void ResolveFlyingBlockTopContact(FlyingBlock *a, SlotPlayer *slotPlayer) {
    if (a->mCallbackTimer > 0) {
        return;
    }
    switch (slotPlayer->mKindNumber) {
        case PROCESS_KIND_SLOT_PLAYER: {
            a->mStrikerSlot = slotPlayer->mOwnerSlot;
            if ((slotPlayer->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0 &&
                !func_ov054_0215a6f4_inline(slotPlayer->mPower)) {
                a->TryStartStrike(0xc0000);
                return;
            }
            if ((slotPlayer->mPrevContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) == 0) {
                return;
            }
            if (func_ov054_0215a6f4_inline(slotPlayer->mPower)) {
                slotPlayer->TryResistCrush();
                return;
            }
            a->mCallbackTimer = 0x18;
            a->mRemovesBoundsOnPause = 1;
            PlaneVector v1;
            s32 v2 = a->mSavedVelocityX;
            if (v2 > 0) {
                v1 = PlaneVector(-0x800, 0);
            } else if (v2 < 0) {
                v1 = PlaneVector(0x800, 0);
            } else if (GetNearestHorizontalSignBit(a, &a->mPos) != 0) {
                v1 = PlaneVector(-0x800, 0);
            } else {
                v1 = PlaneVector(0x800, 0);
            }
            slotPlayer->mMoveSpeed = v1.mX;
            slotPlayer->mTargetSpeed = v1.mX;
            break;
        }
        case 54:
        case PROCESS_KIND_CEILING_TOGEZO:
            if (slotPlayer->mOwnerSlot >= 0) {
                a->TryStartStrike(0xc0000);
            }
            break;
        case PROCESS_KIND_CONTENT_OBJECT: {
            Vector *v3 = &slotPlayer->mPos;
            func_ov054_0215acd0_inline(slotPlayer->mPos, v3->x, a->mPos.y + 0x8000, v3->z);
            break;
        }
    }
}

void ResolveFlyingBlockSideContact(FlyingBlock *a, SlotPlayer *slotPlayer) {
    if (a->mCallbackTimer > 0) {
        return;
    }
    switch (slotPlayer->mKindNumber) {
        case PROCESS_KIND_SLOT_PLAYER: {
            if (GetBlueShellSlideKind(slotPlayer) == 2) {
                a->TryStartStrike(0x80000);
            }
            a->RefreshContactBits();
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
            } else if (v1 > 0) {
                if (v3 - 0x4000 <= v2 - 0x8000) {
                    return;
                }
                if ((slotPlayer->mPrevContactFlags & 0x800) == 0) {
                    return;
                }
                if (a->mRemovesBoundsOnPause != 0) {
                    a->mCallbackTimer = 0x20;
                } else {
                    a->mVelocity.x = -0xa00;
                    a->mCallbackTimer = 1;
                }
            }
            break;
        }
        case PROCESS_KIND_TOGEZO:
        case 54:
        case PROCESS_KIND_KOOPA_TROOPA:
        case PROCESS_KIND_PARATROOPA:
        case PROCESS_KIND_CEILING_TOGEZO:
            if (slotPlayer->mOwnerSlot >= 0) {
                a->TryStartStrike(0x80000);
            }
            break;
    }
}

BOOL FlyingBlock::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    if (mIsVisible == 0) {
        StoreFingerTargetPos();
    }
    if (mCallbackTimer <= 0) {
        if ((mBounds.mContactFlags & 0x20000000) != 0) {
            u8 v8 = gExecuteBlockedMask & 0x24;
            s32 v7 = gCurrentSlot;
            if (v8 != 0) {
                return 1;
            }
            u32 v1 = GetNearestHorizontalSignBit(this, &mPos) ^ 1;
            FlyingBlockFn v2 = &FlyingBlock::AdvanceUsedBlock;
            s32 v3;
            BOOL v4 = mCurrentFunc == v2;
            if (v4) {
                v3 = 0x600;
            } else {
                v3 = 0x300;
            }
            AddGaugeValueClamped((s8) v7, 10);
            AddTransientToPool(0x16, &mPos, 0, 0, mOwnerSlot, v3 | v1);
            StartSoundId(SE_OBJ_BLOCK_BREAK, &mPos);
            if (mKind >= 4) {
                TryCreateContent(0xc0000);
            }
            mIsDestroyed = 1;
            mBounds.RemoveFromList();
            if (((mUnk_08 >> 28) & 0xf) != 0) {
                gFingerTargetActive = 0;
                if (mKind >= 4) {
                    RequestEndAndAdjustEntry(0);
                } else {
                    u16 v5 = 0;
                    u32 v6 = (mUnk_08 >> 16) & 0xf;
                    if (v6 != 0) {
                        v5 = 1 << v6;
                    }
                    gFingerBlockedBits = v5;
                    RequestEndAndAdjustEntry(1);
                }
            } else {
                RequestEndAndAdjustEntry(1);
            }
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
    RequestEndIfOutOfBounds(0);
    return 1;
}

void FlyingBlock::StoreFingerTargetPos() {
    Vector v1(mPos);
    v1.y = v1.y + 0xc000;
    gFingerTargetPos.x = v1.x;
    gFingerTargetPos.y = v1.y;
    gFingerTargetPos.z = v1.z;
    gFingerTargetActive = 1;
}

s32 FlyingBlock::DrawObject() {
    Vector v1;
    if (mIsVisible == 1) {
        v1.x = mPos.x;
        v1.y = mPos.y;
        v1.z = mPos.z;
        FlyingBlockFn v2 = func_v9_inline(this);
        ModelRender *v3;
        BOOL v5 = mCurrentFunc == v2;
        if (v5) {
            v3 = &mPataBlockNsbmdAndNsbca;
        } else {
            FlyingBlockFn v4 = &FlyingBlock::AdvanceBumpUp;
            BOOL v6 = mCurrentFunc == v4;
            if (v6) {
                v1.y = v1.y + 0x8000;
                v3 = &mIHatenaNormalNsbmd;
            } else {
                v1.y = v1.y + 0x8000;
                v3 = &mIHatenaBlockNsbmd;
            }
        }
        WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
        ConcatRotationsYXZ(&gScratchMatrix, mRotation.mAngleX, mRotation.mAngleY, mRotation.mAngleZ);
        CombineOrClearAllMaterialFlags(v3->mModelResource, 1, 0x80);
        CombineOrClearAllMaterialFlags(v3->mModelResource, 1, 0x400);
        v3->mDrawMatrix = gScratchMatrix;
        if (mIsFading != 0) {
            func_0205a270(v3->mModelResource, 1, 0x1f0000);
            NNS_G3dMdlSetMdlAlphaAll(v3->mModelResource, mFadeAlpha);
        }
        v3->DrawWithScale(&mScale);
    }
    return 1;
}

extern "C" const TileBoundsRecord gFlyingBlockSideBounds = {0xc0000000, 0x18000, 0x8000};
extern "C" const s32 gWaveHoldTimerStartValues[3] = {0, 0x180, 0x199};
extern "C" const u16 gChildKindIds[4] = {0x6b, 0x42, 0x6c, 0};
extern "C" const TileBoundsRecord gFlyingBlockTopBounds = {0xc0000000, 0, -65536};

void FlyingBlock::NotifyEndRequested() {}

s32 FlyingBlock::Release() {
    mBounds.RemoveFromList();
    if (((mUnk_08 >> 28) & 0xf) != 0) {
        gFingerTargetActive = 0;
    }
    if (mIsDestroyed == 0 && mChildId != 0) {
        Process *v2 = FindObjectById(mChildId);
        if (v2 != 0) {
            v2->RequestEnd();
        }
    }
    return 1;
}

void FlyingBlock::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {}

BOOL FlyingBlock::TryClaimContactFromPlayer(Collider *a, Collider *b) {
    return 1;
}
