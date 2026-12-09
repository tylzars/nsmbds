#include "ov078/code_021799c0_ov078.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a6568.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_020204d0.h"
#include "autoload_2/code_02043380.h"
#include "ov078/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

Process *func_ov078_0217aa0c() {
    return new Hojiro;
}

BOOL LoadHojiroFiles() {
    func_02009c64(FILE_ENEMY_HOJIRO_NSBMD, 0);
    func_02009c64(FILE_ENEMY_HOJIRO_NSBCA, 0);
    return TRUE;
}

BOOL Hojiro::SetCurrentFunc(Unk021799c0Fn *newFuncEntry) {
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

void Hojiro::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov078_0217b5e0);
    }
    (this->*(*mCurrentFuncEntry))();
}

void Hojiro::func_ov078_0217a8d4() {
    if (mUnk_5a8 == 0) {
        mUnk_4bc.RemoveFromColliderList();
    }
}

void Hojiro::func_ov078_0217a888() {
    mContactSide = mFacing;
    ReactiveObject::ReactToPlayerAttack();
    mVerticalAcceleration = -0x100;
    mTargetVelocity.y = -0x1000;
    mVelocity.x = data_ov078_0217b258[mFacing ^ 1];
    func_ov078_0217a8d4();
}

void Hojiro::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    SlotPlayer *v1 = (SlotPlayer *) b;
    BOOL e1 = v1->mInvulnerableTimer != 0 || v1->mUnk_7c1 != 0;
    if (e1) {
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

void Hojiro::ReactToProjectile() {
    mContactSide = mFacing;
    ReactiveObject::ReactToProjectile();
    mVerticalAcceleration = -0x100;
    mTargetVelocity.y = -0x1000;
    mVelocity.x = data_ov078_0217b258[mFacing ^ 1];
    func_ov078_0217a8d4();
}

void Hojiro::ReactToPlayerAttack() {
    func_ov078_0217a888();
}

void Hojiro::ReactToPowerThreeContact() {
    AddGaugeValueClamped(mOwnerSlot, 10);
    func_ov078_0217a888();
}

void Hojiro::func_v47() {
    func_ov078_0217a888();
}

void Hojiro::ReactToEnemyContact() {
    func_ov078_0217a888();
}

void Hojiro::ReactToMovingPlayer() {
    func_ov078_0217a888();
}

void Hojiro::ReactToGroundPoundDive() {
    func_ov078_0217a888();
}

void Hojiro::ReactToBlueShellSlide() {
    func_ov078_0217a888();
}

void Hojiro::func_ov078_0217a6a0() {
    u16 v1 = mRotation.mAngleZ;
    if (v1 > 0x8000) {
        v1 = 0x10000 - v1;
    }
    mUnk_570 = 0x8000 - MUL_FIXED12_ROUNDED(v1, 0x2000);
    mCollider.mUnk_14.mOffsetX = mUnk_56c;
    mCollider.mUnk_14.mOffsetY = mUnk_570;
    mCollider.mUnk_14.mHalfWidth = mUnk_574;
    mCollider.mUnk_14.mHalfHeight = mUnk_578;
    mUnk_580 = 0xa000 - MUL_FIXED12_ROUNDED(v1, 0x3000);
    mUnk_4bc.mUnk_14.mOffsetX = mUnk_57c;
    mUnk_4bc.mUnk_14.mOffsetY = mUnk_580;
    mUnk_4bc.mUnk_14.mHalfWidth = mUnk_584;
    mUnk_4bc.mUnk_14.mHalfHeight = mUnk_588;
}

BOOL Hojiro::func_ov078_0217a58c() {
    s32 v1 = data_ov078_0217b268[mUnk_5bd];
    if (mUnk_5bd != 0) {
        if (mUnk_590 - data_ov078_0217b268[3] < mPos.x) {
            mVelocity.x -= data_ov078_0217b268[2];
            if (mVelocity.x < v1) {
                mVelocity.x = v1;
            }
        } else {
            mVelocity.x += data_ov078_0217b268[2];
            if (mVelocity.x >= 0) {
                mVelocity.x = 0;
                mUnk_5bd ^= 1;
                return TRUE;
            }
        }
    } else if (mUnk_590 + data_ov078_0217b268[3] > mPos.x) {
        mVelocity.x += data_ov078_0217b268[2];
        if (mVelocity.x > v1) {
            mVelocity.x = v1;
        }
    } else {
        mVelocity.x -= data_ov078_0217b268[2];
        if (mVelocity.x <= 0) {
            mVelocity.x = 0;
            mUnk_5bd ^= 1;
            return TRUE;
        }
    }
    return FALSE;
}

void Hojiro::func_ov078_0217a564(s32 a) {
    mUnk_59c -= a;
    if (mUnk_59c <= 0x1000) {
        mUnk_59c = 0x1000;
    }
    mModel.mFrameIndexCounter.mUnk_08 = mUnk_59c;
}

BOOL Hojiro::func_ov078_0217a430() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_5bc = 0;
    } else if (v1 != -1) {
        if (func_ov078_0217a58c() != 0) {
            mFacing ^= 1;
            mUnk_5bc = 1;
        }
        AdvancePosByVelocity();
        if (mUnk_5bc != 0) {
            if (AdvanceRotationToLimit(data_ov078_0217b1fc, data_ov078_0217b1f8) != 0) {
                mUnk_5bc = 0;
            }
            s32 v2 = MUL_FIXED12_ROUNDED(mRotation.mAngleY, mUnk_594);
            mCollider.mUnk_14.mOffsetX = -v2;
            s32 v3 = mUnk_598;
            mCenterOffset.x = v2;
            mCenterOffset.y = v3;
            mCenterOffset.z = 0;
            if (mUnk_5a8 == 0) {
                mUnk_57c = MUL_FIXED12_ROUNDED(mRotation.mAngleY, 0x7800);
                mUnk_4bc.mUnk_14.mOffsetX = mUnk_57c;
                mUnk_4bc.mUnk_14.mOffsetY = mUnk_580;
                mUnk_4bc.mUnk_14.mHalfWidth = mUnk_584;
                mUnk_4bc.mUnk_14.mHalfHeight = mUnk_588;
            }
        }
        mModel.mFrameIndexCounter.func_0201feb8();
    }
    return TRUE;
}

