#include "ov016/code_0212f900_ov016.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a25ac.h"
#include "ov010/code_020e6320.h"
#include "ov010/code_020f8464.h"
#include "ov010/code_0211ebe4.h"
#include "ov015/code_02134200.h"
#include "ov016/code_021321b4.h"
#include "ov016/code_021337a8.h"
#include "code_01ffbcac.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"

const s16 data_ov016_021336f4[2] = {0, -20480};
const s16 data_ov016_021336f0[2] = {-1024, 0x400};
const s16 data_ov016_021336ec[2] = {0, 0x5000};
const u8 data_ov016_021336e8[4] = {0x7f, 0x46, 0x28, 0};
const s16 data_ov016_021336f8[2] = {0x400, -1024};
const u16 data_ov016_021336fc[4] = {0x60, 0x30, 0x20, 0};
const u16 data_ov016_02133704[4] = {0, 0x10, 8, 0};
const u16 data_ov016_0213370c[4] = {0x80, 0x60, 0x40, 0};
const s32 data_ov016_0213373c[2] = {-32768, 0x8000};
const s32 data_ov016_02133734[2] = {0x8000, -32768};
const u8 data_ov016_0213372c[8] = {2, 1, 0, 2, 1, 0, 2, 1};
const s32 data_ov016_02133724[2] = {0x2000, -8192};
const s32 data_ov016_0213371c[2] = {0x4000, -16384};
const u8 data_ov016_02133714[8] = {2, 1, 0, 2, 1, 0, 2, 1};
const Vec3 data_ov016_02133744 = {0xa000, 0x2000, 0};
const Vec3 data_ov016_02133750 = {0xa000, 0x2000, 0};
const Vec3 data_ov016_0213375c = {0xa000, 0x2000, 0};
const Vec3 data_ov016_02133768 = {0xa000, 0x2000, 0};
const s32 data_ov016_02133774[3] = {4, 5, 6};
const Vec3 data_ov016_02133780 = {0xa000, 0x2000, 0};
const Unk020a47a0 data_ov016_0213378c = {0, 0, 0, 0, 4, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};

static inline BOOL func_ov016_02132960_inline(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov016_02131b38_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *CreateSandWorm() {
    return new SandWorm();
}

BOOL LoadSandWormFiles() {
    func_02009c64(0x5d1, 0);
    func_02009c64(0x5d2, 0);
    func_02009c64(0x550, 0);
    func_02009c64(0x54f, 0);
    func_02009c64(0x5d0, 0);
    LoadKoopaKeyNsbmd();
    return 1;
}

BOOL SandWorm::SetCurrentFunc(Unk02133a9cFn *newFuncEntry) {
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

void SandWorm::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov016_02133bd0);
    }
    (this->*(*mCurrentFuncEntry))();
}

void SandWorm::UpdateFlash() {
    if (mFlashIntervalTimer != 0) {
        return;
    }
    if (mFlashRemaining <= 1) {
        return;
    }
    mFlashToggle = (mFlashToggle + 1) & 1;
    if (mFlashToggle == 0) {
        mUnk_4b8 = 1;
    } else {
        mUnk_4b8 = 0;
    }
    mFlashIntervalTimer = 8;
}

BOOL SandWorm::StartHurtOrDefeat(s32 a) {
    if (mDamage >= 0x96) {
        SetCurrentFunc(&data_ov016_02133bc8);
        s32 d = mAimNodePos.y - mPos.y;
        if (d < 0) {
            d = -d;
        }
        AddScoreAtOffsetUnlessTwoSlots(6, 0, d + 0x18000, mOwnerSlot);
        mUnk_4b8 = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 0x10;
        RemovePartColliders();
        return 1;
    }
    if (a == 0) {
        SetCurrentFunc(&data_ov016_02133c08);
        mUnk_4b8 = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 0x20;
        RemovePartColliders();
    }
    return 0;
}

void SandWorm::ResolveEnemyContact(UnkStruct_020a4820 *a, ReactiveObject *b) {}

void SandWorm::DamageOrKnockBackPlayer(SlotPlayer *b) {
    if (GetBlueShellSlideKind(b) == 1) {
        if (mKnockBackTimer != 0) {
            return;
        }
        u8 i = func_ov000_0209acd4(this, &mPos);
        UnkStruct_020391e8 v;
        v.mUnk_04 = data_ov016_02133724[i];
        v.mUnk_08 = 0x2000;
        b->KnockBackOrNudgeLight(&v);
        mKnockBackTimer = 10;
        UnkStruct_02039208 w;
        UnkStruct_02039208 *s = &b->mPos;
        w.x = s->x;
        w.y = s->y;
        w.z = s->z;
        w.x = w.x + data_ov016_0213373c[i];
        w.y = w.y + 0x8000;
        w.z = 0x200000;
        CreateEmitterAt(0x56, &w);
        CreateEmitterAt(0x57, &w);
    } else {
        b->TryTakeDamage(this, 0, 0x4000, 0);
    }
}

void SandWorm::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    if (a == &mCollider) {
        mStompSoundId = 0x6e;
        if (mRiseTimer != 0) {
            mStompSoundId = -1;
        }
        s8 s = ((SlotPlayer *) b)->mPower;
        if (func_ov016_02132960_inline(s, 3)) {
            mOwnerSlot = b->mOwnerSlot;
            RequestStomp(b);
            if (func_ov000_0209a80c(a, 0x480, 1, 1) != 0) {
                mGiantContactResult = 1;
            } else {
                mGiantContactResult = 2;
            }
            return;
        }
        u32 f = 0;
        if (func_ov016_02132960_inline(s, 4)) {
            if ((((SlotPlayer *) b)->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
                f = 1;
            }
            mStompSoundId = -1;
        }
        s32 r = func_ov000_0209a80c(a, 0x480, 1, 1);
        if (r != 0) {
            if (r != 2) {
                if (f != 0) {
                    UnkStruct_02039208 v;
                    UnkStruct_02039208 *t = &b->mPos;
                    v.x = t->x;
                    v.y = t->y;
                    v.z = t->z;
                    {
                        UnkStruct_02039208 q;
                        q.x = v.x;
                        q.y = v.y;
                        q.z = v.z + 0x40000;
                        CreateEmitterAt(0xe2, &q);
                    }
                    StartSoundId(0x6e, &mPos);
                }
                RequestStomp(b);
                mStomperSlot = b->mOwnerSlot;
            } else {
                StartSoundId(0x149, &mPos);
            }
        } else {
            DamageOrKnockBackPlayer((SlotPlayer *) b);
        }
    } else {
        if (func_ov016_02132960_inline(((SlotPlayer *) b)->mPower, 3)) {
            RequestStomp(b);
            mGiantContactResult = 2;
        } else {
            DamageOrKnockBackPlayer((SlotPlayer *) b);
        }
    }
}

