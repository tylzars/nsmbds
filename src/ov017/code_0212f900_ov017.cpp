#include "ov017/code_0212f900.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov017/code_02130de0.h"
#include "ov017/code_02132188.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_0211ebe4.h"
#include "ov015/code_02134200.h"
#include "ov042/code_0214e308.h"
#include "registers.h"
#include "code_020625d8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "main/code_02006b64.h"
#include "ov000/code_020a12dc.h"

static inline BOOL func_ov017_0212f9b8_inline(s32 a, s32 b) {
    return a == b;
}

inline Vector::Vector() {}

static inline BOOL func_ov017_021325a4_inline(s32 a, s32 b) {
    return a == b;
}

Process *CreateThunderJugem(void) {
    return new ThunderJugem();
}

BOOL LoadThunderJugemFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_THUNDER_JUGEM_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_THUNDER_JUGEM_NSBCA, 0);
    LoadTogezoPaipoAndShellFiles();
    LoadKoopaKeyNsbmd();
    return 1;
}

BOOL ThunderJugem::SetCurrentFunc(ThunderJugemFn *newFuncEntry) {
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

void ThunderJugem::SetCurrentFuncOnly(ThunderJugemFn *a) {
    mCurrentFuncEntry = a;
}

void ThunderJugem::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov017_02133e40);
    }
    (this->*(*mCurrentFuncEntry))();
}

