#include "ov048/code_02147c68_ov048.h"
#include "ov048/unk_types.h"
#include "ov048/code_02147fd0_ov048.h"
#include "main/code_020119e8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02025a44.h"
#include "ov054/code_0216f70c_ov054.h"
#include "main/code_0200ce10.h"
#include "main/code_020204d0.h"
#include "ov000/code_020ac7bc.h"

inline Vector::Vector() {}

static inline BOOL func_ov048_02148524_inline(SlotPlayer *a) {
    return a->mInvulnerableTimer != 0 || a->mUnk_7c1 != 0;
}

Unk02148a5cFn data_ov048_02148b80 = &UnkStruct_02148a5c::func_ov048_02147fd0;

Process *func_ov048_0214869c(void) {
    return new UnkStruct_02148a5c();
}

BOOL func_ov048_02148680(void) {
    LoadFileTableToObjVramOnce(0x15);
    return 1;
}

BOOL UnkStruct_02148a5c::SetCurrentFunc(Unk02148a5cFn *newFuncEntry) {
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

void UnkStruct_02148a5c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov048_02148b80);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_02148a5c::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    if (func_ov048_02148524_inline((SlotPlayer *) b)) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    if (GetSlotCount() == 1) {
        mReflectTimer = 2;
    }
}

void UnkStruct_02148a5c::ReactToBlueShellSlide() {
    GetObjectBySlot(mOwnerSlot)->TryTakeDamage(this, 0, 0x4000, 0);
}

void UnkStruct_02148a5c::func_ov048_02148450() {
    for (u8 i = 0; i < 8; i++) {
        if (mUnk_488[i] == 0) {
            mUnk_488[i] = 1;
            u16 v1 = func_ov000_0209a0e8() >> 16 & 7;
            mUnk_3f8[i].x = mPos.x - 0x4000 + (v1 << 12);
            mUnk_3f8[i].y = mPos.y + 0x8000;
            mUnk_3f8[i].z = mPos.z;
            mUnk_4a8[i] = 0;
            mUnk_4b8[i] = 0;
            return;
        }
    }
}

void UnkStruct_02148a5c::func_ov048_021483ec() {
    for (u8 i = 0; i < 8; i++) {
        if (mUnk_488[i] != 0) {
            mUnk_4a8[i] = mUnk_4a8[i] + 1;
            if (mUnk_4a8[i] >= 3) {
                mUnk_4a8[i] = 0;
                mUnk_4b8[i] = mUnk_4b8[i] + 1;
                if (mUnk_4b8[i] >= 4) {
                    mUnk_488[i] = 0;
                }
            }
        }
    }
}

BOOL UnkStruct_02148a5c::AdvanceDefeatedFlightState() {
    AdvanceVelocityY();
    AdvancePosByVelocity();
    func_ov048_021483ec();
    RequestEndIfOutOfBounds((u32) ((mFlags & 2) << 15) >> 16);
    return 1;
}

BOOL UnkStruct_02148a5c::AdvanceSoundStartedFlightState() {
    AdvancePosByVelocity();
    AdvanceVelocityY();
    func_ov048_021483ec();
    RequestEndIfOutOfBounds((u32) ((mFlags & 2) << 15) >> 16);
    return 1;
}

BOOL UnkStruct_02148a5c::func_ov048_021482ec(s32 a) {
    if (GetTileValueAtFixedPos(mPos.x, mPos.y + a) == 0x10000004) {
        return 1;
    }
    if (data_ov000_020cace0[gCurrentSlot] == 2 && data_ov000_020cae0c[gCurrentSlot] > mPos.y + a) {
        return 1;
    }
    return 0;
}

void UnkStruct_02148a5c::func_ov048_02148238() {
    if (data_ov000_020cace0[gCurrentSlot] != 2) {
        return;
    }
    s32 v1 = data_ov000_020cae0c[gCurrentSlot];
    s32 v2 = mPrevPos.y;
    if ((v2 <= v1 && v1 < mPos.y) || (mPos.y <= v1 && v1 < v2)) {
        AddSurfaceRipple(mPos.x, 1);
        Vector v3;
        s32 v4 = mPos.z;
        v3.x = mPos.x;
        v3.y = v1;
        v3.z = v4;
        func_020221d8(v3);
    }
}