void SandWorm::ReactToStomp() {
    if (mGiantContactResult == 1) {
        mGiantContactResult = 0;
        mGrabbedSlot = mOwnerSlot;
        s32 d = mAimNodePos.y - mPos.y;
        if (d < 0) {
            d = -d;
        }
        AddScoreAtOffsetUnlessTwoSlots(6, 0, d + 0x18000, mOwnerSlot);
        SetCurrentFunc(&data_ov016_02133bc0);
        func_020200d4(mOwnerSlot, 10);
        StartSoundId(0x1af, &mPos);
        UnkStruct_02039208 w(mPos);
        w.func_ov010_02105640_inline(mPos.x, mPos.y + 0x4c000, mPos.z);
        CreateSecondEmitterAt(0x16, w);
        CreateSecondEmitterAt(0x17, w);
        CreateSecondEmitterAt(0x18, w);
        CreateSecondEmitterAt(0x19, w);
        CreateSecondEmitterAt(0x1a, w);
    } else if (mGiantContactResult == 2) {
        mGiantContactResult = 0;
        SetCurrentFunc(&data_ov016_02133bd8);
        u8 i = func_ov000_0209acd4(this, &mPos);
        UnkStruct_02039208 v;
        s32 e = mAimNodePos.y - 0x10000;
        v.x = mAimNodePos.x + data_ov016_02133734[i];
        v.y = e;
        v.z = 0x200000;
        CreateSecondEmitterAt(0xe, v);
        CreateSecondEmitterAt(0xf, v);
        CreateSecondEmitterAt(0x10, v);
        UnkStruct_020391e8 w;
        w.mUnk_04 = data_ov016_02133724[i];
        w.mUnk_08 = 0x2000;
        GetObjectBySlot(gCurrentSlot)->KnockBackOrNudgeLight(&w);
        mVelocity.x = data_ov016_0213371c[i ^ 1];
    } else {
        SlotPlayer *p = GetObjectBySlot(mStomperSlot);
        UnkStruct_02039208 *t = &p->mPos;
        UnkStruct_02039208 v((const Vec3 *) &t->x);
        v = v;
        if (func_ov016_02132960_inline((s32) mCurrentFuncEntry, (s32) &data_ov016_02133c40) && mRiseTimer != 0) {
            p->EnterDefaultAction();
            p->TryJumpWithSpeed(p->mPowerRecord->mUnk_20 + 0x580, 0, 1, 1, 0);
            s32 x = p->mMoveSpeed >> 2;
            s32 y = x < 0 ? -x : x;
            if (y < 0x2000) {
                if (v.x < mPos.x) {
                    x = -0x2000;
                } else {
                    x = 0x2000;
                }
            }
            p->mMoveSpeed = x;
            p->mVelocity.x = x;
            s32 c = v.z;
            s32 b = v.y;
            s32 a = v.x;
            p->mPos.x = a;
            p->mPos.y = b;
            p->mPos.z = c;
            return;
        }
        s32 n = GetDamageLevel();
        if (mGroundPoundCount != 0) {
            mDamage = 0x96;
        } else {
            mDamage += 0x32;
        }
        if (StartHurtOrDefeat(0) == 0) {
            s32 d = mAimNodePos.y - mPos.y;
            if (d < 0) {
                d = -d;
            }
            AddScoreAtOffsetUnlessTwoSlots(data_ov016_02133774[n], 0, d + 0x18000, mOwnerSlot);
        }
        mStompCount++;
    }
}

void SandWorm::func_v47() {}

void SandWorm::ReactToPowerThreeContact() {}

void SandWorm::ReactToGroundPoundDive() {
    u32 a;
    if (func_ov016_02132960_inline((s32) mCurrentFuncEntry, (s32) (&data_ov016_02133c10))) {
        return;
    }
    SlotPlayer *p = GetObjectBySlot(gCurrentSlot);
    UnkStruct_02039208 v;
    UnkStruct_02039208 *t = &p->mPos;
    v.x = t->x;
    v.y = t->y;
    v.z = t->z;
    s8 s = p->mPower;
    if (func_ov016_02132960_inline(s, 3)) {
        StartSoundId(0x1af, &mPos);
        StartSoundId(0x14d, &v);
        UnkStruct_02039208 w(mPos);
        s32 y = mPos.y;
        s32 z = mPos.z;
        s32 x = mPos.x;
        a = y + 0x4c000;
        w.x = x;
        w.y = a;
        w.z = z;
        CreateSecondEmitterAt(0x16, w);
        CreateSecondEmitterAt(0x17, w);
        CreateSecondEmitterAt(0x18, w);
        CreateSecondEmitterAt(0x19, w);
        CreateSecondEmitterAt(0x1a, w);
        mGrabbedSlot = mOwnerSlot;
        func_020200d4(mOwnerSlot, 10);
        s32 d = mAimNodePos.y - mPos.y;
        if (d < 0) {
            d = -d;
        }
        AddScoreAtOffsetUnlessTwoSlots(6, 0, d + 0x18000, mOwnerSlot);
        SetCurrentFunc(&data_ov016_02133bc0);
        return;
    }
    if (func_ov016_02132960_inline(s, 4) || func_ov016_02132960_inline(s, 0)) {
        {
            UnkStruct_02039208 q;
            q.x = v.x;
            q.y = v.y;
            q.z = v.z + 0x40000;
            CreateEmitterAt(0xe2, &q);
        }
        StartSoundId(0x1b2, &mPos);
    } else {
        {
            UnkStruct_02039208 q;
            q.x = v.x;
            q.y = v.y;
            q.z = v.z + 0x40000;
            CreateEmitterAt(0xe1, &q);
        }
        StartSoundId(0x1b2, &mPos);
    }
    if (mStompCount != 0) {
        mDamage = 0x96;
    } else {
        mDamage += 0x4b;
    }
    if (mDamage >= 0x96) {
        SetCurrentFunc(&data_ov016_02133bc8);
        s32 d = mAimNodePos.y - mPos.y;
        if (d < 0) {
            d = -d;
        }
        AddScoreAtOffsetUnlessTwoSlots(6, 0, d + 0x18000, mOwnerSlot);
        mUnk_4b8 = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 0x10;
        RemovePartColliders();
    } else {
        mGrabbedSlot = mOwnerSlot;
        SlotPlayer *r = GetObjectBySlot(mGrabbedSlot);
        mGrabbedVelocityY = r->mVelocity.y;
        mGrabbedPosY = v.y;
        r->TryEnterInertAction(1);
        SetCurrentFunc(&data_ov016_02133c10);
        mUnk_4b8 = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 0x10;
        RemovePartColliders();
        s32 d = mAimNodePos.y - mPos.y;
        if (d < 0) {
            d = -d;
        }
        AddScoreAtOffsetUnlessTwoSlots(5, 0, d + 0x18000, mOwnerSlot);
    }
    mGroundPoundCount++;
}

void SandWorm::ReactToProjectile() {
    if (mFlashRemaining != 0) {
        return;
    }
    mUnk_4b8 = 1;
    mFlashIntervalTimer = 0;
    mFlashRemaining = 5;
    mFlashToggle = 1;
    StartSoundId(0x1ae, &mPos);
    mDamage += 10;
    if (StartHurtOrDefeat(1) != 0) {
        StartSoundId(0x70, &mPos);
    }
}

void SandWorm::ReactToMovingPlayer() {}

void SandWorm::ReactToPlayerAttack() {}

void SandWorm::ReactToEnemyContact() {}

void SandWorm::ReactToBlueShellSlide() {
    SetCurrentFunc(&data_ov016_02133bd8);
    u8 i = func_ov000_0209acd4(this, &mPos);
    UnkStruct_020391e8 v;
    v.mUnk_04 = data_ov016_02133724[i];
    v.mUnk_08 = 0x2000;
    GetObjectBySlot(gCurrentSlot)->KnockBackOrNudgeLight(&v);
    mVelocity.x = data_ov016_0213371c[i ^ 1];
    StartSoundId(0x1ae, &mPos);
    s32 n = GetDamageLevel();
    mDamage += 0x32;
    if (StartHurtOrDefeat(0) == 0) {
        s32 d = mAimNodePos.y - mPos.y;
        if (d < 0) {
            d = -d;
        }
        AddScoreAtOffsetUnlessTwoSlots(data_ov016_02133774[n], 0, d + 0x18000, mOwnerSlot);
    } else {
        StartSoundId(0x70, &mPos);
    }
}

s32 SandWorm::GetDamageLevel() {
    u16 v = mDamage;
    s32 r = 0;
    if (v >= 100) {
        r = 2;
        return r;
    }
    if (v >= 50) {
        r = 1;
    }
    return r;
}

