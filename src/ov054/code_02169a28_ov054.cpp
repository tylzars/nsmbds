#include "ov054/code_02169a28_ov054.h"
#include "ov054/code_02169d88_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov054/code_0216b2b0_ov054.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_0216f70c_ov054.h"
#include "autoload_3/data_0208af3c.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02006b64.h"
#include "main/code_0200ce10.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b2408.h"
#include "ov010/code_020e6320.h"

Unk0204c9a4W data_ov054_0217102c = {{func_ov054_0216bb2c, 0xf3, 0x61}, 0};
Unk0204c9a4W data_ov054_02171038 = {{func_ov054_0216bac4, 0xf4, 0x62}, 0};
Unk0204c9a4W data_ov054_02171044 = {{func_ov054_0216ba5c, 0xf5, 0x63}, 0};
Unk0204c9a4W data_ov054_0217105c = {{func_ov054_0216b98c, 0xf7, 0x65}, 0};
Unk0204c9a4W data_ov054_02171050 = {{func_ov054_0216b9f4, 0xf6, 0x64}, 0};
Unk0204c9a4W data_ov054_02171020 = {{CreateBlock, 0xf2, 0x60}, 0};

extern "C" const u16 gHoldTimerStartValues[10] = {0, 0x165, 0x56, 0xab, 0x50, 0x64, 0x78, 0x8c, 0xb4, 0};
const Unk020abcfcFn gBlockTopCallbackByOrientation[2] = {(Unk020abcfcFn) ResolveBlockPlayerContact, NULL};
const Unk020a47a0 gBlockColliderParams = {0, 0x8000, 0x8000, 0x8000, 4, 0, 0xd3, 0, 0, ResolveBlockColliderContact};
const Unk020abcfcFn gBlockBottomCallbackByOrientation[2] = {NULL, (Unk020abcfcFn) ResolveBlockPlayerContact};
extern "C" const Unk0216c014 gBlockZeroBoundsRecord = {0, 0, 0};
extern "C" const u16 gBlockTileImageIndices[4] = {0xa, 0xb, 0xc, 0xd};
extern "C" const u16 gBlockSequenceImageIndices[12] = {0, 1, 2, 0, 3, 4, 5, 0, 6, 7, 8, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02169a28Fn gBlockBumpUpFuncEntry;
Unk02169a28Fn gBlockBumpDownFuncEntry;

static inline Unk02169a28Fn func_ov054_02171000_inline() {
    return &Block::AdvanceFallUntilGrounded;
}

Unk02169a28Fn gBlockUntilTimerEndsFuncEntry;
Unk02169a28Fn gBlockActivateFuncEntry;
Unk02169a28Fn gBlockHoldThenResetFuncEntry;

static inline Unk02169a28Fn func_ov054_02170ff0_inline() {
    return &Block::AdvanceFallUntilContact;
}

Unk02169a28Fn gBlockFallUntilContactFuncEntry;
Unk02169a28Fn gBlockFallUntilGroundedFuncEntry;

static inline Unk02169a28Fn func_ov054_02170fe8_inline() {
    return &Block::AdvanceActivate;
}

Unk02169a28Fn gBlockHideUntilFlagClearFuncEntry;
Unk02169a28Fn gBlockContactResponseFuncEntry;

static inline Unk02169a28Fn func_ov054_02170fd8_inline() {
    return &Block::AdvanceEndOrHide;
}

static inline Unk02169a28Fn func_ov054_02170ff8_inline() {
    return &Block::AdvanceHoldThenReset;
}

static inline Unk02169a28Fn func_ov054_02170fe0_inline() {
    return &Block::AdvanceUntilTimerEnds;
}

Unk02169a28Fn gBlockEndOrHideFuncEntry;

static inline Unk02169a28Fn func_ov054_02171018_inline() {
    return &Block::AdvanceContactResponse;
}

static inline Unk02169a28Fn func_ov054_02171008_inline() {
    return &Block::AdvanceBumpDown;
}

static inline Unk02169a28Fn func_ov054_02170fd0_inline() {
    return &Block::AdvanceHideUntilFlagClear;
}

static inline Unk02169a28Fn func_ov054_02171010_inline() {
    return &Block::AdvanceBumpUp;
}

struct Init {
    Init() {
        gBlockFallUntilContactFuncEntry = func_ov054_02170ff0_inline();
        gBlockActivateFuncEntry = func_ov054_02170fe8_inline();
        gBlockEndOrHideFuncEntry = func_ov054_02170fd8_inline();
        gBlockUntilTimerEndsFuncEntry = func_ov054_02170fe0_inline();
        gBlockHoldThenResetFuncEntry = func_ov054_02170ff8_inline();
        gBlockHideUntilFlagClearFuncEntry = func_ov054_02170fd0_inline();
        gBlockContactResponseFuncEntry = func_ov054_02171018_inline();
        gBlockBumpUpFuncEntry = func_ov054_02171010_inline();
        gBlockBumpDownFuncEntry = func_ov054_02171008_inline();
        gBlockFallUntilGroundedFuncEntry = func_ov054_02171000_inline();
    }
};
static Init sInit;

Process *CreateBlock(void) {
    return new Block;
}

Process *func_ov054_0216bb2c(void) {
    return new UnkStruct_021715fc;
}

Process *func_ov054_0216bac4(void) {
    return new UnkStruct_021714e0;
}

Process *func_ov054_0216ba5c(void) {
    return new UnkStruct_021713c4;
}

Process *func_ov054_0216b9f4(void) {
    return new UnkStruct_021712a8;
}

Process *func_ov054_0216b98c(void) {
    return new UnkStruct_0217118c;
}

void ResolveBlockPlayerContact(Block *block, ReactiveObject *other) {
    BOOL isPlayer = other->mGroup == 1;
    if (!isPlayer) {
        return;
    }
    if (block->mCallbackTimer != 0) {
        return;
    }
    s8 slot = other->mOwnerSlot;
    (&block->mTopContactSlotPlayerOne)[slot] = slot;
    block->mHasPlayerContact = 1;
    if (block->mIsUpsideDown == 1) {
        other->mVelocity.y = -0x2000;
    }
}

void ResolveBlockSideContact(Block *block, ReactiveObject *other) {
    s8 slot = other->mOwnerSlot;
    BOOL isPlayer = other->mGroup == 1;
    if (isPlayer) {
        (&block->mSideContactSlotPlayerOne)[slot] = slot;
    }
    BOOL isEnemy = other->mGroup == 2;
    if (isEnemy) {
        (&block->mSideContactSlotPlayerOne)[slot] = slot;
    }
}

void ResolveBlockTopContact(Block *block, SlotPlayer *other) {
    BOOL isPlayer = other->mGroup == 1;
    if (isPlayer) {
        s8 slot = other->mOwnerSlot;
        (&block->mTopContactSlotPlayerOne)[slot] = slot;
        if ((other->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
            block->mUnk_5e1 = 2;
        }
    }
    BOOL isEnemy = other->mGroup == 2;
    if (!isEnemy) {
        return;
    }
    if (((ReactiveObject *) other)->mBehaviorState == 5) {
        return;
    }
    if (block->mHasBottomContact == 0) {
        return;
    }
    u16 v4 = ((ReactiveObject *) other)->mFlags;
    if ((v4 & 1) != 0) {
        ((ReactiveObject *) other)->mFlags = v4 & ~1;
        u8 v5 = ((ReactiveObject *) other)->mScoreKind;
        u8 v6 = block->mChainCount;
        if (v5 != 2) {
            if (v5 == 0) {
                block->AddScoreAtOffsetUnlessTwoSlots(v6, 0, 0x18000, 0);
            } else {
                block->AddScoreAtOffset(v6, 0, 0x18000, 0);
            }
        }
        if (v6 < 8) {
            v6 = v6 + 1;
        }
        block->mChainCount = v6;
    }
    ((ReactiveObject *) other)->mPendingReactions |= 0x80;
    ((ReactiveObject *) other)->mHazardSide = ((other->mPos.x - block->mPos.x) & 0x80000000) >> 31;
}

void ResolveBlockBottomContact(Block *block, ReactiveObject *other) {
    BOOL isPlayer = other->mGroup == 1;
    if (isPlayer) {
        s8 slot = other->mOwnerSlot;
        (&block->mBottomContactSlotPlayerOne)[slot] = slot;
        block->mHasBottomContact = 1;
        block->mUnk_5e1 = 1;
    }
}

void ResolveBlockColliderContact(UnkStruct_020a4820 *ownCollider, UnkStruct_020a4820 *otherCollider) {
    ReactiveObject *other = (ReactiveObject *) otherCollider->mUnk_04;
    Block *block = (Block *) ownCollider->mUnk_04;
    if (other->mGroup == 1) {
        if (block->mPlayerColliderLatches[other->mOwnerSlot] != 0) {
            return;
        }
        if (block->mIsUpsideDown != 1) {
            block->mPlayerColliderLatches[other->mOwnerSlot] = 1;
            block->mHasColliderContact = 1;
            return;
        }
        block->mPlayerColliderLatches[other->mOwnerSlot] = 1;
        other->mVelocity.y = -0x3000;
    } else if (other->mGroup == 2) {
        u16 kindNumber = other->mKindNumber;
        if (kindNumber == 0x4c) {
            return;
        }
        if (kindNumber == 0x4b) {
            return;
        }
        if (kindNumber == 0x1c) {
            return;
        }
        if (kindNumber == 0x1d) {
            return;
        }
        if (kindNumber == 0x1e) {
            return;
        }
        if (block->mIsUpsideDown == 1) {
            other->mVelocity.y = -0x2000;
        } else {
            other->mVelocity.y = 0x2000;
        }
    }
}

void Block::StartTopPlayersJump() {
    if (mTopContactSlotPlayerOne != -1 && mPlayerColliderLatches[0] != 0) {
        (GetObjectBySlot(mTopContactSlotPlayerOne))->func_ov011_0212beb8(0x6000, 0, 1, 1, 0);
    }
    if (mTopContactSlotPlayerTwo != -1 && mPlayerColliderLatches[1] != 0) {
        (GetObjectBySlot(mTopContactSlotPlayerTwo))->func_ov011_0212beb8(0x6000, 0, 1, 1, 0);
    }
}

void Block::StartBumpOrFlip() {
    s32 bumpKind = 0;
    s8 contactSlot = -1;
    mUnk_5c2 = 0;
    if (mBottomContactSlotPlayerOne != -1) {
        contactSlot = mBottomContactSlotPlayerOne;
        bumpKind = 1;
    }
    if (mBottomContactSlotPlayerTwo != -1) {
        contactSlot = mBottomContactSlotPlayerTwo;
        bumpKind = 1;
    }
    if (mTopContactSlotPlayerOne != -1) {
        contactSlot = mTopContactSlotPlayerOne;
        bumpKind = 2;
    }
    if (mTopContactSlotPlayerTwo != -1) {
        contactSlot = mTopContactSlotPlayerTwo;
        bumpKind = 2;
    }
    if (mSideContactSlotPlayerOne != -1) {
        contactSlot = mSideContactSlotPlayerOne;
        bumpKind = 1;
    }
    if (mSideContactSlotPlayerTwo != -1) {
        contactSlot = mSideContactSlotPlayerTwo;
        bumpKind = 1;
    }
    if ((mBounds.mUnk_64 & 0x1000000) != 0) {
        if (bumpKind == 1) {
            if (mIsFlippable != 0) {
                mUnk_5c2 = 1;
            }
            SetCurrentFunc(&gBlockBumpUpFuncEntry);
        } else if (bumpKind == 2) {
            if (mIsFlippable != 0) {
                mUnk_5c2 = 1;
            }
            SetCurrentFunc(&gBlockBumpDownFuncEntry);
        }
        return;
    }
    if ((mBounds.mUnk_64 & 0x10000000) == 0 && (mBounds.mUnk_64 & 0x20000000) == 0) {
        return;
    }
    if (mIsFlippable != 0) {
        if (bumpKind == 1) {
            mIsUpsideDown = 1;
            mRotation.mUnk_08 = -0x8000;
            mCallbackTimer = 4;
            StartObjectForm(0x8000);
            SetCurrentFunc(&gBlockFallUntilContactFuncEntry);
            UnkStruct_02039208 emitterPos = mPos;
            emitterPos.y += 0x4000;
            if ((mBounds.mUnk_64 & 0x20000000) != 0) {
                mBounds.func_ov000_020ab350();
            } else {
                AddTransientToPool(22, &emitterPos, 0, 0, contactSlot, 2);
            }
        } else if (bumpKind == 2) {
            mIsUpsideDown = 0;
            mRotation.mUnk_08 = 0;
            mCallbackTimer = 4;
            StartObjectForm(0);
            SetCurrentFunc(&gBlockFallUntilContactFuncEntry);
            if ((mBounds.mUnk_64 & 0x20000000) != 0) {
                mBounds.func_ov000_020ab350();
            } else {
                AddTransientToPool(22, &mPos, 0, 0, contactSlot, 3);
            }
        }
    } else if (bumpKind == 1) {
        SetCurrentFunc(&gBlockBumpUpFuncEntry);
        if ((mBounds.mUnk_64 & 0x20000000) != 0) {
            mBounds.func_ov000_020ab350();
        }
    } else if (bumpKind == 2) {
        SetCurrentFunc(&gBlockBumpDownFuncEntry);
        if ((mBounds.mUnk_64 & 0x20000000) != 0) {
            mBounds.func_ov000_020ab350();
        }
    }
}

s32 Block::ReactToHazard() {
    if (mHasGravity != 0) {
        mVelocity.y = 0x2000;
    }
}

BOOL Block::SetCurrentFunc(Unk02169a28Fn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return 1;
}

void Block::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gBlockFallUntilContactFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void Block::SetupBounds() {
    mBoundsRecord.mUnk_00 = -0x8000;
    mBoundsRecord.mUnk_08 = 0x8000;
    mBoundsRecord.mUnk_04 = 0x10000;
    mBoundsRecord.mUnk_0c = 0;
    mBounds.func_ov000_020ab7b8(this, &mBoundsRecord, 0, 0, &mBoundsScale);
    mBounds.func_ov000_020ab3b4();
}

void Block::EnterActivateStateAfterTwoContacts() {
    if (mHasPlayerContact != 0) {
        mContactFrames = mContactFrames + 1;
        if (mContactFrames >= 2) {
            SetCurrentFunc(&gBlockActivateFuncEntry);
        }
    } else {
        mContactFrames = 0;
    }
}

void Block::EnterActivateStateIfContact() {
    if (mHasPlayerContact == 0) {
        return;
    }
    SetCurrentFunc(&gBlockActivateFuncEntry);
}

void Block::AdvanceFall() {
    if (mIsUpsideDown != 0) {
        return;
    }
    if (mHasGravity == 0) {
        return;
    }
    AdvanceVelocityY();
    AdvancePositionByAngle();
    if (mUnk_1d0.func_ov000_020a917c() != 0) {
        mVelocity.y = 0;
    }
}

BOOL Block::AdvanceFallUntilContact() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        if (mHasGravity != 0) {
            mVerticalAcceleration = -0x300;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mUnk_1d0.SetBoundsFromObject(this, &gBlockZeroBoundsRecord, 0, 0, 0);
        }
    } else if (step != -1) {
        u32 upsideDown = mIsUpsideDown;
        if (upsideDown == 0) {
            EnterActivateStateAfterTwoContacts();
            if (mHasGravity != 0) {
                AdvanceVelocityY();
                AdvancePositionByAngle();
                if (mUnk_1d0.func_ov000_020a917c() != 0) {
                    mVelocity.y = 0;
                }
            }
        } else if (upsideDown == 1) {
            EnterActivateStateIfContact();
        }
    }
    return 1;
}

