#include "ov014/code_0212f900.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "registers.h"
#include "ov014/code_02132264.h"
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
#include "code_020625d8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "ov000/code_020a12dc.h"

static inline Unk021330fcFn func_ov014_0212f900_inline28() {
    return &Kuribo::AdvanceDefeatWithoutPlayer;
}

static inline Unk021330fcFn func_ov014_0212f900_inline24() {
    return &Kuribo::AdvanceRecoil;
}

static inline Unk021330fcFn func_ov014_0212f900_inline9() {
    return &Kuribo::AdvanceHurtThrowPlayerAway;
}

static inline Unk021330fcFn func_ov014_0212f900_inline32() {
    return &Kuribo::AdvanceDefeatFinish;
}

static inline Unk021330fcFn func_ov014_0212f900_inline7() {
    return &Kuribo::AdvanceHurtThrowPlayerAway;
}

static inline Unk021330fcFn func_ov014_0212f900_inline29() {
    return &Kuribo::AdvanceDefeatFog;
}

static inline Unk021330fcFn func_ov014_0212f900_inline31() {
    return &Kuribo::AdvanceDefeatFog;
}

static inline Unk021330fcFn func_ov014_0212f900_inline33() {
    return &Kuribo::AdvanceUntilFlag;
}

static inline Unk021330fcFn func_ov014_0212f900_inline16() {
    return &Kuribo::AdvanceMoveToHome;
}

static inline Unk021330fcFn func_ov014_0212f900_inline17() {
    return &Kuribo::AdvanceGrow;
}

static inline Unk021330fcFn func_ov014_0212f900_inline1() {
    return &Kuribo::AdvanceMoveInFacing;
}

static inline Unk021330fcFn func_ov014_0212f900_inline18() {
    return &Kuribo::AdvanceMoveInFacing;
}

static inline Unk021330fcFn func_ov014_0212f900_inline2() {
    return &Kuribo::AdvanceRecoil;
}

static inline Unk021330fcFn func_ov014_0212f900_inline3() {
    return &Kuribo::AdvanceDefeatCarryPlayer;
}

static inline Unk021330fcFn func_ov014_0212f900_inline27() {
    return &Kuribo::AdvanceFlipFacingAndRotate;
}

static inline Unk021330fcFn func_ov014_0212f900_inline5() {
    return &Kuribo::AdvanceDefeatWithoutPlayer;
}

static inline Unk021330fcFn func_ov014_0212f900_inline6() {
    return &Kuribo::AdvanceDefeatCarryPlayer;
}

static inline Unk021330fcFn func_ov014_0212f900_inline26() {
    return &Kuribo::AdvanceFlipFacingAndRotate;
}

static inline Unk021330fcFn func_ov014_0212f900_inline8() {
    return &Kuribo::AdvanceHurtCarryPlayer;
}

static inline Unk021330fcFn func_ov014_0212f900_inline21() {
    return &Kuribo::AdvanceFlipFacingAndRotate;
}

static inline Unk021330fcFn func_ov014_0212f900_inline10() {
    return &Kuribo::AdvanceHurtCarryPlayer;
}

static inline Unk021330fcFn func_ov014_0212f900_inline20() {
    return &Kuribo::AdvanceFlipFacingAndRotate;
}

static inline Unk021330fcFn func_ov014_0212f900_inline12() {
    return &Kuribo::AdvanceHurtThrowPlayerAway;
}

static inline Unk021330fcFn func_ov014_0212f900_inline11() {
    return &Kuribo::AdvanceFlipFacingAndRotate;
}

static inline Unk021330fcFn func_ov014_0212f900_inline23() {
    return &Kuribo::AdvanceMoveInFacing;
}

static inline Unk021330fcFn func_ov014_0212f900_inline13() {
    return &Kuribo::AdvanceSpinThenDefeat;
}

static inline Unk021330fcFn func_ov014_0212f900_inline14() {
    return &Kuribo::AdvanceRecoil;
}

static inline Unk021330fcFn func_ov014_0212f900_inline15() {
    return &Kuribo::AdvanceRecoil;
}

static inline Unk021330fcFn func_ov014_0212f900_inline30() {
    return &Kuribo::AdvanceDefeatReleasePlayer;
}

static inline Unk021330fcFn func_ov014_0212f900_inline25() {
    return &Kuribo::AdvanceHurtThrowPlayerAway;
}

static inline Unk021330fcFn func_ov014_0212f900_inline4() {
    return &Kuribo::AdvanceHurtCarryPlayer;
}

static inline Unk021330fcFn func_ov014_0212f900_inline19() {
    return &Kuribo::AdvanceFlipFacingAndRotate;
}

static inline Unk021330fcFn func_ov014_0212f900_inline22() {
    return &Kuribo::AdvanceMoveInFacing;
}

static inline BOOL func_ov014_02132264_inline(Unk021330fcFn *a, Unk021330fcFn *b) {
    return *a == *b;
}

static inline BOOL func_ov014_021329ec_inline(Unk021330fcFn *a, Unk021330fcFn *b) {
    return *a == *b;
}

inline Vector::Vector() {}

const s16 gKuriboFlipRotationStepsByWall[2] = {0x400, -0x400};
const s16 gKuriboFlipRotationStepsByChance[2] = {0x200, -0x200};
const s32 gKuriboRecoilVelocityX[2] = {0x4000, -0x4000};
const s32 gKuriboGiantEmitterOffsetX[2] = {0x2c000, -0x2c000};
const s32 gKuriboContactEmitterOffsetX[2] = {-0x10000, 0x10000};
const s32 gKuriboMoveVelocityMedium[2] = {0x1000, -0x1000};
const s32 gKuriboMoveVelocityFast[2] = {0x1400, -0x1400};
const s32 gKuriboMoveVelocitySlow[2] = {0xc00, -0xc00};
const s32 gKuriboKnockBackSpeed[2] = {0x2000, -0x2000};
const s32 gKuriboScoreKindByDamageLevel[3] = {4, 5, 6};
const TileBoundsRecord data_ov014_02132f74 = {1, 0x7f000, 0x10000, {0x30000}};
const TileBoundsRecord data_ov014_02132f84 = {1, -0x2c000, 0x2c000, {0x4000, 0, 0}};
const ColliderParams gKuriboSecondColliderParams = {0, 0x18000, 0x20000, 0x16000, 4,
                                                    0, 0xd3,    0xfbfe,  0,       ResolveEnemyOrPlayerContact};
const ColliderParams gKuriboColliderParams = {0, 0x50000, 0x30000, 0x24000, 4,
                                              0, 0xd3,    0xfbfe,  0,       ResolveEnemyOrPlayerContact};

