#include "ov015/code_0212f900.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov015/code_02131064.h"
#include "ov015/code_021316b4.h"
#include "ov015/code_02131dbc.h"
#include "ov015/code_021327a0.h"
#include "ov015/code_02132f80.h"
#include "ov015/code_02133cd0.h"
#include "ov015/code_02134200.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_0201a834.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a25ac.h"
#include "ov010/code_0211ebe4.h"
#include "registers.h"
#include "code_01ffbcac.h"
#include "code_020625d8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

template <class T> static inline BOOL func_ov015_02132f80_inline(T a, s32 b) {
    return a == b;
}

template <class T> static inline BOOL func_ov015_02132f80_inline_b(T *a, T *b) {
    return *a == *b;
}

const s16 data_ov015_021344f4[2] = {-0x400, 0x400};
const s16 gBossPackunYawTargetByFacing[2] = {-0x3000, 0x3000};
const s16 gBossPackunYawPerCallByFacing[2] = {-0x400, 0x400};
const s16 data_ov015_021344ec[2] = {-0x3000, 0x3000};
const s32 gPushVelocityXBySide[2] = {0x2000, -0x2000};
const s16 gLeapVelocityXByTierAndFacing[3][2] = {{0x3000, -0x3000}, {0x3800, -0x3800}, {0x4000, -0x4000}};
const Vec3 gBoundsAnchorOffset = {0x18000, 0, 0};
const s16 gTargetVelocityXByTierAndFacing[3][2] = {{0x3000, -0x3000}, {0x3400, -0x3400}, {0x3800, -0x3800}};
const s32 gTransientIndexByDamageStage[4] = {4, 5, 6, 6};
const Unk020a47a0 gBossPackunColliderParams = {0x18000, 0x10000, 0x14000, 0x10000, 4,
                                               0,       0xd3,    0xfffe,  0,       func_ov000_02098c78};
Unk0204c9a4W gBossPackunRecord = {{CreateBossPackun, 0x77, 0x8a}, BossPackun::LoadBossPackunFiles};

static inline Unk0213473cFn func_ov015_02134570_inline();
static inline Unk0213473cFn func_ov015_021345b0_inline();
static inline Unk0213473cFn func_ov015_021346e8_inline();
static inline Unk0213473cFn func_ov015_021345a0_inline();
static inline Unk0213473cFn func_ov015_02134568_inline();
static inline Unk0213473cFn func_ov015_02134578_inline();
static inline Unk0213473cFn func_ov015_02134708_inline();
static inline Unk0213473cFn func_ov015_02134720_inline();
static inline Unk0213473cFn func_ov015_02134718_inline();

static inline Unk0213473cFn func_ov015_021346f8_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatFog;
}

static inline Unk0213473cFn func_ov015_021346f0_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceJumpAndLand;
}

static inline Unk0213473cFn func_ov015_02134608_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceAnimationThenJumpOrChase;
}

static inline Unk0213473cFn func_ov015_021346e0_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatFog;
}

static inline Unk0213473cFn func_ov015_021346d8_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceFallThenSlam;
}

static inline Unk0213473cFn func_ov015_021346d0_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceFallThenSlam;
}

static inline Unk0213473cFn func_ov015_021346c8_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceFallThenSlam;
}

static inline Unk0213473cFn func_ov015_021346c0_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceFallThenSlam;
}

static inline Unk0213473cFn func_ov015_021346b8_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceAnimationThenResume;
}

static inline Unk0213473cFn func_ov015_021346b0_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatScaleUpThenDown;
}

static inline Unk0213473cFn func_ov015_021345e8_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatFog;
}

static inline Unk0213473cFn func_ov015_021346a0_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceFallThenSlam;
}

static inline Unk0213473cFn func_ov015_02134698_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceUntilBitSet;
}

static inline Unk0213473cFn func_ov015_02134690_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceAnimationThenResume;
}

static inline Unk0213473cFn func_ov015_02134688_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatScaleUpThenDown;
}

static inline Unk0213473cFn func_ov015_02134680_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatFog;
}

static inline Unk0213473cFn func_ov015_02134678_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceUntilBitSet;
}

static inline Unk0213473cFn func_ov015_02134670_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceIntro;
}

static inline Unk0213473cFn func_ov015_02134668_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceIntroWithPrelude;
}

static inline Unk0213473cFn func_ov015_02134660_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatFog;
}

static inline Unk0213473cFn func_ov015_02134658_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceIntroWithPrelude;
}

static inline Unk0213473cFn func_ov015_02134650_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceIntro;
}

static inline void func_ov015_02130100_inline(BossPackun *p) {
    if (p->mCurrentFunc == (Unk0213473cFn) &BossPackun::AdvanceSlamAndCreateEmitters) {
        p->mColliderOffsetX = p->mColliderAnchorPos.x - p->mUnk_5c.x;
        p->mColliderHalfWidth = 0x10000;
    } else {
        p->mColliderHalfWidth = 0x2c000;
    }
}

static inline Unk0213473cFn func_ov015_02134640_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceUntilBitSet;
}

static inline Unk0213473cFn func_ov015_021345b8_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatFog;
}

static inline Unk0213473cFn func_ov015_02134630_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceChaseThenLeap;
}

static inline Unk0213473cFn func_ov015_02134638_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceChaseThenLeap;
}

static inline Unk0213473cFn func_ov015_02134620_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceFallThenSlam;
}

static inline Unk0213473cFn func_ov015_02134618_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceIntroWithPrelude;
}

static inline Unk0213473cFn func_ov015_02134700_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceChaseThenLeap;
}

static inline Unk0213473cFn func_ov015_02134598_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceChaseThenLeap;
}

static inline Unk0213473cFn func_ov015_02134600_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatFog;
}

static inline Unk0213473cFn func_ov015_021345f8_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceAnimationThenJumpOrChase;
}

static inline Unk0213473cFn func_ov015_021345f0_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceAnimationThenJumpOrChase;
}

static inline Unk0213473cFn func_ov015_02134588_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceSlamAndCreateEmitters;
}

static inline Unk0213473cFn func_ov015_021345e0_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceAnimationThenJumpOrChase;
}

static inline Unk0213473cFn func_ov015_021345d8_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatFog;
}

static inline Unk0213473cFn func_ov015_021345d0_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatFog;
}

static inline Unk0213473cFn func_ov015_021345c8_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceJumpAndLand;
}

static inline Unk0213473cFn func_ov015_021345c0_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceSlamAndCreateEmitters;
}

static inline Unk0213473cFn func_ov015_021345a8_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceUntilBitSet;
}

static inline Unk0213473cFn func_ov015_02134628_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceSlamAndCreateEmitters;
}

static inline Unk0213473cFn func_ov015_021346a8_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatFog;
}

static inline Unk0213473cFn func_ov015_02134710_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatScaleUpThenDown;
}

static inline Unk0213473cFn func_ov015_02134610_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceFallThenSlam;
}

static inline Unk0213473cFn func_ov015_02134590_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceChaseThenLeap;
}

UnkStruct_0201325c *CreateBossPackun() {
    return new BossPackun();
}

void BossPackun::NotifyEndRequested() {
    mUnk_120.func_ov000_020a4658();
    mFirstBounds.RemoveFromList();
    mSecondBounds.RemoveFromList();
    mMiddleBounds.RemoveFromList();
}

s32 BossPackun::Release() {
    mUnk_120.func_ov000_020a4658();
    mFirstBounds.RemoveFromList();
    mSecondBounds.RemoveFromList();
    mMiddleBounds.RemoveFromList();
    return 1;
}

BOOL BossPackun::LoadBossPackunFiles() {
    AcquireBufferFileInActiveSlots(0x4dd, 0);
    func_02009c64(0x4dc, 0);
    LoadKoopaKeyNsbmd();
    return 1;
}

s32 BossPackun::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *modelFile = FindSlotFileData(0x4dd);
    void *animFile = FindSlotFileData(0x4dc);
    return mModelAndAnimation.TryInitModelAndAnmEntries(modelFile, animFile, 0, 0, 0) != 0;
}

void BossPackun::AddDamageAndStartBlink(s32 amount) {
    mDamageTaken += amount;
    if (amount != 0) {
        mWasDamaged = 1;
    }
    if (amount > 10 || mDamageTaken >= 0x5a) {
        s32 clamped = mDamageTaken;
        if (clamped > 0x5a) {
            clamped = 0x5a;
        }
        func_ov000_0209ab90(gTransientIndexByDamageStage[clamped / 0x1e - 1], 0, 0x18000, 0);
    }
    StartSoundId(0xc0, &mUnk_5c);
    mUnk_120.func_ov000_020a4658();
    mColliderHalfWidth = 0x10000;
    mFirstBounds.RemoveFromList();
    mSecondBounds.RemoveFromList();
    mMiddleBounds.RemoveFromList();
    if (mDamageTaken < 0x5a) {
        mIsFogEnabled = 1;
        if (amount == 10) {
            mBlinkTimer = 4;
        } else {
            mBlinkTimer = 0x50;
        }
        return;
    }
    mIsFogEnabled = 1;
    mBlinkTimer = 0x50;
}

