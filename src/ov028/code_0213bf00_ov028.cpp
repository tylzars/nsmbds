#include "ov028/code_0213bf00_ov028.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_020076ac.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020dc99c.h"
#include "ov010/code_0211ebe4.h"
#include "ov020/unk_types.h"
#include "ov048/unk_types.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "ov000/code_020a12dc.h"
#include "ov000/code_020acd84.h"

static inline BOOL func_ov028_0213c0f0_inline(Unk021413e4Fn *a, Unk021413e4Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline Vector::Vector() {}

const u16 data_ov028_02140de4[2] = {1, 0};
const u16 data_ov028_02140dec[2] = {1, 2};
const u16 data_ov028_02140dfc[2] = {3, 1};
const s16 data_ov028_02140e00[2] = {0x800, -0x800};
const u16 data_ov028_02140dd4[2] = {1, 0};
const u16 data_ov028_02140ddc[2] = {1, 0};
const u16 data_ov028_02140df0[2] = {1, 2};
const s16 data_ov028_02140df4[2] = {0x400, -0x400};
const u16 data_ov028_02140df8[2] = {1, 2};
const u16 data_ov028_02140dd8[2] = {1, 0};
const u16 data_ov028_02140de8[2] = {1, 2};
const u16 data_ov028_02140de0[2] = {1, 0};
const u16 data_ov028_02140e1c[4] = {1, 1, 1, 0};
const u16 data_ov028_02140e04[4] = {0x80, 0x80, 0, 0};
const u16 data_ov028_02140e0c[4] = {3, 1, 2, 0};
const u16 data_ov028_02140e14[4] = {2, 2, 3, 0};
const u16 data_ov028_02140eac[4] = {1, 0, 0, 1};
const s32 data_ov028_02140ea4[2] = {0x58800, -0x58800};
const s32 data_ov028_02140e9c[2] = {0x8000, -0x8000};
const s32 data_ov028_02140e94[2] = {0xe000, -0xe000};
const s32 data_ov028_02140e8c[2] = {0x2000, -0x2000};
const u16 data_ov028_02140e84[4] = {1, 0, 0, 1};
const s32 data_ov028_02140e7c[2] = {0x2000, -0x2000};
const s32 data_ov028_02140e74[2] = {0x2000, -0x2000};
const s32 data_ov028_02140e6c[2] = {0x2800, -0x2800};
const s32 data_ov028_02140e64[2] = {0x1800, -0x1800};
const s32 data_ov028_02140e5c[2] = {0x1800, -0x1800};
const s32 data_ov028_02140e54[2] = {0x2000, -0x2000};
const s32 data_ov028_02140e4c[2] = {0x2800, -0x2800};
const s32 data_ov028_02140e44[2] = {0x1000, -0x1000};
const s32 data_ov028_02140e3c[2] = {0x1000, -0x1000};
const u16 data_ov028_02140e34[4] = {1, 1, 2, 0};
const u16 data_ov028_02140e2c[4] = {1, 1, 2, 0};
const u16 data_ov028_02140e24[4] = {2, 2, 3, 0};
const s32 data_ov028_02140ed8[3] = {0x40, 0x60, 0x80};
const s32 data_ov028_02140ee4[3] = {0x800, 0x800, 0x1000};
const TileBoundsRecord data_ov028_02140ef0 = {0, 0, 0};
const TileBoundsRecord data_ov028_02140efc = {0, 0x4000, 0x6000};
const s32 data_ov028_02140f08[3] = {0x60, 0x60, 0xc0};
const s32 data_ov028_02140f14[3] = {4, 5, 6};
const s32 data_ov028_02140f20[3] = {0x1000, 0x1000, 0x2000};
const s32 data_ov028_02140f2c[3] = {0x800, 0x1000, 0x1800};
const s32 data_ov028_02140eb4[3] = {0x180, 0x180, 0x200};
const s32 data_ov028_02140ec0[3] = {0x200, 0x200, 0x200};
const s32 data_ov028_02140ecc[3] = {0x40, 0x60, 0x80};
const s32 data_ov028_02140f38[4] = {0x1000, 0, 0, 0x1000};
const s32 data_ov028_02140f48[4] = {0x5000, 0x5800, 0x5800, 0x5000};
const s32 data_ov028_02140f58[4] = {-0x800, -0x1000, -0x1000, -0x800};
const ColliderParams data_ov028_02140f68 = {0,   0x10000, 0x10000, 0xe000, 4,
                                            0xa, 0x93,    -2,      0,      ResolveEnemyOrPlayerContact};

ProcessKindRecord gKoopaJrRecord = {{CreateKoopaJr, 0x71, 0x83}, LoadKoopaJrFilesAndObjVramFiles};

Process *CreateKoopaJr(void) {
    return new KoopaJr;
}

BOOL LoadKoopaJrFilesAndObjVramFiles(void) {
    func_02009c64(FILE_ENEMY_KOOPA_JR_NSBMD, 0);
    func_02009c64(FILE_ENEMY_KOOPA_JR_NSBVA, 0);
    func_02009c64(FILE_ENEMY_KOOPAJR_NSBCA, 0);
    LoadFileTableToObjVramOnce(0x11);
    return TRUE;
}

BOOL KoopaJr::SetCurrentFunc(Unk021413e4Fn *newFuncEntry) {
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

void KoopaJr::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov028_02141510);
    }
    (this->*(*mCurrentFuncEntry))();
}

u32 KoopaJr::GetDamageLevel() {
    u16 v1 = mDamage;
    if (v1 < 0x30) {
        return 0;
    }
    if (v1 < 0x60) {
        return 1;
    }
    return 2;
}

void KoopaJr::UpdateFlash() {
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

void KoopaJr::DamageOrKnockBackPlayer(ReactiveObject *a) {
    if (GetBlueShellSlideKind(a) == 1) {
        if (mKnockBackTimer != 0) {
            return;
        }
        u8 v1 = GetNearestHorizontalSignBit(this, &mPos);
        PlaneVector v2;
        v2.mX = data_ov028_02140e8c[v1];
        v2.mY = 0x2000;
        ((SlotPlayer *) a)->KnockBackOrNudgeLight(&v2);
        Vector v3 = mPos;
        v3.x = v3.x + data_ov028_02140e9c[v1];
        v3.y = v3.y + 0x8000;
        v3.z = 0x200000;
        CreateEmitterAt(0x56, &v3);
        CreateEmitterAt(0x57, &v3);
        mKnockBackTimer = 10;
        return;
    }
    BOOL v4 = ((SlotPlayer *) a)->mInvulnerableTimer != 0 || ((SlotPlayer *) a)->mSecondInvulnerableTimer != 0;
    if (v4 != 0) {
        return;
    }
    (a)->func_v25(this, 0, 0x4000, 0);
}

BOOL KoopaJr::StartHurtOrDefeat(s32 a) {
    mIsFogEnabled = 1;
    mFlashToggle = 0;
    mFlashIntervalTimer = 0;
    mFlashRemaining = 0x40;
    if (mDamage >= 0x90) {
        mAlwaysInView = 0;
        StartSoundId(SE_EMY_KPJR_CRY_V, &mPos);
        SetCurrentFunc(&data_ov028_02141580);
        mCollider.RemoveFromColliderList();
        mVelocity.x = 0;
        mFlashRemaining = 0x10;
        AddScoreAtOffsetUnlessTwoSlots(6, 0, 0x18000, mOwnerSlot);
        return TRUE;
    }
    StartSoundId(SE_EMY_KPJR_DAMAGE_V, &mPos);
    if (a == 0) {
        mCollider.RemoveFromColliderList();
        SlotPlayer *v1 = GetObjectBySlot(mOwnerSlot);
        mStomperSlot = mOwnerSlot;
        mStomperSpeed = v1->mMoveSpeed;
        v1->TryEnterInertAction(1);
        SetCurrentFunc(&data_ov028_02141570);
        mJumpBeforeRun = 1;
        mVelocity.x = 0;
        mAttackTableIndex = 0;
    }
    return FALSE;
}

void KoopaJr::CreateEmittersAtMidpoint() {
    SlotPlayer *v1 = GetObjectBySlot(mOwnerSlot);
    Vector v2;
    Vector v3;
    Vector v4 = ComputeVectorSum(mPos, mCenterOffset);
    v3 = ComputeVectorSum(v1->mPos, v1->mCenterOffset);
    v2.x = (v3.x + v4.x) >> 1;
    v2.y = (v3.y + v4.y) >> 1;
    v2.z = 0x200000;
    CreateEmitterAt(0xb6, &v2);
    CreateEmitterAt(0xb7, &v2);
    CreateEmitterAt(0xb8, &v2);
    CreateEmitterAt(0xb9, &v2);
}

void KoopaJr::ResolveContactKindZeroOrThree(Collider *a, ReactiveObject *b) {
    s32 v3 = 0;
    Unk021413e4Fn *v1 = mCurrentFuncEntry;
    s32 v2 = 1;
    s32 v4 = 0;
    BOOL v5 = func_ov028_0213c0f0_inline(v1, &data_ov028_02141598);
    if (v5 != 0 || func_ov028_0213c0f0_inline(v1, &data_ov028_02141590) != 0) {
        if (mAnimationFrame <= 0x5000) {
            v3 = 1;
        }
    }
    BOOL v6 = func_ov028_0213c0f0_inline(v1, &data_ov028_02141578);
    if (v6 != 0 || func_ov028_0213c0f0_inline(v1, &data_ov028_02141540) != 0 ||
        func_ov028_0213c0f0_inline(v1, &data_ov028_02141520) != 0 ||
        func_ov028_0213c0f0_inline(v1, &data_ov028_021415c8) != 0 ||
        func_ov028_0213c0f0_inline(v1, &data_ov028_021415b8) != 0) {
        v3 = 1;
        v4 = 1;
    }
    if (func_ov028_0213c0f0_inline(v1, &data_ov028_02141588) != 0 || v6 != 0) {
        v2 = 0;
        if (v6 != 0) {
            v4 = v2;
        }
    }
    if (v3 != 0) {
        BOOL isTiny = ((SlotPlayer *) b)->mPower == SLOT_PLAYER_STATE_POWER_TINY;
        if (isTiny != 0) {
            mStompSoundId = -1;
        }
        s32 v7 = ResolveStompContact(a, 0x580, 0, 1);
        if (v7 != 0) {
            if (v7 != 2) {
                mOwnerSlot = (b)->mOwnerSlot;
                RequestStomp(b);
            } else {
                StartSoundId(SE_PLY_JUMP_3, &mPos);
            }
            v2 = 0;
        } else if (v4 == 0) {
            TryAddClampedPosX((SlotPlayer *) b, -a->mHalfOverlapColumns[0] << 1);
            v2 = 0;
            (b)->mMoveSpeed = v2;
        }
    }
    if (v2 == 0) {
        return;
    }
    DamageOrKnockBackPlayer(b);
}

void KoopaJr::ResolveContactKindOneOrTwo(Collider *a, ReactiveObject *b) {
    Unk021413e4Fn *v1 = mCurrentFuncEntry;
    s32 v2 = 1;
    BOOL v3 = func_ov028_0213c0f0_inline(v1, &data_ov028_02141598);
    if (v3 != 0 || func_ov028_0213c0f0_inline(v1, &data_ov028_02141590) != 0) {
        if (mAnimationFrame > 0x5000) {
            v2 = 0;
        }
    }
    if (v2 != 0) {
        BOOL isTiny = ((SlotPlayer *) b)->mPower == SLOT_PLAYER_STATE_POWER_TINY;
        if (isTiny != 0) {
            mStompSoundId = -1;
        }
        s32 v4 = ResolveStompContact(a, 0x580, 0, 1);
        if (v4 != 0) {
            if (v4 != 2) {
                mOwnerSlot = (b)->mOwnerSlot;
                RequestStomp(b);
                return;
            }
            StartSoundId(SE_PLY_JUMP_3, &mPos);
            return;
        }
        DamageOrKnockBackPlayer(b);
        return;
    }
    DamageOrKnockBackPlayer(b);
}

void KoopaJr::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    BOOL isGiant = ((SlotPlayer *) b)->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
    if (isGiant != 0) {
        mOwnerSlot = (b)->mOwnerSlot;
        RequestStomp(b);
        if (ResolveStompContact(a, 0x580, 0, 1) != 0) {
            mGiantContactResult = 1;
        } else {
            mGiantContactResult = 2;
        }
        return;
    }
    mStompSoundId = 0x6e;
    if (mKind == 0 || mKind == 3) {
        ResolveContactKindZeroOrThree(a, b);
    } else {
        ResolveContactKindOneOrTwo(a, b);
    }
}

