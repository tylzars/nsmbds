#include "ov010/code_020e0f60.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020df9f8.h"
#include "ov010/code_020dee0c.h"
#include "main/code_020119e8.h"
#include "ov010/code_020dc99c.h"
#include "ov010/code_020de7d0.h"
#include "ov010/code_020ddeec.h"
#include "ov010/code_020e6320.h"
#include "ov010/code_020e5ac4.h"
#include "ov010/code_020e4ef8.h"
#include "main/code_0201fb30.h"
#include "ov010/code_020e39dc.h"
#include "ov010/code_020e24a8.h"
#include "autoload_3/data_02088b4c.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02006b64.h"
#include "main/code_0200ce10.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a6d3c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

extern "C" const s32 gDirectionVelocityX[4] = {0, 0, -0x800, 0x800};
extern "C" const u16 gSequenceImagesKindOne[2] = {9, 9};
extern "C" const Unk0216c014 data_ov010_021217c8 = {0, 0, 0x10000};
extern "C" const s32 gSmallVelocityXByDirection[2] = {0x400, -0x400};
extern "C" const Unk0216c014 data_ov010_021217d4 = {0, 0x7000, 0x9000};
Unk021263fc data_ov010_021263fc = {func_ov010_020e25f4, 0xa00053, 0};
extern "C" const Unk0216c014 data_ov010_021217e0 = {0x40000, 0, 0};
extern "C" const u16 gSequenceImagesKindFive[4] = {9, 0xa, 9, 0};
Unk02126408 data_ov010_02126408 = {func_ov010_020e25b8, 0xa10054, 0};
extern "C" const u16 gSequenceImagesKindTwo[4] = {0xa, 0xb, 0xa, 0};
extern "C" const s32 gDirectionVelocityY[4] = {0x800, -0x800, 0, 0};
extern "C" const Unk0216c014 data_ov010_021217ec = {0, 0, 0};
extern "C" const s32 gTargetOffsetXByDirection[4] = {0, 0, -0x10000, 0x10000};
extern "C" const Unk0216c014 data_ov010_021217f8 = {0x40000, 0xed8, 0xed8};
Unk02126414 data_ov010_02126414 = {func_ov010_020e257c, 0xa20055, 0};
extern "C" const u16 gSequenceFrameCountsKindOne[2] = {6, 0x20};
extern "C" const Unk020a47a0 data_ov010_02121854 = {0, 0x8000, 0x7000, 0x8000, 4,
                                                    0, 0xd3,   0xfffe, 0,      func_ov000_02098c78};
extern "C" const u16 gSequenceImagesKindThree[8] = {0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13};
extern "C" const s32 gTargetOffsetYByDirection[4] = {0x10000, -0x10000, 0, 0};
extern "C" const s32 gVelocityXByDirection[2] = {0x800, -0x800};

static inline Unk02126428Fn func_ov010_021263cc_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceStopFlipSequence;
}

static inline Unk02126428Fn func_ov010_021263c4_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceSpinFall;
}

static inline Unk02126428Fn func_ov010_021263bc_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceRemoveAfterTimer;
}

static inline Unk02126428Fn func_ov010_02126334_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceFacingMove;
}

static inline Unk02126428Fn func_ov010_0212633c_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceDefaultMove;
}

static inline Unk02126428Fn func_ov010_021263a4_inline() {
    return &UnkStruct_02126428::AdvanceToTarget;
}

static inline Unk02126428Fn func_ov010_0212639c_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceRemoveAfterTimer;
}

static inline Unk02126428Fn func_ov010_02126394_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceRemoveAfterTimer;
}

static inline Unk02126428Fn func_ov010_021262fc_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceReverseFlipSequence;
}

static inline Unk02126428Fn func_ov010_0212635c_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceDefaultMove;
}

static inline Unk02126428Fn func_ov010_0212630c_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceSpinFall;
}

static inline Unk02126428Fn func_ov010_02126314_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceFacingMove;
}

static inline Unk02126428Fn func_ov010_021263ec_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceDefaultMove;
}