void BossPackun::ResolveContactWithPlayer(UnkStruct_020a4820 *ownCollider, UnkStruct_020986e0 *other) {
    UnkStruct_021284e8 *player = (UnkStruct_021284e8 *) other;
    UnkStruct_02039208 otherPos;
    UnkStruct_02039208 *otherPosPtr = &(other)->mUnk_5c;
    otherPos.x = otherPosPtr->x;
    otherPos.y = otherPosPtr->y;
    otherPos.z = otherPosPtr->z;
    if (mBlinkTimer != 0) {
        return;
    }
    if (mHasPlayerContact != 0) {
        return;
    }
    if (mContactTimer != 0) {
        return;
    }
    s32 savedValue = mUnk_34c;
    if (player->mPower == 4) {
        mUnk_34c = -1;
    }
    s32 contactFlags = 0x480;
    if (func_ov015_02132f80_inline(player->mPower, 3)) {
        contactFlags = 0;
    }
    s32 contactResult = func_ov000_0209a80c(ownCollider, contactFlags, 0, 1);
    mUnk_34c = savedValue;
    if (mDamageableKind == 1) {
        if (contactResult == 1) {
            if (func_ov015_02132f80_inline(player->mPower, 3)) {
                StartSoundId(0x1af, &mUnk_5c);
                AddDamageAndStartBlink(0x5a);
                func_020200d4(0, 10);
                SetCurrentFunc(func_ov015_02134710_inline(), 0);
            } else {
                if (func_ov015_02132f80_inline(player->mPower, 4)) {
                    CreateEmitterAt(0xe2, &otherPos);
                }
                AddDamageAndStartBlink(0x1e);
                player->TryJumpWithSpeed(0x4480, 0, 0, 1, 0);
                if (mDamageTaken < 0x5a) {
                    s32 stompPushSpeed;
                    if (otherPos.x < mBoundsAnchorPos.x) {
                        stompPushSpeed = -0x3000;
                        if (otherPos.x <= data_ov000_020cad6c[0] + 0x40000) {
                            stompPushSpeed = -stompPushSpeed;
                        }
                    } else {
                        stompPushSpeed = 0x3000;
                        if (otherPos.x >= data_ov000_020cadec[0] - 0x40000) {
                            stompPushSpeed = -stompPushSpeed;
                        }
                    }
                    player->mUnk_b4 = stompPushSpeed;
                    SetCurrentFunc(func_ov015_02134718_inline(), 0);
                } else {
                    player->TryJumpWithSpeed(0x2480, 0, 0, 1, 0);
                    s32 finalPushSpeed;
                    if (mUnk_2bd != 0) {
                        finalPushSpeed = 0x1800;
                    } else {
                        finalPushSpeed = -0x1800;
                    }
                    player->mUnk_b4 = finalPushSpeed;
                    SetCurrentFunc(func_ov015_02134570_inline(), 0);
                }
            }
        } else if (contactResult == 2) {
            StartSoundId(0x149, &mUnk_5c);
        } else {
            func_ov011_0212bdb8(player, (-ownCollider->mUnk_3c[0]) << 1);
            s32 weakPushSpeed;
            if (otherPos.x < mBoundsAnchorPos.x) {
                weakPushSpeed = -0x1000;
            } else {
                weakPushSpeed = 0x1000;
            }
            player->mUnk_b4 = weakPushSpeed;
        }
    } else if (GetBlueShellSlideKind(other) == 1) {
        u8 sideIndex = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_020391e8 pushVelocity;
        pushVelocity.mUnk_04 = gPushVelocityXBySide[sideIndex];
        pushVelocity.mUnk_08 = 0x2000;
        player->KnockBackOrNudgeLight(&pushVelocity);
        mContactTimer = 8;
        StartSoundId(0x151, &mUnk_5c);
        CreateEmitterAt(0x56, &otherPos);
        CreateEmitterAt(0x57, &otherPos);
    } else {
        s32 sidePushSpeed;
        if (otherPos.x < mBoundsAnchorPos.x) {
            sidePushSpeed = -0x3000;
            if (otherPos.x <= data_ov000_020cad6c[0] + 0x40000) {
                sidePushSpeed = -sidePushSpeed;
            }
        } else {
            sidePushSpeed = 0x3000;
            if (otherPos.x >= data_ov000_020cadec[0] - 0x40000) {
                sidePushSpeed = -sidePushSpeed;
            }
        }
        player->mUnk_b4 = sidePushSpeed;
        if (func_ov015_02132f80_inline(player->mPower, 3)) {
            Unk0213473cFn fallFunc = func_ov015_02134720_inline();
            if (!func_ov015_02132f80_inline_b(&mCurrentFunc, &fallFunc) && mDamageableKind == 0 && mUnk_3bc == 0) {
                mUnk_3bc = 0x18;
                UnkStruct_02039208 emitterPos(mColliderAnchorPos);
                emitterPos.y += 0x10000;
                if (mUnk_2bd == 0) {
                    if (mUnk_5c.x > otherPos.x) {
                        emitterPos.x -= 0x10000;
                    } else {
                        emitterPos.x += 0x10000;
                    }
                } else if (mUnk_5c.x < otherPos.x) {
                    emitterPos.x += 0x10000;
                } else {
                    emitterPos.x -= 0x10000;
                }
                CreateSecondEmitterAt(0xe, emitterPos);
                CreateSecondEmitterAt(0xf, emitterPos);
                CreateSecondEmitterAt(0x10, emitterPos);
                StartSoundId(0x151, &mUnk_5c);
                SetCurrentFunc(func_ov015_02134620_inline(), 0);
            }
        } else {
            mHasPlayerContact = 1;
            UnkStruct_020986e0::ResolveContactWithPlayer(ownCollider, other);
        }
    }
}

void BossPackun::ReactToProjectile() {
    if (mBlinkTimer != 0) {
        return;
    }
    Unk0213473cFn untilBitSetFunc = func_ov015_021345a8_inline();
    if (func_ov015_02132f80_inline_b(&mCurrentFunc, &untilBitSetFunc)) {
        return;
    }
    Unk0213473cFn introFunc = func_ov015_02134708_inline();
    if (func_ov015_02132f80_inline_b(&mCurrentFunc, &introFunc)) {
        return;
    }
    Unk0213473cFn preludeFunc = func_ov015_02134618_inline();
    if (func_ov015_02132f80_inline_b(&mCurrentFunc, &preludeFunc)) {
        return;
    }
    StartSoundId(0x1ae, &mUnk_5c);
    AddDamageAndStartBlink(10);
    if (mDamageTaken < 0x5a) {
        return;
    }
    StartSoundId(0x70, &mUnk_5c);
    if (mDamageableKind == 1) {
        SetCurrentFunc(func_ov015_021346f8_inline(), 0);
        return;
    }
    Unk0213473cFn fallFunc = func_ov015_02134610_inline();
    if (func_ov015_02132f80_inline_b(&mCurrentFunc, &fallFunc)) {
        return;
    }
    SetCurrentFunc(func_ov015_021346e8_inline(), 0);
}

void BossPackun::ReactToBlueShellSlide() {
    if (mBlinkTimer != 0) {
        return;
    }
    if (mContactTimer != 0) {
        return;
    }
    mContactTimer = 8;
    UnkStruct_021284e8 *player = GetObjectBySlot(mUnk_11e);
    UnkStruct_02039208 playerPos;
    UnkStruct_02039208 *playerPosPtr = &player->mUnk_5c;
    playerPos.x = playerPosPtr->x;
    playerPos.y = playerPosPtr->y;
    playerPos.z = playerPosPtr->z;
    StartSoundId(0x1ae, &mUnk_5c);
    AddDamageAndStartBlink(0x1e);
    player->mUnk_b4 = -player->mUnk_b4;
    player->TryJumpWithSpeed(0x4480, 0, 0, 1, 0);
    if (mDamageTaken >= 0x5a) {
        StartSoundId(0x70, &mUnk_5c);
        if (mDamageableKind == 1) {
            SetCurrentFunc(func_ov015_021346e0_inline(), 0);
        } else {
            Unk0213473cFn fallFunc = func_ov015_021346d8_inline();
            if (!func_ov015_02132f80_inline_b(&mCurrentFunc, &fallFunc)) {
                SetCurrentFunc(func_ov015_021346d0_inline(), 0);
            }
        }
    } else {
        Unk0213473cFn otherFallFunc = func_ov015_021346c8_inline();
        if (!func_ov015_02132f80_inline_b(&mCurrentFunc, &otherFallFunc)) {
            SetCurrentFunc(func_ov015_021346c0_inline(), 0);
        }
    }
}

void BossPackun::ReactToGroundPoundDive() {
    if (mBlinkTimer != 0) {
        return;
    }
    UnkStruct_021284e8 *player = GetObjectBySlot(mUnk_11e);
    UnkStruct_02039208 playerPos;
    UnkStruct_02039208 *playerPosPtr = &player->mUnk_5c;
    playerPos.x = playerPosPtr->x;
    playerPos.y = playerPosPtr->y;
    playerPos.z = playerPosPtr->z;
    if (mDamageableKind == 1) {
        if (func_ov015_02132f80_inline(player->mPower, 3)) {
            StartSoundId(0x1af, &mUnk_5c);
            StartSoundId(0x14e, &mUnk_5c);
            AddDamageAndStartBlink(0x5a);
            func_020200d4(0, 10);
        } else {
            StartSoundId(0x1b2, &mUnk_5c);
            AddDamageAndStartBlink(0x3c);
        }
        playerPos.z += 0x40000;
        if (func_ov015_02132f80_inline(player->mPower, 4) || func_ov015_02132f80_inline(player->mPower, 0)) {
            CreateEmitterAt(0xe2, &playerPos);
        } else {
            CreateEmitterAt(0xe1, &playerPos);
        }
        if (mDamageTaken < 0x5a) {
            player->TryJumpWithSpeed(0x4480, 0, 0, 1, 0);
            s32 pushSpeed;
            if (mUnk_2bd == 0) {
                pushSpeed = 0x3000;
                if (playerPos.x >= data_ov000_020cadec[0] - 0x40000) {
                    pushSpeed = -pushSpeed;
                }
            } else {
                pushSpeed = -0x3000;
                if (playerPos.x <= data_ov000_020cad6c[0] + 0x40000) {
                    pushSpeed = -pushSpeed;
                }
            }
            player->mUnk_b4 = pushSpeed;
            SetCurrentFunc(func_ov015_021346b8_inline(), 0);
        } else if (func_ov015_02132f80_inline(player->mPower, 3)) {
            SetCurrentFunc(func_ov015_021346b0_inline(), 0);
        } else {
            player->TryJumpWithSpeed(0x4480, 0, 0, 1, 0);
            s32 finalPushSpeed;
            if (mUnk_2bd != 0) {
                finalPushSpeed = 0x1800;
            } else {
                finalPushSpeed = -0x1800;
            }
            player->mUnk_b4 = finalPushSpeed;
            SetCurrentFunc(func_ov015_021346a8_inline(), 0);
        }
    } else {
        mHasPlayerContact = 1;
        player->TryTakeDamage(this, 0, 0x4000, 0);
        s32 r;
        if (mUnk_2bd == 0) {
            r = 0x3000;
            if (playerPos.x >= data_ov000_020cadec[0] - 0x40000) {
                r = -r;
            }
        } else {
            r = -0x3000;
            if (playerPos.x <= data_ov000_020cad6c[0] + 0x40000) {
                r = -r;
            }
        }
        player->mUnk_b4 = r;
    }
}

