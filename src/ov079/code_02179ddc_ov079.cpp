#include "ov079/code_02179ddc_ov079.h"
#include "ov079/code_0217a78c_ov079.h"
#include "ov079/code_0217b8ac_ov079.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200a234.h"
#include "main/code_02005230.h"
#include "ov079/unk_types.h"
#include "main/code_020119e8.h"
#include "main/code_02009560.h"
#include "main/code_0201e64c.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_020204d0.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "autoload_2/code_02043380.h"
#include "ov010/code_02108bec.h"
#include "main/code_0202509c.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02025a44.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline Unk0217bac8Fn func_ov079_0217a8b4_inline() {
    return &Moray::AdvanceStrike;
}

static inline Unk0217bac8Fn func_ov079_0217ae58_inline() {
    return &Moray::AdvanceMoveAcross;
}

static inline Unk0217bac8Fn func_ov079_0217ad40_inline() {
    return &Moray::AdvanceUntilPlayerInRect;
}

static inline Unk0217bac8Fn func_ov079_0217ab18_inline() {
    return &Moray::AdvanceChasePlayer;
}

static inline Unk0217bac8Fn func_ov079_0217a9d8_inline2() {
    return &Moray::AdvanceUntilPlayerNear;
}

static inline Unk0217bac8Fn func_ov079_0217a9d8_inline() {
    return &Moray::AdvanceUntilPlayerNear;
}

static inline Unk0217bac8Fn func_ov079_0217ab18_inline2() {
    return &Moray::AdvanceChasePlayer;
}

static inline Unk0217bac8Fn func_ov079_0217ae58_inline2() {
    return &Moray::AdvanceMoveAcross;
}

Process *CreateMoray() {
    return new Moray;
}

Process *CreateMorayBig() {
    return new MorayBig;
}

Moray::Moray() {}

Moray::~Moray() {}

BOOL LoadMorayFiles() {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_MORAY_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_MORAY_BIG_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_MORAY_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_MORAY_BIG_NSBCA, 0);
    return TRUE;
}

BOOL Moray::SetCurrentFunc(Unk0217bac8Fn newFunc) {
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

void Moray::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(func_ov079_0217ae58_inline2());
    }
    (this->*mCurrentFunc)();
}

void Moray::StartDefeatedFlight() {
    if (mKind != 0) {
        return;
    }
    mContactSide = mFacing;
    ReactiveObject::ReactToPlayerAttack();
    mVerticalAcceleration = -0x100;
    mTargetVelocity.y = -0x1000;
    mVelocity.x = gMorayDefeatVelocityX[mFacing ^ 1];
    mCollider.RemoveFromColliderList();
}

void Moray::KnockBackCurrentPlayer() {
    u8 v2 = GetNearestHorizontalSignBit(this, &mPos);
    PlaneVector v1(gMorayKnockBackSpeed[v2], 0x2000);
    GetObjectBySlot(gCurrentSlot)->KnockBackOrNudgeLight(&v1);
}

void Moray::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    BOOL v1;
    SlotPlayer *p = (SlotPlayer *) b;
    if (p->mInvulnerableTimer != 0 || p->mSecondInvulnerableTimer != 0) {
        v1 = TRUE;
    } else {
        v1 = FALSE;
    }
    if (v1 != 0) {
        return;
    }
    if (mHasPartColliders == 0) {
        if (GetBlueShellSlideKind(b) == 1) {
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) != 0) {
            mFirstTimer = 120;
        }
    } else {
        if (b->func_v25(this, 0, 0x4000, 0) != 0) {
            mFirstTimer = 120;
        }
    }
}

void Moray::ReactToPowerThreeContact() {
    if (mHasPartColliders == 0) {
        StartDefeatedFlight();
        if (mKind == 1) {
            mContactSide = mFacing;
            ReactiveObject::ReactToPlayerAttack();
            mRotation.mAngleY = 0;
            mVerticalAcceleration = -0x100;
            mTargetVelocity.y = -0x1000;
            mVelocity.x = 0;
            mCollider.RemoveFromColliderList();
        }
        AddGaugeValueClamped(mOwnerSlot, 10);
    } else if (mUnk_358 == 0) {
        KnockBackCurrentPlayer();
        mFirstTimer = 120;
    }
}

void Moray::ReactToProjectile() {}

s32 Moray::ReactToHazard() {}

void Moray::ReactToPlayerAttack() {
    if (mHasPartColliders != 0) {
        return;
    }
    StartDefeatedFlight();
}

void Moray::ReactToBlueShellSlide() {
    if (mHasPartColliders != 0) {
        return;
    }
    StartDefeatedFlight();
}

void Moray::RefreshColliderBounds() {
    mColliderOffsetX =
        gMorayColliderOffsetXByFacing[mFacing] + MUL_FIXED12_ROUNDED(mOffsetXPerRotation, mRotation.mAngleY << 12);
    s16 rotationMagnitude = mRotation.mAngleY;
    if (rotationMagnitude < 0) {
        rotationMagnitude = -rotationMagnitude;
    }
    mColliderHalfWidth = mHalfWidthExtra + MUL_FIXED12_ROUNDED(mHalfWidthPerRotation, rotationMagnitude << 12);
    mCollider.mParams.mOffsetX = mColliderOffsetX;
    mCollider.mParams.mOffsetY = mColliderOffsetY;
    mCollider.mParams.mHalfWidth = mColliderHalfWidth;
    mCollider.mParams.mHalfHeight = mColliderHalfHeight;
}