void SandWorm::RefreshPartColliderBounds() {
    mColliderBounds[0].mUnk_00 = mAimNodePos.x - mPos.x;
    mColliderBounds[0].mUnk_04 = mAimNodePos.y - mPos.y - 0x2000;
    mCollider.mUnk_14.mOffsetX = mColliderBounds[0].mUnk_00;
    mCollider.mUnk_14.mOffsetY = mColliderBounds[0].mUnk_04;
    mCollider.mUnk_14.mHalfWidth = mColliderBounds[0].mUnk_08;
    mCollider.mUnk_14.mHalfHeight = mColliderBounds[0].mUnk_0c;
    mColliderBounds[1].mUnk_00 = mFirstPartPos.x - mPos.x;
    mColliderBounds[1].mUnk_04 = mFirstPartPos.y - mPos.y;
    mFirstPartCollider.mUnk_14.mOffsetX = mColliderBounds[1].mUnk_00;
    mFirstPartCollider.mUnk_14.mOffsetY = mColliderBounds[1].mUnk_04;
    mFirstPartCollider.mUnk_14.mHalfWidth = mColliderBounds[1].mUnk_08;
    mFirstPartCollider.mUnk_14.mHalfHeight = mColliderBounds[1].mUnk_0c;
    mColliderBounds[2].mUnk_00 = mSecondPartPos.x - mPos.x;
    mColliderBounds[2].mUnk_04 = mSecondPartPos.y - mPos.y;
    mSecondPartCollider.mUnk_14.mOffsetX = mColliderBounds[2].mUnk_00;
    mSecondPartCollider.mUnk_14.mOffsetY = mColliderBounds[2].mUnk_04;
    mSecondPartCollider.mUnk_14.mHalfWidth = mColliderBounds[2].mUnk_08;
    mSecondPartCollider.mUnk_14.mHalfHeight = mColliderBounds[2].mUnk_0c;
    mColliderBounds[3].mUnk_00 = mThirdPartPos.x - mPos.x;
    mColliderBounds[3].mUnk_04 = mThirdPartPos.y - mPos.y;
    mThirdPartCollider.mUnk_14.mOffsetX = mColliderBounds[3].mUnk_00;
    mThirdPartCollider.mUnk_14.mOffsetY = mColliderBounds[3].mUnk_04;
    mThirdPartCollider.mUnk_14.mHalfWidth = mColliderBounds[3].mUnk_08;
    mThirdPartCollider.mUnk_14.mHalfHeight = mColliderBounds[3].mUnk_0c;
    mColliderBounds[4].mUnk_00 = mFourthPartPos.x - mPos.x;
    mColliderBounds[4].mUnk_04 = mFourthPartPos.y - mPos.y;
    mFourthPartCollider.mUnk_14.mOffsetX = mColliderBounds[4].mUnk_00;
    mFourthPartCollider.mUnk_14.mOffsetY = mColliderBounds[4].mUnk_04;
    mFourthPartCollider.mUnk_14.mHalfWidth = mColliderBounds[4].mUnk_08;
    mFourthPartCollider.mUnk_14.mHalfHeight = mColliderBounds[4].mUnk_0c;
}

void SandWorm::RemovePartColliders() {
    if (mCollidersInList == 0) {
        return;
    }
    mCollider.RemoveFromColliderList();
    mFirstPartCollider.RemoveFromColliderList();
    mSecondPartCollider.RemoveFromColliderList();
    mThirdPartCollider.RemoveFromColliderList();
    mFourthPartCollider.RemoveFromColliderList();
    mCollidersInList = 0;
}

void SandWorm::AddPartColliders() {
    if (mCollidersInList != 0) {
        return;
    }
    mCollider.AddToColliderList();
    mFirstPartCollider.AddToColliderList();
    mSecondPartCollider.AddToColliderList();
    mThirdPartCollider.AddToColliderList();
    mFourthPartCollider.AddToColliderList();
    mCollidersInList = 1;
}

BOOL SandWorm::TryRefreshAimAngle() {
    SlotPlayer *p = FindNearestSlotObject(0, 0);
    UnkStruct_02039208 a;
    UnkStruct_02039208 *s = &p->mPos;
    a.x = s->x;
    a.y = s->y;
    a.z = s->z;
    UnkStruct_02039208 b;
    UnkStruct_02039208 *t = &p->mCenterOffset;
    b.x = t->x;
    b.y = t->y;
    b.z = t->z;
    UnkStruct_02039208 c = ComputeVectorDifference(&ComputeVectorSum(&a, &b), &mShotNodePos);
    c.z = 0;
    u8 r = func_ov000_0209acd4(this, &mPos);
    if (mFacing == r) {
        if (mFacing != 0) {
            mAimAngle = func_02043b6c(c.x, -c.y) + 0xc000;
        } else {
            mAimAngle = func_02043b6c(c.x, -c.y) - 0x4000;
        }
        return 1;
    }
    return 0;
}

void SandWorm::CreateEmittersAtHomeHeight() {
    UnkStruct_02039208 v(mPos);
    v.y = mHomePos.y - 0x8000;
    CreateSecondEmitterAt(0x11, v);
    CreateSecondEmitterAt(0x12, v);
    s32 t = mHomePos.y - 0x8000;
    v.y = t;
    s32 w = t;
    func_020220d8(0x13, v, &w);
}

void SandWorm::KeepEmittersAtHomeHeight() {
    UnkStruct_02039208 v(mPos);
    v.y = mHomePos.y - 0x8000;
    mFirstEmitterEntry = KeepOrCreateSecondEmitterEntry(mFirstEmitterEntry, 0x20, v, 0, 0, 0, 0);
    mSecondEmitterEntry = KeepOrCreateSecondEmitterEntry(mSecondEmitterEntry, 0x21, v, 0, 0, 0, 0);
}

void SandWorm::UpdateOscillation() {
    mOscillationFrames++;
    if (mOscillationFrames & 0x100) {
        mVelocity.x = 0x400;
    } else {
        mVelocity.x = -0x400;
    }
    UnkStruct_02039208 v(mPos);
    v.y = mHomePos.y - 0x8000;
    mThirdEmitterEntry = KeepOrCreateSecondEmitterEntry(mThirdEmitterEntry, 0x1f, v, 0, 0, 0, 0);
}

BOOL SandWorm::TryFinishFlipRotation() {
    if (mFacing != 0) {
        mFlipRotation += data_ov016_021336f0[mFlipDirectionIndex];
        s16 v = mFlipRotation;
        if (data_ov016_021336ec[1] <= v || v <= data_ov016_021336ec[0]) {
            mFlipRotation = data_ov016_021336ec[mFlipDirectionIndex];
            return 1;
        }
        return 0;
    }
    mFlipRotation += data_ov016_021336f8[mFlipDirectionIndex];
    s16 v = mFlipRotation;
    if (data_ov016_021336f4[0] <= v || v <= data_ov016_021336f4[1]) {
        mFlipRotation = data_ov016_021336f4[mFlipDirectionIndex];
        return 1;
    }
    return 0;
}

BOOL SandWorm::AdvanceUntilFlag() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mVelocity.x = z;
        mVelocity.y = z;
        mVelocity.z = z;
    } else if (s != -1) {
        if ((gFlags & ((u64) 1 << (mFirstFlagHandle - 1))) != 0) {
            SetCurrentFunc(&data_ov016_02133be8);
            StartShakeOnMatchingSlots(7, mContainingRectId);
            mUnk_94c = 1;
            s16 h = (u16) ((mHomePos.x - 0x20000) >> 12);
            gTileMapView->StoreScrollLimit(h, 1);
        }
    }
    return 1;
}

BOOL SandWorm::AdvanceIntroRise() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mHandlerTimer = 0x40;
        mUnk_982 = 1;
    } else if (s != -1) {
        if (mHandlerTimer != 0) {
            mHandlerTimer--;
        }
        if (mHandlerTimer == 0x20) {
            mUnk_3f4.StartAnimation(2, 0x40000000, 0x800, 0);
            StartSoundId(0xc2, &mPos);
        }
        if (mHandlerTimer == 1) {
            mVelocity.y = 0x4000;
            CreateEmittersAtHomeHeight();
            StartSoundId(0xc3, &mPos);
            StartSeqRememberingId(7);
            func_0202000c(1);
        }
        if (mHandlerTimer == 0) {
            AdvancePositionByAngle();
            u32 f = 0;
            if (mPos.y >= mRiseLimitPosY) {
                mPos.y = mRiseLimitPosY;
                f = 1;
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
                ClearShakesWrapper();
                mUnk_94c = 0;
                SetCurrentFunc(&data_ov016_02133c00);
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
        } else if (mHandlerTimer <= 0x20) {
            KeepEmittersAtHomeHeight();
        }
    }
    return 1;
}

