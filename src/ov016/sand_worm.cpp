#include "ov016/sand_worm.h"
#include "main/code_020119e8.h"
#include "ov000/reactive_object.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/bounds_outside_view.h"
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
#include "ov000/course_scene.h"

const s16 gSandWormFlipLimitFacingZero[2] = {0, -20480};
const s16 gSandWormFlipPerCallFacingNonZero[2] = {-1024, 0x400};
const s16 gSandWormFlipLimitFacingNonZero[2] = {0, 0x5000};
const u8 gSandWormSoundVolumes[4] = {0x7f, 0x46, 0x28, 0};
const s16 gSandWormFlipPerCallFacingZero[2] = {0x400, -1024};
const u16 gSandWormPartialRiseHoldTimers[4] = {0x60, 0x30, 0x20, 0};
const u16 gSandWormPartialKindHoldTimers[4] = {0, 0x10, 8, 0};
const u16 gSandWormSubmergeHoldTimers[4] = {0x80, 0x60, 0x40, 0};
const s32 gSandWormBlueShellEmitterOffsetX[2] = {-32768, 0x8000};
const s32 gSandWormGiantEmitterOffsetX[2] = {0x8000, -32768};
const u8 gSandWormRiseChoiceAboveLevel1[8] = {2, 1, 0, 2, 1, 0, 2, 1};
const s32 gSandWormKnockBackX[2] = {0x2000, -8192};
const s32 gSandWormStopThenSubmergeVelocityX[2] = {0x4000, -16384};
const u8 gSandWormRiseChoiceLevel1[8] = {2, 1, 0, 2, 1, 0, 2, 1};
const Vec3 gSandWormFirstPartNodeOffset = {0xa000, 0x2000, 0};
const Vec3 gSandWormFourthPartNodeOffset = {0xa000, 0x2000, 0};
const Vec3 gSandWormSecondPartNodeOffset = {0xa000, 0x2000, 0};
const Vec3 gSandWormAimNodeOffset = {0xa000, 0x2000, 0};
const s32 gSandWormScoreByDamageLevel[3] = {4, 5, 6};
const Vec3 gSandWormThirdPartNodeOffset = {0xa000, 0x2000, 0};
const ColliderParams gSandWormColliderParams = {0, 0, 0, 0, 4, 0, 0x93, 0xfffe, 0, ResolveEnemyOrPlayerContact};

static inline BOOL func_ov016_02132960_inline(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov016_02131b38_inline(s32 a, s32 b) {
    return a == b;
}

inline Vector::Vector() {}

Process *CreateSandWorm() {
    return new SandWorm();
}

BOOL LoadSandWormFiles() {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_SAND_WORM_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_SAND_WORM_NSBVA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_SANDOBOSSJIMEN_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_SANDOBOSS_ISHI_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_SAND_WORM_NSBCA, 0);
    LoadKoopaKeyNsbmd();
    return TRUE;
}

BOOL SandWorm::SetCurrentFunc(SandWormFn *newFuncEntry) {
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

void SandWorm::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == NULL) {
        SetCurrentFunc(&gSandWormUntilFlagFuncEntry);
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
        mIsFogEnabled = 1;
    } else {
        mIsFogEnabled = 0;
    }
    mFlashIntervalTimer = 8;
}

BOOL SandWorm::StartHurtOrDefeat(s32 a) {
    if (mDamage >= 0x96) {
        SetCurrentFunc(&gSandWormDefeatFuncEntry);
        s32 d = mAimNodePos.y - mPos.y;
        if (d < 0) {
            d = -d;
        }
        AddScoreAtOffsetUnlessTwoSlots(6, 0, d + 0x18000, mOwnerSlot);
        mIsFogEnabled = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 0x10;
        RemovePartColliders();
        return TRUE;
    }
    if (a == 0) {
        SetCurrentFunc(&gSandWormFallToHiddenFuncEntry);
        mIsFogEnabled = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 0x20;
        RemovePartColliders();
    }
    return FALSE;
}

void SandWorm::ResolveEnemyContact(Collider *a, ReactiveObject *b) {}

void SandWorm::DamageOrKnockBackPlayer(SlotPlayer *slotPlayer) {
    if (GetBlueShellSlideKind(slotPlayer) == 1) {
        if (mKnockBackTimer != 0) {
            return;
        }
        u8 nearestHorizontalSignBit = GetNearestHorizontalSignBit(this, &mPos);
        PlaneVector v;
        v.mX = gSandWormKnockBackX[nearestHorizontalSignBit];
        v.mY = 0x2000;
        slotPlayer->KnockBackOrNudgeLight(&v);
        mKnockBackTimer = 10;
        Vector w;
        Vector *pos = &slotPlayer->mPos;
        w.x = pos->x;
        w.y = pos->y;
        w.z = pos->z;
        w.x = w.x + gSandWormBlueShellEmitterOffsetX[nearestHorizontalSignBit];
        w.y = w.y + 0x8000;
        w.z = 0x200000;
        CreateEmitterAt(0x56, &w);
        CreateEmitterAt(0x57, &w);
    } else {
        slotPlayer->TryTakeDamage(this, 0, 0x4000, 0);
    }
}