BOOL Hojiro::func_ov078_02179f74() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        if (mUnk_5ac == 0) {
            mVelocity.x = data_ov078_0217b250[mFacing];
        } else if (mUnk_5ac == 1) {
            mVelocity.x = data_ov078_0217b240[mFacing];
        } else {
            mVelocity.x = data_ov078_0217b248[mFacing];
        }
        mUnk_5b0 = 0;
        mTargetVelocity.x = 0;
        mSpeedPerCall = data_ov078_0217b210[mUnk_5ac];
        mUnk_5b6 = 0;
        mUnk_5b2 = 0;
    } else if (v1 != -1) {
        ApproachTargetVelocityX();
        AdvancePosByVelocity();
        if (mUnk_5b6 == 0) {
            if (mTargetVelocity.x == mVelocity.x) {
                mUnk_5b6 = 1;
                mUnk_5b8 = 16;
                mVelocity.x = 0;
                mSpeedPerCall = 0;
                mUnk_5ba = 0;
                mUnk_5b4 = 0;
                if (mUnk_5ac == 2) {
                    mUnk_5ba = 1;
                    mUnk_5a0 = 0;
                    mUnk_5b4 = 60;
                } else if (mUnk_5ac == 0 || mUnk_5ac == 2) {
                    mUnk_5b8 = 24;
                }
            }
        } else if (mUnk_5b6 == 1) {
            if (mUnk_5b8 != 0) {
                mUnk_5b8--;
            }
            if (mUnk_5b8 == 6) {
                mUnk_59c = 0x3000;
                mModel.mFrameIndexCounter.mUnk_08 = mUnk_59c;
            }
            if (mUnk_5b8 == 0) {
                mRotation.mAngleZ = 0;
                mUnk_5b6 = 2;
                mSpeedPerCall = data_ov078_0217b260[mUnk_5ac];
                if (mUnk_5ac == 0) {
                    mVelocity.x = data_ov078_0217b228[mFacing];
                } else if (mUnk_5ac == 1) {
                    mVelocity.x = data_ov078_0217b220[mFacing];
                } else {
                    mVelocity.x = data_ov078_0217b230[mFacing];
                }
                mTargetVelocity.x = mVelocity.x;
            }
        } else {
            func_ov078_0217a564(0x100);
            if (mUnk_5b4 != 0) {
                mUnk_5b4--;
            }
            if (mUnk_5ba != 0) {
                if (mUnk_5b4 == 0) {
                    mUnk_5a0 += 0x100;
                    if (mUnk_5a0 >= 0x4000) {
                        mUnk_5a0 = 0x4000;
                        mUnk_5b8 = 0;
                        mUnk_5ba = 0;
                    }
                    mRotation.mAngleZ = mUnk_5a0;
                }
                func_ov078_0217a6a0();
            } else if (mUnk_5ac == 0) {
                if (mUnk_5b0 == 0) {
                    mRotation.mAngleZ += data_ov078_0217b200[mUnk_5ac];
                    if (mRotation.mAngleZ >= data_ov078_0217b208[mUnk_5ac]) {
                        mRotation.mAngleZ = data_ov078_0217b208[mUnk_5ac];
                        mUnk_5b0 = 1;
                    }
                } else {
                    mRotation.mAngleZ -= data_ov078_0217b200[mUnk_5ac];
                    if (mRotation.mAngleZ <= (s16) -data_ov078_0217b208[mUnk_5ac]) {
                        mRotation.mAngleZ = -data_ov078_0217b208[mUnk_5ac];
                        mUnk_5b0 = 0;
                    }
                }
            } else if (mUnk_5ac == 2) {
                if (mUnk_5b0 == 0) {
                    mRotation.mAngleZ += data_ov078_0217b200[mUnk_5ac];
                    if (mRotation.mAngleZ >= 0x5800) {
                        mRotation.mAngleZ = 0x5800;
                        mUnk_5b0 = 1;
                    }
                } else {
                    mRotation.mAngleZ -= data_ov078_0217b200[mUnk_5ac];
                    if (mRotation.mAngleZ <= 0x2800) {
                        mRotation.mAngleZ = 0x2800;
                        mUnk_5b0 = 0;
                    }
                }
                func_ov078_0217a6a0();
            }
            if (mFacing != 0) {
                u8 v2 = 0;
                if (mUnk_5a0 == 0x4000) {
                    v2++;
                }
                mTargetVelocity.x += mSpeedPerCall;
                if (mUnk_5ac == 0) {
                    if (v2 != 0) {
                        if (mTargetVelocity.x >= data_ov078_0217b240[mFacing]) {
                            mTargetVelocity.x = data_ov078_0217b240[mFacing];
                        }
                    } else if (mTargetVelocity.x >= data_ov078_0217b250[mFacing]) {
                        mTargetVelocity.x = data_ov078_0217b250[mFacing];
                    }
                } else if (mUnk_5ac == 1) {
                    if (v2 != 0) {
                        if (mTargetVelocity.x >= data_ov078_0217b218[mFacing]) {
                            mTargetVelocity.x = data_ov078_0217b218[mFacing];
                        }
                    } else if (mTargetVelocity.x >= data_ov078_0217b240[mFacing]) {
                        mTargetVelocity.x = data_ov078_0217b240[mFacing];
                    }
                } else if (v2 != 0) {
                    if (mTargetVelocity.x >= data_ov078_0217b250[mFacing]) {
                        mTargetVelocity.x = data_ov078_0217b250[mFacing];
                    }
                } else if (mTargetVelocity.x >= data_ov078_0217b248[mFacing]) {
                    mTargetVelocity.x = data_ov078_0217b248[mFacing];
                }
            }
        }
        mModel.mFrameIndexCounter.func_0201feb8();
    }
    return TRUE;
}

