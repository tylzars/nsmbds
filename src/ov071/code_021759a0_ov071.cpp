#include "ov071/code_021759a0_ov071.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_02045760.h"
#include "code_01ffef50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_0200ce10.h"
#include "main/code_02021d78.h"
#include "main/code_02013c00.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200aed8.h"
#include "main/code_0200a234.h"
#include "main/code_02003bf8.h"
#include "ov071/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208af3c.h"
#include "main/code_02025a44.h"
#include "ov054/code_0216f70c_ov054.h"
#include "main/code_0201e64c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

static inline BOOL func_ov071_021772e4_inline(ReactiveObject *a) {
    SlotPlayer *p = (SlotPlayer *) a;
    return p->mInvulnerableTimer != 0 || p->mSecondInvulnerableTimer != 0;
}

const s16 gRotationPerCallSlow[] = {0x100, -0x100};
const s16 gRotationLimitSlow[] = {0x2000, -0x2000};
const s16 gRotationPerCallFast[] = {0x400, -0x400};
const s16 gRotationLimitFast[] = {0x2000, -0x2000};
const u16 gImageSequenceNormal[] = {0, 1, 2, 1};
Unk02179398Fn gBalloonTeresaDefaultFuncEntry = &BalloonTeresa::AdvanceApproachSlotObject;
const u16 gImageSequenceRotate[] = {4, 5, 6, 0, 6, 5, 4, 0};
const ColliderParams gBalloonTeresaColliderParams = {0, 0x7000, 0x12000, 0x12000, 4,
                                                     0, 0x83,   4,       0,       ResolveEnemyOrPlayerContact};
const s32 gTargetOffsetByIndex[] = {0, 0x8000, 0x10000, -0x8000, 0xc000, -0x10000, 0x8000, -0x4000};
const s32 gMaxSpeedVertical[] = {0xa00, -0xa00, 0x1400, -0x1400, 0x800, -0x800, 0x3000, -0x3000, 0x600, -0x600};
const s32 gAccelPerCallHorizontal[] = {0x20, -0x20, 0x80, -0x80, 0xc0, -0xc0, 0x100, -0x100, 0x20, -0x20};
const s32 gAccelPerCallHorizontalDiagonal[] = {0x20, -0x20, 0x80, -0x80, 0xc0, -0xc0, 0x100, -0x100, 0x20, -0x20};
const s32 gMaxSpeedHorizontal[] = {0xa00, -0xa00, 0x1400, -0x1400, 0x1000, -0x1000, 0x1000, -0x1000, 0x600, -0x600};
const s32 gMaxSpeedHorizontalDiagonal[] = {0xa00, -0xa00, 0x1400, -0x1400, 0xc00, -0xc00, 0xc00, -0xc00, 0x600, -0x600};
const s32 gAccelPerCallVertical[] = {0x20, -0x20, 0x80, -0x80, 0x40, -0x40, 0x100, -0x100, 0x20, -0x20};
ProcessKindRecord gBalloonTeresaRecord = {{CreateBalloonTeresa, 0x29, 0x37}, LoadBalloonTeresaObjVramFiles};
ProcessKindRecord gModelBalloonTeresaRecord = {{CreateModelBalloonTeresa, 0x2a, 0x38}, LoadBalloonTeresaFiles};
Unk02179398Fn gBalloonTeresaShrinkFuncEntry = &BalloonTeresa::AdvanceShrinkOnFlag;
Unk02179398Fn gBalloonTeresaGrowFuncEntry = &BalloonTeresa::AdvanceGrowWhileApproaching;

Process *CreateBalloonTeresa(void) {
    return new BalloonTeresa;
}

Process *CreateModelBalloonTeresa(void) {
    return new ModelBalloonTeresa;
}

BOOL LoadBalloonTeresaFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BALLOON_TERESA_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BALLOON_TERESA_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BALLOON_TERESA_NSBTP, 0);
    return TRUE;
}

