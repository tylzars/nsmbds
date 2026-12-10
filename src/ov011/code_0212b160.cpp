#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov011/code_0212c6b0.h"
#include "autoload_3/data_02087660.h"
#include "autoload_3/data_0208b320.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "autoload_3/data_020876b0.h"
#include "main/code_02006b64.h"
#include "main/code_020076ac.h"
#include "main/code_020119e8.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_0200a6e4.h"
#include "main/code_020132a0.h"
#include "ov000/code_020a03ac.h"
#include "ov000/code_020a12dc.h"

const TexturePatternRow *gTexturePatternRowsByCharacter[2] = {data_ov011_0212e494, data_ov011_0212e404};

inline Vector::Vector() {}

static inline BOOL func_ov011_0212b26c_inline(ReactiveObject *p) {
    return p->mGroup == 1;
}

static inline BOOL func_ov011_0212b740_inline() {
    return gLinkSessionKind != 0;
}

static inline BOOL func_ov011_0212b9ac_inline(u8 v, s32 k) {
    return v == k;
}

static inline BOOL func_ov011_0212bde0_inline(ReactiveObject *p, ReactiveObject *q) {
    return p == q;
}

void SlotPlayerState::RefreshInputBits() {
    mDownBits = data_02087660[mOwnerSlot];
    mPressedBits = data_02087664[mOwnerSlot];
}

void SlotPlayerState::ClearInputBits() {
    mDownBits = 0;
    mPressedBits = 0;
}

void SlotPlayerState::ClearHorizontalInputBits() {
    mDownBits &= ~0x30;
    mPressedBits &= ~0x30;
}

s32 SlotPlayerState::GetDirectionDownBits() {
    return mDownBits & 0xf0;
}

BOOL SlotPlayerState::IsAnyDirectionPressed() {
    return mPressedBits & 0xf0;
}

BOOL SlotPlayerState::IsUpKeyDown() {
    return mDownBits & SLOT_PLAYER_STATE_KEY_UP;
}

BOOL SlotPlayerState::IsDownKeyDown() {
    return mDownBits & SLOT_PLAYER_STATE_KEY_DOWN;
}

BOOL ReactiveObject::IsLeftKeyDown() {
    return ((SlotPlayer *) this)->mDownBits & SLOT_PLAYER_STATE_KEY_LEFT;
}

BOOL ReactiveObject::IsRightKeyDown() {
    return ((SlotPlayer *) this)->mDownBits & SLOT_PLAYER_STATE_KEY_RIGHT;
}

BOOL SlotPlayerState::IsDownKeyPressed() {
    return mPressedBits & SLOT_PLAYER_STATE_KEY_DOWN;
}

BOOL SlotPlayerState::IsProjectileMaskPressed() {
    return mPressedBits & gSlotActionMasks[mOwnerSlot].mProjectileMask;
}

BOOL SlotPlayerState::IsProjectileMaskDown() {
    return mDownBits & gSlotActionMasks[mOwnerSlot].mProjectileMask;
}

BOOL SlotPlayerState::IsJumpMaskPressed() {
    return mPressedBits & gSlotActionMasks[mOwnerSlot].mJumpMask;
}

BOOL SlotPlayerState::IsJumpMaskDown() {
    return mDownBits & gSlotActionMasks[mOwnerSlot].mJumpMask;
}

BOOL SlotPlayerState::IsRunMaskPressed() {
    return mPressedBits & gSlotActionMasks[mOwnerSlot].mRunMask;
}

BOOL SlotPlayerState::IsRunMaskDown() {
    return mDownBits & gSlotActionMasks[mOwnerSlot].mRunMask;
}

BOOL SlotPlayerState::IsOnlyUpKeyDown() {
    if (mDownBits & 0xb0) {
        return 0;
    }
    return mDownBits & SLOT_PLAYER_STATE_KEY_UP;
}