BOOL Hojiro::AdvanceDefeatedFlightState() {
    func_020433f8(&mRotation.mAngleZ, -0x8000, 0x400);
    if (mVelocity.y < 0) {
        func_020433f8(&mRotation.mAngleX, -0x1000, 0x2a);
    }
    AdvanceVelocityY();
    AdvancePosByVelocity();
    mModel.mFrameIndexCounter.func_0201feb8();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 Hojiro::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_HOJIRO_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_HOJIRO_NSBCA);
    return mModel.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0;
}

void Hojiro::func_ov078_02179e34() {
    SlotPlayer *v1 = GetCurrentSlotObject();
    Vector v4 = v1->mPos;
    Vector v5 = v1->mCenterOffset;
    s32 v2 = v1->mOwnerSlot;
    mPos.x = gViewLeft[v2] - 0x20000;
    s32 v3 = -(v4.y + v5.y + gViewTop[v2]);
    if (v3 >= 0x60000) {
        mPos.y = -0x30000 - gViewTop[v2];
    } else {
        mPos.y = -0xb0000 - gViewTop[v2];
    }
}

s32 Hojiro::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    u32 v1 = mUnk_08;
    mUnk_5a4 = v1 & 0xf;
    mUnk_5a8 = (v1 >> 8) & 0xf;
    mUnk_5ac = (v1 >> 12) & 0xf;
    if (mUnk_5a8 == 0) {
        mScale.x = 0x1666;
        mScale.y = 0x1666;
        mScale.z = 0x1666;
        mCollider.SetupCollider(this, &data_ov078_0217b278, 0);
        mUnk_594 = 0;
        mUnk_598 = 0x8000;
        mUnk_56c = 0;
        mUnk_570 = 0x6000;
        mUnk_574 = 0x1a000;
        mUnk_578 = 0x8000;
        mCollider.mUnk_14.mOffsetX = mUnk_56c;
        mCollider.mUnk_14.mOffsetY = mUnk_570;
        mCollider.mUnk_14.mHalfWidth = mUnk_574;
        mCollider.mUnk_14.mHalfHeight = mUnk_578;
        mUnk_4bc.SetupCollider(this, &data_ov078_0217b278, 0);
        mUnk_4bc.AddToColliderList();
        mUnk_57c = 0;
        mUnk_580 = 0xa000;
        mUnk_584 = 0x5000;
        mUnk_588 = 0x5000;
        mUnk_4bc.mUnk_14.mOffsetX = mUnk_57c;
        mUnk_4bc.mUnk_14.mOffsetY = mUnk_580;
        mUnk_4bc.mUnk_14.mHalfWidth = mUnk_584;
        mUnk_4bc.mUnk_14.mHalfHeight = mUnk_588;
    } else {
        mScale.x = 0xb33;
        mScale.y = 0xb33;
        mScale.z = 0xb33;
        mCollider.SetupCollider(this, &data_ov078_0217b294, 0);
        mUnk_594 = 0x1000;
        mUnk_598 = 0x4000;
    }
    mCollider.AddToColliderList();
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0x8000;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mPos.z = 0xc0000;
    if (mUnk_5a4 == 2) {
        mFacing = (v1 >> 4) & 0xf;
        mEndBoundsSize.mX = 0x80;
        mEndBoundsSize.mY = 0x80;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0;
        mViewBoundsSize.mX = 0x80;
        mViewBoundsSize.mY = 0x100;
    } else if (mUnk_5a4 == 3) {
        mFacing = 0;
        func_ov078_02179e34();
        mEndBoundsSize.mX = 0x80;
        mEndBoundsSize.mY = 0x80;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0;
        mViewBoundsSize.mX = 0x80;
        mViewBoundsSize.mY = 0x100;
    } else {
        mFacing = GetNearestHorizontalSignBit(this, &mPos);
    }
    mRotation.mAngleY = data_ov078_0217b1fc[mFacing];
    mModel.StartAnimation(0, 0, 0x1000, 0);
    mVelocity.x = data_ov078_0217b238[mFacing];
    mVelocity.y = 0;
    mVelocity.z = 0;
    mUnk_590 = mPos.x;
    mUnk_5bd = mFacing;
    s32 v2 = MUL_FIXED12_ROUNDED(mRotation.mAngleY, mUnk_594);
    mCollider.mUnk_14.mOffsetX = -v2;
    s32 v3 = mUnk_598;
    mCenterOffset.x = v2;
    mCenterOffset.y = v3;
    mCenterOffset.z = 0;
    if (mUnk_5a8 == 0) {
        mUnk_57c = MUL_FIXED12_ROUNDED(mRotation.mAngleY, 0x7800);
        mUnk_4bc.mUnk_14.mOffsetX = mUnk_57c;
        mUnk_4bc.mUnk_14.mOffsetY = mUnk_580;
        mUnk_4bc.mUnk_14.mHalfWidth = mUnk_584;
        mUnk_4bc.mUnk_14.mHalfHeight = mUnk_588;
    }
    if (mUnk_5a4 == 0) {
        SetCurrentFunc(&data_ov078_0217b5e0);
    } else {
        if (mUnk_5a4 == 3) {
            mUnk_5ac = 0;
            SetCurrentFunc(&data_ov078_0217b5e8);
        } else {
            SetCurrentFunc(&data_ov078_0217b5e8);
        }
        mModel.mFrameIndexCounter.mUnk_08 = 0x2000;
    }
    return TRUE;
}