void BossPackun::ReactToPlayerAttack() {
    AddDamageAndStartBlink(0x5a);
    SetCurrentFunc(func_ov015_021346a0_inline(), 0);
}

s32 BossPackun::ApplyBoundsContactDamage() {
    if (mBlinkTimer != 0 || mDamageableKind != 1) {
        return 0;
    }
    s32 result = 0;
    Unk0201b0e8B *contactNode = mMiddleBounds.mUnk_10;
    while (contactNode != 0) {
        u8 kindMiddle = contactNode->mUnk_04->mUnk_11c;
        if (kindMiddle == 1) {
            result = 2;
        } else if (kindMiddle == 0) {
            result = 3;
        }
        contactNode = contactNode->mUnk_0c;
    }
    if (result == 0) {
        contactNode = mFirstBounds.mUnk_10;
        while (contactNode != 0) {
            u8 kindFirst = contactNode->mUnk_04->mUnk_11c;
            if (kindFirst == 1) {
                result = 1;
            } else if (kindFirst == 0) {
                result = 3;
            }
            contactNode = contactNode->mUnk_0c;
        }
        if (result == 0) {
            contactNode = mSecondBounds.mUnk_10;
            while (contactNode != 0) {
                u8 kindSecond = contactNode->mUnk_04->mUnk_11c;
                if (kindSecond == 1) {
                    result = 2;
                } else if (kindSecond == 0) {
                    result = 3;
                }
                contactNode = contactNode->mUnk_0c;
            }
        }
    }
    if (result == 0) {
        return result;
    }
    if (result != 3) {
        UnkStruct_021284e8 *player = GetObjectBySlot(0);
        if ((GetObjectBySlot(0))->mPower == 4 && (player->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) == 0) {
            player->TryJumpWithSpeed(0x4480, 0, 0, 1, 0);
            return 1;
        }
        UnkStruct_02039208 playerPos;
        UnkStruct_02039208 *playerPosPtr = &player->mUnk_5c;
        playerPos.x = playerPosPtr->x;
        playerPos.y = playerPosPtr->y;
        playerPos.z = playerPosPtr->z;
        s32 damageAmount;
        if ((GetObjectBySlot(0))->mPower != 4) {
            if ((player->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
                playerPos.z += 0x40000;
                if (func_ov015_02132f80_inline(player->mPower, 3)) {
                    StartSoundId(0x1af, &mUnk_5c);
                    StartSoundId(0x14e, &mUnk_5c);
                    CreateEmitterAt(0xe1, &playerPos);
                    damageAmount = 0x5a;
                    func_020200d4(0, 10);
                } else {
                    StartSoundId(0x1b2, &mUnk_5c);
                    CreateEmitterAt(0xe2, &playerPos);
                    damageAmount = 0x3c;
                }
            } else if (func_ov015_02132f80_inline(player->mPower, 3)) {
                StartSoundId(0x1af, &mUnk_5c);
                damageAmount = 0x5a;
                func_020200d4(0, 10);
            } else {
                damageAmount = 0x1e;
            }
        } else {
            CreateEmitterAt(0xe2, &playerPos);
            damageAmount = 0x1e;
        }
        AddDamageAndStartBlink(damageAmount);
        if (mDamageTaken < 0x5a) {
            Unk0213473cFn untilBitSetFunc = func_ov015_02134698_inline();
            s32 speedAway;
            if (!func_ov015_02132f80_inline_b(&mCurrentFunc, &untilBitSetFunc)) {
                player->TryJumpWithSpeed(0x4480, 0, 0, 1, 0);
                if (playerPos.x < mBoundsAnchorPos.x) {
                    speedAway = -0x3000;
                    if (playerPos.x <= data_ov000_020cad6c[0] + 0x20000) {
                        speedAway = -speedAway;
                    }
                } else {
                    speedAway = 0x3000;
                    if (playerPos.x >= data_ov000_020cadec[0] - 0x20000) {
                        speedAway = -speedAway;
                    }
                }
                SetCurrentFunc(func_ov015_02134690_inline(), 0);
            }
            player->mUnk_b4 = speedAway;
            return 1;
        }
        if (func_ov015_02132f80_inline(player->mPower, 3)) {
            SetCurrentFunc(func_ov015_02134688_inline(), 0);
        } else {
            player->TryJumpWithSpeed(0x2480, 0, 0, 1, 0);
            s32 speedBack;
            if (mUnk_2bd != 0) {
                speedBack = 0x1800;
            } else {
                speedBack = -0x1800;
            }
            player->mUnk_b4 = speedBack;
            SetCurrentFunc(func_ov015_02134680_inline(), 0);
        }
        return -1;
    }
    Unk0213473cFn otherUntilBitSetFunc = func_ov015_02134678_inline();
    if (!func_ov015_02132f80_inline_b(&mCurrentFunc, &otherUntilBitSetFunc)) {
        Unk0213473cFn introFunc = func_ov015_02134670_inline();
        if (!func_ov015_02132f80_inline_b(&mCurrentFunc, &introFunc)) {
            Unk0213473cFn preludeFunc = func_ov015_02134668_inline();
            if (!func_ov015_02132f80_inline_b(&mCurrentFunc, &preludeFunc)) {
                StartSoundId(0x1ae, &mUnk_5c);
                AddDamageAndStartBlink(10);
                if (mDamageTaken >= 0x5a) {
                    StartSoundId(0x70, &mUnk_5c);
                    SetCurrentFunc(func_ov015_02134660_inline(), 0);
                }
            }
        }
    }
    return result;
}

BOOL BossPackun::SetCurrentFunc(Unk0213473cFn newFunc, s32 handlerArg) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(handlerArg);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(handlerArg);
        }
    }
    return TRUE;
}

BOOL BossPackun::AdvanceUntilBitSet() {
    if (mCurrentFuncStep == 0) {
        mAnimationIndex = 7;
        mModelAndAnimation.func_02018fb8(7, 0, 0, 0x800, 0);
        mDamageableKind = 0;
        mCounter = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        mModelAndAnimation.func_02019138();
        if (func_020129b0() != 0) {
            s32 frameNumber = mModelAndAnimation.mUnk_90.mUnk_04 >> 12;
            if ((u16) frameNumber == 0 && mCounter == 0) {
                StartSoundId(0xbb, &mUnk_5c);
                mCounter = 1;
            } else if ((u16) frameNumber == 0x42 && mCounter == 1) {
                StartSoundId(0xbc, &mUnk_5c);
                mCounter = 0;
            }
            if ((mUnk_334 & gFlags) != 0) {
                mUnk_120.func_ov000_020a46bc();
                SetCurrentFunc(func_ov015_02134658_inline(), 0);
            }
        } else {
            s32 frameNumberAgain = mModelAndAnimation.mUnk_90.mUnk_04 >> 12;
            if ((u16) frameNumberAgain == 0 && mCounter == 0) {
                StartSoundId(0xbb, &mUnk_5c);
                mCounter = 1;
            } else if ((u16) frameNumberAgain == 0x42 && mCounter == 1) {
                StartSoundId(0xbc, &mUnk_5c);
                mCounter = 0;
            }
            if ((mUnk_334 & gFlags) != 0) {
                AddDamageAndStartBlink(0);
                mBlinkTimer = 0x5a;
                mUnk_120.func_ov000_020a46bc();
                SetCurrentFunc(func_ov015_02134650_inline(), 0);
            }
        }
    }
    return 1;
}

BOOL BossPackun::AdvanceIntro() {
    if (mCurrentFuncStep == 0) {
        s32 zoneRect[4];
        mAnimationIndex = 8;
        mModelAndAnimation.func_02018fb8(8, 10, 0x40000000, 0x800, 0);
        func_0201eef8(0, zoneRect);
        mZoneLeft = zoneRect[0];
        mZoneRight = zoneRect[0] + zoneRect[2];
        data_ov000_020ca880 |= 1;
        GetObjectBySlot(0)->mUnk_77c |= 0x80;
        mCounter = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        mModelAndAnimation.func_02019138();
        if (mModelAndAnimation.mUnk_90.func_0201fe34() != 0) {
            mCounter = 0;
            SetCurrentFunc(func_ov015_02134638_inline(), 0);
            func_ov010_0211f2ec(GetObjectBySlot(0));
            data_ov000_020ca880 &= ~1;
            data_ov000_020ca898 &= ~0x10;
        } else if (mCounter == 0 && ((u32) mModelAndAnimation.mUnk_90.mUnk_04 << 4) >> 16 == 35) {
            mCounter = 1;
            func_0202000c(1);
        } else if (mCounter == 1 && ((u32) mModelAndAnimation.mUnk_90.mUnk_04 << 4) >> 16 == 61) {
            StartSeqRememberingId(7);
            mCounter = 2;
        }
    }
    return 1;
}