BOOL Block::AdvanceActivate() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mSequenceIndex = 1;
        mSequenceTimer = 2;
        StartSoundId(8, &mPos);
        if (mIsUpsideDown == 0) {
            mBoundsRecord.mUnk_04 = 0x4000;
        } else if (mIsUpsideDown == 1) {
            mBoundsRecord.mUnk_0c = 0xc000;
        }
        mBounds.func_ov000_020ab7b8(this, &mBoundsRecord, 0, 0, &mBoundsScale);
        mContactFrames = 0;
    } else if (step != -1) {
        AdvanceFall();
        if (mSequenceTimer != 0) {
            mSequenceTimer -= 1;
        }
        if (mSequenceTimer == 0) {
            mSequenceIndex += 1;
            if (mSequenceIndex >= 2) {
                mSequenceIndex = 2;
            }
        }
        if (mSequenceIndex == 2) {
            u8 timerStarted = 0;
            if (mIsRepeatable == 0) {
                SetPointValue(mPointValuePos.mUnk_04, mPointValuePos.mUnk_08, 1);
            }
            UnkStruct_02039208 emitterPos = mPos;
            if (mIsUpsideDown == 1) {
                emitterPos.y += 0x8000;
                CreateEmitterAt(0xfe, &emitterPos);
                CreateEmitterAt(0x100, &emitterPos);
            } else {
                emitterPos.y += 0x8000;
                CreateEmitterAt(0xfd, &emitterPos);
                CreateEmitterAt(0xff, &emitterPos);
            }
            if (mGlobalTimerId != 0) {
                data_ov000_020cac8c = mGlobalTimerId;
                data_ov000_020cacec = mDurationTens * 10;
                if (mDurationTens == 0) {
                    data_ov000_020cace4 = 0xffff;
                } else {
                    timerStarted = 1;
                    data_ov000_020cace4 = 0;
                }
            }
            if (mFirstFlagHandle != 0) {
                if (mIsFlagInverted != 0) {
                    func_ov000_020995a4(mFlagIndex, (u8) mDurationTens, 0, 0, mUnk_568);
                } else {
                    func_ov000_020995a4(mFlagIndex, (u8) mDurationTens, 1, 0, mUnk_568);
                }
                if (mDurationTens != 0) {
                    timerStarted = 1;
                }
            }
            if ((data_02085abc & 0x40) != 0) {
                timerStarted = 0;
            }
            if (timerStarted != 0) {
                SetSoundRequest(0x12);
            }
            if (mDurationTens == 0) {
                SetCurrentFunc(&gBlockEndOrHideFuncEntry);
            } else if (mIsRepeatable == 0) {
                SetCurrentFunc(&gBlockEndOrHideFuncEntry);
            } else {
                SetCurrentFunc(&gBlockUntilTimerEndsFuncEntry);
            }
        }
    }
    return 1;
}