ProcessKindRecord gKuriboRecord = {{CreateKuribo, 0xef, 0x1e}, Kuribo::LoadKuriboFiles};

inline TwoPointLine::~TwoPointLine() {}

Process *CreateKuribo(void) {
    return new Kuribo();
}

BOOL Kuribo::LoadKuriboFiles() {
    func_02009c64(FILE_ENEMY_KURIBO_NSBMD, 0);
    func_02009c64(FILE_ENEMY_KURIBO_NSBCA, 0);
    func_02009c64(FILE_ENEMY_KURIBO_NSBTP, 0);
    LoadKoopaKeyNsbmd();
    return 1;
}

BOOL Kuribo::SetCurrentFunc(Unk021330fcFn newFunc, s32 b) {
    if (!(mCurrentFunc == newFunc)) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void Kuribo::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(func_ov014_0212f900_inline1(), 0);
    }
    (this->*mCurrentFunc)(a);
}

void Kuribo::UpdateScalePulse() {
    ReactiveObject *p = this;
    if ((u16) (mCollider.mContactCategoryBits & COLLIDER_CONTACT_CATEGORY_SCALE_PULSE) != 0 ||
        (u16) (mUnk_4e8.mContactCategoryBits & COLLIDER_CONTACT_CATEGORY_SCALE_PULSE) != 0) {
        p->mScalePulseRemaining = 0x18;
        p->mScalePulse = 0x1000;
    }
    if (p->mScalePulseRemaining != 0) {
        p->mScalePulseRemaining--;
        if ((p->mScalePulseRemaining & 4) != 0) {
            p->mScalePulse += 0x80;
        } else {
            p->mScalePulse -= 0x80;
        }
    }
}

void Kuribo::PlaceAndAddMiddleBounds() {
    mMiddleBounds.SetupFromArgs(this, mBoundsAnchorPos.x - 0x10000 - mPos.x, mBoundsAnchorPos.y + 0x28000 - mPos.y,
                                mBoundsAnchorPos.x + 0x10000 - mPos.x, mBoundsAnchorPos.y + 0x28000 - mPos.y);
    mMiddleBounds.mLineFlags = 0x200;
    mMiddleBounds.AddToList();
    mBoundsActive = 1;
}

void Kuribo::PlaceAndAddLeftBounds() {
    mLeftBounds.SetupFromArgs(this, mBoundsAnchorPos.x - 0x30000 - mPos.x, mBoundsAnchorPos.y - 0x14000 - mPos.y,
                              mBoundsAnchorPos.x - 0x10000 - mPos.x, mBoundsAnchorPos.y + 0x28000 - mPos.y);
    mLeftBounds.mLineFlags = 0x200;
    mLeftBounds.AddToList();
    mBoundsActive = 1;
}

void Kuribo::PlaceAndAddRightBounds() {
    mRightBounds.SetupFromArgs(this, mBoundsAnchorPos.x + 0x30000 - mPos.x, mBoundsAnchorPos.y - 0x14000 - mPos.y,
                               mBoundsAnchorPos.x + 0x10000 - mPos.x, mBoundsAnchorPos.y + 0x28000 - mPos.y);
    mRightBounds.mLineFlags = 0x200;
    mRightBounds.AddToList();
    mBoundsActive = 1;
}

void Kuribo::StartSquashAndRepelPlayerUp(SlotPlayer *player, s32 isSmallJump) {
    if (mSquashTimer < 0x12) {
        Unk021330fcFn t = func_ov014_0212f900_inline2();
        if (!func_ov014_021329ec_inline(&mCurrentFunc, &t)) {
            mSquashTimer = 0x20;
            mSquashFrames = 0;
        }
    }
    player->mMoveSpeed = 0;
    s32 *q = (s32 *) &player->mVelocity;
    s32 v = q[3];
    s32 w = q[2];
    player->mVelocity.x = 0;
    player->mVelocity.y = w;
    player->mVelocity.z = v;
    if (isSmallJump != 0) {
        player->TryJumpWithSpeed(0x4000, 0, 1, 1, 0);
    } else {
        player->TryJumpWithSpeed(0x6000, 0, 1, 1, 0);
    }
}

BOOL Kuribo::StartHurtOrDefeat(s32 defeatOnly) {
    BOOL defeated = 0;
    if (defeatOnly == 0) {
        if (mDamage >= 0x10e) {
            mHaltPlayer = 0;
            DisableContacts();
            mDefeatWithoutPlayer = 0;
            SetCurrentFunc(func_ov014_0212f900_inline3(), 0);
            AddScoreAtOffsetUnlessTwoSlots(6, 0, 0x48000, mOwnerSlot);
            defeated = 1;
        } else {
            SetCurrentFunc(func_ov014_0212f900_inline4(), 0);
        }
    } else if (mDamage >= 0x10e) {
        mHaltPlayer = 0;
        DisableContacts();
        mDefeatWithoutPlayer = 1;
        SetCurrentFunc(func_ov014_0212f900_inline5(), 0);
        AddScoreAtOffsetUnlessTwoSlots(6, 0, 0x48000, mOwnerSlot);
        defeated = 1;
    }
    if (mDamage < 0x5a) {
        mDamageLevel = 0;
    } else if (mDamage < 0xb4) {
        mDamageLevel = 1;
    } else {
        mDamageLevel = 2;
    }
    return defeated;
}