BOOL BossPackun::AdvanceIntroWithPrelude() {
    if (mCurrentFuncStep == 0) {
        s32 zoneRect[4];
        mAnimationIndex = 9;
        mModelAndAnimation.func_02018fb8(9, 10, 0x40000000, 0x800, 0);
        func_0201eef8(0, zoneRect);
        mZoneLeft = zoneRect[0];
        mZoneRight = zoneRect[0] + zoneRect[2];
        data_ov000_020ca880 |= 1;
        GetObjectBySlot(0)->mUnk_77c |= 0x80;
        mJointOverrideKind = 0;
        mYawKind = 0;
        mStep = 5;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        switch (mStep) {
            case 5:
                mModelAndAnimation.func_02019138();
                if (((u32) mModelAndAnimation.mUnk_90.mUnk_04 << 4) >> 16 == 22) {
                    mCounter = 0;
                    mStep = 10;
                }
                break;
            case 10:
                mModelAndAnimation.func_02019138();
                if (mModelAndAnimation.mUnk_90.func_0201fe34() != 0) {
                    SetCurrentFunc(func_ov015_02134630_inline(), 0);
                    func_ov010_0211f2ec(GetObjectBySlot(0));
                    data_ov000_020ca880 &= ~1;
                    data_ov000_020ca898 &= ~0x10;
                } else if (mCounter == 0 && ((u32) mModelAndAnimation.mUnk_90.mUnk_04 << 4) >> 16 == 90) {
                    mCounter = 1;
                    func_0202000c(1);
                } else if (mCounter == 1 && ((u32) mModelAndAnimation.mUnk_90.mUnk_04 << 4) >> 16 == 121) {
                    StartSeqRememberingId(7);
                    mCounter = 2;
                }
                break;
        }
    }
    return 1;
}

