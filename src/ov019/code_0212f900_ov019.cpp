#include "ov019/code_0212f900_ov019.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "code_02059220.h"
#include "itcm/code_01fff93c.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020ac7bc.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020bd6b4.h"
#include "ov010/code_0210407c.h"
#include "ov010/code_0211ebe4.h"
#include "ov019/unk_types.h"
#include "ov042/code_02148c00.h"
#include "ov042/code_0214b39c.h"
#include "registers.h"
#include "code_01ffb79c.h"
#include "code_01ffbcac.h"
#include "code_020625d8.h"
#include "code_02044cc8.h"
#include "ov000/code_020a03ac.h"
#include "ov000/code_020a12dc.h"

static inline ChorotankVoidNoArgFn func_ov019_021363dc_inline();
static inline ChorotankVoidNoArgFn func_ov019_02132660_inline();
static inline ChorotankVoidNoArgFn func_ov019_021363dc_inline2();
static inline ChorotankVoidNoArgFn func_ov019_021327a4_inline();
static inline ChorotankVoidNoArgFn func_ov019_02135bf4_inline2();
static inline ChorotankVoidNoArgFn func_ov019_02132c34_inline();
static inline ChorotankIndexFn func_ov019_02134320_inline();
static inline ChorotankIndexFn func_ov019_02133ccc_inline();
static inline ChorotankIndexFn func_ov019_02133924_inline();
static inline ChorotankIndexFn func_ov019_0213386c_inline();
static inline ChorotankVoidNoArgFn func_ov019_021320c8_inline();
static inline ChorotankVoidNoArgFn func_ov019_02135920_inline();
static inline ChorotankVoidNoArgFn func_ov019_02133008_inline2();
static inline ChorotankVoidNoArgFn func_ov019_02132da0_inline();
static inline ChorotankVoidNoArgFn func_ov019_021320c8_inline2();
static inline ChorotankVoidNoArgFn func_ov019_02135bf4_inline3();
static inline ChorotankIndexFn func_ov019_02133510_inline();
static inline ChorotankVoidNoArgFn func_ov019_02135aa0_inline();
static inline ChorotankVoidNoArgFn func_ov019_021353fc_inline();
static inline ChorotankVoidNoArgFn func_ov019_021351f0_inline();
static inline ChorotankVoidNoArgFn func_ov019_02131fc8_inline();
static inline ChorotankVoidNoArgFn func_ov019_02133008_inline3();
static inline ChorotankVoidNoArgFn func_ov019_02131d94_inline();
static inline ChorotankVoidNoArgFn func_ov019_021363dc_inline3();
static inline ChorotankVoidNoArgFn func_ov019_021357b4_inline();
static inline ChorotankVoidNoArgFn func_ov019_02135ff4_inline2();
static inline ChorotankIndexFn func_ov019_021332ec_inline();
static inline ChorotankIndexFn func_ov019_02134480_inline();
static inline ChorotankVoidNoArgFn func_ov019_02132530_inline();
static inline ChorotankVoidNoArgFn func_ov019_02132a74_inline();
static inline ChorotankVoidNoArgFn func_ov019_02132a74_inline2();
static inline ChorotankVoidNoArgFn func_ov019_02135920_inline2();
static inline ChorotankVoidNoArgFn func_ov019_02135aa0_inline2();
static inline ChorotankVoidNoArgFn func_ov019_021321d8_inline();
static inline ChorotankVoidNoArgFn func_ov019_02132660_inline2();
static inline ChorotankIndexFn func_ov019_0213454c_inline2();
static inline ChorotankVoidNoArgFn func_ov019_02132438_inline();
static inline ChorotankVoidNoArgFn func_ov019_02132660_inline3();
static inline ChorotankVoidNoArgFn func_ov019_02133008_inline4();
static inline ChorotankVoidNoArgFn func_ov019_02135920_inline3();
static inline ChorotankVoidNoArgFn func_ov019_02132eec_inline();
static inline ChorotankVoidNoArgFn func_ov019_02135ff4_inline3();
static inline ChorotankVoidNoArgFn func_ov019_021351f0_inline2();
static inline ChorotankVoidNoArgFn func_ov019_021322c0_inline();

const s32 gChorotankChoropuVelocitiesY[3] = {0x3200, 0x4600, 0x5600};
const s32 gChorotankFallVelocitiesX[3] = {0x2000, 0xc00, -0x1800};

const s32 gChorotankFallVelocitiesY[3] = {0x4000, 0x8000, 0x5000};

const s16 gChorotankFacingAngleY[2] = {0x4000, -0x4000};
const s16 gChorotankAngleSpeedLimits[2] = {0x200, -0x200};
const u8 gChorotankAllReadyBits[4] = {0x1, 0x3, 0x7, 0x0};
const s16 gChorotankChoropuAngleY[2] = {0x800, -0x800};
const s32 data_ov019_0213704c[2] = {0x2000, -0x2000};
const s32 gChorotankVelocityXBySide[2] = {0x1800, -0x1800};
const s32 gChorotankChoropuVelocityX[2] = {0x3000, -0x3000};
const s32 gChorotankScrollOffsetsX[2] = {-0x60000, -0xa0000};
const s32 gChorotankChoropuFacingOffsetX[2] = {0x0, 0x400};
const u16 gChorotankFuseTimers[4] = {0xb0, 0xd0, 0xf0, 0x110};
const s32 gChorotankSmallShotVelocityX[2] = {0xe00, -0xe00};
const s32 gChorotankGiantFallVelocitiesX[3] = {0x1400, 0x2000, 0x2800};
const s32 gChorotankGiantFallVelocitiesY[3] = {0x5000, 0x5000, 0x5000};
const s32 gChorotankFallSpinStepsX[3] = {0x1c0, -0x180, 0x200};
const s32 gChorotankFallSpinStepsZ[3] = {0x380, -0x300, -0x400};
const s32 gChorotankShotNodeOffsetsX[3] = {0x18000, 0x14000, 0x12000};
const s32 gChorotankBodyOffsetsY[3] = {0xd000, 0x25000, 0x3d000};
const Vec3 gChorotankNodeOffset = {0, 0, -0x3000};
const s32 gChorotankFireAnimationIndices[3] = {0x5, 0x6, 0x7};
const s32 data_ov019_02137084[3] = {0x2, 0x3, 0x4};
const s32 data_ov019_02137090[3] = {0x2, 0x0, 0x1};
const s32 gChorotankBodyEmitterOffsetsX[3] = {0x28, 0x22, 0x1f};
ChorotankSideContactFn gChorotankBodySideContactFuncs[3] = {ResolveFirstBodyContact, ResolveSecondBodyContact,
                                                            ResolveThirdBodyContact};
ChorotankSideContactFn gChorotankShotSideContactFuncs[3] = {
    ResolveFirstShotColliderContact, ResolveSecondShotColliderContact, ResolveThirdShotColliderContact};
ProcessKindRecord gChorotankRecord = {{CreateChorotank, 0x2b, 0x39}, LoadChorotankFiles};
const s32 gChorotankChoropuOffsetsY[3] = {0xe800, 0x26000, 0x3d800};
const s16 gChorotankAngleSpeedSteps[3][2] = {{-0x6, 0x6}, {-0x5, 0x5}, {-0x4, 0x4}};
const s16 gChorotankAngleSpeedsBySide[3][2] = {{0x280, -0x280}, {0x200, -0x200}, {0x180, -0x180}};
const s32 gChorotankBodyColliderHalfSizes[4] = {0x10000, 0xd800, 0xc000, 0xd800};
const s32 gChorotankShotColliderHalfSizes[4] = {0xc000, 0xa000, 0xb000, 0xa000};
const TileBoundsRecord gChorotankTileBounds = {1, -0x18000, 0x17000, {0}};
const s32 gChorotankScoreIndices[4] = {0x4, 0x5, 0x6, 0x6};
const s16 gChorotankBodyYawStepsBySide[5][2] = {
    {0x380, -0x380}, {0x300, -0x300}, {0x280, -0x280}, {0x200, -0x200}, {0x180, -0x180}};
const ColliderParams gChorotankColliderParams = {0, 0x9000, 0x8000, 0x8000, 4,
                                                 0, 0x93,   0xffde, 0,      ResolveEnemyOrPlayerContact};
const Unk0213746cC gChorotankTireOffsets[3] = {{0, -0x9000, 0xe000}, {0, -0x9000, 0}, {0, -0x9000, -0xe000}};

static inline BOOL func_ov019_0212f99c_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline Vector::Vector() {}

static inline BOOL func_ov019_02131c54_inline(ChorotankVoidNoArgFn *firstFunc, ChorotankVoidNoArgFn *secondFunc) {
    return *firstFunc == *secondFunc;
}

static inline BOOL func_ov019_02133008_inline(ChorotankVoidNoArgFn *firstFunc, ChorotankVoidNoArgFn *secondFunc) {
    return *firstFunc == *secondFunc;
}

static inline BOOL func_ov019_0213454c_inline(ChorotankVoidNoArgFn *firstFunc, ChorotankVoidNoArgFn *secondFunc) {
    return *firstFunc == *secondFunc;
}

static inline BOOL func_ov019_02135ff4_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 func_ov019_02135bf4_inline(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

Process *CreateChorotank() {
    return new Chorotank();
}

ScrollLimitTracker::ScrollLimitTracker() {}

void ScrollLimitTracker::Reset(ReactiveObject *owner, s32 targetOffsetX, s32 speedX, s32 maxSpeed, s32 speedPerCall,
                               s8 limitIndex) {
    if (owner == NULL) {
        return;
    }
    mOwner = owner;
    mLimitIndex = limitIndex;
    mLimitX = gViewLeft[limitIndex];
    mTargetX = targetOffsetX + owner->mPos.x;
    mTargetOffsetX = targetOffsetX;
    mSpeedX = speedX;
    mMaxSpeed = maxSpeed;
    mSpeedPerCall = speedPerCall;
    mReachedTarget = 0;
    gTileMapView->StoreScrollLimit((s16) (mLimitX >> 12), 1);
    gTileMapView->StoreScrollLimit((s16) ((mLimitX + gViewWidth[limitIndex]) >> 12), 0);
}

void ScrollLimitTracker::SetTargetOffsetX(s32 a) {
    mTargetOffsetX = a;
    mTargetX = a + mOwner->mPos.x;
    mReachedTarget = 0;
}

void ScrollLimitTracker::SetMaxSpeedAndSpeedPerCall(s32 a, s32 b) {
    mMaxSpeed = a;
    mSpeedPerCall = b;
}

void ScrollLimitTracker::Halt() {
    mFrozen = 1;
    mSpeedX = 0;
}

void ScrollLimitTracker::Resume() {
    mFrozen = 0;
}

void ScrollLimitTracker::UpdateSpeed() {
    if (mTargetX > mLimitX) {
        if (mMaxSpeed < 0) {
            mMaxSpeed = -mMaxSpeed;
        }
    } else if (mTargetX < mLimitX) {
        if (mMaxSpeed > 0) {
            mMaxSpeed = -mMaxSpeed;
        }
    }
    if (mSpeedX < mMaxSpeed) {
        mSpeedX += mSpeedPerCall;
        if (mSpeedX > mMaxSpeed) {
            mSpeedX = mMaxSpeed;
        }
    } else if (mSpeedX > mMaxSpeed) {
        mSpeedX -= mSpeedPerCall;
        if (mSpeedX < mMaxSpeed) {
            mSpeedX = mMaxSpeed;
        }
    }
}

BOOL ScrollLimitTracker::Update() {
    if (mOwner == NULL) {
        return FALSE;
    }
    if (mFrozen != 0) {
        return mReachedTarget;
    }
    mTargetX = mTargetOffsetX + mOwner->mPos.x;
    if (mReachedTarget == 0) {
        s32 e = mSpeedX;
        s32 targetX = mTargetX;
        s32 limitX = mLimitX;
        s32 d = targetX - limitX;
        if (d < 0) {
            d = -d;
        }
        if (e < 0) {
            e = -e;
        }
        if (d < e) {
            mLimitX = targetX;
            mSpeedX = 0;
            mReachedTarget = 1;
        } else {
            UpdateSpeed();
        }
    }
    mLimitX += mSpeedX + mOwner->mVelocity.x;
    gTileMapView->StoreScrollLimit((s16) (mLimitX >> 12), 1);
    gTileMapView->StoreScrollLimit((s16) ((mLimitX + gViewWidth[mLimitIndex]) >> 12), 0);
    return mReachedTarget;
}

Chorotank::Chorotank() {}

Chorotank::~Chorotank() {}

void Chorotank::SetCurrentFunc(ChorotankVoidNoArgFn newFunc) {
    if (mCurrentFunc == newFunc) {
        return;
    }
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)();
    }
    mPrevFunc = mCurrentFunc;
    mCurrentFunc = newFunc;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)();
}

void Chorotank::SetBodyState(s32 a, s32 b) {
    if (b == mBodyStates[a]) {
        return;
    }
    mBodyStateSteps[a] = -1;
    (this->*gChorotankBodyStateFuncs[mBodyStates[a]])(a);
    mBodyStates[a] = b;
    mBodyStateSteps[a] = 0;
    (this->*gChorotankBodyStateFuncs[mBodyStates[a]])(a);
}

void Chorotank::SetChoropuCurrentFunc(ChorotankVoidNoArgFn newFunc) {
    if (mChoropuCurrentFunc == newFunc) {
        return;
    }
    if (mChoropuCurrentFunc != 0) {
        mChoropuCurrentFuncStep = -1;
        (this->*mChoropuCurrentFunc)();
    }
    mChoropuPrevFunc = mChoropuCurrentFunc;
    mChoropuCurrentFunc = newFunc;
    mChoropuCurrentFuncStep = 0;
    (this->*mChoropuCurrentFunc)();
}

void Chorotank::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

void Chorotank::AdvanceUntilFlag() {
    if (mCurrentFuncStep == 0) {
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        if (IsNodeKindWorldFlagSet() != 0) {
            mIntroStartTimer = 0x1c;
        } else {
            mIntroStartTimer = 0;
        }
        mCurrentFuncStep++;
        mVisible = 0;
    } else if (mCurrentFuncStep == -1) {
        mVisible = 1;
    } else {
        if ((gFlags & ((u64) 1 << (mFirstFlagHandle - 1))) == 0) {
            return;
        }
        if (mIntroStartTimer != 0) {
            if (mIntroStartTimer == 0x1c && IsNodeKindWorldFlagSet() != 0) {
                StartSeqRememberingId(BGM_BOSS);
            }
            mIntroStartTimer--;
        } else {
            SetCurrentFunc(func_ov019_02135ff4_inline2());
        }
    }
}