void Kuribo::ResolveBoundsContacts() {
    if (mBoundsActive == 0) {
        return;
    }
    Vector v;
    s32 v1 = 0;
    s32 v2 = 0;
    SlotPlayer *v3;
    Unk02132264A *n = (Unk02132264A *) mMiddleBounds.mFirstRider;
    while (n != 0) {
        SlotPlayer *p = n->mUnk_04;
        if (p->mGroup == 1) {
            v1 = 1;
            v3 = p;
        } else if (p->mGroup == 0) {
            v2 = 1;
        }
        n = n->mUnk_0c;
    }
    n = (Unk02132264A *) mRightBounds.mFirstRider;
    while (n != 0) {
        SlotPlayer *p = n->mUnk_04;
        if (p->mGroup == 1) {
            v1 = 1;
            v3 = p;
        } else if (p->mGroup == 0) {
            v2 = 1;
        }
        n = n->mUnk_0c;
    }
    n = (Unk02132264A *) mLeftBounds.mFirstRider;
    while (n != 0) {
        SlotPlayer *p = n->mUnk_04;
        if (p->mGroup == 1) {
            v1 = 1;
            v3 = p;
        } else if (p->mGroup == 0) {
            v2 = 1;
        }
        n = n->mUnk_0c;
    }
    if (v1 != 0) {
        mOwnerSlot = v3->mOwnerSlot;
        if (v3->mPower == SLOT_PLAYER_STATE_POWER_GIANT) {
            if (mPlayerVelocityY < 0) {
                mHaltPlayer = 1;
                mDefeatWithoutPlayer = 0;
                StartFlash();
                SetCurrentFunc(func_ov014_0212f900_inline6(), 0);
                mStomperSlot = v3->mOwnerSlot;
                AddGaugeValueClamped((s8) mStomperSlot, 10);
                StartSoundId(SE_EMY_BK_FUMARE_BY_HUGE, &mPos);
                StartSoundId(SE_PLY_HIP_ATTACK_H, &mPos);
                AddScoreAtOffsetUnlessTwoSlots(6, 0, 0x48000, mOwnerSlot);
                DisableContacts();
            } else {
                Vector *s = &v3->mPos;
                v.x = s->x;
                v.y = s->y;
                v.z = s->z;
                s32 t = 0x4000;
                if (v.x < mPos.x) {
                    t = -t;
                }
                s32 *q = (s32 *) &v3->mVelocity;
                q[1] = t;
                v3->mMoveSpeed = t;
                s32 x2 = q[3];
                s32 x1 = q[2];
                s32 x0 = q[1];
                v3->mVelocity.x = x0;
                v3->mVelocity.y = x1;
                v3->mVelocity.z = x2;
                v3->TryJumpWithSpeed(0x6000, 0, 1, 1, 0);
            }
            return;
        } else if (v3->mPower == SLOT_PLAYER_STATE_POWER_TINY) {
            Unk021330fcFn t1 = func_ov014_0212f900_inline7();
            if (!func_ov014_02132264_inline(&mCurrentFunc, &t1)) {
                Unk021330fcFn t2 = func_ov014_0212f900_inline8();
                if (!func_ov014_02132264_inline(&mCurrentFunc, &t2)) {
                    if ((v3->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
                        Vector *s = &v3->mPos;
                        v.x = s->x;
                        v.y = s->y;
                        v.z = s->z;
                        {
                            Vector w(v.x, v.y, v.z + 0x40000);
                            CreateEmitterAt(0xe2, &w);
                        }
                        mFlashRemaining = 5;
                        mFlashToggle = 1;
                        mDamage += 0x1e;
                        StartSoundId(SE_EMY_KURIBO_FUMU, &mPos);
                        StartHurtOrDefeat(1);
                    }
                    StartSquashAndRepelPlayerUp(v3, 1);
                }
            }
        } else if ((v3->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
            Unk021330fcFn t3 = func_ov014_0212f900_inline9();
            if (!func_ov014_02132264_inline(&mCurrentFunc, &t3)) {
                Unk021330fcFn t4 = func_ov014_0212f900_inline10();
                if (!func_ov014_02132264_inline(&mCurrentFunc, &t4)) {
                    Vector *s = &v3->mPos;
                    v.x = s->x;
                    v.y = s->y;
                    v.z = s->z;
                    StartFlash();
                    mStomperPosY = v.y;
                    mStomperSlot = v3->mOwnerSlot;
                    mResumeFunc = func_ov014_0212f900_inline11();
                    v3->TryStartBlockedWithAnimation(1);
                    StartSoundId(SE_EMY_BIG_KURIBO_DAMAGE, &mPos);
                    mDamage += 0x5a;
                    u16 k = mDamageLevel;
                    if (!StartHurtOrDefeat(0)) {
                        (this)->AddScoreAtOffsetUnlessTwoSlots(gKuriboScoreKindByDamageLevel[k], 0, 0x48000,
                                                               mOwnerSlot);
                    }
                }
            }
        } else {
            Unk021330fcFn t5 = func_ov014_0212f900_inline12();
            if (func_ov014_02132264_inline(&mCurrentFunc, &t5)) {
                if (v3->mVelocity.y < 0) {
                    v3->TryJumpWithSpeed(0x4000, 0, 1, 1, 0);
                }
                if ((v3->mUnk_77c & 0x80000000) == 0) {
                    v3->TryJumpWithSpeed(0x4000, 0, 1, 1, 0);
                }
                return;
            } else {
                StartSquashAndRepelPlayerUp(v3, 0);
            }
        }
    } else if (v2 != 0) {
        ReactiveObject *p = this;
        p->mScalePulseRemaining = 0x18;
        p->mScalePulse = 0x1000;
        Kuribo::ReactToProjectile();
    }
}

void Kuribo::EnableContacts() {
    mBoundsActive = 1;
    mCollider.AddToColliderList();
    mUnk_4e8.AddToColliderList();
    mMiddleBounds.AddToList();
    mLeftBounds.AddToList();
    mRightBounds.AddToList();
}

void Kuribo::DisableContacts() {
    mBoundsActive = 0;
    mCollider.RemoveFromColliderList();
    mUnk_4e8.RemoveFromColliderList();
    mMiddleBounds.RemoveFromList();
    mLeftBounds.RemoveFromList();
    mRightBounds.RemoveFromList();
}

static inline BOOL func_ov014_02130c10_inline(Unk021330fcFn *a, Unk021330fcFn *b) {
    return *a == *b;
}

void Kuribo::RefreshColliderBounds() {
    s32 a = GetObjectBySlot(gCurrentSlot)->mPower;
    u16 o = mPlayerIsGiant;
    if (a == 3) {
        mPlayerIsGiant = 1;
    } else {
        mPlayerIsGiant = 0;
    }
    if (o != mPlayerIsGiant) {
        if (mPlayerIsGiant != 0) {
            mColliderOffsetX = 0;
            mColliderOffsetY = 0x38000;
            mColliderHalfWidth = 0;
            mColliderHalfHeight = 0x10000;
        } else {
            mColliderOffsetX = 0;
            mColliderOffsetY = 0x50000;
            mColliderHalfWidth = 0;
            mColliderHalfHeight = 0x24000;
        }
    }
    mCollider.mParams.mOffsetX = mColliderOffsetX;
    mCollider.mParams.mOffsetY = mColliderOffsetY;
    mCollider.mParams.mHalfWidth = mColliderHalfWidth;
    mCollider.mParams.mHalfHeight = mColliderHalfHeight;
}

static inline BOOL func_ov014_02130f30_inline(Unk021330fcFn *a, Unk021330fcFn *b) {
    return *a == *b;
}

static inline BOOL func_ov014_02131cf8_inline(Unk021330fcFn *a, Unk021330fcFn *b) {
    return *a == *b;
}

void Kuribo::UpdateFlash() {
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

void Kuribo::StartFlash() {
    mFlashToggle = 0;
    mFlashIntervalTimer = 0;
    mFlashRemaining = 0x40;
}

void Kuribo::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    if (GetBlueShellSlideKind(b) == 1) {
        u8 k = GetNearestHorizontalSignBit(this, &mPos);
        PlaneVector w;
        w.mX = gKuriboKnockBackSpeed[k];
        w.mY = 0x2000;
        if (mKnockBackTimer == 0) {
            ((SlotPlayer *) b)->KnockBackOrNudgeLight(&w);
            mKnockBackTimer = 0x10;
            Vector *s = &b->mPos;
            Vector v = *s;
            v.x += gKuriboContactEmitterOffsetX[k];
            v.y += 0x8000;
            v.z = 0x200000;
            CreateEmitterAt(0x56, &v);
            CreateEmitterAt(0x57, &v);
        }
    } else {
        b->func_v25(this, 0, 0x4000, 0);
    }
}

void Kuribo::ReactToStomp() {}

void Kuribo::ReactToProjectile() {
    if (mFlashRemaining != 0) {
        return;
    }
    mFlashRemaining = 5;
    mFlashToggle = 1;
    StartSoundId(SE_EMY_BOSS_DAMAGE, &mPos);
    mDamage += 10;
    if (StartHurtOrDefeat(1) != 0) {
        StartSoundId(SE_EMY_KAME_KERU, &mPos);
    }
}

void Kuribo::ReactToPlayerAttack() {
    DisableContacts();
    SetCurrentFunc(func_ov014_0212f900_inline13(), 0);
    StartSoundId(SE_EMY_DOWN_BY_PUNCH, &mPos);
}

void Kuribo::ReactToPowerThreeContact() {
    ReactiveObject *p = (ReactiveObject *) GetObjectBySlot(mOwnerSlot);
    if (mRecoilTimer != 0) {
        return;
    }
    u8 k = GetNearestHorizontalSignBit(this, &mPos);
    Vector v;
    s32 y = mPos.y;
    s32 x = mPos.x;
    s32 z = y + 0x50000;
    v.x = x + gKuriboGiantEmitterOffsetX[k];
    v.y = z;
    v.z = 0x200000;
    CreateSecondEmitterAt(8, v);
    CreateSecondEmitterAt(9, v);
    CreateSecondEmitterAt(10, v);
    PlaneVector w;
    w.mX = gKuriboKnockBackSpeed[k];
    w.mY = 0x2000;
    if (mKnockBackTimer == 0) {
        ((SlotPlayer *) p)->KnockBackOrNudgeLight(&w);
        mKnockBackTimer = 0x10;
    }
    Unk021330fcFn u = func_ov014_0212f900_inline14();
    if (!func_ov014_02131cf8_inline(&mCurrentFunc, &u)) {
        mRecoilTimer = 0x20;
        mVelocity.x = gKuriboRecoilVelocityX[k ^ 1];
        mTargetVelocity.x = 0;
        mResumeFunc = mCurrentFunc;
        SetCurrentFunc(func_ov014_0212f900_inline15(), 0);
    }
}

void Kuribo::func_v47() {}

void Kuribo::ReactToEnemyContact() {}

void Kuribo::ReactToMovingPlayer() {}

void Kuribo::ReactToGroundPoundDive() {}

void Kuribo::ReactToBlueShellSlide() {
    StartFlash();
    mDamage += 90;
    StartSoundId(SE_EMY_BOSS_DAMAGE, &mPos);
    u16 s = mDamageLevel;
    if (StartHurtOrDefeat(1) == 0) {
        AddScoreAtOffsetUnlessTwoSlots(gKuriboScoreKindByDamageLevel[s], 0, 0x48000, mOwnerSlot);
    } else {
        StartSoundId(SE_EMY_KAME_KERU, &mPos);
    }
    Kuribo::ReactToPowerThreeContact();
}

void Kuribo::AdvanceFogTable() {
    switch (mFogState) {
        case 0: {
            mFogPulseDirection = 1;
            mUnk_7db = 0;
            G3X_SetFog(1, 0, 2, 0x1800);
            mFogTableByte = 0x80;
            u32 c = mFogTableByte;
            u32 v = (c << 24) | (c << 16) | (c << 8) | c;
            for (s32 i = 0; i < 8; i++) {
                mFogTable[i] = v;
            }
            G3X_SetFogTable(mFogTable);
            reg_G3X_FOG_COLOR = 0x1f7fff;
            mFogState = 1;
            mFogPulseCount = 0;
            mIsFogEnabled = 1;
            break;
        }
        case 1:
            mUnk_7db = 1;
            mFogPulseTimer = 6;
            mFogState = 2;
            mUnk_7d9 = 0;
            func_02021f58(0x8000);
            break;
        case 2: {
            if (mFogPulseDirection == 1) {
                mFogTableByte += 12;
                mFogPulseTimer--;
                if (mFogPulseTimer == 0) {
                    mFogPulseTimer = 4;
                    mFogPulseDirection = 2;
                }
            } else if (mFogPulseDirection == 2) {
                mFogTableByte -= 12;
                mFogPulseTimer--;
                if (mFogPulseTimer == 0) {
                    mFogPulseTimer = 6;
                    mFogPulseDirection = 1;
                    mFogPulseCount++;
                    if (mFogPulseCount == 2) {
                        mFogState = 3;
                    }
                }
            }
            u32 c = mFogTableByte;
            u32 v = (c << 24) | (c << 16) | (c << 8) | c;
            for (s32 i = 0; i < 8; i++) {
                mFogTable[i] = v;
            }
            G3X_SetFogTable(mFogTable);
            break;
        }
        case 3: {
            if (mFogTableByte < 255) {
                if (mFogTableByte >= 248) {
                    mFogTableByte = 255;
                } else {
                    mFogTableByte += 8;
                }
            } else {
                mFogPulseTimer = 20;
                mFogState = 4;
            }
            u32 c = mFogTableByte;
            u32 v = (c << 24) | (c << 16) | (c << 8) | c;
            for (s32 i = 0; i < 8; i++) {
                mFogTable[i] = v;
            }
            G3X_SetFogTable(mFogTable);
            break;
        }
        case 4:
            if (mUnk_7d9 >= 0x50) {
                mFogState = 5;
            }
            break;
    }
}

void Kuribo::UpdateSquash() {
    if (mSquashTimer != 0) {
        mSquashTimer--;
    } else {
        return;
    }
    if (mSquashTimer >= 24) {
        mSquashPerCall = 0x400;
    } else if (mSquashTimer >= 8) {
        mSquashPerCall = 0x200;
    } else if (mSquashTimer == 1) {
        mSquashScaleY = mScale.x;
        mScale.y = mSquashScaleY;
        return;
    } else {
        mSquashPerCall = 0x100;
    }
    if (mSquashRecovering == 0) {
        mSquashFrames++;
        mSquashScaleY -= mSquashPerCall;
        if (mSquashFrames >= 4) {
            mSquashRecovering ^= 1;
            mSquashFrames = 0;
        }
    } else {
        mSquashScaleY += mSquashPerCall;
        if (mSquashScaleY >= mScale.x) {
            mSquashScaleY = mScale.x;
            mSquashRecovering ^= 1;
        }
    }
    mScale.y = mSquashScaleY;
}

void Kuribo::StartFootstepSoundAtFrame() {
    s32 frame = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
    if (mFootstepTimer != 0) {
        mFootstepTimer--;
    }
    if (mFootstepTimer != 0) {
        return;
    }
    if (mDamageLevel == 2) {
        if (frame == 0x1000 || frame == 0x2000 || frame == 0x10000 || frame == 0x11000) {
            mFootstepTimer = 4;
            StartSoundId(SE_EMY_CHIBI_KURI_WALK, &mPos);
        }
    } else if (frame == 0x1000 || frame == 0x10000) {
        mFootstepTimer = 3;
        StartSoundId(SE_EMY_CHIBI_KURI_WALK, &mPos);
    }
}

void Kuribo::StartFootstepImpactAtFrame() {
    s32 frame = mModel.mFrameIndexCounter.mFramePosition + 0x1000 & -0x1000;
    if (mFootstepTimer != 0) {
        mFootstepTimer--;
    }
    s32 footNumber = 0;
    if (mFootstepTimer == 0) {
        if (mDamageLevel == 2) {
            if (frame == 0x1000 || frame == 0x2000 || frame == 0x10000 || frame == 0x11000) {
                mFootstepTimer = 4;
                StartShakeOnMatchingSlots(4, mContainingRectId);
                StartSoundId(SE_EMY_BIG_KURIBO_WALK, &mPos);
            }
        } else if (frame == 0x1000 || frame == 0x10000) {
            mFootstepTimer = 3;
            StartShakeOnMatchingSlots(4, mContainingRectId);
            StartSoundId(SE_EMY_BIG_KURIBO_WALK, &mPos);
        }
    }
    if (mFootstepEmitterTimer != 0) {
        mFootstepEmitterTimer--;
    }
    if (mFootstepEmitterTimer == 0) {
        if (mDamageLevel == 2) {
            if (frame == 0xf000 || frame == 0x10000 || frame == 0x1e000 || frame == 0x1f000) {
                mFootstepEmitterTimer = 4;
                if (frame == 0xf000 || frame == 0x10000) {
                    footNumber = 2;
                } else {
                    footNumber = 1;
                }
            }
        } else if (frame == 0xf000 || frame == 0x1e000) {
            mFootstepEmitterTimer = 3;
            if (frame == 0xf000) {
                footNumber = 2;
            } else {
                footNumber = 1;
            }
        }
    }
    if (footNumber == 0) {
        return;
    }
    if (mRotation.mAngleY >= 0) {
        if (footNumber == 1) {
            CreateSecondEmitterAt(18, mFirstFootstepPos);
        } else {
            CreateSecondEmitterAt(19, mSecondFootstepPos);
        }
    } else {
        if (footNumber == 1) {
            CreateSecondEmitterAt(20, mFirstFootstepPos);
        } else {
            CreateSecondEmitterAt(21, mSecondFootstepPos);
        }
    }
}

BOOL Kuribo::TryFlagPlayerInRect() {
    u8 o = GetObjectBySlot((GetCurrentSlotObject())->mOwnerSlot)->mContainingRectId;
    if (o == mContainingRectId) {
        mUnk_7b0 = 1;
        return 1;
    }
    return 0;
}

BOOL Kuribo::AdvanceUntilFlag(s32 a) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mFlipHoldTimer = 0x10;
        mModel.StartAnimation(3, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if ((gFlags & ((u64) 1 << (mFirstFlagHandle - 1))) != 0) {
            SetCurrentFunc(func_ov014_0212f900_inline16(), 0);
            mUnk_760 |= 0x80000001;
            data_ov000_020cac80 = 3;
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL Kuribo::AdvanceMoveToHome(s32 a) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mModel.StartAnimation(0, 0, 0xc00, 0);
        mVelocity.x = -0x800;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mArrived = 0;
        mAimPosShared = 1;
    } else if (step != -1) {
        AdvancePositionByAngle();
        if (mArrived == 0) {
            StartFootstepSoundAtFrame();
            if (mPos.x <= mHomePosX) {
                mPos.x = mHomePosX;
                mArrived = 1;
                mGrowStartTimer = 30;
                mVelocity.x = 0;
                mVelocity.y = 0;
                mVelocity.z = 0;
                mModel.StartAnimation(3, 0, 0x800, 0);
            }
        } else {
            if (mGrowStartTimer != 0) {
                mGrowStartTimer--;
            }
            if (mGrowStartTimer == 0) {
                SetCurrentFunc(func_ov014_0212f900_inline17(), 0);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL Kuribo::AdvanceGrow(s32 a) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mModel.StartAnimation(4, 0x40000000, 0x800, 0);
        StartSoundId(SE_EMY_KURI_CHANGE_BIG, &mPos);
        StartSeqUnlessCurrent(BGM_BOSS, 0);
        StartShakeOnMatchingSlots(7, mContainingRectId);
        mEdgeZoomActive = 1;
        SetSurpriseRequested(1);
    } else if (step == -1) {
        mUnk_760 &= ~1;
        EnableContacts();
    } else {
        mScale.x += 0x400;
        mUnk_754 += 0x3d7;
        if (mUnk_754 >= 0x6000) {
            mUnk_754 = 0x6000;
        }
        if (mScale.x >= 0x7330) {
            mScale.x = 0x7330;
        }
        mScale.y = mScale.x;
        mScale.z = mScale.x;
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            StartDefaultActionWithGroundMove(GetObjectBySlot(0));
            data_ov000_020ca880 &= ~1;
            data_ov000_020ca898 &= ~0x10;
            PlaceAndAddMiddleBounds();
            PlaceAndAddLeftBounds();
            PlaceAndAddRightBounds();
            mUnk_754 = 0x6000;
            mDrawOffset.mY = mUnk_754;
            ClearShakesWrapper();
            SetCurrentFunc(func_ov014_0212f900_inline18(), 0);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

void Kuribo::UpdateRandomTexturePattern() {
    if (mTexturePatternTimer != 0) {
        mTexturePatternTimer--;
    } else {
        u32 random = AdvanceRandomAndSetCallerWrapper() >> 16;
        if ((random & 1) != 0) {
            mTexturePatternTimer = (random & 0x7f) + 0x40;
            mTexturePatternPlaying = 1;
            mKuriboNsbtp.SetFrameIndex(0);
        }
    }
    if (mTexturePatternPlaying == 0) {
        return;
    }
    mKuriboNsbtp.AdvanceAnimationFrame();
    if (mKuriboNsbtp.mFrameCounter.IsAtEnd() != 0) {
        mTexturePatternPlaying = 0;
    }
}

BOOL Kuribo::AdvanceMoveInFacing(s32 a) {
    s32 step = mCurrentFuncStep;
    u8 t = mFacing;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mSquashTimer = 0;
        mKuriboNsbtp.StartAnimation(0, 0x40000000, 0x1000, 0);
        if (mDamageLevel == 0) {
            mModel.StartAnimation(0, 0, 0xc00, 0);
            mVelocity.x = gKuriboMoveVelocitySlow[t];
            mVelocity.y = 0;
            mVelocity.z = 0;
            mKuriboNsbtp.mFrameCounter.mSpeedPerCall = 0xc00;
        } else if (mDamageLevel == 1) {
            mModel.StartAnimation(0, 0, 0x1000, 0);
            mVelocity.x = gKuriboMoveVelocityMedium[t];
            mVelocity.y = 0;
            mVelocity.z = 0;
        } else {
            mModel.StartAnimation(0, 0, 0x1400, 0);
            mVelocity.x = gKuriboMoveVelocityFast[t];
            mVelocity.y = 0;
            mVelocity.z = 0;
            mKuriboNsbtp.mFrameCounter.mSpeedPerCall = 0x1400;
        }
        mVerticalAcceleration = -0x300;
        mSquashScaleY = mScale.y;
    } else if (step != -1) {
        UpdateRandomTexturePattern();
        UpdateSquash();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if ((RefreshTileContactsClearVelocityY() & 4) != 0) {
            SetCurrentFunc(func_ov014_0212f900_inline19(), 0);
            mFlipByChance = 0;
            mFlipTimer += 0x20;
        }
        StartFootstepImpactAtFrame();
        if (mFlipTimer != 0) {
            mFlipTimer--;
        } else {
            u32 r = AdvanceRandomAndSetCallerWrapper() >> 16;
            if (mDamageLevel == 2) {
                mFlipTimer = (r & 0x7f) + 0x80;
            } else {
                mFlipTimer = (u16) ((r >> 8) & 0xff) + 0xc0;
            }
            BOOL f = 1;
            if ((r & 2) != 0) {
                f = 0;
            }
            if (f) {
                Unk021330fcFn u = func_ov014_0212f900_inline20();
                if (!func_ov014_02130f30_inline(&mCurrentFunc, &u)) {
                    SetCurrentFunc(func_ov014_0212f900_inline21(), 0);
                    mFlipByChance = 1;
                }
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL Kuribo::AdvanceFlipFacingAndRotate(s32 a) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mTargetVelocity.x = 0x1000;
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x300;
        mFacing ^= 1;
        mFlipHoldTimer = 0x20;
        mFlipAnimationEnded = 0;
        mModel.mFrameIndexCounter.ReplaceClampBits(0x40000000);
    } else if (step != -1) {
        UpdateRandomTexturePattern();
        UpdateSquash();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (mFlipAnimationEnded == 0) {
            if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
                mFlipAnimationEnded++;
                mVelocity.x = 0;
                mVelocity.y = 0;
                mVelocity.z = 0;
            }
            StartFootstepImpactAtFrame();
        } else {
            if (mFlipHoldTimer != 0) {
                mFlipHoldTimer--;
            }
            if (mFlipHoldTimer == 1) {
                mModel.mFrameIndexCounter.ReplaceClampBits(0);
            }
            if (mFlipHoldTimer == 0) {
                if (mFlipByChance != 0) {
                    if (AdvanceRotationToLimit(data_ov000_020c4ec8, gKuriboFlipRotationStepsByChance) != 0) {
                        SetCurrentFunc(func_ov014_0212f900_inline22(), 0);
                    }
                } else {
                    if (AdvanceRotationToLimit(data_ov000_020c4ec8, gKuriboFlipRotationStepsByWall) != 0) {
                        SetCurrentFunc(func_ov014_0212f900_inline23(), 0);
                    }
                }
                StartFootstepImpactAtFrame();
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL Kuribo::AdvanceRecoil(s32 a) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mModel.StartAnimation(7, 0x40000000, 0x800, 0);
        mKuriboNsbtp.StartAnimation(2, 0x40000000, 0x800, 0);
        mSpeedPerCall = 0x200;
    } else if (step != -1) {
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            Unk021330fcFn t = func_ov014_0212f900_inline24();
            if (func_ov014_02130c10_inline(&mCurrentFunc, &t)) {
                SetCurrentFunc(mResumeFunc, 0);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
        mKuriboNsbtp.AdvanceAnimationFrame();
    }
    return 1;
}

BOOL Kuribo::AdvanceHurtCarryPlayer(s32 a) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mModel.StartAnimation(1, 0x40000000, 0x800, 0);
        mKuriboNsbtp.StartAnimation(1, 0x40000000, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mFirstTimer = 0x20;
        Vector v = mPos;
        func_ov010_02105640_inline(v, mPos.x, mPos.y + 0x4c000, mPos.z);
        CreateSecondEmitterAt(11, v);
        CreateSecondEmitterAt(12, v);
        CreateSecondEmitterAt(13, v);
        CreateSecondEmitterAt(14, v);
        CreateSecondEmitterAt(15, v);
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        SlotPlayer *p = GetObjectBySlot(mStomperSlot);
        Vector w;
        Vector *q = &p->mPos;
        s32 x = q->x;
        w.x = x;
        w.y = q->y;
        s32 z = q->z;
        w.z = z;
        s32 t = mBoundsAnchorPos.y;
        w.y = t;
        p->mPos.x = x;
        p->mPos.y = t;
        p->mPos.z = z;
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0 && mFirstTimer == 0) {
            SetCurrentFunc(func_ov014_0212f900_inline25(), 0);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
        mKuriboNsbtp.AdvanceAnimationFrame();
    }
    return 1;
}

BOOL Kuribo::AdvanceHurtThrowPlayerAway(s32 a) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        SlotPlayer *p = GetObjectBySlot(mStomperSlot);
        mThrownPlayerSlot = mStomperSlot;
        p->EnterDefaultAction();
        Vector v;
        Vector *w = &p->mPos;
        v.x = w->x;
        v.y = w->y;
        v.z = w->z;
        Vector *q = &p->mVelocity;
        s32 f = v.x < mPos.x ? -0x6000 : 0x6000;
        q->x = f;
        p->mMoveSpeed = f;
        s32 z = q->z;
        s32 y = q->y;
        s32 x = q->x;
        p->mVelocity.x = x;
        p->mVelocity.y = y;
        p->mVelocity.z = z;
        (p)->func_ov011_0212beb8(0x3800, 8, 1, 1, 0);
        s32 t = mStomperPosY;
        s32 c = v.z;
        s32 a = v.x;
        v.y = t;
        p->mPos.x = a;
        p->mPos.y = t;
        p->mPos.z = c;
        p->mUnk_77c |= 0x80000000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mModel.StartAnimation(2, 0x40000000, 0x800, 0);
        mKuriboNsbtp.StartAnimation(4, 0x40000000, 0x800, 0);
        mResumeFunc = func_ov014_0212f900_inline26();
    } else if (step == -1) {
        GetObjectBySlot(mThrownPlayerSlot)->mUnk_778 &= ~0x80000;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            SetCurrentFunc(func_ov014_0212f900_inline27(), 0);
            mFlipByChance = 0;
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
        mKuriboNsbtp.AdvanceAnimationFrame();
    }
    return 1;
}

BOOL Kuribo::AdvanceSpinThenDefeat(s32 a) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mSpinDirection = GetNearestHorizontalSignBit(this, &mPos);
        mSpinSpeed = 0x2000;
        mSpinTotal = 0;
        mSpinSlowdownPerCall = 0x80;
        mUnk_796 = 1;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        mSpinTotal = mSpinTotal + (u16) mSpinSpeed;
        mSpinSpeed = mSpinSpeed - mSpinSlowdownPerCall;
        if (mSpinSpeed <= 0x100) {
            mSpinSpeed = 0x100;
        }
        if (mSpinDirection != 0) {
            mRotation.mAngleY = mRotation.mAngleY + mSpinSpeed;
        } else {
            mRotation.mAngleY = mRotation.mAngleY - mSpinSpeed;
        }
        if (mSpinTotal >= 0x10000) {
            if (mRotation.mAngleY < 0x4000 && mRotation.mAngleY > -0x4000) {
                mSpinSlowdownPerCall = 0x100;
                if (mRotation.mAngleY < 0x400 && mRotation.mAngleY > -0x400) {
                    mRotation.mAngleY = 0;
                    SetCurrentFunc(func_ov014_0212f900_inline28(), 0);
                }
            }
        }
    }
    return 1;
}

BOOL Kuribo::AdvanceDefeatWithoutPlayer(s32 a) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mModel.StartAnimation(6, 0x40000000, 0x800, 0);
        mKuriboNsbtp.StartAnimation(5, 0x40000000, 0x800, 0);
        data_ov000_020cad08 |= 1;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshTileContactsClearVelocityY();
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            StartSoundId(SE_EMY_BATTAN_FALLDOWN, &mPos);
            SetCurrentFunc(func_ov014_0212f900_inline29(), 0);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
        mKuriboNsbtp.AdvanceAnimationFrame();
    }
    return 1;
}

BOOL Kuribo::AdvanceDefeatCarryPlayer(s32 a) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mModel.StartAnimation(1, 0x40000000, 0x800, 0);
        mKuriboNsbtp.StartAnimation(1, 0x40000000, 0x800, 0);
        Vector v = mPos;
        v = Vector(mPos.x, mPos.y + 0x4c000, mPos.z);
        CreateSecondEmitterAt(11, v);
        CreateSecondEmitterAt(12, v);
        CreateSecondEmitterAt(13, v);
        CreateSecondEmitterAt(14, v);
        CreateSecondEmitterAt(15, v);
        mEdgeZoomActive = 0;
        data_ov000_020cad08 |= 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mRotation.mAngleY = 0;
        mFirstTimer = 0x40;
        mUnk_796 = 1;
    } else if (step != -1) {
        if (mDefeatWithoutPlayer == 0) {
            SlotPlayer *p = GetObjectBySlot(mStomperSlot);
            Vector *w = &p->mPos;
            s32 z = w->z;
            s32 x = w->x;
            s32 y = mBoundsAnchorPos.y;
            p->mPos.x = x;
            p->mPos.y = y;
            p->mPos.z = z;
            if (mHaltPlayer != 0) {
                p->mVelocity.x = 0;
                p->mMoveSpeed = 0;
            }
        }
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            SetCurrentFunc(func_ov014_0212f900_inline30(), 0);
            StartShakeOnMatchingSlots(4, mContainingRectId);
            mHaltPlayer = 0;
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
        mKuriboNsbtp.AdvanceAnimationFrame();
    }
    return 1;
}