static inline Unk02126428Fn func_ov010_02126384_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceDefaultMove;
}

static inline Unk02126428Fn func_ov010_021262ec_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceDefaultMove;
}

static inline Unk02126428Fn func_ov010_021263f4_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceStopFlipSequence;
}

static inline Unk02126428Fn func_ov010_021263e4_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceDefaultMove;
}

static inline Unk02126428Fn func_ov010_021263d4_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceReverseFlipSequence;
}

static inline Unk02126428Fn func_ov010_02126344_inline() {
    return &UnkStruct_02126428::AdvanceToTarget;
}

static inline Unk02126428Fn func_ov010_02126304_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceDefaultMove;
}

static inline Unk02126428Fn func_ov010_021263ac_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceRemoveAfterTimer;
}

static inline Unk02126428Fn func_ov010_0212632c_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceFallUntilGround;
}

static inline Unk02126428Fn func_ov010_0212638c_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceStopFlipSequence;
}

static inline Unk02126428Fn func_ov010_0212637c_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceSpinFall;
}

static inline Unk02126428Fn func_ov010_0212636c_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceReverseFlipSequence;
}

static inline Unk02126428Fn func_ov010_0212631c_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceFacingMove;
}

static inline Unk02126428Fn func_ov010_02126354_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceDefaultMove;
}

static inline Unk02126428Fn func_ov010_021263dc_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceReverseFlipSequence;
}

static inline Unk02126428Fn func_ov010_021263b4_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceStopFlipSequence;
}

static inline Unk02126428Fn func_ov010_02126324_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceReverseFlipSequence;
}

static inline Unk02126428Fn func_ov010_02126374_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceFacingMove;
}

static inline Unk02126428Fn func_ov010_021262e4_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceFacingMove;
}

static inline Unk02126428Fn func_ov010_0212634c_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceStopFlipSequence;
}

static inline Unk02126428Fn func_ov010_021262f4_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceStopFlipSequence;
}

static inline Unk02126428Fn func_ov010_02126364_inline() {
    return (Unk02126428Fn) &UnkStruct_02126428::AdvanceDefaultMove;
}

UnkStruct_02126428 *func_ov010_020e25f4(void) {
    return new UnkStruct_02126428();
}

UnkStruct_02126650 *func_ov010_020e25b8(void) {
    return new UnkStruct_02126650();
}

UnkStruct_0212653c *func_ov010_020e257c(void) {
    return new UnkStruct_0212653c();
}

BOOL UnkStruct_02126428::SetCurrentFunc(Unk02126428Fn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(funcArgument);
    }
    return 1;
}

void UnkStruct_02126428::AdvanceCurrentFuncOrDefault(s32 funcArgument) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(func_ov010_021263e4_inline(), 0);
    }
    (this->*mCurrentFunc)(funcArgument);
}

BOOL UnkStruct_02126428::TrySetVelocityY(s32 velocityVertical) {
    if (mIsSetup != 0 && (s32) data_02088b94[2] > 0) {
        if (velocityVertical == 0x3000) {
            mVelocity.y = velocityVertical;
            return 1;
        }
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            mVelocity.y = velocityVertical;
            mUnk_3ec = 3;
            return 1;
        }
    }
    return 0;
}

void UnkStruct_02126428::StartPlayerStompJump(SlotPlayer *a, s32 b) {
    s32 c;

    c = b + a->mPowerRecord->mUnk_20;
    if (b == 1) {
        c = 0x1000;
    } else if (a->mPower == 4) {
        c = (s32) (((s64) c * 0xd00 + 0x800) >> 12);
    } else if (func_ov011_0212bb90(a)) {
        c = (s32) (((s64) c * 0xd80 + 0x800) >> 12);
    }
    if (a->mUnk_778 & 0x80000000) {
        s32 y = a->mPos.y;
        s32 x = a->mPos.x;
        UnkStruct_02039208 v;
        v.x = x;
        v.y = y;
        v.z = 0x200000;
        CreateEmitterAt(0xf5, &v);
        CreateEmitterAt(0xf6, &v);
        CreateEmitterAt(0xf7, &v);
    }
    a->TryJumpWithSpeed(c, 0, 0, 1, a->mUnk_7b8);
    data_ov000_020ca290 = 4;
}