BOOL Block::AdvanceEndOrHide() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mFirstTimer = 8;
    } else if (step != -1) {
        AdvanceFall();
        if (mFirstTimer == 0) {
            if (mIsRepeatable != 0) {
                SetCurrentFunc(&gBlockHideUntilFlagClearFuncEntry);
            } else {
                RequestEndAndAdjustEntry(1);
            }
        }
    }
    return 1;
}

BOOL Block::AdvanceHideUntilFlagClear() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mVisible = 0;
        mCollider.func_ov000_020a4658();
        mBounds.func_ov000_020ab350();
    } else if (step != -1) {
        if ((mFlagMask & gFlags) == 0) {
            RequestEndAndAdjustEntry(1);
        }
    }
    return 1;
}

BOOL Block::AdvanceUntilTimerEnds() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        if (mHasGravity != 0) {
            mUnk_1d0.SetBoundsFromObject(this, &gBlockZeroBoundsRecord, 0, 0, 0);
        }
    } else if (step != -1) {
        AdvanceFall();
        u8 hasFlag = mFirstFlagHandle;
        if (hasFlag != 0) {
            if (mIsFlagInverted == 0) {
                if ((mFlagMask & gFlags) == 0) {
                    if (hasFlag != 0) {
                        func_ov000_020995a4(mFlagIndex, 0, 0, 0, 0);
                    }
                    SetCurrentFunc(&gBlockHoldThenResetFuncEntry);
                }
            } else {
                if ((mFlagMask & gFlags) != 0) {
                    if (hasFlag != 0) {
                        func_ov000_020995a4(mFlagIndex, 0, 1, 0, 0);
                    }
                    SetCurrentFunc(&gBlockHoldThenResetFuncEntry);
                }
            }
        } else {
            if (data_ov000_020cac8c == 0) {
                SetCurrentFunc(&gBlockHoldThenResetFuncEntry);
            }
        }
    }
    return 1;
}

