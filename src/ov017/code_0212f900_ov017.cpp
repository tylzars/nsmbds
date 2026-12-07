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

static inline BOOL func_ov017_0212f9b8_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov017_021325a4_inline(s32 a, s32 b) {
    return a == b;
}

Process *CreateThunderJugem(void) {
    return new ThunderJugem();
}

BOOL LoadThunderJugemFiles(void) {
    func_02009c64(0x5e5, 0);
    func_02009c64(0x5e4, 0);
    LoadTogezoPaipoAndShellFiles();
    LoadKoopaKeyNsbmd();
    return 1;
}

BOOL ThunderJugem::SetCurrentFunc(Unk0212f900Fn *newFuncEntry) {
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

void ThunderJugem::SetCurrentFuncOnly(Unk0212f900Fn *a) {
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
        mUnk_4b8 = 1;
    } else {
        mUnk_4b8 = 0;
    }
    mFlashIntervalTimer = 8;
}

BOOL ThunderJugem::StartHurtOrDefeat() {
    BOOL r = 0;
    if (mDamage < 150) {
        mFlashRemaining = 0x40;
    } else {
        SetCurrentFunc(&data_ov017_02133e70);
        func_ov000_0209ab90(6, 0, 0x18000, mOwnerSlot);
        mFlashRemaining = 16;
        r = 1;
    }
    mUnk_4b8 = 1;
    mFlashToggle = 0;
    mFlashIntervalTimer = 0;
    mCollider.func_ov000_020a4658();
    return r;
}

void ThunderJugem::ResolveEnemyContact(UnkStruct_020a4820 *a, ReactiveObject *b) {}

void ThunderJugem::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    s8 s = ((SlotPlayer *) b)->mPower;
    if (func_ov017_021325a4_inline(s, 3)) {
        mStomperSlot = b->mOwnerSlot;
        mOwnerSlot = b->mOwnerSlot;
        RequestStomp(b);
        if (func_ov000_0209a80c(a, 0x480, 1, 1) != 0) {
            mGiantContactResult = 1;
        } else {
            mGiantContactResult = 2;
        }
        return;
    }
    s32 f = 0;
    if (func_ov017_021325a4_inline(s, 4)) {
        if ((((SlotPlayer *) b)->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
            f = 1;
        }
    }
    s32 r = func_ov000_0209a80c(a, 0x480, 1, 1);
    if (r != 0) {
        if (r == 2) {
            return;
        }
        if (f != 0) {
            UnkStruct_02039208 *q = &b->mPos;
            UnkStruct_02039208 v;
            v.x = q->x;
            v.y = q->y;
            v.z = q->z;
            CreateEmitterAt(0xe2, &UnkStruct_02039208(v.x, v.y, v.z + 0x40000));
        }
        RequestStomp(b);
        mStomperSlot = b->mOwnerSlot;
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        if (mKnockBackTimer != 0) {
            return;
        }
        s32 i = func_ov000_0209acd4(this, &mPos);
        UnkStruct_020391e8 u;
        u.mUnk_04 = data_ov017_021338f4[i];
        u.mUnk_08 = 0x2000;
        ((SlotPlayer *) b)->KnockBackOrNudgeLight(&u);
        mKnockBackTimer = 10;
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    s32 k = IsRightOfOther(b);
    mUnk_3d2 = 2;
    mUnk_49e = data_ov017_02133898[k];
}

void ThunderJugem::ReactToStomp() {
    if (func_ov017_021325a4_inline((s32) mCurrentFuncEntry, (s32) (&data_ov017_02133e88))) {
        return;
    }
    if (func_ov017_021325a4_inline((s32) mCurrentFuncEntry, (s32) (&data_ov017_02133e78))) {
        return;
    }
    SlotPlayer *p = GetObjectBySlot(mStomperSlot);
    if (mGiantContactResult == 1) {
        mGiantContactResult = 0;
        func_ov000_0209ab90(6, 0, 0x18000, mOwnerSlot);
        func_020200d4(mOwnerSlot, 10);
        StartSoundId(0x1af, &mPos);
        SetCurrentFunc(&data_ov017_02133e80);
        return;
    } else if (mGiantContactResult == 2) {
        mGiantContactResult = 0;
        mSavedFuncEntry = mCurrentFuncEntry;
        SetCurrentFunc(&data_ov017_02133e58);
        s32 i = func_ov000_0209acd4(this, &mPos);
        UnkStruct_02039208 v;
        s32 n = mPos.x;
        s32 o = mPos.y;
        v.x = n + data_ov017_021338a4[i];
        v.y = o;
        v.z = 0x200000;
        CreateSecondEmitterAt(8, v);
        CreateSecondEmitterAt(9, v);
        CreateSecondEmitterAt(10, v);
        UnkStruct_020391e8 u;
        u.mUnk_04 = data_ov017_021338f4[i];
        u.mUnk_08 = 0x2000;
        GetObjectBySlot(gCurrentSlot)->KnockBackOrNudgeLight(&u);
        mVelocity.x = data_ov017_021338e4[i ^ 1];
        return;
    }
    p->TryJumpWithSpeed(p->mPowerRecord->mUnk_20 + 0x580, 0, 1, 1, 0);
    UnkStruct_02039208 *q = &p->mPos;
    UnkStruct_02039208 w;
    w.x = q->x;
    w.y = q->y;
    w.z = q->z;
    s32 y = p->mMoveSpeed;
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
        s32 t = data_02085aa4;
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
    p->mMoveSpeed = d;
    p->mVelocity.x = d;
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
        func_ov000_0209ab90(data_ov017_02133904[r], 0, 0x18000, mOwnerSlot);
    }
    mUnk_556 = 0x20;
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
    SlotPlayer *p = GetObjectBySlot(gCurrentSlot);
    UnkStruct_02039208 *q = &p->mPos;
    UnkStruct_02039208 v;
    v.x = q->x;
    v.y = q->y;
    v.z = q->z;
    s8 s = p->mPower;
    if (func_ov017_021325a4_inline(s, 3)) {
        StartSoundId(0x14d, &v);
        StartSoundId(0x1af, &mPos);
        func_020200d4(mOwnerSlot, 10);
        func_ov000_0209ab90(6, 0, 0x18000, mOwnerSlot);
        SetCurrentFunc(&data_ov017_02133e80);
        return;
    }
    if (func_ov017_021325a4_inline(s, 4) || func_ov017_021325a4_inline(s, 0)) {
        {
            UnkStruct_02039208 w;
            w.x = v.x;
            w.y = v.y;
            w.z = v.z + 0x40000;
            CreateEmitterAt(0xe2, &w);
        }
        StartSoundId(0x1b2, &mPos);
    } else {
        {
            UnkStruct_02039208 w;
            w.x = v.x;
            w.y = v.y;
            w.z = v.z + 0x40000;
            CreateEmitterAt(0xe1, &w);
        }
        StartSoundId(0x1b2, &mPos);
    }
    if (mStompCount != 0) {
        mDamage = 150;
    } else {
        mDamage += 75;
    }
    mAttackTableIndex = 0;
    if (mDamage >= 150) {
        SetCurrentFunc(&data_ov017_02133e70);
        func_ov000_0209ab90(6, 0, 0x18000, mOwnerSlot);
        mUnk_4b8 = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 16;
        mCollider.func_ov000_020a4658();
    } else {
        mSavedFuncEntry = mCurrentFuncEntry;
        SetCurrentFunc(&data_ov017_02133e78);
        mUnk_4b8 = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 0x40;
        mCollider.func_ov000_020a4658();
        func_ov000_0209ab90(5, 0, 0x18000, mOwnerSlot);
    }
    mGroundPoundCount++;
}