void BossPackun::ResetChaseParams() {
    mUnk_cc.x = 0;
    if (mDamageTaken < 30) {
        mMaxAnimationSpeed = 0x1000;
        mAnimationSpeedPerCycle = 0x200;
        mAnimationSpeed = 0xa00;
        mUnk_c0 = -0x800;
        mUnk_bc = -0x5c;
        mUnk_cc.y = 0xa00;
        mNextVelocityY = 0x200;
        mChaseDistance = 0x50;
        mYawSpeedPerCall = 0x80;
        mStartAccelerationX = 0x100;
        mCounter = 0x5a;
    } else if (mDamageTaken < 60) {
        mMaxAnimationSpeed = 0x1400;
        mAnimationSpeedPerCycle = 0x400;
        mAnimationSpeed = 0xa00;
        mUnk_c0 = -0x800;
        mUnk_bc = -0x3c;
        mUnk_cc.y = 0xc00;
        mNextVelocityY = 0x400;
        s32 commonValue = 0x50;
        mChaseDistance = commonValue;
        mYawSpeedPerCall = 0x80;
        mStartAccelerationX = 0x180;
        mCounter = commonValue;
    } else {
        mMaxAnimationSpeed = 0x1800;
        mAnimationSpeedPerCycle = 0x600;
        mAnimationSpeed = 0xa00;
        mUnk_c0 = -0x800;
        mUnk_bc = -0x2c;
        mUnk_cc.y = 0xe00;
        mNextVelocityY = 0x600;
        mChaseDistance = 0x50;
        mYawSpeedPerCall = 0x80;
        mStartAccelerationX = 0x200;
        mCounter = 0x46;
    }
    mAnimationIndex = 4;
    mModelAndAnimation.func_02018fb8(4, 10, 0, mAnimationSpeed, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0x17000;
    mYawKind = 0;
    mHasPlayerContact = 0;
}

BOOL BossPackun::AdvanceChaseThenLeap(s32 startKind) {
    if (mCurrentFuncStep == 0) {
        ResetChaseParams();
        if (startKind == 2) {
            mYawKind = 1;
        }
        if (startKind == 3) {
            mYawKind = 2;
        }
        mStep = 9;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        mModelAndAnimation.func_02019138();
        switch (mStep) {
            case 0:
                if ((u16) (mModelAndAnimation.mUnk_90.mUnk_04 >> 12) == 0) {
                    StartSoundId(0xbd, &mUnk_5c);
                }
                if (mUnk_cc.y >= mUnk_c0) {
                    mEntriesRemaining = (AdvanceRandomAndSetCaller() & 0x6000) >> 13;
                    mEntriesRemaining++;
                    if (mEntriesRemaining >= 4) {
                        mEntriesRemaining >>= 1;
                    }
                    mIsEntryCounted = 0;
                    mHasPlayerContact = 0;
                    mUnk_c4 = mStartAccelerationX;
                    mUnk_dc.x = gTargetVelocityXByTierAndFacing[mDamageTaken / 30][mUnk_2bd];
                    mVerticalCycleFrames = 0;
                    mMaxAnimationSpeed >>= 1;
                    mStep = 2;
                } else {
                    func_ov000_020a08a4();
                    AdvancePositionByAngle();
                }
                break;
            case 2: {
                if (mModelAndAnimation.mUnk_90.mUnk_08 > mMaxAnimationSpeed) {
                    mModelAndAnimation.mUnk_90.mUnk_08 -= 0x100;
                }
                mVerticalCycleFrames++;
                if (mVerticalCycleFrames <= 26) {
                    mUnk_cc.y = -0x800;
                } else {
                    mUnk_cc.y = 0x800;
                    if (mVerticalCycleFrames == 52) {
                        mVerticalCycleFrames = 0;
                    }
                }
                func_ov000_020a08c4();
                AdvancePositionByAngle();
                if ((u16) (mModelAndAnimation.mUnk_90.mUnk_04 >> 12) == 0) {
                    StartSoundId(0xbd, &mUnk_5c);
                }
                BOOL isLeapStart = 0;
                if (mIsEntryCounted == 0 && mYawKind == 0) {
                    if (mUnk_2bd == 0) {
                        if (mNearestPlayerOffset.mUnk_04 >= 32 && mNearestPlayerOffset.mUnk_04 <= mChaseDistance) {
                            mIsEntryCounted = 1;
                            mEntriesRemaining--;
                            if (mEntriesRemaining == 0) {
                                isLeapStart = 1;
                                mUnk_cc.x = gLeapVelocityXByTierAndFacing[mDamageTaken / 30][mUnk_2bd];
                                mUnk_c4 = 0x100;
                                if (mUnk_5c.x >= data_ov000_020cadec[0] - 0x30000) {
                                    mUnk_cc.x = mUnk_cc.x >> 1;
                                }
                                if (mUnk_5c.x >= data_ov000_020cadec[0] - 0x20000) {
                                    mUnk_cc.x = mUnk_cc.x >> 2;
                                }
                            }
                        }
                    } else {
                        if (mNearestPlayerOffset.mUnk_04 <= -32 && mNearestPlayerOffset.mUnk_04 >= -mChaseDistance) {
                            mIsEntryCounted = 1;
                            mEntriesRemaining--;
                            if (mEntriesRemaining == 0) {
                                isLeapStart = 1;
                                mUnk_cc.x = gLeapVelocityXByTierAndFacing[mDamageTaken / 30][mUnk_2bd];
                                mUnk_c4 = 0x100;
                                if (mUnk_5c.x <= data_ov000_020cad6c[0] + 0x30000) {
                                    mUnk_cc.x = mUnk_cc.x >> 1;
                                }
                                if (mUnk_5c.x <= data_ov000_020cad6c[0] + 0x20000) {
                                    mUnk_cc.x = mUnk_cc.x >> 2;
                                }
                            }
                        }
                    }
                }
                if (isLeapStart != 0) {
                    mStep = 20;
                    break;
                }
                BOOL isEdgeReached = 0;
                if (mUnk_2bd == 0) {
                    if (mUnk_5c.x >= data_ov000_020cadec[0] - ((mChaseDistance - 24) << 12)) {
                        isEdgeReached = 1;
                    }
                } else {
                    if (mUnk_5c.x <= ((mChaseDistance - 24) << 12) + data_ov000_020cad6c[0]) {
                        isEdgeReached = 1;
                    }
                }
                if (isEdgeReached != 0) {
                    mUnk_c4 = mStartAccelerationX;
                    mUnk_2bd ^= 1;
                    mUnk_dc.x = gTargetVelocityXByTierAndFacing[mDamageTaken / 30][mUnk_2bd];
                    mYawKind = 1;
                    mYawSpeed = 0x40;
                }
                if (mYawKind != 0) {
                    if (mYawSpeed < 0x400) {
                        mYawSpeed += mYawSpeedPerCall;
                    }
                    if (mUnk_2bd == 0) {
                        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mYawSpeed;
                        if (mUnk_9c.mUnk_06 >= 0x2800) {
                            mUnk_9c.mUnk_06 = 0x2800;
                            mYawKind = 0;
                            mIsEntryCounted = 0;
                        }
                    } else {
                        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - mYawSpeed;
                        if (mUnk_9c.mUnk_06 <= -0x2800) {
                            mUnk_9c.mUnk_06 = -0x2800;
                            mYawKind = 0;
                            mIsEntryCounted = 0;
                        }
                    }
                }
                break;
            }
            case 20: {
                u32 frameNumber = (((u32) mModelAndAnimation.mUnk_90.mUnk_04) << 4) >> 16;
                if (frameNumber >= 22 && frameNumber < 25) {
                    mUnk_c0 = -0x8000;
                    mUnk_bc = -0xc00;
                    mAnimationIndex = 0;
                    mModelAndAnimation.func_02018fb8(0, 10, 0x40000000, 0x800, 0);
                    StartSoundId(0xc1, &mUnk_5c);
                    mUnk_6e6 = 1;
                    mHasPlayerContact = 0;
                    mStep = 3;
                } else if (mModelAndAnimation.mUnk_90.mUnk_08 < 0x2000) {
                    mModelAndAnimation.mUnk_90.mUnk_08 += 0x400;
                }
                break;
            }
            case 3:
                if (mModelAndAnimation.mUnk_90.func_0201fe34() != 0) {
                    mAnimationIndex = 1;
                    mModelAndAnimation.func_02018fb8(1, 10, 0, 0x2000, 0);
                    mUnk_6e6 = 2;
                    mCounter = 5;
                    mStep = 4;
                }
                break;
            case 4: {
                func_ov000_020a085c();
                AdvancePositionByAngle();
                if (mCounter == 0) {
                    BOOL isLanded = 0;
                    if (mUnk_cc.y < 0) {
                        if (mUnk_5c.y <= mHomePos.y) {
                            mUnk_5c.y = mHomePos.y;
                            isLanded = 1;
                        }
                    }
                    if (isLanded) {
                        func_020220d8(0x12, mUnk_5c, &mUnk_5c.y);
                        CreateSecondEmitterAt(0x13, mUnk_5c);
                        if (mHasPlayerContact != 0) {
                            mAnimationIndex = 5;
                            mModelAndAnimation.func_02018fb8(5, 10, 0x40000000, 0x800, 0);
                            StartShakeOnMatchingSlots(6, mUnk_2be);
                            mStep = 5;
                        } else {
                            SetCurrentFunc(func_ov015_02134628_inline(), 0);
                        }
                        mUnk_6e6 = 0;
                    }
                } else {
                    mCounter--;
                }
                break;
            }
            case 5:
                if (mModelAndAnimation.mUnk_90.func_0201fe34() != 0) {
                    mAnimationIndex = 6;
                    mModelAndAnimation.func_02018fb8(6, 10, 0x40000000, 0x800, 0);
                    mUnk_cc.x = 0;
                    mUnk_cc.y = 0;
                    mStep = 6;
                } else if (mCounter != 0) {
                    mCounter--;
                }
                break;
            case 6:
                if (mModelAndAnimation.mUnk_90.func_0201fe34() != 0) {
                    ResetChaseParams();
                    mStep = 9;
                }
                mModelAndAnimation.func_02019138();
                break;
            case 9: {
                if (mYawKind == 1) {
                    mUnk_9c.mUnk_06 += data_ov015_021344f4[mUnk_2bd];
                    if (mUnk_9c.mUnk_06 == data_ov015_021344ec[mUnk_2bd]) {
                        mUnk_2bd ^= 1;
                        mYawKind = 0;
                    }
                } else if (mYawKind == 2) {
                    if (mYawSpeed < 0x400) {
                        mYawSpeed += mYawSpeedPerCall;
                    }
                    if (mUnk_2bd == 0) {
                        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mYawSpeed;
                        if (mUnk_9c.mUnk_06 >= 0x2800) {
                            mUnk_9c.mUnk_06 = 0x2800;
                            mYawKind = 0;
                            mIsEntryCounted = 0;
                        }
                    } else {
                        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - mYawSpeed;
                        if (mUnk_9c.mUnk_06 <= -0x2800) {
                            mUnk_9c.mUnk_06 = -0x2800;
                            mYawKind = 0;
                            mIsEntryCounted = 0;
                        }
                    }
                }
                func_ov000_020a08a4();
                AdvancePositionByAngle();
                if ((u16) (mModelAndAnimation.mUnk_90.mUnk_04 >> 12) == 0) {
                    StartSoundId(0xbd, &mUnk_5c);
                }
                s32 maxAnimationSpeed = mMaxAnimationSpeed;
                s32 animationSpeed = mModelAndAnimation.mUnk_90.mUnk_08;
                if (animationSpeed < maxAnimationSpeed) {
                    if (mAnimationSpeed == animationSpeed &&
                        (((u32) mModelAndAnimation.mUnk_90.mUnk_04 << 4) >> 16) == 25) {
                        s32 rampedSpeed = animationSpeed + mAnimationSpeedPerCycle;
                        if (rampedSpeed >= maxAnimationSpeed) {
                            rampedSpeed = maxAnimationSpeed;
                        }
                        mModelAndAnimation.mUnk_90.mUnk_08 = rampedSpeed;
                    }
                    s32 nextSpeed = mAnimationSpeed + mAnimationSpeedPerCycle;
                    if (nextSpeed == mModelAndAnimation.mUnk_90.mUnk_08 &&
                        (u16) (mModelAndAnimation.mUnk_90.mUnk_04 >> 12) == 0) {
                        mNextVelocityY += 0xa00;
                        mUnk_cc.y = mNextVelocityY;
                        mAnimationSpeed = mAnimationSpeed + mAnimationSpeedPerCycle;
                    }
                }
                if (mCounter == 0 && mMaxAnimationSpeed == mModelAndAnimation.mUnk_90.mUnk_08) {
                    mUnk_c0 = 0x1800;
                    mStep = 0;
                    if (mDamageTaken < 30) {
                        mUnk_bc = 0x80;
                    } else if (mDamageTaken < 60) {
                        mUnk_bc = 0x200;
                    } else {
                        mUnk_bc = 0x400;
                    }
                } else if (mCounter != 0) {
                    mCounter--;
                }
                break;
            }
        }
    }
    return 1;
}

BOOL BossPackun::AdvanceSlamAndCreateEmitters() {
    if (mCurrentFuncStep == 0) {
        mAnimationIndex = 10;
        mModelAndAnimation.func_02018fb8(10, 10, 0x40000000, 0x800, 0);
        StartShakeOnMatchingSlots(3, mUnk_2be);
        StartSoundId(0xbe, &mUnk_5c);
        mUnk_cc.x >>= 10;
        mUnk_cc.y = 0;
        mCounter = 40;
        mStep = 0;
        mHasCreatedEmitters = 0;
        mWasDamaged = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        mModelAndAnimation.func_02019138();
        s32 frameNumber = mModelAndAnimation.mUnk_90.mUnk_04 >> 12;
        if ((u16) frameNumber == 22 && mHasCreatedEmitters == 0) {
            mHasCreatedEmitters = 1;
            if (mUnk_2bd != 0) {
                CreateSecondEmitterAt(20, mUnk_5c);
                CreateSecondEmitterAt(21, mUnk_5c);
            } else {
                CreateSecondEmitterAt(22, mUnk_5c);
                CreateSecondEmitterAt(23, mUnk_5c);
            }
        } else if (mDamageableKind != 1 && (u16) frameNumber == 31) {
            mDamageableKind = 1;
            StartSoundId(0xba, &mUnk_5c);
            StartShakeOnMatchingSlots(6, mUnk_2be);
            if (mUnk_2bd != 0) {
                func_020220d8(8, mUnk_5c, &mUnk_5c.y);
                func_020220d8(9, mUnk_5c, &mUnk_5c.y);
                func_020220d8(10, mUnk_5c, &mUnk_5c.y);
            } else {
                func_020220d8(11, mUnk_5c, &mUnk_5c.y);
                func_020220d8(12, mUnk_5c, &mUnk_5c.y);
                func_020220d8(13, mUnk_5c, &mUnk_5c.y);
            }
            SetCurrentFunc(func_ov015_021345a0_inline(), 0);
        }
    }
    return 1;
}

BOOL BossPackun::AdvanceDamageableWithEmitter() {
    if (mCurrentFuncStep == 0) {
        mUnk_c4 = 0;
        mUnk_cc.x = 0;
        mStep = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        BOOL isEmitting = 1;
        if (mDamageTaken < 0x5a) {
            if (ApplyBoundsContactDamage() == -1) {
                return isEmitting;
            }
            if (mWasDamaged == 1) {
                isEmitting = 0;
            }
        } else {
            isEmitting = 0;
        }
        mModelAndAnimation.func_02019138();
        switch (mStep) {
            case 0:
                if (mModelAndAnimation.mUnk_90.func_0201fe34() != 0) {
                    if (mDamageTaken < 0x5a) {
                        if (mWasDamaged == 0) {
                            mAnimationIndex = 12;
                            mModelAndAnimation.func_02018fb8(12, 10, 0, 0x800, 0);
                            mCounter = (3 - mDamageTaken / 30) * 180;
                            mStep = 1;
                        } else {
                            SetCurrentFunc(func_ov015_02134608_inline(), 0);
                        }
                    } else {
                        SetCurrentFunc(func_ov015_02134600_inline(), 0);
                    }
                }
                break;
            case 1:
                if (mWasDamaged == 0) {
                    if (mCounter != 0) {
                        mCounter--;
                    } else {
                        mAnimationIndex = 3;
                        mModelAndAnimation.func_02018fb8(3, 10, 0x40000000, 0x800, 0);
                        mStep = 2;
                    }
                } else {
                    SetCurrentFunc(func_ov015_021345f8_inline(), 0);
                }
                break;
            case 2:
                if (mModelAndAnimation.mUnk_90.func_0201fe34() != 0) {
                    if (mDamageTaken < 0x5a) {
                        SetCurrentFunc(func_ov015_021345f0_inline(), 0);
                    } else {
                        SetCurrentFunc(func_ov015_021345e8_inline(), 0);
                    }
                } else if ((((u32) mModelAndAnimation.mUnk_90.mUnk_04 << 4) >> 16) >= 10) {
                    isEmitting = 0;
                }
                break;
        }
        if (isEmitting != 0) {
            UnkStruct_02039208 emitterPos(mBoundsAnchorPos);
            emitterPos.y = emitterPos.y - 0x8000;
            mEmitterHandle = KeepOrCreateSecondEmitterEntry(mEmitterHandle, 0x18, emitterPos, 0, 0, 0, 0);
            StartSoundIdUnlessRunning(0xbf, &mUnk_5c);
        }
    }
    return 1;
}

BOOL BossPackun::AdvanceAnimationThenResume() {
    if (mCurrentFuncStep == 0) {
        mAnimationIndex = 2;
        mModelAndAnimation.func_02018fb8(2, 0, 0x40000000, 0x800, 0);
        mDamageableKind = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        mModelAndAnimation.func_02019138();
        if (mModelAndAnimation.mUnk_90.func_0201fe34() != 0) {
            if (mDamageTaken < 0x5a) {
                SetCurrentFunc(func_ov015_021345e0_inline(), 0);
            } else {
                SetCurrentFunc(func_ov015_021345d8_inline(), 0);
            }
        } else if (mDamageTaken >= 0x5a) {
            SetCurrentFunc(func_ov015_021345d0_inline(), 0);
        }
    }
    return 1;
}

BOOL BossPackun::AdvanceAnimationThenJumpOrChase() {
    if (mCurrentFuncStep == 0) {
        mAnimationIndex = 11;
        mModelAndAnimation.func_02018fb8(11, 10, 0x40000000, 0x800, 0);
        mDamageableKind = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        mModelAndAnimation.func_02019138();
        if (mModelAndAnimation.mUnk_90.func_0201fe34() != 0) {
            if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                if (mDamageTaken >= 0x3c) {
                    SetCurrentFunc(func_ov015_021345c8_inline(), 2);
                } else {
                    SetCurrentFunc(func_ov015_021345b0_inline(), 2);
                }
            } else if (mDamageTaken >= 0x3c) {
                SetCurrentFunc(func_ov015_021346f0_inline(), 0);
            } else {
                SetCurrentFunc(func_ov015_02134700_inline(), 1);
            }
        }
    }
    return 1;
}