BOOL Kuribo::AdvanceDefeatReleasePlayer(s32 a) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mSecondTimer = 0x80;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        if (mDefeatWithoutPlayer == 0) {
            GetObjectBySlot(mStomperSlot)->EnterDefaultAction();
        }
        mModel.StartAnimation(5, 0x40000000, 0x800, 0);
        mKuriboNsbtp.StartAnimation(3, 0x40000000, 0x800, 0);
        mFootstepTimer = 0;
        if (TryFlagPlayerInRect() != 0) {
            StopSeqAndClearRequest(0x1e);
        }
    } else if (step != -1) {
        s32 t = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
        if (mFootstepTimer != 0) {
            mFootstepTimer--;
        }
        if (mFootstepTimer == 0 && t == 0x2c000) {
            mFootstepTimer = 3;
            StartSoundId(SE_EMY_BIG_KURIBO_DOWN, &mPos);
            StartShakeOnMatchingSlots(4, mContainingRectId);
        }
        if (mModel.mFrameIndexCounter.IsAtEnd() != 0) {
            StartSoundId(SE_EMY_BATTAN_FALLDOWN, &mPos);
            SetCurrentFunc(func_ov014_0212f900_inline31(), 0);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
        mKuriboNsbtp.AdvanceAnimationFrame();
    }
    return 1;
}