BOOL SlotPlayerState::IsOnlyDownKeyDown() {
    if (mDownBits & 0x70) {
        return 0;
    }
    return mDownBits & SLOT_PLAYER_STATE_KEY_DOWN;
}

BOOL SlotPlayerState::IsRunKeyDown() {
    return IsRunMaskDown();
}

BOOL SlotPlayerState::IsRunKeyPressed() {
    return IsRunMaskPressed();
}

BOOL SlotPlayerState::IsCarryKeyDownSettingOneOrTwo() {
    if ((u32) ((gKeySetting + 0xff) & 0xff) <= 1) {
        return IsProjectileMaskDown();
    }
    return IsRunMaskDown();
}

BOOL SlotPlayerState::IsCarryKeyPressedSettingOneOrTwo() {
    if ((u32) ((gKeySetting + 0xff) & 0xff) <= 1) {
        return IsProjectileMaskPressed();
    }
    return IsRunMaskPressed();
}

BOOL SlotPlayerState::IsCarryKeyDownSettingTwo() {
    if (gKeySetting == 2) {
        return IsProjectileMaskDown();
    }
    return IsRunMaskDown();
}

BOOL SlotPlayerState::func_ov011_0212c67c() {
    if (gKeySetting == 2) {
        return IsProjectileMaskPressed();
    }
    return IsRunMaskPressed();
}

BOOL SlotPlayerState::IsProjectileKeyPressed() {
    if (gKeySetting == 2) {
        return IsProjectileMaskPressed();
    }
    return IsRunMaskPressed();
}

BOOL SlotPlayerState::IsJumpKeyPressed() {
    return IsJumpMaskPressed();
}

BOOL SlotPlayerState::IsJumpKeyDown() {
    return IsJumpMaskDown();
}

s32 SlotPlayerState::GetHorizontalDownBits() {
    return (mDownBits & 0x30) >> 4;
}

BOOL SlotPlayerState::IsDownKeyDownWrapper() {
    return IsDownKeyDown();
}

BOOL SlotPlayerState::IsOnlyDownKeyPressed() {
    if (GetDirectionDownBits() & 0x70) {
        return 0;
    }
    return IsDownKeyPressed();
}

BOOL SlotPlayerState::IsOnlyDownKeyDownViaDirectionBits() {
    if (GetDirectionDownBits() & 0x70) {
        return 0;
    }
    return IsDownKeyDown();
}

BOOL SlotPlayerState::func_ov011_0212c5bc() {
    return IsDownKeyDown();
}

BOOL SlotPlayerState::IsUpKeyDownWrapper() {
    return IsUpKeyDown();
}

BOOL ReactiveObject::IsRightKeyDownWrapper() {
    return IsRightKeyDown();
}

BOOL ReactiveObject::IsLeftKeyDownWrapper() {
    return IsLeftKeyDown();
}

BOOL SlotPlayerState::IsUpKeyDownWithoutHorizontal() {
    if (mDownBits & 0x30) {
        return 0;
    }
    return IsUpKeyDown();
}

s32 SlotPlayerState::GetPressedDirectionJumpRunBits() {
    s32 slot = mOwnerSlot;
    return mPressedBits & (gSlotActionMasks[slot].mJumpMask | 0xf0 | gSlotActionMasks[slot].mRunMask);
}

BOOL SlotPlayerState::IsJumpKeyPressedRecently() {
    s32 *entryPtr = gJumpPressedHistory[mOwnerSlot];
    s32 i;
    for (i = 0; i < 4; i++, entryPtr++) {
        if (*entryPtr != 0) {
            return 1;
        }
    }
    return 0;
}

SlotPlayerState::SlotPlayerState() {
    mGroup = 1;
    mGroupMask = (1 << mGroup) | 0x80;
    mTableSetIndex = (mUnk_08 & 0xf0) >> 4;
    mActionsBlocked = 0;
    s8 v = mUnk_08 & 0xf;
    SetOwnerSlot(v);
    mInitialOwnerSlot = v;
    mMainTileContact.mOwnerSlot = v;
    mPaused = 0;
}