BOOL KoopaJr::StartHurtWithSound() {
    StartHurtOrDefeat(0);
    if (mDamage >= 0x90) {
        return TRUE;
    }
    StartSoundId(SE_EMY_KPJR_DAMAGE, &mPos);
    return FALSE;
}

void KoopaJr::ReactToStomp() {
    u8 v1 = mGiantContactResult;
    if (v1 == 1) {
        AddGaugeValueClamped(mOwnerSlot, 10);
        mDamage = 0x90;
        StartHurtWithSound();
        StartSoundId(SE_EMY_BOSS_FUMARE, &mPos);
        CreateEmittersAtMidpoint();
        return;
    }
    if (v1 == 2) {
        Unk021413e4Fn *v2 = mCurrentFuncEntry;
        if (func_ov028_0213c0f0_inline(v2, &data_ov028_02141588) != 0) {
            return;
        }
        if (func_ov028_0213c0f0_inline(v2, &data_ov028_02141578) != 0) {
            return;
        }
        SetCurrentFunc(&data_ov028_02141588);
        StartSoundId(SE_PLY_CLASH_2, &mPos);
        u8 v3 = GetNearestHorizontalSignBit(this, &mPos);
        Vector v4;
        s32 v6 = mPos.y + 0x10000;
        v4.x = mPos.x + data_ov028_02140e94[v3];
        v4.y = v6;
        v4.z = 0x200000;
        CreateEmitterAt(0x55, &v4);
        CreateEmitterAt(0x56, &v4);
        CreateEmitterAt(0x57, &v4);
        return;
    }
    u32 v5 = GetDamageLevel();
    mGiantContactResult = 0;
    if (mGroundPoundCount != 0) {
        mDamage = 0x90;
    }
    mDamage = mDamage + 0x30;
    if (StartHurtWithSound() == 0) {
        AddScoreAtOffsetUnlessTwoSlots(data_ov028_02140f14[v5], 0, 0x18000, mOwnerSlot);
    } else {
        StartSoundId(SE_EMY_KPJR_DAMAGE, &mPos);
    }
    mStompCount = mStompCount + 1;
}

void KoopaJr::ReactToProjectile() {
    Unk021413e4Fn *v1 = mCurrentFuncEntry;
    BOOL v2 = func_ov028_0213c0f0_inline(v1, &data_ov028_02141598);
    if (v2 == 0 && func_ov028_0213c0f0_inline(v1, &data_ov028_02141568) == 0) {
        mDamage = mDamage + 0x10;
        StartHurtOrDefeat(1);
        mIsFogEnabled = 1;
        mFlashRemaining = 5;
        mFlashIntervalTimer = 0;
        mFlashToggle = 1;
        StartSoundId(SE_EMY_BOSS_DAMAGE, &mPos);
        if (mDamage >= 0x90) {
            mCollider.RemoveFromColliderList();
            SetCurrentFunc(&data_ov028_02141580);
            StartSoundId(SE_EMY_KAME_KERU, &mPos);
        }
    } else if (v2 != 0) {
        StartSoundId(SE_OBJ_FIREBALL_DISAPP, &mPos);
    }
}

void KoopaJr::ReactToPlayerAttack() {}

void KoopaJr::ReactToPowerThreeContact() {}

void KoopaJr::func_v47() {}

void KoopaJr::ReactToEnemyContact() {
    Unk021413e4Fn *v1 = mCurrentFuncEntry;
    if (func_ov028_0213c0f0_inline(v1, &data_ov028_02141588) != 0) {
        return;
    }
    if (func_ov028_0213c0f0_inline(v1, &data_ov028_02141578) != 0) {
        return;
    }
    SetCurrentFunc(&data_ov028_02141588);
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
}

void KoopaJr::ReactToMovingPlayer() {}

void KoopaJr::ReactToGroundPoundDive() {
    BOOL v1 = GetObjectBySlot(gCurrentSlot)->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
    if (v1 != 0) {
        AddGaugeValueClamped(mOwnerSlot, 10);
        mDamage = 0x90;
        StartHurtWithSound();
        StartSoundId(SE_EMY_BOSS_FUMARE, &mPos);
        StartSoundId(SE_PLY_HIP_ATTACK_H, &mPos);
        CreateEmittersAtMidpoint();
        return;
    }
    u8 v2 = 0;
    GetDamageLevel();
    if (mKind == 0 || mKind == 3) {
        if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_02141578) != 0) {
            if (mStompCount != 0) {
                mDamage = 0x90;
            } else {
                mDamage = mDamage + 0x48;
            }
            v2 = 1;
        }
    } else {
        if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_02141598) != 0 || v2 != 0) {
        } else {
            if (mStompCount != 0) {
                mDamage = 0x90;
            } else {
                mDamage = mDamage + 0x48;
            }
            v2 = 1;
        }
    }
    if (v2 == 0) {
        return;
    }
    if (StartHurtWithSound() == 0) {
        AddScoreAtOffsetUnlessTwoSlots(5, 0, 0x18000, mOwnerSlot);
    }
    CreateEmittersAtMidpoint();
    mGroundPoundCount = mGroundPoundCount + 1;
}

void KoopaJr::ReactToBlueShellSlide() {
    Unk021413e4Fn *v1 = mCurrentFuncEntry;
    if (func_ov028_0213c0f0_inline(v1, &data_ov028_02141588) != 0) {
        return;
    }
    if (func_ov028_0213c0f0_inline(v1, &data_ov028_02141578) != 0) {
        return;
    }
    SetCurrentFunc(&data_ov028_02141588);
    PlaneVector v2;
    v2.mX = data_ov028_02140e8c[GetNearestHorizontalSignBit(this, &mPos)];
    v2.mY = 0x2000;
    GetObjectBySlot(gCurrentSlot)->KnockBackOrNudgeLight(&v2);
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
}

void KoopaJr::NudgeUpLight() {}