BOOL Kuribo::AdvanceDefeatFog(s32 a) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mSecondTimer = 2;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        data_ov000_020ca298 = 0;
        mEdgeZoomActive = 0;
        data_ov000_020ca8c0 |= 1;
        StopSeqAndClearRequest(0x3c);
        mIsExecuteHoldSkipped = 1;
        mFogState = 0;
        AdvanceFogTable();
        if (mDefeatWithoutPlayer == 0) {
            GetObjectBySlot(data_ov000_020ca298)->mStompChainCount = 0;
        }
    } else if (step != -1) {
        Vector v = mPos;
        v.y += 0x10000;
        mFirstDefeatEmitterEntry =
            KeepOrCreateSecondEmitterEntry(mFirstDefeatEmitterEntry, 6, v, 0, 0, 0, GetEmitterKeeper());
        mSecondDefeatEmitterEntry =
            KeepOrCreateSecondEmitterEntry(mSecondDefeatEmitterEntry, 7, v, 0, 0, 0, GetEmitterKeeper());
        AdvanceFogTable();
        if (mSecondTimer == 1) {
            StartSoundId(SE_EMY_BIG_KURIBO_DESITION, &mPos);
            StartSoundId(SE_EMY_BOSS_DEATH, &mPos);
        }
        if (mSecondTimer == 0) {
            mScale.x -= 0x200;
            if (mScale.x <= 0) {
                mScale.x = 0;
            }
            mScale.y = mScale.x;
            mScale.z = mScale.x;
            if (mScale.x == 0) {
                StartSoundId(SE_EMY_BIG_KURIBO_SMOKE, &mPos);
                SetCurrentFunc(func_ov014_0212f900_inline32(), 0);
            }
        }
    }
    return 1;
}