BOOL UnkStruct_02126428::TryClaimContactFromPlayer(UnkStruct_020a4820 *collider, UnkStruct_020a4820 *otherCollider) {
    ReactiveObject *other = (ReactiveObject *) otherCollider->mOwner;
    if (other->mGroup != 1) {
        return 0;
    }
    if (mIsSmall != 0 && ((SlotPlayer *) other)->mPower != 4) {
        if (otherCollider->mUnk_14.mUnk_10 == 1) {
            if (func_ov000_0209d240(other) != 0) {
                return 1;
            }
        } else if (TryRequestPowerThreeContact(other) != 0) {
            return 1;
        }
    }
    return ReactiveObject::TryClaimContactFromPlayer(collider, otherCollider);
}

void UnkStruct_02126428::ResolveEnemyContact(UnkStruct_020a4820 *collider, ReactiveObject *other) {
    s32 v2 = mCollider.mUnk_3c[4];
    u8 v1 = mFacing;
    if ((v1 == 1 && v2 > 0) || (v1 == 0 && v2 < 0)) {
        if (mUsesSecondDrawSet == 1) {
            if (func_ov010_020e0764_inline(&mCurrentFunc, func_ov010_021263dc_inline()) == 0) {
                SetCurrentFunc(func_ov010_021263d4_inline(), 0);
            }
        } else if (func_ov010_020e0764_inline(&mCurrentFunc, func_ov010_021263cc_inline()) == 0 &&
                   func_ov010_020e0764_inline(&mCurrentFunc, func_ov010_021263c4_inline()) == 0 &&
                   func_ov010_020e0764_inline(&mCurrentFunc, func_ov010_021263bc_inline()) == 0) {
            SetCurrentFunc(func_ov010_021263b4_inline(), 0);
        }
    }
}