void SandWorm::ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject) {
    if (collider == &mCollider) {
        mStompSoundId = 0x6e;
        if (mRiseTimer != 0) {
            mStompSoundId = -1;
        }
        s8 s = ((SlotPlayer *) reactiveObject)->mPower;
        if (func_ov016_02132960_inline(s, 3)) {
            mOwnerSlot = reactiveObject->mOwnerSlot;
            RequestStomp(reactiveObject);
            if (ResolveStompContact(collider, 0x480, 1, 1) != 0) {
                mGiantContactResult = 1;
            } else {
                mGiantContactResult = 2;
            }
            return;
        }
        u32 f = 0;
        if (func_ov016_02132960_inline(s, 4)) {
            if ((((SlotPlayer *) reactiveObject)->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
                f = 1;
            }
            mStompSoundId = -1;
        }
        s32 stompContactResult = ResolveStompContact(collider, 0x480, 1, 1);
        if (stompContactResult != 0) {
            if (stompContactResult != 2) {
                if (f != 0) {
                    Vector v;
                    Vector *pos = &reactiveObject->mPos;
                    v.x = pos->x;
                    v.y = pos->y;
                    v.z = pos->z;
                    {
                        Vector q;
                        q.x = v.x;
                        q.y = v.y;
                        q.z = v.z + 0x40000;
                        CreateEmitterAt(0xe2, &q);
                    }
                    StartSoundId(SE_EMY_KURIBO_FUMU, &mPos);
                }
                RequestStomp(reactiveObject);
                mStomperSlot = reactiveObject->mOwnerSlot;
            } else {
                StartSoundId(SE_PLY_JUMP_3, &mPos);
            }
        } else {
            DamageOrKnockBackPlayer((SlotPlayer *) reactiveObject);
        }
    } else {
        if (func_ov016_02132960_inline(((SlotPlayer *) reactiveObject)->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            RequestStomp(reactiveObject);
            mGiantContactResult = 2;
        } else {
            DamageOrKnockBackPlayer((SlotPlayer *) reactiveObject);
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
        SetCurrentFunc(&gSandWormSquashFuncEntry);
        AddGaugeValueClamped(mOwnerSlot, 10);
        StartSoundId(SE_EMY_BOSS_FUMARE, &mPos);
        Vector w(mPos);
        func_ov010_02105640_inline(w, mPos.x, mPos.y + 0x4c000, mPos.z);
        CreateSecondEmitterAt(0x16, w);
        CreateSecondEmitterAt(0x17, w);
        CreateSecondEmitterAt(0x18, w);
        CreateSecondEmitterAt(0x19, w);
        CreateSecondEmitterAt(0x1a, w);
    } else if (mGiantContactResult == 2) {
        mGiantContactResult = 0;
        SetCurrentFunc(&gSandWormStopThenSubmergeFuncEntry);
        u8 nearestHorizontalSignBit = GetNearestHorizontalSignBit(this, &mPos);
        Vector v;
        s32 e = mAimNodePos.y - 0x10000;
        v.x = mAimNodePos.x + gSandWormGiantEmitterOffsetX[nearestHorizontalSignBit];
        v.y = e;
        v.z = 0x200000;
        CreateSecondEmitterAt(0xe, v);
        CreateSecondEmitterAt(0xf, v);
        CreateSecondEmitterAt(0x10, v);
        PlaneVector w;
        w.mX = gSandWormKnockBackX[nearestHorizontalSignBit];
        w.mY = 0x2000;
        GetObjectBySlot(gCurrentSlot)->KnockBackOrNudgeLight(&w);
        mVelocity.x = gSandWormStopThenSubmergeVelocityX[nearestHorizontalSignBit ^ 1];
    } else {
        SlotPlayer *slotPlayer = GetObjectBySlot(mStomperSlot);
        Vector *pos = &slotPlayer->mPos;
        Vector v((const Vec3 *) &pos->x);
        v = v;
        if (func_ov016_02132960_inline((s32) mCurrentFuncEntry, (s32) &gSandWormRisePartialFuncEntry) &&
            mRiseTimer != 0) {
            slotPlayer->EnterDefaultAction();
            slotPlayer->TryJumpWithSpeed(slotPlayer->mPowerRecord->mJumpSpeed + 0x580, 0, 1, 1, 0);
            s32 x = slotPlayer->mMoveSpeed >> 2;
            s32 y = x < 0 ? -x : x;
            if (y < 0x2000) {
                if (v.x < mPos.x) {
                    x = -0x2000;
                } else {
                    x = 0x2000;
                }
            }
            slotPlayer->mMoveSpeed = x;
            slotPlayer->mVelocity.x = x;
            s32 c = v.z;
            s32 b = v.y;
            s32 a = v.x;
            slotPlayer->mPos.x = a;
            slotPlayer->mPos.y = b;
            slotPlayer->mPos.z = c;
            return;
        }
        s32 damageLevel = GetDamageLevel();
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
            AddScoreAtOffsetUnlessTwoSlots(gSandWormScoreByDamageLevel[damageLevel], 0, d + 0x18000, mOwnerSlot);
        }
        mStompCount++;
    }
}

void SandWorm::func_v47() {}

void SandWorm::ReactToPowerThreeContact() {}

void SandWorm::ReactToGroundPoundDive() {
    u32 a;
    if (func_ov016_02132960_inline((s32) mCurrentFuncEntry, (s32) (&gSandWormCarryPlayerDownFuncEntry))) {
        return;
    }
    SlotPlayer *slotPlayer = GetObjectBySlot(gCurrentSlot);
    Vector v;
    Vector *pos = &slotPlayer->mPos;
    v.x = pos->x;
    v.y = pos->y;
    v.z = pos->z;
    s8 power = slotPlayer->mPower;
    if (func_ov016_02132960_inline(power, 3)) {
        StartSoundId(SE_EMY_BOSS_FUMARE, &mPos);
        StartSoundId(SE_PLY_HIP_ATTACK, &v);
        Vector w(mPos);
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
        AddGaugeValueClamped(mOwnerSlot, 10);
        s32 d = mAimNodePos.y - mPos.y;
        if (d < 0) {
            d = -d;
        }
        AddScoreAtOffsetUnlessTwoSlots(6, 0, d + 0x18000, mOwnerSlot);
        SetCurrentFunc(&gSandWormSquashFuncEntry);
        return;
    }
    if (func_ov016_02132960_inline(power, 4) || func_ov016_02132960_inline(power, 0)) {
        {
            Vector q;
            q.x = v.x;
            q.y = v.y;
            q.z = v.z + 0x40000;
            CreateEmitterAt(0xe2, &q);
        }
        StartSoundId(SE_EMY_BOSS_HIP, &mPos);
    } else {
        {
            Vector q;
            q.x = v.x;
            q.y = v.y;
            q.z = v.z + 0x40000;
            CreateEmitterAt(0xe1, &q);
        }
        StartSoundId(SE_EMY_BOSS_HIP, &mPos);
    }
    if (mStompCount != 0) {
        mDamage = 0x96;
    } else {
        mDamage += 0x4b;
    }
    if (mDamage >= 0x96) {
        SetCurrentFunc(&gSandWormDefeatFuncEntry);
        s32 d = mAimNodePos.y - mPos.y;
        if (d < 0) {
            d = -d;
        }
        AddScoreAtOffsetUnlessTwoSlots(6, 0, d + 0x18000, mOwnerSlot);
        mIsFogEnabled = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 0x10;
        RemovePartColliders();
    } else {
        mGrabbedSlot = mOwnerSlot;
        SlotPlayer *grabbedPlayer = GetObjectBySlot(mGrabbedSlot);
        mGrabbedVelocityY = grabbedPlayer->mVelocity.y;
        mGrabbedPosY = v.y;
        grabbedPlayer->TryEnterInertAction(1);
        SetCurrentFunc(&gSandWormCarryPlayerDownFuncEntry);
        mIsFogEnabled = 1;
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
    mIsFogEnabled = 1;
    mFlashIntervalTimer = 0;
    mFlashRemaining = 5;
    mFlashToggle = 1;
    StartSoundId(SE_EMY_BOSS_DAMAGE, &mPos);
    mDamage += 10;
    if (StartHurtOrDefeat(1) != 0) {
        StartSoundId(SE_EMY_KAME_KERU, &mPos);
    }
}

void SandWorm::ReactToMovingPlayer() {}

void SandWorm::ReactToPlayerAttack() {}

void SandWorm::ReactToEnemyContact() {}

void SandWorm::ReactToBlueShellSlide() {
    SetCurrentFunc(&gSandWormStopThenSubmergeFuncEntry);
    u8 nearestHorizontalSignBit = GetNearestHorizontalSignBit(this, &mPos);
    PlaneVector v;
    v.mX = gSandWormKnockBackX[nearestHorizontalSignBit];
    v.mY = 0x2000;
    GetObjectBySlot(gCurrentSlot)->KnockBackOrNudgeLight(&v);
    mVelocity.x = gSandWormStopThenSubmergeVelocityX[nearestHorizontalSignBit ^ 1];
    StartSoundId(SE_EMY_BOSS_DAMAGE, &mPos);
    s32 damageLevel = GetDamageLevel();
    mDamage += 0x32;
    if (StartHurtOrDefeat(0) == 0) {
        s32 d = mAimNodePos.y - mPos.y;
        if (d < 0) {
            d = -d;
        }
        AddScoreAtOffsetUnlessTwoSlots(gSandWormScoreByDamageLevel[damageLevel], 0, d + 0x18000, mOwnerSlot);
    } else {
        StartSoundId(SE_EMY_KAME_KERU, &mPos);
    }
}

s32 SandWorm::GetDamageLevel() {
    u16 damage = mDamage;
    s32 r = 0;
    if (damage >= 100) {
        r = 2;
        return r;
    }
    if (damage >= 50) {
        r = 1;
    }
    return r;
}

void SandWorm::RefreshPartColliderBounds() {
    mColliderBounds[0].mOffsetX = mAimNodePos.x - mPos.x;
    mColliderBounds[0].mOffsetY = mAimNodePos.y - mPos.y - 0x2000;
    mCollider.mParams.mOffsetX = mColliderBounds[0].mOffsetX;
    mCollider.mParams.mOffsetY = mColliderBounds[0].mOffsetY;
    mCollider.mParams.mHalfWidth = mColliderBounds[0].mHalfWidth;
    mCollider.mParams.mHalfHeight = mColliderBounds[0].mHalfHeight;
    mColliderBounds[1].mOffsetX = mFirstPartPos.x - mPos.x;
    mColliderBounds[1].mOffsetY = mFirstPartPos.y - mPos.y;
    mFirstPartCollider.mParams.mOffsetX = mColliderBounds[1].mOffsetX;
    mFirstPartCollider.mParams.mOffsetY = mColliderBounds[1].mOffsetY;
    mFirstPartCollider.mParams.mHalfWidth = mColliderBounds[1].mHalfWidth;
    mFirstPartCollider.mParams.mHalfHeight = mColliderBounds[1].mHalfHeight;
    mColliderBounds[2].mOffsetX = mSecondPartPos.x - mPos.x;
    mColliderBounds[2].mOffsetY = mSecondPartPos.y - mPos.y;
    mSecondPartCollider.mParams.mOffsetX = mColliderBounds[2].mOffsetX;
    mSecondPartCollider.mParams.mOffsetY = mColliderBounds[2].mOffsetY;
    mSecondPartCollider.mParams.mHalfWidth = mColliderBounds[2].mHalfWidth;
    mSecondPartCollider.mParams.mHalfHeight = mColliderBounds[2].mHalfHeight;
    mColliderBounds[3].mOffsetX = mThirdPartPos.x - mPos.x;
    mColliderBounds[3].mOffsetY = mThirdPartPos.y - mPos.y;
    mThirdPartCollider.mParams.mOffsetX = mColliderBounds[3].mOffsetX;
    mThirdPartCollider.mParams.mOffsetY = mColliderBounds[3].mOffsetY;
    mThirdPartCollider.mParams.mHalfWidth = mColliderBounds[3].mHalfWidth;
    mThirdPartCollider.mParams.mHalfHeight = mColliderBounds[3].mHalfHeight;
    mColliderBounds[4].mOffsetX = mFourthPartPos.x - mPos.x;
    mColliderBounds[4].mOffsetY = mFourthPartPos.y - mPos.y;
    mFourthPartCollider.mParams.mOffsetX = mColliderBounds[4].mOffsetX;
    mFourthPartCollider.mParams.mOffsetY = mColliderBounds[4].mOffsetY;
    mFourthPartCollider.mParams.mHalfWidth = mColliderBounds[4].mHalfWidth;
    mFourthPartCollider.mParams.mHalfHeight = mColliderBounds[4].mHalfHeight;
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
    SlotPlayer *slotPlayer = FindNearestSlotObject(NULL, NULL);
    Vector a;
    Vector *pos = &slotPlayer->mPos;
    a.x = pos->x;
    a.y = pos->y;
    a.z = pos->z;
    Vector b;
    Vector *centerOffset = &slotPlayer->mCenterOffset;
    b.x = centerOffset->x;
    b.y = centerOffset->y;
    b.z = centerOffset->z;
    Vector vectorDifference = ComputeVectorDifference(ComputeVectorSum(a, b), mShotNodePos);
    vectorDifference.z = 0;
    u8 nearestHorizontalSignBit = GetNearestHorizontalSignBit(this, &mPos);
    if (mFacing == nearestHorizontalSignBit) {
        if (mFacing != FACING_RIGHT) {
            mAimAngle = ComputeAngleFromComponents(vectorDifference.x, -vectorDifference.y) + 0xc000;
        } else {
            mAimAngle = ComputeAngleFromComponents(vectorDifference.x, -vectorDifference.y) - 0x4000;
        }
        return TRUE;
    }
    return FALSE;
}

void SandWorm::CreateEmittersAtHomeHeight() {
    Vector v(mPos);
    v.y = mHomePos.y - 0x8000;
    CreateSecondEmitterAt(0x11, v);
    CreateSecondEmitterAt(0x12, v);
    s32 t = mHomePos.y - 0x8000;
    v.y = t;
    s32 w = t;
    func_020220d8(0x13, v, &w);
}

void SandWorm::KeepEmittersAtHomeHeight() {
    Vector v(mPos);
    v.y = mHomePos.y - 0x8000;
    mFirstEmitterEntry = KeepOrCreateSecondEmitterEntry(mFirstEmitterEntry, 0x20, v, NULL, NULL, NULL, NULL);
    mSecondEmitterEntry = KeepOrCreateSecondEmitterEntry(mSecondEmitterEntry, 0x21, v, NULL, NULL, NULL, NULL);
}

void SandWorm::UpdateOscillation() {
    mOscillationFrames++;
    if (mOscillationFrames & 0x100) {
        mVelocity.x = 0x400;
    } else {
        mVelocity.x = -0x400;
    }
    Vector v(mPos);
    v.y = mHomePos.y - 0x8000;
    mThirdEmitterEntry = KeepOrCreateSecondEmitterEntry(mThirdEmitterEntry, 0x1f, v, NULL, NULL, NULL, NULL);
}

BOOL SandWorm::TryFinishFlipRotation() {
    if (mFacing != FACING_RIGHT) {
        mFlipRotation += gSandWormFlipPerCallFacingNonZero[mFlipDirectionIndex];
        s16 flipRotation = mFlipRotation;
        if (gSandWormFlipLimitFacingNonZero[1] <= flipRotation || flipRotation <= gSandWormFlipLimitFacingNonZero[0]) {
            mFlipRotation = gSandWormFlipLimitFacingNonZero[mFlipDirectionIndex];
            return TRUE;
        }
        return FALSE;
    }
    mFlipRotation += gSandWormFlipPerCallFacingZero[mFlipDirectionIndex];
    s16 flipRotation = mFlipRotation;
    if (gSandWormFlipLimitFacingZero[0] <= flipRotation || flipRotation <= gSandWormFlipLimitFacingZero[1]) {
        mFlipRotation = gSandWormFlipLimitFacingZero[mFlipDirectionIndex];
        return TRUE;
    }
    return FALSE;
}

BOOL SandWorm::AdvanceUntilFlag() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        s32 z = 0;
        mVelocity.x = z;
        mVelocity.y = z;
        mVelocity.z = z;
    } else if (currentFuncStep != -1) {
        if ((gFlags & ((u64) 1 << (mFirstFlagHandle - 1))) != 0) {
            SetCurrentFunc(&gSandWormIntroRiseFuncEntry);
            StartShakeOnMatchingSlots(7, mContainingRectId);
            mUnk_94c = 1;
            s16 h = (u16) ((mHomePos.x - 0x20000) >> 12);
            gTileMapView->StoreScrollLimit(h, 1);
        }
    }
    return TRUE;
}

BOOL SandWorm::AdvanceIntroRise() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        mHandlerTimer = 0x40;
        mUnk_982 = 1;
    } else if (currentFuncStep != -1) {
        if (mHandlerTimer != 0) {
            mHandlerTimer--;
        }
        if (mHandlerTimer == 0x20) {
            mModel.StartAnimation(2, 0x40000000, 0x800, 0);
            StartSoundId(SE_EMY_SB_PREAPP, &mPos);
        }
        if (mHandlerTimer == 1) {
            mVelocity.y = 0x4000;
            CreateEmittersAtHomeHeight();
            StartSoundId(SE_EMY_SB_APP, &mPos);
            StartSeqRememberingId(BGM_BOSS);
            SetSurpriseRequested(1);
        }
        if (mHandlerTimer == 0) {
            AdvancePositionByAngle();
            u32 f = 0;
            if (mPos.y >= mRiseLimitPosY) {
                mPos.y = mRiseLimitPosY;
                f = 1;
            }
            if (mModel.mFrameIndexCounter.IsAtEnd() != 0 && f != 0) {
                ClearShakesWrapper();
                mUnk_94c = 0;
                SetCurrentFunc(&gSandWormIntroEndFuncEntry);
            }
            mModel.mFrameIndexCounter.AdvanceFrame();
        } else if (mHandlerTimer <= 0x20) {
            KeepEmittersAtHomeHeight();
        }
    }
    return TRUE;
}