BOOL LoadBalloonTeresaObjVramFiles(void) {
    LoadFileTableToObjVramOnce(22);
    return TRUE;
}

BOOL BalloonTeresa::SetCurrentFunc(Unk02179398Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != NULL) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void BalloonTeresa::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == NULL) {
        SetCurrentFunc(&gBalloonTeresaDefaultFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void BalloonTeresa::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    BalloonTeresa *v1 = (BalloonTeresa *) a->mOwner;
    if (func_ov071_021772e4_inline(b)) {
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    if (v1->mUsesModel != 0) {
        return;
    }
    if (GetSlotCount() == 1) {
        mReflectTimer = 2;
    }
}

void BalloonTeresa::AdvanceImageSequence() {
    if (mSequenceKind == 0) {
        mImageShownFrames = mImageShownFrames + 1;
        if (mImageShownFrames >= 8) {
            mImageShownFrames = 0;
            mSequenceIndex = mSequenceIndex + 1;
            if (mSequenceIndex >= 4) {
                mSequenceIndex = 0;
            }
        }
        mImageIndex = gImageSequenceNormal[mSequenceIndex];
    } else if (mSequenceKind == 1) {
        if (mRotateTimer != 0) {
            return;
        }
        mImageShownFrames = mImageShownFrames + 1;
        if (mImageShownFrames >= 2) {
            mImageShownFrames = 0;
            mSequenceIndex = mSequenceIndex + 1;
            if (mSequenceIndex >= 3) {
                mSequenceIndex = 0;
                mIsRotating = 0;
                mFacing = mFacing ^ 1;
                mImageIndex = gImageSequenceNormal[mSequenceIndex];
                mSequenceKind = 0;
                return;
            }
        }
        mImageIndex = gImageSequenceRotate[mSequenceIndex + (u8) (mFacing << 2)];
    } else {
        mImageIndex = 3;
    }
}

void BalloonTeresa::func_ov071_02177194() {
    if ((s32) data_02088b94[2] > 0) {
        mUnk_5a4 = 1;
        mUnk_58c = 0;
        mUnk_590 = 0;
    }
}

BOOL BalloonTeresa::IsInsideViewBounds() {
    BoundsRect v1;
    v1.mOffsetX = mBoundsOffset.mX << 12;
    v1.mOffsetY = mBoundsOffset.mY << 12;
    v1.mHalfWidth = mViewBoundsSize.mX << 11;
    v1.mHalfHeight = mViewBoundsSize.mY << 11;
    return IsBoundsOutsideView(&mPos, &v1, (s8) gCurrentSlot) != 0;
}

BOOL BalloonTeresa::TryFinishRotation() {
    if (mIsRotating != 0) {
        if (mKind == 1) {
            if (AdvanceRotationToLimit(gRotationLimitFast, gRotationPerCallFast) != 0) {
                mIsRotating = 0;
                return TRUE;
            }
        } else {
            if (AdvanceRotationToLimit(gRotationLimitSlow, gRotationPerCallSlow) != 0) {
                mIsRotating = 0;
                return TRUE;
            }
        }
    }
    return FALSE;
}

BOOL BalloonTeresa::IsObjectInConfineRect(ReactiveObject *a) {
    return IsObjectInRect(a, mConfineRectId) != 0;
}

BOOL BalloonTeresa::TryClampPosIntoConfineRect() {
    s32 v1[4];
    if (IsObjectInRect(this, mConfineRectId) == 0) {
        FindZoneRectById(mConfineRectId, v1);
        s32 v3 = v1[0] + v1[2];
        s32 v2 = v1[1] - v1[3];
        if (v1[1] <= mPos.y) {
            mPos.y = v1[1];
        }
        if (mPos.y <= v2) {
            mPos.y = v2;
        }
        if (v1[0] >= mPos.x) {
            mPos.x = v1[0];
        }
        if (v1[0] >= v3) {
            mPos.x = v1[0];
        }
        return TRUE;
    }
    return FALSE;
}

void BalloonTeresa::UpdateGrowEmitters() {
    s32 v1 = (mScale.x - 0xc00) >> 4;
    s16 v2 = v1 * 18 + 0x4400;
    s16 v3 = v1 * 25 + 0x6000;
    if (mFacing == 0) {
        mFirstGrowEmitterHandle = KeepOrAddEmitterEntry(mFirstGrowEmitterHandle, 12, mGrowEmitterPos, 0, 0, &v2, 0);
        mSecondGrowEmitterHandle = KeepOrAddEmitterEntry(mSecondGrowEmitterHandle, 13, mGrowEmitterPos, 0, 0, &v3, 0);
    } else {
        mThirdGrowEmitterHandle = KeepOrAddEmitterEntry(mThirdGrowEmitterHandle, 14, mGrowEmitterPos, 0, 0, &v2, 0);
        mFourthGrowEmitterHandle = KeepOrAddEmitterEntry(mFourthGrowEmitterHandle, 15, mGrowEmitterPos, 0, 0, &v3, 0);
    }
}

void BalloonTeresa::UpdateShrinkEmitters() {
    s32 v1 = (mScale.x - 0xc00) >> 4;
    s16 v2 = v1 * 42 + 0x3000;
    s16 v3 = v1 * 11 + 0x990;
    if (mFacing == 0) {
        mFirstShrinkEmitterHandle =
            func_02021f7c(mFirstShrinkEmitterHandle, 0x11, mShrinkEmitterPos, 0, 0, &v2, &v3, 0);
    } else {
        mSecondShrinkEmitterHandle =
            func_02021f7c(mSecondShrinkEmitterHandle, 0x12, mShrinkEmitterPos, 0, 0, &v2, &v3, 0);
    }
}

void BalloonTeresa::UpdateShrinkSound() {
    mGrowSoundTimer = 0;
    if (mShrinkSoundTimer != 0) {
        mShrinkSoundTimer--;
    }
    if (mShrinkSoundTimer != 0) {
        return;
    }
    mShrinkSoundTimer = 8;
    StartSoundId(SE_EMY_FO_CHASE, &mPos);
}

void BalloonTeresa::UpdateGrowSound() {
    mShrinkSoundTimer = 0;
    if (mGrowSoundTimer != 0) {
        mGrowSoundTimer--;
    }
    if (mGrowSoundTimer != 0) {
        return;
    }
    if (((mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000) != 0x4000) {
        return;
    }
    StartSoundId(SE_EMY_FO_GLOW_UP, &mPos);
    mGrowSoundTimer = 3;
}

BOOL BalloonTeresa::AdvanceTowardSlotObject() {
    s32 v3x;
    s32 v3y;
    s32 v4y;
    s32 v13;
    u8 v9a;
    BOOL v5;
    s32 v17;
    s32 v6;
    Vector *t0;
    SlotPlayer *v1;
    Vector *t4;
    s32 v7;
    s32 v12;
    u8 v2;
    u8 v9;
    u8 v10;
    u8 v8;
    u8 v11;
    v1 = FindNearestSlotObject(0, 0);
    v2 = GetNearestHorizontalSignBit(this, &mPos);
    v9a = v1->mFacing;
    v5 = 0;
    t0 = &v1->mPos;
    Vector v3;
    v3.x = t0->x;
    v3.y = t0->y;
    v3.z = t0->z;
    Vector v4;
    t4 = &v1->mCenterOffset;
    v4.x = t4->x;
    v4.y = t4->y;
    v4.z = t4->z;
    v17 = mUsesModel;
    v3x = v3.x;
    v3y = v3.y;
    v4y = v4.y;
    if (v17 == 0) {
        v6 = v3y + v4y;
        v6 += gTargetOffsetByIndex[mTargetOffsetIndex];
    } else {
        v6 = v3y + v4y;
        v6 -= 0x8000;
    }
    v7 = (v3x - mPos.x) >> 12;
    if ((v9a ^ v2) == 0) {
        if (v17 == 0 && mStopTimer != 0) {
            return FALSE;
        }
        v8 = 0;
        if (v7 < 0) {
            v8++;
        }
        if (mFacing != v8) {
            if (mIsRotating == 0) {
                mIsRotating = 1;
                if (mUsesModel != 0) {
                    mFacing = mFacing ^ 1;
                } else {
                    mSequenceIndex = 0;
                    mImageShownFrames = 0;
                    mRotateTimer = 16;
                }
            }
        }
        if (mFirstTimer == 0 && mIsRotating == 0) {
            v9 = v8 + mSpeedTableIndex * 2;
            v10 = 0;
            v11 = 0;
            if (mKind == 1 && mVelocity.y != 0) {
                v11 = 1;
                if (v8 != 0) {
                    s32 t1 = gMaxSpeedHorizontalDiagonal[v9];
                    if (mVelocity.x >= t1) {
                        v10++;
                    } else {
                        mVelocity.x = t1;
                    }
                } else {
                    s32 t1 = gMaxSpeedHorizontalDiagonal[v9];
                    if (mVelocity.x <= t1) {
                        v10++;
                    } else {
                        mVelocity.x = t1;
                    }
                }
                if (v10 != 0) {
                    mVelocity.x = mVelocity.x + gAccelPerCallHorizontalDiagonal[v9];
                }
            }
            if (v11 == 0) {
                if (v8 != 0) {
                    s32 t2 = gMaxSpeedHorizontal[v9];
                    if (mVelocity.x >= t2) {
                        v10++;
                    } else {
                        mVelocity.x = t2;
                    }
                } else {
                    s32 t2 = gMaxSpeedHorizontal[v9];
                    if (mVelocity.x <= t2) {
                        v10++;
                    } else {
                        mVelocity.x = t2;
                    }
                }
                if (v10 != 0) {
                    mVelocity.x = mVelocity.x + gAccelPerCallHorizontal[v9];
                }
            }
        }
        v12 = (v6 - (mPos.y + 0x8000)) >> 12;
        v13 = v12 < 0 ? -v12 : v12;
        if (v13 < 4) {
            mVelocity.y = 0;
        } else if (mFirstTimer == 0 && mIsRotating == 0) {
            u8 v14 = 0;
            if (v12 < 0) {
                v14++;
            }
            long v15 = (u8) (v14 + mSpeedTableIndex * 2);
            u8 v16 = 0;
            if (v14 != 0) {
                s32 t3 = gMaxSpeedVertical[v15];
                if (mVelocity.y > t3) {
                    v16++;
                } else {
                    mVelocity.y = t3;
                }
            } else {
                s32 t3 = gMaxSpeedVertical[v15];
                if (mVelocity.y < t3) {
                    v16++;
                } else {
                    mVelocity.y = t3;
                }
            }
            if (v16 != 0) {
                mVelocity.y = mVelocity.y + gAccelPerCallVertical[v15];
            }
        }
        AdvancePosByVelocity();
    } else {
        v5 = 1;
    }
    return v5;
}

void BalloonTeresa::UpdateScaleAndCollider(s32 a) {
    if (mUsesModel != 0) {
        TryFinishRotation();
        if (mKind == 1) {
            s32 v1 = 0;
            s32 v2 = 0;
            if (a == 0) {
                mUniformScale = mUniformScale - 0x40;
                v1 = 1;
                if (mUniformScale <= 0xc00) {
                    mUniformScale = 0xc00;
                    v1 = v2;
                }
            } else if (a == 1) {
                mUniformScale = mUniformScale + 0x10;
                v1 = 2;
                if (mUniformScale >= 0x3000) {
                    mUniformScale = 0x3000;
                    v1 = v2;
                }
            }
            s32 w = mUniformScale;
            mScale.x = w;
            mScale.y = w;
            mScale.z = w;
            mColliderSizeHorizontal = MUL_FIXED12_ROUNDED(mScale.x, 0x12000);
            mColliderSizeVertical = MUL_FIXED12_ROUNDED(mScale.y, 0x12000);
            mColliderOffsetVertical = mNodeOffset.y;
            if (v1 == 1) {
                StartSoundIdUnlessRunning(SE_EMY_FO_FADE_AWAY, &mPos);
                if (mModel.mAnimationIndex != 1) {
                    mModel.StartAnimation(1, 0, 0x800, 0);
                    mBalloonTeresaNsbtp.StartAnimation(0, 0, 0x800, 0);
                }
                UpdateShrinkSound();
                UpdateShrinkEmitters();
            } else if (v1 == 2) {
                UpdateGrowSound();
                if (mModel.mAnimationIndex != 2) {
                    mModel.StartAnimation(2, 0, 0x800, 0);
                    mBalloonTeresaNsbtp.StartAnimation(1, 0, 0x800, 0);
                }
                UpdateGrowEmitters();
            } else {
                if (mModel.mAnimationIndex != 0) {
                    mModel.StartAnimation(0, 0, 0x800, 0);
                    mBalloonTeresaNsbtp.StartAnimation(0, 0, 0x800, 0);
                }
                if (mStopKind != 2) {
                    if (mUniformScale == 0xc00) {
                        UpdateShrinkSound();
                    }
                }
            }
        }
    } else {
        mSineAngle = mSineAngle + 0x400;
        mSineOffset = MUL_FIXED12_ROUNDED(data_02080304[((u16) mSineAngle >> 4) * 2], 0x3000);
        mColliderOffsetVertical = MUL_FIXED12_ROUNDED(mSineOffset, mScale.y);
    }
    mCollider.mParams.mOffsetX = mColliderOffsetHorizontal;
    mCollider.mParams.mOffsetY = mColliderOffsetVertical;
    mCollider.mParams.mHalfWidth = mColliderSizeHorizontal;
    mCollider.mParams.mHalfHeight = mColliderSizeVertical;
}

void BalloonTeresa::UpdateApproachSlotObject() {
    u32 v1 = 0;
    u32 v2 = 0;
    SlotPlayer *v3 = FindNearestSlotObject(0, 0);
    Vector *t = &v3->mPos;
    Vector v4;
    v4.x = t->x;
    v4.y = t->y;
    v4.z = t->z;
    if (((v4.x - mPos.x) >> 12) != 0) {
        if (AdvanceTowardSlotObject() == 0) {
            if (mUsesModel == 0) {
                if (mIsRotating != 0) {
                    if (mRotateTimer == 0) {
                        mSequenceKind = 1;
                    }
                } else {
                    if (mStopTimer != 0) {
                        mSequenceKind = 2;
                    } else {
                        mSequenceKind = v1;
                    }
                }
                if (mStopTimer == 1) {
                    StartSoundIdStacked(SE_EMY_TERESA, &mPos);
                }
            } else {
                if (mStopKind != 0) {
                    StartSoundIdStacked(SE_EMY_TERESA, &mPos);
                }
            }
        } else {
            mStopTimer = 16;
            v1 = 1;
        }
    } else {
        mStopTimer = 16;
        v1 = 1;
    }
    if (v1 != 0) {
        mVelocity.x = 0;
        mVelocity.y = 0;
        mFirstTimer = 4;
        mSequenceKind = 2;
        v2 = 1;
    }
    mStopKind = v1;
    UpdateScaleAndCollider(v2);
}

void BalloonTeresa::UpdateApproachInsideRect() {
    u32 v1 = 0;
    u32 v2 = 0;
    SlotPlayer *v3 = FindNearestSlotObject(0, 0);
    Vector *t = &v3->mPos;
    Vector v4;
    v4.x = t->x;
    v4.y = t->y;
    v4.z = t->z;
    s32 v5 = (v4.x - mPos.x) >> 12;
    if (IsObjectInConfineRect((ReactiveObject *) v3) == 0) {
        v1 = 2;
    } else if (v5 == 0) {
        v1 = 1;
    } else if (AdvanceTowardSlotObject() != 0) {
        v1 = 1;
    } else {
        TryClampPosIntoConfineRect();
    }
    if (v1 != 0) {
        mVelocity.x = 0;
        mVelocity.y = 0;
        mFirstTimer = 4;
        v2 = v1;
    }
    mStopKind = v1;
    UpdateScaleAndCollider(v2);
}

BOOL BalloonTeresa::AdvanceApproachSlotObject() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        if (mUsesModel == 0) {
            mSequenceKind = 0;
            mIsRotating = 0;
        } else {
            mModel.StartAnimation(0, 0, 0x800, 0);
            mBalloonTeresaNsbtp.StartAnimation(0, 0, 0x800, 0);
        }
    } else if (v1 != -1) {
        if (mKind == 1) {
            if (IsInsideViewBounds() != 0) {
                mSpeedTableIndex = 3;
            } else {
                mSpeedTableIndex = 2;
            }
        }
        if (mIsConfinedToRect == 0) {
            if (mKind == 0) {
                if (mUnk_5a4 == 0) {
                    UpdateApproachSlotObject();
                }
            } else {
                UpdateApproachSlotObject();
            }
        } else {
            UpdateApproachInsideRect();
        }
        if (mKind == 2) {
            if ((mFlagMask & gFlags) != 0) {
                SetCurrentFunc(&gBalloonTeresaShrinkFuncEntry);
            }
        }
        if (mUsesModel != 0) {
            mBalloonTeresaNsbtp.AdvanceAnimationFrame();
            mModel.mFrameIndexCounter.AdvanceFrame();
        } else {
            AdvanceImageSequence();
        }
    }
    return TRUE;
}

BOOL BalloonTeresa::AdvanceShrinkOnFlag() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUniformScale = 0x3000;
    } else if (v1 != -1) {
        mUniformScale = mUniformScale - 0x400;
        if (mUniformScale <= 0x1200) {
            mUniformScale = 0x1200;
            SetCurrentFunc(&gBalloonTeresaGrowFuncEntry);
        }
        s32 w = mUniformScale;
        mScale.x = w;
        mScale.y = w;
        mScale.z = w;
        mColliderSizeHorizontal = MUL_FIXED12_ROUNDED(mScale.x, 0x12000);
        mColliderSizeVertical = MUL_FIXED12_ROUNDED(mScale.y, 0x12000);
        mColliderOffsetVertical = mNodeOffset.y;
        mCollider.mParams.mOffsetX = mColliderOffsetHorizontal;
        mCollider.mParams.mOffsetY = mColliderOffsetVertical;
        mCollider.mParams.mHalfWidth = mColliderSizeHorizontal;
        mCollider.mParams.mHalfHeight = mColliderSizeVertical;
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL BalloonTeresa::AdvanceGrowWhileApproaching() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        UpdateApproachSlotObject();
        mUniformScale = mUniformScale + 13;
        if (mUniformScale >= 0x3000) {
            mUniformScale = 0x3000;
            SetCurrentFunc(&gBalloonTeresaDefaultFuncEntry);
        }
        s32 w = mUniformScale;
        mScale.x = w;
        mScale.y = w;
        mScale.z = w;
        mColliderSizeHorizontal = MUL_FIXED12_ROUNDED(mScale.x, 0x12000);
        mColliderSizeVertical = MUL_FIXED12_ROUNDED(mScale.y, 0x12000);
        mColliderOffsetVertical = mNodeOffset.y;
        mCollider.mParams.mOffsetX = mColliderOffsetHorizontal;
        mCollider.mParams.mOffsetY = mColliderOffsetVertical;
        mCollider.mParams.mHalfWidth = mColliderSizeHorizontal;
        mCollider.mParams.mHalfHeight = mColliderSizeVertical;
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

s32 BalloonTeresa::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_BALLOON_TERESA_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_BALLOON_TERESA_NSBCA);
    if (mModel.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    void *v3 = FindSlotFileData(FILE_ENEMY_BALLOON_TERESA_NSBTP);
    if (mBalloonTeresaNsbtp.InitAnimationObjectAndCounter(&mModel.mRenderObject, v3, 0, mModel.mTextureResource)) {
        return 1;
    }
    return 0;
}