BOOL Block::AdvanceHoldThenReset() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        s32 holdIndex = mHoldIndex;
        if (holdIndex != 0) {
            mHoldTimer = gHoldTimerStartValues[holdIndex];
        } else {
            mCollider.func_ov000_020a46bc();
            mSequenceIndex = 1;
            mSequenceTimer = 2;
            mPlayerColliderLatches[0] = 0;
            mPlayerColliderLatches[1] = 0;
            mHoldTimer = 0;
        }
    } else if (step == -1) {
        mCollider.func_ov000_020a4658();
        SetupBounds();
    } else {
        AdvanceFall();
        if (mHoldTimer != 0) {
            mHoldTimer -= 1;
        }
        if (mHoldTimer == 1) {
            mCollider.func_ov000_020a46bc();
            mSequenceIndex = 1;
            mSequenceTimer = 2;
            mPlayerColliderLatches[0] = 0;
            mPlayerColliderLatches[1] = 0;
            mHoldTimer = 0;
        }
        if (mHoldTimer == 0) {
            StartTopPlayersJump();
            if (mHasColliderContact == 0) {
                if (mSequenceTimer != 0) {
                    mSequenceTimer -= 1;
                }
                if (mSequenceTimer == 0) {
                    mSequenceIndex = 0;
                }
                if (mSequenceIndex == 0) {
                    SetCurrentFunc(&gBlockFallUntilContactFuncEntry);
                }
            }
        }
    }
    return 1;
}