BOOL Kuribo::AdvanceDefeatFinish(s32 a) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        Vector v = mPos;
        v.y += 0x40000;
        CreateWithStartValues(PROCESS_KIND_KOOPA_KEY, 0, &v, 0, 0, 0);
        data_ov000_020cac80 = 0;
        mUnk_760 |= 8;
        v.y = mPos.y;
        v.y += 0x10000;
        CreateSecondEmitterAt(0, v);
        CreateSecondEmitterAt(1, v);
        CreateSecondEmitterAt(2, v);
        CreateSecondEmitterAt(3, v);
        CreateSecondEmitterAt(4, v);
        CreateSecondEmitterAt(5, v);
        RequestEndAndAdjustEntry(1);
    }
    return 1;
}

s32 Kuribo::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *a = FindSlotFileData(FILE_ENEMY_KURIBO_NSBMD);
    NNSG3dResFileHeader *b = FindSlotFileData(FILE_ENEMY_KURIBO_NSBCA);
    if (mModel.TryInitModelAndAnm(a, b, 0, 0, 0) == 0) {
        return 0;
    }
    void *c = FindSlotFileData(FILE_ENEMY_KURIBO_NSBTP);
    return mKuriboNsbtp.InitAnimationObjectAndCounter(&mModel.mRenderObject, c, 0, mModel.mTextureResource) != 0;
}