s32 BalloonTeresa::TryInitOnCreate() {
    if (mKindNumber == PROCESS_KIND_BALLOON_TERESA) {
        mKind = 0;
        mUsesModel = 0;
    } else {
        mKind = 1;
        if (gCreationFlagHandles.mUnk_00b[0] != 0 || gCreationFlagHandles.mUnk_00b[1] != 0) {
            mKind = 2;
        }
        mUsesModel = 1;
        if (TryCreateFittedHeap(0xa0, gProcessHeap) == 0) {
            return 0;
        }
    }
    u32 v1 = mUnk_08;
    mSpeedTableIndex = v1 & 0xf;
    if (mSpeedTableIndex > 1) {
        mSpeedTableIndex = 1;
    }
    mCollider.SetupCollider(this, &gBalloonTeresaColliderParams, 0);
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mConfineRectId = 0;
    mIsConfinedToRect = 0;
    if (mKind == 1 || mKind == 2) {
        mUnk_56c = (v1 >> 4) & 0xf;
        if (mUnk_56c != 0) {
            mKind = 3;
            mSpeedTableIndex = 4;
            mUniformScale = 0x2000;
            mScale.x = 0x2000;
            mScale.y = 0x2000;
            mScale.z = 0x2000;
        } else {
            if (mKind == 1) {
                mConfineRectId = v1 >> 8;
                mIsConfinedToRect = (v1 >> 16) & 0xf;
            }
            mSpeedTableIndex = 2;
            mUniformScale = 0x3000;
            mScale.x = 0x3000;
            mScale.y = 0x3000;
            mScale.z = 0x3000;
        }
        mCenterOffset.x = 0;
        mCenterOffset.y = 0;
        mCenterOffset.z = 0;
        mColliderOffsetHorizontal = 0;
        mColliderOffsetVertical = 0;
        mColliderSizeHorizontal = MUL_FIXED12_ROUNDED(mScale.x, 0x12000);
        mColliderSizeVertical = MUL_FIXED12_ROUNDED(mScale.y, 0x12000);
        mCollider.mShapeKind = 1;
        mRotation.mAngleY = gFacingAngleY[mFacing];
        if (mKind == 1) {
            mAlwaysInView = 1;
        }
    } else {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mCenterOffset.x = 0;
        mCenterOffset.y = 0x8000;
        mCenterOffset.z = 0;
        mColliderOffsetHorizontal = 0;
        mColliderOffsetVertical = 0;
        mColliderSizeHorizontal = MUL_FIXED12_ROUNDED(mScale.x, 0x9000);
        mColliderSizeVertical = MUL_FIXED12_ROUNDED(mScale.y, 0x9000);
        mCollider.mShapeKind = 1;
        mTargetOffsetIndex = data_ov000_020ca2a0;
        data_ov000_020ca2a0 = (mTargetOffsetIndex + 1) & 7;
    }
    mCollider.AddToColliderList();
    mCollider.mParams.mOffsetX = mColliderOffsetHorizontal;
    mCollider.mParams.mOffsetY = mColliderOffsetVertical;
    mCollider.mParams.mHalfWidth = mColliderSizeHorizontal;
    mCollider.mParams.mHalfHeight = mColliderSizeVertical;
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mSequenceKind = 0;
    mSequenceIndex = 0;
    mImageIndex = 0;
    mImageShownFrames = 0;
    mSineOffset = 0;
    mUnk_54c = mPos.y;
    mSineAngle = 0;
    mVelocity.y = 0;
    mFirstTimer = 0;
    mShrinkSoundTimer = 0;
    mGrowSoundTimer = 0;
    mFirstShrinkEmitterHandle = 0;
    mSecondShrinkEmitterHandle = 0;
    mFirstGrowEmitterHandle = 0;
    mSecondGrowEmitterHandle = 0;
    mThirdGrowEmitterHandle = 0;
    mFourthGrowEmitterHandle = 0;
    mRotateTimer = 0;
    mStopTimer = 0;
    mUnk_596 = 0;
    mUnk_5a4 = 0;
    mUnk_58c = 0;
    mUnk_508.x = mPos.x;
    mUnk_508.y = mPos.y;
    mUnk_508.z = mPos.z;
    mUnk_538.x = mPos.x;
    mUnk_538.y = mPos.y;
    mUnk_538.z = mPos.z;
    mUnk_508.y = mUnk_508.y + 0x8000;
    SetCurrentFunc(&gBalloonTeresaDefaultFuncEntry);
    return 1;
}