void Moray::RefreshSegmentBounds(Vector *firstNode, Vector *secondNode, s32 c, s32 d, s32 e, s32 f) {
    s32 firstNodeOffsetHorizontal = firstNode->x - mPos.x;
    s32 secondNodeOffsetHorizontal = secondNode->x - mPos.x;
    s32 firstNodeOffsetVertical = firstNode->y - mPos.y;
    s32 secondNodeOffsetVertical = secondNode->y - mPos.y;
    s32 spanHorizontal;
    s32 spanVertical;
    s32 centerVertical;
    s32 halfSpanVertical;
    s32 halfSpanHorizontal;
    if (mFacing == 0) {
        spanHorizontal = firstNodeOffsetHorizontal - secondNodeOffsetHorizontal;
        spanVertical = firstNodeOffsetVertical - secondNodeOffsetVertical;
        halfSpanHorizontal = spanHorizontal >> 1;
        halfSpanVertical = spanVertical >> 1;
        mUnk_d08 = e - halfSpanVertical;
        mUnk_d0c = -(f + halfSpanVertical);
        centerVertical = secondNodeOffsetVertical + halfSpanVertical;
        mUnk_d10 = (firstNodeOffsetVertical + c) - centerVertical;
        mUnk_d14 = (firstNodeOffsetVertical - d) - centerVertical;
        mSegmentOffsetX = secondNodeOffsetHorizontal + halfSpanHorizontal;
        mSegmentOffsetY = centerVertical;
    } else {
        spanHorizontal = secondNodeOffsetHorizontal - firstNodeOffsetHorizontal;
        spanVertical = secondNodeOffsetVertical - firstNodeOffsetVertical;
        halfSpanHorizontal = spanHorizontal >> 1;
        halfSpanVertical = spanVertical >> 1;
        mUnk_d08 = c - halfSpanVertical;
        mUnk_d0c = -(d + halfSpanVertical);
        centerVertical = firstNodeOffsetVertical + halfSpanVertical;
        mUnk_d10 = (secondNodeOffsetVertical + e) - centerVertical;
        mUnk_d14 = (secondNodeOffsetVertical - f) - centerVertical;
        mSegmentOffsetX = firstNodeOffsetHorizontal + halfSpanHorizontal;
        mSegmentOffsetY = centerVertical;
    }
    if (halfSpanHorizontal < 0) {
        halfSpanHorizontal = -halfSpanHorizontal;
    }
    mSegmentHalfWidth = halfSpanHorizontal;
    if (halfSpanVertical < 0) {
        halfSpanVertical = -halfSpanVertical;
    }
    mSegmentHalfHeight = halfSpanVertical;
}