BOOL UnkStruct_02148a5c::func_ov048_02147fd0() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_4ca = 0;
        mVelocity.y = 0;
        mUnk_4cc = 4;
        mUnk_4ce = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_4ca == 0) {
            if (mUnk_4ce != 0) {
                mUnk_4ce = mUnk_4ce - 1;
            }
            if (mUnk_4ce == 0) {
                AdvanceVelocityY();
            }
            AdvancePosByVelocity();
            if (func_ov048_021482ec(0x14000)) {
                s32 v1 = mUnk_478 - mPos.y;
                if (v1 < 0) {
                    v1 = -v1;
                }
                s32 v2 = data_ov048_02148740[(u16) (((u16) (v1 >> 16) + 1) & 0x1f)];
                if (v2 < 0) {
                    mUnk_4ce = v2;
                    mVelocity.y = 0x8000;
                } else {
                    mVelocity.y = v2;
                }
                mUnk_4ca = ((func_ov000_0209a0e8() >> 16) & 0x3f) | 0x40;
                mCollider.mUnk_14.mCategoryMask = mCollider.mUnk_14.mCategoryMask & ~0x83;
                mCollider.mUnk_14.mSecondCategoryMask = mCollider.mUnk_14.mSecondCategoryMask & ~4;
                mUnk_4c8 = 1;
                StartSoundId(0x8d, &mPos);
            }
            mUnk_4d0 = (mUnk_4d0 + 1) & 7;
            if (mVelocity.y < 0) {
                mUnk_4d2 = data_ov048_02148720[mUnk_4d0 + 8];
            } else {
                mUnk_4d2 = data_ov048_02148720[mUnk_4d0];
            }
            func_ov048_021483ec();
            if (mUnk_4cc != 0) {
                mUnk_4cc = mUnk_4cc - 1;
            } else {
                mUnk_4cc = 4;
                func_ov048_02148450();
            }
        } else {
            func_ov048_021483ec();
            mUnk_4d0 = 0;
            mUnk_4d2 = data_ov048_02148720[mUnk_4d0];
            mUnk_4cc = 8;
            if (mUnk_4ca == 1) {
                StartSoundId(0x8c, &mPos);
                mUnk_4c8 = 0;
                mCollider.mUnk_14.mCategoryMask = mCollider.mUnk_14.mCategoryMask | 0x83;
                mCollider.mUnk_14.mSecondCategoryMask = mCollider.mUnk_14.mSecondCategoryMask | 4;
            }
        }
        s32 v3 = 0;
        if (func_ov048_021482ec(0) != 0) {
            v3 = 1;
        }
        mUnk_4d6 = data_ov048_02148700[v3];
        func_ov048_02148238();
    }
    return 1;
}

s32 UnkStruct_02148a5c::TryInitOnCreate() {
    mPos.z = 0x180000;
    mUnk_478 = mPos.y;
    mUnk_4c8 = 0;
    mScale.x = 0x3f00;
    mScale.y = 0x3f00;
    mScale.z = 0x3f00;
    mCollider.SetupCollider(this, &data_ov048_02148704, 0);
    mCollider.AddToColliderList();
    mVerticalAcceleration = -0x200;
    mVelocity.x = 0;
    mVelocity.y = 0x4000;
    mVelocity.z = 0;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mUnk_4d6 = 0;
    for (u8 i = 0; i < 8; i++) {
        mUnk_488[i] = 0;
    }
    SetCurrentFunc(&data_ov048_02148b80);
    return 1;
}

BOOL UnkStruct_02148a5c::AdvanceNormalState() {
    if (mUnk_4ca != 0) {
        mUnk_4ca = mUnk_4ca - 1;
    }
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    if (mReflectTimer != 0) {
        mReflectTimer = mReflectTimer - 1;
    }
    return 1;
}

s32 UnkStruct_02148a5c::DrawObject() {
    u16 v1 = mUnk_4d6;
    if (mReflectTimer != 0 && v1 == 0) {
        v1 = v1 + 16;
    }
    PlaneVector v2;
    v2.mX = 0x1000;
    v2.mY = 0x1000;
    RotationCenter v3;
    v3.mUnk_00 = 0;
    v3.mCenterY = 0;
    Vector v4(mPos.x, mPos.y + 0x8000, 0);
    if (mUnk_4c8 == 0) {
        AddMainOamEntriesScrolled(data_ov054_0216fd78[mUnk_4d2], v4.x, v4.y, v1 & 0xff, 0, 3, &v2, mRotation.mAngleX,
                                  &v3, 0);
    }
    for (u8 i = 0; i < 8; i++) {
        if (mUnk_488[i] != 0) {
            AddMainOamEntriesScrolled(data_ov054_0216fd78[mUnk_4b8[i] + 7], mUnk_3f8[i].x, mUnk_3f8[i].y, v1, 0, 3, &v2,
                                      mRotation.mAngleX, &v3, 0);
        }
    }
    return 1;
}

ProcessKindRecord data_ov048_02148a48 = {{func_ov048_0214869c, 0x39, 0x47}, func_ov048_02148680};

const u16 data_ov048_02148700[2] = {0, 0x20};
const ColliderParams data_ov048_02148704 = {0, 0x8000, 0x8000, 0x8000, 4, 0, 0x83, 4, 0, func_ov000_02098c78};
const u16 data_ov048_02148720[16] = {0, 1, 2, 1, 0, 3, 4, 3, 0, 1, 5, 1, 0, 3, 6, 3};
const s32 data_ov048_02148740[25] = {0x1000, 0x2400, 0x3000, 0x3800, 0x4000, 0x4800, 0x4e00, 0x5400, 0x5a00,
                                     0x6000, 0x6600, 0x6a00, 0x6e00, 0x7400, 0x7800, 0x7c00, 0x8000, -4,
                                     -8,     -12,    -16,    -20,    -24,    -28,    -32};