BOOL SandWorm::AdvanceIntroEnd() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        s32 z = 0;
        mModel.StartAnimation(z, z, 0x800, z);
        mHandlerTimer = 0x80;
    } else if (currentFuncStep != -1) {
        if (mHandlerTimer == 0x60) {
            StartDefaultActionWithGroundMove(GetObjectBySlot(mGrabbedSlot));
            mUnk_97e = 0;
            data_ov000_020ca880 &= ~1;
            gTimeRemainingGateFlags &= ~0x10;
        }
        if (mHandlerTimer != 0) {
            mHandlerTimer--;
        } else {
            mAttackTableIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) * 6) >> 15;
            SetCurrentFunc(&gSandWormAimAndShootFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL SandWorm::AdvanceRelocateWhileHidden() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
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
    } else if (currentFuncStep != -1) {
        u8 k = mPositionIndex;
        s32 w = mHomePos.x + 0x20000 + (k << 16) + (mUnk_980 << 15);
        if (mHandlerTimer != 0) {
            mHandlerTimer--;
        } else {
            SlotPlayer *slotPlayer = FindNearestSlotObject(NULL, NULL);
            Vector *pos = &slotPlayer->mPos;
            Vector v;
            v.x = pos->x;
            v.y = pos->y;
            v.z = pos->z;
            s32 d = 0x20000;
            if (func_ov016_02131b38_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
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
            mFacing = GetNearestHorizontalSignBit(this, &mPos);
            mRotation.mAngleY = gFacingAngleY[mFacing];
            mPartialRiseKind = 0;
            mTimedFullRise = 0;
            u32 f = 0;
            s32 damageLevel = GetDamageLevel();
            if (damageLevel != 0) {
                u8 x;
                if (damageLevel == 1) {
                    x = gSandWormRiseChoiceLevel1[mAttackTableIndex];
                } else {
                    x = gSandWormRiseChoiceAboveLevel1[mAttackTableIndex];
                }
                mAttackTableIndex++;
                if (mAttackTableIndex >= 6) {
                    mAttackTableIndex = 0;
                }
                if (x == 0) {
                    mTimedFullRise = 1;
                    SetCurrentFunc(&gSandWormRiseFullFuncEntry);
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
                SetCurrentFunc(&gSandWormRisePartialFuncEntry);
            }
            StartShakeOnMatchingSlots(7, mContainingRectId);
            mUnk_94c = 1;
        }
    }
    return TRUE;
}

BOOL SandWorm::AdvanceRisePartial() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        s32 z = 0;
        mModel.StartAnimation(2, 0x40000000, 0x800, z);
        mHandlerTimer = 0x20;
        mPartialRiseLimitPosY = mHiddenPosY + 0x38000;
        mUnk_924 = mHiddenPosY + 0x30000;
        if (mPartialRiseKind != 0 && mPartialRiseKind != 2) {
            mPartialRiseLimitPosY = mHiddenPosY + 0x20000;
            mUnk_924 = mHiddenPosY + 0x18000;
        }
        StartSoundId(SE_EMY_SB_PREAPP, &mPos);
    } else if (currentFuncStep != -1) {
        if (mHandlerTimer != 0) {
            mHandlerTimer--;
        }
        if (mHandlerTimer == 1) {
            mVelocity.y = 0x2000;
            mRiseTimer = 10;
            CreateEmittersAtHomeHeight();
            AddPartColliders();
            StartSoundId(SE_EMY_SB_APP, &mPos);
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
            if (mModel.mFrameIndexCounter.IsAtEnd() != 0 && f != 0) {
                SetCurrentFunc(&gSandWormPartialRiseHoldFuncEntry);
            }
            mModel.mFrameIndexCounter.AdvanceFrame();
        } else {
            KeepEmittersAtHomeHeight();
        }
    }
    return TRUE;
}