void Chorotank::AdvanceIntroDrive() {
    SlotPlayer *slotPlayer = GetObjectBySlot(0);
    if (mCurrentFuncStep == 0) {
        mSpeedPerCall = 0x10;
        mVelocity.x = 0x2000;
        mTargetVelocity.x = 0x2000;
        s32 v;
        if (func_ov019_02135ff4_inline(slotPlayer->mPower, 0)) {
            v = -0x34000;
        } else if (func_ov019_02135ff4_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_TINY)) {
            v = -0x36000;
        } else if (func_ov019_02135ff4_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            v = -0x24000;
        } else {
            v = -0x34000;
        }
        mScrollLimitTracker.Reset(this, v, -0x2000, 0x2000, 0x10, 0);
        mRotation.mAngleX = 0;
        mIntroTimer = 0x70;
        data_ov000_020ca86c = 1;
        mBodyRotations[0].mAngleX = 0;
        mIntroStep = 0;
        StartSoundId(SE_AMB_CHORO_MOVE, &mPos);
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep == -1) {
        mSpeedPerCall = 0;
    } else {
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        mTireCollider.RefreshBounds();
        for (s32 i = 0; i <= mLastBodyIndex; i++) {
            mBodyColliders[i].RefreshBounds();
            mShotColliders[i].RefreshBounds();
        }
        mMainTileContact.RefreshTopContactFlags(0);
        DecayVelocityOnGround(0x300, 0x1000, 0x800);
        if (mScrollLimitTracker.mReachedTarget != 0) {
            if (mIntroStep != 0) {
                SetCurrentFunc(func_ov019_02135bf4_inline2());
            } else {
                Vector effectPosition;
                PlaneVector w;
                StartDefaultActionWithGroundMove(slotPlayer);
                data_ov000_020ca880 &= ~1;
                gTimeRemainingGateFlags &= ~0x10;
                mScrollLimitTracker.Reset(this, gChorotankScrollOffsetsX[0], 0, 0x400, 0x10, 0);
                w.mX = 0x4800;
                w.mY = 0;
                StartKnockBackLightGrounded(slotPlayer, (s32) (&w));
                mVelocity.x = 0;
                mTargetVelocity.x = 0x400;
                mVelocity.y = 0x3800;
                StartSoundId(SE_PLY_CLASH_2, &mPos);
                effectPosition.x = mPos.x + mShotNodeOffsets[0].x + mShotColliderHalfSizes[0].mX;
                effectPosition.y = mPos.y + mShotNodeOffsets[0].y;
                effectPosition.z = 0x200000;
                CreateSecondEmitterAt(0x13, effectPosition);
                CreateSecondEmitterAt(0x14, effectPosition);
                CreateSecondEmitterAt(0x15, effectPosition);
                if (func_ov019_02135ff4_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
                    StartShakeOnMatchingSlots(9, mContainingRectId);
                } else {
                    StartShakeOnMatchingSlots(2, mContainingRectId);
                }
                mIntroStep++;
            }
        }
        if (mIntroStep != 0) {
            ApproachTargetAngle(&mRotation.mAngleX, 0, 0xc0);
            mBodyRotations[0].mAngleX = mRotation.mAngleX;
        } else {
            s32 deltaX = slotPlayer->mPos.x - mPos.x;
            s32 distanceLimit =
                func_ov019_02135ff4_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ? 0x58000 : 0x48000;
            if ((deltaX < 0 ? -deltaX : deltaX) >= distanceLimit) {
                return;
            }
            ApproachTargetAngle(&mRotation.mAngleX, 0x1000, 0x100);
            mBodyRotations[0].mAngleX = mRotation.mAngleX;
        }
    }
}

void Chorotank::AdvanceAttack() {
    if (mCurrentFuncStep == 0) {
        mPlayerOnTopTooLong = 0;
        mTargetVelocity.x = 0x400;
        mSpeedPerCall = 0x20;
        mScrollLimitTracker.SetMaxSpeedAndSpeedPerCall(0x400, 0x10);
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep == -1) {
        mSpeedPerCall = 0;
    } else {
        if (mFirstTimer == 0 && mSecondTimer == 0) {
            mFirstTimer = 0x60;
            mScrollLimitTracker.SetTargetOffsetX(gChorotankScrollOffsetsX[GetNearestHorizontalSignBit(this, &mPos)]);
        }
        if (mPlayerOnTop != 0) {
            if (mPlayerOnTopFrames < 0x5a) {
                mPlayerOnTopFrames++;
            } else {
                mPlayerOnTopTooLong = 1;
            }
        } else {
            mPlayerOnTopFrames = 0;
        }
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        mTireCollider.RefreshBounds();
        for (s32 i = 0; i <= mLastBodyIndex; i++) {
            mBodyColliders[i].RefreshBounds();
            mShotColliders[i].RefreshBounds();
        }
        mMainTileContact.RefreshTopContactFlags(0);
        DecayVelocityOnGround(0x300, 0x1000, 0x800);
        AdvanceBodyStates();
        if (mLastBodyIndex != 0) {
            if (mReadyBodyBits == gChorotankAllReadyBits[mLastBodyIndex]) {
                FindNearestSlotObject(&mPlayerOffsetX, NULL);
                if (mSecondTimer != 0 || func_ov019_02135bf4_inline(mPlayerOffsetX) < 0x48) {
                    mPlayerFar = 0;
                } else {
                    mPlayerFar = 1;
                }
                mAttackCounter++;
                if (mAttackCounter > 0x40) {
                    mAttackCounter = 0;
                    if (mPlayerFar != 0 && mFireNext != 0) {
                        mFireNext = 0;
                        for (s32 i = 0; i <= mLastBodyIndex; i++) {
                            mFireTimers[i] = (AdvanceRandomAndSetCaller() & 0x7fff) * 5 >> 15 << 5;
                            SetBodyState(i, CHOROTANK_BODY_STATE_FIRE);
                        }
                    } else {
                        mFireNext = 1;
                        for (s32 i = 0; i <= mLastBodyIndex; i++) {
                            if ((i == 1 && mSecondTimer == 0) ||
                                ((AdvanceRandomAndSetCaller() & 0x7fff) * 2 >> 15) != 0) {
                                SetBodyState(i, CHOROTANK_BODY_STATE_FLIP_SIDE);
                            }
                        }
                    }
                }
            }
        } else {
            if (mBodySides[0] == (u8) (((u32) mPlayerOffsetX & 0x80000000) >> 31)) {
                mAttackCounter = 0x60;
            } else if (mAttackCounter != 0) {
                mAttackCounter--;
            }
            if (mReadyBodyBits == gChorotankAllReadyBits[mLastBodyIndex]) {
                FindNearestSlotObject(&mPlayerOffsetX, NULL);
                if (mSecondTimer != 0 || func_ov019_02135bf4_inline(mPlayerOffsetX) < 0x48) {
                    mPlayerFar = 0;
                } else {
                    mPlayerFar = 1;
                }
                if (mAttackCounter != 0) {
                    if (mPlayerFar != 0) {
                        mFireTimers[0] = 0x80;
                        SetBodyState(0, CHOROTANK_BODY_STATE_FIRE);
                    }
                } else {
                    SetBodyState(0, CHOROTANK_BODY_STATE_FLIP_SIDE);
                }
            }
        }
        if (func_ov019_02135bf4_inline(mPlayerOffsetX) > 0x30) {
            mSecondTimer = 0;
        }
        if (mPendingActivations != 0 || mPlayerOnTopTooLong != 0) {
            SetCurrentFunc(func_ov019_02135aa0_inline2());
        }
    }
}

void Chorotank::AdvanceStopForSweep() {
    if (mCurrentFuncStep == 0) {
        mScrollLimitTracker.Halt();
        mTargetVelocity.x = 0;
        mStopTimer = 0x40;
        mSpeedPerCall = 0x20;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep == -1) {
        mSpeedPerCall = 0;
    } else {
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        mTireCollider.RefreshBounds();
        for (s32 i = 0; i <= mLastBodyIndex; i++) {
            mBodyColliders[i].RefreshBounds();
            mShotColliders[i].RefreshBounds();
        }
        mMainTileContact.RefreshTopContactFlags(0);
        DecayVelocityOnGround(0x300, 0x1000, 0x800);
        AdvanceBodyStates();
        if (mReadyBodyBits != gChorotankAllReadyBits[mLastBodyIndex]) {
            return;
        }
        if (mStopTimer != 0) {
            mStopTimer--;
            return;
        }
        SetCurrentFunc(func_ov019_02135920_inline());
    }
}

void Chorotank::AdvanceSweepAcross() {
    if (mCurrentFuncStep == 0) {
        mSweepTimer = 0xf0;
        mVelocity.x = gChorotankVelocityXBySide[GetNearestHorizontalSignBit(this, &mPos)];
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        mTireCollider.RefreshBounds();
        for (s32 i = 0; i <= mLastBodyIndex; i++) {
            mBodyColliders[i].RefreshBounds();
            mShotColliders[i].RefreshBounds();
        }
        mMainTileContact.RefreshTopContactFlags(0);
        DecayVelocityOnGround(0x300, 0x1000, 0x800);
        AdvanceBodyStates();
        s32 v = mPos.x - ComputeViewCenterX(0);
        if (mSweepTimer != 0) {
            mSweepTimer--;
        } else {
            s32 w = v < 0 ? -v : v;
            if (w < 0x20000) {
                SetCurrentFunc(func_ov019_021357b4_inline());
                return;
            }
        }
        if (v >= 0x30000) {
            mVelocity.x = gChorotankVelocityXBySide[1];
            return;
        }
        if (v <= -0x30000) {
            mVelocity.x = gChorotankVelocityXBySide[0];
        }
    }
}

void Chorotank::AdvanceStopSweep() {
    if (mCurrentFuncStep == 0) {
        mTargetVelocity.x = 0;
        mSpeedPerCall = 0x80;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep == -1) {
        mSpeedPerCall = 0;
        mScrollLimitTracker.Resume();
    } else {
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        mTireCollider.RefreshBounds();
        for (s32 i = 0; i <= mLastBodyIndex; i++) {
            mBodyColliders[i].RefreshBounds();
            mShotColliders[i].RefreshBounds();
        }
        mMainTileContact.RefreshTopContactFlags(0);
        DecayVelocityOnGround(0x300, 0x1000, 0x800);
        AdvanceBodyStates();
        if (mVelocity.x != 0) {
            return;
        }
        if (mReadyBodyBits != gChorotankAllReadyBits[mLastBodyIndex]) {
            return;
        }
        if (mPendingActivations != 0) {
            SetCurrentFunc(func_ov019_02135aa0_inline());
        } else {
            SetCurrentFunc(func_ov019_02135bf4_inline3());
        }
    }
}

void Chorotank::AdvanceDefeatFog() {
    if (mCurrentFuncStep == 0) {
        mDefeatActive = 1;
        mDefeatFogRunning = 1;
        mDefeatEndTimer = 0x50;
        mVelocity.x = 0;
        mFogStartTimer = 0x60;
        StopSoundId(SE_EMY_CHORO_BOUSOU);
        StopSoundId(SE_AMB_CHORO_MOVE);
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep == -1) {
        mDefeatFogRunning = 0;
        mScrollLimitTracker.Halt();
        func_02021f30();
        mFogState = 0;
    } else {
        mTireCollider.RefreshBounds();
        for (s32 i = 0; i <= mLastBodyIndex; i++) {
            mBodyColliders[i].RefreshBounds();
            mShotColliders[i].RefreshBounds();
        }
        if (mHurtTimer != 0) {
            return;
        }
        if (mFogState == 0) {
            ResetFogTable();
        }
        if (mFogStartTimer != 0) {
            mFogStartTimer--;
            if (mFogStartTimer == 0) {
                mFogPulseStarted = 1;
                mFogPulseTimer = 6;
                func_02021f58(0x8000);
                StartSoundId(SE_EMY_BOSS_DEATH, &mPos);
            }
        } else if (mFogState == 1) {
            mFogTableByte += 12;
            mFogPulseTimer--;
            if (mFogPulseTimer == 0) {
                mFogPulseTimer = 4;
                mFogState = 2;
            }
            u32 fogTableByte = mFogTableByte;
            u32 b = fogTableByte << 24 | fogTableByte << 16 | fogTableByte << 8 | fogTableByte;
            for (s32 i = 0; i < 8; i++) {
                mFogTable[i] = b;
            }
            G3X_SetFogTable(&mFogTable);
        } else if (mFogState == 2) {
            mFogTableByte -= 12;
            mFogPulseTimer--;
            if (mFogPulseTimer == 0) {
                mFogPulseTimer = 6;
                mFogState = 1;
                mFogPulseCount++;
                if (mFogPulseCount == 2) {
                    mFogState = 3;
                }
            }
            u32 fogTableByte = mFogTableByte;
            u32 b = fogTableByte << 24 | fogTableByte << 16 | fogTableByte << 8 | fogTableByte;
            for (s32 i = 0; i < 8; i++) {
                mFogTable[i] = b;
            }
            G3X_SetFogTable(&mFogTable);
        } else if (mFogState == 3) {
            if (mFogTableByte < 0xff) {
                if (mFogTableByte >= 0xf8) {
                    mFogTableByte = 0xff;
                    mFogState = 4;
                } else {
                    mFogTableByte += 8;
                }
                u32 fogTableByte = mFogTableByte;
                u32 b = fogTableByte << 24 | fogTableByte << 16 | fogTableByte << 8 | fogTableByte;
                for (s32 i = 0; i < 8; i++) {
                    mFogTable[i] = b;
                }
                G3X_SetFogTable(&mFogTable);
            }
        } else {
            if (mDefeatEndTimer != 0) {
                mDefeatEndTimer--;
            } else {
                SetCurrentFunc(func_ov019_021351f0_inline2());
            }
        }
        if (mFogPulseStarted != 0) {
            Vector e(mPos);
            e.y += gChorotankBodyOffsetsY[mLastBodyIndex];
            mFirstDefeatEmitterEntry =
                KeepOrCreateSecondEmitterEntry(mFirstDefeatEmitterEntry, 6, e, NULL, NULL, NULL, GetEmitterKeeper());
            mSecondDefeatEmitterEntry =
                KeepOrCreateSecondEmitterEntry(mSecondDefeatEmitterEntry, 7, e, NULL, NULL, NULL, GetEmitterKeeper());
        }
    }
}

void Chorotank::AdvanceDefeatFinish() {
    if (mCurrentFuncStep == 0) {
        SlotPlayer *slotPlayer = GetObjectBySlot(0);
        Vector offsetPosition(mPos);
        offsetPosition.y += gChorotankBodyOffsetsY[mLastBodyIndex];
        CreateWithStartValues(PROCESS_KIND_KOOPA_KEY, 1, &offsetPosition, NULL, NULL, NULL);
        slotPlayer->mStompChainCount = 0;
        data_ov000_020ca298 = 0;
        gCourseEndFlags |= COURSE_END_SLOT0_BIT;
        StopSeqAndClearRequest(0x3c);
        mIsExecuteHoldSkipped = 1;
        CreateSecondEmitterAt(0, offsetPosition);
        CreateSecondEmitterAt(1, offsetPosition);
        CreateSecondEmitterAt(2, offsetPosition);
        CreateSecondEmitterAt(3, offsetPosition);
        CreateSecondEmitterAt(4, offsetPosition);
        CreateSecondEmitterAt(5, offsetPosition);
        CreateSecondEmitterAt(0x10, offsetPosition);
        CreateSecondEmitterAt(0x11, offsetPosition);
        CreateSecondEmitterAt(0x12, offsetPosition);
        for (s32 i = 0; i < 3; i++) {
            SetBodyState(i, CHOROTANK_BODY_STATE_FALL_AWAY);
        }
        mTireCollider.RemoveFromList();
        mTirePos.x = mPos.x;
        mTirePos.y = mPos.y;
        mTirePos.z = mPos.z;
        mTireVelocity.x = -0x800;
        mTireVelocity.y = 0x1800;
        mTireVelocity.z = 0;
        StartShakeOnMatchingSlots(9, mContainingRectId);
        StartSoundId(SE_EMY_CHORO_DOWN, &offsetPosition);
        AddGaugeValueClamped(slotPlayer->mOwnerSlot, 10);
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        AdvanceBodyStates();
        if (mDefeated == 0x1f) {
            RequestEndAndAdjustEntry(1);
        }
    }
}