void Moray::RefreshBodyColliders() {
    mFirstPartOffsetX = mFirstPartPos.x - mPos.x;
    mFirstPartOffsetY = mFirstPartPos.y - mPos.y;
    mFirstPartCollider.mParams.mOffsetX = mFirstPartOffsetX;
    mFirstPartCollider.mParams.mOffsetY = mFirstPartOffsetY;
    mFirstPartCollider.mParams.mHalfWidth = mFirstPartHalfWidth;
    mFirstPartCollider.mParams.mHalfHeight = mFirstPartHalfHeight;
    mSecondPartOffsetX = mSecondPartPos.x - mPos.x;
    mSecondPartOffsetY = mSecondPartPos.y - mPos.y;
    mSecondPartCollider.mParams.mOffsetX = mSecondPartOffsetX;
    mSecondPartCollider.mParams.mOffsetY = mSecondPartOffsetY;
    mSecondPartCollider.mParams.mHalfWidth = mSecondPartHalfWidth;
    mSecondPartCollider.mParams.mHalfHeight = mSecondPartHalfHeight;
    mThirdPartOffsetX = mThirdPartPos.x - mPos.x;
    mThirdPartOffsetY = mThirdPartPos.y - mPos.y;
    mThirdPartCollider.mParams.mOffsetX = mThirdPartOffsetX;
    mThirdPartCollider.mParams.mOffsetY = mThirdPartOffsetY;
    mThirdPartCollider.mParams.mHalfWidth = mThirdPartHalfWidth;
    mThirdPartCollider.mParams.mHalfHeight = mThirdPartHalfHeight;
    mFourthPartOffsetX = mFourthPartPos.x - mPos.x;
    mFourthPartOffsetY = mFourthPartPos.y - mPos.y;
    mFourthPartCollider.mParams.mOffsetX = mFourthPartOffsetX;
    mFourthPartCollider.mParams.mOffsetY = mFourthPartOffsetY;
    mFourthPartCollider.mParams.mHalfWidth = mFourthPartHalfWidth;
    mFourthPartCollider.mParams.mHalfHeight = mFourthPartHalfHeight;
    mFifthPartOffsetX = mFifthPartPos.x - mPos.x;
    mFifthPartOffsetY = mFifthPartPos.y - mPos.y;
    mFifthPartCollider.mParams.mOffsetX = mFifthPartOffsetX;
    mFifthPartCollider.mParams.mOffsetY = mFifthPartOffsetY;
    mFifthPartCollider.mParams.mHalfWidth = mFifthPartHalfWidth;
    mFifthPartCollider.mParams.mHalfHeight = mFifthPartHalfHeight;
    mSixthPartOffsetX = mSixthPartPos.x - mPos.x;
    mSixthPartOffsetY = mSixthPartPos.y - mPos.y;
    mSixthPartCollider.mParams.mOffsetX = mSixthPartOffsetX;
    mSixthPartCollider.mParams.mOffsetY = mSixthPartOffsetY;
    mSixthPartCollider.mParams.mHalfWidth = mSixthPartHalfWidth;
    mSixthPartCollider.mParams.mHalfHeight = mSixthPartHalfHeight;
    RefreshSegmentBounds(&mFirstChainPos, &mSecondChainPos, 0x26000, 0x24000, 0x1e000, 0x1c000);
    mFirstSegmentCollider.mParams.mOffsetX = mSegmentOffsetX;
    mFirstSegmentCollider.mParams.mOffsetY = mSegmentOffsetY;
    mFirstSegmentCollider.mParams.mHalfWidth = mSegmentHalfWidth;
    mFirstSegmentCollider.mParams.mHalfHeight = mSegmentHalfHeight;
    s32 firstSegmentFourthLimit = mUnk_d14;
    s32 firstSegmentThirdLimit = mUnk_d10;
    s32 firstSegmentSecondLimit = mUnk_d0c;
    s32 firstSegmentFirstLimit = mUnk_d08;
    mFirstSegmentCollider.mFirstEdgeStartOffset = firstSegmentFirstLimit;
    mFirstSegmentCollider.mSecondEdgeStartOffset = firstSegmentSecondLimit;
    mFirstSegmentCollider.mFirstEdgeEndOffset = firstSegmentThirdLimit;
    mFirstSegmentCollider.mSecondEdgeEndOffset = firstSegmentFourthLimit;
    RefreshSegmentBounds(&mSecondChainPos, &mThirdChainPos, 0x1e000, 0x1c000, 0x1a000, 0x1c000);
    mSecondSegmentCollider.mParams.mOffsetX = mSegmentOffsetX;
    mSecondSegmentCollider.mParams.mOffsetY = mSegmentOffsetY;
    mSecondSegmentCollider.mParams.mHalfWidth = mSegmentHalfWidth;
    mSecondSegmentCollider.mParams.mHalfHeight = mSegmentHalfHeight;
    s32 secondSegmentFourthLimit = mUnk_d14;
    s32 secondSegmentThirdLimit = mUnk_d10;
    s32 secondSegmentSecondLimit = mUnk_d0c;
    s32 secondSegmentFirstLimit = mUnk_d08;
    mSecondSegmentCollider.mFirstEdgeStartOffset = secondSegmentFirstLimit;
    mSecondSegmentCollider.mSecondEdgeStartOffset = secondSegmentSecondLimit;
    mSecondSegmentCollider.mFirstEdgeEndOffset = secondSegmentThirdLimit;
    mSecondSegmentCollider.mSecondEdgeEndOffset = secondSegmentFourthLimit;
    RefreshSegmentBounds(&mThirdChainPos, &mFourthChainPos, 0x1a000, 0x1c000, 0x18000, 0x1c000);
    mThirdSegmentCollider.mParams.mOffsetX = mSegmentOffsetX;
    mThirdSegmentCollider.mParams.mOffsetY = mSegmentOffsetY;
    mThirdSegmentCollider.mParams.mHalfWidth = mSegmentHalfWidth;
    mThirdSegmentCollider.mParams.mHalfHeight = mSegmentHalfHeight;
    s32 thirdSegmentFourthLimit = mUnk_d14;
    s32 thirdSegmentThirdLimit = mUnk_d10;
    s32 thirdSegmentSecondLimit = mUnk_d0c;
    s32 thirdSegmentFirstLimit = mUnk_d08;
    mThirdSegmentCollider.mFirstEdgeStartOffset = thirdSegmentFirstLimit;
    mThirdSegmentCollider.mSecondEdgeStartOffset = thirdSegmentSecondLimit;
    mThirdSegmentCollider.mFirstEdgeEndOffset = thirdSegmentThirdLimit;
    mThirdSegmentCollider.mSecondEdgeEndOffset = thirdSegmentFourthLimit;
    RefreshSegmentBounds(&mFourthChainPos, &mFifthChainPos, 0x18000, 0x1c000, 0x18000, 0x1c000);
    mFourthSegmentCollider.mParams.mOffsetX = mSegmentOffsetX;
    mFourthSegmentCollider.mParams.mOffsetY = mSegmentOffsetY;
    mFourthSegmentCollider.mParams.mHalfWidth = mSegmentHalfWidth;
    mFourthSegmentCollider.mParams.mHalfHeight = mSegmentHalfHeight;
    s32 fourthSegmentFourthLimit = mUnk_d14;
    s32 fourthSegmentThirdLimit = mUnk_d10;
    s32 fourthSegmentSecondLimit = mUnk_d0c;
    s32 fourthSegmentFirstLimit = mUnk_d08;
    mFourthSegmentCollider.mFirstEdgeStartOffset = fourthSegmentFirstLimit;
    mFourthSegmentCollider.mSecondEdgeStartOffset = fourthSegmentSecondLimit;
    mFourthSegmentCollider.mFirstEdgeEndOffset = fourthSegmentThirdLimit;
    mFourthSegmentCollider.mSecondEdgeEndOffset = fourthSegmentFourthLimit;
    RefreshSegmentBounds(&mFifthChainPos, &mSixthChainPos, 0x18000, 0x1c000, 0x12000, 0x10000);
    mFifthSegmentCollider.mParams.mOffsetX = mSegmentOffsetX;
    mFifthSegmentCollider.mParams.mOffsetY = mSegmentOffsetY;
    mFifthSegmentCollider.mParams.mHalfWidth = mSegmentHalfWidth;
    mFifthSegmentCollider.mParams.mHalfHeight = mSegmentHalfHeight;
    s32 fifthSegmentFourthLimit = mUnk_d14;
    s32 fifthSegmentThirdLimit = mUnk_d10;
    s32 fifthSegmentSecondLimit = mUnk_d0c;
    s32 fifthSegmentFirstLimit = mUnk_d08;
    mFifthSegmentCollider.mFirstEdgeStartOffset = fifthSegmentFirstLimit;
    mFifthSegmentCollider.mSecondEdgeStartOffset = fifthSegmentSecondLimit;
    mFifthSegmentCollider.mFirstEdgeEndOffset = fifthSegmentThirdLimit;
    mFifthSegmentCollider.mSecondEdgeEndOffset = fifthSegmentFourthLimit;
}