void UnkStruct_02126428::ResolveContactWithPlayer(UnkStruct_020a4820 *collider, ReactiveObject *other) {
    if (func_ov010_020e0764_inline(&mCurrentFunc, func_ov010_021263ac_inline()) != 0) {
        return;
    }
    s32 v1 = 0x480;
    if (mIsSmall != 0 && mFallSlowed != 0 && ((SlotPlayer *) other)->mPower == 4) {
        v1 = 1;
    }
    s32 v2 = this->func_ov000_0209a80c(collider, v1, 1, 0);
    if (v2 != 0) {
        if (mUsesSecondDrawSet == 1) {
            if (v2 == 2) {
                return;
            }
            mUsesSecondDrawSet = 0;
            SetCurrentFunc(func_ov010_02126364_inline(), 0);
            return;
        }
        if (mIsSmall != 0) {
            SetCurrentFunc(func_ov010_0212639c_inline(), 0);
            if (v2 != 2) {
                return;
            }
            RequestStomp(other);
            SlotPlayer *p = (SlotPlayer *) other;
            if (p->mUnk_7b7 < 10) {
                p->mUnk_7b7 = p->mUnk_7b7 + 1;
            }
            p->mUnk_7b8 = p->mUnk_7b8 + 1;
            p->mUnk_7b8 = p->mUnk_7b8 % 4;
            if (p->mUnk_7b7 > 8) {
                p->mUnk_7b7 = 8;
            }
            AddScoreAtOffsetUnlessTwoSlots(p->mUnk_7b7, 0, 0x18000, p->mOwnerSlot);
            return;
        }
        if (v2 == 2) {
            return;
        }
        SetCurrentFunc(func_ov010_02126394_inline(), 0);
        RequestStomp(other);
        return;
    }
    u8 v3 = ((u32) collider->mUnk_3c[0] & 0x80000000) >> 31;
    if (func_ov000_02098998(collider, other) != 0) {
        if (mFacing == v3) {
            return;
        }
        if (func_ov010_020e0764_inline(&mCurrentFunc, func_ov010_0212638c_inline()) != 0) {
            return;
        }
        SetCurrentFunc(func_ov010_021262f4_inline(), 0);
        return;
    }
    if (other->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    mFacing = IsRightOfOther(other);
    if (GetSlotCount() == 1) {
        mUnk_3d2 = 2;
    }
    if (mUsesSecondDrawSet == 1) {
        if (func_ov010_020e0764_inline(&mCurrentFunc, func_ov010_021262fc_inline()) != 0) {
            SetCurrentFunc(func_ov010_02126374_inline(), 0);
        }
        mVelocity.x = gVelocityXByDirection[mFacing];
    } else {
        if (func_ov010_020e0764_inline(&mCurrentFunc, func_ov010_021263f4_inline()) != 0) {
            SetCurrentFunc(func_ov010_021262ec_inline(), 0);
            mDrawIndex = mSequenceIndex;
        }
        mVelocity.x = -mVelocity.x;
        if (mIsSmall != 0) {
            mVelocity.x = gSmallVelocityXByDirection[mFacing];
        } else {
            mVelocity.x = gVelocityXByDirection[mFacing];
        }
    }
}

void UnkStruct_02126428::ReactToStomp() {
    mFlags = mFlags | 0xff0;
    mCollider.mUnk_14.mUnk_14 = mCollider.mUnk_14.mUnk_14 & 0xfffffbfd;
    mCollider.mUnk_14.mUnk_16 = mCollider.mUnk_14.mUnk_16 | 0x8000;
}

void UnkStruct_02126428::NudgeUpLight() {
    if (func_ov010_020e0764_inline(&mCurrentFunc, func_ov010_0212630c_inline()) == 0) {
        mVelocity.y = 0x2000;
    }
}

void UnkStruct_02126428::AdvanceStepsToLanding() {
    if (mStep == 0) {
        if (mPos.y - 0x10000 <= -gViewTop[GetObjectBySlot(gCurrentSlot)->mOwnerSlot]) {
            mStep = 1;
        }
    } else if (mStep == 1) {
        u32 contactBits = mUnk_1d0.func_ov000_020a917c();
        RefreshFallSlowdown(&mPos, -0x300);
        BOOL isClear;
        if ((contactBits & 0x1440) != 0) {
            isClear = 0;
        } else if (contactBits != 0) {
            isClear = 0;
        } else {
            isClear = 1;
        }
        if (isClear != 0) {
            mStep = 3;
            mUnk_40c.mUnk_00 = 0;
        } else {
            mStep = 2;
        }
    } else if (mStep == 2) {
        u32 contactBits = mUnk_1d0.func_ov000_020a917c();
        RefreshFallSlowdown(&mPos, -0x300);
        BOOL isClear = 0;
        if (contactBits == 0) {
            isClear = 1;
        }
        if (isClear != 0) {
            mStep = 3;
            mUnk_40c.mUnk_00 = 0;
        }
    } else {
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
            mRotation.mUnk_04 = 0;
            SetCurrentFunc(func_ov010_02126354_inline(), 0);
        }
        RefreshFallSlowdown(&mPos, -0x300);
    }
}