BOOL LoadChorotankFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_TIRE_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BODY_1_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BODY_2_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BODY_3_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_CHOROTANK_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_CHOROPU_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_CHOROPU_NSBCA, 0);
    LoadKoopaKeyNsbmd();
    LoadKillerNsbmd();
    LoadBombheiFiles();
    return TRUE;
}

BOOL Chorotank::TryCreateModelsOrLocateTexture() {
    if (mTireModel.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_TIRE_NSBMD), 0, 0) == 0) {
        return FALSE;
    }
    if (mBodyModels[0].TryInitModelAndAnm(FindSlotFileData(FILE_ENEMY_BODY_1_NSBMD),
                                          FindSlotFileData(FILE_ENEMY_CHOROTANK_NSBCA), 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mBodyModels[1].TryInitModelAndAnm(FindSlotFileData(FILE_ENEMY_BODY_2_NSBMD),
                                          FindSlotFileData(FILE_ENEMY_CHOROTANK_NSBCA), 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mBodyModels[2].TryInitModelAndAnm(FindSlotFileData(FILE_ENEMY_BODY_3_NSBMD),
                                          FindSlotFileData(FILE_ENEMY_CHOROTANK_NSBCA), 0, 0, 0) == 0) {
        return FALSE;
    }
    return mChoropuModel.TryInitModelAndAnm(FindSlotFileData(FILE_ENEMY_CHOROPU_NSBMD),
                                            FindSlotFileData(FILE_ENEMY_CHOROPU_NSBCA), 0, 0, 0) != 0;
}

s32 Chorotank::TryInitOnCreate() {
    if (TryCreateFittedHeap(0xe0, gProcessHeap) == 0) {
        return 0;
    }
    mIntroTimer = 0;
    mDamage = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mFacing = 0;
    mAlwaysInView = 1;
    mCarriedBombheiId = 0;
    mVerticalAcceleration = -0x500;
    mRotation.mAngleY = gChorotankFacingAngleY[mFacing];
    mLastBodyIndex = 0;
    mCreationPosY = mPos.y;
    mTireOffsetAngle = 0;
    mDriveSoundOn = 0;
    mTireOffsets[0] = gChorotankTireOffsets[0];
    mTireOffsets[1] = gChorotankTireOffsets[1];
    mTireOffsets[2] = gChorotankTireOffsets[2];
    mTireModel.SetRenderObjectCallback(WriteTireNodeOffsetsAndRotations, NULL, 6, 2);
    mTireModel.mRenderObject.mPtrUser = this;
    mBodySides[0] = 0;
    mBodyRotations[0].mAngleX = 0;
    mBodyRotations[0].mAngleY = gChorotankFacingAngleY[0];
    mBodyRotations[0].mAngleZ = 0;
    mBodyStates[0] = 0;
    mBodyStateSteps[0] = 0;
    (this->*gChorotankBodyStateFuncs[mBodyStates[0]])(0);
    mBodyStates[1] = CHOROTANK_BODY_STATE_UNTIL_ACTIVATED;
    mBodyStateSteps[1] = 0;
    (this->*gChorotankBodyStateFuncs[mBodyStates[1]])(1);
    mBodyStates[2] = CHOROTANK_BODY_STATE_UNTIL_ACTIVATED;
    mBodyStateSteps[2] = 0;
    (this->*gChorotankBodyStateFuncs[mBodyStates[2]])(2);
    mChoropuPos.x = mPos.x;
    mChoropuPos.y = mPos.y;
    mChoropuPos.z = mPos.z;
    mChoropuFacing = 0;
    mChoropuGravity = -0x300;
    mChoropuMinVelocity.y = -0x4000;
    mStompReachIndex = 2;
    mChoropuRotation.mAngleX = 0;
    mChoropuRotation.mAngleY = gChorotankChoropuAngleY[0];
    mChoropuRotation.mAngleZ = 0;
    mChoropuCurrentFunc = 0;
    SetChoropuCurrentFunc(func_ov019_02133008_inline2());
    mMainTileContact.SetBoundsFromObject(this, &gChorotankTileBounds, NULL, NULL, NULL);
    mTireHalfSize.mX = 0x12000;
    mTireHalfSize.mY = 0x6000;
    mTireBounds.mLeft = mTirePos.x - mTireHalfSize.mX;
    mTireBounds.mTop = mTirePos.y + mTireHalfSize.mY;
    mTireBounds.mRight = mTirePos.x + mTireHalfSize.mX;
    mTireBounds.mBottom = mTirePos.y - mTireHalfSize.mY;
    mTireBounds.mTopContactFunc = NULL;
    mTireBounds.mUndersideContactFunc = NULL;
    mTireBounds.mSideContactFunc = (BoundsContactFn) ResolveTireContact;
    mTireCollider.InitFromRecord(this, &mTireBounds, 0, 0, &mScale);
    mTireCollider.AddToList();
    mBodyColliderHalfSizes[0].mX = 0x12000;
    mBodyColliderHalfSizes[0].mY = 0x10000;
    mBodyColliderBounds[0].mLeft = mBodyPos[0].x - mBodyColliderHalfSizes[0].mX;
    mBodyColliderBounds[0].mTop = mBodyPos[0].y + mBodyColliderHalfSizes[0].mY;
    mBodyColliderBounds[0].mRight = mBodyPos[0].x + mBodyColliderHalfSizes[0].mX;
    mBodyColliderBounds[0].mBottom = mBodyPos[0].y - mBodyColliderHalfSizes[0].mY;
    mBodyColliderBounds[0].mTopContactFunc = ResolveBodyTopContact;
    mBodyColliderBounds[0].mUndersideContactFunc = (BoundsContactFn) ExplodeBombheiOnContact;
    mBodyColliderBounds[0].mSideContactFunc = (BoundsContactFn) ResolveFirstBodyContact;
    mBodyColliders[0].InitFromRecord(this, &mBodyColliderBounds[0], 0, 0, &mScale);
    mBodyColliders[0].AddToList();
    mShotColliderHalfSizes[0].mX = 0x10000;
    mShotColliderHalfSizes[0].mY = 0x10000;
    mShotColliderBounds[0].mLeft = mShotNodeOffsets[0].x - mShotColliderHalfSizes[0].mX;
    mShotColliderBounds[0].mTop = mShotNodeOffsets[0].y + mShotColliderHalfSizes[0].mY;
    mShotColliderBounds[0].mRight = mShotNodeOffsets[0].x + mShotColliderHalfSizes[0].mX;
    mShotColliderBounds[0].mBottom = mShotNodeOffsets[0].y - mShotColliderHalfSizes[0].mY;
    mShotColliderBounds[0].mTopContactFunc = ResolveBodyTopContact;
    mShotColliderBounds[0].mUndersideContactFunc = (BoundsContactFn) ExplodeBombheiOnContact;
    mShotColliderBounds[0].mSideContactFunc = (BoundsContactFn) ResolveFirstShotColliderContact;
    mShotColliders[0].InitFromRecord(this, &mShotColliderBounds[0], 0, 0, &mScale);
    mShotColliders[0].AddToList();
    mRightwardEmitterEntries[0] = 0;
    mRightwardEmitterEntries[1] = 0;
    mRightwardEmitterEntries[2] = 0;
    mRightwardEmitterEntries[3] = 0;
    mLeftwardEmitterEntries[0] = 0;
    mLeftwardEmitterEntries[1] = 0;
    mLeftwardEmitterEntries[2] = 0;
    mLeftwardEmitterEntries[3] = 0;
    for (s32 i = 0; i < 3; i++) {
        mFirstRightShotEmitterEntries[i] = 0;
        mSecondRightShotEmitterEntries[i] = 0;
        mRightTrailEmitterEntries[i] = 0;
        mFirstLeftShotEmitterEntries[i] = 0;
        mSecondLeftShotEmitterEntries[i] = 0;
        mLeftTrailEmitterEntries[i] = 0;
    }
    mPlayerOnTopFrames = 0;
    mDefeatedByGiant = 0;
    mFogState = 0;
    mScoreKind = REACTIVE_OBJECT_SCORE_KIND_NO_SCORE;
    SetCurrentFunc(func_ov019_021363dc_inline());
    mPendingReactions = 1;
    return 1;
}

void Chorotank::UpdateTires() {
    if (mDefeatActive != 0) {
        if ((mDefeated & 0x10) != 0) {
            return;
        }
        if (mDefeatFogRunning != 0) {
            return;
        }
        mTireVelocity.y -= 0x300;
        func_ov000_020a0aac_inline(mTirePos, mTireVelocity);
        mRotation.mAngleX -= 0x200;
        mRotation.mAngleZ += 0x400;
        s32 v = -0x40000 - (gViewTop[0] + gViewHeight[0]);
        if (mTirePos.y < v) {
            mTirePos.y = v;
            mDefeated |= 0x10;
        }
        return;
    }
    if (mVelocity.x == 0) {
        if (mDriveSoundOn != 0) {
            mDriveSoundOn = 0;
            StopSoundId(SE_EMY_CHORO_BOUSOU);
            StopSoundId(SE_AMB_CHORO_MOVE);
        }
        return;
    }
    mTireOffsets[0].mUnk_04 += MUL_FIXED12_ROUNDED(data_02080304[(mTireOffsetAngle >> 4) * 2], 0x800);
    mTireOffsets[1].mUnk_04 += MUL_FIXED12_ROUNDED(data_02080304[((u16) (mTireOffsetAngle + 0x2000) >> 4) * 2], 0x800);
    mTireOffsets[2].mUnk_04 += MUL_FIXED12_ROUNDED(data_02080304[((u16) (mTireOffsetAngle + 0x4000) >> 4) * 2], 0x800);
    mTireOffsetAngle -= 0x2000;
    mTireRotations[0].mAngleX += mVelocity.x >> 1;
    mTireRotations[1].mAngleX += mVelocity.x >> 1;
    mTireRotations[2].mAngleX += mVelocity.x >> 1;
    if (mDriveSoundOn == 0) {
        mDriveSoundOn = 1;
        ChorotankVoidNoArgFn t = func_ov019_02135920_inline3();
        if (func_ov019_0213454c_inline(&mCurrentFunc, &t)) {
            StartSoundId(SE_EMY_CHORO_BOUSOU, &mPos);
        }
        StartSoundId(SE_AMB_CHORO_MOVE, &mPos);
    }
    if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
        return;
    }
    if (mVelocity.x > 0) {
        mRightwardEmitterEntries[0] =
            KeepOrCreateSecondEmitterEntry(mRightwardEmitterEntries[0], 0xc, mPos, NULL, NULL, NULL, NULL);
        mRightwardEmitterEntries[1] =
            KeepOrCreateSecondEmitterEntry(mRightwardEmitterEntries[1], 0xd, mPos, NULL, NULL, NULL, NULL);
        mRightwardEmitterEntries[2] =
            KeepOrCreateSecondEmitterEntry(mRightwardEmitterEntries[2], 0xe, mPos, NULL, NULL, NULL, NULL);
        mRightwardEmitterEntries[3] =
            KeepOrCreateSecondEmitterEntry(mRightwardEmitterEntries[3], 0xf, mPos, NULL, &mCreationPosY, NULL, NULL);
    } else {
        mLeftwardEmitterEntries[0] =
            KeepOrCreateSecondEmitterEntry(mLeftwardEmitterEntries[0], 8, mPos, NULL, NULL, NULL, NULL);
        mLeftwardEmitterEntries[1] =
            KeepOrCreateSecondEmitterEntry(mLeftwardEmitterEntries[1], 9, mPos, NULL, NULL, NULL, NULL);
        mLeftwardEmitterEntries[2] =
            KeepOrCreateSecondEmitterEntry(mLeftwardEmitterEntries[2], 10, mPos, NULL, NULL, NULL, NULL);
        mLeftwardEmitterEntries[3] =
            KeepOrCreateSecondEmitterEntry(mLeftwardEmitterEntries[3], 11, mPos, NULL, &mCreationPosY, NULL, NULL);
    }
}

void Chorotank::AdvanceBodyReady(s32 a) {
    if (mBodyStateSteps[a] == 0) {
        mBodyModels[a].StartAnimation(data_ov019_02137084[a], 0x40000000, 0x800, 0);
        mBodyModels[a].mFrameIndexCounter.mFramePosition = 0;
        mReadyBodyBits |= (u8) (1 << a);
        mBodyStateSteps[a]++;
    } else if (mBodyStateSteps[a] == -1) {
        mReadyBodyBits &= (u8) ~(1 << a);
    } else if (mPendingActivations != 0 || mPlayerOnTopTooLong != 0) {
        ChorotankVoidNoArgFn t = func_ov019_02135920_inline2();
        if (func_ov019_0213454c_inline(&mCurrentFunc, &t)) {
            SetBodyState(a, CHOROTANK_BODY_STATE_SWEEP_FIRE);
        }
    }
}

void Chorotank::AdvanceBodyUntilActivated(s32 a) {
    if (mBodyStateSteps[a] == 0) {
        mBodyModels[a].StartAnimation(data_ov019_02137090[a], 0x40000000, 0x800, 0);
        mBodyModels[a].mFrameIndexCounter.mFramePosition = 0;
        mBodyStateSteps[a]++;
    } else if (mBodyStateSteps[a] != -1) {
        if (mActivateNextBody != 0) {
            mActivateNextBody = 0;
            mLastBodyIndex++;
            if (a == mLastBodyIndex) {
                SetBodyState(a, CHOROTANK_BODY_STATE_ACTIVATE);
            }
        }
    }
}

void Chorotank::AdvanceBodyFlipSide(s32 a) {
    if (mBodyStateSteps[a] == 0) {
        mBodyModels[a].StartAnimation(data_ov019_02137084[a], 0x40000000, 0x800, 0);
        mBodyModels[a].mFrameIndexCounter.mFramePosition = 0;
        mBodySides[a] ^= 1;
        StartSoundId(SE_OBJ_CHORO_HOUDAI_TURN, &mPos);
        mBodyStateSteps[a]++;
    } else if (mBodyStateSteps[a] != -1) {
        mBodyRotations[a].mAngleY += gChorotankBodyYawStepsBySide[mLastBodyIndex + a][mBodySides[a]];
        u8 bodySide = mBodySides[a];
        if ((bodySide != 0 && mBodyRotations[a].mAngleY < gChorotankFacingAngleY[bodySide]) ||
            (bodySide == 0 && mBodyRotations[a].mAngleY > gChorotankFacingAngleY[bodySide])) {
            mBodyRotations[a].mAngleY = gChorotankFacingAngleY[bodySide];
            SetBodyState(a, CHOROTANK_BODY_STATE_READY);
        }
    }
}

void Chorotank::CreateBodyShotEmitters(s32 a) {
    Vector e;
    {
        Vector vectorSum = ComputeVectorSum(mPos, mBodyPos[a]);
        e = vectorSum;
    }
    e.z += 0x5000;
    if ((mBodyRotations[a].mAngleY & 0x8000) != 0) {
        e.x -= gChorotankBodyEmitterOffsetsX[a] << 12;
        CreateSecondEmitterAt(0x16, e);
        CreateSecondEmitterAt(0x19, e);
    } else {
        e.x += gChorotankBodyEmitterOffsetsX[a] << 12;
        CreateSecondEmitterAt(0x1b, e);
        CreateSecondEmitterAt(0x1e, e);
    }
}