void ThunderJugem::UpdateFlash() {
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

BOOL ThunderJugem::StartHurtOrDefeat() {
    BOOL r = 0;
    if (mDamage < 150) {
        mFlashRemaining = 0x40;
    } else {
        SetCurrentFunc(&data_ov017_02133e70);
        AddScoreAtOffsetUnlessTwoSlots(6, 0, 0x18000, mOwnerSlot);
        mFlashRemaining = 16;
        r = 1;
    }
    mIsFogEnabled = 1;
    mFlashToggle = 0;
    mFlashIntervalTimer = 0;
    mCollider.RemoveFromColliderList();
    return r;
}

void ThunderJugem::ResolveEnemyContact(Collider *a, ReactiveObject *reactiveObject) {}

void ThunderJugem::ResolveContactWithPlayer(Collider *a, ReactiveObject *reactiveObject) {
    s8 s = ((SlotPlayer *) reactiveObject)->mPower;
    if (func_ov017_021325a4_inline(s, 3)) {
        mStomperSlot = reactiveObject->mOwnerSlot;
        mOwnerSlot = reactiveObject->mOwnerSlot;
        RequestStomp(reactiveObject);
        if (ResolveStompContact(a, 0x480, 1, 1) != 0) {
            mGiantContactResult = 1;
        } else {
            mGiantContactResult = 2;
        }
        return;
    }
    s32 f = 0;
    if (func_ov017_021325a4_inline(s, 4)) {
        if ((((SlotPlayer *) reactiveObject)->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
            f = 1;
        }
    }
    s32 r = ResolveStompContact(a, 0x480, 1, 1);
    if (r != 0) {
        if (r == 2) {
            return;
        }
        if (f != 0) {
            Vector *q = &reactiveObject->mPos;
            Vector v;
            v.x = q->x;
            v.y = q->y;
            v.z = q->z;
            CreateEmitterAt(0xe2, &Vector(v.x, v.y, v.z + 0x40000));
        }
        RequestStomp(reactiveObject);
        mStomperSlot = reactiveObject->mOwnerSlot;
        return;
    }
    if (GetBlueShellSlideKind(reactiveObject) == 1) {
        if (mKnockBackTimer != 0) {
            return;
        }
        s32 i = GetNearestHorizontalSignBit(this, &mPos);
        PlaneVector u;
        u.mX = data_ov017_021338f4[i];
        u.mY = 0x2000;
        ((SlotPlayer *) reactiveObject)->KnockBackOrNudgeLight(&u);
        mKnockBackTimer = 10;
        return;
    }
    if (reactiveObject->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    s32 k = IsRightOfOther(reactiveObject);
    mReflectTimer = 2;
    mDrawAngleY = data_ov017_02133898[k];
}

void ThunderJugem::ReactToStomp() {
    if (func_ov017_021325a4_inline((s32) mCurrentFuncEntry, (s32) (&data_ov017_02133e88))) {
        return;
    }
    if (func_ov017_021325a4_inline((s32) mCurrentFuncEntry, (s32) (&data_ov017_02133e78))) {
        return;
    }
    SlotPlayer *objectBySlot = GetObjectBySlot(mStomperSlot);
    if (mGiantContactResult == 1) {
        mGiantContactResult = 0;
        AddScoreAtOffsetUnlessTwoSlots(6, 0, 0x18000, mOwnerSlot);
        AddGaugeValueClamped(mOwnerSlot, 10);
        StartSoundId(SE_EMY_BOSS_FUMARE, &mPos);
        SetCurrentFunc(&data_ov017_02133e80);
        return;
    } else if (mGiantContactResult == 2) {
        mGiantContactResult = 0;
        mSavedFuncEntry = mCurrentFuncEntry;
        SetCurrentFunc(&data_ov017_02133e58);
        s32 i = GetNearestHorizontalSignBit(this, &mPos);
        Vector v;
        s32 n = mPos.x;
        s32 o = mPos.y;
        v.x = n + data_ov017_021338a4[i];
        v.y = o;
        v.z = 0x200000;
        CreateSecondEmitterAt(8, v);
        CreateSecondEmitterAt(9, v);
        CreateSecondEmitterAt(10, v);
        PlaneVector u;
        u.mX = data_ov017_021338f4[i];
        u.mY = 0x2000;
        GetObjectBySlot(gCurrentSlot)->KnockBackOrNudgeLight(&u);
        mVelocity.x = data_ov017_021338e4[i ^ 1];
        return;
    }
    objectBySlot->TryJumpWithSpeed(objectBySlot->mPowerRecord->mJumpSpeed + 0x580, 0, 1, 1, 0);
    Vector *q = &objectBySlot->mPos;
    Vector w;
    w.x = q->x;
    w.y = q->y;
    w.z = q->z;
    s32 y = objectBySlot->mMoveSpeed;
    s32 x = mPos.x;
    s32 d = y >> 2;
    s32 a;
    if (d < 0) {
        a = -d;
    } else {
        a = d;
    }
    if (a < 0x1000) {
        s32 e = w.x - x;
        s32 t = gWrapMask;
        s32 h = t + 1 >> 1;
        if (e < 0) {
            e = -e;
        }
        if (e > h) {
            if (x < h) {
                x += t + 0x1000;
            } else if (w.x < h) {
                w.x = w.x + (t + 0x1000);
            }
        }
        if (w.x < x) {
            d = -0x1000;
        } else {
            d = 0x1000;
        }
    }
    objectBySlot->mMoveSpeed = d;
    objectBySlot->mVelocity.x = d;
    s32 r = GetDamageLevel();
    mSavedFuncEntry = mCurrentFuncEntry;
    SetCurrentFunc(&data_ov017_02133e88);
    if (mGroundPoundCount != 0) {
        mDamage = 150;
    } else {
        mDamage += 0x32;
    }
    mAttackTableIndex = 0;
    if (StartHurtOrDefeat() == 0) {
        AddScoreAtOffsetUnlessTwoSlots(data_ov017_02133904[r], 0, 0x18000, mOwnerSlot);
    }
    mHurtTimer = 0x20;
    mStompCount++;
}

void ThunderJugem::func_v47() {}

void ThunderJugem::ReactToPowerThreeContact() {}

void ThunderJugem::ReactToGroundPoundDive() {
    if (func_ov017_021325a4_inline((s32) mCurrentFuncEntry, (s32) &data_ov017_02133e88)) {
        return;
    }
    if (func_ov017_021325a4_inline((s32) mCurrentFuncEntry, (s32) &data_ov017_02133e78)) {
        return;
    }
    SlotPlayer *objectBySlot = GetObjectBySlot(gCurrentSlot);
    Vector *q = &objectBySlot->mPos;
    Vector v;
    v.x = q->x;
    v.y = q->y;
    v.z = q->z;
    s8 s = objectBySlot->mPower;
    if (func_ov017_021325a4_inline(s, 3)) {
        StartSoundId(SE_PLY_HIP_ATTACK, &v);
        StartSoundId(SE_EMY_BOSS_FUMARE, &mPos);
        AddGaugeValueClamped(mOwnerSlot, 10);
        AddScoreAtOffsetUnlessTwoSlots(6, 0, 0x18000, mOwnerSlot);
        SetCurrentFunc(&data_ov017_02133e80);
        return;
    }
    if (func_ov017_021325a4_inline(s, 4) || func_ov017_021325a4_inline(s, 0)) {
        {
            Vector w;
            w.x = v.x;
            w.y = v.y;
            w.z = v.z + 0x40000;
            CreateEmitterAt(0xe2, &w);
        }
        StartSoundId(SE_EMY_BOSS_HIP, &mPos);
    } else {
        {
            Vector w;
            w.x = v.x;
            w.y = v.y;
            w.z = v.z + 0x40000;
            CreateEmitterAt(0xe1, &w);
        }
        StartSoundId(SE_EMY_BOSS_HIP, &mPos);
    }
    if (mStompCount != 0) {
        mDamage = 150;
    } else {
        mDamage += 75;
    }
    mAttackTableIndex = 0;
    if (mDamage >= 150) {
        SetCurrentFunc(&data_ov017_02133e70);
        AddScoreAtOffsetUnlessTwoSlots(6, 0, 0x18000, mOwnerSlot);
        mIsFogEnabled = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 16;
        mCollider.RemoveFromColliderList();
    } else {
        mSavedFuncEntry = mCurrentFuncEntry;
        SetCurrentFunc(&data_ov017_02133e78);
        mIsFogEnabled = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 0x40;
        mCollider.RemoveFromColliderList();
        AddScoreAtOffsetUnlessTwoSlots(5, 0, 0x18000, mOwnerSlot);
    }
    mGroundPoundCount++;
}

void ThunderJugem::ReactToProjectile() {
    if (mFlashRemaining != 0) {
        return;
    }
    mUnk_530 = mModel.mAnimationIndex;
    mUnk_572 = 1;
    mModel.StartAnimation(2, 0x40000000, 0x800, 0);
    StartSoundId(SE_EMY_BOSS_DAMAGE, &mPos);
    mDamage += 10;
    if (StartHurtOrDefeat() != 0) {
        StartSoundId(SE_EMY_KAME_KERU, &mPos);
    }
    mFlashRemaining = 5;
    mFlashToggle = 1;
}

void ThunderJugem::ReactToMovingPlayer() {}

void ThunderJugem::ReactToPlayerAttack() {}

void ThunderJugem::ReactToEnemyContact() {}

void ThunderJugem::ReactToBlueShellSlide() {
    mSavedFuncEntry = mCurrentFuncEntry;
    SetCurrentFunc(&data_ov017_02133e58);
    PlaneVector v;
    s32 i = GetNearestHorizontalSignBit(this, &mPos);
    v.mX = data_ov017_021338f4[i];
    v.mY = 0x2000;
    GetObjectBySlot(gCurrentSlot)->KnockBackOrNudgeLight(&v);
    mVelocity.x = data_ov017_021338e4[i ^ 1];
    StartSoundId(SE_EMY_BOSS_DAMAGE, &mPos);
    s32 damageLevel = GetDamageLevel();
    mDamage += 0x32;
    if (StartHurtOrDefeat() == 0) {
        AddScoreAtOffsetUnlessTwoSlots(data_ov017_02133904[damageLevel], 0, 0x18000, mOwnerSlot);
    } else {
        StartSoundId(SE_EMY_KAME_KERU, &mPos);
    }
}

BOOL ThunderJugem::GetDamageLevel() {
    u16 v = mDamage;
    BOOL r = 0;
    if (v >= 100) {
        r = 2;
    } else if (v >= 50) {
        r = 1;
    }
    return r;
}

void ThunderJugem::AdvanceFogTable() {
    u32 v;
    u32 w;
    switch (mFogState) {
        case 0:
            mFogDirection = 1;
            mUnk_5ab = 0;
            G3X_SetFog(1, 0, 2, 0x1800);
            mFogTableByte = 0x80;
            v = mFogTableByte;
            w = (v << 24) | (v << 16) | (v << 8) | v;
            for (s32 i = 0; i < 8; i++) {
                mFogTable[i] = w;
            }
            G3X_SetFogTable(mFogTable);
            reg_G3X_FOG_COLOR = 0x1f7fff;
            mFogState = THUNDER_JUGEM_FOG_STATE_PULSE_START;
            mFogPulseCount = 0;
            mIsFogEnabled = 1;
            break;
        case THUNDER_JUGEM_FOG_STATE_PULSE_START:
            mUnk_5ab = 1;
            mFogPulseTimer = 12;
            mFogState = THUNDER_JUGEM_FOG_STATE_PULSE;
            mUnk_5a9 = 0;
            func_02021f58(0x8000);
            break;
        case THUNDER_JUGEM_FOG_STATE_PULSE:
            if (mFogDirection == 1) {
                mFogTableByte += 0x20;
                mFogPulseTimer--;
                if (mFogPulseTimer == 0) {
                    mFogPulseTimer = 12;
                    mFogDirection = 2;
                }
            } else if (mFogDirection == 2) {
                mFogTableByte -= 0x20;
                mFogPulseTimer--;
                if (mFogPulseTimer == 0) {
                    mFogPulseTimer = 12;
                    mFogDirection = 1;
                    mFogPulseCount++;
                    if (mFogPulseCount == 2) {
                        mFogState = THUNDER_JUGEM_FOG_STATE_RAMP;
                    }
                }
            }
            v = mFogTableByte;
            w = (v << 24) | (v << 16) | (v << 8) | v;
            for (s32 i = 0; i < 8; i++) {
                mFogTable[i] = w;
            }
            G3X_SetFogTable(mFogTable);
            break;
        case THUNDER_JUGEM_FOG_STATE_RAMP:
            if (mFogTableByte < 0xff) {
                if (mFogTableByte >= 0xf8) {
                    mFogTableByte = 0xff;
                } else {
                    mFogTableByte += 8;
                }
            } else {
                mFogPulseTimer = 20;
                mFogState = THUNDER_JUGEM_FOG_STATE_HOLD_AFTER_RAMP;
            }
            v = mFogTableByte;
            w = (v << 24) | (v << 16) | (v << 8) | v;
            for (s32 i = 0; i < 8; i++) {
                mFogTable[i] = w;
            }
            G3X_SetFogTable(mFogTable);
            break;
        case THUNDER_JUGEM_FOG_STATE_HOLD_AFTER_RAMP:
            if (mUnk_5a9 >= 0x50) {
                mFogState = 5;
            }
            break;
    }
}

BOOL ThunderJugem::IsOutsideViewBox(s32 a) {
    BoundsRect r;
    r.mOffsetX = 0;
    r.mOffsetY = mBoundsOffset.mY << 12;
    r.mHalfWidth = data_ov017_02133910[a] << 11;
    r.mHalfHeight = mViewBoundsSize.mY << 11;
    if (IsBoundsOutsideView(&mPos, &r, gCurrentSlot)) {
        return TRUE;
    }
    return FALSE;
}

void ThunderJugem::KeepFlightEmitter() {
    mFlightEmitterEntry = KeepOrCreateSecondEmitterEntry(mFlightEmitterEntry, 15, mPos, 0, 0, 0, 0);
}

void ThunderJugem::KeepChargeEmitters() {
    mFirstChargeEmitterEntry = KeepOrCreateSecondEmitterEntry(mFirstChargeEmitterEntry, 11, mPos, 0, 0, 0, 0);
    mSecondChargeEmitterEntry = KeepOrCreateSecondEmitterEntry(mSecondChargeEmitterEntry, 12, mPos, 0, 0, 0, 0);
}

void ThunderJugem::StopChargeEmitters() {
    TryStopEmitInSecondManager(mFirstChargeEmitterEntry);
    TryStopEmitInSecondManager(mSecondChargeEmitterEntry);
}

void ThunderJugem::KeepStrikeEmitters() {
    mFirstStrikeEmitterEntry = KeepOrCreateSecondEmitterEntry(mFirstStrikeEmitterEntry, 13, mPos, 0, 0, 0, 0);
    mSecondStrikeEmitterEntry = KeepOrCreateSecondEmitterEntry(mSecondStrikeEmitterEntry, 14, mPos, 0, 0, 0, 0);
}

void ThunderJugem::StopStrikeEmitters() {
    TryStopEmitInSecondManager(mFirstStrikeEmitterEntry);
    TryStopEmitInSecondManager(mSecondStrikeEmitterEntry);
}

void ThunderJugem::StartNextAttack() {
    BOOL damageLevel = GetDamageLevel();
    mAttackTableIndex = (mAttackTableIndex + 1) & 3;
    if (damageLevel == 0) {
        if (mAttackTableIndex >= 3) {
            mAttackTableIndex = 0;
        }
    }
    u8 k = data_ov017_0213391c[mAttackTableIndex + damageLevel * 4];
    if (k == 0) {
        SetCurrentFunc(&data_ov017_02133ea8);
    } else if (k == 1) {
        mThrowCount = 0;
        SetCurrentFunc(&data_ov017_02133ea0);
    } else {
        mThrowCount = 0;
        mLightningCount = 0;
        SetCurrentFunc(&data_ov017_02133e90);
    }
}

s32 ThunderJugem::IsRightOfBoundsCenter(s32 a, s32 b) {
    s32 c;
    s32 v1 = gViewLeft[b];
    c = gViewWidth[b];
    c = v1 + (c >> 1);
    u32 m = gWrapMask;
    s32 d = c - a;
    s32 h = (s32) (m + 1) >> 1;
    if (d < 0) {
        d = -d;
    }
    if (d > h) {
        c = gViewWidth[b];
        c = v1 + (c >> 1);
        if (a < h) {
            a += m + 0x1000;
        } else if (c < h) {
            c = c + (m + 0x1000);
            c = (u32) c;
        }
    }
    return a > c;
}

s32 ThunderJugem::AddSlotOffsetAndWrap(s32 a, s32 b) {
    a += ((Vector *) &gSlotViewVelocity[b])->x;
    return a & gWrapMask;
}

void ThunderJugem::AdvanceSidewaysFlight(s32 a) {
    s32 x;
    s32 y;
    u8 f = 0;
    SlotPlayer *nearestSlotObject = FindNearestSlotObject(&x, &y);
    s8 t = nearestSlotObject->mOwnerSlot;
    if (a == 2) {
        if (IsOutsideViewBox(1) != 0) {
            f++;
        }
    }
    if (f != 0) {
        s32 i = IsRightOfBoundsCenter(mPos.x, t);
        s32 v1 = mVelocity.x;
        mVelocity.x = data_ov017_021338cc[i];
        AdvancePosByVelocity();
        mVelocity.x = v1;
    } else {
        ApproachTargetVelocityX();
        AdvancePosByVelocity();
    }
    if (a == 2) {
        mPos.x &= gWrapMask;
    } else {
        mPos.x = AddSlotOffsetAndWrap(mPos.x, t);
    }
    if (mVelocity.x == mTargetVelocity.x) {
        if (a == 0 || a == 2) {
            mTargetVelocity.x = data_ov017_021338dc[IsRightOfBoundsCenter(mPos.x, t)];
        } else {
            mFacing ^= 1;
            mTargetVelocity.x = data_ov017_021338fc[mFacing];
        }
    }
    if (a == 2 && mAtBoundsEdge == 0) {
        s32 v2 = gViewLeft[t];
        s32 v3 = v2 + gViewWidth[t];
        s32 c = mPos.x;
        if (c - 0x8000 <= v2) {
            mPos.x = v2 + 0x8000;
        } else if (c + 0x8000 >= v3) {
            mPos.x = v3 - 0x8000;
        }
    }
    if (y > 0) {
        y = -y;
    }
    ApproachTargetAngleByDivisorNoMin(&mRotation.mAngleY, ComputeAngleFromComponents(x, -y), 0x10, 0x200);
    KeepFlightEmitter();
}

void ThunderJugem::AdvanceSwoop() {
    s32 a;
    s32 b;
    SlotPlayer *nearestSlotObject = FindNearestSlotObject(&a, &b);
    s8 t = nearestSlotObject->mOwnerSlot;
    if (mSwoopKind == 0) {
        if (mVelocity.y > 0) {
            mSwoopSpeedPerCall = 0xc0;
            mSpeedPerCall = mSwoopSpeedPerCall;
        }
    } else if (mSwoopKind == 2) {
        if (mVelocity.y > 0) {
            mSwoopSpeedPerCall = 0xc0;
            mSpeedPerCall = mSwoopSpeedPerCall;
        }
    }
    mVelocity.y += 0x100;
    if (mVelocity.y >= 0x2000) {
        mVelocity.y = 0x2000;
    }
    ApproachTargetVelocityX();
    AdvancePosByVelocity();
    if (mVelocity.x == mTargetVelocity.x) {
        s32 i = IsRightOfBoundsCenter(mPos.x, t);
        if (mSwoopKind == 0) {
            mTargetVelocity.x = data_ov017_021338bc[i];
        } else if (mSwoopKind == 1) {
            mTargetVelocity.x = data_ov017_021338c4[i];
        } else if (mSwoopKind == 2) {
            mTargetVelocity.x = data_ov017_0213389c[i];
        }
    }
    if (b > 0) {
        b = -b;
    }
    ApproachTargetAngleByDivisorNoMin(&mRotation.mAngleY, ComputeAngleFromComponents(a, -b), 0x10, 0x200);
    KeepFlightEmitter();
}

void ThunderJugem::AdvanceCirclePosition() {
    s32 a;
    s32 b;
    SlotPlayer *nearestSlotObject = FindNearestSlotObject(&a, &b);
    mCircleCenter.x = AddSlotOffsetAndWrap(mCircleCenter.x, nearestSlotObject->mOwnerSlot);
    if (mFacing == 0) {
        mCircleAngle -= 0x800;
    } else {
        mCircleAngle += 0x800;
    }
    mAngleProgress += 0x800;
    s32 i = ((u16) mCircleAngle) >> 4;
    mPos.x = mCircleCenter.x + MUL_FIXED12_ROUNDED(data_02080304[i * 2 + 1], 0x10000);
    mPos.y = mCircleCenter.y + MUL_FIXED12_ROUNDED(data_02080304[i * 2], 0x10000);
}

BOOL ThunderJugem::AdvanceUntilFlag() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
    } else if (s != -1) {
        if ((gFlags & ((u64) 1 << (mFirstFlagHandle - 1))) != 0) {
            mCollider.AddToColliderList();
            mUnk_581 = 0;
            mVisible = 1;
            mPos.x = gViewLeft[mUnk_581] + gViewWidth[mUnk_581] - 0x40000;
            SetCurrentFunc(&data_ov017_02133e50);
            mUnk_534 |= 0x80000001;
            gViewScrollMode = 1;
        }
    }
    return 1;
}

BOOL ThunderJugem::AdvanceIntroGrow() {
    s32 a;
    s32 b;
    SlotPlayer *nearestSlotObject = FindNearestSlotObject(&a, &b);
    s8 s = mCurrentFuncStep;
    s8 t = nearestSlotObject->mOwnerSlot;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mModel.StartAnimation(8, 0, 0x800, 0);
        mScale.x = 0;
        mScale.y = 0;
        mScale.z = 0;
        mAngleProgress = 0;
        mIntroSwayAmplitude = 0x20000;
        mPos.x = gViewLeft[t] + gViewWidth[t] - 0x40000;
        mIntroSwayCenter = mPos.x;
        StartSoundId(SE_EMY_ELCJ_APP, &mPos);
        mUnk_583 = 1;
    } else if (s != -1) {
        mAngleProgress += 0x400;
        mIntroSwayAmplitude -= 0x303;
        if (mIntroSwayAmplitude <= 0) {
            mIntroSwayAmplitude = 0;
        }
        mPos.x = mIntroSwayCenter +
                 MUL_FIXED12_ROUNDED(mIntroSwayAmplitude, data_02080304[(((u16) mAngleProgress) >> 4) * 2 + 1]);
        s32 e = mScale.x + 24;
        if (e >= 0x1000) {
            e = 0x1000;
        }
        mScale.x = e;
        mScale.y = e;
        mScale.z = e;
        if (b > 0) {
            b = -b;
        }
        ApproachTargetAngleByDivisorNoMin(&mRotation.mAngleY, ComputeAngleFromComponents(a, -b), 0x10, 0x200);
        if (e == 0x1000 && mIntroSwayAmplitude == 0) {
            StartSeqRememberingId(BGM_BOSS);
            SetCurrentFunc(&data_ov017_02133e48);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL ThunderJugem::AdvanceIntroLightning() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mChargeTimer = 0x40;
        mChargeEmitterTimer = 0x4f;
        mStrikeEmitterTimer = 0;
        mModel.StartAnimation(4, 0x40000000, 0x800, 0);
        KeepChargeEmitters();
        StartSoundId(SE_EMY_ELCJ_CHARGE, &mPos);
    } else if (s != -1) {
        if (mChargeTimer != 0) {
            mChargeTimer--;
        }
        if (mChargeEmitterTimer != 0) {
            mChargeEmitterTimer--;
        }
        if (mStrikeEmitterTimer != 0) {
            mStrikeEmitterTimer--;
        }
        if (mChargeEmitterTimer != 0) {
            KeepChargeEmitters();
        }
        if (mChargeTimer == 15) {
            mStrikeEmitterTimer = 15;
        }
        if (mChargeTimer == 14) {
            StopStrikeEmitters();
        }
        if (mStrikeEmitterTimer != 0) {
            KeepStrikeEmitters();
        }
        if (mChargeTimer == 1) {
            mModel.StartAnimation(5, 0x40000000, 0x800, 0);
            StopChargeEmitters();
            Vector v(mPos);
            ThunderJugemLightning *thunderJugemLightningObject = CreateThunderJugemLightningObject(&v);
            if (thunderJugemLightningObject != 0) {
                thunderJugemLightningObject->SetOwner(this);
                StartSoundId(SE_AMB_THUNDER, &mPos);
                SetSurpriseRequested(1);
            }
            mFirstTimer = 0x20;
            mSecondTimer = 0x40;
            mLightningCount++;
        }
        if (mModel.mAnimationIndex == 5 && mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            mModel.StartAnimation(8, 0, 0x800, 0);
            SetCurrentFunc(&data_ov017_02133e68);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL ThunderJugem::AdvanceIntroEnd() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mFirstTimer = 0x20;
        mFacing = 0;
        mVelocity.x = 0;
        mTargetVelocity.x = data_ov017_021338fc[mFacing];
        mSpeedPerCall = 0x80;
    } else if (s != -1) {
        AdvanceSidewaysFlight(1);
        if (mFirstTimer == 0) {
            StartDefaultActionWithGroundMove(GetObjectBySlot(mUnk_581));
            data_ov000_020ca880 &= ~1;
            gTimeRemainingGateFlags &= ~0x10;
            SetCurrentFunc(&data_ov017_02133e60);
            mEdgeZoomActive = 1;
            mUnk_534 &= ~1;
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

void ThunderJugem::StartSwoop() {
    SlotPlayer *nearestSlotObject = FindNearestSlotObject(0, 0);
    s32 t = (s64) nearestSlotObject->mOwnerSlot;
    Vector *c = &nearestSlotObject->mPos;
    Vector v;
    v.x = c->x;
    v.y = c->y;
    v.z = c->z;
    s32 a = IsRightOfBoundsCenter(mPos.x, t);
    s32 b = IsRightOfBoundsCenter(v.x, t);
    s32 d = v.x - gViewLeft[t];
    if (d <= 0x30000) {
        if (a != 0) {
            mSwoopKind = 2;
        } else {
            mSwoopKind = 1;
        }
    } else if (d >= 0xc0000) {
        if (a == 0) {
            mSwoopKind = 2;
        } else {
            mSwoopKind = 1;
        }
    } else if ((a ^ b) == 0) {
        mSwoopKind = 1;
    }
    if (mSwoopKind == 0) {
        mSwoopSpeedPerCall = 0x100;
        mTargetVelocity.x = data_ov017_021338bc[a];
    }
    if (mSwoopKind == 1) {
        mSwoopSpeedPerCall = 0xa0;
        mTargetVelocity.x = data_ov017_021338c4[a];
    }
    if (mSwoopKind == 2) {
        mSwoopSpeedPerCall = 0x100;
        mTargetVelocity.x = data_ov017_0213389c[a];
    }
    mVelocity.x = 0;
    mVelocity.y = -0x3800;
    mSpeedPerCall = mSwoopSpeedPerCall;
    mModel.StartAnimation(0, 0, 0x800, 0);
}

BOOL ThunderJugem::AdvanceCircleAndSwoop() {
    SlotPlayer *nearestSlotObject = FindNearestSlotObject(0, 0);
    s8 s = mCurrentFuncStep;
    s8 t = nearestSlotObject->mOwnerSlot;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 i = IsRightOfBoundsCenter(mPos.x, t);
        mCircleCenter.x = mPos.x;
        mCircleCenter.y = mPos.y;
        mCircleCenter.z = mPos.z;
        mCircleCenter.x += data_ov017_021338ec[i];
        mSwoopStarted = 0;
        mAngleProgress = 0;
        mSwoopKind = 0;
        if (i == 0) {
            mCircleAngle = -0x8000;
        } else {
            mCircleAngle = 0;
        }
        mFacing = i;
        StartSoundId(SE_EMY_ELCJ_PRE_DIVE, &mPos);
    } else if (s != -1) {
        if (mSwoopStarted == 0) {
            AdvanceCirclePosition();
            if (mAngleProgress >= 0x10000) {
                mCircleCenter.x -= data_ov017_021338ec[mFacing];
                mPos.x = mCircleCenter.x;
                mPos.y = mCircleCenter.y;
                mPos.z = mCircleCenter.z;
                mSwoopStarted++;
                StartSwoop();
            }
        } else {
            AdvanceSwoop();
            StartSoundIdUnlessRunning(SE_EMY_ELCJ_DIVE, &mPos);
            if (mPos.y >= mHomeHeight) {
                mPos.y = mHomeHeight;
                StartNextAttack();
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL ThunderJugem::AdvanceFlipFacing() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mVelocity.y = 0;
        mFirstTimer = 2;
        mFacing ^= 1;
        mTargetVelocity.x = data_ov017_021338fc[mFacing];
        mSpeedPerCall = 0x80;
        mModel.StartAnimation(8, 0, 0x800, 0);
    } else if (s != -1) {
        AdvanceSidewaysFlight(1);
        if (mFirstTimer == 0) {
            SetCurrentFunc(&data_ov017_02133e60);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL ThunderJugem::AdvanceFlyThenThrow() {
    s32 a;
    s32 b;
    SlotPlayer *nearestSlotObject = FindNearestSlotObject(&a, &b);
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mTargetVelocity.x = data_ov017_021338dc[IsRightOfBoundsCenter(mPos.x, nearestSlotObject->mOwnerSlot)];
        mVelocity.y = 0;
        mSpeedPerCall = 0x80;
        mThrowTimer = 0x20;
        mModel.StartAnimation(8, 0, 0x800, 0);
    } else if (s != -1) {
        AdvanceSidewaysFlight(0);
        if (mThrowCount < 2) {
            if (mThrowTimer != 0) {
                mThrowTimer--;
            }
            if (mThrowTimer == 0) {
                SetCurrentFunc(&data_ov017_02133e98);
            }
        } else {
            s32 v = mVelocity.x;
            if (v < 0) {
                v = -v;
            }
            if (v < 0x800) {
                StartNextAttack();
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

void ThunderJugem::SetThrownVelocity(Togezo *a) {
    s32 r = FindNearestSlotObject(0, 0)->mVelocity.x;
    if (GetNearestHorizontalSignBit(this, &mPos) != 0) {
        r -= 0x1000;
    } else {
        r += 0x1000;
    }
    s32 t = r + mVelocity.x;
    a->mFacing = (t & 0x80000000) >> 31;
    a->mVelocity.x = t;
    a->mVelocity.y = -0x2000;
    a->mVelocity.z = 0;
}

BOOL ThunderJugem::AdvanceCreateAndThrow() {
    s32 a;
    s32 b;
    SlotPlayer *nearestSlotObject = FindNearestSlotObject(&a, &b);
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        Togezo *q = (Togezo *) CreateWithMaskedParam(&mPos, 0x1001);
        if (q != 0) {
            q->mSecondCarrierObjectId = mId;
            q->mIsCarried = 1;
            mCarriedObjectId = q->mId;
        }
        mModel.StartAnimation(3, 0x40000000, 0x1000, 0);
    } else if (s == -1) {
        mModel.StartAnimation(8, 0, 0x800, 0);
    } else {
        AdvanceSidewaysFlight(0);
        if ((((u32) mModel.mFrameIndexCounter.mFramePosition << 4) >> 16) == 0x37 && mCarriedObjectId != 0) {
            Togezo *r = (Togezo *) FindObjectById(mCarriedObjectId);
            if (r != 0) {
                r->mIsCarried = 0;
                SetThrownVelocity(r);
                s32 y = mThrowNodePos.y;
                r->mPos.x = mThrowNodePos.x;
                r->mPos.y = y;
                r->mPos.z = 0xc0000;
                StartSoundId(SE_EMY_ELCJ_THROW, &mPos);
            }
            mCarriedObjectId = 0;
        }
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            mThrowCount++;
            SetCurrentFunc(&data_ov017_02133ea0);
            if (mThrowCount > 2) {
                mTargetVelocity.x = data_ov017_021338d4[IsRightOfBoundsCenter(mPos.x, nearestSlotObject->mOwnerSlot)];
                mVelocity.y = 0;
                mSpeedPerCall = 0x100;
            }
            mThrowTimer = 10;
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

void ThunderJugem::CreateEmitterAtBoundsCenter() {
    s8 t = FindNearestSlotObject(0, 0)->mOwnerSlot;
    Vector v;
    s32 z = mPos.z;
    s32 x = gViewTop[t] + (gViewHeight[t] >> 1);
    s32 y = gViewLeft[t] + (gViewWidth[t] >> 1);
    v.x = y;
    v.y = -x;
    v.z = z;
    CreateSecondEmitterAt(16, v);
}

void ThunderJugem::RefreshEdgeAndClearContact() {
    s8 t = FindNearestSlotObject(0, 0)->mOwnerSlot;
    mAtBoundsEdge = 0;
    mLightningContact = 0;
    s32 v1 = gViewLeft[t];
    s32 v2 = v1 + gViewWidth[t];
    s32 x = mPos.x;
    if (x - 0x8000 <= v1) {
        mAtBoundsEdge = 1;
        return;
    }
    if (x + 0x8000 >= v2) {
        mAtBoundsEdge = 1;
    }
}

BOOL ThunderJugem::AdvanceFlyAndCreateLightning() {
    s32 a;
    s32 b;
    SlotPlayer *nearestSlotObject = FindNearestSlotObject(&a, &b);
    s8 s = mCurrentFuncStep;
    s8 t = nearestSlotObject->mOwnerSlot;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mTargetVelocity.x = data_ov017_021338dc[IsRightOfBoundsCenter(mPos.x, t)];
        mVelocity.y = 0;
        mSpeedPerCall = 0x80;
        mFirstTimer = 0x40;
        mChargeTimer = 0;
        RefreshEdgeAndClearContact();
        mModel.StartAnimation(8, 0, 0x800, 0);
    } else if (s == -1) {
        mVisible = 1;
    } else {
        if (mLightningContact == 0) {
            if (mAtBoundsEdge != 0) {
                s32 v1 = gViewLeft[t];
                s32 v2 = gViewWidth[t];
                s32 x = mPos.x;
                s32 v3 = v1 + v2;
                if (x - 0x8000 > v1 && x + 0x8000 < v3) {
                    mAtBoundsEdge = 0;
                }
            }
            if (mAtBoundsEdge != 0) {
                AdvanceSidewaysFlight(0);
                mFirstTimer++;
            } else {
                AdvanceSidewaysFlight(2);
            }
        }
        BOOL damageLevel = GetDamageLevel();
        u32 v4 = 2;
        if (damageLevel != 0) {
            v4 = 3;
        }
        if (mLightningCount >= v4) {
            if (mSecondTimer == 0) {
                s32 d = mVelocity.x;
                if (d < 0) {
                    d = -d;
                }
                if (d < 0x800) {
                    StartNextAttack();
                } else if (mLightningContact != 0) {
                    AdvanceSidewaysFlight(2);
                }
            }
        } else if (mFirstTimer == 0) {
            if (mChargeTimer == 0) {
                mChargeTimer = 0x40;
                mChargeEmitterTimer = 0x4f;
                mStrikeEmitterTimer = 0;
                mModel.StartAnimation(4, 0x40000000, 0x800, 0);
                KeepChargeEmitters();
                StartSoundId(SE_EMY_ELCJ_CHARGE, &mPos);
            }
        }
        if (mChargeTimer != 0) {
            mChargeTimer--;
        }
        if (mChargeEmitterTimer != 0) {
            mChargeEmitterTimer--;
        }
        if (mStrikeEmitterTimer != 0) {
            mStrikeEmitterTimer--;
        }
        if (mChargeEmitterTimer != 0) {
            KeepChargeEmitters();
        }
        if (mChargeTimer == 15) {
            mStrikeEmitterTimer = 15;
        }
        if (mChargeTimer == 14) {
            StopStrikeEmitters();
        }
        if (mStrikeEmitterTimer != 0) {
            KeepStrikeEmitters();
        }
        if (mChargeTimer == 1) {
            mModel.StartAnimation(5, 0x40000000, 0x800, 0);
            StopChargeEmitters();
            Vector v(mPos);
            ThunderJugemLightning *thunderJugemLightningObject = CreateThunderJugemLightningObject(&v);
            if (thunderJugemLightningObject != 0) {
                thunderJugemLightningObject->SetOwner(this);
                StartSoundId(SE_AMB_THUNDER, &mPos);
            }
            CreateEmitterAtBoundsCenter();
            mFirstTimer = 0x20;
            mSecondTimer = 0x40;
            mLightningCount++;
        }
        if (mModel.mAnimationIndex == 5) {
            if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
                mModel.StartAnimation(8, 0, 0x800, 0);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL ThunderJugem::AdvanceHurtAfterStomp() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mModel.StartAnimation(2, 0x40000000, 0x800, 0);
    } else if (s != -1) {
        s32 a;
        s32 b;
        s8 t = FindNearestSlotObject(&a, &b)->mOwnerSlot;
        mPos.x = AddSlotOffsetAndWrap(mPos.x, t);
        if (mHurtTimer != 0) {
            mHurtTimer--;
        }
        if (mHurtTimer == 0) {
            SetCurrentFuncOnly(mSavedFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL ThunderJugem::AdvanceKnockBackSpin() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mModel.StartAnimation(2, 0x40000000, 0x800, 0);
        mSpeedPerCall = 0x300;
        mVelocity.y = 0;
        mTargetVelocity.x = 0;
        mSavedRotation = mRotation.mAngleY;
        mKnockBackSpinPerCall = 0x1000;
        mSubStep = 0;
        mCollider.RemoveFromColliderList();
    } else if (s != -1) {
        ApproachTargetVelocityX();
        AdvancePositionByAngle();
        u8 r = 0;
        if (mSubStep == 0) {
            if (mFacing != 0) {
                mRotation.mAngleY += mKnockBackSpinPerCall;
            } else {
                mRotation.mAngleY -= mKnockBackSpinPerCall;
            }
        } else {
            s32 v = mKnockBackSpinPerCall;
            if (v == 0x200) {
                if (ApproachTargetAngle(&mRotation.mAngleY, mSavedRotation, v) != 0) {
                    r = 1;
                }
            } else if (mFacing != 0) {
                mRotation.mAngleY += v;
            } else {
                mRotation.mAngleY -= v;
            }
        }
        if (mTargetVelocity.x == mVelocity.x) {
            mSubStep = 1;
            mKnockBackSpinPerCall -= 0x80;
            if (mKnockBackSpinPerCall <= 0x200) {
                mKnockBackSpinPerCall = 0x200;
                if (r != 0) {
                    RefreshEdgeAndClearContact();
                    if (mSavedFuncEntry == &data_ov017_02133e60 && mSwoopStarted == 0) {
                        mSwoopStarted = 1;
                        StartSwoop();
                    }
                    SetCurrentFuncOnly(mSavedFuncEntry);
                    mCollider.AddToColliderList();
                }
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL ThunderJugem::AdvanceSquash() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        GetObjectBySlot(mStomperSlot)->TryEnterInertAction(1);
        mSubStep = 0;
        mIsFogEnabled = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 0x20;
        mMainTileContact.SetBoundsFromObject(this, &data_ov017_02133928, 0, &data_ov017_02133938, 0);
        mCollider.RemoveFromColliderList();
        mVelocity.x = 0;
        mVelocity.y = -0x4000;
        Vector v(mPos);
        func_ov010_02105640_inline(v, mPos.x, mPos.y + 0x18000, mPos.z);
        CreateSecondEmitterAt(23, v);
        CreateSecondEmitterAt(24, v);
        CreateSecondEmitterAt(25, v);
        CreateSecondEmitterAt(26, v);
        CreateSecondEmitterAt(27, v);
    } else if (s == -1) {
        GetObjectBySlot(mUnk_581)->EnterDefaultAction();
    } else {
        AdvancePositionByAngle();
        SlotPlayer *objectBySlot = GetObjectBySlot(mUnk_581);
        Vector *q = &objectBySlot->mPos;
        Vector w(*q);
        w.y = mCarryNodePos.y;
        func_ov010_02105640_inline(objectBySlot->mPos, w.x, w.y, w.z);
        u32 r = mMainTileContact.RefreshTopContactWithLine();
        if (r != 0) {
            mVelocity.y = 0;
        }
        u8 c = mSubStep;
        if (c == 0) {
            if (r != 0) {
                mSubStep = c + 1;
            }
        } else if (c == 1) {
            mScale.y -= 0x100;
            mScale.x += 0x100;
            if (mScale.x >= 0x1800) {
                mScale.x = 0x1800;
                mSquashHoldTimer = 0x20;
                mSubStep++;
            }
        } else if (c == 2) {
            if (mSquashHoldTimer == 0) {
                mSubStep = c + 1;
            }
        } else {
            mScale.y += 0x200;
            mScale.x -= 0x200;
            if (mScale.x <= 0x1000) {
                mScale.x = 0x1000;
                mScale.y = 0x1000;
                mScale.z = 0x1000;
                SetCurrentFunc(&data_ov017_02133e70);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL ThunderJugem::AdvanceSpinToHomeHeight() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mSpinProgress = 0;
        mSpinPerCall = 0x1000;
        mUnk_54a = 0;
        mSwoopSpeedPerCall = 0xa0;
        mTargetVelocity.x = data_ov017_021338b4[mFacing];
        mVelocity.x = 0;
        mVelocity.y = -0x2000;
        mSpeedPerCall = mSwoopSpeedPerCall;
    } else if (s != -1) {
        AdvanceSwoop();
        u8 r = 0;
        s8 t = FindNearestSlotObject(0, 0)->mOwnerSlot;
        mPos.x = AddSlotOffsetAndWrap(mPos.x, t);
        if (mSpinProgress >= 0x14000) {
            mSpinPerCall -= 0x200;
            if (mSpinPerCall <= 0x200) {
                mSpinPerCall = 0x200;
            }
        }
        mRotation.mAngleX += mSpinPerCall;
        mSpinProgress += mSpinPerCall;
        if (mSpinProgress >= 0x20000) {
            mSpinProgress = 0x20000;
            mRotation.mAngleX = 0;
            r++;
        }
        if (mPos.y >= mHomeHeight) {
            mPos.y = mHomeHeight;
            mSwoopSpeedPerCall = 0;
            mTargetVelocity.x = 0;
            mVelocity.x = 0;
            mSpeedPerCall = mSwoopSpeedPerCall;
            r++;
        }
        if (r == 2) {
            mColliderEnableTimer = 0x10;
            SetCurrentFuncOnly(mSavedFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

void ThunderJugem::WriteDefeatTiles() {
    s32 i = 0;
    s32 y = mGroundContactHeight + 0x10000;
    for (; i < 11; i++) {
        s32 q = -y >> 12;
        gTileMapView->WriteTileValueFromTable(0x210, q, 0, 0);
        gTileMapView->WriteTileValueFromTable(0x360, q, 0, 0);
        y += 0x10000;
    }
}

BOOL ThunderJugem::AdvanceDefeat() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mDefeatTimer = 0x60;
        mUnk_564 = 0x10;
        mUnk_566 = 0;
        mModel.StartAnimation(6, 0x40000000, 0x800, 0);
        data_ov000_020ca298 = 0;
        gCourseEndFlags |= COURSE_END_SLOT0_BIT;
        StopSeqAndClearRequest(0x3c);
        mIsExecuteHoldSkipped = 1;
        GetObjectBySlot(data_ov000_020ca298)->mStompChainCount = 0;
        mMainTileContact.SetBoundsFromObject(this, &data_ov017_02133928, 0, &data_ov017_02133938, 0);
        mDefeatStep = 0;
        mDefeatStartHeight = mPos.y;
        mVerticalAcceleration = 0;
        mVelocity.y = -0x3000;
        mVelocity.x = 0;
        mFogState = 0;
        mGroundContactHeight = 0;
        mEdgeZoomActive = 0;
        mUnk_534 |= 8;
        StartSoundId(SE_EMY_ELCJ_DOWN, &mPos);
        data_ov000_020cad08 |= 1;
    } else if (s != -1) {
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        if (mDefeatStep == 0) {
            s32 t = mDefeatStartHeight - 0x18000;
            if (mPos.y <= t) {
                mPos.y = t;
                mDefeatStep = 1;
                s32 d = mPos.x - gViewLeft[0];
                s32 i = 1;
                if (d <= 0x40000) {
                    i = 0;
                } else if (d < 0xb0000) {
                    i = mFacing;
                }
                mVelocity.x = data_ov017_021338ac[i];
                mVelocity.y = 0x6000;
                mGroundCheckTimer = 5;
                mGroundContactCount = 0;
                mVerticalAcceleration = -0x300;
            }
        } else if (mDefeatStep == 1) {
            if (mPos.x <= 0x200000) {
                mPos.x = 0x200000;
                mVelocity.x = -mVelocity.x;
            }
            if (mGroundCheckTimer != 0) {
                mGroundCheckTimer--;
            }
            if (mGroundCheckTimer == 0) {
                if (mMainTileContact.RefreshTopContactWithLine() != 0) {
                    mGroundContactHeight = mPos.y;
                    mGroundContactCount++;
                    mVerticalAcceleration = -0x500;
                    mVelocity.x >>= 1;
                    StartSoundIdWithVolume(SE_EMY_ELCJ_DOWN_2, &mPos, data_ov017_02133894[mGroundContactCount - 1]);
                    if (mVelocity.y < 0) {
                        mVelocity.y = -mVelocity.y;
                        if (mVelocity.y <= 0x500) {
                            mVelocity.y = 0;
                            mVelocity.x = 0;
                        }
                        mVelocity.y = MUL_FIXED12_ROUNDED(mVelocity.y, 0xe00);
                    }
                }
                if (mMainTileContact.RefreshSideContactFlags(0, 0) != 0) {
                    mVelocity.x = -mVelocity.x;
                }
                if (mGroundContactCount >= 3) {
                    mVelocity.x = 0;
                    mVelocity.y = 0;
                    mDefeatStep = 2;
                    mModel.StartAnimation(7, 0x40000000, 0x800, 0);
                }
            }
        } else {
            mMainTileContact.RefreshTopContactWithLine();
            s32 t = mDrawOffset.mY - 0x1000;
            if (t <= -0x8000) {
                t = -0x8000;
            }
            mDrawOffset.mY = t;
            Vector v(mPos);
            v.y += 0x8000;
            if (mDefeatTimer != 0) {
                mDefeatTimer--;
            }
            if (mDefeatTimer == 0) {
                WriteDefeatTiles();
                gViewScrollMode = 0;
                CreateWithStartValues(PROCESS_KIND_KOOPA_KEY, 0, &v, 0, 0, 0);
                CreateSecondEmitterAt(0, v);
                CreateSecondEmitterAt(1, v);
                CreateSecondEmitterAt(2, v);
                CreateSecondEmitterAt(3, v);
                CreateSecondEmitterAt(4, v);
                CreateSecondEmitterAt(5, v);
                RequestEndAndAdjustEntry(1);
            } else if (mDefeatTimer == 0x51) {
                AdvanceFogTable();
            } else if (mDefeatTimer <= 0x50) {
                if (mFirstDefeatEmitterEntry == 0) {
                    StartSoundId(SE_EMY_BOSS_DEATH, &v);
                }
                mFirstDefeatEmitterEntry =
                    KeepOrCreateSecondEmitterEntry(mFirstDefeatEmitterEntry, 6, v, 0, 0, 0, GetEmitterKeeper());
                mSecondDefeatEmitterEntry =
                    KeepOrCreateSecondEmitterEntry(mSecondDefeatEmitterEntry, 7, v, 0, 0, 0, GetEmitterKeeper());
                AdvanceFogTable();
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

s32 ThunderJugem::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *a = FindSlotFileData(FILE_ENEMY_THUNDER_JUGEM_NSBMD);
    NNSG3dResFileHeader *b = FindSlotFileData(FILE_ENEMY_THUNDER_JUGEM_NSBCA);
    return mModel.TryInitModelAndAnm(a, b, 0, 0, 0) != 0;
}

s32 ThunderJugem::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return 0;
    }
    s32 a;
    s32 b;
    FindNearestSlotObject(&a, &b);
    mFacing = (a & 0x80000000) >> 31;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mCollider.SetupCollider(this, &data_ov017_02133948, 0);
    mVisible = 0;
    mAlwaysInView = 1;
    mAttackTableIndex = 0;
    mLightningContact = 0;
    mThrowCount = 0;
    mSavedFuncEntry = 0;
    mColliderEnableTimer = 0;
    mUnk_572 = 0;
    mUnk_530 = 0;
    mGroundContactHeight = 0;
    mEdgeZoomActive = 0;
    mGroundPoundCount = 0;
    mStompCount = 0;
    mGiantContactResult = 0;
    mUnk_583 = 0;
    mFlightEmitterEntry = 0;
    mFirstChargeEmitterEntry = 0;
    mSecondChargeEmitterEntry = 0;
    mFirstStrikeEmitterEntry = 0;
    mSecondStrikeEmitterEntry = 0;
    mFirstDefeatEmitterEntry = 0;
    mSecondDefeatEmitterEntry = 0;
    mRotation.mAngleY = data_ov017_02133898[mFacing];
    mEndBoundsSize.mX = 0x30;
    mEndBoundsSize.mY = 0x30;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x18;
    mViewBoundsSize.mX = 0x30;
    mViewBoundsSize.mY = 0x30;
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0x8000;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mVerticalAcceleration = -0x300;
    mHomeHeight = mPos.y;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mPendingReactions = 1;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    SetCurrentFunc(&data_ov017_02133e40);
    return 1;
}

BOOL ThunderJugem::AdvanceNormalState() {
    if (mSquashHoldTimer != 0) {
        mSquashHoldTimer--;
    }
    if (mKnockBackTimer != 0) {
        mKnockBackTimer--;
    }
    if (mColliderEnableTimer != 0) {
        mColliderEnableTimer--;
    }
    if (mFlashIntervalTimer != 0) {
        mFlashIntervalTimer--;
    }
    if (mFlashRemaining != 0) {
        mFlashRemaining--;
        if (mFlashRemaining == 1) {
            mUnk_572 = 0;
            mIsFogEnabled = 0;
            if (!func_ov017_0212f9b8_inline((s32) mCurrentFuncEntry, (s32) &data_ov017_02133e78) &&
                !func_ov017_0212f9b8_inline((s32) mCurrentFuncEntry, (s32) &data_ov017_02133e70)) {
                mCollider.AddToColliderList();
            }
        }
        UpdateFlash();
    }
    if (mColliderEnableTimer == 1) {
        mCollider.AddToColliderList();
    }
    AdvanceCurrentFuncOrDefault();
    if (mUnk_583 != 0) {
        {
            Vector v(mPos);
            SetAimPosFromVector(&v);
        }
        SetAimRequested(1);
    }
    if (mEdgeZoomActive != 0) {
        RequestEdgeZoom(mPos.x);
        mUnk_534 &= ~4;
    }
    if (mReflectTimer != 0) {
        mReflectTimer--;
    }
    return 1;
}

void ThunderJugem::RefreshNodePositionsAfterDraw() {
    mModel.TryGetNodePosition(5, &mThrowNodePos);
    mThrowNodePos.y -= 0x4000;
    mModel.TryGetNodePosition(6, &mCarryNodePos);
}

static inline ThunderJugemFn func_ov017_021319b0_inline();
static inline ThunderJugemFn func_ov017_021317dc_inline();
static inline ThunderJugemFn func_ov017_021314dc_inline();
static inline ThunderJugemFn func_ov017_0213027c_inline();

static inline ThunderJugemFn func_ov017_021311e4_inline() {
    return &ThunderJugem::AdvanceCircleAndSwoop;
}

static inline ThunderJugemFn func_ov017_021315c0_inline() {
    return &ThunderJugem::AdvanceIntroLightning;
}

ThunderJugemFn data_ov017_02133e40 = func_ov017_021319b0_inline();
static inline ThunderJugemFn func_ov017_02130de0_inline() {
    return &ThunderJugem::AdvanceCreateAndThrow;
}

ThunderJugemFn data_ov017_02133e50 = func_ov017_021317dc_inline();
ThunderJugemFn data_ov017_02133e48 = func_ov017_021315c0_inline();
const s32 data_ov017_02133910[3] = {8, 0x20, 0x10};
const s32 data_ov017_021338fc[2] = {0x400, -0x400};
static inline ThunderJugemFn func_ov017_021317dc_inline() {
    return &ThunderJugem::AdvanceIntroGrow;
}

static inline ThunderJugemFn func_ov017_02131124_inline() {
    return &ThunderJugem::AdvanceFlipFacing;
}

const s32 data_ov017_021338f4[2] = {0x2000, -0x2000};
ThunderJugemFn data_ov017_02133e68 = func_ov017_021314dc_inline();
static inline ThunderJugemFn func_ov017_02131008_inline() {
    return &ThunderJugem::AdvanceFlyThenThrow;
}

ProcessKindRecord gThunderJugemRecord = {{CreateThunderJugem, 0x81, 0x93}, LoadThunderJugemFiles};
const s32 data_ov017_021338e4[2] = {0x5000, -0x5000};
static inline ThunderJugemFn func_ov017_0213093c_inline() {
    return &ThunderJugem::AdvanceFlyAndCreateLightning;
}

static inline ThunderJugemFn func_ov017_0213087c_inline() {
    return &ThunderJugem::AdvanceHurtAfterStomp;
}

static inline ThunderJugemFn func_ov017_021306b4_inline() {
    return &ThunderJugem::AdvanceKnockBackSpin;
}

ThunderJugemFn data_ov017_02133e60 = func_ov017_021311e4_inline();
const s32 data_ov017_021338bc[2] = {0x3000, -0x3000};
ThunderJugemFn data_ov017_02133ea8 = func_ov017_02131124_inline();
ThunderJugemFn data_ov017_02133ea0 = func_ov017_02131008_inline();
ThunderJugemFn data_ov017_02133e98 = func_ov017_02130de0_inline();
ThunderJugemFn data_ov017_02133e90 = func_ov017_0213093c_inline();
ThunderJugemFn data_ov017_02133e88 = func_ov017_0213087c_inline();
static inline ThunderJugemFn func_ov017_0212fd14_inline() {
    return &ThunderJugem::AdvanceDefeat;
}

const ColliderParams data_ov017_02133948 = {0, 0x6000, 0xe000, 0xa000, 4,
                                            0, 0x93,   0xfffe, 0,      ResolveEnemyOrPlayerContact};
const TileBoundsRecord data_ov017_02133928 = {1, -0xe000, 0xe000, {-0x8000}};
const s32 data_ov017_02133904[3] = {4, 5, 6};
const s32 data_ov017_021338ec[2] = {0x10000, -0x10000};
const s32 data_ov017_021338cc[2] = {0x4800, -0x4800};
const u8 data_ov017_02133894[4] = {0x7f, 0x46, 0x28, 0};
const TileBoundsRecord data_ov017_02133938 = {1, 0x8000, 0, {0x10000}};
const u8 data_ov017_0213391c[12] = {0, 0, 2, 0, 0, 1, 0, 1, 0, 2, 0, 1};
const s32 data_ov017_0213389c[2] = {0x3c00, -0x3c00};
static inline ThunderJugemFn func_ov017_0213040c_inline() {
    return &ThunderJugem::AdvanceSquash;
}

ThunderJugemFn data_ov017_02133e58 = func_ov017_021306b4_inline();
const s32 data_ov017_021338b4[2] = {0x1800, -0x1800};
static inline ThunderJugemFn func_ov017_021314dc_inline() {
    return &ThunderJugem::AdvanceIntroEnd;
}

ThunderJugemFn data_ov017_02133e80 = func_ov017_0213040c_inline();
const s32 data_ov017_021338d4[2] = {0x3000, -0x3000};
const s32 data_ov017_021338a4[2] = {0xe000, -0xe000};
const s16 data_ov017_02133898[2] = {0x4000, -0x4000};
const s32 data_ov017_021338dc[2] = {0x2800, -0x2800};
static inline ThunderJugemFn func_ov017_021319b0_inline() {
    return &ThunderJugem::AdvanceUntilFlag;
}

ThunderJugemFn data_ov017_02133e78 = func_ov017_0213027c_inline();
ThunderJugemFn data_ov017_02133e70 = func_ov017_0212fd14_inline();
static inline ThunderJugemFn func_ov017_0213027c_inline() {
    return &ThunderJugem::AdvanceSpinToHomeHeight;
}

const s32 data_ov017_021338ac[2] = {0x2000, -0x2000};
const s32 data_ov017_021338c4[2] = {0x2800, -0x2800};