BOOL UnkStruct_02126428::AdvanceDrawIndex() {
    if (mUnk_448 != 0) {
        if (mUnk_44c != 0) {
            mUnk_44c = mUnk_44c - 1;
        } else {
            mUnk_44a = mUnk_44a + 1;
            mUnk_44c = 4;
            if (mUnk_44a >= 13) {
                mUnk_448 = 0;
                mSkipMove = 0;
                mUsesSecondDrawSet = 0;
            }
        }
        if (mUsesSecondDrawSet != 0) {
            mDrawIndex = 13;
            return 0;
        }
    }
    if (mSequenceKind == 0) {
        mSequenceFrames = mSequenceFrames + 1;
        if (mSequenceFrames >= 4) {
            mSequenceFrames = 0;
            mSequenceIndex = mSequenceIndex + 1;
            if (mSequenceIndex >= 8) {
                mSequenceIndex = 0;
            }
        }
        mDrawIndex = mSequenceIndex;
    } else if (mSequenceKind == 1) {
        mSequenceFrames = mSequenceFrames + 1;
        if (mSequenceFrames >= gSequenceFrameCountsKindOne[mSequenceIndex]) {
            mSequenceFrames = 0;
            mSequenceIndex = mSequenceIndex + 1;
            if (mSequenceIndex >= 3) {
                mSequenceIndex = 2;
                return 1;
            }
        }
        mDrawIndex = gSequenceImagesKindOne[mSequenceIndex];
    } else if (mSequenceKind == 2) {
        mSequenceFrames = mSequenceFrames + 1;
        if (mSequenceFrames >= 2) {
            mSequenceFrames = 0;
            mSequenceIndex = mSequenceIndex + 1;
            if (mSequenceIndex == 2) {
                mFacing = mFacing ^ 1;
            }
            if (mSequenceIndex >= 3) {
                mSequenceIndex = 2;
                return 1;
            }
        }
        mDrawIndex = gSequenceImagesKindTwo[mSequenceIndex];
    } else if (mSequenceKind == 3) {
        mSequenceFrames = mSequenceFrames + 1;
        if (mSequenceFrames >= 4) {
            mSequenceFrames = 0;
            mSequenceIndex = mSequenceIndex + 1;
            if (mSequenceIndex >= 8) {
                mSequenceIndex = 0;
            }
        }
        mDrawIndex = gSequenceImagesKindThree[mSequenceIndex];
    } else if (mSequenceKind == 4) {
        mSequenceFrames = mSequenceFrames + 1;
        if (mSequenceFrames >= 2) {
            mSequenceFrames = 0;
            mSequenceIndex = mSequenceIndex + 1;
            if (mSequenceIndex >= 8) {
                mSequenceIndex = 0;
            }
        }
        mDrawIndex = mSequenceIndex;
    } else if (mSequenceKind == 5) {
        mSequenceFrames = mSequenceFrames + 1;
        if (mSequenceFrames >= 4) {
            mSequenceFrames = 0;
            mSequenceIndex = mSequenceIndex + 1;
            if (mSequenceIndex == 2) {
                mFacing = mFacing ^ 1;
            }
            if (mSequenceIndex >= 3) {
                mSequenceIndex = 2;
                return 1;
            }
        }
        mDrawIndex = gSequenceImagesKindFive[mSequenceIndex];
    }
    return 0;
}

BOOL UnkStruct_02126428::AdvanceDefeatedFlightState() {
    mRotation.mUnk_04 = mRotation.mUnk_04 + 0x800;
    AdvanceVelocityY();
    AdvancePosByVelocity();
    func_ov000_0209c820(-0x300);
    AdvanceDrawIndex();
    RequestEndIfOutOfBounds(0);
    return 1;
}

BOOL UnkStruct_02126428::AdvanceDefaultMove() {
    u8 direction = mFacing;
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mSequenceKind = 0;
        mSequenceFrames = 0;
        mSequenceIndex = 0;
        mVerticalAcceleration = -0x300;
        if (mIsSmall != 0) {
            mVelocity.x = gSmallVelocityXByDirection[direction];
        } else {
            mVelocity.x = gVelocityXByDirection[direction];
        }
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mSkipMove == 0) {
            AdvanceVelocityY();
            AdvancePositionByAngle();
        }
        mRotation.mUnk_04 = 0;
        u32 contactBits = func_ov000_020991f8();
        if ((contactBits & 1) != 0) {
            mUnk_3ec = 0;
        }
        if ((contactBits & 4) != 0) {
            SetCurrentFunc(func_ov010_0212634c_inline(), 0);
        }
        func_ov000_0209c820(-0x300);
        AdvanceDrawIndex();
        TrySetVelocityY(0x2000);
    }
    return 1;
}