void Chorotank::KeepBodyShotEmitters(s32 a) {
    Vector e;
    if (mShotEmitterTimers[a] != 0) {
        mShotEmitterTimers[a]--;
        {
            Vector vectorSum = ComputeVectorSum(mPos, mBodyPos[a]);
            e = vectorSum;
        }
        e.z += 0x5000;
        if ((mBodyRotations[a].mAngleY & 0x8000) != 0) {
            e.x -= gChorotankBodyEmitterOffsetsX[a] << 12;
            mFirstLeftShotEmitterEntries[a] =
                KeepOrCreateSecondEmitterEntry(mFirstLeftShotEmitterEntries[a], 0x17, e, NULL, NULL, NULL, NULL);
            mSecondLeftShotEmitterEntries[a] =
                KeepOrCreateSecondEmitterEntry(mSecondLeftShotEmitterEntries[a], 0x18, e, NULL, NULL, NULL, NULL);
        } else {
            e.x += gChorotankBodyEmitterOffsetsX[a] << 12;
            mFirstRightShotEmitterEntries[a] =
                KeepOrCreateSecondEmitterEntry(mFirstRightShotEmitterEntries[a], 0x1c, e, NULL, NULL, NULL, NULL);
            mSecondRightShotEmitterEntries[a] =
                KeepOrCreateSecondEmitterEntry(mSecondRightShotEmitterEntries[a], 0x1d, e, NULL, NULL, NULL, NULL);
        }
    }
}

void Chorotank::KeepBodyTrailEmitters(s32 a) {
    Vector e;
    if (mTrailEmitterTimers[a] != 0) {
        mTrailEmitterTimers[a]--;
        {
            Vector vectorSum = ComputeVectorSum(mPos, mBodyPos[a]);
            e = vectorSum;
        }
        e.z += 0x5000;
        if ((mBodyRotations[a].mAngleY & 0x8000) != 0) {
            e.x -= gChorotankBodyEmitterOffsetsX[a] << 12;
            mLeftTrailEmitterEntries[a] =
                KeepOrCreateSecondEmitterEntry(mLeftTrailEmitterEntries[a], 0x1a, e, NULL, NULL, NULL, NULL);
        } else {
            e.x += gChorotankBodyEmitterOffsetsX[a] << 12;
            mRightTrailEmitterEntries[a] =
                KeepOrCreateSecondEmitterEntry(mRightTrailEmitterEntries[a], 0x1f, e, NULL, NULL, NULL, NULL);
        }
    }
}

void Chorotank::AdvanceBodyFire(s32 a) {
    Vector e;
    if (mBodyStateSteps[a] == 0) {
        mBodyModels[a].StartAnimation(gChorotankFireAnimationIndices[a], 0x40000000, 0x800, 0);
        mBodyModels[a].mFrameIndexCounter.mFramePosition = 0;
        mShotEmitterTimers[a] = 0;
        mTrailEmitterTimers[a] = 0;
        mBodyStateSteps[a]++;
    } else if (mBodyStateSteps[a] != -1) {
        u8 *fireTimer = &mFireTimers[a];
        if (*fireTimer != 0) {
            (*fireTimer)--;
            if (mPendingActivations != 0 || mPlayerOnTopTooLong != 0) {
                SetBodyState(a, CHOROTANK_BODY_STATE_READY);
            }
            return;
        } else {
            mBodyModels[a].mFrameIndexCounter.AdvanceFrame();
            if (gChorotankFireAnimationIndices[a] == mBodyModels[a].mAnimationIndex) {
                if (mBodyModels[a].mFrameIndexCounter.IsAtEnd() != 0) {
                    mBodyModels[a].StartAnimation(data_ov019_02137084[a], 0x40000000, 0x800, 0);
                    mBodyModels[a].mFrameIndexCounter.mFramePosition = 0;
                    e.x = mPos.x + mShotNodeOffsets[a].x + gSignByDirection[mBodySides[a]] * 0xd000;
                    e.y = mPos.y + mShotNodeOffsets[a].y;
                    e.z = 0;
                    StartSoundId(SE_EMY_CHORO_SHOT, &e);
                }
            } else {
                if (mBodyModels[a].mFrameIndexCounter.IsAtEnd() != 0) {
                    SetBodyState(a, CHOROTANK_BODY_STATE_READY);
                } else {
                    if (mBodyModels[a].mFrameIndexCounter.mFramePosition == 0x7000) {
                        e.x = mPos.x + mShotNodeOffsets[a].x + gSignByDirection[(s64) mBodySides[a]] * 0xd000;
                        e.y = mPos.y + mShotNodeOffsets[a].y;
                        e.z = 0;
                        WorldObject *smallShot =
                            (WorldObject *) TryCreateSmallShotBelowCount(&e, mBodySides[a] << 4 | 0x10000001, 0);
                        smallShot->mVelocity.x = gChorotankSmallShotVelocityX[mBodySides[a]];
                        StartShakeOnMatchingSlots(4, mContainingRectId);
                        CreateBodyShotEmitters(a);
                        mShotEmitterTimers[a] = 6;
                        mTrailEmitterTimers[a] = 0x41;
                        StartShakeOnMatchingSlots(4, mContainingRectId);
                    }
                    KeepBodyShotEmitters(a);
                }
            }
        }
    }
}

void Chorotank::AdvanceBodySweepFire(s32 a) {
    Vector position;
    if (mBodyStateSteps[a] == 0) {
        mBodyModels[a].StartAnimation(data_ov019_02137084[a], 0x40000000, 0x800, 0);
        mBodyModels[a].mFrameIndexCounter.mFramePosition = 0;
        mShotEmitterTimers[a] = 0;
        mBodyAngleSpeeds[a] = gChorotankAngleSpeedsBySide[a][mBodySides[a]];
        mBodyColliders[a].mOptionFlags = BOUNDS_OPTION_FLAG_NO_ATTACHED_X_SHIFT;
        mSweepShotTimers[a] = 0;
        mSweepShotTimer = 0;
        mBodyStateSteps[a]++;
    } else if (mBodyStateSteps[a] == -1) {
        mBodyColliders[a].mOptionFlags = 0;
    } else {
        mBodyRotations[a].mAngleY += mBodyAngleSpeeds[a];
        if (mSweepTimer != 0) {
            if (mSweepShotTimer != 0) {
                mSweepShotTimer--;
            } else if (mSweepShotTimers[a] != 0) {
                mSweepShotTimers[a]--;
            } else {
                s16 angleY = mBodyRotations[a].mAngleY;
                if (gChorotankFacingAngleY[1] - 0x280 < angleY && angleY < gChorotankFacingAngleY[1] + 0x280) {
                    position.x = mPos.x + mShotNodeOffsets[a].x - 0xd000;
                    position.z = 0;
                    position.y = mPos.y + mShotNodeOffsets[a].y;
                    WorldObject *smallShot = (WorldObject *) TryCreateSmallShotBelowCount(&position, 0x20000011, 0);
                    smallShot->mVelocity.x = -0x2800;
                    mSweepShotTimers[a] = 6;
                    CreateBodyShotEmitters(a);
                    mShotEmitterTimers[a] = 6;
                    StartShakeOnMatchingSlots(4, mContainingRectId);
                    mSweepShotTimer = 0x10;
                } else if (gChorotankFacingAngleY[0] - 0x280 < angleY && angleY < gChorotankFacingAngleY[0] + 0x280) {
                    position.x = mPos.x + mShotNodeOffsets[a].x + 0xd000;
                    position.z = 0;
                    position.y = mPos.y + mShotNodeOffsets[a].y;
                    WorldObject *smallShot = (WorldObject *) TryCreateSmallShotBelowCount(&position, 0x20000001, 0);
                    smallShot->mVelocity.x = 0x2000;
                    mSweepShotTimers[a] = 6;
                    CreateBodyShotEmitters(a);
                    mShotEmitterTimers[a] = 6;
                    StartShakeOnMatchingSlots(4, mContainingRectId);
                    mSweepShotTimer = 0x10;
                }
            }
            KeepBodyShotEmitters(a);
        } else {
            u8 c = (mBodyAngleSpeeds[a] & 0x8000) >> 15;
            mBodyAngleSpeeds[a] += gChorotankAngleSpeedSteps[a][c];
            s16 bodyAngleSpeed = mBodyAngleSpeeds[a];
            if ((bodyAngleSpeed > 0 && bodyAngleSpeed < gChorotankAngleSpeedLimits[c]) ||
                (bodyAngleSpeed < 0 && bodyAngleSpeed > gChorotankAngleSpeedLimits[c])) {
                mBodyAngleSpeeds[a] = gChorotankAngleSpeedLimits[c];
            }
            s32 d = mBodyRotations[a].mAngleY - gChorotankFacingAngleY[mBodySides[a]];
            if (d < 0) {
                d = -d;
            }
            if (d <= 0x280) {
                mBodyRotations[a].mAngleY = gChorotankFacingAngleY[mBodySides[a]];
                if (mPlayerOnTopTooLong != 0) {
                    mBodyActivating = 0;
                    SetBodyState(a, CHOROTANK_BODY_STATE_READY);
                } else {
                    SetBodyState(a, CHOROTANK_BODY_STATE_REQUEST_NEXT);
                }
            }
        }
    }
}

void Chorotank::AdvanceBodyRequestNext(s32 a) {
    s8 *bodyStateStep = &mBodyStateSteps[a];
    if (*bodyStateStep == 0) {
        mBodyModels[a].StartAnimation(data_ov019_02137084[a], 0x40000000, 0x800, 0);
        mBodyModels[a].mFrameIndexCounter.mFramePosition = 0;
        if (mLastBodyIndex < 2) {
            mActivateNextBody = 1;
        }
        (*bodyStateStep)++;
    } else if (*bodyStateStep != -1) {
        if (mBodyActivating == 0) {
            SetBodyState(a, CHOROTANK_BODY_STATE_READY);
        }
    }
}

void Chorotank::AdvanceBodyActivate(s32 a) {
    s8 *bodyStateStep = &mBodyStateSteps[a];
    s16 b;
    if (*bodyStateStep == 0) {
        mBodyModels[a].StartAnimation(data_ov019_02137090[a], 0x40000000, 0x800, 0);
        mBodyModels[a].mFrameIndexCounter.mFramePosition = 0;
        mBodySides[a] = mBodySides[a - 1] ^ 1;
        b = gChorotankFacingAngleY[mBodySides[a]];
        mBodyRotations[a].mAngleX = 0;
        mBodyRotations[a].mAngleY = b;
        mBodyRotations[a].mAngleZ = 0;
        mBodyActivating = 1;
        mBodyColliderHalfSizes[a].mX = gChorotankBodyColliderHalfSizes[(a - 1) * 2];
        mBodyColliderHalfSizes[a].mY = gChorotankBodyColliderHalfSizes[(a - 1) * 2 + 1];
        mBodyColliderBounds[a].mLeft = mBodyPos[a].x - mBodyColliderHalfSizes[a].mX;
        mBodyColliderBounds[a].mTop = mBodyPos[a].y + mBodyColliderHalfSizes[a].mY;
        mBodyColliderBounds[a].mRight = mBodyPos[a].x + mBodyColliderHalfSizes[a].mX;
        mBodyColliderBounds[a].mBottom = mBodyPos[a].y - mBodyColliderHalfSizes[a].mY;
        mBodyColliderBounds[a].mTopContactFunc = ResolveBodyTopContact;
        mBodyColliderBounds[a].mUndersideContactFunc = (BoundsContactFn) ExplodeBombheiOnContact;
        mBodyColliderBounds[a].mSideContactFunc = (BoundsContactFn) gChorotankBodySideContactFuncs[a];
        mBodyColliders[a].InitFromRecord(this, &mBodyColliderBounds[a], 0, 0, &mScale);
        mBodyColliders[a].AddToList();
        mShotColliderHalfSizes[a].mX = gChorotankShotColliderHalfSizes[(a - 1) * 2];
        mShotColliderHalfSizes[a].mY = gChorotankShotColliderHalfSizes[(a - 1) * 2 + 1];
        mShotColliderBounds[a].mLeft = mShotNodeOffsets[a].x - mShotColliderHalfSizes[a].mX;
        mShotColliderBounds[a].mTop = mShotNodeOffsets[a].y + mShotColliderHalfSizes[a].mY;
        mShotColliderBounds[a].mRight = mShotNodeOffsets[a].x + mShotColliderHalfSizes[a].mX;
        mShotColliderBounds[a].mBottom = mShotNodeOffsets[a].y - mShotColliderHalfSizes[a].mY;
        mShotColliderBounds[a].mTopContactFunc = ResolveBodyTopContact;
        mShotColliderBounds[a].mUndersideContactFunc = (BoundsContactFn) ExplodeBombheiOnContact;
        mShotColliderBounds[a].mSideContactFunc = (BoundsContactFn) gChorotankShotSideContactFuncs[a];
        mShotColliders[a].InitFromRecord(this, &mShotColliderBounds[a], 0, 0, &mScale);
        mShotColliders[a].AddToList();
        (*bodyStateStep)++;
    } else if (*bodyStateStep == -1) {
        mBodyActivating = 0;
        mPendingActivations--;
    } else {
        FrameCounter *frameIndexCounter = &mBodyModels[a].mFrameIndexCounter;
        frameIndexCounter->AdvanceFrame();
        if (mBodyModels[a].mFrameIndexCounter.IsAtEnd() != 0) {
            SetBodyState(a, CHOROTANK_BODY_STATE_READY);
            return;
        }
        if (mBodyModels[a].mFrameIndexCounter.mFramePosition == 0x5000) {
            StartShakeOnMatchingSlots(2, mContainingRectId);
            StartSoundId(SE_OBJ_CHORO_HOUDAI_GROW, &mPos);
        }
    }
}

void Chorotank::AdvanceBodyFallAway(s32 a) {
    if (mBodyStateSteps[a] == 0) {
        if (mDefeatedByGiant != 0) {
            mBodyVelocities[a].x = gSignByDirection[mContactSide] * gChorotankGiantFallVelocitiesX[a];
            mBodyVelocities[a].y = gChorotankGiantFallVelocitiesY[a];
        } else {
            mBodyVelocities[a].x = gChorotankFallVelocitiesX[a];
            mBodyVelocities[a].y = gChorotankFallVelocitiesY[a];
        }
        mBodyVelocities[a].z = 0;
        mBodyColliders[a].RemoveFromList();
        mShotColliders[a].RemoveFromList();
        mBodyPos[a].x = mPos.x;
        mBodyPos[a].y = mPos.y;
        mBodyPos[a].z = mPos.z;
        mBodyPos[a].y += gChorotankBodyOffsetsY[a];
        mBodyStateSteps[a]++;
    } else if (mBodyStateSteps[a] != -1) {
        if ((mDefeated & (1 << a)) == 0) {
            mBodyVelocities[a].y -= 0x300;
            func_ov000_020a0aac_inline(mBodyPos[a], mBodyVelocities[a]);
            mBodyRotations[a].mAngleX += gChorotankFallSpinStepsX[a];
            mBodyRotations[a].mAngleZ += gChorotankFallSpinStepsZ[a];
            s32 v = -0x40000 - (gViewTop[0] + gViewHeight[0]);
            if (mBodyPos[a].y < v) {
                mBodyPos[a].y = v;
                mDefeated |= 1 << a;
            }
        }
    }
}

void Chorotank::AdvanceBodyStates() {
    for (s32 i = 0; i < 3; i++) {
        (this->*gChorotankBodyStateFuncs[mBodyStates[i]])(i);
        KeepBodyTrailEmitters(i);
    }
}

void Chorotank::UpdateChoropuFallSpeed() {
    s32 v = mChoropuVelocity.y + mChoropuGravity;
    if (v < mChoropuMinVelocity.y) {
        v = mChoropuMinVelocity.y;
    }
    mChoropuVelocity.y = v;
}