s32 Kuribo::TryInitOnCreate() {
    if (TryCreateFittedHeap(0xa0, data_0208b720) == 0) {
        return 0;
    }
    mHomePosX = mPos.x;
    mPos.x += 0x48000;
    mCollider.SetupCollider(this, &gKuriboColliderParams, 0);
    mCollider.mShapeKind = 3;
    mCollider.mFirstEdgeStartOffset = -0xc000;
    mCollider.mSecondEdgeStartOffset = 0xc000;
    mCollider.mFirstEdgeEndOffset = -0x30000;
    mCollider.mSecondEdgeEndOffset = 0x30000;
    mCollider.mUnk_9c = 0;
    mPlayerIsGiant = 0xff;
    RefreshColliderBounds();
    mUnk_4e8.SetupCollider(this, &gKuriboSecondColliderParams, 0);
    mUnk_4e8.mUnk_9c = 1;
    mStompReachIndex = 2;
    mScale.x = 0x1200;
    mScale.y = 0x1200;
    mScale.z = 0x1200;
    mMainTileContact.SetBoundsFromObject(this, &data_ov014_02132f84, 0, &data_ov014_02132f74, 0);
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mRotation.mAngleY = data_ov000_020c4ec8[mFacing];
    mUnk_754 = 0;
    mDamageLevel = 0;
    s32 t = mUnk_754;
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0x40000;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = t;
    u8 u = AdvanceRandomAndSetCallerWrapper() > 16 ? 1 : 0;
    mFlipTimer = u + 0x100;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mDamage = 0;
    mSquashTimer = 0;
    mFootstepTimer = 0;
    mUnk_760 = 0;
    mUnk_796 = 0;
    mUnk_778 = 0;
    mUnk_7b0 = 0;
    mTexturePatternTimer = 0x80;
    mTexturePatternPlaying = 0;
    mHaltPlayer = 0;
    mBoundsActive = 0;
    mDefeatWithoutPlayer = 0;
    mEdgeZoomActive = 0;
    mFirstDefeatEmitterEntry = 0;
    mSecondDefeatEmitterEntry = 0;
    mAlwaysInView = 1;
    mAimPosShared = 0;
    mDrawOffset.mY = 0x6000;
    mEndBoundsSize.mX = 0x100;
    mEndBoundsSize.mY = 0x100;
    mViewBoundsSize.mX = 0x100;
    mViewBoundsSize.mY = 0x100;
    mPendingReactions = 1;
    SetCurrentFunc(func_ov014_0212f900_inline33(), 0);
    return 1;
}