BOOL Moray::IsBeyondViewEdge(s32 a) {
    u8 v1 = 0;
    if (mFacing != 0) {
        if (gViewLeft[a] >= mPos.x + (mEndBoundsSize.mX << 11)) {
            v1++;
        }
    } else {
        if (gViewLeft[a] + gViewWidth[a] <= mPos.x - (mEndBoundsSize.mX << 11)) {
            v1++;
        }
    }
    return v1 != 0;
}

void Moray::FlipAtViewEdge(s32 a) {
    if (IsBeyondViewEdge(a) == 0) {
        return;
    }
    mFacing = mFacing ^ 1;
    mRotation.mAngleY = gMorayRotationByFacing[mFacing];
    mVelocity.x = gMorayMoveVelocity[mFacing];
    if (mFacing != 0) {
        mPos.z = 0;
    } else {
        mPos.z = 0x80000;
    }
    RefreshColliderBounds();
}

BOOL Moray::TryWrapToHomePos() {
    s32 v1[4];
    FindZoneRectById(mRectId, v1);
    s32 v3 = v1[0];
    s32 v4 = v1[2];
    s32 v7 = v3 + v4;
    s32 v8 = mPos.x - (mEndBoundsSize.mX << 11);
    s32 v9 = mPos.x + (mEndBoundsSize.mX << 11);
    u8 v2 = 0;
    if (mFacing != 0) {
        if (v9 <= v3) {
            v2++;
        }
    } else {
        if (v8 >= v7) {
            v2++;
        }
    }
    if (v2 != 0) {
        mPos.x = mHomePosX;
        return TRUE;
    }
    return FALSE;
}

BOOL Moray::IsObjectInRectBounds(ReactiveObject *a, u8 b) {
    s32 v1[9];
    if (IsObjectInRect(a, b) != 0) {
        return TRUE;
    }
    FindZoneRectById(b, v1);
    s32 c = v1[0] + v1[2];
    s32 d = v1[1] - v1[3];
    Vector *v = &a->mPos;
    s32 x = v->x;
    s32 y = v->y;
    if (v1[0] <= x && x <= c && v1[1] >= y && y >= d) {
        return TRUE;
    }
    return FALSE;
}

inline Vector::Vector() {}

void Moray::StartSoundAtFrame() {
    s32 v1 = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
    if (v1 == 0x6000 || v1 == 0x19000 || v1 == 0x2e000 || v1 == 0x42000) {
        if (mLastSoundFrame != v1) {
            if (mHasPartColliders != 0) {
                if (mFacing == 0) {
                    StartSoundId(SE_EMY_BIG_UTSUBO, &mFirstPartPos);
                } else {
                    StartSoundId(SE_EMY_BIG_UTSUBO, &mPos);
                }
            }
            mLastSoundFrame = v1;
        }
    }
}