BOOL SandWorm::AdvancePartialRiseHold() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        s32 z = 0;
        mModel.StartAnimation(z, z, 0x800, z);
        s32 damageLevel = GetDamageLevel();
        mHandlerTimer = gSandWormPartialRiseHoldTimers[damageLevel];
        if (mFacing != GetNearestHorizontalSignBit(this, &mPos)) {
            mFlipping = 1;
            mFlipRotationCount = 0;
            mFlipDirectionIndex = 1;
            mFlipRotation = 0;
            mNodeRotationActive = 1;
            mFlipRotationOn = 1;
            mPartialRiseKind = 0;
        } else if (mPartialRiseKind != 0) {
            mHandlerTimer = gSandWormPartialKindHoldTimers[damageLevel];
        }
        if (mFacing != FACING_RIGHT) {
            mOscillationFrames = 0;
        } else {
            mOscillationFrames = 0x100;
        }
    } else if (currentFuncStep != -1) {
        UpdateOscillation();
        mVelocity.y = 0;
        AdvancePositionByAngle();
        if (mHandlerTimer != 0) {
            mHandlerTimer--;
        }
        if (mHandlerTimer == 0 && mFlipping == 0) {
            mNodeRotationActive = 0;
            if (mPartialRiseKind == 1) {
                SetCurrentFunc(&gSandWormSubmergeFuncEntry);
            } else if (mPartialRiseKind == 2) {
                if (mFacing == GetNearestHorizontalSignBit(this, &mPos)) {
                    SetCurrentFunc(&gSandWormAimAndShootFuncEntry);
                } else {
                    SetCurrentFunc(&gSandWormSubmergeFuncEntry);
                }
            } else {
                if (mFacing == GetNearestHorizontalSignBit(this, &mPos)) {
                    mTimedFullRise = 0;
                    SetCurrentFunc(&gSandWormRiseFullFuncEntry);
                } else {
                    SetCurrentFunc(&gSandWormSubmergeFuncEntry);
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
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL SandWorm::AdvanceRiseFull() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        s32 z = 0;
        mModel.StartAnimation(2, 0x40000000, 0x800, z);
        StartSoundId(SE_EMY_SB_PREAPP, &mPos);
        if (mTimedFullRise != 0) {
            mHandlerTimer = 0x20;
        } else {
            mVelocity.y = 0x4000;
            mHandlerTimer = z;
        }
    } else if (currentFuncStep == -1) {
        mTimedFullRise = 0;
    } else {
        if (mHandlerTimer != 0) {
            mHandlerTimer--;
        }
        if (mHandlerTimer == 1) {
            mVelocity.y = 0x4000;
            CreateEmittersAtHomeHeight();
            StartSoundId(SE_EMY_SB_APP, &mPos);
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
            if (mModel.mFrameIndexCounter.IsAtEnd() != 0 && f != 0) {
                SetCurrentFunc(&gSandWormAimAndShootFuncEntry);
            }
            Vector v(mPos);
            v.y = mHomePos.y - 0x8000;
            mThirdEmitterEntry = KeepOrCreateSecondEmitterEntry(mThirdEmitterEntry, 0x1f, v, NULL, NULL, NULL, NULL);
            mModel.mFrameIndexCounter.AdvanceFrame();
        } else {
            KeepEmittersAtHomeHeight();
        }
    }
    return TRUE;
}

BOOL SandWorm::AdvanceAimAndShoot() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        s32 z = 0;
        mModel.StartAnimation(1, 0x40000000, 0x800, z);
        mLastShotFrame = z;
        mNodeRotationActive = 1;
        mFlipRotationOn = z;
        mAimRotation = 0x1000;
        mAimAngleStored = z;
        mVelocity.y = z;
        if (mFacing != FACING_RIGHT) {
            mOscillationFrames = z;
        } else {
            mOscillationFrames = 0x100;
        }
    } else if (currentFuncStep != -1) {
        UpdateOscillation();
        AdvancePositionByAngle();
        if (mAimAngleStored == 0) {
            if (TryRefreshAimAngle() != 0) {
                u16 t;
                if (mFacing != FACING_RIGHT) {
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
                if (mFacing != FACING_RIGHT) {
                    mAimAngle = 0x9000 - t;
                } else {
                    mAimAngle = t - 0x1000;
                }
            } else {
                SetCurrentFunc(&gHoldBeforeSubmergeFuncEntry);
                mNodeRotationActive = 0;
                mAimAngleStored = 0;
            }
        } else {
            s32 r = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
            if (r == 0xc000 && mLastShotFrame != r) {
                s16 aimAngle = mAimAngle;
                Vector v(mShotNodePos);
                Vector scale;
                scale.x = 0x1000;
                scale.y = 0x1000;
                scale.z = 0x1000;
                AddModelProjectileWithRotation(3, &v, 0, aimAngle, &scale, 0);
                mLastShotFrame = r;
                StartSoundId(SE_EMY_SB_SHOOT, &mPos);
            }
            if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
                SetCurrentFunc(&gHoldBeforeSubmergeFuncEntry);
                mNodeRotationActive = 0;
            }
            mModel.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

BOOL SandWorm::AdvanceHoldBeforeSubmerge() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        s32 z = 0;
        mModel.StartAnimation(z, z, 0x800, z);
        mHandlerTimer = gSandWormSubmergeHoldTimers[GetDamageLevel()];
    } else if (currentFuncStep != -1) {
        UpdateOscillation();
        AdvancePositionByAngle();
        if (mHandlerTimer != 0) {
            mHandlerTimer--;
        } else {
            mVelocity.x = 0;
            SetCurrentFunc(&gSandWormSubmergeFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL SandWorm::AdvanceSubmerge() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        s32 z = 0;
        mModel.StartAnimation(4, 0x40000000, 0x800, z);
        mVelocity.y = -0x3000;
        CreateEmittersAtHomeHeight();
        StartSoundId(SE_EMY_SB_DISAPP, &mPos);
        StartShakeOnMatchingSlots(7, mContainingRectId);
        mUnk_94c = 1;
    } else if (currentFuncStep == -1) {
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
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0 && f != 0) {
            if (mUnk_94c != 0) {
                ClearShakesWrapper();
                mUnk_94c = 0;
            }
            SetCurrentFunc(&gRelocateWhileHiddenFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL SandWorm::AdvanceFallToHidden() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        mModel.StartAnimation(3, 0x40000000, 0x800, 0);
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
        StartSoundId(SE_EMY_SB_DISAPP, &mPos);
    } else if (currentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        u32 f = 0;
        if (mPos.y <= mHiddenPosY) {
            mPos.y = mHiddenPosY;
            f = 1;
        }
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0 && f != 0) {
            SetCurrentFunc(&gRelocateWhileHiddenFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL SandWorm::AdvanceCarryPlayerDown() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        s32 z = 0;
        mModel.StartAnimation(5, 0x40000000, 0x800, z);
        mFirstTimer = 0x20;
        mCarryStartPosY = mPos.y;
        mVelocity.x = 0;
        mVelocity.y = -0x3000;
        mAlwaysInView = 1;
    } else if (currentFuncStep == -1) {
        mAlwaysInView = 0;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        SlotPlayer *slotPlayer = GetObjectBySlot(mGrabbedSlot);
        Vector v;
        Vector *pos = &slotPlayer->mPos;
        s32 w = pos->x;
        v.x = w;
        v.y = pos->y;
        s32 z = pos->z;
        v.z = z;
        s32 y = mAimNodePos.y + 0x6000;
        v.y = y;
        slotPlayer->mPos.x = w;
        slotPlayer->mPos.y = y;
        slotPlayer->mPos.z = z;
        if (mPos.y <= mCarryStartPosY - 0x8000) {
            mPos.y = mCarryStartPosY - 0x8000;
        }
        s32 r = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
        if (r == 0xf000) {
            SetCurrentFunc(&gSandWormThrowPlayerAwayFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL SandWorm::AdvanceThrowPlayerAway() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        SlotPlayer *slotPlayer = GetObjectBySlot(mGrabbedSlot);
        mThrownSlot = mGrabbedSlot;
        slotPlayer->EnterDefaultAction();
        Vector v;
        {
            Vector *pos = &slotPlayer->mPos;
            v.x = pos->x;
            v.y = pos->y;
            v.z = pos->z;
        }
        Vector *velocity = &slotPlayer->mVelocity;
        s32 x;
        if (v.x < mPos.x) {
            x = -0x6000;
        } else {
            x = 0x6000;
        }
        velocity->x = x;
        slotPlayer->mMoveSpeed = x;
        s32 c = velocity->z;
        s32 b = velocity->y;
        s32 d = velocity->x;
        slotPlayer->mVelocity.x = d;
        slotPlayer->mVelocity.y = b;
        slotPlayer->mVelocity.z = c;
        (slotPlayer)->func_ov011_0212beb8(0x3800, 8, 1, 1, 0);
        s32 y = mGrabbedPosY;
        s32 z = v.z;
        s32 w = v.x;
        v.y = y;
        slotPlayer->mPos.x = w;
        slotPlayer->mPos.y = y;
        slotPlayer->mPos.z = z;
        slotPlayer->mUnk_77c |= 0x80000000;
        mVelocity.x = 0;
        mVelocity.y = 0x3000;
    } else if (currentFuncStep == -1) {
        SlotPlayer *slotPlayer = GetObjectBySlot(mThrownSlot);
        slotPlayer->mUnk_778 &= ~PLAYER_FLAG_FAST_RISE;
        AddPartColliders();
    } else {
        u32 f = 0;
        if (mPos.y >= mCarryStartPosY) {
            mPos.y = mCarryStartPosY;
            f = 1;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0 && f != 0) {
            mVelocity.x = 0;
            SetCurrentFunc(&gSandWormSubmergeFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL SandWorm::AdvanceStopThenSubmerge() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        mSpeedPerCall = 0x300;
        mVelocity.y = 0;
        mTargetVelocity.x = 0;
        mModel.StartAnimation(3, 0x40000000, 0x800, 0);
    } else if (currentFuncStep != -1) {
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
            SetCurrentFunc(&gSandWormSubmergeFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL SandWorm::AdvanceSquash() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        mModel.StartAnimation(5, 0x40000000, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = -0x3000;
        mSquashHoldTimer = 0x3c;
        mSquashStep = 0;
        mCarryStartPosY = mPos.y;
        SlotPlayer *slotPlayer = GetObjectBySlot(mGrabbedSlot);
        ((void (*)(SlotPlayer *, s32))(*(void ***) slotPlayer)[45])(slotPlayer, 1);
        mIsFogEnabled = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 0x20;
    } else if (currentFuncStep == -1) {
        SlotPlayer *slotPlayer = GetObjectBySlot(mGrabbedSlot);
        ((void (*)(SlotPlayer *))(*(void ***) slotPlayer)[46])(slotPlayer);
    } else {
        AdvancePositionByAngle();
        SlotPlayer *slotPlayer = GetObjectBySlot(mGrabbedSlot);
        Vector *pos = &slotPlayer->mPos;
        Vector v(*pos);
        v.y = mAimNodePos.y + 0x6000;
        func_ov010_02105640_inline(slotPlayer->mPos, v.x, v.y, v.z);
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
                SetCurrentFunc(&gSandWormDefeatFuncEntry);
                RemovePartColliders();
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

void SandWorm::StartSoundAtFrame() {
    s32 r = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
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
    StartSoundIdWithVolume(SE_EMY_ELCJ_DOWN_2, &mPos, gSandWormSoundVolumes[i]);
}

BOOL SandWorm::AdvanceDefeat() {
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
        StopSeqAndClearRequest(30);
        s32 z = 0;
        mModel.StartAnimation(6, 0x40000000, 0x800, z);
        mVelocity.x = z;
        mVelocity.y = 0x4000;
        if (mUnk_94c != 0) {
            ClearShakesWrapper();
            mUnk_94c = z;
        }
        data_ov000_020ca298 = 0;
        gCourseEndFlags |= COURSE_END_SLOT0_BIT;
        StopSeqAndClearRequest(60);
        mIsExecuteHoldSkipped = 1;
        GetObjectBySlot(data_ov000_020ca298)->mStompChainCount = 0;
        mHandlerTimer = 0x51;
        mDefeatStepTimer = 0;
        mDefeatPartCount = 0;
        mLastSoundFrame = 0;
    } else if (currentFuncStep != -1) {
        AdvancePositionByAngle();
        u32 f = 0;
        if (mPos.y >= mRiseLimitPosY) {
            mPos.y = mRiseLimitPosY;
            f = 1;
        }
        s32 r = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
        if (r >= 0x3c000) {
            UpdateDefeatParts();
        }
        StartSoundAtFrame();
        if (r >= 0x40000 && f != 0) {
            SetCurrentFunc(&gSandWormDefeatFinishFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

void SandWorm::UpdateDefeatParts() {
    if (mHandlerTimer != 0) {
        mHandlerTimer--;
    }
    Vector v;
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
        StartSoundId(SE_EMY_BOSS_DEATH, &v);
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
            StartSoundId(SE_EMY_SB_DOWN, &v);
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
    s8 currentFuncStep = mCurrentFuncStep;
    if (currentFuncStep == 0) {
        mCurrentFuncStep = currentFuncStep + 1;
    } else if (currentFuncStep != -1) {
        UpdateDefeatParts();
        *mSandWormNsbva.mAnimationObject = mVisibilityFrame;
        StartSoundAtFrame();
        if (mHandlerTimer == 0 && mDefeatPartCount >= 5) {
            Vector v(mAimNodePos);
            v.y += 0x8000;
            CreateWithStartValues(PROCESS_KIND_KOOPA_KEY, 0, &v, NULL, NULL, NULL);
            RequestEndAndAdjustEntry(1);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL SandWorm::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *modelFileData = FindSlotFileData(FILE_ENEMY_SAND_WORM_NSBMD);
    NNSG3dResFileHeader *animationFileData = FindSlotFileData(FILE_ENEMY_SAND_WORM_NSBCA);
    if (!mModel.TryInitModelAndAnm(modelFileData, animationFileData, 0, 0, 0)) {
        return FALSE;
    }
    void *secondAnimationFileData = FindSlotFileData(FILE_ENEMY_SAND_WORM_NSBVA);
    if (!((AnimationHolder *) &mSandWormNsbva)
             ->InitAnimationObject(&mModel.mRenderObject, secondAnimationFileData, 0, 0)) {
        return FALSE;
    }
    NNSG3dResFileHeader *groundModelFileData = FindSlotFileData(FILE_ENEMY_I_SANDOBOSSJIMEN_NSBMD);
    return mGroundModel.InitModelRenderObject(groundModelFileData, 0, 0) != 0;
}

void SandWorm::SetRenderObjectUser(void *a) {
    mModel.mRenderObject.mPtrUser = a;
}

void WriteNodeRotationYOrX(NNSG3dRS *a) {
    SandWorm *sandWorm;
    if (a->mC[1] != 6) {
        return;
    }
    sandWorm = (SandWorm *) a->mRenderObj->mPtrUser;
    if (sandWorm == NULL) {
        return;
    }
    if (sandWorm->mNodeRotationActive == 0) {
        return;
    }
    a->mJntAnmResult->mFlag &= ~2;
    if (sandWorm->mFlipRotationOn == 0) {
        WriteRotationMatrixY(&gScratchMatrix, sandWorm->mAimRotation);
    } else {
        WriteRotationMatrixX(&gScratchMatrix, sandWorm->mFlipRotation);
    }
    CopyMatrix(gScratchMatrix.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
}

void SandWorm::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mModel.SetRenderObjectCallback(a, NULL, 6, 2);
}

s32 SandWorm::TryInitOnCreate() {
    if (TryCreateFittedHeap(0xc0, gProcessHeap) == 0) {
        return 0;
    }
    SetRenderObjectCallback(WriteNodeRotationYOrX);
    SetRenderObjectUser(this);
    CombineOrClearAllMaterialFlags(mGroundModel.mModelResource, 1, 0x80);
    CombineOrClearAllMaterialFlags(mGroundModel.mModelResource, 1, 0x400);
    mHomePos.x = mPos.x;
    mHomePos.y = mPos.y;
    mHomePos.z = mPos.z;
    mVisibilityFrame = 0;
    *mSandWormNsbva.mAnimationObject = mVisibilityFrame;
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
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mRotation.mAngleY = gFacingAngleY[mFacing];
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
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mColliderBounds[0].mOffsetX = 0;
    mColliderBounds[0].mOffsetY = 0;
    mColliderBounds[0].mHalfWidth = 0x8000;
    mColliderBounds[0].mHalfHeight = 0x6000;
    mCollider.SetupCollider(this, &gSandWormColliderParams, 0);
    mCollider.mParams.mOffsetX = mColliderBounds[0].mOffsetX;
    mCollider.mParams.mOffsetY = mColliderBounds[0].mOffsetY;
    mCollider.mParams.mHalfWidth = mColliderBounds[0].mHalfWidth;
    mCollider.mParams.mHalfHeight = mColliderBounds[0].mHalfHeight;
    mCollider.AddToColliderList();
    mColliderBounds[1].mOffsetX = 0;
    mColliderBounds[1].mOffsetY = 0;
    mColliderBounds[1].mHalfWidth = 0x8000;
    mColliderBounds[1].mHalfHeight = 0x8000;
    mFirstPartCollider.SetupCollider(this, &gSandWormColliderParams, 0);
    mFirstPartCollider.mParams.mOffsetX = mColliderBounds[1].mOffsetX;
    mFirstPartCollider.mParams.mOffsetY = mColliderBounds[1].mOffsetY;
    mFirstPartCollider.mParams.mHalfWidth = mColliderBounds[1].mHalfWidth;
    mFirstPartCollider.mParams.mHalfHeight = mColliderBounds[1].mHalfHeight;
    mFirstPartCollider.mShapeKind = 1;
    mFirstPartCollider.AddToColliderList();
    mColliderBounds[2].mOffsetX = 0;
    mColliderBounds[2].mOffsetY = 0;
    mColliderBounds[2].mHalfWidth = 0x8000;
    mColliderBounds[2].mHalfHeight = 0x8000;
    mSecondPartCollider.SetupCollider(this, &gSandWormColliderParams, 0);
    mSecondPartCollider.mParams.mOffsetX = mColliderBounds[2].mOffsetX;
    mSecondPartCollider.mParams.mOffsetY = mColliderBounds[2].mOffsetY;
    mSecondPartCollider.mParams.mHalfWidth = mColliderBounds[2].mHalfWidth;
    mSecondPartCollider.mParams.mHalfHeight = mColliderBounds[2].mHalfHeight;
    mSecondPartCollider.mShapeKind = 1;
    mSecondPartCollider.AddToColliderList();
    mColliderBounds[3].mOffsetX = 0;
    mColliderBounds[3].mOffsetY = 0;
    mColliderBounds[3].mHalfWidth = 0x8000;
    mColliderBounds[3].mHalfHeight = 0x8000;
    mThirdPartCollider.SetupCollider(this, &gSandWormColliderParams, 0);
    mThirdPartCollider.mParams.mOffsetX = mColliderBounds[3].mOffsetX;
    mThirdPartCollider.mParams.mOffsetY = mColliderBounds[3].mOffsetY;
    mThirdPartCollider.mParams.mHalfWidth = mColliderBounds[3].mHalfWidth;
    mThirdPartCollider.mParams.mHalfHeight = mColliderBounds[3].mHalfHeight;
    mThirdPartCollider.mShapeKind = 1;
    mThirdPartCollider.AddToColliderList();
    mColliderBounds[4].mOffsetX = 0;
    mColliderBounds[4].mOffsetY = 0;
    mColliderBounds[4].mHalfWidth = 0x8000;
    mColliderBounds[4].mHalfHeight = 0x8000;
    mFourthPartCollider.SetupCollider(this, &gSandWormColliderParams, 0);
    mFourthPartCollider.mParams.mOffsetX = mColliderBounds[4].mOffsetX;
    mFourthPartCollider.mParams.mOffsetY = mColliderBounds[4].mOffsetY;
    mFourthPartCollider.mParams.mHalfWidth = mColliderBounds[4].mHalfWidth;
    mFourthPartCollider.mParams.mHalfHeight = mColliderBounds[4].mHalfHeight;
    mFourthPartCollider.mShapeKind = 1;
    mFourthPartCollider.AddToColliderList();
    mEndBoundsSize.mX = 0x200;
    mEndBoundsSize.mY = 0x100;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x80;
    mViewBoundsSize.mX = 0x80;
    mViewBoundsSize.mY = 0x80;
    mPendingReactions = 1;
    SetCurrentFunc(&gSandWormUntilFlagFuncEntry);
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
            mIsFogEnabled = 0;
        }
        UpdateFlash();
    }
    AdvanceCurrentFuncOrDefault();
    if (mUnk_982 != 0) {
        {
            Vector v(mAimNodePos);
            SetAimPosFromVector(&v);
        }
        SetAimRequested(1);
    }
    mFirstPartCollider.ResetContactsKeepPrevBits();
    mSecondPartCollider.ResetContactsKeepPrevBits();
    mThirdPartCollider.ResetContactsKeepPrevBits();
    mFourthPartCollider.ResetContactsKeepPrevBits();
    return TRUE;
}

void SandWorm::UpdateScalePulse() {
    u16 r = 0;
    if ((u16) (mCollider.mContactCategoryBits & COLLIDER_CONTACT_CATEGORY_SCALE_PULSE) != 0) {
        r++;
    } else if ((u16) (mFirstPartCollider.mContactCategoryBits & COLLIDER_CONTACT_CATEGORY_SCALE_PULSE) != 0) {
        r++;
    } else if ((u16) (mSecondPartCollider.mContactCategoryBits & COLLIDER_CONTACT_CATEGORY_SCALE_PULSE) != 0) {
        r++;
    } else if ((u16) (mThirdPartCollider.mContactCategoryBits & COLLIDER_CONTACT_CATEGORY_SCALE_PULSE) != 0) {
        r++;
    } else if ((u16) (mFourthPartCollider.mContactCategoryBits & COLLIDER_CONTACT_CATEGORY_SCALE_PULSE) != 0) {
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
    Vector a(mGroundModelPos);
    Rotation b;
    b.mAngleY = 0;
    b.mAngleX = 0;
    b.mAngleZ = 0;
    Vector scale;
    scale.x = 0x1000;
    scale.y = 0x1000;
    scale.z = 0x1000;
    MtxFx43 nodeMatrix;
    WriteTranslationMatrix(&gScratchMatrix, a.x, a.y, a.z);
    ConcatRotationMatrixY(&gScratchMatrix, b.mAngleY);
    ConcatRotationMatrixX(&gScratchMatrix, b.mAngleX);
    ConcatRotationMatrixZ(&gScratchMatrix, b.mAngleZ);
    mGroundModel.mDrawMatrix = gScratchMatrix;
    mGroundModel.DrawWithScale(&scale);
    mModel.TryGetNodeMatrix(1, &nodeMatrix);
    {
        Vec3 t = gSandWormFirstPartNodeOffset;
        MTX_MultVec43(&t, &nodeMatrix, &mFirstPartPos);
    }
    mModel.TryGetNodeMatrix(2, &nodeMatrix);
    {
        Vec3 t = gSandWormSecondPartNodeOffset;
        MTX_MultVec43(&t, &nodeMatrix, &mSecondPartPos);
    }
    mModel.TryGetNodeMatrix(3, &nodeMatrix);
    {
        Vec3 t = gSandWormThirdPartNodeOffset;
        MTX_MultVec43(&t, &nodeMatrix, &mThirdPartPos);
    }
    mModel.TryGetNodeMatrix(4, &nodeMatrix);
    {
        Vec3 t = gSandWormFourthPartNodeOffset;
        MTX_MultVec43(&t, &nodeMatrix, &mFourthPartPos);
    }
    mModel.TryGetNodeMatrix(6, &nodeMatrix);
    {
        Vec3 t = gSandWormAimNodeOffset;
        MTX_MultVec43(&t, &nodeMatrix, &mAimNodePos);
    }
    mModel.TryGetNodePosition(8, &mShotNodePos);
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

ProcessKindRecord gSandWormRecord = {{CreateSandWorm, 0x80, 0x92}, LoadSandWormFiles};

SandWormFn gSandWormSquashFuncEntry;
SandWormFn gSandWormThrowPlayerAwayFuncEntry;
SandWormFn gSandWormAimAndShootFuncEntry;
SandWormFn gSandWormRiseFullFuncEntry;
SandWormFn gSandWormPartialRiseHoldFuncEntry;
SandWormFn gSandWormSubmergeFuncEntry;
SandWormFn gSandWormCarryPlayerDownFuncEntry;
SandWormFn gSandWormFallToHiddenFuncEntry;
SandWormFn gSandWormIntroEndFuncEntry;
SandWormFn gSandWormDefeatFinishFuncEntry;
SandWormFn gHoldBeforeSubmergeFuncEntry;
SandWormFn gSandWormIntroRiseFuncEntry;
SandWormFn gRelocateWhileHiddenFuncEntry;
SandWormFn gSandWormStopThenSubmergeFuncEntry;
SandWormFn gSandWormRisePartialFuncEntry;
SandWormFn gSandWormUntilFlagFuncEntry;
SandWormFn gSandWormDefeatFuncEntry;

inline SandWormFn SandWorm::GetAdvanceCarryPlayerDownFunc() {
    return &SandWorm::AdvanceCarryPlayerDown;
}

inline SandWormFn SandWorm::GetAdvanceHoldBeforeSubmergeFunc() {
    return &SandWorm::AdvanceHoldBeforeSubmerge;
}

inline SandWormFn SandWorm::GetAdvanceSubmergeFunc() {
    return &SandWorm::AdvanceSubmerge;
}

inline SandWormFn SandWorm::GetAdvanceRiseFullFunc() {
    return &SandWorm::AdvanceRiseFull;
}

inline SandWormFn SandWorm::GetAdvanceSquashFunc() {
    return &SandWorm::AdvanceSquash;
}

inline SandWormFn SandWorm::GetAdvanceUntilFlagFunc() {
    return &SandWorm::AdvanceUntilFlag;
}

inline SandWormFn SandWorm::GetAdvanceDefeatFunc() {
    return &SandWorm::AdvanceDefeat;
}

inline SandWormFn SandWorm::GetAdvanceDefeatFinishFunc() {
    return &SandWorm::AdvanceDefeatFinish;
}

inline SandWormFn SandWorm::GetAdvanceThrowPlayerAwayFunc() {
    return &SandWorm::AdvanceThrowPlayerAway;
}

inline SandWormFn SandWorm::GetAdvancePartialRiseHoldFunc() {
    return &SandWorm::AdvancePartialRiseHold;
}

inline SandWormFn SandWorm::GetAdvanceAimAndShootFunc() {
    return &SandWorm::AdvanceAimAndShoot;
}

inline SandWormFn SandWorm::GetAdvanceRisePartialFunc() {
    return &SandWorm::AdvanceRisePartial;
}

inline SandWormFn SandWorm::GetAdvanceRelocateWhileHiddenFunc() {
    return &SandWorm::AdvanceRelocateWhileHidden;
}

inline SandWormFn SandWorm::GetAdvanceIntroEndFunc() {
    return &SandWorm::AdvanceIntroEnd;
}

inline SandWormFn SandWorm::GetAdvanceStopThenSubmergeFunc() {
    return &SandWorm::AdvanceStopThenSubmerge;
}

inline SandWormFn SandWorm::GetAdvanceFallToHiddenFunc() {
    return &SandWorm::AdvanceFallToHidden;
}

inline SandWormFn SandWorm::GetAdvanceIntroRiseFunc() {
    return &SandWorm::AdvanceIntroRise;
}

struct Init {
    Init() {
        gSandWormUntilFlagFuncEntry = SandWorm::GetAdvanceUntilFlagFunc();
        gSandWormIntroRiseFuncEntry = SandWorm::GetAdvanceIntroRiseFunc();
        gSandWormIntroEndFuncEntry = SandWorm::GetAdvanceIntroEndFunc();
        gRelocateWhileHiddenFuncEntry = SandWorm::GetAdvanceRelocateWhileHiddenFunc();
        gSandWormRisePartialFuncEntry = SandWorm::GetAdvanceRisePartialFunc();
        gSandWormPartialRiseHoldFuncEntry = SandWorm::GetAdvancePartialRiseHoldFunc();
        gSandWormRiseFullFuncEntry = SandWorm::GetAdvanceRiseFullFunc();
        gSandWormAimAndShootFuncEntry = SandWorm::GetAdvanceAimAndShootFunc();
        gHoldBeforeSubmergeFuncEntry = SandWorm::GetAdvanceHoldBeforeSubmergeFunc();
        gSandWormSubmergeFuncEntry = SandWorm::GetAdvanceSubmergeFunc();
        gSandWormFallToHiddenFuncEntry = SandWorm::GetAdvanceFallToHiddenFunc();
        gSandWormCarryPlayerDownFuncEntry = SandWorm::GetAdvanceCarryPlayerDownFunc();
        gSandWormThrowPlayerAwayFuncEntry = SandWorm::GetAdvanceThrowPlayerAwayFunc();
        gSandWormStopThenSubmergeFuncEntry = SandWorm::GetAdvanceStopThenSubmergeFunc();
        gSandWormSquashFuncEntry = SandWorm::GetAdvanceSquashFunc();
        gSandWormDefeatFuncEntry = SandWorm::GetAdvanceDefeatFunc();
        gSandWormDefeatFinishFuncEntry = SandWorm::GetAdvanceDefeatFinishFunc();
    }
};
static Init sInit;