BOOL BossPackun::AdvanceJumpAndLand(s32 startKind) {
    if (mCurrentFuncStep == 0) {
        mAnimationIndex = 4;
        mModelAndAnimation.func_02018fb8(4, 10, 0, 0x800, 0);
        mUnk_cc.x = 0;
        mHasPlayerContact = 0;
        mDamageableKind = 0;
        mJointOverrideKind = 1;
        if (startKind == 2) {
            mYawKind = 1;
        }
        mStep = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        switch (mStep) {
            case 0:
                mUnk_5c.y -= 0x1000;
                mFirstJointRotation.mUnk_06 -= 0x800;
                mSecondJointRotation.mUnk_06 += 0x800;
                if (mFirstJointRotation.mUnk_06 == -0x3000) {
                    mStep = 10;
                    mCounter = 5;
                }
                break;
            case 10:
                mCounter--;
                if (mCounter == 0) {
                    StartSoundId(0xbd, &mUnk_5c);
                    mStep = 1;
                }
                break;
            case 1:
                if (mYawKind != 0) {
                    mUnk_9c.mUnk_06 += gBossPackunYawPerCallByFacing[mUnk_2bd];
                    if (mUnk_9c.mUnk_06 == gBossPackunYawTargetByFacing[mUnk_2bd]) {
                        mUnk_2bd ^= 1;
                        mYawKind = 0;
                    }
                }
                mUnk_5c.y += 0x2000;
                mFirstJointRotation.mUnk_06 += 0x1000;
                mSecondJointRotation.mUnk_06 -= 0x1000;
                if (mFirstJointRotation.mUnk_06 == 0) {
                    mJointOverrideKind = 0;
                    mHasPlayerContact = 0;
                    mUnk_cc.y = 0x4800;
                    mUnk_bc = -0x200;
                    mStep = 2;
                    CreateSecondEmitterAt(0x11, mUnk_5c);
                }
                break;
            case 2: {
                if (mYawKind != 0) {
                    mUnk_9c.mUnk_06 += gBossPackunYawPerCallByFacing[mUnk_2bd];
                    if (mUnk_9c.mUnk_06 == gBossPackunYawTargetByFacing[mUnk_2bd]) {
                        mUnk_2bd ^= 1;
                        mYawKind = 0;
                    }
                }
                func_ov000_020a08a4();
                AdvancePositionByAngle();
                BOOL isLanded = 0;
                if (mUnk_cc.y < 0) {
                    if (mUnk_5c.y <= mHomePos.y) {
                        mUnk_5c.y = mHomePos.y;
                        isLanded = 1;
                    }
                }
                if (isLanded) {
                    CreateSecondEmitterAt(0x11, mUnk_5c);
                    if (mUnk_2bd == 0) {
                        mUnk_cc.x = 0x1800;
                    } else {
                        mUnk_cc.x = -0x1800;
                    }
                    mUnk_cc.y = 0x4800;
                    mCounter = (u8) (((AdvanceRandomAndSetCaller() & 0x1000) >> 12) + 1);
                    mDamageableKind = 0;
                    mHasPlayerContact = 0;
                    StartSoundId(0xbd, &mUnk_5c);
                    mStep = 3;
                }
                if (mUnk_cc.y <= 0 || mUnk_cc.y >= 0x3000 ||
                    ((((u32) mModelAndAnimation.mUnk_90.mUnk_04) << 4) >> 16) != 12) {
                    mModelAndAnimation.func_02019138();
                }
                break;
            }
            case 3: {
                func_ov000_020a08a4();
                AdvancePositionByAngle();
                BOOL isLandedAgain = 0;
                if (mUnk_cc.y < 0) {
                    if (mUnk_5c.y <= mHomePos.y) {
                        mUnk_5c.y = mHomePos.y;
                        isLandedAgain = 1;
                    }
                }
                if (isLandedAgain) {
                    CreateSecondEmitterAt(0x11, mUnk_5c);
                    if (mHasPlayerContact != 0 || mCounter == 0) {
                        mStep = 4;
                        mDamageableKind = 0;
                    } else {
                        mCounter--;
                        mUnk_cc.y = 0x4800;
                        StartSoundId(0xbd, &mUnk_5c);
                    }
                } else if (mUnk_2bd == 0) {
                    if (mUnk_5c.x >= data_ov000_020cadec[0] - 0x10000) {
                        mUnk_cc.x = -mUnk_cc.x;
                        mYawKind = 1;
                        mYawSpeed = 0x80;
                        mUnk_2bd ^= 1;
                    }
                } else {
                    if (mUnk_5c.x <= data_ov000_020cad6c[0] + 0x10000) {
                        mUnk_cc.x = -mUnk_cc.x;
                        mYawKind = 1;
                        mYawSpeed = 0x80;
                        mUnk_2bd ^= 1;
                    }
                }
                if (mUnk_cc.y <= 0 || mUnk_cc.y >= 0x3000 ||
                    ((((u32) mModelAndAnimation.mUnk_90.mUnk_04) << 4) >> 16) != 12) {
                    mModelAndAnimation.func_02019138();
                }
                break;
            }
            case 4:
                mModelAndAnimation.func_02019138();
                if (mYawKind == 0 && ((((u32) mModelAndAnimation.mUnk_90.mUnk_04) << 4) >> 16) == 25) {
                    if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                        mStep = 5;
                    } else {
                        SetCurrentFunc(func_ov015_02134598_inline(), 0);
                    }
                }
                break;
            case 5:
                mModelAndAnimation.func_02019138();
                mUnk_9c.mUnk_06 += gBossPackunYawPerCallByFacing[mUnk_2bd];
                if (gBossPackunYawTargetByFacing[mUnk_2bd] == mUnk_9c.mUnk_06) {
                    mUnk_2bd ^= 1;
                    mCounter = 20;
                    mStep = 6;
                }
                break;
            case 6:
                if (mCounter == 0 && ((((u32) mModelAndAnimation.mUnk_90.mUnk_04) << 4) >> 16) == 25) {
                    SetCurrentFunc(func_ov015_02134590_inline(), 0);
                } else {
                    mModelAndAnimation.func_02019138();
                    if (mCounter != 0) {
                        mCounter--;
                    }
                }
                break;
        }
        if (mStep >= 3 && mStep <= 4 && mYawKind != 0) {
            if (mYawSpeed < 0x400) {
                mYawSpeed += 0x80;
            }
            if (mUnk_2bd == 0) {
                mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mYawSpeed;
                if (mUnk_9c.mUnk_06 >= 0x2800) {
                    mUnk_9c.mUnk_06 = 0x2800;
                    mYawKind = 0;
                }
            } else {
                mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - mYawSpeed;
                if (mUnk_9c.mUnk_06 <= -0x2800) {
                    mUnk_9c.mUnk_06 = -0x2800;
                    mYawKind = 0;
                }
            }
        }
    }
    return 1;
}

BOOL BossPackun::AdvanceFallThenSlam() {
    if (mCurrentFuncStep == 0) {
        mDamageableKind = 2;
        mUnk_c4 = 0;
        mUnk_cc.x = 0;
        mStep = 0;
        if ((u32) mAnimationIndex <= 1) {
            mStep = 5;
        } else if (mAnimationIndex == 4) {
            mAnimationIndex = 0;
            mModelAndAnimation.func_02018fb8(0, 10, 0x40000000, 0x800, 0);
            mUnk_c0 = -0x8000;
            mUnk_bc = -0xc00;
            mStep = 0;
        } else if (mAnimationIndex == 11) {
            SetCurrentFunc(func_ov015_02134588_inline(), 0);
        } else if (mDamageTaken < 0x5a) {
            SetCurrentFunc(func_ov015_02134578_inline(), 0);
        } else {
            SetCurrentFunc(func_ov015_021345b8_inline(), 0);
        }
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        mModelAndAnimation.func_02019138();
        switch (mStep) {
            case 0:
                if (mModelAndAnimation.mUnk_90.func_0201fe34() != 0) {
                    mAnimationIndex = 1;
                    mModelAndAnimation.func_02018fb8(1, 10, 0, 0x2000, 0);
                    mStep = 5;
                }
                break;
            case 5:
                func_ov000_020a085c();
                AdvancePositionByAngle();
                if (mUnk_cc.y < 0 && mUnk_5c.y <= mHomePos.y) {
                    mUnk_5c.y = mHomePos.y;
                    CreateSecondEmitterAt(0x11, mUnk_5c);
                    SetCurrentFunc(func_ov015_021345c0_inline(), 0);
                }
                break;
        }
    }
    return 1;
}

BOOL BossPackun::AdvanceDefeatScaleUpThenDown() {
    if (mCurrentFuncStep == 0) {
        GetObjectBySlot(0)->mUnk_7b7 = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca898 |= 0x10;
        StopSeqAndClearRequest(0x3c);
        mUnk_3e6 = 1;
        CreateSecondEmitterAt(0x19, mUnk_5c);
        CreateSecondEmitterAt(0x1a, mUnk_5c);
        CreateSecondEmitterAt(0x1b, mUnk_5c);
        CreateSecondEmitterAt(0x1c, mUnk_5c);
        CreateSecondEmitterAt(0x1d, mUnk_5c);
        mIsDefeated = 1;
        mDefeatFrames = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        if (mDefeatFrames < 8) {
            mScaleFactor.x += 0x400;
            mScaleFactor.y -= 0x200;
        } else {
            mScaleFactor.x -= 0x400;
            mScaleFactor.y += 0x200;
        }
        mUnk_35c.x = MUL_FIXED12_ROUNDED(mScaleFactor.x, mScale.x);
        mUnk_35c.y = MUL_FIXED12_ROUNDED(mScaleFactor.y, mScale.y);
        mUnk_35c.z = MUL_FIXED12_ROUNDED(mScaleFactor.z, mScale.z);
        mDefeatFrames++;
        if (mDefeatFrames == 7) {
            GetObjectBySlot(0)->TryJumpWithSpeed(0x6480, 0, 0, 1, 0);
        }
        if (mDefeatFrames >= 0x10) {
            mUnk_35c.x = mScale.x;
            mUnk_35c.y = mScale.y;
            mUnk_35c.z = mScale.z;
            SetCurrentFunc(func_ov015_02134568_inline(), 0);
        }
    }
    return 1;
}