SlotPlayerState::~SlotPlayerState() {}

s16 SlotPlayerState::ComputeFacingAngle(s32 facingIndex) {
    switch (mPower) {
        case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
            if (mUnk_77c & PLAYER_FLAG_CARRYING) {
                return data_ov011_0212e21c[facingIndex];
            }
            return data_ov011_0212e220[facingIndex];
        case SLOT_PLAYER_STATE_POWER_GIANT:
            return data_ov011_0212e218[facingIndex];
        default:
            return data_ov011_0212e21c[facingIndex];
    }
}

void SlotPlayerState::RecordPowerForSlot() {
    s8 power = mPower;
    s32 slot = mOwnerSlot;
    switch (power) {
        case 0:
        case 1:
        case 2:
        case SLOT_PLAYER_STATE_POWER_TINY:
        case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
            SetSlotPower(slot, power);
            return;
        case SLOT_PLAYER_STATE_POWER_GIANT:
            if ((u8) (data_02085a20 & 2) == 0) {
                SetSlotPower(slot, power);
                return;
            }
        default:
            SetSlotPower(slot, 1);
    }
}

void SlotPlayerState::PauseOtherSlotObjects() {
    s32 i;
    for (i = 0; i < 2; i++) {
        SlotPlayer *p = gObjectBySlot[i];
        if (p != 0 && mOwnerSlot != p->mOwnerSlot) {
            p->mPaused = 1;
        }
    }
}

void SlotPlayerState::ResumeOtherSlotObjects() {
    s32 i;
    for (i = 0; i < 2; i++) {
        SlotPlayer *p = gObjectBySlot[i];
        if (p != 0 && mOwnerSlot != p->mOwnerSlot) {
            p->mPaused = 0;
        }
    }
}

void SlotPlayerState::RequestPauseOtherSlotObjects() {
    if (gCourseSetupFlags & 0x10) {
        data_ov000_020ca8d0 |= 1;
        PauseOtherSlotObjects();
    }
}

void SlotPlayerState::RequestResumeOtherSlotObjects() {
    data_ov000_020ca8d0 |= 4;
    ResumeOtherSlotObjects();
}

BOOL SlotPlayerState::TryJumpWithSpeed(s32 a, s16 b, u8 c, u8 d, s8 e) {
    return 0;
}

BOOL SlotPlayerState::TryJumpWithSpeedAndTimer(s32 a, s16 b, u8 c, u8 d, u8 e, s8 f) {
    return 0;
}

BOOL SlotPlayerState::TryForceJumpWithSpeed(s32 a) {
    return 0;
}

BOOL SlotPlayerState::TryEnterGuidedThenPrevFuncState() {
    return 0;
}

BOOL SlotPlayerState::TryEnterGuidedByObjectState() {
    return 0;
}

BOOL SlotPlayerState::TryTakeDamage(ColliderObject *a, s32 b, u32 c, s32 d) {
    return 0;
}

BOOL SlotPlayerState::StartSquatOrClearUpwardSpeed() {
    return 0;
}

BOOL SlotPlayerState::KnockBackOrNudgeLight(PlaneVector *a) {
    return 0;
}

BOOL SlotPlayerState::KnockBackOrNudgeHeavy(PlaneVector *a) {
    return 0;
}

BOOL SlotPlayerState::TryKnockBackHeavy(PlaneVector *a, s32 b) {
    return 0;
}

BOOL SlotPlayerState::TryKnockBackLight(PlaneVector *a) {
    return 0;
}

BOOL SlotPlayerState::TryCarryObject(ReactiveObject *a) {
    return 0;
}

BOOL SlotPlayerState::TryLinkObjectToZeroAnimation(ReactiveObject *a) {
    return 0;
}