BOOL SandWorm::AdvanceIntroEnd() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.StartAnimation(z, z, 0x800, z);
        mHandlerTimer = 0x80;
    } else if (s != -1) {
        if (mHandlerTimer == 0x60) {
            func_ov010_0211f2ec(GetObjectBySlot(mGrabbedSlot));
            mUnk_97e = 0;
            data_ov000_020ca880 &= ~1;
            data_ov000_020ca898 &= ~0x10;
        }
        if (mHandlerTimer != 0) {
            mHandlerTimer--;
        } else {
            mAttackTableIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) * 6) >> 15;
            SetCurrentFunc(&data_ov016_02133c28);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL SandWorm::AdvanceRelocateWhileHidden() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mHandlerTimer = 0x40;
        mPositionIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) * 10) >> 15;
        if (((1 << mPositionIndex) & mLastPositionBits) != 0) {
            u8 t = ((AdvanceRandomAndSetCaller() & 0x7fff) * 5) >> 15;
            if (mPositionIndex < 5) {
                mPositionIndex = t + 5;
            } else {
                mPositionIndex = t;
            }
        }
        mUnk_980 = ((AdvanceRandomAndSetCaller() & 0x7fff) << 1) >> 15;
    } else if (s != -1) {
        u8 k = mPositionIndex;
        s32 w = mHomePos.x + 0x20000 + (k << 16) + (mUnk_980 << 15);
        if (mHandlerTimer != 0) {
            mHandlerTimer--;
        } else {
            SlotPlayer *p = FindNearestSlotObject(0, 0);
            UnkStruct_02039208 *a = &p->mPos;
            UnkStruct_02039208 v;
            v.x = a->x;
            v.y = a->y;
            v.z = a->z;
            s32 d = 0x20000;
            if (func_ov016_02131b38_inline(p->mPower, 3)) {
                d = 0x40000;
            }
            for (u8 i = 0; i < 6; i++) {
                if (w - d > v.x) {
                    break;
                }
                if (w + d < v.x) {
                    break;
                }
                mPositionIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) * 6) >> 15;
                if (k < 6) {
                    mPositionIndex += 6;
                }
                if (((1 << mPositionIndex) & mLastPositionBits) != 0) {
                    mPositionIndex++;
                }
                k = mPositionIndex;
                w = mHomePos.x + 0x20000;
                w += k << 16;
                if (w >= mHomePos.x + 0xc8000) {
                    w = mHomePos.x + 0xc8000;
                }
            }
            mLastPositionBits = 0;
            mLastPositionBits |= 1 << mPositionIndex;
            mPos.x = w;
            mFacing = func_ov000_0209acd4(this, &mPos);
            mRotation.mUnk_06 = data_ov000_020c4ec8[mFacing];
            mPartialRiseKind = 0;
            mTimedFullRise = 0;
            u32 f = 0;
            s32 n = GetDamageLevel();
            if (n != 0) {
                u8 x;
                if (n == 1) {
                    x = data_ov016_02133714[mAttackTableIndex];
                } else {
                    x = data_ov016_0213372c[mAttackTableIndex];
                }
                mAttackTableIndex++;
                if (mAttackTableIndex >= 6) {
                    mAttackTableIndex = 0;
                }
                if (x == 0) {
                    mTimedFullRise = 1;
                    SetCurrentFunc(&data_ov016_02133c30);
                    AddPartColliders();
                    mRiseTimer = 10;
                    f = 1;
                } else if (x == 2) {
                    mPartialRiseKind = 1;
                } else {
                    mPartialRiseKind = 2;
                }
            }
            if (f == 0) {
                SetCurrentFunc(&data_ov016_02133c40);
            }
            StartShakeOnMatchingSlots(7, mContainingRectId);
            mUnk_94c = 1;
        }
    }
    return 1;
}

BOOL SandWorm::AdvanceRisePartial() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.StartAnimation(2, 0x40000000, 0x800, z);
        mHandlerTimer = 0x20;
        mPartialRiseLimitPosY = mHiddenPosY + 0x38000;
        mUnk_924 = mHiddenPosY + 0x30000;
        if (mPartialRiseKind != 0 && mPartialRiseKind != 2) {
            mPartialRiseLimitPosY = mHiddenPosY + 0x20000;
            mUnk_924 = mHiddenPosY + 0x18000;
        }
        StartSoundId(0xc2, &mPos);
    } else if (s != -1) {
        if (mHandlerTimer != 0) {
            mHandlerTimer--;
        }
        if (mHandlerTimer == 1) {
            mVelocity.y = 0x2000;
            mRiseTimer = 10;
            CreateEmittersAtHomeHeight();
            AddPartColliders();
            StartSoundId(0xc3, &mPos);
        }
        if (mHandlerTimer == 0) {
            AdvancePositionByAngle();
            u32 f = 0;
            if (mPos.y >= mPartialRiseLimitPosY) {
                mPos.y = mPartialRiseLimitPosY;
                f = 1;
            }
            if (mPos.y >= mUnk_924) {
                if (mUnk_94c != 0) {
                    ClearShakesWrapper();
                    mUnk_94c = 0;
                }
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
                SetCurrentFunc(&data_ov016_02133c38);
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
        } else {
            KeepEmittersAtHomeHeight();
        }
    }
    return 1;
}