void Chorotank::AdvanceChoropuReady() {
    if (mChoropuCurrentFuncStep == 0) {
        mChoropuModel.StartAnimation(5, 0x40000000, 0x800, 0);
        mChoropuModel.mFrameIndexCounter.mFramePosition = 0;
        if (mCarriedBombheiId != 0) {
            Bombhei *carriedBombhei = (Bombhei *) FindObjectById(mCarriedBombheiId);
            if (carriedBombhei != NULL) {
                carriedBombhei->mIsCarried = 0;
                carriedBombhei->ResetStateValueAndStartExplode();
                mCarriedBombheiId = 0;
            }
        }
        mChoropuCurrentFuncStep++;
    } else if (mChoropuCurrentFuncStep != -1) {
        mChoropuFacing = GetNearestHorizontalSignBit(this, &mPos);
        mChoropuPos.x = mPos.x;
        mChoropuPos.y = mPos.y;
        mChoropuPos.z = mPos.z;
        mChoropuPos.x += mBodyPos[0].x;
        mChoropuPos.y += mBodyPos[0].y - 0xa000;
        mChoropuPos.z += mBodyPos[0].z;
        ApproachTargetAngle(&mChoropuRotation.mAngleY, gChorotankChoropuAngleY[mChoropuFacing], 0x100);
        mChoropuModel.mFrameIndexCounter.AdvanceFrame();
        if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
            ChorotankVoidNoArgFn a = func_ov019_021363dc_inline3();
            if (!func_ov019_02133008_inline(&mCurrentFunc, &a)) {
                ChorotankVoidNoArgFn b = func_ov019_02135ff4_inline3();
                if (!func_ov019_02133008_inline(&mCurrentFunc, &b) && mSecondTimer == 0 && mPendingActivations == 0 &&
                    mPlayerOnTopTooLong == 0) {
                    SetChoropuCurrentFunc(func_ov019_02132eec_inline());
                    return;
                }
            }
            mChoropuModel.mFrameIndexCounter.mFramePosition = 0;
        }
    }
}

void Chorotank::AdvanceChoropuJumpStart() {
    if (mChoropuCurrentFuncStep == 0) {
        mChoropuModel.StartAnimation(0, 0x40000000, 0x800, 0);
        mChoropuModel.mFrameIndexCounter.mFramePosition = 0;
        mChoropuCurrentFuncStep++;
    } else if (mChoropuCurrentFuncStep != -1) {
        ApproachTargetAngle(&mChoropuRotation.mAngleY, gFacingAngleY[mChoropuFacing], 0x100);
        mChoropuPos.x = mPos.x;
        mChoropuPos.y = mPos.y;
        mChoropuPos.z = mPos.z;
        mChoropuPos.x += mBodyPos[0].x;
        mChoropuPos.y += mBodyPos[0].y - 0xa000;
        mChoropuPos.z += mBodyPos[0].z;
        mChoropuModel.mFrameIndexCounter.AdvanceFrame();
        if (mChoropuModel.mFrameIndexCounter.mFramePosition > 0xa000) {
            SetChoropuCurrentFunc(func_ov019_02132da0_inline());
        }
    }
}

void Chorotank::AdvanceChoropuJumpRise() {
    if (mChoropuCurrentFuncStep == 0) {
        mCollider.SetupCollider(this, &gChorotankColliderParams, 0);
        mCollider.AddToColliderList();
        mChoropuVelocity.y = gChorotankChoropuVelocitiesY[mLastBodyIndex];
        mChoropuCurrentFuncStep++;
    } else if (mChoropuCurrentFuncStep != -1) {
        ApproachTargetAngle(&mChoropuRotation.mAngleY, gFacingAngleY[mChoropuFacing], 0x100);
        mChoropuPos.x = mPos.x + mBodyPos[0].x;
        mChoropuPos.z = mPos.z + mBodyPos[0].z;
        UpdateChoropuFallSpeed();
        mChoropuPos.y = mChoropuPos.y + mChoropuVelocity.y;
        if (mChoropuVelocity.y < 0) {
            s32 v = mPos.y + mBodyPos[0].y + gChorotankChoropuOffsetsY[mLastBodyIndex];
            if (mChoropuPos.y <= v) {
                mChoropuPos.y = v;
                mChoropuVelocity.y = 0;
                if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
                    SetChoropuCurrentFunc(func_ov019_02132c34_inline());
                }
            }
        }
        mChoropuModel.mFrameIndexCounter.AdvanceFrame();
    }
}

void Chorotank::AdvanceChoropuJumpLand() {
    if (mChoropuCurrentFuncStep == 0) {
        mChoropuModel.StartAnimation(1, 0x40000000, 0x800, 0);
        mChoropuModel.mFrameIndexCounter.mFramePosition = 0;
        mChoropuCurrentFuncStep++;
    } else if (mChoropuCurrentFuncStep != -1) {
        ApproachTargetAngle(&mChoropuRotation.mAngleY, gFacingAngleY[mChoropuFacing], 0x100);
        mChoropuPos.x = mPos.x;
        mChoropuPos.y = mPos.y;
        mChoropuPos.z = mPos.z;
        mChoropuPos.x += mBodyPos[0].x;
        mChoropuPos.y += mBodyPos[0].y + gChorotankChoropuOffsetsY[mLastBodyIndex];
        mChoropuPos.z += mBodyPos[0].z;
        mChoropuModel.mFrameIndexCounter.AdvanceFrame();
        if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
            if (mSecondTimer != 0) {
                SetChoropuCurrentFunc(func_ov019_02132660_inline2());
            } else {
                mBombThrowTimer = 0;
                SetChoropuCurrentFunc(func_ov019_02132a74_inline());
            }
        }
    }
}

void Chorotank::AdvanceChoropuAim() {
    if (mChoropuCurrentFuncStep == 0) {
        mChoropuModel.StartAnimation(4, 0, 0x800, 0);
        mChoropuFacingTimer = 0;
        mChoropuCurrentFuncStep++;
    } else if (mChoropuCurrentFuncStep != -1) {
        if (mChoropuFacingTimer != 0) {
            mChoropuFacingTimer--;
        } else {
            u8 nearestHorizontalSignBit = GetNearestHorizontalSignBit(this, &mPos);
            if (ApproachTargetAngle(&mChoropuRotation.mAngleY, gFacingAngleY[nearestHorizontalSignBit], 0x800) != 0) {
                mChoropuFacing = nearestHorizontalSignBit;
                mChoropuFacingTimer = 0x60;
            }
        }
        mChoropuPos.x = mPos.x;
        mChoropuPos.y = mPos.y;
        mChoropuPos.z = mPos.z;
        mChoropuPos.x += mBodyPos[0].x;
        mChoropuPos.y += mBodyPos[0].y + gChorotankChoropuOffsetsY[mLastBodyIndex];
        mChoropuPos.z += mBodyPos[0].z;
        if (mSecondTimer != 0) {
            SetChoropuCurrentFunc(func_ov019_02132660_inline());
            return;
        }
        if (mBombThrowTimer != 0) {
            mBombThrowTimer--;
        } else if (mChoropuRotation.mAngleY == gFacingAngleY[mChoropuFacing] &&
                   CountByRegisteredId(this, PROCESS_KIND_BOMBHEI) < 4) {
            SetChoropuCurrentFunc(func_ov019_021327a4_inline());
            return;
        }
        mChoropuModel.mFrameIndexCounter.AdvanceFrame();
    }
}

void Chorotank::ThrowBombhei(Bombhei *bombhei) {
    GetObjectBySlot(0);
    PlaneVector e;
    u32 v = ((AdvanceRandomAndSetCaller() & 0x7fff) * 5 >> 15) + 5;
    s32 c = v * gSignByDirection[mChoropuFacing];
    e.mX = c * 0x500 + gChorotankChoropuFacingOffsetX[mChoropuFacing];
    e.mY = 0x3800;
    bombhei->mFacing = mChoropuFacing;
    bombhei->mRotation.mAngleY = mChoropuRotation.mAngleY;
    s32 d = e.mY;
    s32 f = e.mX;
    bombhei->mVelocity.x = f;
    bombhei->mVelocity.y = d;
    bombhei->mVelocity.z = 0;
}

void Chorotank::AdvanceChoropuThrowBomb() {
    if (mChoropuCurrentFuncStep == 0) {
        mChoropuModel.StartAnimation(6, 0x40000000, 0x800, 0);
        mChoropuModel.mFrameIndexCounter.mFramePosition = 0;
        if (mCarriedBombheiId == 0) {
            Bombhei *p = (Bombhei *) CreateBombheiByKind(&mPos, 0);
            if (p != NULL) {
                p->mCarrierObjectId = mId;
                p->mIsCarried = 1;
                p->mFacing = mChoropuFacing;
                p->mRotation.mAngleY = mChoropuRotation.mAngleY;
                p->mFuseTimer = gChorotankFuseTimers[((AdvanceRandomAndSetCaller() & 0x7fff) << 2) >> 15];
                mCarriedBombheiId = p->mId;
            }
        }
        mChoropuCurrentFuncStep++;
    } else if (mChoropuCurrentFuncStep != -1) {
        mChoropuPos.x = mPos.x;
        mChoropuPos.y = mPos.y;
        mChoropuPos.z = mPos.z;
        mChoropuPos.x += mBodyPos[0].x;
        mChoropuPos.y += mBodyPos[0].y + gChorotankChoropuOffsetsY[mLastBodyIndex];
        mChoropuPos.z += mBodyPos[0].z;
        mChoropuModel.mFrameIndexCounter.AdvanceFrame();
        if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
            if (mSecondTimer != 0) {
                SetChoropuCurrentFunc(func_ov019_02132660_inline3());
            } else {
                mBombThrowTimer = 0x1a0;
                SetChoropuCurrentFunc(func_ov019_02132a74_inline2());
            }
        } else if (mChoropuModel.mFrameIndexCounter.mFramePosition == 0x18000 && mCarriedBombheiId != 0) {
            Bombhei *p = (Bombhei *) FindObjectById(mCarriedBombheiId);
            if (p != NULL) {
                p->mIsCarried = 0;
                ThrowBombhei(p);
                StartSoundId(SE_EMY_CHORO_THROW, &mChoropuPos);
            }
            mCarriedBombheiId = 0;
        }
    }
}

void Chorotank::AdvanceChoropuDuckAfterContact() {
    if (mChoropuCurrentFuncStep == 0) {
        mChoropuModel.StartAnimation(2, 0x40000000, 0x800, 0);
        mChoropuModel.mFrameIndexCounter.mFramePosition = 0;
        mChoropuVelocity.y = 0;
        mChoropuCurrentFuncStep++;
    } else if (mChoropuCurrentFuncStep != -1) {
        ApproachTargetAngle(&mChoropuRotation.mAngleY, gChorotankChoropuAngleY[mChoropuFacing], 0x100);
        mChoropuPos.x = mPos.x + mBodyPos[0].x;
        mChoropuPos.z = mPos.z + mBodyPos[0].z;
        UpdateChoropuFallSpeed();
        mChoropuPos.y = mChoropuPos.y + mChoropuVelocity.y;
        s32 v = mPos.y + mBodyPos[0].y - 0xa000;
        if (mChoropuPos.y <= v) {
            mChoropuPos.y = v;
            mChoropuVelocity.y = 0;
            if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
                SetChoropuCurrentFunc(func_ov019_02132530_inline());
                return;
            }
        }
        mChoropuModel.mFrameIndexCounter.AdvanceFrame();
    }
}

void Chorotank::AdvanceChoropuHideAfterContact() {
    if (mChoropuCurrentFuncStep == 0) {
        mChoropuModel.StartAnimation(3, 0x40000000, 0x800, 0);
        mChoropuModel.mFrameIndexCounter.mFramePosition = 0;
        mCollider.RemoveFromColliderList();
        mChoropuCurrentFuncStep++;
    } else if (mChoropuCurrentFuncStep != -1) {
        ApproachTargetAngle(&mChoropuRotation.mAngleY, gChorotankChoropuAngleY[mChoropuFacing], 0x100);
        mChoropuPos.x = mPos.x;
        mChoropuPos.y = mPos.y;
        mChoropuPos.z = mPos.z;
        mChoropuPos.x += mBodyPos[0].x;
        mChoropuPos.y += mBodyPos[0].y - 0xa000;
        mChoropuPos.z += mBodyPos[0].z;
        mChoropuModel.mFrameIndexCounter.AdvanceFrame();
        if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
            SetChoropuCurrentFunc(func_ov019_02133008_inline4());
        }
    }
}

void Chorotank::AdvanceChoropuHurtNewLevel() {
    if (mChoropuCurrentFuncStep == 0) {
        mChoropuModel.StartAnimation(7, 0x40000000, 0x800, 0);
        mChoropuModel.mFrameIndexCounter.mFramePosition = 0;
        mHurtTimer = 0x28;
        mPendingActivations = (mDamage >> 12) - mLastBodyIndex;
        mCollider.RemoveFromColliderList();
        mChoropuCurrentFuncStep++;
    } else if (mChoropuCurrentFuncStep != -1) {
        mChoropuPos.x = mPos.x + mBodyPos[0].x;
        mChoropuPos.z = mPos.z + mBodyPos[0].z;
        mChoropuModel.mFrameIndexCounter.AdvanceFrame();
        if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
            SetChoropuCurrentFunc(func_ov019_021320c8_inline());
        }
    }
}

void Chorotank::AdvanceChoropuHurtSameLevel() {
    if (mChoropuCurrentFuncStep == 0) {
        mChoropuModel.StartAnimation(7, 0x40000000, 0x800, 0);
        mChoropuModel.mFrameIndexCounter.mFramePosition = 0;
        mHurtTimer = 0x28;
        mCollider.mParams.mSecondCategoryMask = 0;
        mChoropuVelocity.y = 0x2000;
        mChoropuCurrentFuncStep++;
    } else if (mChoropuCurrentFuncStep == -1) {
        mCollider.mParams.mSecondCategoryMask = 0xffde;
    } else {
        mChoropuPos.x = mPos.x + mBodyPos[0].x;
        mChoropuPos.z = mPos.z + mBodyPos[0].z;
        UpdateChoropuFallSpeed();
        mChoropuPos.y = mChoropuPos.y + mChoropuVelocity.y;
        mChoropuModel.mFrameIndexCounter.AdvanceFrame();
        s32 v = mPos.y + mBodyPos[0].y + gChorotankChoropuOffsetsY[mLastBodyIndex];
        if (mChoropuPos.y <= v) {
            mChoropuPos.y = v;
            mChoropuVelocity.y = 0;
            if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
                if (mSecondTimer != 0) {
                    SetChoropuCurrentFunc(func_ov019_021320c8_inline2());
                } else {
                    SetChoropuCurrentFunc(mChoropuPrevFunc);
                }
            }
        }
    }
}

void Chorotank::AdvanceChoropuBlownOff() {
    if (mChoropuCurrentFuncStep == 0) {
        mChoropuVelocity.x = gChorotankChoropuVelocityX[mContactSide];
        mChoropuVelocity.y = 0x5000;
        mChoropuVelocity.z = 0;
        mCollider.RemoveFromColliderList();
        mChoropuCurrentFuncStep++;
    } else if (mChoropuCurrentFuncStep != -1 && (mDefeated & 8) == 0) {
        UpdateChoropuFallSpeed();
        func_ov000_020a0aac_inline(mChoropuPos, mChoropuVelocity);
        s32 v = -0x40000 - (gViewTop[0] + gViewHeight[0]);
        if (mChoropuPos.y < v) {
            mChoropuPos.y = v;
            mChoropuVelocity.y = 0;
            mDefeated |= 8;
        }
    }
}