BOOL UnkStruct_02126428::AdvanceStopFlipSequence() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = 0;
        mSequenceKind = 2;
        mSequenceFrames = 0;
        mSequenceIndex = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mSkipMove == 0) {
            AdvanceVelocityY();
            AdvancePositionByAngle();
        }
        if ((func_ov000_020991f8() & 1) != 0) {
            mUnk_3ec = 0;
        }
        func_ov000_0209c820(-0x300);
        if (AdvanceDrawIndex() != 0) {
            SetCurrentFunc(func_ov010_021263ec_inline(), 0);
        }
        TrySetVelocityY(0x2000);
    }
    return 1;
}

BOOL UnkStruct_02126428::AdvanceRemoveAfterTimer() {
    if (mCurrentFuncStep == 0) {
        mSequenceKind = 1;
        mSequenceIndex = 0;
        mDrawIndex = gSequenceImagesKindOne[0];
        mSequenceFrames = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mRotation.mUnk_06 = 0;
        mEndTimer = 30;
        mDefeated = 1;
        mCollider.mUnk_14.mUnk_14 = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mEndTimer != 0) {
            mEndTimer = mEndTimer - 1;
        } else {
            mCollider.RemoveFromColliderList();
            RequestEndAndAdjustEntry(1);
        }
        AdvanceDrawIndex();
    }
    return 1;
}

BOOL UnkStruct_02126428::AdvanceSpinFall() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVerticalAcceleration = -0x300;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mStep = 0;
    } else if (mCurrentFuncStep != -1) {
        mRotation.mUnk_04 = mRotation.mUnk_04 + 0x800;
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (GetSlotCount() == 1) {
            AdvanceStepsToLanding();
        }
        AdvanceDrawIndex();
    }
    return 1;
}

BOOL UnkStruct_02126428::AdvanceFallUntilGround() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVerticalAcceleration = -0x300;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if ((func_ov000_020991f8() & 1) != 0) {
            SetCurrentFunc(func_ov010_0212633c_inline(), 0);
        }
        func_ov000_0209c820(-0x300);
        AdvanceDrawIndex();
    }
    return 1;
}

BOOL UnkStruct_02126428::AdvanceFacingMove() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mSequenceKind = 3;
        mSequenceIndex = 0;
        mDrawIndex = 0;
        mSequenceFrames = 0;
        mFirstTimer = 0;
        mVerticalAcceleration = -0x200;
        mVelocity.x = gVelocityXByDirection[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.y = -0x8000;
    } else if (mCurrentFuncStep != -1) {
        AdvancePositionByAngle();
        AdvanceVelocityY();
        mFacingFrames = mFacingFrames + 1;
        u32 contactBits = func_ov000_020991f8();
        if ((contactBits & 1) != 0) {
            mSequenceKind = 3;
            if (mUnk_3ea == 0) {
                if ((mFacingFrames & 0x3f) == 0) {
                    if (mFacing != func_ov000_0209acd4(this, &mPos)) {
                        SetCurrentFunc(func_ov010_02126324_inline(), 0);
                    }
                }
                if (mFirstTimer == 0) {
                    mGroundContactCount = mGroundContactCount + 1;
                    if (mGroundContactCount < 4) {
                        mVelocity.y = 0x1000;
                    } else {
                        mFirstTimer = 0x50;
                        mGroundContactCount = 0;
                        mVelocity.y = 0x1000;
                    }
                    mSequenceKind = 4;
                }
            }
        }
        if ((contactBits & 2) != 0) {
            mVelocity.y = -0x1000;
        }
        if ((contactBits & 4) != 0) {
            if (func_ov010_020e0764_inline(&mCurrentFunc, func_ov010_02126334_inline()) != 0) {
                SetCurrentFunc(func_ov010_0212636c_inline(), 0);
            }
        }
        TrySetVelocityY(0x3000);
        func_ov000_0209c820(-0x300);
        AdvanceDrawIndex();
    }
    return 1;
}