BOOL SlotPlayerState::TryUnlinkFromZeroAnimation() {
    return 0;
}

BOOL SlotPlayerState::TryLinkObjectToMonkeyWait(ReactiveObject *a) {
    return 0;
}

BOOL SlotPlayerState::TryUnlinkFromMonkeyWait() {
    return 0;
}

BOOL SlotPlayerState::TryEnterCarriedStateAtPoint(ReactiveObject *a, Vector *b, s32 c, s16 d) {
    return 0;
}

BOOL SlotPlayerState::TryLaunchFromCarriedState(ReactiveObject *a, s32 b, s32 c, s16 d, s32 e, s32 f, s16 g) {
    return 0;
}

BOOL SlotPlayerState::TryEnterAttachedState() {
    return 0;
}

BOOL SlotPlayerState::func_v39() {
    return 0;
}

BOOL SlotPlayerState::IsFreeOfPinnedStates() {
    return 0;
}

BOOL SlotPlayerState::TryEnterGroundedState() {
    return 0;
}

void SlotPlayerState::RefreshContactFlags(BOOL a) {}

void SlotPlayerState::EaseTowardPointAndFace(Vector *a, s16 b, u8 c) {}

BOOL SlotPlayerState::TryShrinkScaleY() {
    return 0;
}

BOOL SlotPlayerState::TryEnterInertAction(s32 a) {
    return 0;
}

BOOL SlotPlayerState::EnterDefaultAction() {
    return 1;
}

void SlotPlayerState::SetFactorAnglesAndPosition(s32 a, Rotation *b, Vector *c) {}

s32 SlotPlayerState::RequestStopAndFaceToward(s32 a) {
    return -1;
}

s32 SlotPlayerState::RequestStop() {
    return -1;
}

void SlotPlayerState::StartApproachPoint(s32 a) {}

void SlotPlayerState::SetApproachPoint(s32 a, s32 b, s32 c) {}

Vector SlotPlayerState::GetAttachPosition() {
    Vector r;
    Vec3 *p = &mCharacterModel.mNodeMatrices[0].mRows[3];
    r.x = p->x;
    r.y = p->y;
    r.z = p->z;
    return r;
}

void SlotPlayerState::StartStopInPlaceAction() {}

void SlotPlayerState::StartApproachTargetPosAndColor(Vector *a) {}

void SlotPlayerState::SetDrivenPosXAndAnglePerCall(s32 a, s16 b) {}

BOOL SlotPlayerState::IsUpKeyDownInGroundMove() {
    return 0;
}

BOOL SlotPlayerState::func_v57() {
    return 0;
}

BOOL SlotPlayerState::func_v58() {
    return 0;
}

BOOL SlotPlayerState::TryClaimForApproach() {
    return 0;
}

void SlotPlayerState::StartApproachTargetPosAndFlag(Vector *a) {}

void SlotPlayerState::StartApproachTargetPosVerticalOnly(Vector *a) {}

void SlotPlayerState::StartApproachTargetPosBelow(Vector *a) {}

BOOL SlotPlayerState::func_v63() {
    return 0;
}

BOOL SlotPlayerState::func_v64() {
    switch (mUnk_7a9) {
        case 0:
        case SLOT_PLAYER_KIND_PUSH:
        case SLOT_PLAYER_KIND_TREE_CLIMB:
        case 6:
            if (mActionsBlocked == 0) {
                return 1;
            }
            break;
        case 3:
        case 4:
        case SLOT_PLAYER_KIND_DEATH:
            break;
    }
    return 0;
}

BOOL SlotPlayerState::TryEnterCapturedState() {
    return 0;
}

void SlotPlayerState::RefreshSpeedTables(u8 a) {}

BOOL SlotPlayerState::TryEnterStruggleState() {
    return 0;
}

BOOL SlotPlayerState::TrySwitchPowerAtOnce(s32 a) {
    return 0;
}