void Chorotank::AdvanceChoropuDuckAfterHurt() {
    if (mChoropuCurrentFuncStep == 0) {
        mChoropuModel.StartAnimation(2, 0x40000000, 0x800, 0);
        mChoropuModel.mFrameIndexCounter.mFramePosition = 0;
        mChoropuVelocity.y = 0;
        mChoropuCurrentFuncStep++;
    } else if (mChoropuCurrentFuncStep != -1) {
        mChoropuPos.x = mPos.x + mBodyPos[0].x;
        mChoropuPos.z = mPos.z + mBodyPos[0].z;
        UpdateChoropuFallSpeed();
        mChoropuPos.y = mChoropuPos.y + mChoropuVelocity.y;
        s32 v = mPos.y + mBodyPos[0].y - 0xa000;
        if (mChoropuPos.y <= v) {
            mChoropuPos.y = v;
            mChoropuVelocity.y = 0;
            if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
                SetChoropuCurrentFunc(func_ov019_02131fc8_inline());
            }
        }
        mChoropuModel.mFrameIndexCounter.AdvanceFrame();
    }
}

void Chorotank::AdvanceChoropuHideAfterHurt() {
    if (mChoropuCurrentFuncStep == 0) {
        mChoropuModel.StartAnimation(3, 0x40000000, 0x800, 0);
        mChoropuModel.mFrameIndexCounter.mFramePosition = 0;
        mChoropuCurrentFuncStep++;
    } else if (mChoropuCurrentFuncStep != -1) {
        mChoropuPos.x = mPos.x;
        mChoropuPos.y = mPos.y;
        mChoropuPos.z = mPos.z;
        mChoropuPos.x += mBodyPos[0].x;
        mChoropuPos.y += mBodyPos[0].y - 0xa000;
        mChoropuPos.z += mBodyPos[0].z;
        mChoropuModel.mFrameIndexCounter.AdvanceFrame();
        if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
            SetChoropuCurrentFunc(func_ov019_02133008_inline3());
        }
    }
}

void Chorotank::AdvanceChoropuDefeatFall() {
    if (mChoropuCurrentFuncStep == 0) {
        mChoropuModel.StartAnimation(7, 0x40000000, 0x400, 0);
        mChoropuModel.mFrameIndexCounter.mFramePosition = 0;
        mCollider.RemoveFromColliderList();
        mChoropuVelocity.x = 0;
        mChoropuVelocity.y = 0x3000;
        mChoropuVelocity.z = 0;
        mChoropuGravity = -0x200;
        mChoropuSpinSpeed = 0;
        mHurtTimer = 0x28;
        mChoropuCurrentFuncStep++;
    } else if (mChoropuCurrentFuncStep != -1) {
        if (mChoropuModel.mAnimationIndex == 7) {
            mChoropuModel.mFrameIndexCounter.AdvanceFrame();
            ApproachTargetAngle(&mChoropuRotation.mAngleY, 0, 0x100);
            if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
                mChoropuModel.StartAnimation(8, 0x40000000, 0x800, 0);
                mChoropuModel.mFrameIndexCounter.mFramePosition = 0;
                mChoropuRotation.mAngleY = 0;
                mFirstTimer = 0x18;
            }
        } else if (mDefeatFogRunning == 0 && (mDefeated & 8) == 0) {
            UpdateChoropuFallSpeed();
            if (mChoropuVelocity.y < 0) {
                mChoropuPos.z = 0x1c0000;
            }
            func_ov000_020a0aac_inline(mChoropuPos, mChoropuVelocity);
            s32 v = -0x40000 - (gViewTop[0] + gViewHeight[0]);
            if (mChoropuPos.y < v) {
                mChoropuPos.y = v;
                mChoropuVelocity.y = 0;
                mDefeated |= 8;
            }
            mChoropuModel.mFrameIndexCounter.AdvanceFrame();
            if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
                mChoropuSpinSpeed += 0x60;
                if (mChoropuSpinSpeed > 0x800) {
                    mChoropuSpinSpeed = 0x800;
                }
                mChoropuRotation.mAngleY += mChoropuSpinSpeed;
            }
        }
    }
}

void Chorotank::UpdateChoropu() {
    Vector a;
    if (mHurtTimer != 0) {
        mHurtTimer--;
    }
    (this->*mChoropuCurrentFunc)();
    ChorotankVoidNoArgFn t = func_ov019_021363dc_inline2();
    if (!func_ov019_02131c54_inline(&mCurrentFunc, &t)) {
        a.x = mChoropuPos.x;
        a.y = mChoropuPos.y;
        a.z = mChoropuPos.z;
        a.y += 0x6000;
        {
            Vector b(a);
            SetAimPosFromVector(&b);
        }
        SetAimRequested(1);
    }
    s32 c = mChoropuPos.x - mPos.x;
    a.x = c;
    s32 d = mChoropuPos.y - mPos.y;
    a.y = d;
    mCollider.mParams.mOffsetX = c;
    mCollider.mParams.mOffsetY = d;
}

BOOL Chorotank::AdvanceNormalState() {
    mScrollLimitTracker.Update();
    if (mIntroTimer != 0) {
        SlotPlayer *slotPlayer = GetObjectBySlot(0);
        slotPlayer->mUnk_77c |= 0x80;
        mIntroTimer--;
        if (mIntroTimer == 0) {
            data_ov000_020ca86c = 0;
        }
    }
    UpdateTires();
    AdvanceCurrentFunc();
    UpdateChoropu();
    mPlayerOnTop = 0;
    return TRUE;
}

void Chorotank::RefreshNodeOffset(s32 a) {
    MtxFx43 m;
    mBodyModels[a].TryGetNodeMatrix(0, &m);
    Vec3 v;
    v.x = gChorotankShotNodeOffsetsX[a];
    v.y = 0;
    v.z = 0;
    MTX_MultVec43(&v, &m, &mShotNodeOffsets[a]);
    func_ov128_020c0abc_inline(mShotNodeOffsets[a], mPos);
}

void Chorotank::RefreshNodeOffsetPosition() {
    MtxFx43 a;
    mChoropuModel.TryGetNodeMatrix(5, &a);
    Vec3 chorotankNodeOffset = gChorotankNodeOffset;
    MTX_MultVec43(&chorotankNodeOffset, &a, &mNodeOffsetPos);
}

s32 Chorotank::DrawObject() {
    Vector position;
    Rotation rotation;
    s32 i;
    if (mDefeatActive != 0 && mDefeatFogRunning == 0) {
        position.x = mTirePos.x;
        position.y = mTirePos.y;
        position.z = mTirePos.z;
        position.z = 0x180000;
        rotation.mAngleX = mRotation.mAngleX;
        rotation.mAngleY = mRotation.mAngleY;
        rotation.mAngleZ = mRotation.mAngleZ;
        CallWrapPositionFunc(&position, &rotation, 1);
        WriteTranslationMatrix(&gScratchMatrix, position.x, position.y, position.z);
        ConcatRotationsYXZ(&gScratchMatrix, rotation.mAngleX, rotation.mAngleY, rotation.mAngleZ);
        mTireModel.mDrawMatrix = gScratchMatrix;
        if (mFogState != 0) {
            NNS_G3dMdlSetMdlFogEnableFlagAll(mTireModel.mModelResource, 1);
            mTireModel.DrawWithScale(&mScale);
            NNS_G3dMdlSetMdlFogEnableFlagAll(mTireModel.mModelResource, 0);
        } else {
            mTireModel.DrawWithScale(&mScale);
        }
        for (i = 0; i <= mLastBodyIndex; i++) {
            position.x = mBodyPos[i].x;
            position.y = mBodyPos[i].y;
            position.z = mBodyPos[i].z;
            position.z = 0x180000;
            rotation.mAngleX = mBodyRotations[i].mAngleX;
            rotation.mAngleY = mBodyRotations[i].mAngleY;
            rotation.mAngleZ = mBodyRotations[i].mAngleZ;
            CallWrapPositionFunc(&position, &rotation, 1);
            WriteTranslationMatrix(&gScratchMatrix, position.x, position.y, position.z);
            ConcatRotationsYXZ(&gScratchMatrix, rotation.mAngleX, rotation.mAngleY, rotation.mAngleZ);
            mBodyModels[i].mDrawMatrix = gScratchMatrix;
            if (mFogState != 0) {
                NNS_G3dMdlSetMdlFogEnableFlagAll(mBodyModels[i].mModelResource, 1);
                mBodyModels[i].DrawWithScale(&mScale);
                NNS_G3dMdlSetMdlFogEnableFlagAll(mBodyModels[i].mModelResource, 0);
            } else {
                mBodyModels[i].DrawWithScale(&mScale);
            }
        }
        position.x = mChoropuPos.x;
        position.y = mChoropuPos.y;
        position.z = mChoropuPos.z;
        rotation.mAngleX = mChoropuRotation.mAngleX;
        rotation.mAngleY = mChoropuRotation.mAngleY;
        rotation.mAngleZ = mChoropuRotation.mAngleZ;
        CallWrapPositionFunc(&position, &rotation, 1);
        WriteTranslationMatrix(&gScratchMatrix, position.x, position.y, position.z);
        ConcatRotationsYXZ(&gScratchMatrix, rotation.mAngleX, rotation.mAngleY, rotation.mAngleZ);
        mChoropuModel.mDrawMatrix = gScratchMatrix;
        if (mFogState != 0) {
            NNS_G3dMdlSetMdlFogEnableFlagAll(mChoropuModel.mModelResource, 1);
            mChoropuModel.DrawWithScale(&mDrawScale);
            NNS_G3dMdlSetMdlFogEnableFlagAll(mChoropuModel.mModelResource, 0);
        } else {
            mChoropuModel.DrawWithScale(&mDrawScale);
        }
        RefreshNodeOffsetPosition();
        return 1;
    }
    position.x = mPos.x;
    position.y = mPos.y;
    position.z = mPos.z;
    rotation.mAngleX = mRotation.mAngleX;
    rotation.mAngleY = mRotation.mAngleY;
    rotation.mAngleZ = mRotation.mAngleZ;
    CallWrapPositionFunc(&position, &rotation, 1);
    WriteTranslationMatrix(&gScratchMatrix, position.x, position.y, position.z);
    ConcatRotationsYXZ(&gScratchMatrix, rotation.mAngleX, rotation.mAngleY, rotation.mAngleZ);
    mTireModel.mDrawMatrix = gScratchMatrix;
    if (mFogState != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mTireModel.mModelResource, 1);
        mTireModel.DrawWithScale(&mScale);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mTireModel.mModelResource, 0);
    } else {
        mTireModel.DrawWithScale(&mScale);
    }
    mTireModel.TryGetNodePosition(2, &mTirePos);
    func_ov128_020c0abc_inline(mTirePos, mPos);
    mTireBounds.mLeft = mTirePos.x - mTireHalfSize.mX;
    mTireBounds.mTop = mTirePos.y + mTireHalfSize.mY;
    mTireBounds.mRight = mTirePos.x + mTireHalfSize.mX;
    mTireBounds.mBottom = mTirePos.y - mTireHalfSize.mY;
    mTireCollider.SetBoundsFromRecord(&mTireBounds, &mScale);
    for (i = 0; i < 3; i++) {
        if (i <= mLastBodyIndex) {
            position.x = mPos.x;
            position.y = mPos.y;
            position.z = mPos.z;
            position.y += gChorotankBodyOffsetsY[i];
            rotation.mAngleX = mBodyRotations[i].mAngleX;
            rotation.mAngleY = mBodyRotations[i].mAngleY;
            rotation.mAngleZ = mBodyRotations[i].mAngleZ;
            CallWrapPositionFunc(&position, &rotation, 1);
            WriteTranslationMatrix(&gScratchMatrix, position.x, position.y, position.z);
            ConcatRotationsYXZ(&gScratchMatrix, rotation.mAngleX, rotation.mAngleY, rotation.mAngleZ);
            mBodyModels[i].mDrawMatrix = gScratchMatrix;
            if (mFogState != 0) {
                NNS_G3dMdlSetMdlFogEnableFlagAll(mBodyModels[i].mModelResource, 1);
                mBodyModels[i].DrawWithScale(&mScale);
                NNS_G3dMdlSetMdlFogEnableFlagAll(mBodyModels[i].mModelResource, 0);
            } else {
                mBodyModels[i].DrawWithScale(&mScale);
            }
            mBodyModels[i].TryGetNodePosition(0, mBodyPos + i);
            func_ov128_020c0abc_inline(mBodyPos[i], mPos);
            mBodyColliderBounds[i].mLeft = mBodyPos[i].x - mBodyColliderHalfSizes[i].mX;
            mBodyColliderBounds[i].mTop = mBodyPos[i].y + mBodyColliderHalfSizes[i].mY;
            mBodyColliderBounds[i].mRight = mBodyPos[i].x + mBodyColliderHalfSizes[i].mX;
            mBodyColliderBounds[i].mBottom = mBodyPos[i].y - mBodyColliderHalfSizes[i].mY;
            mBodyColliders[i].SetBoundsFromRecord(&mBodyColliderBounds[i], &mScale);
            if (mBodyStates[i] != CHOROTANK_BODY_STATE_ACTIVATE) {
                RefreshNodeOffset(i);
                s32 t = (i != 0) ? mShotNodeOffsets[i].y : mShotNodeOffsets[i].y - 0x6000;
                mShotColliderBounds[i].mLeft = mShotNodeOffsets[i].x - mShotColliderHalfSizes[i].mX;
                mShotColliderBounds[i].mTop = t + mShotColliderHalfSizes[i].mY;
                mShotColliderBounds[i].mRight = mShotNodeOffsets[i].x + mShotColliderHalfSizes[i].mX;
                mShotColliderBounds[i].mBottom = t - mShotColliderHalfSizes[i].mY;
                mShotColliders[i].SetBoundsFromRecord(&mShotColliderBounds[i], &mScale);
            }
        }
    }
    RefreshDrawScale();
    position.x = mChoropuPos.x;
    position.y = mChoropuPos.y;
    position.z = mChoropuPos.z;
    rotation.mAngleX = mChoropuRotation.mAngleX;
    rotation.mAngleY = mChoropuRotation.mAngleY;
    rotation.mAngleZ = mChoropuRotation.mAngleZ;
    CallWrapPositionFunc(&position, &rotation, 1);
    WriteTranslationMatrix(&gScratchMatrix, position.x, position.y, position.z);
    ConcatRotationsYXZ(&gScratchMatrix, rotation.mAngleX, rotation.mAngleY, rotation.mAngleZ);
    mChoropuModel.mDrawMatrix = gScratchMatrix;
    if (mFogState != 0 || (mHurtTimer & 4) != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mChoropuModel.mModelResource, 1);
        mChoropuModel.DrawWithScale(&mDrawScale);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mChoropuModel.mModelResource, 0);
    } else {
        mChoropuModel.DrawWithScale(&mDrawScale);
    }
    RefreshNodeOffsetPosition();
    return 1;
}

void SetJointTranslation(NNSG3dJntAnmResult *a, Unk0213746cC *b) {
    a->mTrans.x = b->mUnk_00;
    a->mTrans.y = b->mUnk_04;
    a->mTrans.z = b->mUnk_08;
}

void ConcatJointRotation(NNSG3dJntAnmResult *a, Rotation *rotation) {
    a->mFlag &= ~2;
    WriteRotationsYXZ(&gScratchMatrix, rotation->mAngleX, rotation->mAngleY, rotation->mAngleZ);
    MTX_Concat33(&a->mRot, &gScratchMatrix.mAxes, &a->mRot);
}