BOOL BalloonTeresa::TryRequestEndOutOfEndBounds() {
    BoundsRect v1;
    v1.mOffsetX = mBoundsOffset.mX << 12;
    v1.mOffsetY = mBoundsOffset.mY << 12;
    v1.mHalfWidth = mEndBoundsSize.mX << 11;
    v1.mHalfHeight = mEndBoundsSize.mY << 11;
    if (IsBoundsOutsideRectById(&mPos, &v1, mContainingRectId) == 0) {
        return FALSE;
    }
    RequestEndAndAdjustEntry(mDefeated);
    return TRUE;
}

BOOL BalloonTeresa::AdvanceNormalState() {
    if (mKind != 0) {
        AdvanceCurrentFuncOrDefault();
    } else {
        func_ov071_02177194();
        if (mRotateTimer != 0) {
            mRotateTimer--;
        }
        if (mStopTimer != 0) {
            mStopTimer--;
        }
        AdvanceCurrentFuncOrDefault();
    }
    BOOL e1 = mCurrentFuncEntry == &gBalloonTeresaDefaultFuncEntry;
    if (e1) {
        if (mKind == 1) {
            TryRequestEndOutOfEndBounds();
        } else {
            RequestEndIfOutOfBounds(0);
        }
    }
    if (mReflectTimer != 0) {
        mReflectTimer--;
    }
    return TRUE;
}

s32 BalloonTeresa::DrawObject() {
    if (mUsesModel != 0) {
        AnimatedModelObject::DrawObject();
        Vector v1;
        mModel.TryGetNodePosition(0, &v1);
        mNodeOffset = ComputeVectorDifference(v1, mPos);
        mNodeOffset.y = mNodeOffset.y - 0x6000;
        mModel.TryGetNodePosition(4, &mShrinkEmitterPos);
        mModel.TryGetNodePosition(3, &mGrowEmitterPos);
    } else {
        Vector v3(mPos);
        Rotation v4(mRotation);
        v3.y = v3.y + mSineOffset;
        CallWrapPositionFunc(&v3, &v4, 1);
        u8 v5 = 0;
        if (mSequenceKind != 1) {
            v5 = mFacing != 0;
        }
        u8 v6 = ComputeStateDrawFlags(0);
        PlaneVector v7(0x1000, 0x1000);
        RotationCenter v8;
        v8.mCenterX = 0;
        v8.mCenterY = 0;
        v5 |= v6;
        AddMainOamEntriesScrolled(data_ov054_0216fb34[mImageIndex], v3.x, v3.y, v5, 0, 3, &v7, mRotation.mAngleX, &v8,
                                  0);
    }
    return 1;
}