BOOL KoopaJr::TryFinishRotation(s32 a) {
    if (mRotating != 0) {
        u8 v1 = 0;
        if (a == 0) {
            if (AdvanceRotationToLimit(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
                v1++;
            }
        } else {
            if (AdvanceRotationToLimit(data_ov000_020c4ec8, data_ov028_02140e00) != 0) {
                v1++;
            }
        }
        if (v1 != 0) {
            mRotating = 0;
            return TRUE;
        }
        s32 v2 = MUL_FIXED12_ROUNDED(mRotation.mAngleY, 0x800);
        mColliderOffsetX = MUL_FIXED12_ROUNDED(v2, mScale.y);
        mCollider.mParams.mOffsetX = mColliderOffsetX;
        mCollider.mParams.mOffsetY = mColliderOffsetY;
        mCollider.mParams.mHalfWidth = mColliderHalfWidth;
        mCollider.mParams.mHalfHeight = mColliderHalfHeight;
    }
    return FALSE;
}

void KoopaJr::ClampPosXToObjectBounds() {
    s32 v1[2];
    u8 v2 = 0;
    if (mSkipBoundsClamp != 0) {
        return;
    }
    if (mFirstBoundsObjectId != 0) {
        DamagingEdgeMover *v3 = (DamagingEdgeMover *) FindObjectById(mFirstBoundsObjectId);
        if (v3 != 0) {
            v1[0] = v3->ComputeBodyLeftX() + 0x1000;
            v1[1] = v3->ComputeBodyRightX() - 0x1000;
            v2++;
        }
    }
    if (mSecondBoundsObjectId != 0) {
        WRift *v4 = (WRift *) FindObjectById(mSecondBoundsObjectId);
        if (v4 != 0) {
            v4->WriteLeftAndRightX(&v1[0], &v1[1]);
            v2++;
        }
    }
    if (v2 == 0) {
        return;
    }
    if (mPos.x <= v1[0]) {
        mPos.x = v1[0];
    }
    if (mPos.x >= v1[1]) {
        mPos.x = v1[1];
    }
}

void KoopaJr::ClampPosXToFixedBounds() {
    if (mPos.x <= 0x1e8000) {
        mPos.x = 0x1e8000;
    }
    if (mPos.x >= 0x338000) {
        mPos.x = 0x338000;
    }
}

BOOL KoopaJr::RaiseAnimationSpeed(s32 a, s32 b) {
    mAnimationSpeed = mAnimationSpeed + a;
    if (mAnimationSpeed >= b) {
        mAnimationSpeed = b;
    }
    mModel.mFrameIndexCounter.mSpeedPerCall = mAnimationSpeed;
    return TRUE;
}

BOOL KoopaJr::LowerAnimationSpeed(s32 a) {
    mAnimationSpeed = mAnimationSpeed - a;
    if (mAnimationSpeed <= 0) {
        mAnimationSpeed = 0;
    }
    mModel.mFrameIndexCounter.mSpeedPerCall = mAnimationSpeed;
    return TRUE;
}

BOOL KoopaJr::func_ov028_0213fc3c(const TileBoundsRecord *a) {
    s32 v1 = mPos.x + a->mFirst + data_ov028_02140ea4[mFacing];
    if (GetTileValueAtFixedPos(v1, mPos.y + a->mSecond - 0x4000) == 0) {
        return TRUE;
    }
    return GetTileValueAtFixedPos(v1, mPos.y + a->mSecond + 0x8000) != 0;
}

void KoopaJr::StartRunSoundAtFrame() {
    s32 v1 = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
    if (v1 != 0x3000 && v1 != 0xd000) {
        return;
    }
    if (mLastSoundFrame == v1) {
        return;
    }
    StartSoundId(SE_EMY_KPJR_FOOTNOTE, &mPos);
    mLastSoundFrame = v1;
}

void KoopaJr::RefreshAimRotation() {
    SlotPlayer *v1 = FindNearestSlotObject(0, 0);
    Vector *q2 = &v1->mPos;
    Vector v2(*q2);
    Vector *q3 = &v1->mCenterOffset;
    Vector v3(*q3);
    Vector v5 = ComputeVectorDifference(mPos, ComputeVectorSum(v2, v3));
    v5.y = mPos.y - v2.y;
    v5.z = 0;
    if (mFacing == GetNearestHorizontalSignBit(this, &mPos)) {
        s32 v6 = v5.x;
        if (v6 < 0) {
            v6 = -v6;
        }
        s32 v7 = ComputeAngleFromComponents(v6, -v5.y);
        if (v7 <= 0x2000) {
            v7 = 0x2000;
        } else if (v7 >= 0x5000) {
            v7 = 0x5000;
        }
        mAimRotation = -(s16) (v7 - 0x1000);
    } else {
        ApproachTargetAngle(&mAimRotation, -0x3000, 0xc0);
    }
}

u32 KoopaJr::AdvanceAttackIndex() {
    u32 v1 = GetDamageLevel();
    u16 v2;
    if (mKind == 0) {
        if (v1 == 0) {
            v2 = data_ov028_02140de8[mAttackTableIndex];
        } else if (v1 == 1) {
            v2 = data_ov028_02140dec[mAttackTableIndex];
        } else {
            v2 = data_ov028_02140e2c[mAttackTableIndex];
        }
        mAttackTableIndex += 1;
        if (mAttackTableIndex >= data_ov028_02140e14[v1]) {
            mAttackTableIndex = 0;
        }
    } else if (mKind == 3) {
        if (v1 == 0) {
            v2 = data_ov028_02140df8[mAttackTableIndex];
        } else if (v1 == 1) {
            v2 = data_ov028_02140df0[mAttackTableIndex];
        } else {
            v2 = data_ov028_02140e0c[mAttackTableIndex];
        }
        mAttackTableIndex += 1;
        if (mAttackTableIndex >= data_ov028_02140e24[v1]) {
            mAttackTableIndex = 0;
        }
    } else if (mKind == 2) {
        if (v1 == 0) {
            v2 = data_ov028_02140dd8[mAttackTableIndex];
        } else if (v1 == 1) {
            v2 = data_ov028_02140de4[mAttackTableIndex];
        } else {
            v2 = data_ov028_02140dd4[mAttackTableIndex];
        }
        mAttackTableIndex += 1;
        if (mAttackTableIndex >= data_ov028_02140e1c[v1]) {
            mAttackTableIndex = 0;
        }
    } else {
        if (v1 == 0) {
            v2 = data_ov028_02140de0[mAttackTableIndex];
        } else if (v1 == 1) {
            v2 = data_ov028_02140ddc[mAttackTableIndex];
        } else {
            v2 = data_ov028_02140dfc[mAttackTableIndex];
        }
        mAttackTableIndex++;
        if (mAttackTableIndex >= data_ov028_02140e34[v1]) {
            mAttackTableIndex = 0;
        }
    }
    if (v1 >= 2) {
        v1 = 2;
    }
    mDamageLevel = v1;
    return v2;
}

BOOL KoopaJr::TryStartAttack() {
    s32 v1[2];
    SlotPlayer *v2 = FindNearestSlotObject(&v1[0], &v1[1]);
    mUnk_57c = mUnk_57c + 1;
    if (data_ov028_02140eac[mKind] != 0) {
        s32 v3 = v1[0];
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 <= 0x20 && (v2->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
            u8 v4 = 0;
            s32 v5 = gCurrentSlot;
            if (data_ov000_020cace0[v5] == 1) {
                if (data_ov000_020cae0c[v5] > v2->mPos.y) {
                    v4++;
                }
            }
            if (v4 == 0) {
                SetCurrentFunc(&data_ov028_02141598);
                if (mDamageLevel != 2) {
                    mGuardTimer = 0x40;
                }
                return TRUE;
            }
        }
    }
    if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_021415b0) != 0) {
        if (mAttackTimer == 0 && mRotating == 0) {
            u32 v6 = AdvanceAttackIndex();
            if (v6 == 2) {
                if (CountByRegisteredId(this, PROCESS_KIND_KOOPA_TROOPA) >= 11) {
                    v6 = 1;
                }
            }
            if (v6 <= 1) {
                mUnk_5a4 = v6;
                if ((u32) (mKind - 1) <= 1) {
                    if (mJumpBeforeRun != 0) {
                        SetCurrentFunc(&data_ov028_02141540);
                    } else {
                        SetCurrentFunc(&data_ov028_02141510);
                    }
                } else {
                    SetCurrentFunc(&data_ov028_02141540);
                }
                return TRUE;
            }
            if (v6 == 2) {
                mUnk_5a4 = v6;
                SetCurrentFunc(&data_ov028_02141530);
                return TRUE;
            }
            if (v6 == 3) {
                if (func_ov028_0213fc3c(&data_ov028_02140ef0) == 0) {
                    mUnk_5a4 = v6;
                    SetCurrentFunc(&data_ov028_02141520);
                    return TRUE;
                }
            }
        }
    }
    return FALSE;
}