BOOL Block::AdvanceContactResponse() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        StartBumpOrFlip();
    }
    return 1;
}

void Block::StartObjectForm(s32 heightOffset) {
    mIsTileForm = 0;
    if (mBumpDownward != 0) {
        mPos.x -= 0x1000;
    }
    SetupObjectForm();
    mBounds.func_ov000_020ab3b4();
    UnkStruct_02039208 emitterPos(mPos.x, mPos.y + 0x8000 + heightOffset, 0x200000);
    CreateEmitterAt(0x76, &emitterPos);
    CreateEmitterAt(0x77, &emitterPos);
    CreateEmitterAt(0x78, &emitterPos);
    StartSoundId(7, &mPos);
}

BOOL Block::FinishBump() {
    if (mUnk_5c2 != 0) {
        return SetCurrentFunc(&gBlockContactResponseFuncEntry);
    }
    gTileMapView->WriteTileValueFromTable((mPos.x - 0x8000) >> 12, -((mPos.y + 0x10000) >> 12), 1, 0);
    if (mBumpDownward != 0) {
        mPos.y -= 0x10000;
    } else {
        mPos.y += 0x10000;
    }
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    mUnk_5e6 = func_ov000_02098798(0);
    StartObjectForm(0);
    mIsUpsideDown = 0;
    return SetCurrentFunc(&gBlockFallUntilGroundedFuncEntry);
}