BOOL Hojiro::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    if (mUnk_5a8 == 0) {
        mUnk_4bc.func_ov000_020a4714();
    }
    return TRUE;
}

s32 Hojiro::DrawObject() {
    AnimatedModelObject::DrawObject();
    return TRUE;
}

void Hojiro::NotifyEndRequested() {}

s32 Hojiro::Release() {
    func_ov078_0217a8d4();
    return TRUE;
}

Unk021799c0Fn data_ov078_0217b5e0 = &Hojiro::func_ov078_0217a430;
Unk021799c0Fn data_ov078_0217b5e8 = &Hojiro::func_ov078_02179f74;

ProcessKindRecord data_ov078_0217b390 = {{func_ov078_0217aa0c, 0x4a, 0x56}, LoadHojiroFiles};
const s16 data_ov078_0217b1fc[2] = {0x4000, -0x4000};
const s16 data_ov078_0217b1f8[2] = {0x200, -0x200};
const s32 data_ov078_0217b218[2] = {0x3000, -0x3000};
const s32 data_ov078_0217b250[2] = {0x2800, -0x1000};
const s32 data_ov078_0217b248[2] = {0xc00, -0xc00};
const s32 data_ov078_0217b240[2] = {0x2000, -0x2000};
const s32 data_ov078_0217b238[2] = {0x800, -0x800};
const s32 data_ov078_0217b230[2] = {0x1c00, -0x1c00};
const s32 data_ov078_0217b228[2] = {0x1800, -0x2000};
const s32 data_ov078_0217b260[2] = {0x80, 0x80};
const s32 data_ov078_0217b210[2] = {0x80, 0x80};
const s32 data_ov078_0217b258[2] = {0x800, -0x800};
const s16 data_ov078_0217b208[4] = {0x600, 0x400, 0x400, 0};
const s16 data_ov078_0217b200[4] = {0x80, 0x100, 0x100, 0};
const s32 data_ov078_0217b220[2] = {0x3000, -0x3000};
const s32 data_ov078_0217b268[4] = {0x1000, -0x1000, 0x20, 0x20000};
const ColliderParams data_ov078_0217b278 = {0, 0x8000, 0x1c000, 0xa000, 4, 0, 0x83, 6, 0, ResolveEnemyOrPlayerContact};
const ColliderParams data_ov078_0217b294 = {0, 0x4000, 0x12000, 0x5000, 4, 0, 0x83, 6, 0, ResolveEnemyOrPlayerContact};
