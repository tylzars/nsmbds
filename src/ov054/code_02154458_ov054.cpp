#include "ov054/code_02154458_ov054.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02005eb0.h"
#include "main/code_02009560.h"
#include "main/code_0201e64c.h"
#include "main/code_02022a50.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020c090c.h"
#include "ov054/code_02153db4_ov054.h"
#include "code_02044cc8.h"

extern "C" const u8 gStarCoinBitByIndex[4] = {1, 2, 4, 0};
extern "C" const ColliderParams gStarCoinRaisedColliderParams = {0, -4096, 0xc000, 0xd000, 6,
                                                                 0, 0x93,  0x400,  0x8000, NULL};
extern "C" const ColliderParams gStarCoinColliderParams = {0, -12288, 0xc000, 0xf000, 6, 0, 0x93, 0x400, 0x8000, NULL};
ProcessKindRecord gStarCoinRecord = {{CreateStarCoin, 0x43, 0x9f}, LoadStarCoinFiles};
Unk0216d030Fn gStarCoinDefaultFuncEntry = &StarCoin::AdvanceSpinUntilCollected;
Unk0216d030Fn gRiseHoldAndFallFuncEntry = &StarCoin::AdvanceRiseHoldAndFall;

inline Vector::Vector() {}

inline ModelObject::~ModelObject() {}

inline StarCoin::~StarCoin() {}

Process *CreateStarCoin(void) {
    return new StarCoin;
}

BOOL LoadStarCoinFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_COIN_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BLIE_COIN_NSBMD, 0);
    return TRUE;
}

BOOL StarCoin::SetCurrentFunc(Unk0216d030Fn *a) {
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

void StarCoin::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gStarCoinDefaultFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void StarCoin::Collect() {
    AddStarCoin(mCollider.mContactSlot);
    if (mIsAlreadyCollected == 0) {
        mIsNewlyCollected = 1;
    }
    func_02006868(mCoinIndex);
    AddScoreAtOffsetUnlessTwoSlots(4, 0, 0x18000, 0);
    SetPointValue(mPointValuePos.x, mPointValuePos.y, 1);
    StartSoundId(SE_OBJ_GET_DRAGON_COIN, &mPos);
    if (mFlagHandle != 0) {
        BOOL v2 = 0;
        if (mUnk_504 == 0) {
            v2 = 1;
        }
        WriteFlagAndFlagTimer((u8) (mFlagHandle - 1), mDurationTens, 1, 0, v2);
    }
    Vector position = mPos;
    CreateEmitterAt(0xf8, &position);
    CreateEmitterAt(0xf9, &position);
    CreateEmitterAt(0xfa, &position);
    if (mIsAlreadyCollected != 0) {
        mCollider.RemoveFromColliderList();
        this->RequestEnd();
    } else {
        mCollider.RemoveFromColliderList();
        SetCurrentFunc(&gRiseHoldAndFallFuncEntry);
    }
}

BOOL StarCoin::TryCollectOnContact() {
    u16 v1 = mCollider.mContactCategoryBits & 3;
    if (v1 == 0) {
        return FALSE;
    }
    Collect();
    return TRUE;
}

void StarCoin::ReactToEnemyContact() {
    if (mCollider.mContactSlot == -1) {
        return;
    }
    Collect();
}

s32 StarCoin::ReactToHazard() {}

BOOL StarCoin::IsVerticallyOutsideView(Vector *a, Unk0216d030A *b, s32 c) {
    PlaneVector extentOffset;
    PlaneVector extentSize;
    Vector position;
    extentOffset.mY = b->mUnk_04;
    extentSize.mY = b->mUnk_0c;
    position.y = a->y + extentOffset.mY;
    return (u32) (extentSize.mY * 2 - (position.y + extentSize.mY + gViewTop[c])) >
           (u32) (gViewHeight[c] + extentSize.mY * 2);
}

BOOL StarCoin::AdvanceSpinUntilCollected() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        TryCollectOnContact();
        mRotation.mAngleY = gSpinRotation.mAngleY;
    }
    return TRUE;
}