Vector SlotPlayerState::GetPositionWithHeightOffset() {
    Vector r(mPos);
    return r;
}

void SlotPlayerState::StartEmitterTimer() {}

void SlotPlayerState::CreateEmitterPair() {
    CreateEmitterAt(0xaa, &mPos);
    CreateEmitterAt(0xab, &mPos);
}

BOOL SlotPlayerState::func_ov011_0212beb8(s32 b, s16 c, u8 d, u8 e, s8 f) {
    if (TryJumpWithSpeed(b, c, d, e, f)) {
        mUnk_780 |= 0x2000;
        return 1;
    }
    return 0;
}

BOOL SlotPlayer::func_ov011_0212be70(s32 b, s16 c, u8 d, u8 e, s8 f) {
    if (TryJumpWithSpeed(b, c, d, e, f)) {
        mUnk_780 |= 0x40000;
        return 1;
    }
    return 0;
}

BOOL SlotPlayerState::func_ov011_0212be28(s32 b, s16 c, u8 d, u8 e, s8 f) {
    if (TryJumpWithSpeed(b, c, d, e, f)) {
        mUnk_778 |= PLAYER_FLAG_FAST_RISE;
        return 1;
    }
    return 0;
}

BOOL TryUnlinkObject(SlotPlayer *a, ReactiveObject *b) {
    a->mUnk_77c &= ~PLAYER_FLAG_CARRYING;
    if (func_ov011_0212bde0_inline(a->mLinkedObject, b)) {
        a->LinkObject(NULL);
        return 1;
    }
    return 0;
}

void TryAddClampedPosX(SlotPlayer *a, s32 b) {
    if (b < -0x4000) {
        b = -0x4000;
    } else if (b > 0x4000) {
        b = 0x4000;
    }
    a->TryAddPosX(b);
}

BOOL TryAddPosXAndFlagDirection(SlotPlayer *a, s32 b) {
    if (b < 0) {
        a->mUnk_778 |= PLAYER_FLAG_ADDED_X_NEGATIVE;
        if (b < -0xf000) {
            b = -0xf000;
        }
    } else if (b > 0) {
        a->mUnk_778 |= PLAYER_FLAG_ADDED_X_POSITIVE;
        if (b > 0xf000) {
            b = 0xf000;
        }
    }
    return a->TryAddPosX(b);
}

BOOL SlotPlayerState::TryAddPosX(s32 delta, ...) {
    if (!func_ov011_0212b9ac_inline(mUnk_7a9, SLOT_PLAYER_KIND_TREE_CLIMB)) {
        if (delta < 0) {
            if (!(mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_X_BLOCKED)) {
                mPos.x += delta;
                mMainTileContact.RefreshSideContactFlags((u32 *) &delta, 0);
                return 1;
            }
        } else if (delta > 0) {
            if (!(mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_X_BLOCKED)) {
                mPos.x += delta;
                mMainTileContact.RefreshSideContactFlags((u32 *) &delta, 0);
                return 1;
            }
        }
    }
    return 0;
}

s32 SlotPlayerState::TryAddPosY(s32 delta) {
    if (delta < 0) {
        if (!(mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_NEGATIVE_Y_BLOCKED)) {
            mPos.y += delta;
            return 1;
        }
    } else if (delta > 0) {
        if (!(mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED)) {
            mPos.y += delta;
            return 1;
        }
    }
    return 0;
}

Vector func_ov011_0212bbdc(SlotPlayer *a) {
    Vector r;
    Vec3 *p = &a->mCharacterModel.mNodeMatrices[4].mRows[3];
    r.x = p->x;
    r.y = p->y;
    r.z = p->z;
    r.y += MUL_FIXED12_ROUNDED(a->mPowerScale, 0x8000);
    return r;
}

void SlotPlayerState::func_ov011_0212bbcc() {
    mUnk_780 &= ~0x200;
}