BOOL BossPackun::AdvanceDefeatFog() {
    if (mCurrentFuncStep == 0) {
        GetObjectBySlot(0)->mUnk_7b7 = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        StopSeqAndClearRequest(0x3c);
        mUnk_3e6 = 1;
        mAnimationIndex = 2;
        mModelAndAnimation.func_02018fb8(2, 0, 0x40000000, 0x800, 0);
        mStep = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        mModelAndAnimation.func_02019138();
        switch (mStep) {
            case 0:
                if (mModelAndAnimation.mUnk_90.func_0201fe34() != 0 && mIsFogEnabled == 0) {
                    mAnimationIndex = 13;
                    mModelAndAnimation.func_02018fb8(13, 2, 0x40000000, 0x800, 0);
                    mFogRampKind = 1;
                    mIsFogFlashing = 0;
                    G3X_SetFog(1, 0, 2, 0x1800);
                    mFogDensity = 0x80;
                    u32 fogWord = mFogDensity;
                    fogWord = (fogWord << 24) | (fogWord << 16) | (fogWord << 8) | fogWord;
                    for (s32 i = 0; i < 8; i++) {
                        mFogTable[i] = fogWord;
                    }
                    G3X_SetFogTable(mFogTable);
                    reg_G3X_FOG_COLOR = 0x1f7fff;
                    mIsFogEnabled = 1;
                    mFirstDefeatEmitterHandle = 0;
                    mSecondDefeatEmitterHandle = 0;
                    mStep = 1;
                    mFogRampCount = 0;
                }
                break;
            case 1:
                if ((u16) (((u32) mModelAndAnimation.mUnk_90.mUnk_04) >> 12) == 0x22) {
                    mIsFogFlashing = 1;
                    mFogRampRemaining = 6;
                    mStep = 2;
                    mFogFrames = 0;
                    func_02021f58(0x8000);
                }
                break;
            case 2:
                if (mFogRampKind == 1) {
                    mFogDensity += 12;
                    mFogRampRemaining--;
                    if (mFogRampRemaining == 0) {
                        mFogRampRemaining = 4;
                        mFogRampKind = 2;
                    }
                } else if (mFogRampKind == 2) {
                    mFogDensity -= 12;
                    mFogRampRemaining--;
                    if (mFogRampRemaining == 0) {
                        mFogRampRemaining = 6;
                        mFogRampKind = 1;
                        mFogRampCount++;
                        if (mFogRampCount == 2) {
                            mStep = 3;
                        }
                    }
                }
                {
                    u32 fogWordAgain = mFogDensity;
                    fogWordAgain = (fogWordAgain << 24) | (fogWordAgain << 16) | (fogWordAgain << 8) | fogWordAgain;
                    for (s32 i = 0; i < 8; i++) {
                        mFogTable[i] = fogWordAgain;
                    }
                }
                G3X_SetFogTable(mFogTable);
                break;
            case 3:
                if (mFogDensity < 0xff) {
                    if (mFogDensity >= 0xf8) {
                        mFogDensity = 0xff;
                    } else {
                        mFogDensity += 8;
                    }
                } else {
                    mFogRampRemaining = 20;
                    mStep = 4;
                }
                {
                    u32 fogWordThird = mFogDensity;
                    fogWordThird = (fogWordThird << 24) | (fogWordThird << 16) | (fogWordThird << 8) | fogWordThird;
                    for (s32 i = 0; i < 8; i++) {
                        mFogTable[i] = fogWordThird;
                    }
                }
                G3X_SetFogTable(mFogTable);
                break;
            case 4:
                if (mFogFrames >= 0x50) {
                    UnkStruct_02039208 w(mColliderAnchorPos);
                    if (mUnk_2bd == 0) {
                        w.x = w.x - 0x10000;
                    } else {
                        w.x = w.x + 0x10000;
                    }
                    func_ov000_020a0b64(0x5d, 0, &w, 0, 0, 0);
                    CreateSecondEmitterAt(0, w);
                    CreateSecondEmitterAt(1, w);
                    CreateSecondEmitterAt(2, w);
                    CreateSecondEmitterAt(3, w);
                    CreateSecondEmitterAt(4, w);
                    CreateSecondEmitterAt(5, w);
                    func_02021f30();
                    RequestEndAndAdjustEntry(1);
                }
                break;
        }
        if (mIsFogFlashing != 0) {
            mFogFrames++;
            UnkStruct_02039208 w(mColliderAnchorPos);
            if (mUnk_2bd == 0) {
                w.x = w.x - 0x10000;
            } else {
                w.x = w.x + 0x10000;
            }
            if (mFirstDefeatEmitterHandle == 0) {
                StartSoundId(0x1b3, &mUnk_5c);
            }
            mFirstDefeatEmitterHandle =
                KeepOrCreateSecondEmitterEntry(mFirstDefeatEmitterHandle, 6, w, 0, 0, 0, GetEmitterKeeper());
            mSecondDefeatEmitterHandle =
                KeepOrCreateSecondEmitterEntry(mSecondDefeatEmitterHandle, 7, w, 0, 0, 0, GetEmitterKeeper());
        }
    }
    return 1;
}

void BossPackun::AdvanceCurrentFunc(s32 handlerArg) {
    func_ov000_020a069c(&mNearestPlayerOffset.mUnk_04, &mNearestPlayerOffset.mUnk_08);
    (this->*mCurrentFunc)(handlerArg);
}

void BossPackun::UpdateBlink() {
    if (mFogRampKind != 0) {
        return;
    }
    if (mBlinkTimer <= 0) {
        return;
    }
    mBlinkTimer--;
    if ((mBlinkTimer & 3) == 0) {
        mIsFogEnabled ^= 1;
    }
    if (mBlinkTimer != 0) {
        return;
    }
    mUnk_120.func_ov000_020a46bc();
    mIsFogEnabled = 0;
}

void BossPackun::PlaceAndAddFirstBounds(s32 horizontalOffset, s32 verticalOffset, s16 rotation) {
    mFirstBounds.SetupFromArgs(this, horizontalOffset, verticalOffset + (mBoundsAnchorPos.y - mUnk_5c.y), -0x1000,
                               0x10000, -0x10000, rotation, 0, 0);
    mFirstBounds.mUnk_4e = 0x200;
    mFirstBounds.AddToList();
}

void BossPackun::PlaceAndAddSecondBounds(s32 horizontalOffset, s32 verticalOffset, s16 rotation) {
    mSecondBounds.SetupFromArgs(this, horizontalOffset, verticalOffset + (mBoundsAnchorPos.y - mUnk_5c.y), -0x1000,
                                0x10000, -0x10000, rotation, 0, 0);
    mSecondBounds.mUnk_4e = 0x200;
    mSecondBounds.AddToList();
}

void BossPackun::PlaceAndAddMiddleBounds(s32 horizontalOffset, s32 verticalOffset) {
    mMiddleBounds.SetupFromArgs(this, horizontalOffset, verticalOffset + (mBoundsAnchorPos.y - mUnk_5c.y), -0x1000,
                                0xe000, -0xe000, 0, 0, 0);
    mMiddleBounds.mUnk_4e = 0x200;
    mMiddleBounds.AddToList();
}

BOOL BossPackun::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    UpdateBlink();
    if (mBlinkTimer != 0 || mCurrentFunc == (Unk0213473cFn) &BossPackun::AdvanceDefeatFog || mDamageTaken >= 0x5a) {
        mUnk_120.func_ov000_020a4658();
        mFirstBounds.RemoveFromList();
        mSecondBounds.RemoveFromList();
        mMiddleBounds.RemoveFromList();
    } else if (mCurrentFunc == (Unk0213473cFn) &BossPackun::AdvanceUntilBitSet) {
        PlaceAndAddFirstBounds(mBoundsAnchorPos.x - mUnk_5c.x + 0x14000, 0xe000, -0x2000);
        PlaceAndAddSecondBounds(mBoundsAnchorPos.x - mUnk_5c.x - 0x1c000, 0xe000, 0x2000);
        mColliderOffsetX = mColliderAnchorPos.x - mUnk_5c.x + 0x20000;
        mColliderOffsetY = mColliderAnchorPos.y - mUnk_5c.y;
        mColliderHalfWidth = 0x2c000;
        mColliderHalfHeight = 0x10000;
        mUnk_120.mUnk_14.mUnk_00 = mColliderOffsetX;
        mUnk_120.mUnk_14.mUnk_04 = mColliderOffsetY;
        mUnk_120.mUnk_14.mUnk_08 = mColliderHalfWidth;
        mUnk_120.mUnk_14.mUnk_0c = mColliderHalfHeight;
        UnkStruct_0201c0f4 *boundsPtr = &mFirstBounds;
        boundsPtr->RefreshPointsFromOwner();
        boundsPtr = &mSecondBounds;
        boundsPtr->RefreshPointsFromOwner();
        boundsPtr = &mMiddleBounds;
        boundsPtr->RefreshPointsFromOwner();
    } else if (mDamageableKind == 1) {
        if (mUnk_2bd == 0) {
            s32 firstBoundsOffset = mBoundsAnchorPos.x - mUnk_5c.x - 0x14000;
            PlaceAndAddFirstBounds(firstBoundsOffset, 0x18000, 0x2000);
            PlaceAndAddMiddleBounds(firstBoundsOffset + 0x1a000, 0x26000);
            PlaceAndAddSecondBounds(mBoundsAnchorPos.x - mUnk_5c.x + 0x20000, 0x18000, -0x2000);
            mColliderOffsetX = mColliderAnchorPos.x - mUnk_5c.x - 0x20000;
        } else {
            PlaceAndAddFirstBounds(mBoundsAnchorPos.x - mUnk_5c.x + 0x14000, 0x18000, -0x2000);
            s32 secondBoundsOffset = mBoundsAnchorPos.x - mUnk_5c.x - 0x20000;
            PlaceAndAddSecondBounds(secondBoundsOffset, 0x18000, 0x2000);
            PlaceAndAddMiddleBounds(secondBoundsOffset + 0x1a000, 0x26000);
            mColliderOffsetX = mColliderAnchorPos.x - mUnk_5c.x + 0x20000;
        }
        mColliderOffsetY = mColliderAnchorPos.y - mUnk_5c.y;
        func_ov015_02130100_inline(this);
        mColliderHalfHeight = 0x10000;
        mUnk_120.mUnk_14.mUnk_00 = mColliderOffsetX;
        mUnk_120.mUnk_14.mUnk_04 = mColliderOffsetY;
        mUnk_120.mUnk_14.mUnk_08 = mColliderHalfWidth;
        mUnk_120.mUnk_14.mUnk_0c = mColliderHalfHeight;
        UnkStruct_0201c0f4 *boundsPtrAgain = &mFirstBounds;
        boundsPtrAgain->RefreshPointsFromOwner();
        boundsPtrAgain = &mSecondBounds;
        boundsPtrAgain->RefreshPointsFromOwner();
        boundsPtrAgain = &mMiddleBounds;
        boundsPtrAgain->RefreshPointsFromOwner();
    } else {
        mColliderOffsetX = mColliderAnchorPos.x - mUnk_5c.x;
        mColliderOffsetY = mColliderAnchorPos.y - mUnk_5c.y + 0x4000;
        mColliderHalfWidth = 0x10000;
        mColliderHalfHeight = 0x12000;
        mUnk_120.mUnk_14.mUnk_00 = mColliderOffsetX;
        mUnk_120.mUnk_14.mUnk_04 = mColliderOffsetY;
        mUnk_120.mUnk_14.mUnk_08 = mColliderHalfWidth;
        mUnk_120.mUnk_14.mUnk_0c = mColliderHalfHeight;
        mFirstBounds.RemoveFromList();
        mSecondBounds.RemoveFromList();
        mMiddleBounds.RemoveFromList();
    }
    mUnk_6a0 = IsOutsideView();
    RequestEndIfOutOfBounds(0);
    {
        UnkStruct_02039208 anchorCopy(mBoundsAnchorPos);
        func_0202004c(&anchorCopy);
    }
    func_0202002c(1);
    if (mContactTimer != 0) {
        mContactTimer--;
    }
    return 1;
}