BOOL StarCoin::AdvanceRiseHoldAndFall() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = 0;
        mVelocity.y = 0x3800;
        mVelocity.z = 0;
        mVerticalAcceleration = -0x300;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x6000;
        mTargetVelocity.z = 0;
        mStep = 0;
        mHoldTimer = 0;
        mFallsUpward = 0;
        if ((u8) (data_0208b098[0] & 1) != 0) {
            mFallsUpward = 1;
        }
    } else if (mCurrentFuncStep != -1) {
        mRotation.mAngleY += 0x1800;
        if (mStep == 0) {
            AdvanceVelocityY();
            AdvancePositionByAngle();
            if (mVelocity.y < 0) {
                if (mPos.y <= mHomePos.y) {
                    mPos.y = mHomePos.y;
                    mStep = 1;
                    mHoldTimer = 0x38;
                }
            }
        } else if (mStep == 1) {
            if (mHoldTimer != 0) {
                mHoldTimer = mHoldTimer - 1;
            }
            if (mHoldTimer == 0) {
                mStep = 2;
                mVelocity.y = 0;
                mVerticalAcceleration = -0x700;
                if (mFallsUpward != 0) {
                    mTargetVelocity.x = 0;
                    mTargetVelocity.y = 0x8000;
                    mTargetVelocity.z = 0;
                } else {
                    mTargetVelocity.x = 0;
                    mTargetVelocity.y = -0x8000;
                    mTargetVelocity.z = 0;
                }
            }
        } else {
            if (mFallsUpward == 0) {
                AdvanceVelocityY();
            } else {
                s32 v1 = mVelocity.y + 0x700;
                if (v1 > mTargetVelocity.y) {
                    v1 = mTargetVelocity.y;
                }
                mVelocity.y = v1;
            }
            AdvancePositionByAngle();
            Unk0216d030A v2;
            v2.mUnk_00 = mBoundsOffset.mX << 12;
            v2.mUnk_04 = mBoundsOffset.mY << 12;
            v2.mUnk_08 = mEndBoundsSize.mX << 11;
            v2.mUnk_0c = 0x80000;
            if (IsVerticallyOutsideView(&mPos, &v2, (s8) gCurrentSlot) != 0) {
                data_ov000_020cc0b8 = gStarCoinBitByIndex[mCoinIndex];
                mIsNewlyCollected = 0;
                this->RequestEnd();
            }
        }
    }
    return TRUE;
}

s32 StarCoin::TryCreateModelsOrLocateTexture() {
    if (mIsAlreadyCollected == 0) {
        if (mModel.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_COIN_NSBMD), 0, 0) == 0) {
            return FALSE;
        }
    } else {
        if (mModel.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_BLIE_COIN_NSBMD), 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 StarCoin::TryInitOnCreate() {
    mPointValuePos.x = mPos.x;
    mPointValuePos.y = mPos.y;
    mPointValuePos.z = mPos.z;
    if (GetPointValue(mPos.x, mPos.y) != 0) {
        *gLastEntryFlagsPointer |= 1;
        return FALSE;
    }
    u32 v1 = mUnk_08;
    mCoinIndex = (v1 >> 8) & 0xf;
    mIsAlreadyCollected = 0;
    if (GetCurrentCourseLowBit(mCoinIndex) != 0) {
        mIsAlreadyCollected = 1;
    } else if ((u8) (data_02085a2c & (1 << mCoinIndex)) != 0) {
        return FALSE;
    }
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    if (gRegionTransitionRecordNumber[0] != 0) {
        return FALSE;
    }
    mUnk_504 = (v1 >> 20) & 0xf;
    mPos.x += 0x10000;
    mPos.y -= 0x10000;
    mPos.z = 0x180000;
    mDepthKind = (v1 >> 12) & 0xf;
    mRotation.mAngleY = gSpinRotation.mAngleY;
    mIsNewlyCollected = 0;
    mScoreKind = REACTIVE_OBJECT_SCORE_KIND_NO_SCORE;
    if ((v1 & 0xf) != 0) {
        mPos.y -= 0x8000;
    }
    if (((v1 >> 4) & 0xf) != 0) {
        mPos.x += 0x8000;
    }
    mHomePos.x = mPos.x;
    mHomePos.y = mPos.y;
    mHomePos.z = mPos.z;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    if (((v1 >> 16) & 0xf) != 0) {
        mCollider.SetupCollider(this, &gStarCoinRaisedColliderParams, 0);
    } else {
        mCollider.SetupCollider(this, &gStarCoinColliderParams, 0);
    }
    mCollider.AddToColliderList();
    if (mDepthKind != 0) {
        if (mDepthKind == 2) {
            mPos.z = 0x100000;
        } else {
            mPos.z = -0x100000;
            mCollider.mDepthFilter = data_ov000_020c4ec0[mDepthKind];
        }
    }
    mFlagHandle = gCreationFlagHandles.mUnk_00b[1];
    if (mFlagHandle != 0 && mUnk_504 == 0) {
        mDurationTens = 0x36;
    } else {
        mDurationTens = 0;
    }
    mPendingReactions = 1;
    mAlpha = 0xff;
    mUnk_49c = 0;
    SetCurrentFunc(&gStarCoinDefaultFuncEntry);
    return TRUE;
}

BOOL StarCoin::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    BOOL v1 = mCurrentFuncEntry == &gRiseHoldAndFallFuncEntry;
    if (v1 == 0) {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

s32 StarCoin::Release() {
    if (mIsNewlyCollected != 0) {
        data_ov000_020cc0b8 = gStarCoinBitByIndex[mCoinIndex];
    }
    return TRUE;
}