s32 GetBlueShellSlideKind(ColliderObject *a) {
    if (((SlotPlayer *) a)->mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) {
        if (a->mTargetSpeed != 0) {
            return 2;
        }
        return 1;
    }
    return 0;
}

BOOL func_ov011_0212bb90(SlotPlayer *a) {
    return a->mSpeedTableIndex == 1;
}

void SlotPlayerState::StartPowerTimerByPower() {
    switch (mPower) {
        case SLOT_PLAYER_STATE_POWER_GIANT:
            SetColorTimer(mOwnerSlot, 0x348);
            data_0208b344[mOwnerSlot] = 0;
            SetGaugeValue(mOwnerSlot, 0);
            break;
        case SLOT_PLAYER_STATE_POWER_TINY:
            SetColorTimer(mOwnerSlot, 0);
            data_0208b344[mOwnerSlot] = 0x168;
            StartSoundStacked(0x167, &mPos);
            break;
        default:
            SetColorTimer(mOwnerSlot, 0);
            data_0208b344[mOwnerSlot] = 0;
            break;
    }
}

s32 SlotPlayerState::TryRequestAllowedPower(s32 requestedPower) {
    s32 v = mPower;
    if (v == SLOT_PLAYER_STATE_POWER_GIANT) {
        return 0;
    }
    switch (requestedPower) {
        case SLOT_PLAYER_STATE_POWER_GIANT:
            return TryRequestPower(requestedPower);
        case 2:
            if (v == 0 || v == 1 || v == SLOT_PLAYER_STATE_POWER_TINY) {
                return TryRequestPower(requestedPower);
            }
            break;
        case SLOT_PLAYER_STATE_POWER_BLUE_SHELL:
            if (v != SLOT_PLAYER_STATE_POWER_BLUE_SHELL) {
                return TryRequestPower(requestedPower);
            }
            break;
        case SLOT_PLAYER_STATE_POWER_TINY:
            if (v != SLOT_PLAYER_STATE_POWER_TINY) {
                return TryRequestPower(requestedPower);
            }
            break;
        case 1:
            if (v == 0 || v == SLOT_PLAYER_STATE_POWER_TINY) {
                return TryRequestPower(requestedPower);
            }
            break;
        default:
            return TryRequestPower(requestedPower);
    }
    return 0;
}

s32 SlotPlayerState::TryRequestPower(s32 power) {
    if (func_ov011_0212b9ac_inline(mUnk_7a9, SLOT_PLAYER_KIND_DEATH)) {
        return 0;
    }
    if (mRequestedPower == power) {
        return 0;
    }
    mRequestedPower = power;
    return mPower != mRequestedPower;
}

void SlotPlayerState::func_ov011_0212b9a8() {}

void SlotPlayerState::func_ov011_0212b998() {
    mUnk_780 |= 0x20;
}

void SlotPlayerState::func_ov011_0212b984() {
    if (mUnk_780 & 0x20) {
        mUnk_780 &= ~0x20;
    }
}

void SlotPlayerState::func_ov011_0212b954() {
    if (mUnk_780 & 0x40) {
        mUnk_780 &= ~0x40;
        mCharacterModel.ApplyMaterialTextureIds();
    }
}

void SlotPlayerState::BlockActions() {
    data_ov000_020ca880 |= 0x10;
    gTimeRemainingGateFlags |= 0x40;
    mActionsBlocked = 1;
    mCollider.mDisabledBits |= COLLIDER_DISABLED_ACTIONS_BLOCKED;
}

void SlotPlayerState::UnblockActions() {
    data_ov000_020ca880 &= ~0x10;
    gTimeRemainingGateFlags &= ~0x40;
    mActionsBlocked = 0;
    mCollider.mDisabledBits &= ~COLLIDER_DISABLED_ACTIONS_BLOCKED;
}