void ThunderJugem::ReactToProjectile() {
    if (mFlashRemaining != 0) {
        return;
    }
    mUnk_530 = mUnk_3f4.mUnk_a4;
    mUnk_572 = 1;
    mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
    StartSoundId(0x1ae, &mPos);
    mDamage += 10;
    if (StartHurtOrDefeat() != 0) {
        StartSoundId(0x70, &mPos);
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
    UnkStruct_020391e8 v;
    s32 i = func_ov000_0209acd4(this, &mPos);
    v.mUnk_04 = data_ov017_021338f4[i];
    v.mUnk_08 = 0x2000;
    GetObjectBySlot(gCurrentSlot)->KnockBackOrNudgeLight(&v);
    mVelocity.x = data_ov017_021338e4[i ^ 1];
    StartSoundId(0x1ae, &mPos);
    s32 r = GetDamageLevel();
    mDamage += 0x32;
    if (StartHurtOrDefeat() == 0) {
        func_ov000_0209ab90(data_ov017_02133904[r], 0, 0x18000, mOwnerSlot);
    } else {
        StartSoundId(0x70, &mPos);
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
            mFogState = 1;
            mFogPulseCount = 0;
            mUnk_4b8 = 1;
            break;
        case 1:
            mUnk_5ab = 1;
            mFogPulseTimer = 12;
            mFogState = 2;
            mUnk_5a9 = 0;
            func_02021f58(0x8000);
            break;
        case 2:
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
                        mFogState = 3;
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
        case 3:
            if (mFogTableByte < 0xff) {
                if (mFogTableByte >= 0xf8) {
                    mFogTableByte = 0xff;
                } else {
                    mFogTableByte += 8;
                }
            } else {
                mFogPulseTimer = 20;
                mFogState = 4;
            }
            v = mFogTableByte;
            w = (v << 24) | (v << 16) | (v << 8) | v;
            for (s32 i = 0; i < 8; i++) {
                mFogTable[i] = w;
            }
            G3X_SetFogTable(mFogTable);
            break;
        case 4:
            if (mUnk_5a9 >= 0x50) {
                mFogState = 5;
            }
            break;
    }
}

BOOL ThunderJugem::func_ov017_02132118(s32 a) {
    Unk0200ace4 r;
    r.mUnk_00 = 0;
    r.mUnk_04 = mBoundsOffset.mUnk_08 << 12;
    r.mUnk_08 = data_ov017_02133910[a] << 11;
    r.mUnk_0c = mViewBoundsSize.mUnk_08 << 11;
    if (func_0200ae9c((Unk0200ace4 *) &mPos, &r, gCurrentSlot)) {
        return TRUE;
    }
    return FALSE;
}

void ThunderJugem::func_ov017_021320e0() {
    mUnk_514 = KeepOrCreateSecondEmitterEntry(mUnk_514, 15, mPos, 0, 0, 0, 0);
}

void ThunderJugem::func_ov017_02132084() {
    mUnk_518 = KeepOrCreateSecondEmitterEntry(mUnk_518, 11, mPos, 0, 0, 0, 0);
    mUnk_51c = KeepOrCreateSecondEmitterEntry(mUnk_51c, 12, mPos, 0, 0, 0, 0);
}

void ThunderJugem::func_ov017_02132068() {
    func_02022020(mUnk_518);
    func_02022020(mUnk_51c);
}

void ThunderJugem::func_ov017_0213200c() {
    mUnk_520 = KeepOrCreateSecondEmitterEntry(mUnk_520, 13, mPos, 0, 0, 0, 0);
    mUnk_524 = KeepOrCreateSecondEmitterEntry(mUnk_524, 14, mPos, 0, 0, 0, 0);
}

void ThunderJugem::func_ov017_02131ff0() {
    func_02022020(mUnk_520);
    func_02022020(mUnk_524);
}

void ThunderJugem::func_ov017_02131f40() {
    BOOL r = GetDamageLevel();
    mAttackTableIndex = (mAttackTableIndex + 1) & 3;
    if (r == 0) {
        if (mAttackTableIndex >= 3) {
            mAttackTableIndex = 0;
        }
    }
    u8 k = data_ov017_0213391c[mAttackTableIndex + r * 4];
    if (k == 0) {
        SetCurrentFunc(&data_ov017_02133ea8);
    } else if (k == 1) {
        mUnk_560 = 0;
        SetCurrentFunc(&data_ov017_02133ea0);
    } else {
        mUnk_560 = 0;
        mUnk_552 = 0;
        SetCurrentFunc(&data_ov017_02133e90);
    }
}

s32 ThunderJugem::func_ov017_02131ed4(s32 a, s32 b) {
    s32 c;
    s32 v1 = data_ov000_020cae1c[b];
    c = data_ov000_020cada4[b];
    c = v1 + (c >> 1);
    u32 m = data_02085aa4;
    s32 d = c - a;
    s32 h = (s32) (m + 1) >> 1;
    if (d < 0) {
        d = -d;
    }
    if (d > h) {
        c = data_ov000_020cada4[b];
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

s32 ThunderJugem::func_ov017_02131eac(s32 a, s32 b) {
    a += ((UnkStruct_02039208 *) &data_ov000_020caed8[b])->x;
    return a & data_02085aa4;
}

void ThunderJugem::func_ov017_02131cdc(s32 a) {
    s32 x;
    s32 y;
    u8 f = 0;
    SlotPlayer *p = FindNearestSlotObject(&x, &y);
    s8 t = p->mOwnerSlot;
    if (a == 2) {
        if (func_ov017_02132118(1) != 0) {
            f++;
        }
    }
    if (f != 0) {
        s32 i = func_ov017_02131ed4(mPos.x, t);
        s32 v1 = mVelocity.x;
        mVelocity.x = data_ov017_021338cc[i];
        AdvancePosByVelocity();
        mVelocity.x = v1;
    } else {
        ApproachTargetVelocityX();
        AdvancePosByVelocity();
    }
    if (a == 2) {
        mPos.x &= data_02085aa4;
    } else {
        mPos.x = func_ov017_02131eac(mPos.x, t);
    }
    if (mVelocity.x == mTargetVelocity.x) {
        if (a == 0 || a == 2) {
            mTargetVelocity.x = data_ov017_021338dc[func_ov017_02131ed4(mPos.x, t)];
        } else {
            mFacing ^= 1;
            mTargetVelocity.x = data_ov017_021338fc[mFacing];
        }
    }
    if (a == 2 && mUnk_56e == 0) {
        s32 v2 = data_ov000_020cae1c[t];
        s32 v3 = v2 + data_ov000_020cada4[t];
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
    func_02043604(&mRotation.mUnk_06, func_02043b6c(x, -y), 0x10, 0x200);
    func_ov017_021320e0();
}

void ThunderJugem::func_ov017_02131b94() {
    s32 a;
    s32 b;
    SlotPlayer *p = FindNearestSlotObject(&a, &b);
    s8 t = p->mOwnerSlot;
    if (mUnk_56a == 0) {
        if (mVelocity.y > 0) {
            mUnk_500 = 0xc0;
            mSpeedPerCall = mUnk_500;
        }
    } else if (mUnk_56a == 2) {
        if (mVelocity.y > 0) {
            mUnk_500 = 0xc0;
            mSpeedPerCall = mUnk_500;
        }
    }
    mVelocity.y += 0x100;
    if (mVelocity.y >= 0x2000) {
        mVelocity.y = 0x2000;
    }
    ApproachTargetVelocityX();
    AdvancePosByVelocity();
    if (mVelocity.x == mTargetVelocity.x) {
        s32 i = func_ov017_02131ed4(mPos.x, t);
        if (mUnk_56a == 0) {
            mTargetVelocity.x = data_ov017_021338bc[i];
        } else if (mUnk_56a == 1) {
            mTargetVelocity.x = data_ov017_021338c4[i];
        } else if (mUnk_56a == 2) {
            mTargetVelocity.x = data_ov017_0213389c[i];
        }
    }
    if (b > 0) {
        b = -b;
    }
    func_02043604(&mRotation.mUnk_06, func_02043b6c(a, -b), 0x10, 0x200);
    func_ov017_021320e0();
}

void ThunderJugem::func_ov017_02131aa0() {
    s32 a;
    s32 b;
    SlotPlayer *p = FindNearestSlotObject(&a, &b);
    mUnk_4e8.x = func_ov017_02131eac(mUnk_4e8.x, p->mOwnerSlot);
    if (mFacing == 0) {
        mUnk_57a -= 0x800;
    } else {
        mUnk_57a += 0x800;
    }
    mUnk_538 += 0x800;
    s32 i = ((u16) mUnk_57a) >> 4;
    mPos.x = mUnk_4e8.x + MUL_FIXED12_ROUNDED(data_02080304[i * 2 + 1], 0x10000);
    mPos.y = mUnk_4e8.y + MUL_FIXED12_ROUNDED(data_02080304[i * 2], 0x10000);
}

BOOL ThunderJugem::func_ov017_021319b0() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
    } else if (s != -1) {
        if ((gFlags & ((u64) 1 << (mUnk_33c - 1))) != 0) {
            mCollider.func_ov000_020a46bc();
            mUnk_581 = 0;
            mVisible = 1;
            mPos.x = data_ov000_020cae1c[mUnk_581] + data_ov000_020cada4[mUnk_581] - 0x40000;
            SetCurrentFunc(&data_ov017_02133e50);
            mUnk_534 |= 0x80000001;
            data_ov000_020cac80 = 1;
        }
    }
    return 1;
}

BOOL ThunderJugem::func_ov017_021317dc() {
    s32 a;
    s32 b;
    SlotPlayer *p = FindNearestSlotObject(&a, &b);
    s8 s = mCurrentFuncStep;
    s8 t = p->mOwnerSlot;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
        mScale.x = 0;
        mScale.y = 0;
        mScale.z = 0;
        mUnk_538 = 0;
        mUnk_508 = 0x20000;
        mPos.x = data_ov000_020cae1c[t] + data_ov000_020cada4[t] - 0x40000;
        mUnk_50c = mPos.x;
        StartSoundId(0x59, &mPos);
        mUnk_583 = 1;
    } else if (s != -1) {
        mUnk_538 += 0x400;
        mUnk_508 -= 0x303;
        if (mUnk_508 <= 0) {
            mUnk_508 = 0;
        }
        mPos.x = mUnk_50c + MUL_FIXED12_ROUNDED(mUnk_508, data_02080304[(((u16) mUnk_538) >> 4) * 2 + 1]);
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
        func_02043604(&mRotation.mUnk_06, func_02043b6c(a, -b), 0x10, 0x200);
        if (e == 0x1000 && mUnk_508 == 0) {
            StartSeqRememberingId(7);
            SetCurrentFunc(&data_ov017_02133e48);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL ThunderJugem::func_ov017_021315c0() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_56c = 0x40;
        mUnk_542 = 0x4f;
        mUnk_544 = 0;
        mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
        func_ov017_02132084();
        StartSoundId(0x5a, &mPos);
    } else if (s != -1) {
        if (mUnk_56c != 0) {
            mUnk_56c--;
        }
        if (mUnk_542 != 0) {
            mUnk_542--;
        }
        if (mUnk_544 != 0) {
            mUnk_544--;
        }
        if (mUnk_542 != 0) {
            func_ov017_02132084();
        }
        if (mUnk_56c == 15) {
            mUnk_544 = 15;
        }
        if (mUnk_56c == 14) {
            func_ov017_02131ff0();
        }
        if (mUnk_544 != 0) {
            func_ov017_0213200c();
        }
        if (mUnk_56c == 1) {
            mUnk_3f4.func_02019440(5, 0x40000000, 0x800, 0);
            func_ov017_02132068();
            UnkStruct_02039208 v(mPos);
            ThunderJugemLightning *r = CreateThunderJugemLightningObject(&v);
            if (r != 0) {
                r->SetOwner(this);
                StartSoundId(0x5d, &mPos);
                func_0202000c(1);
            }
            mUnk_2cc = 0x20;
            mUnk_2cd = 0x40;
            mUnk_552++;
        }
        if (mUnk_3f4.mUnk_a4 == 5 && mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_3f4.func_02019440(8, 0, 0x800, 0);
            SetCurrentFunc(&data_ov017_02133e68);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL ThunderJugem::func_ov017_021314dc() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_2cc = 0x20;
        mFacing = 0;
        mVelocity.x = 0;
        mTargetVelocity.x = data_ov017_021338fc[mFacing];
        mSpeedPerCall = 0x80;
    } else if (s != -1) {
        func_ov017_02131cdc(1);
        if (mUnk_2cc == 0) {
            func_ov010_0211f2ec(GetObjectBySlot(mUnk_581));
            data_ov000_020ca880 &= ~1;
            data_ov000_020ca898 &= ~0x10;
            SetCurrentFunc(&data_ov017_02133e60);
            mUnk_580 = 1;
            mUnk_534 &= ~1;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void ThunderJugem::func_ov017_02131350() {
    SlotPlayer *p = FindNearestSlotObject(0, 0);
    s32 t = (s64) p->mOwnerSlot;
    UnkStruct_02039208 *c = &p->mPos;
    UnkStruct_02039208 v;
    v.x = c->x;
    v.y = c->y;
    v.z = c->z;
    s32 a = func_ov017_02131ed4(mPos.x, t);
    s32 b = func_ov017_02131ed4(v.x, t);
    s32 d = v.x - data_ov000_020cae1c[t];
    if (d <= 0x30000) {
        if (a != 0) {
            mUnk_56a = 2;
        } else {
            mUnk_56a = 1;
        }
    } else if (d >= 0xc0000) {
        if (a == 0) {
            mUnk_56a = 2;
        } else {
            mUnk_56a = 1;
        }
    } else if ((a ^ b) == 0) {
        mUnk_56a = 1;
    }
    if (mUnk_56a == 0) {
        mUnk_500 = 0x100;
        mTargetVelocity.x = data_ov017_021338bc[a];
    }
    if (mUnk_56a == 1) {
        mUnk_500 = 0xa0;
        mTargetVelocity.x = data_ov017_021338c4[a];
    }
    if (mUnk_56a == 2) {
        mUnk_500 = 0x100;
        mTargetVelocity.x = data_ov017_0213389c[a];
    }
    mVelocity.x = 0;
    mVelocity.y = -0x3800;
    mSpeedPerCall = mUnk_500;
    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
}

BOOL ThunderJugem::func_ov017_021311e4() {
    SlotPlayer *p = FindNearestSlotObject(0, 0);
    s8 s = mCurrentFuncStep;
    s8 t = p->mOwnerSlot;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 i = func_ov017_02131ed4(mPos.x, t);
        mUnk_4e8.x = mPos.x;
        mUnk_4e8.y = mPos.y;
        mUnk_4e8.z = mPos.z;
        mUnk_4e8.x += data_ov017_021338ec[i];
        mUnk_568 = 0;
        mUnk_538 = 0;
        mUnk_56a = 0;
        if (i == 0) {
            mUnk_57a = -0x8000;
        } else {
            mUnk_57a = 0;
        }
        mFacing = i;
        StartSoundId(0x56, &mPos);
    } else if (s != -1) {
        if (mUnk_568 == 0) {
            func_ov017_02131aa0();
            if (mUnk_538 >= 0x10000) {
                mUnk_4e8.x -= data_ov017_021338ec[mFacing];
                mPos.x = mUnk_4e8.x;
                mPos.y = mUnk_4e8.y;
                mPos.z = mUnk_4e8.z;
                mUnk_568++;
                func_ov017_02131350();
            }
        } else {
            func_ov017_02131b94();
            StartSoundIdUnlessRunning(0x57, &mPos);
            if (mPos.y >= mUnk_4fc) {
                mPos.y = mUnk_4fc;
                func_ov017_02131f40();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL ThunderJugem::func_ov017_02131124() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mVelocity.y = 0;
        mUnk_2cc = 2;
        mFacing ^= 1;
        mTargetVelocity.x = data_ov017_021338fc[mFacing];
        mSpeedPerCall = 0x80;
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
    } else if (s != -1) {
        func_ov017_02131cdc(1);
        if (mUnk_2cc == 0) {
            SetCurrentFunc(&data_ov017_02133e60);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL ThunderJugem::func_ov017_02131008() {
    s32 a;
    s32 b;
    SlotPlayer *p = FindNearestSlotObject(&a, &b);
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mTargetVelocity.x = data_ov017_021338dc[func_ov017_02131ed4(mPos.x, p->mOwnerSlot)];
        mVelocity.y = 0;
        mSpeedPerCall = 0x80;
        mUnk_554 = 0x20;
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
    } else if (s != -1) {
        func_ov017_02131cdc(0);
        if (mUnk_560 < 2) {
            if (mUnk_554 != 0) {
                mUnk_554--;
            }
            if (mUnk_554 == 0) {
                SetCurrentFunc(&data_ov017_02133e98);
            }
        } else {
            s32 v = mVelocity.x;
            if (v < 0) {
                v = -v;
            }
            if (v < 0x800) {
                func_ov017_02131f40();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void ThunderJugem::func_ov017_02130fa4(UnkStruct_021526e0 *a) {
    s32 r = FindNearestSlotObject(0, 0)->mVelocity.x;
    if (func_ov000_0209acd4(this, &mPos) != 0) {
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

BOOL ThunderJugem::func_ov017_02130de0() {
    s32 a;
    s32 b;
    SlotPlayer *p = FindNearestSlotObject(&a, &b);
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        UnkStruct_021526e0 *q = (UnkStruct_021526e0 *) CreateWithMaskedParam(&mPos, 0x1001);
        if (q != 0) {
            q->mSecondCarrierObjectId = mId;
            q->mIsCarried = 1;
            mUnk_4c4 = q->mId;
        }
        mUnk_3f4.func_02019440(3, 0x40000000, 0x1000, 0);
    } else if (s == -1) {
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
    } else {
        func_ov017_02131cdc(0);
        if ((((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) == 0x37 && mUnk_4c4 != 0) {
            UnkStruct_021526e0 *r = (UnkStruct_021526e0 *) func_0204d6a8(mUnk_4c4);
            if (r != 0) {
                r->mIsCarried = 0;
                func_ov017_02130fa4(r);
                s32 y = mUnk_4c8.y;
                r->mPos.x = mUnk_4c8.x;
                r->mPos.y = y;
                r->mPos.z = 0xc0000;
                StartSoundId(0x5b, &mPos);
            }
            mUnk_4c4 = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_560++;
            SetCurrentFunc(&data_ov017_02133ea0);
            if (mUnk_560 > 2) {
                mTargetVelocity.x = data_ov017_021338d4[func_ov017_02131ed4(mPos.x, p->mOwnerSlot)];
                mVelocity.y = 0;
                mSpeedPerCall = 0x100;
            }
            mUnk_554 = 10;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void ThunderJugem::func_ov017_02130d4c() {
    s8 t = FindNearestSlotObject(0, 0)->mOwnerSlot;
    UnkStruct_02039208 v;
    s32 z = mPos.z;
    s32 x = data_ov000_020cad94[t] + (data_ov000_020cad8c[t] >> 1);
    s32 y = data_ov000_020cae1c[t] + (data_ov000_020cada4[t] >> 1);
    v.x = y;
    v.y = -x;
    v.z = z;
    CreateSecondEmitterAt(16, v);
}

void ThunderJugem::func_ov017_02130cd8() {
    s8 t = FindNearestSlotObject(0, 0)->mOwnerSlot;
    mUnk_56e = 0;
    mUnk_574 = 0;
    s32 v1 = data_ov000_020cae1c[t];
    s32 v2 = v1 + data_ov000_020cada4[t];
    s32 x = mPos.x;
    if (x - 0x8000 <= v1) {
        mUnk_56e = 1;
        return;
    }
    if (x + 0x8000 >= v2) {
        mUnk_56e = 1;
    }
}

BOOL ThunderJugem::func_ov017_0213093c() {
    s32 a;
    s32 b;
    SlotPlayer *p = FindNearestSlotObject(&a, &b);
    s8 s = mCurrentFuncStep;
    s8 t = p->mOwnerSlot;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mTargetVelocity.x = data_ov017_021338dc[func_ov017_02131ed4(mPos.x, t)];
        mVelocity.y = 0;
        mSpeedPerCall = 0x80;
        mUnk_2cc = 0x40;
        mUnk_56c = 0;
        func_ov017_02130cd8();
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
    } else if (s == -1) {
        mVisible = 1;
    } else {
        if (mUnk_574 == 0) {
            if (mUnk_56e != 0) {
                s32 v1 = data_ov000_020cae1c[t];
                s32 v2 = data_ov000_020cada4[t];
                s32 x = mPos.x;
                s32 v3 = v1 + v2;
                if (x - 0x8000 > v1 && x + 0x8000 < v3) {
                    mUnk_56e = 0;
                }
            }
            if (mUnk_56e != 0) {
                func_ov017_02131cdc(0);
                mUnk_2cc++;
            } else {
                func_ov017_02131cdc(2);
            }
        }
        BOOL c = GetDamageLevel();
        u32 v4 = 2;
        if (c != 0) {
            v4 = 3;
        }
        if (mUnk_552 >= v4) {
            if (mUnk_2cd == 0) {
                s32 d = mVelocity.x;
                if (d < 0) {
                    d = -d;
                }
                if (d < 0x800) {
                    func_ov017_02131f40();
                } else if (mUnk_574 != 0) {
                    func_ov017_02131cdc(2);
                }
            }
        } else if (mUnk_2cc == 0) {
            if (mUnk_56c == 0) {
                mUnk_56c = 0x40;
                mUnk_542 = 0x4f;
                mUnk_544 = 0;
                mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
                func_ov017_02132084();
                StartSoundId(0x5a, &mPos);
            }
        }
        if (mUnk_56c != 0) {
            mUnk_56c--;
        }
        if (mUnk_542 != 0) {
            mUnk_542--;
        }
        if (mUnk_544 != 0) {
            mUnk_544--;
        }
        if (mUnk_542 != 0) {
            func_ov017_02132084();
        }
        if (mUnk_56c == 15) {
            mUnk_544 = 15;
        }
        if (mUnk_56c == 14) {
            func_ov017_02131ff0();
        }
        if (mUnk_544 != 0) {
            func_ov017_0213200c();
        }
        if (mUnk_56c == 1) {
            mUnk_3f4.func_02019440(5, 0x40000000, 0x800, 0);
            func_ov017_02132068();
            UnkStruct_02039208 v(mPos);
            ThunderJugemLightning *r = CreateThunderJugemLightningObject(&v);
            if (r != 0) {
                r->SetOwner(this);
                StartSoundId(0x5d, &mPos);
            }
            func_ov017_02130d4c();
            mUnk_2cc = 0x20;
            mUnk_2cd = 0x40;
            mUnk_552++;
        }
        if (mUnk_3f4.mUnk_a4 == 5) {
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_3f4.func_02019440(8, 0, 0x800, 0);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL ThunderJugem::func_ov017_0213087c() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
    } else if (s != -1) {
        s32 a;
        s32 b;
        s8 t = FindNearestSlotObject(&a, &b)->mOwnerSlot;
        mPos.x = func_ov017_02131eac(mPos.x, t);
        if (mUnk_556 != 0) {
            mUnk_556--;
        }
        if (mUnk_556 == 0) {
            SetCurrentFuncOnly(mSavedFuncEntry);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL ThunderJugem::func_ov017_021306b4() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        mSpeedPerCall = 0x300;
        mVelocity.y = 0;
        mTargetVelocity.x = 0;
        mUnk_578 = mRotation.mUnk_06;
        mUnk_510 = 0x1000;
        mUnk_57c = 0;
        mCollider.func_ov000_020a4658();
    } else if (s != -1) {
        ApproachTargetVelocityX();
        AdvancePositionByAngle();
        u8 r = 0;
        if (mUnk_57c == 0) {
            if (mFacing != 0) {
                mRotation.mUnk_06 += mUnk_510;
            } else {
                mRotation.mUnk_06 -= mUnk_510;
            }
        } else {
            s32 v = mUnk_510;
            if (v == 0x200) {
                if (func_020433f8(&mRotation.mUnk_06, mUnk_578, v) != 0) {
                    r = 1;
                }
            } else if (mFacing != 0) {
                mRotation.mUnk_06 += v;
            } else {
                mRotation.mUnk_06 -= v;
            }
        }
        if (mTargetVelocity.x == mVelocity.x) {
            mUnk_57c = 1;
            mUnk_510 -= 0x80;
            if (mUnk_510 <= 0x200) {
                mUnk_510 = 0x200;
                if (r != 0) {
                    func_ov017_02130cd8();
                    if (mSavedFuncEntry == &data_ov017_02133e60 && mUnk_568 == 0) {
                        mUnk_568 = 1;
                        func_ov017_02131350();
                    }
                    SetCurrentFuncOnly(mSavedFuncEntry);
                    mCollider.func_ov000_020a46bc();
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL ThunderJugem::func_ov017_0213040c() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        GetObjectBySlot(mStomperSlot)->TryEnterInertAction(1);
        mUnk_57c = 0;
        mUnk_4b8 = 1;
        mFlashToggle = 0;
        mFlashIntervalTimer = 0;
        mFlashRemaining = 0x20;
        mUnk_1d0.SetBoundsFromObject(this, &data_ov017_02133928, 0, &data_ov017_02133938, 0);
        mCollider.func_ov000_020a4658();
        mVelocity.x = 0;
        mVelocity.y = -0x4000;
        UnkStruct_02039208 v(mPos);
        v.func_ov010_02105640_inline(mPos.x, mPos.y + 0x18000, mPos.z);
        CreateSecondEmitterAt(23, v);
        CreateSecondEmitterAt(24, v);
        CreateSecondEmitterAt(25, v);
        CreateSecondEmitterAt(26, v);
        CreateSecondEmitterAt(27, v);
    } else if (s == -1) {
        GetObjectBySlot(mUnk_581)->EnterDefaultAction();
    } else {
        AdvancePositionByAngle();
        SlotPlayer *p = GetObjectBySlot(mUnk_581);
        UnkStruct_02039208 *q = &p->mPos;
        UnkStruct_02039208 w(*q);
        w.y = mUnk_4d8.y;
        p->mPos.func_ov010_02105640_inline(w.x, w.y, w.z);
        u32 r = mUnk_1d0.func_ov000_020a917c();
        if (r != 0) {
            mVelocity.y = 0;
        }
        u8 c = mUnk_57c;
        if (c == 0) {
            if (r != 0) {
                mUnk_57c = c + 1;
            }
        } else if (c == 1) {
            mScale.y -= 0x100;
            mScale.x += 0x100;
            if (mScale.x >= 0x1800) {
                mScale.x = 0x1800;
                mUnk_54e = 0x20;
                mUnk_57c++;
            }
        } else if (c == 2) {
            if (mUnk_54e == 0) {
                mUnk_57c = c + 1;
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
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL ThunderJugem::func_ov017_0213027c() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_53c = 0;
        mUnk_540 = 0x1000;
        mUnk_54a = 0;
        mUnk_500 = 0xa0;
        mTargetVelocity.x = data_ov017_021338b4[mFacing];
        mVelocity.x = 0;
        mVelocity.y = -0x2000;
        mSpeedPerCall = mUnk_500;
    } else if (s != -1) {
        func_ov017_02131b94();
        u8 r = 0;
        s8 t = FindNearestSlotObject(0, 0)->mOwnerSlot;
        mPos.x = func_ov017_02131eac(mPos.x, t);
        if (mUnk_53c >= 0x14000) {
            mUnk_540 -= 0x200;
            if (mUnk_540 <= 0x200) {
                mUnk_540 = 0x200;
            }
        }
        mRotation.mUnk_04 += mUnk_540;
        mUnk_53c += mUnk_540;
        if (mUnk_53c >= 0x20000) {
            mUnk_53c = 0x20000;
            mRotation.mUnk_04 = 0;
            r++;
        }
        if (mPos.y >= mUnk_4fc) {
            mPos.y = mUnk_4fc;
            mUnk_500 = 0;
            mTargetVelocity.x = 0;
            mVelocity.x = 0;
            mSpeedPerCall = mUnk_500;
            r++;
        }
        if (r == 2) {
            mUnk_570 = 0x10;
            SetCurrentFuncOnly(mSavedFuncEntry);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void ThunderJugem::func_ov017_021301f8() {
    s32 i = 0;
    s32 y = mUnk_4f8 + 0x10000;
    for (; i < 11; i++) {
        s32 q = -y >> 12;
        data_ov000_020cad40->WriteTileValueFromTable(0x210, q, 0, 0);
        data_ov000_020cad40->WriteTileValueFromTable(0x360, q, 0, 0);
        y += 0x10000;
    }
}

BOOL ThunderJugem::func_ov017_0212fd14() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_562 = 0x60;
        mUnk_564 = 0x10;
        mUnk_566 = 0;
        mUnk_3f4.func_02019440(6, 0x40000000, 0x800, 0);
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        StopSeqAndClearRequest(0x3c);
        mUnk_3e6 = 1;
        GetObjectBySlot(data_ov000_020ca298)->mUnk_7b7 = 0;
        mUnk_1d0.SetBoundsFromObject(this, &data_ov017_02133928, 0, &data_ov017_02133938, 0);
        mUnk_558 = 0;
        mUnk_504 = mPos.y;
        mVerticalAcceleration = 0;
        mVelocity.y = -0x3000;
        mVelocity.x = 0;
        mFogState = 0;
        mUnk_4f8 = 0;
        mUnk_580 = 0;
        mUnk_534 |= 8;
        StartSoundId(0x5c, &mPos);
        data_ov000_020cad08 |= 1;
    } else if (s != -1) {
        this->AdvanceVelocityY();
        this->AdvancePositionByAngle();
        if (mUnk_558 == 0) {
            s32 t = mUnk_504 - 0x18000;
            if (mPos.y <= t) {
                mPos.y = t;
                mUnk_558 = 1;
                s32 d = mPos.x - data_ov000_020cae1c[0];
                s32 i = 1;
                if (d <= 0x40000) {
                    i = 0;
                } else if (d < 0xb0000) {
                    i = mFacing;
                }
                mVelocity.x = data_ov017_021338ac[i];
                mVelocity.y = 0x6000;
                mUnk_546 = 5;
                mUnk_54c = 0;
                mVerticalAcceleration = -0x300;
            }
        } else if (mUnk_558 == 1) {
            if (mPos.x <= 0x200000) {
                mPos.x = 0x200000;
                mVelocity.x = -mVelocity.x;
            }
            if (mUnk_546 != 0) {
                mUnk_546--;
            }
            if (mUnk_546 == 0) {
                if (mUnk_1d0.func_ov000_020a917c() != 0) {
                    mUnk_4f8 = mPos.y;
                    mUnk_54c++;
                    mVerticalAcceleration = -0x500;
                    mVelocity.x >>= 1;
                    StartSoundIdWithVolume(0x1b0, &mPos, data_ov017_02133894[mUnk_54c - 1]);
                    if (mVelocity.y < 0) {
                        mVelocity.y = -mVelocity.y;
                        if (mVelocity.y <= 0x500) {
                            mVelocity.y = 0;
                            mVelocity.x = 0;
                        }
                        mVelocity.y = MUL_FIXED12_ROUNDED(mVelocity.y, 0xe00);
                    }
                }
                if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
                    mVelocity.x = -mVelocity.x;
                }
                if (mUnk_54c >= 3) {
                    mVelocity.x = 0;
                    mVelocity.y = 0;
                    mUnk_558 = 2;
                    mUnk_3f4.func_02019440(7, 0x40000000, 0x800, 0);
                }
            }
        } else {
            mUnk_1d0.func_ov000_020a917c();
            s32 t = mUnk_4ac.mUnk_08 - 0x1000;
            if (t <= -0x8000) {
                t = -0x8000;
            }
            mUnk_4ac.mUnk_08 = t;
            UnkStruct_02039208 v(mPos);
            v.y += 0x8000;
            if (mUnk_562 != 0) {
                mUnk_562--;
            }
            if (mUnk_562 == 0) {
                func_ov017_021301f8();
                data_ov000_020cac80 = 0;
                func_ov000_020a0b64(0x5d, 0, &v, 0, 0, 0);
                CreateSecondEmitterAt(0, v);
                CreateSecondEmitterAt(1, v);
                CreateSecondEmitterAt(2, v);
                CreateSecondEmitterAt(3, v);
                CreateSecondEmitterAt(4, v);
                CreateSecondEmitterAt(5, v);
                RequestEndAndAdjustEntry(1);
            } else if (mUnk_562 == 0x51) {
                AdvanceFogTable();
            } else if (mUnk_562 <= 0x50) {
                if (mUnk_528 == 0) {
                    StartSoundId(0x1b3, &v);
                }
                mUnk_528 = KeepOrCreateSecondEmitterEntry(mUnk_528, 6, v, 0, 0, 0, GetEmitterKeeper());
                mUnk_52c = KeepOrCreateSecondEmitterEntry(mUnk_52c, 7, v, 0, 0, 0, GetEmitterKeeper());
                AdvanceFogTable();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

s32 ThunderJugem::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *a = FindSlotFileData(0x5e5);
    void *b = FindSlotFileData(0x5e4);
    return mUnk_3f4.TryInitModelAndAnm(a, b, 0, 0, 0) != 0;
}

s32 ThunderJugem::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    s32 a;
    s32 b;
    FindNearestSlotObject(&a, &b);
    mFacing = (a & 0x80000000) >> 31;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mCollider.func_ov000_020a47a0(this, &data_ov017_02133948, 0);
    mVisible = 0;
    mAlwaysInView = 1;
    mAttackTableIndex = 0;
    mUnk_574 = 0;
    mUnk_560 = 0;
    mSavedFuncEntry = 0;
    mUnk_570 = 0;
    mUnk_572 = 0;
    mUnk_530 = 0;
    mUnk_4f8 = 0;
    mUnk_580 = 0;
    mGroundPoundCount = 0;
    mStompCount = 0;
    mGiantContactResult = 0;
    mUnk_583 = 0;
    mUnk_514 = 0;
    mUnk_518 = 0;
    mUnk_51c = 0;
    mUnk_520 = 0;
    mUnk_524 = 0;
    mUnk_528 = 0;
    mUnk_52c = 0;
    mRotation.mUnk_06 = data_ov017_02133898[mFacing];
    mEndBoundsSize.mUnk_04 = 0x30;
    mEndBoundsSize.mUnk_08 = 0x30;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0x18;
    mViewBoundsSize.mUnk_04 = 0x30;
    mViewBoundsSize.mUnk_08 = 0x30;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x8000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mVerticalAcceleration = -0x300;
    mUnk_4fc = mPos.y;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mPendingReactions = 1;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    SetCurrentFunc(&data_ov017_02133e40);
    return 1;
}

BOOL ThunderJugem::AdvanceNormalState() {
    if (mUnk_54e != 0) {
        mUnk_54e--;
    }
    if (mKnockBackTimer != 0) {
        mKnockBackTimer--;
    }
    if (mUnk_570 != 0) {
        mUnk_570--;
    }
    if (mFlashIntervalTimer != 0) {
        mFlashIntervalTimer--;
    }
    if (mFlashRemaining != 0) {
        mFlashRemaining--;
        if (mFlashRemaining == 1) {
            mUnk_572 = 0;
            mUnk_4b8 = 0;
            if (!func_ov017_0212f9b8_inline((s32) mCurrentFuncEntry, (s32) &data_ov017_02133e78) &&
                !func_ov017_0212f9b8_inline((s32) mCurrentFuncEntry, (s32) &data_ov017_02133e70)) {
                mCollider.func_ov000_020a46bc();
            }
        }
        UpdateFlash();
    }
    if (mUnk_570 == 1) {
        mCollider.func_ov000_020a46bc();
    }
    AdvanceCurrentFuncOrDefault();
    if (mUnk_583 != 0) {
        {
            UnkStruct_02039208 v(mPos);
            func_0202004c(&v);
        }
        func_0202002c(1);
    }
    if (mUnk_580 != 0) {
        RequestEdgeZoom(mPos.x);
        mUnk_534 &= ~4;
    }
    if (mUnk_3d2 != 0) {
        mUnk_3d2--;
    }
    return 1;
}

void ThunderJugem::RefreshNodePositionsAfterDraw() {
    mUnk_3f4.TryGetNodePosition(5, &mUnk_4c8);
    mUnk_4c8.y -= 0x4000;
    mUnk_3f4.TryGetNodePosition(6, &mUnk_4d8);
}

static inline Unk0212f900Fn func_ov017_021319b0_inline();
static inline Unk0212f900Fn func_ov017_021317dc_inline();
static inline Unk0212f900Fn func_ov017_021314dc_inline();
static inline Unk0212f900Fn func_ov017_0213027c_inline();

static inline Unk0212f900Fn func_ov017_021311e4_inline() {
    return &ThunderJugem::func_ov017_021311e4;
}

static inline Unk0212f900Fn func_ov017_021315c0_inline() {
    return &ThunderJugem::func_ov017_021315c0;
}

Unk0212f900Fn data_ov017_02133e40 = func_ov017_021319b0_inline();
static inline Unk0212f900Fn func_ov017_02130de0_inline() {
    return &ThunderJugem::func_ov017_02130de0;
}

Unk0212f900Fn data_ov017_02133e50 = func_ov017_021317dc_inline();
Unk0212f900Fn data_ov017_02133e48 = func_ov017_021315c0_inline();
const s32 data_ov017_02133910[3] = {8, 0x20, 0x10};
const s32 data_ov017_021338fc[2] = {0x400, -0x400};
static inline Unk0212f900Fn func_ov017_021317dc_inline() {
    return &ThunderJugem::func_ov017_021317dc;
}

static inline Unk0212f900Fn func_ov017_02131124_inline() {
    return &ThunderJugem::func_ov017_02131124;
}

const s32 data_ov017_021338f4[2] = {0x2000, -0x2000};
Unk0212f900Fn data_ov017_02133e68 = func_ov017_021314dc_inline();
static inline Unk0212f900Fn func_ov017_02131008_inline() {
    return &ThunderJugem::func_ov017_02131008;
}

Unk0204c9a4W data_ov017_02133bd0 = {{CreateThunderJugem, 0x81, 0x93}, LoadThunderJugemFiles};
const s32 data_ov017_021338e4[2] = {0x5000, -0x5000};
static inline Unk0212f900Fn func_ov017_0213093c_inline() {
    return &ThunderJugem::func_ov017_0213093c;
}

static inline Unk0212f900Fn func_ov017_0213087c_inline() {
    return &ThunderJugem::func_ov017_0213087c;
}

static inline Unk0212f900Fn func_ov017_021306b4_inline() {
    return &ThunderJugem::func_ov017_021306b4;
}

Unk0212f900Fn data_ov017_02133e60 = func_ov017_021311e4_inline();
const s32 data_ov017_021338bc[2] = {0x3000, -0x3000};
Unk0212f900Fn data_ov017_02133ea8 = func_ov017_02131124_inline();
Unk0212f900Fn data_ov017_02133ea0 = func_ov017_02131008_inline();
Unk0212f900Fn data_ov017_02133e98 = func_ov017_02130de0_inline();
Unk0212f900Fn data_ov017_02133e90 = func_ov017_0213093c_inline();
Unk0212f900Fn data_ov017_02133e88 = func_ov017_0213087c_inline();
static inline Unk0212f900Fn func_ov017_0212fd14_inline() {
    return &ThunderJugem::func_ov017_0212fd14;
}

const Unk020a47a0 data_ov017_02133948 = {0, 0x6000, 0xe000, 0xa000, 4, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};
const Unk0216c014 data_ov017_02133928 = {1, -0xe000, 0xe000, {-0x8000}};
const s32 data_ov017_02133904[3] = {4, 5, 6};
const s32 data_ov017_021338ec[2] = {0x10000, -0x10000};
const s32 data_ov017_021338cc[2] = {0x4800, -0x4800};
const u8 data_ov017_02133894[4] = {0x7f, 0x46, 0x28, 0};
const Unk0216c014 data_ov017_02133938 = {1, 0x8000, 0, {0x10000}};
const u8 data_ov017_0213391c[12] = {0, 0, 2, 0, 0, 1, 0, 1, 0, 2, 0, 1};
const s32 data_ov017_0213389c[2] = {0x3c00, -0x3c00};
static inline Unk0212f900Fn func_ov017_0213040c_inline() {
    return &ThunderJugem::func_ov017_0213040c;
}

Unk0212f900Fn data_ov017_02133e58 = func_ov017_021306b4_inline();
const s32 data_ov017_021338b4[2] = {0x1800, -0x1800};
static inline Unk0212f900Fn func_ov017_021314dc_inline() {
    return &ThunderJugem::func_ov017_021314dc;
}

Unk0212f900Fn data_ov017_02133e80 = func_ov017_0213040c_inline();
const s32 data_ov017_021338d4[2] = {0x3000, -0x3000};
const s32 data_ov017_021338a4[2] = {0xe000, -0xe000};
const s16 data_ov017_02133898[2] = {0x4000, -0x4000};
const s32 data_ov017_021338dc[2] = {0x2800, -0x2800};
static inline Unk0212f900Fn func_ov017_021319b0_inline() {
    return &ThunderJugem::func_ov017_021319b0;
}

Unk0212f900Fn data_ov017_02133e78 = func_ov017_0213027c_inline();
Unk0212f900Fn data_ov017_02133e70 = func_ov017_0212fd14_inline();
static inline Unk0212f900Fn func_ov017_0213027c_inline() {
    return &ThunderJugem::func_ov017_0213027c;
}

const s32 data_ov017_021338ac[2] = {0x2000, -0x2000};
const s32 data_ov017_021338c4[2] = {0x2800, -0x2800};