static inline Unk0213473cFn func_ov015_02134570_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatFog;
}

static inline Unk0213473cFn func_ov015_021345b0_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceChaseThenLeap;
}

static inline Unk0213473cFn func_ov015_021346e8_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceFallThenSlam;
}

static inline Unk0213473cFn func_ov015_021345a0_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDamageableWithEmitter;
}

static inline Unk0213473cFn func_ov015_02134568_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceDefeatFog;
}

static inline Unk0213473cFn func_ov015_02134578_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceAnimationThenResume;
}

static inline Unk0213473cFn func_ov015_02134708_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceIntro;
}

static inline Unk0213473cFn func_ov015_02134720_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceFallThenSlam;
}

static inline Unk0213473cFn func_ov015_02134718_inline() {
    return (Unk0213473cFn) &BossPackun::AdvanceAnimationThenResume;
}

void BossPackun::SetCallbackUser(void *user) {
    mModelAndAnimation.mUnk_04.mPtrUser = user;
}

void ApplyJointRotations(NNSG3dRS *renderState) {
    BossPackun *boss = (BossPackun *) renderState->mRenderObj->mPtrUser;
    if (boss->mJointOverrideKind == 1) {
        if (renderState->mC[1] == 1) {
            renderState->mJntAnmResult->mFlag &= ~2;
            WriteRotationMatrixZ(&data_0208b6e8, boss->mFirstJointRotation.mUnk_08);
            func_02044888(&data_0208b6e8, boss->mFirstJointRotation.mUnk_06);
            func_020448b4(&data_0208b6e8, boss->mFirstJointRotation.mUnk_04);
            CopyMatrix(data_0208b6e8.mAxes.mElements, renderState->mJntAnmResult->mRot.mElements);
        } else if (renderState->mC[1] == 2) {
            renderState->mJntAnmResult->mFlag &= ~2;
            WriteRotationMatrixZ(&data_0208b6e8, boss->mSecondJointRotation.mUnk_08);
            func_02044888(&data_0208b6e8, boss->mSecondJointRotation.mUnk_06);
            func_020448b4(&data_0208b6e8, boss->mSecondJointRotation.mUnk_04);
            CopyMatrix(data_0208b6e8.mAxes.mElements, renderState->mJntAnmResult->mRot.mElements);
        }
    } else if (boss->mJointOverrideKind == 2) {
        if (renderState->mC[1] == 4) {
            renderState->mJntAnmResult->mFlag &= ~2;
            WriteRotationMatrixZ(&data_0208b6e8, boss->mThirdJointRotation.mUnk_08);
            func_02044888(&data_0208b6e8, boss->mThirdJointRotation.mUnk_06);
            func_020448b4(&data_0208b6e8, boss->mThirdJointRotation.mUnk_04);
            CopyMatrix(data_0208b6e8.mAxes.mElements, renderState->mJntAnmResult->mRot.mElements);
        }
    }
}

void BossPackun::SetRenderObjectCallback(NNSG3dSbcCallBackFunc callback) {
    mModelAndAnimation.SetRenderObjectCallback(callback, 0, 6, 2);
}

void BossPackun::RefreshNodePositions() {
    MtxFx43 nodeMatrix;
    mModelAndAnimation.TryGetNodeMatrix(5, &nodeMatrix);
    Vec3 anchorOffset = gBoundsAnchorOffset;
    MTX_MultVec43(&anchorOffset, &nodeMatrix, &mBoundsAnchorPos);
    mModelAndAnimation.TryGetNodeMatrix(3, &nodeMatrix);
    Vec3 firstOrigin = {0, 0, 0};
    MTX_MultVec43(&firstOrigin, &nodeMatrix, &mColliderAnchorPos);
    mModelAndAnimation.TryGetNodeMatrix(7, &nodeMatrix);
    Vec3 secondOrigin = {0, 0, 0};
    MTX_MultVec43(&secondOrigin, &nodeMatrix, &mUnk_648);
}

s32 BossPackun::DrawObject() {
    UnkStruct_02039208 drawPos(mUnk_5c);
    func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
    ConcatRotationsYXZ(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mModelAndAnimation.mUnk_60 = data_0208b6e8;
    if (mIsDefeated == 0) {
        func_ov000_02099440();
    }
    if (mIsFogEnabled != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mModelAndAnimation.mUnk_58, 1);
        UnkStruct_02018fb8 *modelPtr = &mModelAndAnimation;
        modelPtr->DrawWithScale(&mUnk_35c);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mModelAndAnimation.mUnk_58, 0);
    } else {
        UnkStruct_02018fb8 *modelPtrAgain = &mModelAndAnimation;
        modelPtrAgain->DrawWithScale(&mUnk_35c);
    }
    RefreshNodePositions();
    return 1;
}

s32 BossPackun::TryInitOnCreate() {
    if (func_v13(0xc0, data_0208b720) == 0) {
        return 0;
    }
    SetRenderObjectCallback(ApplyJointRotations);
    SetCallbackUser(this);
    mScale.x = 0x1200;
    mScale.y = 0x1200;
    mScale.z = 0x1200;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = -0x3000;
    mHomePos.x = mUnk_5c.x;
    mHomePos.y = mUnk_5c.y;
    mHomePos.z = mUnk_5c.z;
    mUnk_120.func_ov000_020a47a0(this, &gBossPackunColliderParams, 0);
    mUnk_120.func_ov000_020a4658();
    mFirstBounds.SetupFromArgs(this, 0, 0x10000, -0x1000, 0x18000, -0x18000, 0x2000, 0, 0);
    mFirstBounds.mUnk_4e = 0x200;
    mSecondBounds.SetupFromArgs(this, 0, 0x10000, -0x1000, 0x18000, -0x18000, -0x2000, 0, 0);
    mSecondBounds.mUnk_4e = 0x200;
    mMiddleBounds.SetupFromArgs(this, 0, 0x10000, -0x1000, 0x18000, -0x18000, 0, 0, 0);
    mMiddleBounds.mUnk_4e = 0x200;
    mColliderHalfWidth = 0x10000;
    mFirstBounds.RemoveFromList();
    mSecondBounds.RemoveFromList();
    mMiddleBounds.RemoveFromList();
    mIsFogEnabled = 0;
    mBlinkTimer = 0;
    mFirstJointRotation.mUnk_04 = 0;
    mFirstJointRotation.mUnk_06 = 0;
    mFirstJointRotation.mUnk_08 = -0x8000;
    mSecondJointRotation.mUnk_04 = 0;
    mSecondJointRotation.mUnk_06 = 0;
    mSecondJointRotation.mUnk_08 = 0;
    mThirdJointRotation.mUnk_04 = 0xa00;
    mThirdJointRotation.mUnk_06 = -0x800;
    mThirdJointRotation.mUnk_08 = 0x2000;
    mDamageTaken = 0;
    mHasPlayerContact = 0;
    mDamageableKind = 1;
    mJointOverrideKind = 0;
    mUnk_6e4 = 0;
    mUnk_6ec = 0;
    mUnk_6e6 = 0;
    mEmitterHandle = 0;
    mFirstDefeatEmitterHandle = 0;
    mSecondDefeatEmitterHandle = 0;
    mFogRampKind = 0;
    mContactTimer = 0;
    mIsDefeated = 0;
    mScaleFactor.x = 0x1000;
    mScaleFactor.y = 0x1000;
    mScaleFactor.z = 0x1000;
    SetCurrentFunc(func_ov015_02134640_inline(), 0);
    mUnk_36c.mUnk_04 = 0x200;
    mUnk_36c.mUnk_08 = 0x200;
    mUnk_378.mUnk_04 = 0x100;
    mUnk_378.mUnk_08 = 0x100;
    mUnk_3b4 = 1;
    return 1;
}