void SlotPlayerState::StartInvincibleTimer(s32 b) {
    if (mPower == SLOT_PLAYER_STATE_POWER_GIANT) {
        return;
    }
    gInvincibleTimers[mOwnerSlot] = b;
    RequestSoundForCurrentSlot(2);
    func_ov011_0212b998();
}

void SlotPlayerState::StartSoundUnlessRunning(u32 soundId, Vector *position) {
    StartSoundIdUnlessRunning(soundId, position);
}

void SlotPlayerState::StartSoundUnlessRunningWithVolume(u32 soundId, Vector *position, s32 volume) {
    StartSoundIdUnlessRunningWithVolume(soundId, position, volume);
}

void SlotPlayerState::StartSoundStacked(u32 soundId, Vector *position) {
    StartSoundIdStacked(soundId, position);
}

void SlotPlayerState::StartSoundStackedWithVolume(u32 soundId, Vector *position, s32 volume) {
    StartSoundIdStackedWithVolume(soundId, position, volume);
}

void SlotPlayerState::StopSoundById(u32 soundId) {
    StopSoundId(soundId);
}

void SlotPlayerState::StopSequence(s32 sequenceId) {
    func_0204e87c(sequenceId, 30);
    StopSeqAndClearRequest(sequenceId);
}

void SlotPlayerState::StopSequenceForCurrentSlot(s32 sequenceId) {
    if (mOwnerSlot != gCurrentSlot) {
        return;
    }
    StopSequence(sequenceId);
}

void SlotPlayerState::RequestSoundForCurrentSlot(s32 request) {
    if (mOwnerSlot != gCurrentSlot) {
        return;
    }
    if (func_ov011_0212b740_inline() && request == 3) {
        return;
    }
    mUnk_77c |= PLAYER_FLAG_SOUND_REQUESTED;
    SetSoundRequest(request);
    mSoundRequest = request;
}

void SlotPlayerState::ClearOwnSoundRequest() {
    if (mUnk_77c & PLAYER_FLAG_SOUND_REQUESTED) {
        mUnk_77c &= ~PLAYER_FLAG_SOUND_REQUESTED;
        RequestSoundEndIfLastRequest(mSoundRequest);
    }
}