BOOL Kuribo::AdvanceNormalState() {
    ResolveBoundsContacts();
    if (mUnk_778 != 0) {
        mUnk_778--;
    }
    if (mRecoilTimer != 0) {
        mRecoilTimer--;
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
    AdvanceCurrentFuncOrDefault(0);
    RefreshColliderBounds();
    if (mAimPosShared != 0) {
        {
            Vector v = mAimNodePos;
            SetAimPosFromVector(&v);
        }
        SetAimRequested(1);
    }
    if (mBoundsActive != 0) {
        mMiddleBounds.RefreshPointsFromOwner();
        mRightBounds.RefreshPointsFromOwner();
        mLeftBounds.RefreshPointsFromOwner();
    }
    if (mEdgeZoomActive != 0) {
        RequestEdgeZoom(mPos.x);
        mUnk_760 &= ~4;
    }
    mUnk_4e8.ResetContactsKeepPrevBits();
    mPlayerVelocityY = GetObjectBySlot(gCurrentSlot)->mVelocity.y;
    return 1;
}

void Kuribo::RefreshNodePositionsAfterDraw() {
    mModel.TryGetNodePosition(2, &mFirstFootstepPos);
    mModel.TryGetNodePosition(3, &mSecondFootstepPos);
    mModel.TryGetNodePosition(5, &mAimNodePos);
    mModel.TryGetNodePosition(6, &mBoundsAnchorPos);
}

s32 Kuribo::Release() {
    mUnk_4e8.RemoveFromColliderList();
    mMiddleBounds.RemoveFromList();
    mLeftBounds.RemoveFromList();
    mRightBounds.RemoveFromList();
    return 1;
}