void WriteTireNodeOffsetsAndRotations(NNSG3dRS *a) {
    NNSG3dJntAnmResult *jointAnimResult;
    s32 v = (a->mFlag & 0x10) ? (a->mCurrentNodeDesc) : (-1);
    Chorotank *chorotank = (Chorotank *) a->mRenderObj->mPtrUser;
    jointAnimResult = a->mJntAnmResult;
    switch (v) {
        case 1:
            SetJointTranslation(jointAnimResult, &chorotank->mTireOffsets[0]);
            ConcatJointRotation(jointAnimResult, &chorotank->mTireRotations[0]);
            break;

        case 2:
            SetJointTranslation(jointAnimResult, (Unk0213746cC *) ((u8 *) chorotank + 0xccc) + 1);
            ConcatJointRotation(jointAnimResult, (Rotation *) ((u8 *) chorotank + 0xcf0) + 1);
            break;

        case 3:
            SetJointTranslation(jointAnimResult, (Unk0213746cC *) ((u8 *) chorotank + 0xccc) + 2);
            ConcatJointRotation(jointAnimResult, (Rotation *) ((u8 *) chorotank + 0xcf0) + 2);
            break;
    }
}

void Chorotank::NotifyEndRequested() {}

s32 Chorotank::Release() {
    if (mCarriedBombheiId != 0) {
        Process *p = FindObjectById(mCarriedBombheiId);
        if (p != NULL) {
            ((ReactiveObject *) p)->RequestEndAndAdjustEntry(0);
        }
    }
    mTireCollider.RemoveFromList();
    s32 i;
    Bounds *p = mBodyColliders;
    Bounds *q = mShotColliders;
    for (i = 0; i < 3; i++) {
        p->RemoveFromList();
        q->RemoveFromList();
        p++;
        q++;
    }
    return 1;
}

void Chorotank::AddDamageAndStartHurtOrDefeat(s32 a) {
    s32 damage = mDamage;
    mDamage = damage + a;
    s32 w = mDamage >> 12;
    if (w == (damage >> 12)) {
        SetChoropuCurrentFunc(func_ov019_021322c0_inline());
        return;
    }
    if (mDamage >= 0x3000) {
        SetCurrentFunc(func_ov019_021353fc_inline());
        SetChoropuCurrentFunc(func_ov019_02131d94_inline());
        return;
    }
    SetChoropuCurrentFunc(func_ov019_02132438_inline());
}

void Chorotank::StartPlayerStompJump(SlotPlayer *slotPlayer, s32 b) {
    s32 v = b + slotPlayer->mPowerRecord->mJumpSpeed;
    if (slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_TINY) {
        v = MUL_FIXED12_ROUNDED(v, 0xd00);
    } else if (func_ov011_0212bb90(slotPlayer)) {
        v = MUL_FIXED12_ROUNDED(v, 0xd80);
    }
    slotPlayer->func_ov011_0212be70(v, 0, 0, 1, slotPlayer->mStompJumpKind);
    gPostStompTimer = 4;
}

void Chorotank::ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject) {
    u8 c;
    PlaneVector e;
    c = (collider->mHalfOverlapColumns[0] & 0x80000000) >> 31 ^ 1;
    s32 stompContactResult = ResolveStompContact(collider, 0x480, 1, 1);
    if (stompContactResult != 0) {
        reactiveObject->mMoveSpeed = data_ov019_0213704c[c];
        if (stompContactResult == 1) {
            s32 damage = (s64) mDamage;
            AddDamageAndStartHurtOrDefeat(0x1000);
            s32 w = mDamage >> 12;
            if (w > damage >> 12) {
                s32 d = mChoropuPos.y - mPos.y + 0x18000;
                s32 f = mChoropuPos.x - mPos.x;
                e.mX = f;
                e.mY = d;
                (this)->AddScoreAtOffsetUnlessTwoSlots(gChorotankScoreIndices[w - 1], e.mX, e.mY,
                                                       reactiveObject->mOwnerSlot);
            }
        }
    } else {
        reactiveObject->func_v25(this, 0, 0x4000, 0);
    }
}

void Chorotank::ReactToProjectile() {
    PlaneVector e;
    s32 damage = mDamage;
    AddDamageAndStartHurtOrDefeat(0x600);
    s32 w = mDamage >> 12;
    if (w > (damage >> 12)) {
        s32 c = mChoropuPos.y - mPos.y + 0x18000;
        s32 d = mChoropuPos.x - mPos.x;
        e.mX = d;
        e.mY = c;
        AddScoreAtOffsetUnlessTwoSlots(gChorotankScoreIndices[w - 1], e.mX, e.mY, mOwnerSlot);
    }
    StartSoundId(SE_EMY_BOSS_DAMAGE, &mPos);
}

void Chorotank::ReactToPlayerAttack() {
    SlotPlayer *slotPlayer = GetObjectBySlot(mOwnerSlot);
    PlaneVector scoreOffset;
    slotPlayer->mMoveSpeed = data_ov019_0213704c[mContactSide ^ 1];
    slotPlayer->func_ov011_0212be70(0x4000, 0, 0, 1, 0);
    s32 damageBefore = (s64) mDamage;
    AddDamageAndStartHurtOrDefeat(0x1000);
    s32 damageLevel = mDamage >> 12;
    if (damageLevel > damageBefore >> 12) {
        s32 offsetY = mChoropuPos.y - mPos.y + 0x18000;
        s32 offsetX = mChoropuPos.x - mPos.x;
        scoreOffset.mX = offsetX;
        scoreOffset.mY = offsetY;
        AddScoreAtOffsetUnlessTwoSlots(gChorotankScoreIndices[damageLevel - 1], scoreOffset.mX, scoreOffset.mY,
                                       mOwnerSlot);
    }
}

void Chorotank::ReactToGroundPoundDive() {
    SlotPlayer *slotPlayer = GetObjectBySlot(mOwnerSlot);
    PlaneVector scoreOffset;
    if (slotPlayer->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
        StartSoundId(SE_EMY_BOSS_HIP, &mPos);
    }
    slotPlayer->mMoveSpeed = data_ov019_0213704c[mContactSide ^ 1];
    slotPlayer->func_ov011_0212be70(0x4000, 0, 0, 1, 0);
    s32 damageBefore = mDamage;
    AddDamageAndStartHurtOrDefeat(0x2000);
    s32 damageLevel = mDamage >> 12;
    if (damageLevel > (damageBefore >> 12)) {
        s32 offsetY = mChoropuPos.y - mPos.y + 0x18000;
        s32 offsetX = mChoropuPos.x - mPos.x;
        scoreOffset.mX = offsetX;
        scoreOffset.mY = offsetY;
        AddScoreAtOffsetUnlessTwoSlots(gChorotankScoreIndices[damageLevel - 1], scoreOffset.mX, scoreOffset.mY,
                                       mOwnerSlot);
    }
    s8 power = slotPlayer->mPower;
    if (func_ov019_0212f99c_inline(power, 4) || func_ov019_0212f99c_inline(power, 0)) {
        CreateEmitterAt(0xe2, &mPos);
    } else {
        CreateEmitterAt(0xe1, &mPos);
    }
    Vector contactMidpoint;
    s32 midpointY = (mOwnContactPoint.mY + mOtherContactPoint.mY) >> 1;
    s32 midpointX = (mOwnContactPoint.mX + mOtherContactPoint.mX) >> 1;
    contactMidpoint.x = midpointX;
    contactMidpoint.y = midpointY;
    contactMidpoint.z = 0x200000;
    CreateEmitterAt(0xba, &contactMidpoint);
    CreateEmitterAt(0xbb, &contactMidpoint);
    CreateEmitterAt(0xbc, &contactMidpoint);
}

void Chorotank::StartDefeatByGiant() {
    SlotPlayer *slotPlayer = GetObjectBySlot(0);
    s32 deltaX = mPos.x - slotPlayer->mPos.x;
    mScrollLimitTracker.Halt();
    StopSoundId(SE_EMY_CHORO_BOUSOU);
    StopSoundId(SE_AMB_CHORO_MOVE);
    mDefeatActive = 1;
    mDefeatedByGiant = 1;
    mFirstTimer = 0;
    mContactSide = (deltaX & 0x80000000) >> 31;
    AddScoreAtOffsetUnlessTwoSlots(6, mBodyPos[mLastBodyIndex].x, mBodyPos[mLastBodyIndex].y + 0x18000, 0);
    mTireCollider.RemoveFromList();
    mTirePos.x = mPos.x;
    mTirePos.y = mPos.y;
    mTirePos.z = mPos.z;
    mTireVelocity.x = gSignByDirection[mContactSide] * 0xe00;
    mTireVelocity.y = 0x5000;
    mTireVelocity.z = 0;
    SetCurrentFunc(func_ov019_021351f0_inline());
    SetChoropuCurrentFunc(func_ov019_021321d8_inline());
    StartSoundId(SE_EMY_BOSS_FUMARE, &mPos);
    if (slotPlayer->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
        StartSoundId(SE_EMY_BOSS_HIP, &mPos);
    }
}

void Chorotank::ReactToPowerThreeContact() {
    StartDefeatByGiant();
}

void Chorotank::ReactToEnemyContact() {
    PlaneVector e;
    s32 damage = mDamage;
    AddDamageAndStartHurtOrDefeat(0x800);
    s32 w = mDamage >> 12;
    if (w > (damage >> 12)) {
        s32 c = mChoropuPos.y - mPos.y + 0x18000;
        s32 d = mChoropuPos.x - mPos.x;
        e.mX = d;
        e.mY = c;
        AddScoreAtOffsetUnlessTwoSlots(gChorotankScoreIndices[w - 1], e.mX, e.mY, mOwnerSlot);
    }
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
}

void Chorotank::ReactToBlueShellSlide() {
    SlotPlayer *slotPlayer = GetObjectBySlot(mOwnerSlot);
    PlaneVector scoreOffset;
    slotPlayer->mMoveSpeed = data_ov019_0213704c[mContactSide ^ 1];
    slotPlayer->func_ov011_0212be70(0x4000, 0, 0, 1, 0);
    s32 damageBefore = mDamage;
    AddDamageAndStartHurtOrDefeat(0x1000);
    s32 damageLevel = mDamage >> 12;
    StartSoundId(SE_EMY_BOSS_DAMAGE, &mPos);
    if (damageLevel > (damageBefore >> 12)) {
        s32 offsetY = mChoropuPos.y - mPos.y + 0x18000;
        s32 offsetX = mChoropuPos.x - mPos.x;
        scoreOffset.mX = offsetX;
        scoreOffset.mY = offsetY;
        AddScoreAtOffsetUnlessTwoSlots(gChorotankScoreIndices[damageLevel - 1], scoreOffset.mX, scoreOffset.mY,
                                       mOwnerSlot);
    }
}

void ResolveBodyTopContact(Chorotank *chorotank, SlotPlayer *slotPlayer) {
    if ((u8) (gExecuteBlockedMask & 4)) {
        return;
    }
    if (gCourseSceneFlags & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(slotPlayer->mGroup, 1)) {
        return;
    }
    if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
        if (slotPlayer->mVelocity.y >= 0) {
            return;
        }
        if (slotPlayer->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
            Vector f;
            s32 c = chorotank->mPos.y;
            s32 d = chorotank->mPos.x;
            s32 g = c + 0x4c000;
            f.x = d;
            f.y = g;
            f.z = 0x200000;
            CreateSecondEmitterAt(0x20, f);
            CreateSecondEmitterAt(0x21, f);
            CreateSecondEmitterAt(0x22, f);
            CreateSecondEmitterAt(0x23, f);
            CreateSecondEmitterAt(0x24, f);
        }
        chorotank->StartDefeatByGiant();
    } else {
        chorotank->mPlayerOnTop = 1;
        chorotank->mSecondTimer = 0xc0;
    }
}

void ExplodeBombheiOnContact(Chorotank *a, SlotPlayer *b) {
    if ((u8) (gExecuteBlockedMask & 4)) {
        return;
    }
    if (gCourseSceneFlags & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mGroup, 2)) {
        return;
    }
    if (b->mKindNumber != PROCESS_KIND_BOMBHEI) {
        return;
    }
    if (((ReactiveObject *) b)->mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_BEING_CARRIED) {
        return;
    }
    ((Bombhei *) b)->ResetStateValueAndStartExplode();
}