BOOL SandWorm::AdvancePartialRiseHold() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.StartAnimation(z, z, 0x800, z);
        s32 i = GetDamageLevel();
        mHandlerTimer = data_ov016_021336fc[i];
        if (mFacing != func_ov000_0209acd4(this, &mPos)) {
            mFlipping = 1;
            mFlipRotationCount = 0;
            mFlipDirectionIndex = 1;
            mFlipRotation = 0;
            mNodeRotationActive = 1;
            mFlipRotationOn = 1;
            mPartialRiseKind = 0;
        } else if (mPartialRiseKind != 0) {
            mHandlerTimer = data_ov016_02133704[i];
        }
        if (mFacing != 0) {
            mOscillationFrames = 0;
        } else {
            mOscillationFrames = 0x100;
        }
    } else if (s != -1) {
        UpdateOscillation();
        mVelocity.y = 0;
        AdvancePositionByAngle();
        if (mHandlerTimer != 0) {
            mHandlerTimer--;
        }
        if (mHandlerTimer == 0 && mFlipping == 0) {
            mNodeRotationActive = 0;
            if (mPartialRiseKind == 1) {
                SetCurrentFunc(&data_ov016_02133c18);
            } else if (mPartialRiseKind == 2) {
                if (mFacing == func_ov000_0209acd4(this, &mPos)) {
                    SetCurrentFunc(&data_ov016_02133c28);
                } else {
                    SetCurrentFunc(&data_ov016_02133c18);
                }
            } else {
                if (mFacing == func_ov000_0209acd4(this, &mPos)) {
                    mTimedFullRise = 0;
                    SetCurrentFunc(&data_ov016_02133c30);
                } else {
                    SetCurrentFunc(&data_ov016_02133c18);
                }
            }
        }
        if (mFlipping != 0) {
            if (TryFinishFlipRotation() != 0) {
                mFlipRotationCount++;
                if (mFlipRotationCount < 2) {
                    mFlipDirectionIndex ^= 1;
                } else {
                    mFlipping = 0;
                    mNodeRotationActive = 0;
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL SandWorm::AdvanceRiseFull() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.StartAnimation(2, 0x40000000, 0x800, z);
        StartSoundId(0xc2, &mPos);
        if (mTimedFullRise != 0) {
            mHandlerTimer = 0x20;
        } else {
            mVelocity.y = 0x4000;
            mHandlerTimer = z;
        }
    } else if (s == -1) {
        mTimedFullRise = 0;
    } else {
        if (mHandlerTimer != 0) {
            mHandlerTimer--;
        }
        if (mHandlerTimer == 1) {
            mVelocity.y = 0x4000;
            CreateEmittersAtHomeHeight();
            StartSoundId(0xc3, &mPos);
        }
        if (mHandlerTimer == 0) {
            AdvancePositionByAngle();
            u32 f = 0;
            if (mPos.y >= mRiseLimitPosY) {
                mPos.y = mRiseLimitPosY;
                f = 1;
            }
            if (mPos.y >= mUnk_918) {
                if (mUnk_94c != 0) {
                    ClearShakesWrapper();
                    mUnk_94c = 0;
                }
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
                SetCurrentFunc(&data_ov016_02133c28);
            }
            UnkStruct_02039208 v(mPos);
            v.y = mHomePos.y - 0x8000;
            mThirdEmitterEntry = KeepOrCreateSecondEmitterEntry(mThirdEmitterEntry, 0x1f, v, 0, 0, 0, 0);
            mUnk_3f4.mUnk_90.func_0201feb8();
        } else {
            KeepEmittersAtHomeHeight();
        }
    }
    return 1;
}

BOOL SandWorm::AdvanceAimAndShoot() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.StartAnimation(1, 0x40000000, 0x800, z);
        mLastShotFrame = z;
        mNodeRotationActive = 1;
        mFlipRotationOn = z;
        mAimRotation = 0x1000;
        mAimAngleStored = z;
        mVelocity.y = z;
        if (mFacing != 0) {
            mOscillationFrames = z;
        } else {
            mOscillationFrames = 0x100;
        }
    } else if (s != -1) {
        UpdateOscillation();
        AdvancePositionByAngle();
        if (mAimAngleStored == 0) {
            if (TryRefreshAimAngle() != 0) {
                u16 t;
                if (mFacing != 0) {
                    t = 0x9000 - mAimAngle;
                } else {
                    t = mAimAngle + 0x1000;
                }
                if ((s16) t >= 0x3000) {
                    t = 0x3000;
                }
                if ((s16) t < -0x800) {
                    t = 0xf800;
                }
                mAimRotation = t;
                mAimAngleStored = 1;
                if (mFacing != 0) {
                    mAimAngle = 0x9000 - t;
                } else {
                    mAimAngle = t - 0x1000;
                }
            } else {
                SetCurrentFunc(&data_ov016_02133bf0);
                mNodeRotationActive = 0;
                mAimAngleStored = 0;
            }
        } else {
            s32 r = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
            if (r == 0xc000 && mLastShotFrame != r) {
                s16 h = mAimAngle;
                UnkStruct_02039208 v(mShotNodePos);
                UnkStruct_02039208 w;
                w.x = 0x1000;
                w.y = 0x1000;
                w.z = 0x1000;
                AddModelProjectileWithRotation(3, &v, 0, h, &w, 0);
                mLastShotFrame = r;
                StartSoundId(0xc5, &mPos);
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                SetCurrentFunc(&data_ov016_02133bf0);
                mNodeRotationActive = 0;
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL SandWorm::AdvanceHoldBeforeSubmerge() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.StartAnimation(z, z, 0x800, z);
        mHandlerTimer = data_ov016_0213370c[GetDamageLevel()];
    } else if (s != -1) {
        UpdateOscillation();
        AdvancePositionByAngle();
        if (mHandlerTimer != 0) {
            mHandlerTimer--;
        } else {
            mVelocity.x = 0;
            SetCurrentFunc(&data_ov016_02133c18);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL SandWorm::AdvanceSubmerge() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.StartAnimation(4, 0x40000000, 0x800, z);
        mVelocity.y = -0x3000;
        CreateEmittersAtHomeHeight();
        StartSoundId(0xc4, &mPos);
        StartShakeOnMatchingSlots(7, mContainingRectId);
        mUnk_94c = 1;
    } else if (s == -1) {
        RemovePartColliders();
    } else {
        AdvancePositionByAngle();
        u32 f = 0;
        if (mPos.y <= mHiddenPosY) {
            mPos.y = mHiddenPosY;
            f = 1;
        }
        if (mPos.y < mHiddenPosY + 0x8000) {
            RemovePartColliders();
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
            if (mUnk_94c != 0) {
                ClearShakesWrapper();
                mUnk_94c = 0;
            }
            SetCurrentFunc(&data_ov016_02133be0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL SandWorm::AdvanceFallToHidden() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_3f4.StartAnimation(3, 0x40000000, 0x800, 0);
        if (mPos.y <= mPartialRiseLimitPosY) {
            mVelocity.y = 0x3800;
        } else {
            mVelocity.y = 0x2000;
        }
        if (mUnk_94c != 0) {
            ClearShakesWrapper();
            mUnk_94c = 0;
        }
        s32 z = 0;
        mVelocity.x = z;
        mVerticalAcceleration = -0x300;
        mTargetVelocity.x = z;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = z;
        CreateEmittersAtHomeHeight();
        StartSoundId(0xc4, &mPos);
    } else if (s != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        u32 f = 0;
        if (mPos.y <= mHiddenPosY) {
            mPos.y = mHiddenPosY;
            f = 1;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
            SetCurrentFunc(&data_ov016_02133be0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL SandWorm::AdvanceCarryPlayerDown() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.StartAnimation(5, 0x40000000, 0x800, z);
        mFirstTimer = 0x20;
        mCarryStartPosY = mPos.y;
        mVelocity.x = 0;
        mVelocity.y = -0x3000;
        mAlwaysInView = 1;
    } else if (s == -1) {
        mAlwaysInView = 0;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        SlotPlayer *p = GetObjectBySlot(mGrabbedSlot);
        UnkStruct_02039208 v;
        UnkStruct_02039208 *a = &p->mPos;
        s32 w = a->x;
        v.x = w;
        v.y = a->y;
        s32 z = a->z;
        v.z = z;
        s32 y = mAimNodePos.y + 0x6000;
        v.y = y;
        p->mPos.x = w;
        p->mPos.y = y;
        p->mPos.z = z;
        if (mPos.y <= mCarryStartPosY - 0x8000) {
            mPos.y = mCarryStartPosY - 0x8000;
        }
        s32 r = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (r == 0xf000) {
            SetCurrentFunc(&data_ov016_02133c20);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL SandWorm::AdvanceThrowPlayerAway() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        SlotPlayer *p = GetObjectBySlot(mGrabbedSlot);
        mThrownSlot = mGrabbedSlot;
        p->EnterDefaultAction();
        UnkStruct_02039208 v;
        {
            UnkStruct_02039208 *a = &p->mPos;
            v.x = a->x;
            v.y = a->y;
            v.z = a->z;
        }
        UnkStruct_02039208 *q = &p->mVelocity;
        s32 x;
        if (v.x < mPos.x) {
            x = -0x6000;
        } else {
            x = 0x6000;
        }
        q->x = x;
        p->mMoveSpeed = x;
        s32 c = q->z;
        s32 b = q->y;
        s32 d = q->x;
        p->mVelocity.x = d;
        p->mVelocity.y = b;
        p->mVelocity.z = c;
        (p)->func_ov011_0212beb8(0x3800, 8, 1, 1, 0);
        s32 y = mGrabbedPosY;
        s32 z = v.z;
        s32 w = v.x;
        v.y = y;
        p->mPos.x = w;
        p->mPos.y = y;
        p->mPos.z = z;
        p->mUnk_77c |= 0x80000000;
        mVelocity.x = 0;
        mVelocity.y = 0x3000;
    } else if (s == -1) {
        SlotPlayer *p = GetObjectBySlot(mThrownSlot);
        p->mUnk_778 &= ~0x80000;
        AddPartColliders();
    } else {
        u32 f = 0;
        if (mPos.y >= mCarryStartPosY) {
            mPos.y = mCarryStartPosY;
            f = 1;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
            mVelocity.x = 0;
            SetCurrentFunc(&data_ov016_02133c18);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL SandWorm::AdvanceStopThenSubmerge() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mSpeedPerCall = 0x300;
        mVelocity.y = 0;
        mTargetVelocity.x = 0;
        mUnk_3f4.StartAnimation(3, 0x40000000, 0x800, 0);
    } else if (s != -1) {
        ApproachTargetVelocityX();
        AdvancePositionByAngle();
        s32 a = mHomePos.x;
        s32 b = a + 0xc8000;
        if (mPos.x <= a) {
            mPos.x = a;
        }
        if (mPos.x >= b) {
            mPos.x = b;
        }
        if (mTargetVelocity.x == mVelocity.x) {
            SetCurrentFunc(&data_ov016_02133c18);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL SandWorm::AdvanceSquash() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_3f4.StartAnimation(5, 0x40000000, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = -0x3000;
        mSquashHoldTimer = 0x3c;
        mSquashStep = 0;
        mCarryStartPosY = mPos.y;
        SlotPlayer *p = GetObjectBySlot(mGrabbedSlot);
        ((void (*)(SlotPlayer *, s32))(*(void ***) p)[45])(p, 1);
        mUnk_4b8 = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 0x20;
    } else if (s == -1) {
        SlotPlayer *p = GetObjectBySlot(mGrabbedSlot);
        ((void (*)(SlotPlayer *))(*(void ***) p)[46])(p);
    } else {
        AdvancePositionByAngle();
        SlotPlayer *p = GetObjectBySlot(mGrabbedSlot);
        UnkStruct_02039208 *q = &p->mPos;
        UnkStruct_02039208 v(*q);
        v.y = mAimNodePos.y + 0x6000;
        p->mPos.func_ov010_02105640_inline(v.x, v.y, v.z);
        if (mPos.y <= mCarryStartPosY - 0x8000) {
            mPos.y = mCarryStartPosY - 0x8000;
        }
        if (mSquashStep == 0) {
            mScale.y -= 0x100;
            mScale.x += 0x100;
            if (mScale.x >= 0x1800) {
                mScale.x = 0x1800;
                mSquashHoldTimer = 0x20;
                mSquashStep++;
            }
        } else if (mSquashStep == 1) {
            if (mSquashHoldTimer != 0) {
                mSquashHoldTimer--;
            }
            if (mSquashHoldTimer == 0) {
                mSquashStep++;
            }
        } else {
            mScale.y += 0x200;
            mScale.x -= 0x200;
            if (mScale.x <= 0x1000) {
                mScale.x = 0x1000;
                mScale.y = 0x1000;
                mScale.z = 0x1000;
                SetCurrentFunc(&data_ov016_02133bc8);
                RemovePartColliders();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void SandWorm::StartSoundAtFrame() {
    s32 r = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
    if (r != 0x30000 && r != 0x41000) {
        return;
    }
    if (mLastSoundFrame == r) {
        return;
    }
    mLastSoundFrame = r;
    u32 i = 0;
    if (r == 0x41000) {
        i = 1;
    }
    StartSoundIdWithVolume(0x1b0, &mPos, data_ov016_021336e8[i]);
}

BOOL SandWorm::AdvanceDefeat() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        StopSeqAndClearRequest(30);
        s32 z = 0;
        mUnk_3f4.StartAnimation(6, 0x40000000, 0x800, z);
        mVelocity.x = z;
        mVelocity.y = 0x4000;
        if (mUnk_94c != 0) {
            ClearShakesWrapper();
            mUnk_94c = z;
        }
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        StopSeqAndClearRequest(60);
        mUnk_3e6 = 1;
        GetObjectBySlot(data_ov000_020ca298)->mUnk_7b7 = 0;
        mHandlerTimer = 0x51;
        mDefeatStepTimer = 0;
        mDefeatPartCount = 0;
        mLastSoundFrame = 0;
    } else if (s != -1) {
        AdvancePositionByAngle();
        u32 f = 0;
        if (mPos.y >= mRiseLimitPosY) {
            mPos.y = mRiseLimitPosY;
            f = 1;
        }
        s32 r = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (r >= 0x3c000) {
            UpdateDefeatParts();
        }
        StartSoundAtFrame();
        if (r >= 0x40000 && f != 0) {
            SetCurrentFunc(&data_ov016_02133bf8);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void SandWorm::UpdateDefeatParts() {
    if (mHandlerTimer != 0) {
        mHandlerTimer--;
    }
    UnkStruct_02039208 v;
    u8 n = 0;
    if (mHandlerTimer == 0x50) {
        v.x = mFirstPartPos.x;
        v.y = mFirstPartPos.y;
        v.z = mFirstPartPos.z;
        n++;
    }
    if (mHandlerTimer == 0x48) {
        v.x = mSecondPartPos.x;
        v.y = mSecondPartPos.y;
        v.z = mSecondPartPos.z;
        n++;
    }
    if (mHandlerTimer == 0x40) {
        v.x = mThirdPartPos.x;
        v.y = mThirdPartPos.y;
        v.z = mThirdPartPos.z;
        n++;
    }
    if (mHandlerTimer == 0x38) {
        v.x = mFourthPartPos.x;
        v.y = mFourthPartPos.y;
        v.z = mFourthPartPos.z;
        n++;
    }
    if (mHandlerTimer == 0x30) {
        v.x = mAimNodePos.x;
        v.y = mAimNodePos.y;
        v.z = mAimNodePos.z;
        n++;
    }
    if (n != 0) {
        StartSoundId(0x1b3, &v);
        CreateSecondEmitterAt(0xc, v);
        CreateSecondEmitterAt(0xd, v);
    }
    if (mHandlerTimer != 0) {
        return;
    }
    if (mDefeatPartCount < 5) {
        if (mDefeatStepTimer != 0) {
            mDefeatStepTimer--;
        }
        if (mDefeatStepTimer == 0) {
            mDefeatStepTimer = 8;
            mVisibilityFrame += 0x1000;
            if (mDefeatPartCount == 0) {
                v.x = mFirstPartPos.x;
                v.y = mFirstPartPos.y;
                v.z = mFirstPartPos.z;
            } else if (mDefeatPartCount == 1) {
                v.x = mSecondPartPos.x;
                v.y = mSecondPartPos.y;
                v.z = mSecondPartPos.z;
            } else if (mDefeatPartCount == 2) {
                v.x = mThirdPartPos.x;
                v.y = mThirdPartPos.y;
                v.z = mThirdPartPos.z;
            } else if (mDefeatPartCount == 3) {
                v.x = mFourthPartPos.x;
                v.y = mFourthPartPos.y;
                v.z = mFourthPartPos.z;
            } else if (mDefeatPartCount == 4) {
                v.x = mAimNodePos.x;
                v.y = mAimNodePos.y;
                v.z = mAimNodePos.z;
            }
            mDefeatPartCount++;
            StartSoundId(0xc6, &v);
            if (mDefeatPartCount == 5) {
                CreateSecondEmitterAt(6, v);
                CreateSecondEmitterAt(7, v);
                CreateSecondEmitterAt(8, v);
                CreateSecondEmitterAt(9, v);
                CreateSecondEmitterAt(10, v);
                CreateSecondEmitterAt(11, v);
            } else {
                CreateSecondEmitterAt(0, v);
                CreateSecondEmitterAt(1, v);
                CreateSecondEmitterAt(2, v);
                CreateSecondEmitterAt(3, v);
                CreateSecondEmitterAt(4, v);
                CreateSecondEmitterAt(5, v);
            }
        }
    }
}

BOOL SandWorm::AdvanceDefeatFinish() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
    } else if (s != -1) {
        UpdateDefeatParts();
        *mSandWormNsbva.mUnk_14 = mVisibilityFrame;
        StartSoundAtFrame();
        if (mHandlerTimer == 0 && mDefeatPartCount >= 5) {
            UnkStruct_02039208 v(mAimNodePos);
            v.y += 0x8000;
            CreateWithStartValues(0x5d, 0, &v, 0, 0, 0);
            RequestEndAndAdjustEntry(1);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

s32 SandWorm::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *a = FindSlotFileData(0x5d1);
    void *b = FindSlotFileData(0x5d0);
    if (!mUnk_3f4.TryInitModelAndAnm(a, b, 0, 0, 0)) {
        return 0;
    }
    void *c = FindSlotFileData(0x5d2);
    if (!((UnkStruct_02018c3c *) &mSandWormNsbva)->InitAnimationObject(&mUnk_3f4.mRenderObject, c, 0, 0)) {
        return 0;
    }
    NNSG3dResFileHeader *d = FindSlotFileData(0x550);
    return mGroundModel.InitModelRenderObject(d, 0, 0) != 0;
}

void SandWorm::SetRenderObjectUser(void *a) {
    mUnk_3f4.mRenderObject.mPtrUser = a;
}

void WriteNodeRotationYOrX(NNSG3dRS *a) {
    SandWorm *p;
    if (a->mC[1] != 6) {
        return;
    }
    p = (SandWorm *) a->mRenderObj->mPtrUser;
    if (p == 0) {
        return;
    }
    if (p->mNodeRotationActive == 0) {
        return;
    }
    a->mJntAnmResult->mFlag &= ~2;
    if (p->mFlipRotationOn == 0) {
        WriteRotationMatrixY(&data_0208b6e8, p->mAimRotation);
    } else {
        WriteRotationMatrixX(&data_0208b6e8, p->mFlipRotation);
    }
    CopyMatrix(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
}

void SandWorm::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.SetRenderObjectCallback(a, 0, 6, 2);
}

s32 SandWorm::TryInitOnCreate() {
    if (func_v13(0xc0, data_0208b720) == 0) {
        return 0;
    }
    SetRenderObjectCallback(WriteNodeRotationYOrX);
    SetRenderObjectUser(this);
    func_0205a2d8(mGroundModel.mUnk_58, 1, 0x80);
    func_0205a2d8(mGroundModel.mUnk_58, 1, 0x400);
    mHomePos.x = mPos.x;
    mHomePos.y = mPos.y;
    mHomePos.z = mPos.z;
    mVisibilityFrame = 0;
    *mSandWormNsbva.mUnk_14 = mVisibilityFrame;
    mPos.x += 0xa0000;
    mGroundModelPos.x = mPos.x - 0x80000;
    mGroundModelPos.y = mPos.y - 0x28000;
    mGroundModelPos.z = 0x100000;
    mRiseLimitPosY = mHomePos.y;
    mHiddenPosY = mHomePos.y - 0x59000;
    mPos.y = mHiddenPosY;
    mUnk_918 = mPos.y + 0x50000;
    mPartialRiseLimitPosY = mPos.y + 0x38000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mFacing = func_ov000_0209acd4(this, &mPos);
    mRotation.mUnk_06 = data_ov000_020c4ec8[mFacing];
    mAimRotation = 0;
    mDamage = 0;
    mFlashIntervalTimer = 0;
    mFlashRemaining = 0;
    mCollidersInList = 1;
    mFlipping = 0;
    mLastPositionBits = 0;
    mUnk_94c = 0;
    mUnk_97e = 1;
    mRiseTimer = 0;
    mAttackTableIndex = 0;
    mTimedFullRise = 0;
    mFirstEmitterEntry = 0;
    mSecondEmitterEntry = 0;
    mThirdEmitterEntry = 0;
    mGroundPoundCount = 0;
    mStompCount = 0;
    mGiantContactResult = 0;
    mAlwaysInView = 1;
    mUnk_982 = 0;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mColliderBounds[0].mUnk_00 = 0;
    mColliderBounds[0].mUnk_04 = 0;
    mColliderBounds[0].mUnk_08 = 0x8000;
    mColliderBounds[0].mUnk_0c = 0x6000;
    mCollider.SetupCollider(this, &data_ov016_0213378c, 0);
    mCollider.mUnk_14.mOffsetX = mColliderBounds[0].mUnk_00;
    mCollider.mUnk_14.mOffsetY = mColliderBounds[0].mUnk_04;
    mCollider.mUnk_14.mHalfWidth = mColliderBounds[0].mUnk_08;
    mCollider.mUnk_14.mHalfHeight = mColliderBounds[0].mUnk_0c;
    mCollider.AddToColliderList();
    mColliderBounds[1].mUnk_00 = 0;
    mColliderBounds[1].mUnk_04 = 0;
    mColliderBounds[1].mUnk_08 = 0x8000;
    mColliderBounds[1].mUnk_0c = 0x8000;
    mFirstPartCollider.SetupCollider(this, &data_ov016_0213378c, 0);
    mFirstPartCollider.mUnk_14.mOffsetX = mColliderBounds[1].mUnk_00;
    mFirstPartCollider.mUnk_14.mOffsetY = mColliderBounds[1].mUnk_04;
    mFirstPartCollider.mUnk_14.mHalfWidth = mColliderBounds[1].mUnk_08;
    mFirstPartCollider.mUnk_14.mHalfHeight = mColliderBounds[1].mUnk_0c;
    mFirstPartCollider.mUnk_aa = 1;
    mFirstPartCollider.AddToColliderList();
    mColliderBounds[2].mUnk_00 = 0;
    mColliderBounds[2].mUnk_04 = 0;
    mColliderBounds[2].mUnk_08 = 0x8000;
    mColliderBounds[2].mUnk_0c = 0x8000;
    mSecondPartCollider.SetupCollider(this, &data_ov016_0213378c, 0);
    mSecondPartCollider.mUnk_14.mOffsetX = mColliderBounds[2].mUnk_00;
    mSecondPartCollider.mUnk_14.mOffsetY = mColliderBounds[2].mUnk_04;
    mSecondPartCollider.mUnk_14.mHalfWidth = mColliderBounds[2].mUnk_08;
    mSecondPartCollider.mUnk_14.mHalfHeight = mColliderBounds[2].mUnk_0c;
    mSecondPartCollider.mUnk_aa = 1;
    mSecondPartCollider.AddToColliderList();
    mColliderBounds[3].mUnk_00 = 0;
    mColliderBounds[3].mUnk_04 = 0;
    mColliderBounds[3].mUnk_08 = 0x8000;
    mColliderBounds[3].mUnk_0c = 0x8000;
    mThirdPartCollider.SetupCollider(this, &data_ov016_0213378c, 0);
    mThirdPartCollider.mUnk_14.mOffsetX = mColliderBounds[3].mUnk_00;
    mThirdPartCollider.mUnk_14.mOffsetY = mColliderBounds[3].mUnk_04;
    mThirdPartCollider.mUnk_14.mHalfWidth = mColliderBounds[3].mUnk_08;
    mThirdPartCollider.mUnk_14.mHalfHeight = mColliderBounds[3].mUnk_0c;
    mThirdPartCollider.mUnk_aa = 1;
    mThirdPartCollider.AddToColliderList();
    mColliderBounds[4].mUnk_00 = 0;
    mColliderBounds[4].mUnk_04 = 0;
    mColliderBounds[4].mUnk_08 = 0x8000;
    mColliderBounds[4].mUnk_0c = 0x8000;
    mFourthPartCollider.SetupCollider(this, &data_ov016_0213378c, 0);
    mFourthPartCollider.mUnk_14.mOffsetX = mColliderBounds[4].mUnk_00;
    mFourthPartCollider.mUnk_14.mOffsetY = mColliderBounds[4].mUnk_04;
    mFourthPartCollider.mUnk_14.mHalfWidth = mColliderBounds[4].mUnk_08;
    mFourthPartCollider.mUnk_14.mHalfHeight = mColliderBounds[4].mUnk_0c;
    mFourthPartCollider.mUnk_aa = 1;
    mFourthPartCollider.AddToColliderList();
    mEndBoundsSize.mUnk_04 = 0x200;
    mEndBoundsSize.mUnk_08 = 0x100;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0x80;
    mViewBoundsSize.mUnk_04 = 0x80;
    mViewBoundsSize.mUnk_08 = 0x80;
    mPendingReactions = 1;
    SetCurrentFunc(&data_ov016_02133bd0);
    return 1;
}

BOOL SandWorm::AdvanceNormalState() {
    RefreshPartColliderBounds();
    if (mRiseTimer != 0) {
        mRiseTimer--;
    }
    if (mKnockBackTimer != 0) {
        mKnockBackTimer--;
    }
    if (mFlashIntervalTimer != 0) {
        mFlashIntervalTimer--;
    }
    if (mFlashRemaining != 0) {
        mFlashRemaining--;
        if (mFlashRemaining == 1) {
            mUnk_4b8 = 0;
        }
        UpdateFlash();
    }
    AdvanceCurrentFuncOrDefault();
    if (mUnk_982 != 0) {
        {
            UnkStruct_02039208 v(mAimNodePos);
            func_0202004c(&v);
        }
        func_0202002c(1);
    }
    mFirstPartCollider.func_ov000_020a4714();
    mSecondPartCollider.func_ov000_020a4714();
    mThirdPartCollider.func_ov000_020a4714();
    mFourthPartCollider.func_ov000_020a4714();
    return 1;
}

void SandWorm::UpdateScalePulse() {
    u16 r = 0;
    if ((u16) (mCollider.mUnk_a0 & 0x80) != 0) {
        r++;
    } else if ((u16) (mFirstPartCollider.mUnk_a0 & 0x80) != 0) {
        r++;
    } else if ((u16) (mSecondPartCollider.mUnk_a0 & 0x80) != 0) {
        r++;
    } else if ((u16) (mThirdPartCollider.mUnk_a0 & 0x80) != 0) {
        r++;
    } else if ((u16) (mFourthPartCollider.mUnk_a0 & 0x80) != 0) {
        r++;
    }
    if (r != 0) {
        mScalePulseRemaining = 0x18;
        mScalePulse = 0x1000;
    }
    if (mScalePulseRemaining == 0) {
        return;
    }
    (mScalePulseRemaining)--;
    if (mScalePulseRemaining & 4) {
        mScalePulse += 0x100;
    } else {
        mScalePulse -= 0x100;
    }
}

void SandWorm::RefreshNodePositionsAfterDraw() {
    UnkStruct_02039208 a(mGroundModelPos);
    UnkStruct_020391f8 b;
    b.mUnk_06 = 0;
    b.mUnk_04 = 0;
    b.mUnk_08 = 0;
    UnkStruct_02039208 c;
    c.x = 0x1000;
    c.y = 0x1000;
    c.z = 0x1000;
    MtxFx43 m;
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    func_020448b4(&data_0208b6e8, b.mUnk_04);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mGroundModel.mUnk_60 = data_0208b6e8;
    mGroundModel.DrawWithScale(&c);
    mUnk_3f4.TryGetNodeMatrix(1, &m);
    {
        Vec3 t = data_ov016_02133744;
        MTX_MultVec43(&t, &m, &mFirstPartPos);
    }
    mUnk_3f4.TryGetNodeMatrix(2, &m);
    {
        Vec3 t = data_ov016_0213375c;
        MTX_MultVec43(&t, &m, &mSecondPartPos);
    }
    mUnk_3f4.TryGetNodeMatrix(3, &m);
    {
        Vec3 t = data_ov016_02133780;
        MTX_MultVec43(&t, &m, &mThirdPartPos);
    }
    mUnk_3f4.TryGetNodeMatrix(4, &m);
    {
        Vec3 t = data_ov016_02133750;
        MTX_MultVec43(&t, &m, &mFourthPartPos);
    }
    mUnk_3f4.TryGetNodeMatrix(6, &m);
    {
        Vec3 t = data_ov016_02133768;
        MTX_MultVec43(&t, &m, &mAimNodePos);
    }
    mUnk_3f4.TryGetNodePosition(8, &mShotNodePos);
}

void SandWorm::NotifyEndRequested() {
    mFirstPartCollider.RemoveFromColliderList();
    mSecondPartCollider.RemoveFromColliderList();
    mThirdPartCollider.RemoveFromColliderList();
    mFourthPartCollider.RemoveFromColliderList();
}

s32 SandWorm::Release() {
    return 1;
}

Unk0204c9a4W data_ov016_02133a88 = {{CreateSandWorm, 0x80, 0x92}, LoadSandWormFiles};

Unk02133a9cFn data_ov016_02133bc0;
Unk02133a9cFn data_ov016_02133c20;
Unk02133a9cFn data_ov016_02133c28;
Unk02133a9cFn data_ov016_02133c30;
Unk02133a9cFn data_ov016_02133c38;
Unk02133a9cFn data_ov016_02133c18;
Unk02133a9cFn data_ov016_02133c10;
Unk02133a9cFn data_ov016_02133c08;
Unk02133a9cFn data_ov016_02133c00;
Unk02133a9cFn data_ov016_02133bf8;
Unk02133a9cFn data_ov016_02133bf0;
Unk02133a9cFn data_ov016_02133be8;
Unk02133a9cFn data_ov016_02133be0;
Unk02133a9cFn data_ov016_02133bd8;
Unk02133a9cFn data_ov016_02133c40;
Unk02133a9cFn data_ov016_02133bd0;
Unk02133a9cFn data_ov016_02133bc8;

static inline Unk02133a9cFn func_ov016_02130eb8_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceCarryPlayerDown;
}

static inline Unk02133a9cFn func_ov016_02131258_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceHoldBeforeSubmerge;
}

static inline Unk02133a9cFn func_ov016_02131128_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceSubmerge;
}

static inline Unk02133a9cFn func_ov016_02131560_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceRiseFull;
}

static inline Unk02133a9cFn func_ov016_02130a1c_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceSquash;
}

static inline Unk02133a9cFn func_ov016_021320d8_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceUntilFlag;
}

static inline Unk02133a9cFn func_ov016_02130840_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceDefeat;
}

static inline Unk02133a9cFn func_ov016_02130434_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceDefeatFinish;
}

static inline Unk02133a9cFn func_ov016_02130d0c_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceThrowPlayerAway;
}

static inline Unk02133a9cFn func_ov016_0213173c_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvancePartialRiseHold;
}

static inline Unk02133a9cFn func_ov016_0213131c_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceAimAndShoot;
}

static inline Unk02133a9cFn func_ov016_0213198c_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceRisePartial;
}

static inline Unk02133a9cFn func_ov016_02131b38_inline3() {
    return (Unk02133a9cFn) &SandWorm::AdvanceRelocateWhileHidden;
}

static inline Unk02133a9cFn func_ov016_02131e70_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceIntroEnd;
}

static inline Unk02133a9cFn func_ov016_02130c44_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceStopThenSubmerge;
}

static inline Unk02133a9cFn func_ov016_02130ff4_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceFallToHidden;
}

static inline Unk02133a9cFn func_ov016_02131f74_inline2() {
    return (Unk02133a9cFn) &SandWorm::AdvanceIntroRise;
}

struct Init {
    Init() {
        data_ov016_02133bd0 = func_ov016_021320d8_inline2();
        data_ov016_02133be8 = func_ov016_02131f74_inline2();
        data_ov016_02133c00 = func_ov016_02131e70_inline2();
        data_ov016_02133be0 = func_ov016_02131b38_inline3();
        data_ov016_02133c40 = func_ov016_0213198c_inline2();
        data_ov016_02133c38 = func_ov016_0213173c_inline2();
        data_ov016_02133c30 = func_ov016_02131560_inline2();
        data_ov016_02133c28 = func_ov016_0213131c_inline2();
        data_ov016_02133bf0 = func_ov016_02131258_inline2();
        data_ov016_02133c18 = func_ov016_02131128_inline2();
        data_ov016_02133c08 = func_ov016_02130ff4_inline2();
        data_ov016_02133c10 = func_ov016_02130eb8_inline2();
        data_ov016_02133c20 = func_ov016_02130d0c_inline2();
        data_ov016_02133bd8 = func_ov016_02130c44_inline2();
        data_ov016_02133bc0 = func_ov016_02130a1c_inline2();
        data_ov016_02133bc8 = func_ov016_02130840_inline2();
        data_ov016_02133bf8 = func_ov016_02130434_inline2();
    }
};
static Init sInit;