BOOL Block::AdvanceBumpUp() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mVelocity.y = 0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mBumpDownward = 0;
    } else if (step != -1) {
        mVelocity.y -= 0x480;
        if (mVelocity.y <= -0x2000) {
            mVelocity.y = -0x2000;
        }
        if (mVelocity.y > 0) {
            mTileImageScale.mUnk_04 += 0xe0;
            if (mTileImageScale.mUnk_04 >= 0x1480) {
                mTileImageScale.mUnk_04 = 0x1480;
            }
        } else {
            mTileImageScale.mUnk_04 -= 0xe0;
            if (mTileImageScale.mUnk_04 <= 0x1000) {
                mTileImageScale.mUnk_04 = 0x1000;
            }
        }
        mTileImageScale.mUnk_08 = mTileImageScale.mUnk_04;
        AdvancePosByVelocity();
        if (mHomeY >= mPos.y) {
            mPos.y = mHomeY;
            mTileImageScale.mUnk_04 = 0x1000;
            mTileImageScale.mUnk_08 = 0x1000;
            FinishBump();
        }
    }
    return 1;
}

BOOL Block::AdvanceBumpDown() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mVelocity.y = -0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mBumpDownward = 1;
    } else if (step != -1) {
        mVelocity.y += 0x480;
        if (mVelocity.y >= 0x2000) {
            mVelocity.y = 0x2000;
        }
        if (mVelocity.y < 0) {
            mTileImageScale.mUnk_04 += 0xe0;
            if (mTileImageScale.mUnk_04 >= 0x1480) {
                mTileImageScale.mUnk_04 = 0x1480;
            }
        } else {
            mTileImageScale.mUnk_04 -= 0xe0;
            if (mTileImageScale.mUnk_04 <= 0x1000) {
                mTileImageScale.mUnk_04 = 0x1000;
            }
        }
        mTileImageScale.mUnk_08 = mTileImageScale.mUnk_04;
        AdvancePosByVelocity();
        if (mHomeY <= mPos.y) {
            mPos.y = mHomeY;
            mTileImageScale.mUnk_04 = 0x1000;
            mTileImageScale.mUnk_08 = 0x1000;
            FinishBump();
        }
    }
    return 1;
}

BOOL Block::AdvanceFallUntilGrounded() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mUnk_1d0.SetBoundsFromObject(this, &gBlockZeroBoundsRecord, 0, 0, 0);
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mIsUpsideDown == 0) {
            EnterActivateStateAfterTwoContacts();
        } else if (mIsUpsideDown == 1) {
            EnterActivateStateIfContact();
        }
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
            SetCurrentFunc(&gBlockFallUntilContactFuncEntry);
        }
    }
    return 1;
}

void Block::SetupObjectForm() {
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mUnk_578 = 0x8000;
    mCollider.func_ov000_020a47a0(this, &gBlockColliderParams, 0);
    mColliderOffsetX = 0;
    mColliderOffsetY = 0x8000;
    mColliderHalfWidth = 0x8000;
    mColliderHalfHeight = 0x8000;
    mCollider.mUnk_14.mUnk_00 = mColliderOffsetX;
    mCollider.mUnk_14.mUnk_04 = mColliderOffsetY;
    mCollider.mUnk_14.mUnk_08 = mColliderHalfWidth;
    mCollider.mUnk_14.mUnk_0c = mColliderHalfHeight;
    mBoundsScale.x = 0x1000;
    mBoundsScale.y = 0x1000;
    mBoundsScale.z = 0x1000;
    mBoundsRecord.mUnk_10 = gBlockTopCallbackByOrientation[mIsUpsideDown];
    mBoundsRecord.mUnk_14 = gBlockBottomCallbackByOrientation[mIsUpsideDown];
    mBoundsRecord.mUnk_18 = 0;
    SetupBounds();
}