void ResolveTireContact(Chorotank *chorotank, SlotPlayer *b) {
    if ((u8) (gExecuteBlockedMask & 4)) {
        return;
    }
    if (gCourseSceneFlags & 1) {
        return;
    }
    if (func_ov019_0212f99c_inline(b->mGroup, 1)) {
        PlaneVector e;
        u8 c = ((b->mPos.x - chorotank->mPos.x) & 0x80000000) >> 31;
        if (func_ov019_0212f99c_inline(b->mPower, SLOT_PLAYER_STATE_POWER_GIANT) || GetBlueShellSlideKind(b) == 1) {
            e.mX = data_ov019_0213704c[c];
            if (c != b->mFacing) {
                e.mX = e.mX << 1;
            }
            e.mY = 0x2000;
            StartKnockBackLightGrounded(b, (s32) (&e));
        } else {
            if (chorotank->mIntroTimer == 0) {
                e.mX = gSignByDirection[c] * 0x1800;
                b->mMoveSpeed = e.mX;
            }
        }
    } else if (func_ov019_0212f99c_inline(b->mGroup, 2)) {
        if (b->mKindNumber != PROCESS_KIND_BOMBHEI) {
            return;
        }
        if (((ReactiveObject *) b)->mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_BEING_CARRIED) {
            return;
        }
        if ((b->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
            return;
        }
        ((Bombhei *) b)->ResetStateValueAndStartExplode();
    }
}

void ResolveFirstBodyContact(Chorotank *chorotank, SlotPlayer *slotPlayer) {
    if ((u8) (gExecuteBlockedMask & 4)) {
        return;
    }
    if (gCourseSceneFlags & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(slotPlayer->mGroup, 1)) {
        return;
    }
    PlaneVector e;
    u8 c = ((slotPlayer->mPos.x - chorotank->mPos.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ||
        GetBlueShellSlideKind(slotPlayer) == 1) {
        Vector f;
        e.mX = data_ov019_0213704c[c];
        if (c != slotPlayer->mFacing) {
            e.mX = e.mX << 1;
        }
        e.mY = 0x2000;
        StartKnockBackLightGrounded(slotPlayer, (s32) (&e));
        if (c != 0) {
            f.x = chorotank->mPos.x + chorotank->mBodyPos[0].x - chorotank->mBodyColliderHalfSizes[0].mX;
        } else {
            f.x = chorotank->mPos.x + chorotank->mBodyPos[0].x + chorotank->mBodyColliderHalfSizes[0].mX;
        }
        f.y = chorotank->mPos.y + chorotank->mBodyPos[0].y;
        f.z = 0x200000;
        if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            CreateSecondEmitterAt(0x13, f);
        }
        CreateSecondEmitterAt(0x14, f);
        CreateSecondEmitterAt(0x15, f);
        StartSoundId(SE_PLY_CLASH_2, &f);
    } else {
        if (chorotank->mIntroTimer == 0) {
            e.mX = gSignByDirection[c] * 0x1800;
            slotPlayer->mMoveSpeed = e.mX;
        }
    }
}

void ResolveSecondBodyContact(Chorotank *chorotank, SlotPlayer *slotPlayer) {
    if ((u8) (gExecuteBlockedMask & 4)) {
        return;
    }
    if (gCourseSceneFlags & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(slotPlayer->mGroup, 1)) {
        return;
    }
    PlaneVector e;
    u8 c = ((slotPlayer->mPos.x - chorotank->mPos.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ||
        GetBlueShellSlideKind(slotPlayer) == 1) {
        Vector f;
        e.mX = data_ov019_0213704c[c];
        if (c != slotPlayer->mFacing) {
            e.mX = e.mX << 1;
        }
        e.mY = 0x2000;
        StartKnockBackLightGrounded(slotPlayer, (s32) (&e));
        if (c != 0) {
            f.x = chorotank->mPos.x + chorotank->mBodyPos[1].x - chorotank->mBodyColliderHalfSizes[1].mX;
        } else {
            f.x = chorotank->mPos.x + chorotank->mBodyPos[1].x + chorotank->mBodyColliderHalfSizes[1].mX;
        }
        f.y = chorotank->mPos.y + chorotank->mBodyPos[1].y;
        f.z = 0x200000;
        if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            CreateSecondEmitterAt(0x13, f);
        }
        CreateSecondEmitterAt(0x14, f);
        CreateSecondEmitterAt(0x15, f);
        StartSoundId(SE_PLY_CLASH_2, &f);
    } else {
        if (chorotank->mIntroTimer == 0) {
            e.mX = gSignByDirection[c] * 0x1800;
            slotPlayer->mMoveSpeed = e.mX;
        }
    }
}

void ResolveThirdBodyContact(Chorotank *chorotank, SlotPlayer *slotPlayer) {
    if ((u8) (gExecuteBlockedMask & 4)) {
        return;
    }
    if (gCourseSceneFlags & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(slotPlayer->mGroup, 1)) {
        return;
    }
    PlaneVector e;
    u8 c = ((slotPlayer->mPos.x - chorotank->mPos.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ||
        GetBlueShellSlideKind(slotPlayer) == 1) {
        Vector f;
        e.mX = data_ov019_0213704c[c];
        if (c != slotPlayer->mFacing) {
            e.mX = e.mX << 1;
        }
        e.mY = 0x2000;
        StartKnockBackLightGrounded(slotPlayer, (s32) (&e));
        if (c != 0) {
            f.x = chorotank->mPos.x + chorotank->mBodyPos[2].x - chorotank->mBodyColliderHalfSizes[2].mX;
        } else {
            f.x = chorotank->mPos.x + chorotank->mBodyPos[2].x + chorotank->mBodyColliderHalfSizes[2].mX;
        }
        f.y = chorotank->mPos.y + chorotank->mBodyPos[2].y;
        f.z = 0x200000;
        if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            CreateSecondEmitterAt(0x13, f);
        }
        CreateSecondEmitterAt(0x14, f);
        CreateSecondEmitterAt(0x15, f);
        StartSoundId(SE_PLY_CLASH_2, &f);
    } else {
        if (chorotank->mIntroTimer == 0) {
            e.mX = gSignByDirection[c] * 0x1800;
            slotPlayer->mMoveSpeed = e.mX;
        }
    }
}

void ResolveFirstShotColliderContact(Chorotank *chorotank, SlotPlayer *b) {
    if ((u8) (gExecuteBlockedMask & 4)) {
        return;
    }
    if (gCourseSceneFlags & 1) {
        return;
    }
    if (func_ov019_0212f99c_inline(b->mGroup, 1)) {
        PlaneVector e;
        u8 c = ((b->mPos.x - chorotank->mPos.x) & 0x80000000) >> 31;
        if (func_ov019_0212f99c_inline(b->mPower, SLOT_PLAYER_STATE_POWER_GIANT) || GetBlueShellSlideKind(b) == 1) {
            Vector f;
            e.mX = data_ov019_0213704c[c];
            if (c != b->mFacing) {
                e.mX = e.mX << 1;
            }
            e.mY = 0x2000;
            StartKnockBackLightGrounded(b, (s32) (&e));
            if (c != 0) {
                f.x = chorotank->mPos.x + chorotank->mShotNodeOffsets[0].x - chorotank->mShotColliderHalfSizes[0].mX;
            } else {
                f.x = chorotank->mPos.x + chorotank->mShotNodeOffsets[0].x + chorotank->mShotColliderHalfSizes[0].mX;
            }
            f.y = chorotank->mPos.y + chorotank->mShotNodeOffsets[0].y;
            f.z = 0x200000;
            if (func_ov019_0212f99c_inline(b->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
                CreateSecondEmitterAt(0x13, f);
            }
            CreateSecondEmitterAt(0x14, f);
            CreateSecondEmitterAt(0x15, f);
            StartSoundId(SE_PLY_CLASH_2, &f);
        } else {
            if (chorotank->mIntroTimer == 0) {
                e.mX = gSignByDirection[c] * 0x1800;
                b->mMoveSpeed = e.mX;
            }
        }
    } else if (func_ov019_0212f99c_inline(b->mGroup, 2)) {
        if (b->mKindNumber != PROCESS_KIND_BOMBHEI) {
            return;
        }
        if (((ReactiveObject *) b)->mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_BEING_CARRIED) {
            return;
        }
        if ((b->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
            return;
        }
        ((Bombhei *) b)->ResetStateValueAndStartExplode();
    }
}

void ResolveSecondShotColliderContact(Chorotank *chorotank, SlotPlayer *slotPlayer) {
    if ((u8) (gExecuteBlockedMask & 4)) {
        return;
    }
    if (gCourseSceneFlags & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(slotPlayer->mGroup, 1)) {
        return;
    }
    PlaneVector e;
    u8 c = ((slotPlayer->mPos.x - chorotank->mPos.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ||
        GetBlueShellSlideKind(slotPlayer) == 1) {
        Vector f;
        e.mX = data_ov019_0213704c[c];
        if (c != slotPlayer->mFacing) {
            e.mX = e.mX << 1;
        }
        e.mY = 0x2000;
        StartKnockBackLightGrounded(slotPlayer, (s32) (&e));
        if (c != 0) {
            f.x = chorotank->mPos.x + chorotank->mShotNodeOffsets[1].x - chorotank->mShotColliderHalfSizes[1].mX;
        } else {
            f.x = chorotank->mPos.x + chorotank->mShotNodeOffsets[1].x + chorotank->mShotColliderHalfSizes[1].mX;
        }
        f.y = chorotank->mPos.y + chorotank->mShotNodeOffsets[1].y;
        f.z = 0x200000;
        if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            CreateSecondEmitterAt(0x13, f);
        }
        CreateSecondEmitterAt(0x14, f);
        CreateSecondEmitterAt(0x15, f);
        StartSoundId(SE_PLY_CLASH_2, &f);
    } else {
        if (chorotank->mIntroTimer == 0) {
            e.mX = gSignByDirection[c] * 0x1800;
            slotPlayer->mMoveSpeed = e.mX;
        }
    }
}

void ResolveThirdShotColliderContact(Chorotank *chorotank, SlotPlayer *slotPlayer) {
    if ((u8) (gExecuteBlockedMask & 4)) {
        return;
    }
    if (gCourseSceneFlags & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(slotPlayer->mGroup, 1)) {
        return;
    }
    PlaneVector e;
    u8 c = ((slotPlayer->mPos.x - chorotank->mPos.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ||
        GetBlueShellSlideKind(slotPlayer) == 1) {
        Vector f;
        e.mX = data_ov019_0213704c[c];
        if (c != slotPlayer->mFacing) {
            e.mX = e.mX << 1;
        }
        e.mY = 0x2000;
        StartKnockBackLightGrounded(slotPlayer, (s32) (&e));
        if (c != 0) {
            f.x = chorotank->mPos.x + chorotank->mShotNodeOffsets[2].x - chorotank->mShotColliderHalfSizes[2].mX;
        } else {
            f.x = chorotank->mPos.x + chorotank->mShotNodeOffsets[2].x + chorotank->mShotColliderHalfSizes[2].mX;
        }
        f.y = chorotank->mPos.y + chorotank->mShotNodeOffsets[2].y;
        f.z = 0x200000;
        if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            CreateSecondEmitterAt(0x13, f);
        }
        CreateSecondEmitterAt(0x14, f);
        CreateSecondEmitterAt(0x15, f);
        StartSoundId(SE_PLY_CLASH_2, &f);
    } else {
        if (chorotank->mIntroTimer == 0) {
            e.mX = gSignByDirection[c] * 0x1800;
            slotPlayer->mMoveSpeed = e.mX;
        }
    }
}

void Chorotank::ResetFogTable() {
    G3X_SetFog(1, 0, 2, 0x1800);
    mFogTableByte = 0x80;
    mFogPulseStarted = 0;
    u32 fogTableByte = mFogTableByte;
    u32 b = fogTableByte << 24 | fogTableByte << 16 | fogTableByte << 8 | fogTableByte;
    for (s32 i = 0; i < 8; i++) {
        mFogTable[i] = b;
    }
    G3X_SetFogTable(&mFogTable);
    reg_G3X_FOG_COLOR = 0x1f7fff;
    mFogState = 1;
}

void Chorotank::NudgeUpLight() {
    mVelocity.y = 0x2000;
}

void Chorotank::NudgeUpHeavy() {
    mVelocity.y = 0x4000;
}

static inline ChorotankVoidNoArgFn func_ov019_021363dc_inline() {
    return &Chorotank::AdvanceUntilFlag;
}

static inline ChorotankVoidNoArgFn func_ov019_02132660_inline() {
    return &Chorotank::AdvanceChoropuDuckAfterContact;
}

static inline ChorotankVoidNoArgFn func_ov019_021363dc_inline2() {
    return &Chorotank::AdvanceUntilFlag;
}

static inline ChorotankVoidNoArgFn func_ov019_021327a4_inline() {
    return &Chorotank::AdvanceChoropuThrowBomb;
}

static inline ChorotankVoidNoArgFn func_ov019_02135bf4_inline2() {
    return &Chorotank::AdvanceAttack;
}

static inline ChorotankVoidNoArgFn func_ov019_02132c34_inline() {
    return &Chorotank::AdvanceChoropuJumpLand;
}

static inline ChorotankIndexFn func_ov019_02134320_inline() {
    return &Chorotank::AdvanceBodyFlipSide;
}

static inline ChorotankIndexFn func_ov019_02133ccc_inline() {
    return &Chorotank::AdvanceBodyFire;
}

static inline ChorotankIndexFn func_ov019_02133924_inline() {
    return &Chorotank::AdvanceBodySweepFire;
}

static inline ChorotankIndexFn func_ov019_0213386c_inline() {
    return &Chorotank::AdvanceBodyRequestNext;
}

static inline ChorotankVoidNoArgFn func_ov019_021320c8_inline() {
    return &Chorotank::AdvanceChoropuDuckAfterHurt;
}

static inline ChorotankVoidNoArgFn func_ov019_02135920_inline() {
    return &Chorotank::AdvanceSweepAcross;
}

static inline ChorotankVoidNoArgFn func_ov019_02133008_inline2() {
    return &Chorotank::AdvanceChoropuReady;
}

static inline ChorotankVoidNoArgFn func_ov019_02132da0_inline() {
    return &Chorotank::AdvanceChoropuJumpRise;
}

static inline ChorotankVoidNoArgFn func_ov019_021320c8_inline2() {
    return &Chorotank::AdvanceChoropuDuckAfterHurt;
}

static inline ChorotankVoidNoArgFn func_ov019_02135bf4_inline3() {
    return &Chorotank::AdvanceAttack;
}

static inline ChorotankIndexFn func_ov019_02133510_inline() {
    return &Chorotank::AdvanceBodyActivate;
}

static inline ChorotankVoidNoArgFn func_ov019_02135aa0_inline() {
    return &Chorotank::AdvanceStopForSweep;
}

static inline ChorotankVoidNoArgFn func_ov019_021353fc_inline() {
    return &Chorotank::AdvanceDefeatFog;
}

static inline ChorotankVoidNoArgFn func_ov019_021351f0_inline() {
    return &Chorotank::AdvanceDefeatFinish;
}

static inline ChorotankVoidNoArgFn func_ov019_02131fc8_inline() {
    return &Chorotank::AdvanceChoropuHideAfterHurt;
}

static inline ChorotankVoidNoArgFn func_ov019_02133008_inline3() {
    return &Chorotank::AdvanceChoropuReady;
}

static inline ChorotankVoidNoArgFn func_ov019_02131d94_inline() {
    return &Chorotank::AdvanceChoropuDefeatFall;
}

static inline ChorotankVoidNoArgFn func_ov019_021363dc_inline3() {
    return &Chorotank::AdvanceUntilFlag;
}

static inline ChorotankVoidNoArgFn func_ov019_021357b4_inline() {
    return &Chorotank::AdvanceStopSweep;
}

static inline ChorotankVoidNoArgFn func_ov019_02135ff4_inline2() {
    return &Chorotank::AdvanceIntroDrive;
}

static inline ChorotankIndexFn func_ov019_021332ec_inline() {
    return &Chorotank::AdvanceBodyFallAway;
}

static inline ChorotankIndexFn func_ov019_02134480_inline() {
    return &Chorotank::AdvanceBodyUntilActivated;
}

static inline ChorotankVoidNoArgFn func_ov019_02132530_inline() {
    return &Chorotank::AdvanceChoropuHideAfterContact;
}

static inline ChorotankVoidNoArgFn func_ov019_02132a74_inline() {
    return &Chorotank::AdvanceChoropuAim;
}

static inline ChorotankVoidNoArgFn func_ov019_02132a74_inline2() {
    return &Chorotank::AdvanceChoropuAim;
}

static inline ChorotankVoidNoArgFn func_ov019_02135920_inline2() {
    return &Chorotank::AdvanceSweepAcross;
}

static inline ChorotankVoidNoArgFn func_ov019_02135aa0_inline2() {
    return &Chorotank::AdvanceStopForSweep;
}

static inline ChorotankVoidNoArgFn func_ov019_021321d8_inline() {
    return &Chorotank::AdvanceChoropuBlownOff;
}

static inline ChorotankVoidNoArgFn func_ov019_02132660_inline2() {
    return &Chorotank::AdvanceChoropuDuckAfterContact;
}

static inline ChorotankIndexFn func_ov019_0213454c_inline2() {
    return &Chorotank::AdvanceBodyReady;
}

static inline ChorotankVoidNoArgFn func_ov019_02132438_inline() {
    return &Chorotank::AdvanceChoropuHurtNewLevel;
}

static inline ChorotankVoidNoArgFn func_ov019_02132660_inline3() {
    return &Chorotank::AdvanceChoropuDuckAfterContact;
}

static inline ChorotankVoidNoArgFn func_ov019_02133008_inline4() {
    return &Chorotank::AdvanceChoropuReady;
}

static inline ChorotankVoidNoArgFn func_ov019_02135920_inline3() {
    return &Chorotank::AdvanceSweepAcross;
}

static inline ChorotankVoidNoArgFn func_ov019_02132eec_inline() {
    return &Chorotank::AdvanceChoropuJumpStart;
}

static inline ChorotankVoidNoArgFn func_ov019_02135ff4_inline3() {
    return &Chorotank::AdvanceIntroDrive;
}

static inline ChorotankVoidNoArgFn func_ov019_021351f0_inline2() {
    return &Chorotank::AdvanceDefeatFinish;
}

static inline ChorotankVoidNoArgFn func_ov019_021322c0_inline() {
    return &Chorotank::AdvanceChoropuHurtSameLevel;
}

ChorotankIndexFn gChorotankBodyStateFuncs[8] = {
    func_ov019_0213454c_inline2(), func_ov019_02134480_inline(), func_ov019_02134320_inline(),
    func_ov019_02133ccc_inline(),  func_ov019_02133924_inline(), func_ov019_0213386c_inline(),
    func_ov019_02133510_inline(),  func_ov019_021332ec_inline(),
};