BOOL KoopaJr::AdvanceIntro() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(0xe, 0x40000000, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mIntroStep = 0;
        mIntroSoundStarted = 0;
        StopSeqAndClearRequest(0x1e);
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (mEndIntroOnFlag != 0 && *(u16 *) &mFirstFlagHandle != 0) {
            if ((mFlagMask & gFlags) != 0) {
                SetCurrentFunc(&data_ov028_021415b0);
            }
            mModel.mFrameIndexCounter.AdvanceFrame();
            return TRUE;
        }
        s32 v1[2];
        SlotPlayer *v2 = FindNearestSlotObject(&v1[0], &v1[1]);
        if (mAttackTimer != 0) {
            mAttackTimer = mAttackTimer - 1;
        }
        s32 v3 = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
        if (mIntroSoundStarted == 0 && v3 >= 0x8000) {
            StartSoundId(SE_EMY_KPJR_LAUGH, &mPos);
            mIntroSoundStarted = 1;
        }
        if (mIntroStep == 0) {
            v2->mUnk_77c = v2->mUnk_77c | 0x80;
            v2->mMoveSpeed = 0;
            if ((v2->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
                v2->StartGoalJumpSurpriseOrFacingZero(0);
                data_ov000_020ca880 = data_ov000_020ca880 | 1;
                data_ov000_020ca898 = data_ov000_020ca898 | 0x10;
                mIntroStep = 1;
                data_ov000_020ca28c = 1;
            }
        } else if (mIntroStep == 1) {
            if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
                mModel.StartAnimation(0, 0, 0x800, 0);
                mCollider.mParams.mCategoryMask = mCollider.mParams.mCategoryMask | 0x80;
                mCollider.mParams.mSecondCategoryMask = mCollider.mParams.mSecondCategoryMask | 2;
                SetCurrentFunc(&data_ov028_021415b0);
                StartDefaultActionWithGroundMove(v2);
                StartSeqRememberingId(BGM_KUPPAJR);
                data_ov000_020ca880 = data_ov000_020ca880 & ~1;
                data_ov000_020ca898 = data_ov000_020ca898 & ~0x10;
                mAttackTimer = 0;
                data_ov000_020ca28c = 0;
                mJumpBeforeRun = 1;
                Process *v4 = FindNextObjectOfKind(PROCESS_KIND_DAMAGING_EDGE_MOVER, 0);
                if (v4 != 0) {
                    mFirstBoundsObjectId = v4->mId;
                }
                Process *v5 = FindNextObjectOfKind(PROCESS_KIND_W_RIFT, 0);
                if (v5 != 0) {
                    mSecondBoundsObjectId = v5->mId;
                }
                if (mEdgeZoomOff == 0) {
                    ResetFollowXAndHoldTimer();
                }
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceReady() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(0, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        if ((u32) (mKind - 1) <= 1) {
            mAttackTimer = 1;
        } else {
            mAttackTimer = 0x20;
        }
    } else if (mCurrentFuncStep == -1) {
        mJumpBeforeRun = 0;
    } else {
        if (mAttackTimer != 0) {
            mAttackTimer = mAttackTimer - 1;
        }
        if (mFacingLockTimer == 0) {
            u8 v1 = mFacing;
            mFacing = GetNearestHorizontalSignBit(this, &mPos);
            if (v1 != mFacing) {
                mRotating = 1;
            }
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if ((RefreshTileContactsClearVelocityY() & 1) == 0) {
            mVelocity.y = 0;
            mPos.x = mPrevPos.x;
            mMainTileContact.RefreshTopContactWithLine();
            if (mRotating == 0) {
                mFacing = mFacing ^ 1;
                mRotating = 1;
            }
        }
        TryStartAttack();
        if (mKind == 0 || mKind == 3) {
            TryFinishRotation(0);
        } else {
            TryFinishRotation(1);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceJumpThenRun() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(7, 0, 0x1000, 0);
        mModel.mFrameIndexCounter.mSpeedPerCall = data_ov028_02140f20[mDamageLevel];
        mVelocity.x = 0;
        mVelocity.y = 0x3000;
        mVelocity.z = 0;
        CreateEmitterAt(0xa0, &mPos);
        StartSoundId(SE_EMY_KPJR_JUMP, &mPos);
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if ((RefreshTileContactsClearVelocityY() & 1) != 0) {
            StartSoundId(SE_EMY_KPJR_LAND, &mPos);
            CreateEmitterAt(0xa0, &mPos);
            SetCurrentFunc(&data_ov028_02141510);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceRunAtFixedSpeed() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(7, 0, 0, 0);
        mRunTimer = ((AdvanceRandomAndSetCallerWrapper() >> 16) & 0x7f) + 0xc0;
        mSpeedPerCall = 0x180;
    } else if (mCurrentFuncStep != -1) {
        u8 v1 = mFacing;
        mFacing = GetNearestHorizontalSignBit(this, &mPos);
        if (v1 != mFacing) {
            mRotating = 1;
        }
        RaiseAnimationSpeed(0x200, 0x800);
        mTargetVelocity.x = data_ov028_02140e3c[mFacing];
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        u32 v2 = RefreshTileContactsClearVelocityY();
        if ((v2 & 1) == 0) {
            mVelocity.y = 0;
            mPos.x = mPrevPos.x;
            mMainTileContact.RefreshTopContactWithLine();
            if (mRotating == 0) {
                mFacing = mFacing ^ 1;
                mRotating = 1;
            }
        }
        if ((v2 & 4) != 0) {
            if (mRotating == 0) {
                mFacing = mFacing ^ 1;
                mRotating = 1;
            }
        }
        if (TryStartAttack() == 0) {
            if (TryFinishRotation(0) != 0) {
                SetCurrentFunc(&data_ov028_021415b0);
            } else {
                if (mRunTimer != 0) {
                    mRunTimer = mRunTimer - 1;
                }
                if (mRunTimer == 0) {
                    SetCurrentFunc(&data_ov028_021415b0);
                }
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceRunTowardPlayer() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(7, 0, 0, 0);
        if (mKind == 0 || mKind == 3) {
            if (mScripted != 0) {
                mSpeedPerCall = data_ov028_02140eb4[0];
            } else {
                mSpeedPerCall = data_ov028_02140eb4[mDamageLevel];
            }
        } else {
            mSpeedPerCall = data_ov028_02140ec0[mDamageLevel];
        }
        mRunTimer = ((AdvanceRandomAndSetCallerWrapper() >> 16) & 0x7f) + 0xc0;
        mLastSoundFrame = 0;
        mSkidding = 0;
        mSecondBoundsObjectFound = 0;
        if (FindNextObjectOfKind(PROCESS_KIND_W_RIFT, 0) != 0) {
            mSecondBoundsObjectFound = 1;
        }
    } else if (mCurrentFuncStep != -1) {
        if (mFacingLockTimer != 0) {
            mFacingLockTimer = mFacingLockTimer - 1;
        }
        if (mFacingLockTimer == 0) {
            u8 v1 = mFacing;
            mFacing = GetNearestHorizontalSignBit(this, &mPos);
            if (v1 != mFacing) {
                mRotating = 1;
            }
        }
        if (mKind == 0 || mKind == 3) {
            if (mScripted != 0) {
                mTargetVelocity.x = data_ov028_02140e74[mFacing];
            } else if (mDamageLevel == 0) {
                mTargetVelocity.x = data_ov028_02140e74[mFacing];
            } else if (mDamageLevel == 1) {
                mTargetVelocity.x = data_ov028_02140e54[mFacing];
            } else {
                mTargetVelocity.x = data_ov028_02140e6c[mFacing];
            }
        } else if (mRunSpeedKind == 0) {
            if (mDamageLevel == 0) {
                mTargetVelocity.x = data_ov028_02140e44[mFacing];
            } else if (mDamageLevel == 1) {
                mTargetVelocity.x = data_ov028_02140e44[mFacing];
            } else {
                mTargetVelocity.x = data_ov028_02140e7c[mFacing];
            }
        } else if (mRunSpeedKind == 1) {
            if (mDamageLevel == 0) {
                mTargetVelocity.x = data_ov028_02140e44[mFacing];
            } else {
                mTargetVelocity.x = data_ov028_02140e7c[mFacing];
            }
        } else {
            if (mDamageLevel == 0) {
                mTargetVelocity.x = data_ov028_02140e44[mFacing];
            } else if (mDamageLevel == 1) {
                mTargetVelocity.x = data_ov028_02140e7c[mFacing];
            } else {
                mTargetVelocity.x = data_ov028_02140e4c[mFacing];
            }
        }
        RaiseAnimationSpeed(0x200, 0x1000);
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        StartRunSoundAtFrame();
        u32 v2 = RefreshTileContactsClearVelocityY();
        if ((v2 & 1) == 0) {
            mVelocity.y = 0;
            mPos.x = mPrevPos.x;
            mMainTileContact.RefreshTopContactWithLine();
            if (mRotating == 0) {
                mFacing = mFacing ^ 1;
                mRotating = 1;
            }
            if (mSecondBoundsObjectFound == 0) {
                s32 v3 = mPos.y - GetObjectBySlot(0)->mPos.y;
                if (v3 > 0) {
                    mFacingLockTimer = 0x60;
                } else {
                    mFacingLockTimer = 0;
                }
            }
        }
        if ((v2 & 4) != 0) {
            if (mRotating == 0) {
                mFacing = mFacing ^ 1;
                mRotating = 1;
            }
        }
        if (TryStartAttack() == 0) {
            if (mKind == 0 || mKind == 3) {
                if (mTargetVelocity.x == mVelocity.x) {
                    SetCurrentFunc(&data_ov028_02141598);
                    if (mDamageLevel != 2) {
                        mGuardTimer = 0x40;
                    }
                }
            }
            if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_02141510) != 0) {
                if (mRotating != 0) {
                    mSkidding = 1;
                    SetCurrentFunc(&data_ov028_02141500);
                } else {
                    if (mRunTimer != 0) {
                        mRunTimer = mRunTimer - 1;
                    }
                    if (mRunTimer == 0) {
                        SetCurrentFunc(&data_ov028_02141500);
                    }
                }
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceSlowToStop() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mTargetVelocity.x = 0;
        if (mKind == 0 || mKind == 3) {
            mSpeedPerCall = data_ov028_02140ecc[mDamageLevel];
        } else {
            mSpeedPerCall = data_ov028_02140ed8[mDamageLevel];
        }
    } else if (mCurrentFuncStep != -1) {
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        StartRunSoundAtFrame();
        if (mSkidding == 0) {
            LowerAnimationSpeed(0x40);
        }
        u32 v1 = RefreshTileContactsClearVelocityY();
        if ((v1 & 1) != 0) {
            if (mSkidding != 0) {
                func_020226e4(mPos.x, mPos.y, mPos.z + 0x10000);
            }
        } else {
            mVelocity.x = 0;
            mVelocity.y = 0;
            mPos.x = mPrevPos.x;
            mMainTileContact.RefreshTopContactWithLine();
        }
        if ((v1 & 4) != 0) {
            mVelocity.x = 0;
        }
        if (mKind == 0 || mKind == 3) {
            TryFinishRotation(0);
        } else {
            TryFinishRotation(1);
        }
        if (mVelocity.x == 0 && mRotating == 0) {
            SetCurrentFunc(&data_ov028_021415b0);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceJumpStart() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(0xf, 0x40000000, 0x800, 0);
        mHoldTimer = 1;
        mVelocity.y = 0;
        mVelocity.x = 0;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            SetCurrentFunc(&data_ov028_021415c8);
        }
        if (mHoldTimer != 0) {
            mHoldTimer = mHoldTimer - 1;
        } else {
            mModel.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceJumpAirborne() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(0x10, 0x40000000, 0x800, 0);
        mVelocity.y = data_ov028_02140f48[mKind];
        if (mKind == 0 || mKind == 3) {
            mVelocity.x = data_ov028_02140e5c[mFacing];
        } else {
            mVelocity.x = data_ov028_02140e64[mFacing];
        }
        StartSoundId(SE_EMY_KPJR_JUMP, &mPos);
        mFallAnimationStarted = 0;
        CreateEmitterAt(0xa0, &mPos);
        mPos.x = mPos.x & -0x1000;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        if (mVelocity.y <= -0x2000 && mFallAnimationStarted == 0) {
            mFallAnimationStarted = 1;
            mModel.StartAnimation(0x11, 0x40000000, 0x800, 0);
        }
        AdvancePositionByAngle();
        if ((RefreshTileContactsClearVelocityY() & 1) != 0) {
            SetCurrentFunc(&data_ov028_021415b8);
            StartSoundId(SE_EMY_KPJR_LAND, &mPos);
            CreateEmitterAt(0xa0, &mPos);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceJumpLanding() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(0x12, 0x40000000, 0x800, 0);
        mVelocity.x = 0;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            SetCurrentFunc(&data_ov028_021415b0);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceProjectileBegin() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        if (mFacing != 0) {
            mModel.StartAnimation(5, 0x40000000, 0x800, 0);
        } else {
            mModel.StartAnimation(2, 0x40000000, 0x800, 0);
        }
        mThrowEntryActive = 0;
        mVelocity.x = 0;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (TryStartAttack() == 0) {
            if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
                SetCurrentFunc(&data_ov028_021415a8);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

void KoopaJr::CreateProjectile() {
    if (mProjectileCreated != 0) {
        return;
    }
    KoopaTroopa *v1 =
        (KoopaTroopa *) CreateWithStartValues(PROCESS_KIND_KOOPA_TROOPA, 0x10000010, &mThrowNodePos, 0, 0, 0);
    if (v1 != 0) {
        if (mScripted != 0) {
            v1->SetupDirectionAndKind(mFacing, 0);
        } else {
            v1->SetupDirectionAndKind(mFacing, mDamageLevel);
        }
        mProjectileId = v1->mId;
    }
    mThrowEntryActive = 0;
    mProjectileCreated = 2;
}

BOOL KoopaJr::AdvanceProjectileHold() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        if (mFacing != 0) {
            mModel.StartAnimation(6, 0, 0x800, 0);
        } else {
            mModel.StartAnimation(3, 0, 0x800, 0);
        }
        mThrowEntryTable.SetupEntryTable(data_ov011_0212f018, 1, 1, 0x1000, 3);
        mProjectileHoldTimer = 0x40;
        mThrowEntryActive = 1;
        mProjectileCreated = 0;
        StartSoundId(SE_EMY_KPJR_CHARGE_V, &mPos);
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (TryStartAttack() == 0) {
            if (mProjectileHoldTimer != 0) {
                mProjectileHoldTimer = mProjectileHoldTimer - 1;
            } else {
                SetCurrentFunc(&data_ov028_02141528);
            }
        } else if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_02141598) != 0) {
            CreateProjectile();
            mProjectileColliderTimer = 0x1c;
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceProjectileThrow() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        if (mFacing != 0) {
            mModel.StartAnimation(4, 0x40000000, 0x800, 0);
        } else {
            mModel.StartAnimation(1, 0x40000000, 0x800, 0);
        }
        mModel.mFrameIndexCounter.mSpeedPerCall = data_ov028_02140f2c[mDamageLevel];
        mProjectileId = 0;
        StartSoundId(SE_EMY_KPJR_THROW_V, &mPos);
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (TryStartAttack() == 0) {
            if (mProjectileCreated == 0 && ((mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000) >= 0x4000) {
                CreateProjectile();
                mProjectileColliderTimer = 0x10;
            }
            if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
                SetCurrentFunc(&data_ov028_021415b0);
                mAttackTimer = 0x40;
            }
        } else if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_02141598) != 0) {
            CreateProjectile();
            mProjectileColliderTimer = 0x1c;
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceGuard() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(0x13, 0x40000000, data_ov028_02140ee4[mDamageLevel], 0);
        mGuardTimer = data_ov028_02140e04[mDamageLevel];
        if (mKind == 0 || mKind == 3) {
            mSpeedPerCall = data_ov028_02140f08[mDamageLevel];
            mTargetVelocity.x = 0;
        } else {
            mVelocity.x = 0;
            mTargetVelocity.x = 0;
        }
        mVelocity.y = 0;
        mThrowEntryActive = 0;
        mColliderOffsetX = 0;
        mColliderOffsetY = MUL_FIXED12_ROUNDED(mScale.y, 0x7500);
        mColliderHalfWidth = MUL_FIXED12_ROUNDED(mScale.y, 0xb600);
        mColliderHalfHeight = MUL_FIXED12_ROUNDED(mScale.y, 0x7500);
        mCollider.mParams.mOffsetX = mColliderOffsetX;
        mCollider.mParams.mOffsetY = mColliderOffsetY;
        mCollider.mParams.mHalfWidth = mColliderHalfWidth;
        mCollider.mParams.mHalfHeight = mColliderHalfHeight;
        StartSoundId(SE_EMY_KPJR_GUARD_ON, &mPos);
    } else if (mCurrentFuncStep != -1) {
        if (mKind == 0 || mKind == 3) {
            ApproachTargetVelocityX();
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        u32 v1 = RefreshTileContactsClearVelocityY();
        if ((v1 & 1) == 0) {
            mVelocity.x = 0;
            mVelocity.y = 0;
            mPos.x = mPrevPos.x;
            mMainTileContact.RefreshTopContactWithLine();
            if (mRotating == 0) {
                mFacing = mFacing ^ 1;
                mRotating = 1;
            }
        }
        if ((v1 & 4) != 0) {
            if (mRotating == 0) {
                mFacing = mFacing ^ 1;
                mRotating = 1;
            }
        }
        if (mKind == 0 || mKind == 3) {
            if (mVelocity.x != 0) {
                func_020226e4(mPos.x, mPos.y, mPos.z + 0x10000);
            }
        }
        if (mGuardTimer != 0) {
            mGuardTimer = mGuardTimer - 1;
        }
        s32 v2 = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
        if (v2 >= 0x3000 && v2 <= 0x16000) {
            mFirstGuardEmitterEntry = KeepOrAddEmitterEntry(mFirstGuardEmitterEntry, 0x52, mPos, 0, 0, 0, 0);
            mSecondGuardEmitterEntry = KeepOrAddEmitterEntry(mSecondGuardEmitterEntry, 0x53, mPos, 0, 0, 0, 0);
        }
        mAnimationFrame = v2;
        if (v2 >= 0x7000) {
            *mKoopaJrNsbva.mAnimationObject = 0x2000;
        }
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            if (mGuardTimer == 0) {
                SetCurrentFunc(&data_ov028_02141590);
            } else {
                StartSoundIdUnlessRunning(SE_EMY_KPJR_GUARDING, &mPos);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceGuardEnd() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.mFrameIndexCounter.mSpeedPerCall = data_ov028_02140f58[mKind];
        mModel.mFrameIndexCounter.mFramePosition = mModel.mFrameIndexCounter.GetFrameCount() << 12;
        mGuardRepeatFrame = mModel.mFrameIndexCounter.GetFrameCount() - 0x5000;
        StartSoundId(SE_EMY_KPJR_GUARD_OFF, &mPos);
    } else if (mCurrentFuncStep == -1) {
        s32 v7 = MUL_FIXED12_ROUNDED(mRotation.mAngleY, 0x800);
        mColliderOffsetX = MUL_FIXED12_ROUNDED(v7, mScale.y);
        mColliderOffsetY = MUL_FIXED12_ROUNDED(mScale.y, 0xd000);
        mColliderHalfWidth = MUL_FIXED12_ROUNDED(mScale.x, 0xb600);
        mColliderHalfHeight = MUL_FIXED12_ROUNDED(mScale.y, 0xd000);
        mCollider.mParams.mOffsetX = mColliderOffsetX;
        mCollider.mParams.mOffsetY = mColliderOffsetY;
        mCollider.mParams.mHalfWidth = mColliderHalfWidth;
        mCollider.mParams.mHalfHeight = mColliderHalfHeight;
    } else {
        if (mKind == 0 || mKind == 3) {
            ApproachTargetVelocityX();
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        u32 v1 = RefreshTileContactsClearVelocityY();
        if ((v1 & 1) == 0) {
            mVelocity.x = 0;
            mVelocity.y = 0;
            mPos.x = mPrevPos.x;
            mMainTileContact.RefreshTopContactWithLine();
            if (mRotating == 0) {
                mFacing = mFacing ^ 1;
                mRotating = 1;
            }
        }
        if ((v1 & 4) != 0) {
            if (mRotating == 0) {
                mFacing = mFacing ^ 1;
                mRotating = 1;
            }
        }
        s32 v2 = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
        mAnimationFrame = v2;
        BOOL v3 = TRUE;
        if (mDamageLevel == 2) {
            if (mGuardRepeatFrame < v2) {
                v3 = FALSE;
            }
        }
        if (v3 != 0) {
            s32 v4[2];
            SlotPlayer *v5 = FindNearestSlotObject(&v4[0], &v4[1]);
            s32 v6 = v4[0];
            if (v6 < 0) {
                v6 = -v6;
            }
            if (v6 <= 0x18 && (v5->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
                SetCurrentFunc(&data_ov028_02141598);
                mModel.mFrameIndexCounter.mFramePosition = mModel.mFrameIndexCounter.GetFrameCount() << 12;
            }
        }
        if (v2 < 0x7000) {
            *mKoopaJrNsbva.mAnimationObject = mDefaultVisibilityFrame;
        }
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_02141590) != 0) {
                SetCurrentFunc(&data_ov028_021415b0);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceKnockedUp() {
    if (mCurrentFuncStep == 0) {
        mModel.StartAnimation(0xa, 0x40000000, 0x800, 0);
        mCollider.mParams.mSecondCategoryMask = mCollider.mParams.mSecondCategoryMask & ~0x400;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mThrowEntryActive = 0;
        mVelocity.x = 0;
        mVelocity.y = 0x3000;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            SetCurrentFunc(&data_ov028_02141578);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceStunned() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mColliderOffsetX = 0;
        mColliderOffsetY = MUL_FIXED12_ROUNDED(mScale.y, 0x7500);
        mColliderHalfWidth = MUL_FIXED12_ROUNDED(mScale.y, 0xb600);
        mColliderHalfHeight = MUL_FIXED12_ROUNDED(mScale.y, 0x7500);
        mCollider.mParams.mOffsetX = mColliderOffsetX;
        mCollider.mParams.mOffsetY = mColliderOffsetY;
        mCollider.mParams.mHalfWidth = mColliderHalfWidth;
        mCollider.mParams.mHalfHeight = mColliderHalfHeight;
        mStunTimer = 0x100;
        mModel.StartAnimation(9, 0, 0x800, 0);
        mOscillationFrames = 0;
    } else if (mCurrentFuncStep == -1) {
        mRotation.mAngleX = 0;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (mStunTimer != 0) {
            mStunTimer = mStunTimer - 1;
        }
        if (mStunTimer < 0x40) {
            mOscillationFrames = mOscillationFrames + 1;
            mRotation.mAngleX = mRotation.mAngleX + data_ov028_02140df4[(mOscillationFrames >> 2) & 1];
        }
        StartSoundIdUnlessRunning(SE_EMY_KPJR_JITABATA, &mPos);
        if (mStunTimer == 0) {
            mCollider.mParams.mSecondCategoryMask = mCollider.mParams.mSecondCategoryMask | 0x400;
            s32 v1 = MUL_FIXED12_ROUNDED(mRotation.mAngleY, 0x800);
            mColliderOffsetX = MUL_FIXED12_ROUNDED(v1, mScale.y);
            mColliderOffsetY = MUL_FIXED12_ROUNDED(mScale.y, 0xd000);
            mColliderHalfWidth = MUL_FIXED12_ROUNDED(mScale.x, 0xb600);
            mColliderHalfHeight = MUL_FIXED12_ROUNDED(mScale.y, 0xd000);
            mCollider.mParams.mOffsetX = mColliderOffsetX;
            mCollider.mParams.mOffsetY = mColliderOffsetY;
            mCollider.mParams.mHalfWidth = mColliderHalfWidth;
            mCollider.mParams.mHalfHeight = mColliderHalfHeight;
            SetCurrentFunc(&data_ov028_02141598);
        }
        mStunnedEmitterEntry = KeepOrAddEmitterEntry(mStunnedEmitterEntry, 0x54, mPos, 0, 0, 0, 0);
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceHurtAfterStomp() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(8, 0, 0x800, 0);
        mAnimationSpeed = 0x800;
        mPlayerReleaseTimer = 4;
        if (mKind == 0 || mKind == 3) {
            mHurtTimer = 0x60;
        } else {
            mHurtTimer = 0x40;
        }
        mIsFogEnabled = 1;
        mFlashIntervalTimer = 0x20;
        mFlashToggle = 0;
        mOscillationFrames = 0;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (mPlayerReleaseTimer != 0) {
            mPlayerReleaseTimer = mPlayerReleaseTimer - 1;
            if (mPlayerReleaseTimer == 1) {
                SlotPlayer *v1 = GetObjectBySlot(mStomperSlot);
                v1->EnterDefaultAction();
                v1->TryJumpWithSpeed(v1->mPowerRecord->mJumpSpeed + 0x580, 0, 1, 1, 0);
                Vector *q = &v1->mPos;
                Vector v8(*q);
                s32 v2 = MUL_FIXED12_ROUNDED(mScale.y, 0xea00);
                s32 v3 = v8.x;
                s32 v4 = mStomperSpeed >> 2;
                s32 v5 = v8.z;
                s32 v7 = v4 < 0 ? -v4 : v4;
                if (v7 < 0x1000) {
                    if (v3 < mPos.x) {
                        v4 = -0x1000;
                    } else {
                        v4 = 0x1000;
                    }
                }
                v1->mMoveSpeed = v4;
                v1->mVelocity.x = v4;
                func_ov010_02105640_inline(v1->mPos, v3, mPos.y + v2, v5);
            }
        }
        if (mHurtTimer != 0) {
            mHurtTimer = mHurtTimer - 1;
            u16 v6 = 0x40;
            if ((u32) (mKind - 1) <= 1) {
                v6 = 0x30;
            }
            if (mHurtTimer < v6) {
                mOscillationFrames = mOscillationFrames + 1;
                mRotation.mAngleX = mRotation.mAngleX + data_ov028_02140df4[(mOscillationFrames >> 2) & 1];
                LowerAnimationSpeed(0x40);
            }
        } else {
            if (mDamage >= 0x90) {
                mRotation.mAngleX = 0;
                SetCurrentFunc(&data_ov028_02141580);
            } else {
                mRotation.mAngleX = 0;
                mCollider.mParams.mSecondCategoryMask = mCollider.mParams.mSecondCategoryMask | 0x400;
                mCollider.AddToColliderList();
                SetCurrentFunc(&data_ov028_02141598);
            }
            if (mDamageLevel != 2) {
                mGuardTimer = 0x40;
            }
        }
        if (mPlayerReleaseTimer <= 1) {
            mModel.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceAnimationThenReady() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(0xb, 0x40000000, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mCollider.mParams.mSecondCategoryMask = mCollider.mParams.mSecondCategoryMask | 0x400;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            SetCurrentFunc(&data_ov028_021415b0);
            mAttackTimer = 0x20;
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceDefeatGroundContacts() {
    u8 v1;
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = 0;
        mVelocity.y = 0x6000;
        mCollider.RemoveFromColliderList();
        mSpinAngle = 0;
        mEndStep = 0;
        mUnk_5b8 = 0;
        mGroundContactCount = 0;
        mThrowEntryActive = 0;
        if (*mKoopaJrNsbva.mAnimationObject == 0x2000) {
            *mKoopaJrNsbva.mAnimationObject = mDefaultVisibilityFrame;
        }
        if (mScripted == 0) {
            data_ov000_020ca298 = GetObjectBySlot(gCurrentSlot)->mOwnerSlot;
            data_ov000_020ca8c0 = data_ov000_020ca8c0 | (1 << data_ov000_020ca298);
        }
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        mSpinAngle = mSpinAngle + 0x1000;
        v1 = 0;
        if (mSpinAngle >= 0x10000) {
            mSpinAngle = 0x10000;
        }
        if (mEndStep == 0) {
            if (mSpinAngle >= 0x10000) {
                mEndStep = 1;
                mModel.StartAnimation(0xc, 0x40000000, 0x800, 0);
            }
        } else if (mEndStep == 1) {
            if ((RefreshTileContactsClearVelocityY() & 1) != 0) {
                if (mGroundContactCount == 0) {
                    mVelocity.y = 0x3000;
                } else if (mGroundContactCount == 1) {
                    mVelocity.y = 0x1000;
                } else {
                    mVelocity.y = 0x800;
                    mEndStep = 2;
                    mModel.mFrameIndexCounter.ReplaceClampBits(0x40000000);
                }
                if (mScripted != 0) {
                    mEndStep = 3;
                    SetAttackRaised(1);
                    mHoldTimer = 0xb4;
                    mRotationOffset.mY = 0xe000;
                }
                StartSoundId(SE_EMY_KPJR_LAND, &mPos);
                CreateEmitterAt(0x51, &mPos);
                mGroundContactCount = mGroundContactCount + 1;
            }
        } else if (mEndStep == 2) {
            if ((RefreshTileContactsClearVelocityY() & 1) != 0) {
                if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
                    v1 = 1;
                }
            }
        } else {
            if (mFacing == 0) {
                mRotation.mAngleX = mRotation.mAngleX + 0x1000;
            } else {
                mRotation.mAngleX = mRotation.mAngleX - 0x1000;
            }
            if (mHoldTimer != 0) {
                mHoldTimer = mHoldTimer - 1;
            }
            if (mHoldTimer == 0) {
                mVisible = 0;
                RequestEnd();
                StartShakeOnMatchingSlots(6, mContainingRectId);
            }
        }
        if (v1 != 0) {
            SetCurrentFunc(&data_ov028_02141560);
        }
        if (mEndStep != 3) {
            mRotation.mAngleX = mSpinAngle;
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceUntilPlayerSignal() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mSkipBoundsClamp = 1;
        data_ov000_020ca28c = 1;
        if (mScripted == 0) {
            SlotPlayer *currentSlotObject = GetCurrentSlotObject();
            currentSlotObject->mUnk_778 = currentSlotObject->mUnk_778 | 0x1000000;
            data_ov000_020ca8c0 = data_ov000_020ca8c0 | 3;
        }
    } else if (mCurrentFuncStep != -1) {
        if (mScripted != 0) {
            return TRUE;
        }
        if ((data_ov000_020ca8c0 & 0x80000) != 0) {
            SetCurrentFunc(&data_ov028_021415a0);
        }
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceAnimationAfterSignal() {
    {
        Vector v1 = mAimNodePos;
        SetAimPosFromVector(&v1);
    }
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mAttackTimer = 4;
        mEndStep = 0;
        data_ov000_020ca8d0 = data_ov000_020ca8d0 | 0x8000;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (mAttackTimer != 0) {
            mAttackTimer = mAttackTimer - 1;
        }
        if (mEndStep == 0) {
            if (mAttackTimer == 0) {
                mModel.StartAnimation(0xd, 0x40000000, 0x1000, 0);
                mEndStep = 1;
                StartSoundId(SE_EMY_KPJR_UH, &mPos);
            }
        } else {
            if (((mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000) == 0x34000) {
                StartSoundId(SE_EMY_KPJR_PURUPURU, &mPos);
            }
            if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
                BOOL v2 = 0;
                if (mRotation.mAngleY != data_ov000_020c4ec8[0]) {
                    v2 = 1;
                }
                if (v2 == 0) {
                    SetCurrentFunc(&data_ov028_02141550);
                } else {
                    SetCurrentFunc(&data_ov028_02141558);
                }
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceRotateToFaceRight() {
    {
        Vector v1 = mAimNodePos;
        SetAimPosFromVector(&v1);
    }
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(0, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mFacing = 0;
        mRotating = 1;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (TryFinishRotation(1) != 0) {
            SetCurrentFunc(&data_ov028_02141550);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceExitJumpStart() {
    {
        Vector v1 = mAimNodePos;
        SetAimPosFromVector(&v1);
    }
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(0xf, 0x40000000, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mEdgeZoomOff = 1;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            SetCurrentFunc(&data_ov028_02141508);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceJumpOutOfView() {
    BoundsRect v2;
    {
        Vector v1 = mAimNodePos;
        SetAimPosFromVector(&v1);
    }
    SetAimRequested(1);
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = 0x4000;
        mVelocity.y = 0x7000;
        mModel.StartAnimation(0x10, 0x40000000, 0x800, 0);
        mFallAnimationStarted = 0;
        StartSoundId(SE_EMY_KPJR_JUMP, &mPos);
        StartSoundId(SE_EMY_KPJR_THROW_V, &mPos);
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        if (mVelocity.y <= -0x2000 && mFallAnimationStarted == 0) {
            mFallAnimationStarted = 1;
            mModel.StartAnimation(0x11, 0x40000000, 0x800, 0);
        }
        AdvancePositionByAngle();
        v2.mOffsetX = 0;
        v2.mOffsetY = mBoundsOffset.mY << 12;
        v2.mHalfWidth = 0x10000;
        v2.mHalfHeight = mViewBoundsSize.mY << 11;
        if (IsBoundsOutsideView(&mPos, &v2, gCurrentSlot) != 0) {
            mVisible = 0;
            SetCurrentFunc(&data_ov028_02141548);
            data_ov000_020ca28c = 0;
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceEndAfterTimer() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mFirstTimer = 0x10;
    } else if (mCurrentFuncStep != -1) {
        if (mFirstTimer == 0) {
            data_ov000_020ca298 = GetObjectBySlot(gCurrentSlot)->mOwnerSlot;
            RequestEnd();
            gScreenTransitionHolder.mScreenTransition.mPlacementKind = 4;
            RequestFadeOutByFlags(1);
        }
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceRunOffAndEnd() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mEndStep = 0;
        mModel.StartAnimation(7, 0, 0x2000, 0);
        mAttackTimer = 0x20;
        *mKoopaJrNsbva.mAnimationObject = 0x1000;
    } else if (mCurrentFuncStep != -1) {
        if (mEndStep == 0) {
            if (mAttackTimer != 0) {
                mAttackTimer = mAttackTimer - 1;
            }
            if (mAttackTimer == 0) {
                mEndStep = 1;
                mAttackTimer = 0x28;
            }
        } else if (mEndStep == 1) {
            if (mAttackTimer != 0) {
                mAttackTimer = mAttackTimer - 1;
            }
            if (mAttackTimer == 0) {
                mEndStep = 2;
            }
        } else {
            AdvanceVelocityY();
            AdvancePositionByAngle();
            BoundsRect v1;
            v1.mOffsetX = 0;
            v1.mOffsetY = mBoundsOffset.mY << 12;
            v1.mHalfWidth = 0x10000;
            v1.mHalfHeight = mViewBoundsSize.mY << 11;
            if (IsBoundsOutsideView(&mPos, &v1, gCurrentSlot) != 0) {
                mVisible = 0;
                RequestEnd();
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL KoopaJr::AdvanceDefeatedFlightState() {
    mRotation.mAngleX = mRotation.mAngleX + 0x300;
    AdvanceVelocityY();
    AdvancePosByVelocity();
    mModel.mFrameIndexCounter.AdvanceFrame();
    if (IsOutsideView() != 0) {
        mVisible = 0;
        mBehaviorState = 0;
        SetCurrentFunc(&data_ov028_02141548);
    }
    return TRUE;
}

void KoopaJr::SetRenderObjectUser(void *a) {
    mModel.mRenderObject.mPtrUser = a;
}

void WriteKoopaJrNodeRotationY(NNSG3dRS *a) {
    if (a->mC[1] != 7) {
        return;
    }
    KoopaJr *v1 = (KoopaJr *) a->mRenderObj->mPtrUser;
    if (v1 == 0) {
        return;
    }
    if (v1->mAimActive == 0) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    WriteRotationMatrixY(&data_0208b6e8, v1->mAimRotation);
    CopyMatrix(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
}

void KoopaJr::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mModel.SetRenderObjectCallback(a, 0, 6, 2);
}

s32 KoopaJr::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_KOOPA_JR_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_KOOPAJR_NSBCA);
    if (mModel.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = FindSlotFileData(FILE_ENEMY_KOOPA_JR_NSBVA);
    return ((AnimationHolder *) &mKoopaJrNsbva)->InitAnimationObject(&mModel.mRenderObject, v3, 0, 0) != 0;
}

s32 KoopaJr::TryInitOnCreate() {
    if (TryCreateFittedHeap(0xc0, data_0208b720) == 0) {
        return FALSE;
    }
    SetRenderObjectCallback(WriteKoopaJrNodeRotationY);
    SetRenderObjectUser(this);
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    u32 v1 = mUnk_08;
    mEdgeZoomOff = v1 & 0xf;
    mKind = (v1 >> 4) & 0xf;
    mEndIntroOnFlag = (v1 >> 28) & 0xf;
    mScripted = (v1 >> 24) & 0xf;
    mRunSpeedKind = (v1 >> 8) & 0xf;
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mRotation.mAngleY = data_ov000_020c4ec8[mFacing];
    mUnk_58c = data_ov028_02140e84[mKind];
    mDefaultVisibilityFrame = data_ov028_02140f38[mKind];
    *mKoopaJrNsbva.mAnimationObject = mDefaultVisibilityFrame;
    mMainTileContact.SetBoundsFromObject(this, &data_ov028_02140ef0, 0, &data_ov028_02140efc, 0);
    mCollider.SetupCollider(this, &data_ov028_02140f68, 0);
    s32 v2 = MUL_FIXED12_ROUNDED(mRotation.mAngleY, 0x800);
    mColliderOffsetX = MUL_FIXED12_ROUNDED(v2, mScale.x);
    mColliderOffsetY = MUL_FIXED12_ROUNDED(mScale.y, 0xd000);
    mColliderHalfWidth = MUL_FIXED12_ROUNDED(mScale.x, 0xb600);
    mColliderHalfHeight = MUL_FIXED12_ROUNDED(mScale.y, 0xd000);
    mCollider.AddToColliderList();
    mCollider.mParams.mOffsetX = mColliderOffsetX;
    mCollider.mParams.mOffsetY = mColliderOffsetY;
    mCollider.mParams.mHalfWidth = mColliderHalfWidth;
    mCollider.mParams.mHalfHeight = mColliderHalfHeight;
    mEndBoundsSize.mX = 0x20;
    mEndBoundsSize.mY = 0x20;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x20;
    mViewBoundsSize.mX = 0x40;
    mViewBoundsSize.mY = 0x40;
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0x12000;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = -0x1000;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x10000;
    mCenterOffset.z = 0;
    mVerticalAcceleration = -0x300;
    mTargetVelocity.x = 0x2000;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mAlwaysInView = 1;
    mUnk_57e = 0;
    mProjectileColliderTimer = 0;
    mUnk_57c = 0;
    mDamage = 0;
    mUnk_568 = 0;
    mAttackTableIndex = 0;
    mSecondBoundsObjectFound = 0;
    mFacingLockTimer = 0;
    mGroundPoundCount = 0;
    mStompCount = 0;
    mAnimationFrame = 0;
    mGiantContactResult = 0;
    mJumpBeforeRun = 0;
    mAimActive = 0;
    mAimRotation = -0x3000;
    mStunnedEmitterEntry = 0;
    mFirstGuardEmitterEntry = 0;
    mSecondGuardEmitterEntry = 0;
    mSkipBoundsClamp = 0;
    mFirstBoundsObjectId = 0;
    mSecondBoundsObjectId = 0;
    if (mScripted == 0) {
        mCollider.mParams.mCategoryMask = mCollider.mParams.mCategoryMask & ~0x80;
        mCollider.mParams.mSecondCategoryMask = mCollider.mParams.mSecondCategoryMask & ~2;
        SetCurrentFunc(&data_ov028_02141518);
    } else {
        mFlags = 0x80;
        mUnk_2c8 = 0;
        mPos.z = 0xc0000;
        mFirstFlagHandle = 0;
        mSecondFlagHandle = 0;
        SetCurrentFunc(&data_ov028_021415b0);
    }
    mAttackTimer = 0;
    mIsExecuteHoldSkipped = 1;
    mPendingReactions = 1;
    return TRUE;
}

BOOL KoopaJr::AdvanceNormalState() {
    if (mUnk_57e != 0) {
        mUnk_57e = mUnk_57e - 1;
    }
    if (mKnockBackTimer != 0) {
        mKnockBackTimer = mKnockBackTimer - 1;
    }
    if (mFlashIntervalTimer != 0) {
        mFlashIntervalTimer = mFlashIntervalTimer - 1;
    }
    if (mFlashRemaining != 0) {
        mFlashRemaining = mFlashRemaining - 1;
        if (mFlashRemaining == 1) {
            mIsFogEnabled = 0;
        }
        UpdateFlash();
    }
    if (mProjectileColliderTimer != 0) {
        mProjectileColliderTimer = mProjectileColliderTimer - 1;
        if (mProjectileColliderTimer == 1) {
            mProjectileColliderTimer = 0;
            KoopaTroopa *v4 = (KoopaTroopa *) FindObjectById(mProjectileId);
            if (v4 != 0) {
                v4->SetColliderFlag();
            }
        }
    }
    if (mScripted != 0 && mFirstFlagHandle != 0) {
        u32 v1 = mFirstFlagHandle - 1;
        u64 v2 = gFlags;
        if ((v2 & (1ULL << v1)) != 0) {
            mEdgeZoomOff = 1;
            SetCurrentFunc(&data_ov028_02141538);
        }
    }
    AdvanceCurrentFuncOrDefault();
    if (mScripted != 0) {
        ClampPosXToFixedBounds();
    } else {
        ClampPosXToObjectBounds();
    }
    Unk021413e4Fn *v3 = mCurrentFuncEntry;
    BOOL v5 = func_ov028_0213c0f0_inline(v3, &data_ov028_021415b0);
    if (v5 != 0 || func_ov028_0213c0f0_inline(v3, &data_ov028_02141540) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_021415c0) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141510) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141500) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141520) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_021415c8) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_021415b8) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141530) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_021415a8) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141528) != 0 || v5 != 0) {
        mAimActive = 1;
        RefreshAimRotation();
    } else {
        mAimActive = 0;
        mAimRotation = -0x3000;
    }
    if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_02141518) == 0 && mEdgeZoomOff == 0) {
        RequestEdgeZoom(mPos.x);
        mUnk_568 = mUnk_568 & ~4;
    }
    return TRUE;
}

void KoopaJr::RefreshNodePositionsAfterDraw() {
    Vector v1;
    if (mFacing != 0) {
        mModel.TryGetNodePosition(3, &v1);
    } else {
        mModel.TryGetNodePosition(6, &v1);
    }
    mModel.TryGetNodePosition(7, &mAimNodePos);
    u16 v2 = mThrowEntryActive;
    if (v2 == 0) {
        if (mProjectileCreated == 2) {
            mProjectileCreated -= 1;
            v2 = 1;
        }
    }
    if (v2 != 0) {
        RotationCenter v4;
        v4.mCenterX = 0;
        v4.mCenterY = -0x16;
        PlaneVector v3;
        v3.mX = 0x1000;
        v3.mY = 0x1000;
        mThrowEntryTable.AddCurrentRowMainOamEntries(mThrowNodePos.x, mThrowNodePos.y, mFacing, 0, 3, &v3,
                                                     mRotation.mAngleX, &v4, 0);
    }
    mThrowNodePos.x = v1.x;
    mThrowNodePos.y = v1.y;
    mThrowNodePos.z = v1.z;
}

void KoopaJr::NotifyEndRequested() {}

s32 KoopaJr::Release() {
    return TRUE;
}

Process *CreateKoopaJrObject(Vector &pos) {
    return CreateWithStartValues(PROCESS_KIND_KOOPA_JR, 0x1000000, &pos, 0, 0, 0);
}

Unk021413e4Fn data_ov028_02141590;
Unk021413e4Fn data_ov028_02141588;
Unk021413e4Fn data_ov028_02141580;
Unk021413e4Fn data_ov028_02141578;
Unk021413e4Fn data_ov028_02141570;
Unk021413e4Fn data_ov028_02141568;
Unk021413e4Fn data_ov028_02141560;
Unk021413e4Fn data_ov028_02141558;
Unk021413e4Fn data_ov028_02141550;
Unk021413e4Fn data_ov028_02141548;
Unk021413e4Fn data_ov028_02141540;
Unk021413e4Fn data_ov028_02141538;
Unk021413e4Fn data_ov028_02141530;
Unk021413e4Fn data_ov028_02141528;
Unk021413e4Fn data_ov028_02141520;
Unk021413e4Fn data_ov028_02141518;
Unk021413e4Fn data_ov028_02141508;
Unk021413e4Fn data_ov028_02141510;
Unk021413e4Fn data_ov028_02141598;
Unk021413e4Fn data_ov028_021415a0;
Unk021413e4Fn data_ov028_021415b0;
Unk021413e4Fn data_ov028_021415b8;
Unk021413e4Fn data_ov028_021415c0;
Unk021413e4Fn data_ov028_021415c8;
Unk021413e4Fn data_ov028_021415a8;
Unk021413e4Fn data_ov028_02141500;

static inline Unk021413e4Fn func_ov028_0213e828_inline() {
    return &KoopaJr::AdvanceJumpStart;
}

static inline Unk021413e4Fn func_ov028_0213e5fc_inline() {
    return &KoopaJr::AdvanceJumpLanding;
}

static inline Unk021413e4Fn func_ov028_0213de28_inline() {
    return &KoopaJr::AdvanceGuard;
}

static inline Unk021413e4Fn func_ov028_0213e304_inline() {
    return &KoopaJr::AdvanceProjectileHold;
}

static inline Unk021413e4Fn func_ov028_0213e8fc_inline() {
    return &KoopaJr::AdvanceSlowToStop;
}

static inline Unk021413e4Fn func_ov028_0213cdd4_inline() {
    return &KoopaJr::AdvanceRotateToFaceRight;
}

static inline Unk021413e4Fn func_ov028_0213cce4_inline() {
    return &KoopaJr::AdvanceExitJumpStart;
}

static inline Unk021413e4Fn func_ov028_0213ea90_inline() {
    return &KoopaJr::AdvanceRunTowardPlayer;
}

static inline Unk021413e4Fn func_ov028_0213f0b8_inline() {
    return &KoopaJr::AdvanceJumpThenRun;
}

static inline Unk021413e4Fn func_ov028_0213da48_inline() {
    return &KoopaJr::AdvanceKnockedUp;
}

static inline Unk021413e4Fn func_ov028_0213d3dc_inline() {
    return &KoopaJr::AdvanceAnimationThenReady;
}

static inline Unk021413e4Fn func_ov028_0213d4a8_inline() {
    return &KoopaJr::AdvanceHurtAfterStomp;
}

static inline Unk021413e4Fn func_ov028_0213d070_inline() {
    return &KoopaJr::AdvanceUntilPlayerSignal;
}

static inline Unk021413e4Fn func_ov028_0213e50c_inline() {
    return &KoopaJr::AdvanceProjectileBegin;
}

static inline Unk021413e4Fn func_ov028_0213cec8_inline() {
    return &KoopaJr::AdvanceAnimationAfterSignal;
}

static inline Unk021413e4Fn func_ov028_0213caac_inline() {
    return &KoopaJr::AdvanceEndAfterTimer;
}

static inline Unk021413e4Fn func_ov028_0213f328_inline() {
    return &KoopaJr::AdvanceIntro;
}

static inline Unk021413e4Fn func_ov028_0213c948_inline() {
    return &KoopaJr::AdvanceRunOffAndEnd;
}

static inline Unk021413e4Fn func_ov028_0213eef4_inline() {
    return &KoopaJr::AdvanceRunAtFixedSpeed;
}

static inline Unk021413e4Fn func_ov028_0213d76c_inline() {
    return &KoopaJr::AdvanceStunned;
}

static inline Unk021413e4Fn func_ov028_0213db18_inline() {
    return &KoopaJr::AdvanceGuardEnd;
}

static inline Unk021413e4Fn func_ov028_0213e6a8_inline() {
    return &KoopaJr::AdvanceJumpAirborne;
}

static inline Unk021413e4Fn func_ov028_0213d120_inline() {
    return &KoopaJr::AdvanceDefeatGroundContacts;
}

static inline Unk021413e4Fn func_ov028_0213cb38_inline() {
    return &KoopaJr::AdvanceJumpOutOfView;
}

static inline Unk021413e4Fn func_ov028_0213f1ac_inline() {
    return &KoopaJr::AdvanceReady;
}

static inline Unk021413e4Fn func_ov028_0213e174_inline() {
    return &KoopaJr::AdvanceProjectileThrow;
}

struct Init {
    Init() {
        data_ov028_02141518 = func_ov028_0213f328_inline();
        data_ov028_021415b0 = func_ov028_0213f1ac_inline();
        data_ov028_02141540 = func_ov028_0213f0b8_inline();
        data_ov028_021415c0 = func_ov028_0213eef4_inline();
        data_ov028_02141510 = func_ov028_0213ea90_inline();
        data_ov028_02141500 = func_ov028_0213e8fc_inline();
        data_ov028_02141520 = func_ov028_0213e828_inline();
        data_ov028_021415c8 = func_ov028_0213e6a8_inline();
        data_ov028_021415b8 = func_ov028_0213e5fc_inline();
        data_ov028_02141530 = func_ov028_0213e50c_inline();
        data_ov028_021415a8 = func_ov028_0213e304_inline();
        data_ov028_02141528 = func_ov028_0213e174_inline();
        data_ov028_02141598 = func_ov028_0213de28_inline();
    }
};
static Init sInit;

struct Init2 {
    Init2() {
        data_ov028_02141590 = func_ov028_0213db18_inline();
        data_ov028_02141588 = func_ov028_0213da48_inline();
        data_ov028_02141578 = func_ov028_0213d76c_inline();
        data_ov028_02141570 = func_ov028_0213d4a8_inline();
        data_ov028_02141568 = func_ov028_0213d3dc_inline();
        data_ov028_02141580 = func_ov028_0213d120_inline();
        data_ov028_021415a0 = func_ov028_0213cec8_inline();
        data_ov028_02141560 = func_ov028_0213d070_inline();
        data_ov028_02141558 = func_ov028_0213cdd4_inline();
        data_ov028_02141550 = func_ov028_0213cce4_inline();
        data_ov028_02141508 = func_ov028_0213cb38_inline();
        data_ov028_02141548 = func_ov028_0213caac_inline();
        data_ov028_02141538 = func_ov028_0213c948_inline();
    }
};
static Init2 sInit2;