void Block::SetupTileForm() {
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mBoundsScale.x = 0x1000;
    mBoundsScale.y = 0x1000;
    mBoundsScale.z = 0x1000;
    mBoundsRecord.mUnk_00 = -0x8000;
    mBoundsRecord.mUnk_04 = 0x10000;
    mBoundsRecord.mUnk_08 = 0x8000;
    mBoundsRecord.mUnk_0c = 0;
    mBoundsRecord.mUnk_10 = ResolveBlockTopContact;
    mBoundsRecord.mUnk_14 = (Unk020abcfcFn) ResolveBlockBottomContact;
    mBoundsRecord.mUnk_18 = (Unk020abcfcFn) ResolveBlockSideContact;
    mBounds.func_ov000_020ab7b8(this, &mBoundsRecord, 0, 0, &mBoundsScale);
    mBounds.mUnk_60 = 0x100000;
    mBounds.func_ov000_020ab3b4();
}

BOOL Block::TryEnterStartState() {
    if (mIsFlagInverted == 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & gFlags) != 0) {
            if (mDurationTens == 0) {
                return 0;
            }
            mSequenceIndex = 2;
            SetCurrentFunc(&gBlockUntilTimerEndsFuncEntry);
        } else {
            SetCurrentFunc(&gBlockFallUntilContactFuncEntry);
        }
    } else {
        s32 flagsAreClear = 0;
        if (gFlags == 0) {
            flagsAreClear = 1;
        }
        if ((data_ov000_020ca2cc.mUnk_00 & flagsAreClear) != 0) {
            if (mDurationTens == 0) {
                return 0;
            }
            mSequenceIndex = 2;
            SetCurrentFunc(&gBlockUntilTimerEndsFuncEntry);
        } else {
            SetCurrentFunc(&gBlockFallUntilContactFuncEntry);
        }
    }
    return 1;
}

BOOL Block::StartContactResponse() {
    gTileMapView->WriteTileValueFromTable((mPos.x - 0x8000) >> 12, -((mPos.y + 0x10000) >> 12), 0, 0);
    SetCurrentFunc(&gBlockContactResponseFuncEntry);
    return 1;
}

s32 Block::TryInitOnCreate() {
    mKind = 0;
    mGlobalTimerId = 0;
    mSequenceRow = 2;
    u16 kindNumber = mKindNumber;
    if (kindNumber == 0xf4) {
        mKind = 1;
        mGlobalTimerId = 1;
        mSequenceRow = 0;
    } else if (kindNumber == 0xf6) {
        mKind = 2;
        mGlobalTimerId = 2;
        mSequenceRow = 1;
    } else if (kindNumber == 0xf3) {
        mKind = 3;
    } else if (kindNumber == 0xf5) {
        mKind = 4;
        mGlobalTimerId = 1;
        mSequenceRow = 0;
    } else if (kindNumber == 0xf7) {
        mKind = 5;
        mGlobalTimerId = 2;
        mSequenceRow = 1;
    }
    mIsTileKind = 0;
    mIsTileForm = 0;
    if (mKind >= 3) {
        mIsTileKind = 1;
        mIsTileForm = 1;
        mTileImageScale.mUnk_04 = 0x1000;
        mTileImageScale.mUnk_08 = 0x1000;
        mHasBottomContact = 0;
        mTopContactSlotPlayerOne = -1;
        mTopContactSlotPlayerTwo = -1;
        mBottomContactSlotPlayerOne = -1;
        mBottomContactSlotPlayerTwo = -1;
        mSideContactSlotPlayerOne = -1;
        mSideContactSlotPlayerTwo = -1;
        mIsUpsideDown = 0;
    }
    mPointValuePos.mUnk_04 = mPos.x;
    mPointValuePos.mUnk_08 = mPos.y;
    u32 params = mUnk_08;
    mIsUpsideDown = params & 0xf;
    if (mIsUpsideDown >= 2) {
        mIsUpsideDown = 1;
    }
    mIsFlippable = params & 0xf;
    mUnk_584 = 0;
    u32 halfCellShift = (params >> 4) & 0xf;
    mHoldIndex = 0;
    mIsRepeatable = (params >> 8) & 0xf;
    mIsFlagInverted = (params >> 12) & 0xf;
    mHasGravity = (params >> 28) & 0xf;
    mDurationTens = 0x36;
    mIsPermanent = (params >> 20) & 0xf;
    if (mGlobalTimerId == 0) {
        mHoldIndex = (params >> 24) & 7;
    } else if (mGlobalTimerId == 2) {
        if (((params >> 24) & 0xf) != 0) {
            mGlobalTimerId = 4;
        }
    }
    if (mIsPermanent != 0) {
        mDurationTens = 0;
    }
    if (mKind < 3) {
        if (halfCellShift != 0) {
            mPos.x += 0x8000;
        }
    }
    u8 alreadyUsed = 0;
    mContactFrames = 0;
    mHasPlayerContact = 0;
    mPlayerColliderLatches[0] = 0;
    mPlayerColliderLatches[1] = 0;
    mCallbackTimer = 0;
    mPendingReactions = 1;
    mUnk_5e1 = 0;
    mSequenceIndex = 0;
    mSequenceTimer = 0;
    mHasColliderContact = 0;
    if (mIsRepeatable == 0) {
        if (mIsTileKind != 0) {
            if (GetPointValue(mPointValuePos.mUnk_04, mPointValuePos.mUnk_08) != 0) {
                alreadyUsed++;
            } else if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
                if ((gFlags & ((u64) 1 << (data_ov000_020ca2a4.mUnk_00b[0] - 1))) != 0) {
                    alreadyUsed++;
                }
            }
            if (alreadyUsed != 0) {
                gTileMapView->WriteTileValueFromTable((mPos.x - 0x8000) >> 12, -((mPos.y + 0x10000) >> 12), 1, 0);
                return 0;
            }
        } else if (mKind == 1) {
            if (GetPointValue(mPointValuePos.mUnk_04, mPointValuePos.mUnk_08) != 0) {
                *data_ov000_020ca2ac |= 1;
                return alreadyUsed;
            }
        }
    }
    if (mGlobalTimerId == 0) {
        if (mIsPermanent != 0) {
            mUnk_568 = 0;
        } else {
            mUnk_568 = 1;
        }
    } else {
        mUnk_568 = 0;
    }
    if (mIsTileKind == 0) {
        if (mIsUpsideDown != 1) {
            mPos.y -= 0x1000;
        } else {
            mRotation.mUnk_08 = -0x8000;
            mPos.x -= 0x1000;
            mPos.y += 0x1000;
        }
    }
    if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
        mFlagIndex = data_ov000_020ca2a4.mUnk_00b[0] - 1;
    } else {
        mFlagIndex = 0;
    }
    if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
        data_ov000_020ca2cc.mUnk_00 &= ~((u64) 1 << (data_ov000_020ca2a4.mUnk_00b[1] - 1));
    }
    if (mIsTileKind == 0) {
        mUnk_5e6 = func_ov000_02098798(0);
        SetupObjectForm();
        mBounds.func_ov000_020ab3b4();
        return TryEnterStartState();
    }
    mUnk_5e6 = 0x20;
    mHomeY = mPos.y;
    SetupTileForm();
    StartContactResponse();
    return 1;
}