BOOL Moray::AdvanceMoveAcross() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mModel.StartAnimation(1, 0, 0x1000, 0);
        mVelocity.x = gMorayMoveVelocity[mFacing];
    } else if (v1 != -1) {
        AdvancePosByVelocity();
        if (mBoundToRect != 0) {
            FlipAtViewEdge((GetCurrentSlotObject())->mOwnerSlot);
        }
        StartSoundAtFrame();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Moray::AdvanceUntilPlayerInRect() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mModel.StartAnimation(0, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else if (v1 != -1) {
        u8 v2 = 0;
        if (GetSlotCount() == 1) {
            if (IsObjectInRectBounds((ReactiveObject *) GetCurrentSlotObject(), mRectId) != 0) {
                v2++;
            }
        } else {
            if (IsObjectInRectBounds((ReactiveObject *) GetObjectBySlot(0), mRectId) != 0) {
                v2++;
            }
            if (IsObjectInRectBounds((ReactiveObject *) GetObjectBySlot(1), mRectId) != 0) {
                v2++;
            }
        }
        if (v2 != 0) {
            SetCurrentFunc(func_ov079_0217ab18_inline());
        }
        RefreshBodyColliders();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Moray::AdvanceChasePlayer() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mModel.StartAnimation(0, 0, 0x800, 0);
        if (mSpeedKind == 0) {
            mVelocity.x = gMorayChaseVelocitySpeedKindZero[mFacing];
        } else {
            mVelocity.x = gMorayChaseVelocitySpeedKindOther[mFacing];
        }
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else if (v1 != -1) {
        if (mFirstTimer == 0) {
            Vector v2 = (GetCurrentSlotObject())->mPos;
            if (mFacing == 0) {
                s32 v3 = v2.x - mFirstPartPos.x;
                if (v3 < 0) {
                    v3 = -v3;
                }
                if (v3 >= 0x100000) {
                    if (mSpeedKind == 0) {
                        mVelocity.x = gMorayFarVelocitySpeedKindZero[mFacing];
                    } else {
                        mVelocity.x = gMorayFarVelocitySpeedKindOther[mFacing];
                    }
                    mVelocity.y = 0;
                } else if (mPos.x + 0x20000 >= v2.x) {
                    if (mSpeedKind == 0) {
                        mVelocity.x = gMorayNearVelocitySpeedKindZero[mFacing];
                    } else {
                        mVelocity.x = gMorayNearVelocitySpeedKindOther[mFacing];
                    }
                    if (mFirstChainPos.y >= v2.y) {
                        mVelocity.y -= 0x100;
                        if (mVelocity.y <= -0x800) {
                            mVelocity.y = -0x800;
                        }
                    } else {
                        mVelocity.y += 0x100;
                        if (mVelocity.y >= 0x800) {
                            mVelocity.y = 0x800;
                        }
                    }
                } else {
                    if (mSpeedKind == 0) {
                        mVelocity.x = gMorayChaseVelocitySpeedKindZero[mFacing];
                    } else {
                        mVelocity.x = gMorayChaseVelocitySpeedKindOther[mFacing];
                    }
                    mVelocity.y = 0;
                }
            }
            AdvancePosByVelocity();
        }
        mMainTileContact.RefreshSideContactFlags(0, 0);
        if (mBoundToRect != 0) {
            TryWrapToHomePos();
        }
        StartSoundAtFrame();
        RefreshBodyColliders();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Moray::AdvanceUntilPlayerNear() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mModel.StartAnimation(5, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mNearestPlayerTimer = 0;
    } else if (v1 != -1) {
        if (mNearestPlayerTimer != 0) {
            mNearestPlayerTimer = mNearestPlayerTimer - 1;
        }
        if (mNearestPlayerTimer == 0) {
            s32 v2;
            s32 v3;
            SlotPlayer *v7 = FindNearestSlotObject(&v2, &v3);
            mNearestPlayer = v7;
            Vector &v8 = v7->mPos;
            Vector v4 = v8;
            s32 v5 = v4.x - mPos.x;
            if (v5 < 0) {
                v5 = -v5;
            }
            s32 v6 = v4.y - mPos.y;
            if (v6 < 0) {
                v6 = -v6;
            }
            if (v5 <= 0x70000 && v6 <= 0x40000) {
                mFacing = 0;
                if (v4.x - mPos.x < 0) {
                    mFacing = 1;
                }
                SetCurrentFunc(func_ov079_0217a8b4_inline());
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Moray::AdvanceStrike() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        if (GetNearestHorizontalSignBit(this, &mPos) != 0) {
            mModel.StartAnimation(4, 0x40000000, 0x800, 0);
        } else {
            mModel.StartAnimation(3, 0x40000000, 0x800, 0);
        }
        StartSoundId(SE_EMY_UTSUBO_POUNCE, &mPos);
    } else if (v1 != -1) {
        s32 v2 = mHomePosX;
        s32 v3 = mStrikeNodePos.x - v2;
        mPos.x = v2 + (v3 >> 2);
        mColliderOffsetX = (mStrikeNodePos.x - mPos.x) + (v3 >> 2);
        if (mModel.mFrameIndexCounter.IsAtEnd() == 1) {
            SetCurrentFunc(func_ov079_0217a9d8_inline());
            mNearestPlayerTimer = 0x80;
        }
        mCollider.mParams.mOffsetX = mColliderOffsetX;
        mCollider.mParams.mOffsetY = mColliderOffsetY;
        mCollider.mParams.mHalfWidth = mColliderHalfWidth;
        mCollider.mParams.mHalfHeight = mColliderHalfHeight;
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Moray::AdvanceDefeatedFlightState() {
    ApproachTargetAngle(&mRotation.mAngleZ, -0x8000, 0x400);
    if (mVelocity.y < 0) {
        ApproachTargetAngle(&mRotation.mAngleX, -0x1000, 0x2a);
    }
    AdvanceVelocityY();
    AdvancePosByVelocity();
    mModel.mFrameIndexCounter.AdvanceFrame();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 Moray::TryCreateModelsOrLocateTexture() {
    if (mKindNumber == PROCESS_KIND_MORAY_BIG) {
        NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_MORAY_BIG_NSBMD);
        NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_MORAY_BIG_NSBCA);
        if (mModel.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
            return FALSE;
        }
    } else {
        NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_MORAY_NSBMD);
        NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_MORAY_NSBCA);
        if (mModel.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 Moray::TryInitOnCreate() {
    u32 params = mUnk_08;
    mSpeedKind = (params >> 20) & 0xf;
    mFacing = (params >> 4) & 1;
    u32 boundToRect = (params >> 16) & 0xf;
    mBoundToRect = boundToRect;
    if (mKindNumber == PROCESS_KIND_MORAY_BIG) {
        mKind = 2;
    } else {
        mKind = params & 0xf;
    }
    if (mKind == 0 || mKind == 2) {
        if (mBoundToRect == 0) {
            if (mFacing == 0) {
                return FALSE;
            }
        }
    }
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return FALSE;
    }
    if (mFacing != 0) {
        mPos.z = 0x40000;
    }
    if (mKind == 2) {
        mPos.z = 0xc0000;
        mScale.x = 0x400;
        mScale.y = 0x3f00;
        mScale.z = 0x29a0;
        mEndBoundsSize.mX = 0x2d0;
        mEndBoundsSize.mY = 0x80;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0;
        mViewBoundsSize.mX = 0;
        mViewBoundsSize.mY = 0;
        mPos.x = mPos.x + gMorayStartOffsetX[mFacing];
        mRectId = params >> 8;
        mBoundToRect = boundToRect;
        mTileBoundsRecord.mFlags = 0x96002001;
        mTileBoundsRecord.mFirst = -0x24000;
        mTileBoundsRecord.mSecond = 0x3c000;
        mTileBoundsRecord.mThird = data_ov079_0217c0dc[mFacing];
        mMainTileContact.SetBoundsFromObject(this, 0, 0, (TileBoundsRecord *) &mTileBoundsRecord, 0);
    } else {
        if (mKind == 0) {
            mPos.x = mPos.x + data_ov079_0217c0d4[mFacing];
        }
        mScale.x = 0xd80;
        mScale.y = 0xd80;
        mScale.z = 0xd80;
        mScale.z = 0x900;
        mEndBoundsSize.mX = 0xa0;
        mEndBoundsSize.mY = 0x40;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0;
        mViewBoundsSize.mX = 0;
        mViewBoundsSize.mY = 0;
    }
    mCollider.SetupCollider(this, &gMorayColliderParams, 0);
    mColliderOffsetX = (((s64) mScale.x << 13) + 0x800 >> 12);
    mColliderOffsetY = (((s64) mScale.y << 13) + 0x800 >> 12);
    mColliderHalfWidth = ((s64) mScale.x * 0x5c000 + 0x800 >> 12);
    mColliderHalfHeight = ((s64) mScale.y * 0x8000 + 0x800 >> 12);
    mOffsetXPerRotation = -(s32) ((s64) mScale.z * 6 + 0x800 >> 12);
    mHalfWidthPerRotation = ((s64) mScale.z * 22 + 0x800 >> 12);
    mUnk_e08 = 0;
    mHalfWidthExtra = 0;
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0x6000;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mUnk_e20 = 0;
    mHomePosX = mPos.x;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mHasPartColliders = 0;
    if (mKind == 0 || mKind == 2) {
        mRotation.mAngleY = gMorayRotationByFacing[mFacing];
        if (mKind == 2) {
            if (mBoundToRect != 0) {
                SetCurrentFunc(func_ov079_0217ad40_inline());
            } else {
                SetCurrentFunc(func_ov079_0217ab18_inline2());
            }
            mAlwaysInView = 1;
            mFirstPartOffsetX = 0;
            mFirstPartOffsetY = 0;
            mFirstPartHalfWidth = 0x2e000;
            mFirstPartHalfHeight = 0x2e000;
            mFirstPartCollider.SetupCollider(this, &gMorayPartColliderParams, 0);
            mFirstPartCollider.mParams.mOffsetX = mFirstPartOffsetX;
            mFirstPartCollider.mParams.mOffsetY = mFirstPartOffsetY;
            mFirstPartCollider.mParams.mHalfWidth = mFirstPartHalfWidth;
            mFirstPartCollider.mParams.mHalfHeight = mFirstPartHalfHeight;
            mFirstPartCollider.mShapeKind = 1;
            mFirstPartCollider.mUnk_9c = 0;
            mFirstPartCollider.AddToColliderList();
            mSecondPartOffsetX = 0;
            mSecondPartOffsetY = 0;
            mSecondPartHalfWidth = 0x18000;
            mSecondPartHalfHeight = 0x18000;
            mSecondPartCollider.SetupCollider(this, &gMorayPartColliderParams, 0);
            mSecondPartCollider.mParams.mOffsetX = mSecondPartOffsetX;
            mSecondPartCollider.mParams.mOffsetY = mSecondPartOffsetY;
            mSecondPartCollider.mParams.mHalfWidth = mSecondPartHalfWidth;
            mSecondPartCollider.mParams.mHalfHeight = mSecondPartHalfHeight;
            mSecondPartCollider.mShapeKind = 1;
            mSecondPartCollider.mUnk_9c = 0;
            mSecondPartCollider.AddToColliderList();
            mThirdPartOffsetX = 0;
            mThirdPartOffsetY = 0;
            mThirdPartHalfWidth = 0x2e000;
            mThirdPartHalfHeight = 0x2e000;
            mThirdPartCollider.SetupCollider(this, &gMorayPartColliderParams, 0);
            mThirdPartCollider.mParams.mOffsetX = mThirdPartOffsetX;
            mThirdPartCollider.mParams.mOffsetY = mThirdPartOffsetY;
            mThirdPartCollider.mParams.mHalfWidth = mThirdPartHalfWidth;
            mThirdPartCollider.mParams.mHalfHeight = mThirdPartHalfHeight;
            mThirdPartCollider.mShapeKind = 1;
            mThirdPartCollider.mUnk_9c = 0;
            mThirdPartCollider.AddToColliderList();
            mFourthPartOffsetX = 0;
            mFourthPartOffsetY = 0;
            mFourthPartHalfWidth = 0x18000;
            mFourthPartHalfHeight = 0x18000;
            mFourthPartCollider.SetupCollider(this, &gMorayPartColliderParams, 0);
            mFourthPartCollider.mParams.mOffsetX = mFourthPartOffsetX;
            mFourthPartCollider.mParams.mOffsetY = mFourthPartOffsetY;
            mFourthPartCollider.mParams.mHalfWidth = mFourthPartHalfWidth;
            mFourthPartCollider.mParams.mHalfHeight = mFourthPartHalfHeight;
            mFourthPartCollider.mShapeKind = 1;
            mFourthPartCollider.mUnk_9c = 0;
            mFourthPartCollider.AddToColliderList();
            mFifthPartOffsetX = 0;
            mFifthPartOffsetY = 0;
            mFifthPartHalfWidth = 0x18000;
            mFifthPartHalfHeight = 0x18000;
            mFifthPartCollider.SetupCollider(this, &gMorayPartColliderParams, 0);
            mFifthPartCollider.mParams.mOffsetX = mFifthPartOffsetX;
            mFifthPartCollider.mParams.mOffsetY = mFifthPartOffsetY;
            mFifthPartCollider.mParams.mHalfWidth = mFifthPartHalfWidth;
            mFifthPartCollider.mParams.mHalfHeight = mFifthPartHalfHeight;
            mFifthPartCollider.mShapeKind = 1;
            mFifthPartCollider.mUnk_9c = 0;
            mFifthPartCollider.AddToColliderList();
            mSixthPartOffsetX = 0;
            mSixthPartOffsetY = 0;
            mSixthPartHalfWidth = 0x18000;
            mSixthPartHalfHeight = 0x18000;
            mSixthPartCollider.SetupCollider(this, &gMorayPartColliderParams, 0);
            mSixthPartCollider.mParams.mOffsetX = mSixthPartOffsetX;
            mSixthPartCollider.mParams.mOffsetY = mSixthPartOffsetY;
            mSixthPartCollider.mParams.mHalfWidth = mSixthPartHalfWidth;
            mSixthPartCollider.mParams.mHalfHeight = mSixthPartHalfHeight;
            mSixthPartCollider.mShapeKind = 1;
            mSixthPartCollider.mUnk_9c = 0;
            mSixthPartCollider.AddToColliderList();
            mUnk_d08 = 0;
            mUnk_d0c = 0;
            mUnk_d10 = 0;
            mUnk_d14 = 0;
            mFirstSegmentCollider.SetupCollider(this, &gMorayPartColliderParams, 0);
            mFirstSegmentCollider.mShapeKind = 2;
            s32 firstSegmentFourthLimit = mUnk_d14;
            s32 firstSegmentThirdLimit = mUnk_d10;
            s32 firstSegmentSecondLimit = mUnk_d0c;
            s32 firstSegmentFirstLimit = mUnk_d08;
            mFirstSegmentCollider.mFirstEdgeStartOffset = firstSegmentFirstLimit;
            mFirstSegmentCollider.mSecondEdgeStartOffset = firstSegmentSecondLimit;
            mFirstSegmentCollider.mFirstEdgeEndOffset = firstSegmentThirdLimit;
            mFirstSegmentCollider.mSecondEdgeEndOffset = firstSegmentFourthLimit;
            mFirstSegmentCollider.mUnk_9c = 1;
            mFirstSegmentCollider.AddToColliderList();
            mSecondSegmentCollider.SetupCollider(this, &gMorayPartColliderParams, 0);
            mSecondSegmentCollider.mShapeKind = 2;
            s32 secondSegmentFourthLimit = mUnk_d14;
            s32 secondSegmentThirdLimit = mUnk_d10;
            s32 secondSegmentSecondLimit = mUnk_d0c;
            s32 secondSegmentFirstLimit = mUnk_d08;
            mSecondSegmentCollider.mFirstEdgeStartOffset = secondSegmentFirstLimit;
            mSecondSegmentCollider.mSecondEdgeStartOffset = secondSegmentSecondLimit;
            mSecondSegmentCollider.mFirstEdgeEndOffset = secondSegmentThirdLimit;
            mSecondSegmentCollider.mSecondEdgeEndOffset = secondSegmentFourthLimit;
            mSecondSegmentCollider.mUnk_9c = 1;
            mSecondSegmentCollider.AddToColliderList();
            mThirdSegmentCollider.SetupCollider(this, &gMorayPartColliderParams, 0);
            mThirdSegmentCollider.mShapeKind = 2;
            s32 thirdSegmentFourthLimit = mUnk_d14;
            s32 thirdSegmentThirdLimit = mUnk_d10;
            s32 thirdSegmentSecondLimit = mUnk_d0c;
            s32 thirdSegmentFirstLimit = mUnk_d08;
            mThirdSegmentCollider.mFirstEdgeStartOffset = thirdSegmentFirstLimit;
            mThirdSegmentCollider.mSecondEdgeStartOffset = thirdSegmentSecondLimit;
            mThirdSegmentCollider.mFirstEdgeEndOffset = thirdSegmentThirdLimit;
            mThirdSegmentCollider.mSecondEdgeEndOffset = thirdSegmentFourthLimit;
            mThirdSegmentCollider.mUnk_9c = 1;
            mThirdSegmentCollider.AddToColliderList();
            mFourthSegmentCollider.SetupCollider(this, &gMorayPartColliderParams, 0);
            mFourthSegmentCollider.mShapeKind = 2;
            s32 fourthSegmentFourthLimit = mUnk_d14;
            s32 fourthSegmentThirdLimit = mUnk_d10;
            s32 fourthSegmentSecondLimit = mUnk_d0c;
            s32 fourthSegmentFirstLimit = mUnk_d08;
            mFourthSegmentCollider.mFirstEdgeStartOffset = fourthSegmentFirstLimit;
            mFourthSegmentCollider.mSecondEdgeStartOffset = fourthSegmentSecondLimit;
            mFourthSegmentCollider.mFirstEdgeEndOffset = fourthSegmentThirdLimit;
            mFourthSegmentCollider.mSecondEdgeEndOffset = fourthSegmentFourthLimit;
            mFourthSegmentCollider.mUnk_9c = 1;
            mFourthSegmentCollider.AddToColliderList();
            mFifthSegmentCollider.SetupCollider(this, &gMorayPartColliderParams, 0);
            mFifthSegmentCollider.mShapeKind = 2;
            s32 fifthSegmentFourthLimit = mUnk_d14;
            s32 fifthSegmentThirdLimit = mUnk_d10;
            s32 fifthSegmentSecondLimit = mUnk_d0c;
            s32 fifthSegmentFirstLimit = mUnk_d08;
            mFifthSegmentCollider.mFirstEdgeStartOffset = fifthSegmentFirstLimit;
            mFifthSegmentCollider.mSecondEdgeStartOffset = fifthSegmentSecondLimit;
            mFifthSegmentCollider.mFirstEdgeEndOffset = fifthSegmentThirdLimit;
            mFifthSegmentCollider.mSecondEdgeEndOffset = fifthSegmentFourthLimit;
            mFifthSegmentCollider.mUnk_9c = 1;
            mFifthSegmentCollider.AddToColliderList();
            mHasPartColliders = 1;
        } else {
            SetCurrentFunc(func_ov079_0217ae58_inline());
            mCollider.AddToColliderList();
        }
    } else {
        mHalfWidthExtra = 0xc000;
        mRotation.mAngleY = 0;
        mOffsetXPerRotation = -(s32) ((s64) mScale.z * 5 + 0x800 >> 12);
        mColliderOffsetY = ((s64) mScale.y * -0x2000 + 0x800 >> 12);
        mColliderHalfHeight = ((s64) mScale.y * 0xc000 + 0x800 >> 12);
        SetCurrentFunc(func_ov079_0217a9d8_inline2());
        mCollider.AddToColliderList();
    }
    mColliderOffsetX = ((s64) mOffsetXPerRotation * (mRotation.mAngleY << 12) + 0x800 >> 12);
    s16 rotationMagnitude = mRotation.mAngleY;
    if (rotationMagnitude < 0) {
        rotationMagnitude = -rotationMagnitude;
    }
    mColliderHalfWidth =
        mHalfWidthExtra + (s32) ((s64) mHalfWidthPerRotation * (rotationMagnitude << 12) + 0x800 >> 12);
    mCollider.mParams.mOffsetX = mColliderOffsetX;
    mCollider.mParams.mOffsetY = mColliderOffsetY;
    mCollider.mParams.mHalfWidth = mColliderHalfWidth;
    mCollider.mParams.mHalfHeight = mColliderHalfHeight;
    return TRUE;
}

ProcessKindRecord gMorayRecord = {{CreateMoray, 0x4b, 0x57}, LoadMorayFiles};

ProcessKindRecord gMorayBigRecord = {{CreateMorayBig, 0x4c, 0x58}, LoadMorayFiles};
const s16 gMorayRotationByFacing[2] = {0x4000, -0x4000};
const s32 data_ov079_0217c0d4[2] = {0x40000, 0x40000};
const s32 gMorayMoveVelocity[2] = {0x800, -0x800};
const s32 gMorayChaseVelocitySpeedKindOther[2] = {0xc00, -0xc00};
const s32 gMorayChaseVelocitySpeedKindZero[2] = {0x1000, -0x1000};
const s32 gMorayNearVelocitySpeedKindOther[2] = {0x400, -0x400};
const s32 gMorayNearVelocitySpeedKindZero[2] = {0x600, -0x600};
const s32 gMorayFarVelocitySpeedKindOther[2] = {0x1600, -0x1600};
const s32 gMorayStartOffsetX[2] = {-0x100000, 0x100000};
const s32 gMorayFarVelocitySpeedKindZero[2] = {0x2200, -0x2200};
const s32 gMorayDefeatVelocityX[2] = {0x800, -0x800};
const s32 gMorayColliderOffsetXByFacing[2] = {0x2000, -0x2000};
const s32 data_ov079_0217c0dc[2] = {0x90000, 0x90000};
const s32 gMorayKnockBackSpeed[2] = {0x2000, -0x2000};
const ColliderParams gMorayColliderParams = {0x2000, 0x2000, 0x5c000, 0x8000, 4,
                                             0,      0xd3,   0xfffc,  0,      ResolveEnemyOrPlayerContact};
const ColliderParams gMorayPartColliderParams = {0, 0, 0, 0, 4, 0, 0xd3, 0xfffc, 0, ResolveEnemyOrPlayerContact};