void RefreshSlotViewCenterAndVelocity(SlotPlayer *a, s32 b) {
    Vector w;
    PlaneVector x;
    Vector u;
    Vector *t;

    u.x = a->mPos.x;
    u.y = a->mPos.y;
    u.z = a->mPos.z;
    Rotation h(a->mRotation);
    switch (a->mViewCenterKind) {
        case 0:
            w.x = u.x;
            w.y = u.y;
            w.z = u.z;
            break;
        case 1:
            t = &gSlotViewCenterPos[b];
            w.x = t->x;
            w.y = t->y;
            w.z = t->z;
            w.y = u.y;
            w.z = u.z;
            x.mX = a->mGuidedByObjectState.mAnchorPos.x;
            ApproachTargetValueByFraction(&w.x, x.mX, 0x200, 0x6000, 0x1000);
            break;
        case 2:
            t = &gSlotViewCenterPos[b];
            w.x = t->x;
            w.y = t->y;
            w.z = t->z;
            w.z = u.z;
            x.mX = a->mGuidedByObjectState.mAnchorPos.x;
            x.mY = a->mGuidedByObjectState.mAnchorPos.y;
            ApproachTargetValueByFraction(&w.x, x.mX, 0x200, 0x6000, 0x1000);
            ApproachTargetValueByFraction(&w.y, x.mY, 0x200, 0x6000, 0x1000);
            break;
        case 3:
            t = &gSlotViewCenterPos[b];
            w.x = t->x;
            w.y = t->y;
            w.z = t->z;
            break;
        case 4:
            t = &gSlotViewCenterPos[b];
            w.x = t->x;
            w.y = t->y;
            w.z = t->z;
            x.mY = u.y;
            w.x = u.x;
            w.z = u.z;
            if (ApproachTargetValueByFraction(&w.y, x.mY, 0x200, 0x8000, 0x1000) == 0) {
                a->mViewCenterKind = 0;
            }
            break;
        case 5: {
            s32 r;
            t = &gSlotViewCenterPos[b];
            w.x = t->x;
            w.y = t->y;
            w.z = t->z;
            w.z = u.z;
            x.mX = u.x;
            x.mY = u.y;
            r = ApproachTargetValueByFraction(&w.x, x.mX, 0x800, 0x8000, 0x2000);
            s32 r2 = ApproachTargetValueByFraction(&w.y, x.mY, 0x800, 0x8000, 0x2000);
            if (r == 0 && r2 == 0) {
                a->mViewCenterKind = 0;
            }
            break;
        }
        default: {
            s32 r;
            t = &gSlotViewCenterPos[b];
            w.x = t->x;
            w.y = t->y;
            w.z = t->z;
            w.z = u.z;
            x.mX = u.x;
            x.mY = u.y;
            r = ApproachTargetValueByFraction(&w.x, x.mX, 0x200, 0x8000, 0x1000);
            s32 r2 = ApproachTargetValueByFraction(&w.y, x.mY, 0x200, 0x8000, 0x1000);
            if (r == 0 && r2 == 0) {
                a->mViewCenterKind = 0;
            }
            break;
        }
    }
    gSlotViewCenterPos[b].x = w.x;
    gSlotViewCenterPos[b].y = w.y;
    gSlotViewCenterPos[b].z = w.z;
    gSlotViewVelocity[b].x = a->mVelocity.x;
    gSlotViewVelocity[b].y = a->mVelocity.y;
    gSlotViewVelocity[b].z = a->mVelocity.z;
    data_ov000_020cacd0[b] = gExecuteBlockedMask & 4;
}

BOOL SlotPlayerState::RemoveLifeOnce() {
    if (mLifeRemoved == 0) {
        s32 i = mOwnerSlot;
        u32 r = RemoveLifeFromSlot(i);
        mLifeRemoved = 1;
        AddLifeRemovalIfTimeRemaining(i);
        if (data_02088f34 == 0) {
            gScreenTransitionHolder.mScreenTransition.mShapeIndex[mOwnerSlot] = 2;
        }
        if (func_ov011_0212b740_inline()) {
            if (r != 0) {
                return 1;
            }
        } else if (r != 0) {
            RequestFadeOutByFlags(0);
        } else {
            func_02012d6c(gSaveCache.mSlotIndexBlock.mSlotIndex, &gSaveCache);
            RequestFadeOutAndEnableSubScreen(14, 0);
        }
    }
    return 0;
}

void SlotPlayer::LinkObject(ReactiveObject *object) {
    mLinkedObject = object;
    if (mLinkedObject == NULL) {
        return;
    }
    if (func_ov011_0212b26c_inline(mLinkedObject)) {
        return;
    }
    mLinkedObject->SetOwnerSlot(mOwnerSlot);
}

void SlotPlayerState::SetPosXY(Vector *point) {
    mPos.x = point->x;
    mPos.y = point->y;
}

s32 SlotPlayerState::ScaleForTinyPower(s32 value) {
    switch (mPower) {
        case SLOT_PLAYER_STATE_POWER_TINY:
            return MUL_FIXED12_ROUNDED(value, 0xd00);
    }
    return value;
}

s32 SlotPlayer::ComputeScaleLevel() {
    s32 v = mScale.y;
    if (v < 0xacc) {
        return 0;
    }
    if (v < 0x1599) {
        return 1;
    }
    if (v < 0x2000) {
        return 2;
    }
    return 3;
}

ApproachPoint::ApproachPoint() : mPos(0, 0, 0) {}

ApproachPoint::~ApproachPoint() {}