BOOL UnkStruct_02126428::AdvanceReverseFlipSequence() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = -mVelocity.x;
        mTargetVelocity.x = 0x1000;
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x300;
        mSequenceKind = 5;
        mSequenceFrames = 0;
        mSequenceIndex = 0;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        func_ov000_020991f8();
        TrySetVelocityY(0x3000);
        func_ov000_0209c820(-0x300);
        if (mSequenceKind != 5) {
            SetCurrentFunc(func_ov010_0212631c_inline(), 0);
        } else if (AdvanceDrawIndex() != 0) {
            SetCurrentFunc(func_ov010_02126314_inline(), 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02126428::AdvanceToTarget(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        u16 direction = mDirection;
        mVelocity.x = gDirectionVelocityX[direction];
        mVelocity.y = gDirectionVelocityY[direction];
        mVelocity.z = 0;
        mTargetX = mPos.x + gTargetOffsetXByDirection[mDirection];
        mTargetY = mPos.y + gTargetOffsetYByDirection[mDirection];
        if (mDirection == 2) {
            mFacing = 1;
        } else if (mDirection == 3) {
            mFacing = 0;
        } else {
            mFacing = func_ov000_0209acd4(this, &mPos);
        }
    } else if (mCurrentFuncStep != -1) {
        AdvancePositionByAngle();
        u8 arrivedCount = 0;
        if (mDirection == 0) {
            if (mPos.y >= mTargetY) {
                mPos.y = mTargetY;
                arrivedCount++;
            }
        } else if (mDirection == 1) {
            if (mPos.y <= mTargetY) {
                mPos.y = mTargetY;
                arrivedCount++;
            }
        } else if (mDirection == 2) {
            if (mPos.x <= mTargetX) {
                mPos.x = mTargetX;
                arrivedCount++;
            }
        } else {
            if (mPos.x >= mTargetX) {
                mPos.x = mTargetX;
                arrivedCount++;
            }
        }
        AdvanceDrawIndex();
        if (arrivedCount != 0) {
            if (mDirection == 1) {
                SetCurrentFunc(func_ov010_0212632c_inline(), 0);
            } else {
                SetCurrentFunc(func_ov010_02126384_inline(), 0);
            }
            mCollider.mUnk_14.mUnk_12 = mCollider.mUnk_14.mUnk_12 | 0x10;
        }
    }
    return 1;
}

s32 UnkStruct_02126428::TryInitOnCreate() {
    u32 initWord = mUnk_08;
    u16 kind = mKindNumber;
    mCollider.SetupCollider(this, &data_ov010_02121854, 0);
    mIsSmall = 0;
    mIsSetup = 0;
    if (kind == 0x55) {
        if ((initWord & 1) != 0) {
            mPos.y = mPos.y - 0x8000;
        }
        if ((initWord & 0x10) != 0) {
            mPos.x = mPos.x + 0x8000;
        }
        mIsSmall = 1;
        mUnk_3ec = 1;
        mColliderX = 0;
        mColliderY = 0x4000;
        mColliderWidth = 0x5000;
        mColliderHeight = 0x4000;
        mCollider.mUnk_14.mOffsetX = mColliderX;
        mCollider.mUnk_14.mOffsetY = mColliderY;
        mCollider.mUnk_14.mHalfWidth = mColliderWidth;
        mCollider.mUnk_14.mHalfHeight = mColliderHeight;
        mCenterOffset.x = 0;
        mCenterOffset.y = 0x4000;
        mCenterOffset.z = 0;
    } else {
        mCenterOffset.x = 0;
        mCenterOffset.y = 0x8000;
        mCenterOffset.z = 0;
    }
    mCollider.AddToColliderList();
    mFacing = func_ov000_0209acd4(this, &mPos);
    mRotation.mUnk_06 = data_ov000_020c4ec8[mFacing];
    mSequenceIndex = 0;
    mDrawIndex = 0;
    mHidden = 0;
    mSequenceFrames = 0;
    mUnk_448 = 0;
    mSkipMove = 0;
    mUsesSecondDrawSet = 0;
    mSpinByFacing = 1;
    mIsSetup = 1;
    if (kind == 0x54) {
        mUnk_1d0.SetBoundsFromObject(this, &data_ov010_021217ec, &data_ov010_021217c8, &data_ov010_021217d4, 0);
        mFacingFrames = 0;
        mGroundContactCount = 0;
        SetCurrentFunc(func_ov010_021262e4_inline(), 0);
        mUsesSecondDrawSet = 1;
    } else {
        if (mIsSmall != 0) {
            mUnk_1d0.SetBoundsFromObject(this, &data_ov010_021217e0, 0, &data_ov010_021217f8, 0);
        } else {
            mUnk_1d0.SetBoundsFromObject(this, &data_ov010_021217ec, 0, &data_ov010_021217d4, 0);
        }
        if (mIsSmall != 0) {
            SetCurrentFunc(func_ov010_02126304_inline(), 0);
        } else if ((initWord & 0xf) == 1) {
            if (GetSlotCount() == 1) {
                mUnk_40c.mUnk_00 = 0xc0000000;
                mUnk_40c.mUnk_04 = 0;
                mUnk_40c.mUnk_08 = 0;
                mUnk_1d0.SetBoundsFromObject(this, &mUnk_40c, 0, &data_ov010_021217d4, 0);
            }
            SetCurrentFunc(func_ov010_0212637c_inline(), 0);
        } else if ((initWord & 0xf) == 2) {
            mDirection = (initWord >> 4) & 0xf;
            mCollider.mUnk_14.mUnk_12 = mCollider.mUnk_14.mUnk_12 & ~0x10;
            SetCurrentFunc(func_ov010_021263a4_inline(), 0);
        } else {
            SetCurrentFunc(func_ov010_0212635c_inline(), 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02126428::AdvanceNormalState() {
    if (mUnk_43c != 0) {
        mUnk_43c = mUnk_43c - 1;
    }
    AdvanceCurrentFuncOrDefault(0);
    BOOL v1 = data_02085a84 != 0;
    if (v1) {
        UnkStruct_02039208 v2 = ComputeVectorSum(&mPos, &mCenterOffset);
        if (func_ov000_020a76d4(v2.x, v2.y)) {
            func_v55();
            return 1;
        }
    }
    RequestEndIfOutOfBounds(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return 1;
}

s32 UnkStruct_02126428::DrawObject() {
    UnkStruct_02039208 position(mPos);
    UnkStruct_020391f8 v2(mRotation);
    func_ov000_020a04c0(&position, &v2, 1);
    u8 v3 = 0;
    if (mFacing != 0) {
        v3 = 1;
    }
    u8 v4;
    if (func_ov010_020e0764_inline(&mCurrentFunc, func_ov010_02126344_inline()) != 0 && mDefeated == 0) {
        v4 = 0x20;
    } else {
        v4 = func_ov000_02098798(0);
    }
    s32 v6;
    UnkStruct_020391e8 v5(0x1000, 0x1000);
    v3 |= v4;
    if (mIsSmall != 0) {
        v5.mUnk_04 = 0x880;
        v5.mUnk_08 = 0x880;
    }
    RotationCenter v7;
    v7.mCenterY = -8;
    v7.mUnk_00 = v6 = 0;
    if (mUsesSecondDrawSet == 1) {
        v6 = 14;
    }
    if (mHidden != 0) {
        return 1;
    }
    AddMainOamEntriesScrolled(data_ov011_0212f2bc[mDrawIndex + v6], position.x, position.y, v3, 0, 3, &v5,
                              (u16) v2.mUnk_04, &v7, 0);
    if (data_02085a98 == 1) {
        BOOL shifted = 0;
        if (position.x < 0x10000) {
            position.x = position.x + 0x100000;
            shifted = 1;
        } else if (position.x > 0xf0000) {
            position.x = position.x - 0x100000;
            shifted = 1;
        }
        if (shifted != 0) {
            AddMainOamEntriesScrolled(data_ov011_0212f2bc[mDrawIndex + v6], position.x, position.y, v3, 0, 3, &v5,
                                      (u16) v2.mUnk_04, &v7, 2);
        }
    }
    return 1;
}

void UnkStruct_02126428::NotifyEndRequested() {}

s32 UnkStruct_02126428::Release() {
    return 1;
}