BOOL Block::AdvanceNormalState() {
    if (mCallbackTimer != 0) {
        mCallbackTimer -= 1;
    }
    if (mIsTileForm != 0) {
        AdvanceCurrentFuncOrDefault();
        mBounds.func_ov000_020ab2cc();
        mHasBottomContact = 0;
        mBottomContactSlotPlayerOne = -1;
        mBottomContactSlotPlayerTwo = -1;
        mSideContactSlotPlayerOne = -1;
        mSideContactSlotPlayerTwo = -1;
        mUnk_5e1 = 0;
    } else {
        u8 v1 = 1;
        if (mSecondFlagHandle != 0) {
            mBounds.func_ov000_020ab350();
            if ((gFlags & ((u64) 1 << (mSecondFlagHandle - 1))) == 0) {
                v1 = 0;
                mVisible = 0;
            } else {
                mVisible = 1;
                mBounds.func_ov000_020ab3b4();
            }
        }
        if (v1 != 0) {
            AdvanceCurrentFuncOrDefault();
            mBounds.func_ov000_020ab2cc();
        }
        if (mCurrentFuncEntry == &gBlockFallUntilContactFuncEntry) {
            RequestEndIfOutOfBounds(0);
        }
        mHasPlayerContact = 0;
    }
    mTopContactSlotPlayerOne = -1;
    mTopContactSlotPlayerTwo = -1;
    mHasColliderContact = 0;
    return 1;
}

s32 Block::DrawObject() {
    if (mIsTileForm != 0) {
        AddMainOamEntriesScrolled(data_ov011_0212f180[gBlockTileImageIndices[gHoldFrameIndex]], mPos.x,
                                  mPos.y + mTileImageScale.mUnk_08 * 8, 0x10, 0, 0, (&mTileImageScale), 0, 0, 0);
    } else {
        RotationCenter v1;
        UnkStruct_020391f8 v2 = mRotation;
        UnkStruct_020391e8 v3(0x1000, 0x1000);
        v1.mUnk_00 = 0;
        v1.mCenterY = -8;
        AddMainOamEntriesScrolled(data_ov054_0216fda4[gBlockSequenceImageIndices[(mSequenceRow << 2) + mSequenceIndex]],
                                  mPos.x, mPos.y, 0x10, 0, 0, (&v3), v2.mUnk_08, &v1, 0);
    }
    return 1;
}

s32 Block::Release() {
    mBounds.func_ov000_020ab350();
    return 1;
}
