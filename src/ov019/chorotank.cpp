#include "ov019/chorotank.h"
#include "autoload_2/process_create_delete.h"
#include "main/code_020119e8.h"
#include "ov000/reactive_object.h"
#include "ov011/slot_player_state.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "main/file_slot.h"
#include "main/code_02013c00.h"
#include "main/code_020030d8.h"
#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "ov011/unk_types.h"
#include "types.h"
#include "ov011/data_ov011.h"
#include "code_02059220.h"
#include "itcm/tile_contact_itcm.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a3e04.h"
#include "ov000/tile_contact_find.h"
#include "autoload_3/scratch_matrix.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0200da60.h"
#include "main/code_0201ff20.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/sub_screen.h"
#include "ov010/slot_player_value_tables.h"
#include "ov019/unk_types.h"
#include "ov042/code_02148c00.h"
#include "ov042/code_0214b39c.h"
#include "registers.h"
#include "code_01ffb79c.h"
#include "code_01ffbcac.h"
#include "code_020625d8.h"
#include "code_02044cc8.h"
#include "ov000/world_object.h"
#include "ov000/course_scene.h"

enum {
    HANDLER_BODY_FLIP_SIDE_FOR_BODY_STATE_TABLE,
    HANDLER_BODY_FIRE_FOR_BODY_STATE_TABLE,
    HANDLER_BODY_SWEEP_FIRE_FOR_BODY_STATE_TABLE,
    HANDLER_BODY_REQUEST_NEXT_FOR_BODY_STATE_TABLE,
};

enum {
    HANDLER_BODY_FALL_AWAY_FOR_BODY_STATE_TABLE,
    HANDLER_BODY_UNTIL_ACTIVATED_FOR_BODY_STATE_TABLE,
};

enum {
    HANDLER_UNTIL_FLAG_FROM_TRY_INIT_ON_CREATE,
    HANDLER_CHOROPU_DUCK_AFTER_CONTACT_FROM_CHOROPU_AIM,
    HANDLER_UNTIL_FLAG_FROM_UPDATE_CHOROPU,
    HANDLER_CHOROPU_THROW_BOMB_FROM_CHOROPU_AIM,
    HANDLER_ATTACK_FROM_INTRO_DRIVE,
    HANDLER_CHOROPU_JUMP_LAND_FROM_CHOROPU_JUMP_RISE,
};

enum {
    HANDLER_CHOROPU_DUCK_AFTER_HURT_FROM_CHOROPU_HURT_NEW_LEVEL,
    HANDLER_SWEEP_ACROSS_FROM_STOP_FOR_SWEEP,
    HANDLER_CHOROPU_READY_FROM_TRY_INIT_ON_CREATE,
    HANDLER_CHOROPU_JUMP_RISE_FROM_CHOROPU_JUMP_START,
    HANDLER_CHOROPU_DUCK_AFTER_HURT_FROM_CHOROPU_HURT_SAME_LEVEL,
    HANDLER_ATTACK_FROM_STOP_SWEEP,
};

enum {
    HANDLER_STOP_FOR_SWEEP_FROM_STOP_SWEEP,
    HANDLER_DEFEAT_FOG_FROM_ADD_DAMAGE_AND_START_HURT_OR_DEFEAT,
    HANDLER_DEFEAT_FINISH_FROM_START_DEFEAT_BY_GIANT,
    HANDLER_CHOROPU_HIDE_AFTER_HURT_FROM_CHOROPU_DUCK_AFTER_HURT,
    HANDLER_CHOROPU_READY_FROM_CHOROPU_HIDE_AFTER_HURT,
    HANDLER_CHOROPU_DEFEAT_FALL_FROM_ADD_DAMAGE_AND_START_HURT_OR_DEFEAT,
    HANDLER_UNTIL_FLAG_FROM_CHOROPU_READY,
    HANDLER_STOP_SWEEP_FROM_SWEEP_ACROSS,
    HANDLER_INTRO_DRIVE_FROM_UNTIL_FLAG,
};

enum {
    HANDLER_CHOROPU_HIDE_AFTER_CONTACT_FROM_CHOROPU_DUCK_AFTER_CONTACT,
    HANDLER_CHOROPU_AIM_FROM_CHOROPU_JUMP_LAND,
    HANDLER_CHOROPU_AIM_FROM_CHOROPU_THROW_BOMB,
    HANDLER_SWEEP_ACROSS_FROM_BODY_READY,
    HANDLER_STOP_FOR_SWEEP_FROM_ATTACK,
    HANDLER_CHOROPU_BLOWN_OFF_FROM_START_DEFEAT_BY_GIANT,
    HANDLER_CHOROPU_DUCK_AFTER_CONTACT_FROM_CHOROPU_JUMP_LAND,
};

enum {
    HANDLER_CHOROPU_HURT_NEW_LEVEL_FROM_ADD_DAMAGE_AND_START_HURT_OR_DEFEAT,
    HANDLER_CHOROPU_DUCK_AFTER_CONTACT_FROM_CHOROPU_THROW_BOMB,
    HANDLER_CHOROPU_READY_FROM_CHOROPU_HIDE_AFTER_CONTACT,
    HANDLER_SWEEP_ACROSS_FROM_UPDATE_TIRES,
    HANDLER_CHOROPU_JUMP_START_FROM_CHOROPU_READY,
    HANDLER_INTRO_DRIVE_FROM_CHOROPU_READY,
    HANDLER_DEFEAT_FINISH_FROM_DEFEAT_FOG,
    HANDLER_CHOROPU_HURT_SAME_LEVEL_FROM_ADD_DAMAGE_AND_START_HURT_OR_DEFEAT,
};

const s32 gChorotankChoropuVelocitiesY[3] = {0x3200, 0x4600, 0x5600};
const s32 gChorotankFallVelocitiesX[3] = {0x2000, 0xc00, -0x1800};

const s32 gChorotankFallVelocitiesY[3] = {0x4000, 0x8000, 0x5000};

const s16 gChorotankFacingAngleY[2] = {0x4000, -0x4000};
const s16 gChorotankAngleSpeedLimits[2] = {0x200, -0x200};
const u8 gChorotankAllReadyBits[4] = {0x1, 0x3, 0x7, 0x0};
const s16 gChorotankChoropuAngleY[2] = {0x800, -0x800};
const s32 gChorotankMoveSpeedBySide[2] = {0x2000, -0x2000};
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
const s32 gChorotankBodyAnimationIndices[3] = {0x2, 0x3, 0x4};
const s32 gChorotankActivateAnimationIndices[3] = {0x2, 0x0, 0x1};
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
const ChorotankTireOffset gChorotankTireOffsets[3] = {{0, -0x9000, 0xe000}, {0, -0x9000, 0}, {0, -0x9000, -0xe000}};

static inline BOOL func_ov019_0212f99c_inline(s32 firstValue, s32 secondValue) {
    if (firstValue == secondValue) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsCurrentFuncEqualForChoropu(ChorotankVoidNoArgFn *firstFunc, ChorotankVoidNoArgFn *secondFunc) {
    return *firstFunc == *secondFunc;
}

static inline BOOL IsCurrentFuncEqualForChoropuReady(ChorotankVoidNoArgFn *firstFunc,
                                                     ChorotankVoidNoArgFn *secondFunc) {
    return *firstFunc == *secondFunc;
}

static inline BOOL IsCurrentFuncEqualForTires(ChorotankVoidNoArgFn *firstFunc, ChorotankVoidNoArgFn *secondFunc) {
    return *firstFunc == *secondFunc;
}

static inline BOOL func_ov019_02135ff4_inline(s32 firstValue, s32 secondValue) {
    if (firstValue == secondValue) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 func_ov019_02135bf4_inline(s32 value) {
    if (value < 0) {
        value = -value;
    }
    return value;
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
    gTileMapView->StoreScrollLimit((s16) (mLimitX >> 12), SCROLL_LIMIT_KIND_LEFT);
    gTileMapView->StoreScrollLimit((s16) ((mLimitX + gViewWidth[limitIndex]) >> 12), SCROLL_LIMIT_KIND_RIGHT);
}

void ScrollLimitTracker::SetTargetOffsetX(s32 targetOffsetX) {
    mTargetOffsetX = targetOffsetX;
    mTargetX = targetOffsetX + mOwner->mPos.x;
    mReachedTarget = 0;
}

void ScrollLimitTracker::SetMaxSpeedAndSpeedPerCall(s32 maxSpeed, s32 speedPerCall) {
    mMaxSpeed = maxSpeed;
    mSpeedPerCall = speedPerCall;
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
        s32 speedMagnitude = mSpeedX;
        s32 targetX = mTargetX;
        s32 limitX = mLimitX;
        s32 distanceToTarget = targetX - limitX;
        if (distanceToTarget < 0) {
            distanceToTarget = -distanceToTarget;
        }
        if (speedMagnitude < 0) {
            speedMagnitude = -speedMagnitude;
        }
        if (distanceToTarget < speedMagnitude) {
            mLimitX = targetX;
            mSpeedX = 0;
            mReachedTarget = 1;
        } else {
            UpdateSpeed();
        }
    }
    mLimitX += mSpeedX + mOwner->mVelocity.x;
    gTileMapView->StoreScrollLimit((s16) (mLimitX >> 12), SCROLL_LIMIT_KIND_LEFT);
    gTileMapView->StoreScrollLimit((s16) ((mLimitX + gViewWidth[mLimitIndex]) >> 12), SCROLL_LIMIT_KIND_RIGHT);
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

void Chorotank::SetBodyState(s32 bodyIndex, s32 newState) {
    if (newState == mBodyStates[bodyIndex]) {
        return;
    }
    mBodyStateSteps[bodyIndex] = -1;
    (this->*gChorotankBodyStateFuncs[mBodyStates[bodyIndex]])(bodyIndex);
    mBodyStates[bodyIndex] = newState;
    mBodyStateSteps[bodyIndex] = 0;
    (this->*gChorotankBodyStateFuncs[mBodyStates[bodyIndex]])(bodyIndex);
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
            SetCurrentFunc(HandlerForGroup3(HANDLER_INTRO_DRIVE_FROM_UNTIL_FLAG));
        }
    }
}

void Chorotank::AdvanceIntroDrive() {
    SlotPlayer *slotPlayer = GetObjectBySlot(0);
    if (mCurrentFuncStep == 0) {
        mSpeedPerCall = 0x10;
        mVelocity.x = 0x2000;
        mTargetVelocity.x = 0x2000;
        s32 scrollTargetOffsetX;
        if (func_ov019_02135ff4_inline(slotPlayer->mPower, 0)) {
            scrollTargetOffsetX = -0x34000;
        } else if (func_ov019_02135ff4_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_TINY)) {
            scrollTargetOffsetX = -0x36000;
        } else if (func_ov019_02135ff4_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            scrollTargetOffsetX = -0x24000;
        } else {
            scrollTargetOffsetX = -0x34000;
        }
        mScrollLimitTracker.Reset(this, scrollTargetOffsetX, -0x2000, 0x2000, 0x10, 0);
        mRotation.mAngleX = 0;
        mIntroTimer = 0x70;
        gIsChorotankIntroActive = 1;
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
                SetCurrentFunc(HandlerForGroup1(HANDLER_ATTACK_FROM_INTRO_DRIVE));
            } else {
                Vector effectPosition;
                PlaneVector knockBack;
                StartDefaultActionWithGroundMove(slotPlayer);
                gCourseGateFlags &= ~1;
                gTimeRemainingGateFlags &= ~0x10;
                mScrollLimitTracker.Reset(this, gChorotankScrollOffsetsX[0], 0, 0x400, 0x10, 0);
                knockBack.mX = 0x4800;
                knockBack.mY = 0;
                StartKnockBackLightGrounded(slotPlayer, (s32) (&knockBack));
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
            if (mBodySides[0] == (u8) ((mPlayerOffsetX & 0x80000000) >> 31)) {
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
            SetCurrentFunc(HandlerForGroup4(HANDLER_STOP_FOR_SWEEP_FROM_ATTACK));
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
        SetCurrentFunc(HandlerForGroup2(HANDLER_SWEEP_ACROSS_FROM_STOP_FOR_SWEEP));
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
        s32 offsetFromViewCenterX = mPos.x - ComputeViewCenterX(0);
        if (mSweepTimer != 0) {
            mSweepTimer--;
        } else {
            s32 distanceFromViewCenterX = offsetFromViewCenterX < 0 ? -offsetFromViewCenterX : offsetFromViewCenterX;
            if (distanceFromViewCenterX < 0x20000) {
                SetCurrentFunc(HandlerForGroup3(HANDLER_STOP_SWEEP_FROM_SWEEP_ACROSS));
                return;
            }
        }
        if (offsetFromViewCenterX >= 0x30000) {
            mVelocity.x = gChorotankVelocityXBySide[1];
            return;
        }
        if (offsetFromViewCenterX <= -0x30000) {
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
            SetCurrentFunc(HandlerForGroup3(HANDLER_STOP_FOR_SWEEP_FROM_STOP_SWEEP));
        } else {
            SetCurrentFunc(HandlerForGroup2(HANDLER_ATTACK_FROM_STOP_SWEEP));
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
        ClearSecondManagerPolygonAttrBits();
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
                SetSecondManagerPolygonAttrBits(0x8000);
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
            u32 fogWord = fogTableByte << 24 | fogTableByte << 16 | fogTableByte << 8 | fogTableByte;
            for (s32 i = 0; i < 8; i++) {
                mFogTable[i] = fogWord;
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
            u32 fogWord = fogTableByte << 24 | fogTableByte << 16 | fogTableByte << 8 | fogTableByte;
            for (s32 i = 0; i < 8; i++) {
                mFogTable[i] = fogWord;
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
                u32 fogWord = fogTableByte << 24 | fogTableByte << 16 | fogTableByte << 8 | fogTableByte;
                for (s32 i = 0; i < 8; i++) {
                    mFogTable[i] = fogWord;
                }
                G3X_SetFogTable(&mFogTable);
            }
        } else {
            if (mDefeatEndTimer != 0) {
                mDefeatEndTimer--;
            } else {
                SetCurrentFunc(HandlerForGroup5(HANDLER_DEFEAT_FINISH_FROM_DEFEAT_FOG));
            }
        }
        if (mFogPulseStarted != 0) {
            Vector emitterPosition(mPos);
            emitterPosition.y += gChorotankBodyOffsetsY[mLastBodyIndex];
            mFirstDefeatEmitterEntry = KeepOrCreateSecondEmitterEntry(mFirstDefeatEmitterEntry, 6, emitterPosition,
                                                                      NULL, NULL, NULL, GetEmitterKeeper());
            mSecondDefeatEmitterEntry = KeepOrCreateSecondEmitterEntry(mSecondDefeatEmitterEntry, 7, emitterPosition,
                                                                       NULL, NULL, NULL, GetEmitterKeeper());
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
        gSharedSlotIndex = 0;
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
    mFacing = FACING_RIGHT;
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
    SetChoropuCurrentFunc(HandlerForGroup2(HANDLER_CHOROPU_READY_FROM_TRY_INIT_ON_CREATE));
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
    SetCurrentFunc(HandlerForGroup1(HANDLER_UNTIL_FLAG_FROM_TRY_INIT_ON_CREATE));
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
        mTirePos += mTireVelocity;
        mRotation.mAngleX -= 0x200;
        mRotation.mAngleZ += 0x400;
        s32 fallLimitY = -0x40000 - (gViewTop[0] + gViewHeight[0]);
        if (mTirePos.y < fallLimitY) {
            mTirePos.y = fallLimitY;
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
    mTireOffsets[0].mY += MUL_FIXED12_ROUNDED(data_02080304[(mTireOffsetAngle >> 4) * 2], 0x800);
    mTireOffsets[1].mY += MUL_FIXED12_ROUNDED(data_02080304[((u16) (mTireOffsetAngle + 0x2000) >> 4) * 2], 0x800);
    mTireOffsets[2].mY += MUL_FIXED12_ROUNDED(data_02080304[((u16) (mTireOffsetAngle + 0x4000) >> 4) * 2], 0x800);
    mTireOffsetAngle -= 0x2000;
    mTireRotations[0].mAngleX += mVelocity.x >> 1;
    mTireRotations[1].mAngleX += mVelocity.x >> 1;
    mTireRotations[2].mAngleX += mVelocity.x >> 1;
    if (mDriveSoundOn == 0) {
        mDriveSoundOn = 1;
        ChorotankVoidNoArgFn sweepAcrossFunc = HandlerForGroup5(HANDLER_SWEEP_ACROSS_FROM_UPDATE_TIRES);
        if (IsCurrentFuncEqualForTires(&mCurrentFunc, &sweepAcrossFunc)) {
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

void Chorotank::AdvanceBodyReady(s32 bodyIndex) {
    if (mBodyStateSteps[bodyIndex] == 0) {
        mBodyModels[bodyIndex].StartAnimation(gChorotankBodyAnimationIndices[bodyIndex], 0x40000000, 0x800, 0);
        mBodyModels[bodyIndex].mFrameIndexCounter.mFramePosition = 0;
        mReadyBodyBits |= (u8) (1 << bodyIndex);
        mBodyStateSteps[bodyIndex]++;
    } else if (mBodyStateSteps[bodyIndex] == -1) {
        mReadyBodyBits &= (u8) ~(1 << bodyIndex);
    } else if (mPendingActivations != 0 || mPlayerOnTopTooLong != 0) {
        ChorotankVoidNoArgFn sweepAcrossFunc = HandlerForGroup4(HANDLER_SWEEP_ACROSS_FROM_BODY_READY);
        if (IsCurrentFuncEqualForTires(&mCurrentFunc, &sweepAcrossFunc)) {
            SetBodyState(bodyIndex, CHOROTANK_BODY_STATE_SWEEP_FIRE);
        }
    }
}

void Chorotank::AdvanceBodyUntilActivated(s32 bodyIndex) {
    if (mBodyStateSteps[bodyIndex] == 0) {
        mBodyModels[bodyIndex].StartAnimation(gChorotankActivateAnimationIndices[bodyIndex], 0x40000000, 0x800, 0);
        mBodyModels[bodyIndex].mFrameIndexCounter.mFramePosition = 0;
        mBodyStateSteps[bodyIndex]++;
    } else if (mBodyStateSteps[bodyIndex] != -1) {
        if (mActivateNextBody != 0) {
            mActivateNextBody = 0;
            mLastBodyIndex++;
            if (bodyIndex == mLastBodyIndex) {
                SetBodyState(bodyIndex, CHOROTANK_BODY_STATE_ACTIVATE);
            }
        }
    }
}

void Chorotank::AdvanceBodyFlipSide(s32 bodyIndex) {
    if (mBodyStateSteps[bodyIndex] == 0) {
        mBodyModels[bodyIndex].StartAnimation(gChorotankBodyAnimationIndices[bodyIndex], 0x40000000, 0x800, 0);
        mBodyModels[bodyIndex].mFrameIndexCounter.mFramePosition = 0;
        mBodySides[bodyIndex] ^= 1;
        StartSoundId(SE_OBJ_CHORO_HOUDAI_TURN, &mPos);
        mBodyStateSteps[bodyIndex]++;
    } else if (mBodyStateSteps[bodyIndex] != -1) {
        mBodyRotations[bodyIndex].mAngleY +=
            gChorotankBodyYawStepsBySide[mLastBodyIndex + bodyIndex][mBodySides[bodyIndex]];
        u8 bodySide = mBodySides[bodyIndex];
        if ((bodySide != 0 && mBodyRotations[bodyIndex].mAngleY < gChorotankFacingAngleY[bodySide]) ||
            (bodySide == 0 && mBodyRotations[bodyIndex].mAngleY > gChorotankFacingAngleY[bodySide])) {
            mBodyRotations[bodyIndex].mAngleY = gChorotankFacingAngleY[bodySide];
            SetBodyState(bodyIndex, CHOROTANK_BODY_STATE_READY);
        }
    }
}

void Chorotank::CreateBodyShotEmitters(s32 bodyIndex) {
    Vector emitterPosition;
    {
        Vector vectorSum = ComputeVectorSum(mPos, mBodyPos[bodyIndex]);
        emitterPosition = vectorSum;
    }
    emitterPosition.z += 0x5000;
    if ((mBodyRotations[bodyIndex].mAngleY & 0x8000) != 0) {
        emitterPosition.x -= gChorotankBodyEmitterOffsetsX[bodyIndex] << 12;
        CreateSecondEmitterAt(0x16, emitterPosition);
        CreateSecondEmitterAt(0x19, emitterPosition);
    } else {
        emitterPosition.x += gChorotankBodyEmitterOffsetsX[bodyIndex] << 12;
        CreateSecondEmitterAt(0x1b, emitterPosition);
        CreateSecondEmitterAt(0x1e, emitterPosition);
    }
}

void Chorotank::KeepBodyShotEmitters(s32 bodyIndex) {
    Vector emitterPosition;
    if (mShotEmitterTimers[bodyIndex] != 0) {
        mShotEmitterTimers[bodyIndex]--;
        {
            Vector vectorSum = ComputeVectorSum(mPos, mBodyPos[bodyIndex]);
            emitterPosition = vectorSum;
        }
        emitterPosition.z += 0x5000;
        if ((mBodyRotations[bodyIndex].mAngleY & 0x8000) != 0) {
            emitterPosition.x -= gChorotankBodyEmitterOffsetsX[bodyIndex] << 12;
            mFirstLeftShotEmitterEntries[bodyIndex] = KeepOrCreateSecondEmitterEntry(
                mFirstLeftShotEmitterEntries[bodyIndex], 0x17, emitterPosition, NULL, NULL, NULL, NULL);
            mSecondLeftShotEmitterEntries[bodyIndex] = KeepOrCreateSecondEmitterEntry(
                mSecondLeftShotEmitterEntries[bodyIndex], 0x18, emitterPosition, NULL, NULL, NULL, NULL);
        } else {
            emitterPosition.x += gChorotankBodyEmitterOffsetsX[bodyIndex] << 12;
            mFirstRightShotEmitterEntries[bodyIndex] = KeepOrCreateSecondEmitterEntry(
                mFirstRightShotEmitterEntries[bodyIndex], 0x1c, emitterPosition, NULL, NULL, NULL, NULL);
            mSecondRightShotEmitterEntries[bodyIndex] = KeepOrCreateSecondEmitterEntry(
                mSecondRightShotEmitterEntries[bodyIndex], 0x1d, emitterPosition, NULL, NULL, NULL, NULL);
        }
    }
}

void Chorotank::KeepBodyTrailEmitters(s32 bodyIndex) {
    Vector emitterPosition;
    if (mTrailEmitterTimers[bodyIndex] != 0) {
        mTrailEmitterTimers[bodyIndex]--;
        {
            Vector vectorSum = ComputeVectorSum(mPos, mBodyPos[bodyIndex]);
            emitterPosition = vectorSum;
        }
        emitterPosition.z += 0x5000;
        if ((mBodyRotations[bodyIndex].mAngleY & 0x8000) != 0) {
            emitterPosition.x -= gChorotankBodyEmitterOffsetsX[bodyIndex] << 12;
            mLeftTrailEmitterEntries[bodyIndex] = KeepOrCreateSecondEmitterEntry(
                mLeftTrailEmitterEntries[bodyIndex], 0x1a, emitterPosition, NULL, NULL, NULL, NULL);
        } else {
            emitterPosition.x += gChorotankBodyEmitterOffsetsX[bodyIndex] << 12;
            mRightTrailEmitterEntries[bodyIndex] = KeepOrCreateSecondEmitterEntry(
                mRightTrailEmitterEntries[bodyIndex], 0x1f, emitterPosition, NULL, NULL, NULL, NULL);
        }
    }
}

void Chorotank::AdvanceBodyFire(s32 bodyIndex) {
    Vector shotPosition;
    if (mBodyStateSteps[bodyIndex] == 0) {
        mBodyModels[bodyIndex].StartAnimation(gChorotankFireAnimationIndices[bodyIndex], 0x40000000, 0x800, 0);
        mBodyModels[bodyIndex].mFrameIndexCounter.mFramePosition = 0;
        mShotEmitterTimers[bodyIndex] = 0;
        mTrailEmitterTimers[bodyIndex] = 0;
        mBodyStateSteps[bodyIndex]++;
    } else if (mBodyStateSteps[bodyIndex] != -1) {
        u8 *fireTimer = &mFireTimers[bodyIndex];
        if (*fireTimer != 0) {
            (*fireTimer)--;
            if (mPendingActivations != 0 || mPlayerOnTopTooLong != 0) {
                SetBodyState(bodyIndex, CHOROTANK_BODY_STATE_READY);
            }
            return;
        } else {
            mBodyModels[bodyIndex].mFrameIndexCounter.AdvanceFrame();
            if (gChorotankFireAnimationIndices[bodyIndex] == mBodyModels[bodyIndex].mAnimationIndex) {
                if (mBodyModels[bodyIndex].mFrameIndexCounter.IsAtEnd() != 0) {
                    mBodyModels[bodyIndex].StartAnimation(gChorotankBodyAnimationIndices[bodyIndex], 0x40000000, 0x800,
                                                          0);
                    mBodyModels[bodyIndex].mFrameIndexCounter.mFramePosition = 0;
                    shotPosition.x =
                        mPos.x + mShotNodeOffsets[bodyIndex].x + gSignByDirection[mBodySides[bodyIndex]] * 0xd000;
                    shotPosition.y = mPos.y + mShotNodeOffsets[bodyIndex].y;
                    shotPosition.z = 0;
                    StartSoundId(SE_EMY_CHORO_SHOT, &shotPosition);
                }
            } else {
                if (mBodyModels[bodyIndex].mFrameIndexCounter.IsAtEnd() != 0) {
                    SetBodyState(bodyIndex, CHOROTANK_BODY_STATE_READY);
                } else {
                    if (mBodyModels[bodyIndex].mFrameIndexCounter.mFramePosition == 0x7000) {
                        shotPosition.x = mPos.x + mShotNodeOffsets[bodyIndex].x +
                                         gSignByDirection[(s64) mBodySides[bodyIndex]] * 0xd000;
                        shotPosition.y = mPos.y + mShotNodeOffsets[bodyIndex].y;
                        shotPosition.z = 0;
                        WorldObject *smallShot = (WorldObject *) TryCreateSmallShotBelowCount(
                            &shotPosition, mBodySides[bodyIndex] << 4 | 0x10000001, 0);
                        smallShot->mVelocity.x = gChorotankSmallShotVelocityX[mBodySides[bodyIndex]];
                        StartShakeOnMatchingSlots(4, mContainingRectId);
                        CreateBodyShotEmitters(bodyIndex);
                        mShotEmitterTimers[bodyIndex] = 6;
                        mTrailEmitterTimers[bodyIndex] = 0x41;
                        StartShakeOnMatchingSlots(4, mContainingRectId);
                    }
                    KeepBodyShotEmitters(bodyIndex);
                }
            }
        }
    }
}

void Chorotank::AdvanceBodySweepFire(s32 bodyIndex) {
    Vector position;
    if (mBodyStateSteps[bodyIndex] == 0) {
        mBodyModels[bodyIndex].StartAnimation(gChorotankBodyAnimationIndices[bodyIndex], 0x40000000, 0x800, 0);
        mBodyModels[bodyIndex].mFrameIndexCounter.mFramePosition = 0;
        mShotEmitterTimers[bodyIndex] = 0;
        mBodyAngleSpeeds[bodyIndex] = gChorotankAngleSpeedsBySide[bodyIndex][mBodySides[bodyIndex]];
        mBodyColliders[bodyIndex].mOptionFlags = BOUNDS_OPTION_FLAG_NO_ATTACHED_X_SHIFT;
        mSweepShotTimers[bodyIndex] = 0;
        mSweepShotTimer = 0;
        mBodyStateSteps[bodyIndex]++;
    } else if (mBodyStateSteps[bodyIndex] == -1) {
        mBodyColliders[bodyIndex].mOptionFlags = 0;
    } else {
        mBodyRotations[bodyIndex].mAngleY += mBodyAngleSpeeds[bodyIndex];
        if (mSweepTimer != 0) {
            if (mSweepShotTimer != 0) {
                mSweepShotTimer--;
            } else if (mSweepShotTimers[bodyIndex] != 0) {
                mSweepShotTimers[bodyIndex]--;
            } else {
                s16 angleY = mBodyRotations[bodyIndex].mAngleY;
                if (gChorotankFacingAngleY[1] - 0x280 < angleY && angleY < gChorotankFacingAngleY[1] + 0x280) {
                    position.x = mPos.x + mShotNodeOffsets[bodyIndex].x - 0xd000;
                    position.z = 0;
                    position.y = mPos.y + mShotNodeOffsets[bodyIndex].y;
                    WorldObject *smallShot = (WorldObject *) TryCreateSmallShotBelowCount(&position, 0x20000011, 0);
                    smallShot->mVelocity.x = -0x2800;
                    mSweepShotTimers[bodyIndex] = 6;
                    CreateBodyShotEmitters(bodyIndex);
                    mShotEmitterTimers[bodyIndex] = 6;
                    StartShakeOnMatchingSlots(4, mContainingRectId);
                    mSweepShotTimer = 0x10;
                } else if (gChorotankFacingAngleY[0] - 0x280 < angleY && angleY < gChorotankFacingAngleY[0] + 0x280) {
                    position.x = mPos.x + mShotNodeOffsets[bodyIndex].x + 0xd000;
                    position.z = 0;
                    position.y = mPos.y + mShotNodeOffsets[bodyIndex].y;
                    WorldObject *smallShot = (WorldObject *) TryCreateSmallShotBelowCount(&position, 0x20000001, 0);
                    smallShot->mVelocity.x = 0x2000;
                    mSweepShotTimers[bodyIndex] = 6;
                    CreateBodyShotEmitters(bodyIndex);
                    mShotEmitterTimers[bodyIndex] = 6;
                    StartShakeOnMatchingSlots(4, mContainingRectId);
                    mSweepShotTimer = 0x10;
                }
            }
            KeepBodyShotEmitters(bodyIndex);
        } else {
            u8 angleSpeedSign = (mBodyAngleSpeeds[bodyIndex] & 0x8000) >> 15;
            mBodyAngleSpeeds[bodyIndex] += gChorotankAngleSpeedSteps[bodyIndex][angleSpeedSign];
            s16 bodyAngleSpeed = mBodyAngleSpeeds[bodyIndex];
            if ((bodyAngleSpeed > 0 && bodyAngleSpeed < gChorotankAngleSpeedLimits[angleSpeedSign]) ||
                (bodyAngleSpeed < 0 && bodyAngleSpeed > gChorotankAngleSpeedLimits[angleSpeedSign])) {
                mBodyAngleSpeeds[bodyIndex] = gChorotankAngleSpeedLimits[angleSpeedSign];
            }
            s32 angleOffsetFromFacing =
                mBodyRotations[bodyIndex].mAngleY - gChorotankFacingAngleY[mBodySides[bodyIndex]];
            if (angleOffsetFromFacing < 0) {
                angleOffsetFromFacing = -angleOffsetFromFacing;
            }
            if (angleOffsetFromFacing <= 0x280) {
                mBodyRotations[bodyIndex].mAngleY = gChorotankFacingAngleY[mBodySides[bodyIndex]];
                if (mPlayerOnTopTooLong != 0) {
                    mBodyActivating = 0;
                    SetBodyState(bodyIndex, CHOROTANK_BODY_STATE_READY);
                } else {
                    SetBodyState(bodyIndex, CHOROTANK_BODY_STATE_REQUEST_NEXT);
                }
            }
        }
    }
}

void Chorotank::AdvanceBodyRequestNext(s32 bodyIndex) {
    s8 *bodyStateStep = &mBodyStateSteps[bodyIndex];
    if (*bodyStateStep == 0) {
        mBodyModels[bodyIndex].StartAnimation(gChorotankBodyAnimationIndices[bodyIndex], 0x40000000, 0x800, 0);
        mBodyModels[bodyIndex].mFrameIndexCounter.mFramePosition = 0;
        if (mLastBodyIndex < 2) {
            mActivateNextBody = 1;
        }
        (*bodyStateStep)++;
    } else if (*bodyStateStep != -1) {
        if (mBodyActivating == 0) {
            SetBodyState(bodyIndex, CHOROTANK_BODY_STATE_READY);
        }
    }
}

void Chorotank::AdvanceBodyActivate(s32 bodyIndex) {
    s8 *bodyStateStep = &mBodyStateSteps[bodyIndex];
    s16 facingAngleY;
    if (*bodyStateStep == 0) {
        mBodyModels[bodyIndex].StartAnimation(gChorotankActivateAnimationIndices[bodyIndex], 0x40000000, 0x800, 0);
        mBodyModels[bodyIndex].mFrameIndexCounter.mFramePosition = 0;
        mBodySides[bodyIndex] = mBodySides[bodyIndex - 1] ^ 1;
        facingAngleY = gChorotankFacingAngleY[mBodySides[bodyIndex]];
        mBodyRotations[bodyIndex].mAngleX = 0;
        mBodyRotations[bodyIndex].mAngleY = facingAngleY;
        mBodyRotations[bodyIndex].mAngleZ = 0;
        mBodyActivating = 1;
        mBodyColliderHalfSizes[bodyIndex].mX = gChorotankBodyColliderHalfSizes[(bodyIndex - 1) * 2];
        mBodyColliderHalfSizes[bodyIndex].mY = gChorotankBodyColliderHalfSizes[(bodyIndex - 1) * 2 + 1];
        mBodyColliderBounds[bodyIndex].mLeft = mBodyPos[bodyIndex].x - mBodyColliderHalfSizes[bodyIndex].mX;
        mBodyColliderBounds[bodyIndex].mTop = mBodyPos[bodyIndex].y + mBodyColliderHalfSizes[bodyIndex].mY;
        mBodyColliderBounds[bodyIndex].mRight = mBodyPos[bodyIndex].x + mBodyColliderHalfSizes[bodyIndex].mX;
        mBodyColliderBounds[bodyIndex].mBottom = mBodyPos[bodyIndex].y - mBodyColliderHalfSizes[bodyIndex].mY;
        mBodyColliderBounds[bodyIndex].mTopContactFunc = ResolveBodyTopContact;
        mBodyColliderBounds[bodyIndex].mUndersideContactFunc = (BoundsContactFn) ExplodeBombheiOnContact;
        mBodyColliderBounds[bodyIndex].mSideContactFunc = (BoundsContactFn) gChorotankBodySideContactFuncs[bodyIndex];
        mBodyColliders[bodyIndex].InitFromRecord(this, &mBodyColliderBounds[bodyIndex], 0, 0, &mScale);
        mBodyColliders[bodyIndex].AddToList();
        mShotColliderHalfSizes[bodyIndex].mX = gChorotankShotColliderHalfSizes[(bodyIndex - 1) * 2];
        mShotColliderHalfSizes[bodyIndex].mY = gChorotankShotColliderHalfSizes[(bodyIndex - 1) * 2 + 1];
        mShotColliderBounds[bodyIndex].mLeft = mShotNodeOffsets[bodyIndex].x - mShotColliderHalfSizes[bodyIndex].mX;
        mShotColliderBounds[bodyIndex].mTop = mShotNodeOffsets[bodyIndex].y + mShotColliderHalfSizes[bodyIndex].mY;
        mShotColliderBounds[bodyIndex].mRight = mShotNodeOffsets[bodyIndex].x + mShotColliderHalfSizes[bodyIndex].mX;
        mShotColliderBounds[bodyIndex].mBottom = mShotNodeOffsets[bodyIndex].y - mShotColliderHalfSizes[bodyIndex].mY;
        mShotColliderBounds[bodyIndex].mTopContactFunc = ResolveBodyTopContact;
        mShotColliderBounds[bodyIndex].mUndersideContactFunc = (BoundsContactFn) ExplodeBombheiOnContact;
        mShotColliderBounds[bodyIndex].mSideContactFunc = (BoundsContactFn) gChorotankShotSideContactFuncs[bodyIndex];
        mShotColliders[bodyIndex].InitFromRecord(this, &mShotColliderBounds[bodyIndex], 0, 0, &mScale);
        mShotColliders[bodyIndex].AddToList();
        (*bodyStateStep)++;
    } else if (*bodyStateStep == -1) {
        mBodyActivating = 0;
        mPendingActivations--;
    } else {
        FrameCounter *frameIndexCounter = &mBodyModels[bodyIndex].mFrameIndexCounter;
        frameIndexCounter->AdvanceFrame();
        if (mBodyModels[bodyIndex].mFrameIndexCounter.IsAtEnd() != 0) {
            SetBodyState(bodyIndex, CHOROTANK_BODY_STATE_READY);
            return;
        }
        if (mBodyModels[bodyIndex].mFrameIndexCounter.mFramePosition == 0x5000) {
            StartShakeOnMatchingSlots(2, mContainingRectId);
            StartSoundId(SE_OBJ_CHORO_HOUDAI_GROW, &mPos);
        }
    }
}

void Chorotank::AdvanceBodyFallAway(s32 bodyIndex) {
    if (mBodyStateSteps[bodyIndex] == 0) {
        if (mDefeatedByGiant != 0) {
            mBodyVelocities[bodyIndex].x = gSignByDirection[mContactSide] * gChorotankGiantFallVelocitiesX[bodyIndex];
            mBodyVelocities[bodyIndex].y = gChorotankGiantFallVelocitiesY[bodyIndex];
        } else {
            mBodyVelocities[bodyIndex].x = gChorotankFallVelocitiesX[bodyIndex];
            mBodyVelocities[bodyIndex].y = gChorotankFallVelocitiesY[bodyIndex];
        }
        mBodyVelocities[bodyIndex].z = 0;
        mBodyColliders[bodyIndex].RemoveFromList();
        mShotColliders[bodyIndex].RemoveFromList();
        mBodyPos[bodyIndex].x = mPos.x;
        mBodyPos[bodyIndex].y = mPos.y;
        mBodyPos[bodyIndex].z = mPos.z;
        mBodyPos[bodyIndex].y += gChorotankBodyOffsetsY[bodyIndex];
        mBodyStateSteps[bodyIndex]++;
    } else if (mBodyStateSteps[bodyIndex] != -1) {
        if ((mDefeated & (1 << bodyIndex)) == 0) {
            mBodyVelocities[bodyIndex].y -= 0x300;
            mBodyPos[bodyIndex] += mBodyVelocities[bodyIndex];
            mBodyRotations[bodyIndex].mAngleX += gChorotankFallSpinStepsX[bodyIndex];
            mBodyRotations[bodyIndex].mAngleZ += gChorotankFallSpinStepsZ[bodyIndex];
            s32 fallLimitY = -0x40000 - (gViewTop[0] + gViewHeight[0]);
            if (mBodyPos[bodyIndex].y < fallLimitY) {
                mBodyPos[bodyIndex].y = fallLimitY;
                mDefeated |= 1 << bodyIndex;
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
    s32 newVelocityY = mChoropuVelocity.y + mChoropuGravity;
    if (newVelocityY < mChoropuMinVelocity.y) {
        newVelocityY = mChoropuMinVelocity.y;
    }
    mChoropuVelocity.y = newVelocityY;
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
            ChorotankVoidNoArgFn untilFlagFunc = HandlerForGroup3(HANDLER_UNTIL_FLAG_FROM_CHOROPU_READY);
            if (!IsCurrentFuncEqualForChoropuReady(&mCurrentFunc, &untilFlagFunc)) {
                ChorotankVoidNoArgFn introDriveFunc = HandlerForGroup5(HANDLER_INTRO_DRIVE_FROM_CHOROPU_READY);
                if (!IsCurrentFuncEqualForChoropuReady(&mCurrentFunc, &introDriveFunc) && mSecondTimer == 0 &&
                    mPendingActivations == 0 && mPlayerOnTopTooLong == 0) {
                    SetChoropuCurrentFunc(HandlerForGroup5(HANDLER_CHOROPU_JUMP_START_FROM_CHOROPU_READY));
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
            SetChoropuCurrentFunc(HandlerForGroup2(HANDLER_CHOROPU_JUMP_RISE_FROM_CHOROPU_JUMP_START));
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
            s32 lowestY = mPos.y + mBodyPos[0].y + gChorotankChoropuOffsetsY[mLastBodyIndex];
            if (mChoropuPos.y <= lowestY) {
                mChoropuPos.y = lowestY;
                mChoropuVelocity.y = 0;
                if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
                    SetChoropuCurrentFunc(HandlerForGroup1(HANDLER_CHOROPU_JUMP_LAND_FROM_CHOROPU_JUMP_RISE));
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
                SetChoropuCurrentFunc(HandlerForGroup4(HANDLER_CHOROPU_DUCK_AFTER_CONTACT_FROM_CHOROPU_JUMP_LAND));
            } else {
                mBombThrowTimer = 0;
                SetChoropuCurrentFunc(HandlerForGroup4(HANDLER_CHOROPU_AIM_FROM_CHOROPU_JUMP_LAND));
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
            SetChoropuCurrentFunc(HandlerForGroup1(HANDLER_CHOROPU_DUCK_AFTER_CONTACT_FROM_CHOROPU_AIM));
            return;
        }
        if (mBombThrowTimer != 0) {
            mBombThrowTimer--;
        } else if (mChoropuRotation.mAngleY == gFacingAngleY[mChoropuFacing] &&
                   CountByRegisteredId(this, PROCESS_KIND_BOMBHEI) < 4) {
            SetChoropuCurrentFunc(HandlerForGroup1(HANDLER_CHOROPU_THROW_BOMB_FROM_CHOROPU_AIM));
            return;
        }
        mChoropuModel.mFrameIndexCounter.AdvanceFrame();
    }
}

void Chorotank::ThrowBombhei(Bombhei *bombhei) {
    GetObjectBySlot(0);
    PlaneVector throwVelocity;
    u32 randomMultiplier = ((AdvanceRandomAndSetCaller() & 0x7fff) * 5 >> 15) + 5;
    s32 signedMultiplier = randomMultiplier * gSignByDirection[mChoropuFacing];
    throwVelocity.mX = signedMultiplier * 0x500 + gChorotankChoropuFacingOffsetX[mChoropuFacing];
    throwVelocity.mY = 0x3800;
    bombhei->mFacing = mChoropuFacing;
    bombhei->mRotation.mAngleY = mChoropuRotation.mAngleY;
    s32 throwSpeedY = throwVelocity.mY;
    s32 throwSpeedX = throwVelocity.mX;
    bombhei->mVelocity.x = throwSpeedX;
    bombhei->mVelocity.y = throwSpeedY;
    bombhei->mVelocity.z = 0;
}

void Chorotank::AdvanceChoropuThrowBomb() {
    if (mChoropuCurrentFuncStep == 0) {
        mChoropuModel.StartAnimation(6, 0x40000000, 0x800, 0);
        mChoropuModel.mFrameIndexCounter.mFramePosition = 0;
        if (mCarriedBombheiId == 0) {
            Bombhei *newBombhei = (Bombhei *) CreateBombheiByKind(&mPos, 0);
            if (newBombhei != NULL) {
                newBombhei->mCarrierObjectId = mId;
                newBombhei->mIsCarried = 1;
                newBombhei->mFacing = mChoropuFacing;
                newBombhei->mRotation.mAngleY = mChoropuRotation.mAngleY;
                newBombhei->mFuseTimer = gChorotankFuseTimers[((AdvanceRandomAndSetCaller() & 0x7fff) << 2) >> 15];
                mCarriedBombheiId = newBombhei->mId;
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
                SetChoropuCurrentFunc(HandlerForGroup5(HANDLER_CHOROPU_DUCK_AFTER_CONTACT_FROM_CHOROPU_THROW_BOMB));
            } else {
                mBombThrowTimer = 0x1a0;
                SetChoropuCurrentFunc(HandlerForGroup4(HANDLER_CHOROPU_AIM_FROM_CHOROPU_THROW_BOMB));
            }
        } else if (mChoropuModel.mFrameIndexCounter.mFramePosition == 0x18000 && mCarriedBombheiId != 0) {
            Bombhei *carriedBombhei = (Bombhei *) FindObjectById(mCarriedBombheiId);
            if (carriedBombhei != NULL) {
                carriedBombhei->mIsCarried = 0;
                ThrowBombhei(carriedBombhei);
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
        s32 lowestY = mPos.y + mBodyPos[0].y - 0xa000;
        if (mChoropuPos.y <= lowestY) {
            mChoropuPos.y = lowestY;
            mChoropuVelocity.y = 0;
            if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
                SetChoropuCurrentFunc(HandlerForGroup4(HANDLER_CHOROPU_HIDE_AFTER_CONTACT_FROM_CHOROPU_DUCK_AFTER_CONTACT));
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
            SetChoropuCurrentFunc(HandlerForGroup5(HANDLER_CHOROPU_READY_FROM_CHOROPU_HIDE_AFTER_CONTACT));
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
            SetChoropuCurrentFunc(HandlerForGroup2(HANDLER_CHOROPU_DUCK_AFTER_HURT_FROM_CHOROPU_HURT_NEW_LEVEL));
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
        s32 lowestY = mPos.y + mBodyPos[0].y + gChorotankChoropuOffsetsY[mLastBodyIndex];
        if (mChoropuPos.y <= lowestY) {
            mChoropuPos.y = lowestY;
            mChoropuVelocity.y = 0;
            if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
                if (mSecondTimer != 0) {
                    SetChoropuCurrentFunc(HandlerForGroup2(HANDLER_CHOROPU_DUCK_AFTER_HURT_FROM_CHOROPU_HURT_SAME_LEVEL));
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
        mChoropuPos += mChoropuVelocity;
        s32 fallLimitY = -0x40000 - (gViewTop[0] + gViewHeight[0]);
        if (mChoropuPos.y < fallLimitY) {
            mChoropuPos.y = fallLimitY;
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
        s32 lowestY = mPos.y + mBodyPos[0].y - 0xa000;
        if (mChoropuPos.y <= lowestY) {
            mChoropuPos.y = lowestY;
            mChoropuVelocity.y = 0;
            if (mChoropuModel.mFrameIndexCounter.IsAtEnd() != 0) {
                SetChoropuCurrentFunc(HandlerForGroup3(HANDLER_CHOROPU_HIDE_AFTER_HURT_FROM_CHOROPU_DUCK_AFTER_HURT));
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
            SetChoropuCurrentFunc(HandlerForGroup3(HANDLER_CHOROPU_READY_FROM_CHOROPU_HIDE_AFTER_HURT));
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
            mChoropuPos += mChoropuVelocity;
            s32 fallLimitY = -0x40000 - (gViewTop[0] + gViewHeight[0]);
            if (mChoropuPos.y < fallLimitY) {
                mChoropuPos.y = fallLimitY;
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
    Vector aimPosition;
    if (mHurtTimer != 0) {
        mHurtTimer--;
    }
    (this->*mChoropuCurrentFunc)();
    ChorotankVoidNoArgFn untilFlagFunc = HandlerForGroup1(HANDLER_UNTIL_FLAG_FROM_UPDATE_CHOROPU);
    if (!IsCurrentFuncEqualForChoropu(&mCurrentFunc, &untilFlagFunc)) {
        aimPosition.x = mChoropuPos.x;
        aimPosition.y = mChoropuPos.y;
        aimPosition.z = mChoropuPos.z;
        aimPosition.y += 0x6000;
        {
            Vector b(aimPosition);
            SetAimPosFromVector(&b);
        }
        SetAimRequested(1);
    }
    s32 offsetX = mChoropuPos.x - mPos.x;
    aimPosition.x = offsetX;
    s32 offsetY = mChoropuPos.y - mPos.y;
    aimPosition.y = offsetY;
    mCollider.mParams.mOffsetX = offsetX;
    mCollider.mParams.mOffsetY = offsetY;
}

BOOL Chorotank::AdvanceNormalState() {
    mScrollLimitTracker.Update();
    if (mIntroTimer != 0) {
        SlotPlayer *slotPlayer = GetObjectBySlot(0);
        slotPlayer->mUnk_77c |= 0x80;
        mIntroTimer--;
        if (mIntroTimer == 0) {
            gIsChorotankIntroActive = 0;
        }
    }
    UpdateTires();
    AdvanceCurrentFunc();
    UpdateChoropu();
    mPlayerOnTop = 0;
    return TRUE;
}

void Chorotank::RefreshNodeOffset(s32 bodyIndex) {
    MtxFx43 nodeMatrix;
    mBodyModels[bodyIndex].TryGetNodeMatrix(0, &nodeMatrix);
    Vec3 nodeOffset;
    nodeOffset.x = gChorotankShotNodeOffsetsX[bodyIndex];
    nodeOffset.y = 0;
    nodeOffset.z = 0;
    MTX_MultVec43(&nodeOffset, &nodeMatrix, &mShotNodeOffsets[bodyIndex]);
    mShotNodeOffsets[bodyIndex] -= mPos;
}

void Chorotank::RefreshNodeOffsetPosition() {
    MtxFx43 nodeMatrix;
    mChoropuModel.TryGetNodeMatrix(5, &nodeMatrix);
    Vec3 chorotankNodeOffset = gChorotankNodeOffset;
    MTX_MultVec43(&chorotankNodeOffset, &nodeMatrix, &mNodeOffsetPos);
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
    mTirePos -= mPos;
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
            mBodyPos[i] -= mPos;
            mBodyColliderBounds[i].mLeft = mBodyPos[i].x - mBodyColliderHalfSizes[i].mX;
            mBodyColliderBounds[i].mTop = mBodyPos[i].y + mBodyColliderHalfSizes[i].mY;
            mBodyColliderBounds[i].mRight = mBodyPos[i].x + mBodyColliderHalfSizes[i].mX;
            mBodyColliderBounds[i].mBottom = mBodyPos[i].y - mBodyColliderHalfSizes[i].mY;
            mBodyColliders[i].SetBoundsFromRecord(&mBodyColliderBounds[i], &mScale);
            if (mBodyStates[i] != CHOROTANK_BODY_STATE_ACTIVATE) {
                RefreshNodeOffset(i);
                s32 shotColliderY = (i != 0) ? mShotNodeOffsets[i].y : mShotNodeOffsets[i].y - 0x6000;
                mShotColliderBounds[i].mLeft = mShotNodeOffsets[i].x - mShotColliderHalfSizes[i].mX;
                mShotColliderBounds[i].mTop = shotColliderY + mShotColliderHalfSizes[i].mY;
                mShotColliderBounds[i].mRight = mShotNodeOffsets[i].x + mShotColliderHalfSizes[i].mX;
                mShotColliderBounds[i].mBottom = shotColliderY - mShotColliderHalfSizes[i].mY;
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

void SetJointTranslation(NNSG3dJntAnmResult *jointResult, ChorotankTireOffset *tireOffset) {
    jointResult->mTrans.x = tireOffset->mX;
    jointResult->mTrans.y = tireOffset->mY;
    jointResult->mTrans.z = tireOffset->mZ;
}

void ConcatJointRotation(NNSG3dJntAnmResult *jointResult, Rotation *rotation) {
    jointResult->mFlag &= ~2;
    WriteRotationsYXZ(&gScratchMatrix, rotation->mAngleX, rotation->mAngleY, rotation->mAngleZ);
    MTX_Concat33(&jointResult->mRot, &gScratchMatrix.mAxes, &jointResult->mRot);
}

void WriteTireNodeOffsetsAndRotations(NNSG3dRS *nodeCallbackState) {
    NNSG3dJntAnmResult *jointAnimResult;
    s32 currentNodeDesc = (nodeCallbackState->mFlag & 0x10) ? (nodeCallbackState->mCurrentNodeDesc) : (-1);
    Chorotank *chorotank = (Chorotank *) nodeCallbackState->mRenderObj->mPtrUser;
    jointAnimResult = nodeCallbackState->mJntAnmResult;
    switch (currentNodeDesc) {
        case 1:
            SetJointTranslation(jointAnimResult, &chorotank->mTireOffsets[0]);
            ConcatJointRotation(jointAnimResult, &chorotank->mTireRotations[0]);
            break;

        case 2:
            SetJointTranslation(jointAnimResult, (ChorotankTireOffset *) chorotank->mTireOffsets + 1);
            ConcatJointRotation(jointAnimResult, (Rotation *) chorotank->mTireRotations + 1);
            break;

        case 3:
            SetJointTranslation(jointAnimResult, (ChorotankTireOffset *) chorotank->mTireOffsets + 2);
            ConcatJointRotation(jointAnimResult, (Rotation *) chorotank->mTireRotations + 2);
            break;
    }
}

void Chorotank::NotifyEndRequested() {}

s32 Chorotank::Release() {
    if (mCarriedBombheiId != 0) {
        Process *carriedBombhei = FindObjectById(mCarriedBombheiId);
        if (carriedBombhei != NULL) {
            ((ReactiveObject *) carriedBombhei)->RequestEndAndAdjustEntry(0);
        }
    }
    mTireCollider.RemoveFromList();
    s32 i;
    Bounds *bodyColliderCursor = mBodyColliders;
    Bounds *shotColliderCursor = mShotColliders;
    for (i = 0; i < 3; i++) {
        bodyColliderCursor->RemoveFromList();
        shotColliderCursor->RemoveFromList();
        bodyColliderCursor++;
        shotColliderCursor++;
    }
    return 1;
}

void Chorotank::AddDamageAndStartHurtOrDefeat(s32 damageAdded) {
    s32 damage = mDamage;
    mDamage = damage + damageAdded;
    s32 damageLevel = mDamage >> 12;
    if (damageLevel == (damage >> 12)) {
        SetChoropuCurrentFunc(HandlerForGroup5(HANDLER_CHOROPU_HURT_SAME_LEVEL_FROM_ADD_DAMAGE_AND_START_HURT_OR_DEFEAT));
        return;
    }
    if (mDamage >= 0x3000) {
        SetCurrentFunc(HandlerForGroup3(HANDLER_DEFEAT_FOG_FROM_ADD_DAMAGE_AND_START_HURT_OR_DEFEAT));
        SetChoropuCurrentFunc(HandlerForGroup3(HANDLER_CHOROPU_DEFEAT_FALL_FROM_ADD_DAMAGE_AND_START_HURT_OR_DEFEAT));
        return;
    }
    SetChoropuCurrentFunc(HandlerForGroup5(HANDLER_CHOROPU_HURT_NEW_LEVEL_FROM_ADD_DAMAGE_AND_START_HURT_OR_DEFEAT));
}

void Chorotank::StartPlayerStompJump(SlotPlayer *slotPlayer, s32 extraJumpSpeed) {
    s32 jumpSpeed = extraJumpSpeed + slotPlayer->mPowerRecord->mJumpSpeed;
    if (slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_TINY) {
        jumpSpeed = MUL_FIXED12_ROUNDED(jumpSpeed, 0xd00);
    } else if (IsSpeedTableIndexOne(slotPlayer)) {
        jumpSpeed = MUL_FIXED12_ROUNDED(jumpSpeed, 0xd80);
    }
    slotPlayer->TryJumpWithSpeedAlwaysRiseBands(jumpSpeed, 0, 0, 1, slotPlayer->mStompJumpKind);
    gPostStompTimer = 4;
}

void Chorotank::ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject) {
    u8 flippedOverlapSign;
    PlaneVector scoreOffset;
    flippedOverlapSign = (collider->mHalfOverlapColumns[0] & 0x80000000) >> 31 ^ 1;
    s32 stompContactResult = ResolveStompContact(collider, 0x480, 1, 1);
    if (stompContactResult != 0) {
        reactiveObject->mMoveSpeed = gChorotankMoveSpeedBySide[flippedOverlapSign];
        if (stompContactResult == 1) {
            s32 damage = (s64) mDamage;
            AddDamageAndStartHurtOrDefeat(0x1000);
            s32 damageLevel = mDamage >> 12;
            if (damageLevel > damage >> 12) {
                s32 offsetY = mChoropuPos.y - mPos.y + 0x18000;
                s32 offsetX = mChoropuPos.x - mPos.x;
                scoreOffset.mX = offsetX;
                scoreOffset.mY = offsetY;
                (this)->AddScoreAtOffsetUnlessTwoSlots(gChorotankScoreIndices[damageLevel - 1], scoreOffset.mX,
                                                       scoreOffset.mY, reactiveObject->mOwnerSlot);
            }
        }
    } else {
        reactiveObject->TryTakeDamage(this, 0, 0x4000, 0);
    }
}

void Chorotank::ReactToProjectile() {
    PlaneVector scoreOffset;
    s32 damage = mDamage;
    AddDamageAndStartHurtOrDefeat(0x600);
    s32 damageLevel = mDamage >> 12;
    if (damageLevel > (damage >> 12)) {
        s32 offsetY = mChoropuPos.y - mPos.y + 0x18000;
        s32 offsetX = mChoropuPos.x - mPos.x;
        scoreOffset.mX = offsetX;
        scoreOffset.mY = offsetY;
        AddScoreAtOffsetUnlessTwoSlots(gChorotankScoreIndices[damageLevel - 1], scoreOffset.mX, scoreOffset.mY,
                                       mOwnerSlot);
    }
    StartSoundId(SE_EMY_BOSS_DAMAGE, &mPos);
}

void Chorotank::ReactToPlayerAttack() {
    SlotPlayer *slotPlayer = GetObjectBySlot(mOwnerSlot);
    PlaneVector scoreOffset;
    slotPlayer->mMoveSpeed = gChorotankMoveSpeedBySide[mContactSide ^ 1];
    slotPlayer->TryJumpWithSpeedAlwaysRiseBands(0x4000, 0, 0, 1, 0);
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
    slotPlayer->mMoveSpeed = gChorotankMoveSpeedBySide[mContactSide ^ 1];
    slotPlayer->TryJumpWithSpeedAlwaysRiseBands(0x4000, 0, 0, 1, 0);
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
    SetCurrentFunc(HandlerForGroup3(HANDLER_DEFEAT_FINISH_FROM_START_DEFEAT_BY_GIANT));
    SetChoropuCurrentFunc(HandlerForGroup4(HANDLER_CHOROPU_BLOWN_OFF_FROM_START_DEFEAT_BY_GIANT));
    StartSoundId(SE_EMY_BOSS_FUMARE, &mPos);
    if (slotPlayer->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
        StartSoundId(SE_EMY_BOSS_HIP, &mPos);
    }
}

void Chorotank::ReactToPowerThreeContact() {
    StartDefeatByGiant();
}

void Chorotank::ReactToEnemyContact() {
    PlaneVector scoreOffset;
    s32 damage = mDamage;
    AddDamageAndStartHurtOrDefeat(0x800);
    s32 damageLevel = mDamage >> 12;
    if (damageLevel > (damage >> 12)) {
        s32 offsetY = mChoropuPos.y - mPos.y + 0x18000;
        s32 offsetX = mChoropuPos.x - mPos.x;
        scoreOffset.mX = offsetX;
        scoreOffset.mY = offsetY;
        AddScoreAtOffsetUnlessTwoSlots(gChorotankScoreIndices[damageLevel - 1], scoreOffset.mX, scoreOffset.mY,
                                       mOwnerSlot);
    }
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
}

void Chorotank::ReactToBlueShellSlide() {
    SlotPlayer *slotPlayer = GetObjectBySlot(mOwnerSlot);
    PlaneVector scoreOffset;
    slotPlayer->mMoveSpeed = gChorotankMoveSpeedBySide[mContactSide ^ 1];
    slotPlayer->TryJumpWithSpeedAlwaysRiseBands(0x4000, 0, 0, 1, 0);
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
            Vector effectPosition;
            s32 chorotankY = chorotank->mPos.y;
            s32 chorotankX = chorotank->mPos.x;
            s32 effectY = chorotankY + 0x4c000;
            effectPosition.x = chorotankX;
            effectPosition.y = effectY;
            effectPosition.z = 0x200000;
            CreateSecondEmitterAt(0x20, effectPosition);
            CreateSecondEmitterAt(0x21, effectPosition);
            CreateSecondEmitterAt(0x22, effectPosition);
            CreateSecondEmitterAt(0x23, effectPosition);
            CreateSecondEmitterAt(0x24, effectPosition);
        }
        chorotank->StartDefeatByGiant();
    } else {
        chorotank->mPlayerOnTop = 1;
        chorotank->mSecondTimer = 0xc0;
    }
}

void ExplodeBombheiOnContact(Chorotank *chorotank, ReactiveObject *other) {
    if ((u8) (gExecuteBlockedMask & 4)) {
        return;
    }
    if (gCourseSceneFlags & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(other->mGroup, 2)) {
        return;
    }
    if (other->mKindNumber != PROCESS_KIND_BOMBHEI) {
        return;
    }
    if (other->mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_BEING_CARRIED) {
        return;
    }
    ((Bombhei *) other)->ResetStateValueAndStartExplode();
}

void ResolveTireContact(Chorotank *chorotank, SlotPlayer *slotPlayer) {
    if ((u8) (gExecuteBlockedMask & 4)) {
        return;
    }
    if (gCourseSceneFlags & 1) {
        return;
    }
    if (func_ov019_0212f99c_inline(slotPlayer->mGroup, 1)) {
        PlaneVector speedVector;
        u8 deltaXSignBit = ((slotPlayer->mPos.x - chorotank->mPos.x) & 0x80000000) >> 31;
        if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ||
            GetBlueShellSlideKind(slotPlayer) == 1) {
            speedVector.mX = gChorotankMoveSpeedBySide[deltaXSignBit];
            if (deltaXSignBit != slotPlayer->mFacing) {
                speedVector.mX = speedVector.mX << 1;
            }
            speedVector.mY = 0x2000;
            StartKnockBackLightGrounded(slotPlayer, (s32) (&speedVector));
        } else {
            if (chorotank->mIntroTimer == 0) {
                speedVector.mX = gSignByDirection[deltaXSignBit] * 0x1800;
                slotPlayer->mMoveSpeed = speedVector.mX;
            }
        }
    } else if (func_ov019_0212f99c_inline(slotPlayer->mGroup, 2)) {
        if (slotPlayer->mKindNumber != PROCESS_KIND_BOMBHEI) {
            return;
        }
        if (((ReactiveObject *) slotPlayer)->mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_BEING_CARRIED) {
            return;
        }
        if ((slotPlayer->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
            return;
        }
        ((Bombhei *) slotPlayer)->ResetStateValueAndStartExplode();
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
    PlaneVector speedVector;
    u8 deltaXSignBit = ((slotPlayer->mPos.x - chorotank->mPos.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ||
        GetBlueShellSlideKind(slotPlayer) == 1) {
        Vector effectPosition;
        speedVector.mX = gChorotankMoveSpeedBySide[deltaXSignBit];
        if (deltaXSignBit != slotPlayer->mFacing) {
            speedVector.mX = speedVector.mX << 1;
        }
        speedVector.mY = 0x2000;
        StartKnockBackLightGrounded(slotPlayer, (s32) (&speedVector));
        if (deltaXSignBit != 0) {
            effectPosition.x = chorotank->mPos.x + chorotank->mBodyPos[0].x - chorotank->mBodyColliderHalfSizes[0].mX;
        } else {
            effectPosition.x = chorotank->mPos.x + chorotank->mBodyPos[0].x + chorotank->mBodyColliderHalfSizes[0].mX;
        }
        effectPosition.y = chorotank->mPos.y + chorotank->mBodyPos[0].y;
        effectPosition.z = 0x200000;
        if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            CreateSecondEmitterAt(0x13, effectPosition);
        }
        CreateSecondEmitterAt(0x14, effectPosition);
        CreateSecondEmitterAt(0x15, effectPosition);
        StartSoundId(SE_PLY_CLASH_2, &effectPosition);
    } else {
        if (chorotank->mIntroTimer == 0) {
            speedVector.mX = gSignByDirection[deltaXSignBit] * 0x1800;
            slotPlayer->mMoveSpeed = speedVector.mX;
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
    PlaneVector speedVector;
    u8 deltaXSignBit = ((slotPlayer->mPos.x - chorotank->mPos.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ||
        GetBlueShellSlideKind(slotPlayer) == 1) {
        Vector effectPosition;
        speedVector.mX = gChorotankMoveSpeedBySide[deltaXSignBit];
        if (deltaXSignBit != slotPlayer->mFacing) {
            speedVector.mX = speedVector.mX << 1;
        }
        speedVector.mY = 0x2000;
        StartKnockBackLightGrounded(slotPlayer, (s32) (&speedVector));
        if (deltaXSignBit != 0) {
            effectPosition.x = chorotank->mPos.x + chorotank->mBodyPos[1].x - chorotank->mBodyColliderHalfSizes[1].mX;
        } else {
            effectPosition.x = chorotank->mPos.x + chorotank->mBodyPos[1].x + chorotank->mBodyColliderHalfSizes[1].mX;
        }
        effectPosition.y = chorotank->mPos.y + chorotank->mBodyPos[1].y;
        effectPosition.z = 0x200000;
        if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            CreateSecondEmitterAt(0x13, effectPosition);
        }
        CreateSecondEmitterAt(0x14, effectPosition);
        CreateSecondEmitterAt(0x15, effectPosition);
        StartSoundId(SE_PLY_CLASH_2, &effectPosition);
    } else {
        if (chorotank->mIntroTimer == 0) {
            speedVector.mX = gSignByDirection[deltaXSignBit] * 0x1800;
            slotPlayer->mMoveSpeed = speedVector.mX;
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
    PlaneVector speedVector;
    u8 deltaXSignBit = ((slotPlayer->mPos.x - chorotank->mPos.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ||
        GetBlueShellSlideKind(slotPlayer) == 1) {
        Vector effectPosition;
        speedVector.mX = gChorotankMoveSpeedBySide[deltaXSignBit];
        if (deltaXSignBit != slotPlayer->mFacing) {
            speedVector.mX = speedVector.mX << 1;
        }
        speedVector.mY = 0x2000;
        StartKnockBackLightGrounded(slotPlayer, (s32) (&speedVector));
        if (deltaXSignBit != 0) {
            effectPosition.x = chorotank->mPos.x + chorotank->mBodyPos[2].x - chorotank->mBodyColliderHalfSizes[2].mX;
        } else {
            effectPosition.x = chorotank->mPos.x + chorotank->mBodyPos[2].x + chorotank->mBodyColliderHalfSizes[2].mX;
        }
        effectPosition.y = chorotank->mPos.y + chorotank->mBodyPos[2].y;
        effectPosition.z = 0x200000;
        if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            CreateSecondEmitterAt(0x13, effectPosition);
        }
        CreateSecondEmitterAt(0x14, effectPosition);
        CreateSecondEmitterAt(0x15, effectPosition);
        StartSoundId(SE_PLY_CLASH_2, &effectPosition);
    } else {
        if (chorotank->mIntroTimer == 0) {
            speedVector.mX = gSignByDirection[deltaXSignBit] * 0x1800;
            slotPlayer->mMoveSpeed = speedVector.mX;
        }
    }
}

void ResolveFirstShotColliderContact(Chorotank *chorotank, SlotPlayer *slotPlayer) {
    if ((u8) (gExecuteBlockedMask & 4)) {
        return;
    }
    if (gCourseSceneFlags & 1) {
        return;
    }
    if (func_ov019_0212f99c_inline(slotPlayer->mGroup, 1)) {
        PlaneVector speedVector;
        u8 deltaXSignBit = ((slotPlayer->mPos.x - chorotank->mPos.x) & 0x80000000) >> 31;
        if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ||
            GetBlueShellSlideKind(slotPlayer) == 1) {
            Vector effectPosition;
            speedVector.mX = gChorotankMoveSpeedBySide[deltaXSignBit];
            if (deltaXSignBit != slotPlayer->mFacing) {
                speedVector.mX = speedVector.mX << 1;
            }
            speedVector.mY = 0x2000;
            StartKnockBackLightGrounded(slotPlayer, (s32) (&speedVector));
            if (deltaXSignBit != 0) {
                effectPosition.x =
                    chorotank->mPos.x + chorotank->mShotNodeOffsets[0].x - chorotank->mShotColliderHalfSizes[0].mX;
            } else {
                effectPosition.x =
                    chorotank->mPos.x + chorotank->mShotNodeOffsets[0].x + chorotank->mShotColliderHalfSizes[0].mX;
            }
            effectPosition.y = chorotank->mPos.y + chorotank->mShotNodeOffsets[0].y;
            effectPosition.z = 0x200000;
            if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
                CreateSecondEmitterAt(0x13, effectPosition);
            }
            CreateSecondEmitterAt(0x14, effectPosition);
            CreateSecondEmitterAt(0x15, effectPosition);
            StartSoundId(SE_PLY_CLASH_2, &effectPosition);
        } else {
            if (chorotank->mIntroTimer == 0) {
                speedVector.mX = gSignByDirection[deltaXSignBit] * 0x1800;
                slotPlayer->mMoveSpeed = speedVector.mX;
            }
        }
    } else if (func_ov019_0212f99c_inline(slotPlayer->mGroup, 2)) {
        if (slotPlayer->mKindNumber != PROCESS_KIND_BOMBHEI) {
            return;
        }
        if (((ReactiveObject *) slotPlayer)->mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_BEING_CARRIED) {
            return;
        }
        if ((slotPlayer->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
            return;
        }
        ((Bombhei *) slotPlayer)->ResetStateValueAndStartExplode();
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
    PlaneVector speedVector;
    u8 deltaXSignBit = ((slotPlayer->mPos.x - chorotank->mPos.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ||
        GetBlueShellSlideKind(slotPlayer) == 1) {
        Vector effectPosition;
        speedVector.mX = gChorotankMoveSpeedBySide[deltaXSignBit];
        if (deltaXSignBit != slotPlayer->mFacing) {
            speedVector.mX = speedVector.mX << 1;
        }
        speedVector.mY = 0x2000;
        StartKnockBackLightGrounded(slotPlayer, (s32) (&speedVector));
        if (deltaXSignBit != 0) {
            effectPosition.x =
                chorotank->mPos.x + chorotank->mShotNodeOffsets[1].x - chorotank->mShotColliderHalfSizes[1].mX;
        } else {
            effectPosition.x =
                chorotank->mPos.x + chorotank->mShotNodeOffsets[1].x + chorotank->mShotColliderHalfSizes[1].mX;
        }
        effectPosition.y = chorotank->mPos.y + chorotank->mShotNodeOffsets[1].y;
        effectPosition.z = 0x200000;
        if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            CreateSecondEmitterAt(0x13, effectPosition);
        }
        CreateSecondEmitterAt(0x14, effectPosition);
        CreateSecondEmitterAt(0x15, effectPosition);
        StartSoundId(SE_PLY_CLASH_2, &effectPosition);
    } else {
        if (chorotank->mIntroTimer == 0) {
            speedVector.mX = gSignByDirection[deltaXSignBit] * 0x1800;
            slotPlayer->mMoveSpeed = speedVector.mX;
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
    PlaneVector speedVector;
    u8 deltaXSignBit = ((slotPlayer->mPos.x - chorotank->mPos.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT) ||
        GetBlueShellSlideKind(slotPlayer) == 1) {
        Vector effectPosition;
        speedVector.mX = gChorotankMoveSpeedBySide[deltaXSignBit];
        if (deltaXSignBit != slotPlayer->mFacing) {
            speedVector.mX = speedVector.mX << 1;
        }
        speedVector.mY = 0x2000;
        StartKnockBackLightGrounded(slotPlayer, (s32) (&speedVector));
        if (deltaXSignBit != 0) {
            effectPosition.x =
                chorotank->mPos.x + chorotank->mShotNodeOffsets[2].x - chorotank->mShotColliderHalfSizes[2].mX;
        } else {
            effectPosition.x =
                chorotank->mPos.x + chorotank->mShotNodeOffsets[2].x + chorotank->mShotColliderHalfSizes[2].mX;
        }
        effectPosition.y = chorotank->mPos.y + chorotank->mShotNodeOffsets[2].y;
        effectPosition.z = 0x200000;
        if (func_ov019_0212f99c_inline(slotPlayer->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
            CreateSecondEmitterAt(0x13, effectPosition);
        }
        CreateSecondEmitterAt(0x14, effectPosition);
        CreateSecondEmitterAt(0x15, effectPosition);
        StartSoundId(SE_PLY_CLASH_2, &effectPosition);
    } else {
        if (chorotank->mIntroTimer == 0) {
            speedVector.mX = gSignByDirection[deltaXSignBit] * 0x1800;
            slotPlayer->mMoveSpeed = speedVector.mX;
        }
    }
}

void Chorotank::ResetFogTable() {
    G3X_SetFog(1, 0, 2, 0x1800);
    mFogTableByte = 0x80;
    mFogPulseStarted = 0;
    u32 fogTableByte = mFogTableByte;
    u32 fogWord = fogTableByte << 24 | fogTableByte << 16 | fogTableByte << 8 | fogTableByte;
    for (s32 i = 0; i < 8; i++) {
        mFogTable[i] = fogWord;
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

inline ChorotankVoidNoArgFn Chorotank::HandlerForGroup1(s32 use) {
    return use == HANDLER_CHOROPU_JUMP_LAND_FROM_CHOROPU_JUMP_RISE ? &Chorotank::AdvanceChoropuJumpLand
           : use == HANDLER_ATTACK_FROM_INTRO_DRIVE ? &Chorotank::AdvanceAttack
           : use == HANDLER_CHOROPU_THROW_BOMB_FROM_CHOROPU_AIM ? &Chorotank::AdvanceChoropuThrowBomb
           : use == HANDLER_UNTIL_FLAG_FROM_UPDATE_CHOROPU ? &Chorotank::AdvanceUntilFlag
           : use == HANDLER_UNTIL_FLAG_FROM_TRY_INIT_ON_CREATE ? &Chorotank::AdvanceUntilFlag
           : &Chorotank::AdvanceChoropuDuckAfterContact;
}

inline ChorotankIndexFn Chorotank::HandlerForGroup6(s32 use) {
    return use == HANDLER_BODY_REQUEST_NEXT_FOR_BODY_STATE_TABLE ? &Chorotank::AdvanceBodyRequestNext
           : use == HANDLER_BODY_SWEEP_FIRE_FOR_BODY_STATE_TABLE ? &Chorotank::AdvanceBodySweepFire
           : use == HANDLER_BODY_FLIP_SIDE_FOR_BODY_STATE_TABLE  ? &Chorotank::AdvanceBodyFlipSide
                                                                 : &Chorotank::AdvanceBodyFire;
}

inline ChorotankVoidNoArgFn Chorotank::HandlerForGroup2(s32 use) {
    return use == HANDLER_ATTACK_FROM_STOP_SWEEP ? &Chorotank::AdvanceAttack
           : use == HANDLER_CHOROPU_DUCK_AFTER_HURT_FROM_CHOROPU_HURT_SAME_LEVEL ? &Chorotank::AdvanceChoropuDuckAfterHurt
           : use == HANDLER_CHOROPU_JUMP_RISE_FROM_CHOROPU_JUMP_START ? &Chorotank::AdvanceChoropuJumpRise
           : use == HANDLER_CHOROPU_READY_FROM_TRY_INIT_ON_CREATE ? &Chorotank::AdvanceChoropuReady
           : use == HANDLER_CHOROPU_DUCK_AFTER_HURT_FROM_CHOROPU_HURT_NEW_LEVEL ? &Chorotank::AdvanceChoropuDuckAfterHurt
           : &Chorotank::AdvanceSweepAcross;
}

inline ChorotankIndexFn Chorotank::GetBodyActivateForBodyStateTable() {
    return &Chorotank::AdvanceBodyActivate;
}

inline ChorotankVoidNoArgFn Chorotank::HandlerForGroup3(s32 use) {
    return use == HANDLER_INTRO_DRIVE_FROM_UNTIL_FLAG ? &Chorotank::AdvanceIntroDrive
           : use == HANDLER_STOP_SWEEP_FROM_SWEEP_ACROSS ? &Chorotank::AdvanceStopSweep
           : use == HANDLER_UNTIL_FLAG_FROM_CHOROPU_READY ? &Chorotank::AdvanceUntilFlag
           : use == HANDLER_CHOROPU_DEFEAT_FALL_FROM_ADD_DAMAGE_AND_START_HURT_OR_DEFEAT ? &Chorotank::AdvanceChoropuDefeatFall
           : use == HANDLER_CHOROPU_READY_FROM_CHOROPU_HIDE_AFTER_HURT ? &Chorotank::AdvanceChoropuReady
           : use == HANDLER_CHOROPU_HIDE_AFTER_HURT_FROM_CHOROPU_DUCK_AFTER_HURT ? &Chorotank::AdvanceChoropuHideAfterHurt
           : use == HANDLER_DEFEAT_FINISH_FROM_START_DEFEAT_BY_GIANT ? &Chorotank::AdvanceDefeatFinish
           : use == HANDLER_STOP_FOR_SWEEP_FROM_STOP_SWEEP ? &Chorotank::AdvanceStopForSweep
           : &Chorotank::AdvanceDefeatFog;
}

inline ChorotankIndexFn Chorotank::HandlerForGroup7(s32 use) {
    return use == HANDLER_BODY_FALL_AWAY_FOR_BODY_STATE_TABLE ? &Chorotank::AdvanceBodyFallAway
                                                              : &Chorotank::AdvanceBodyUntilActivated;
}

inline ChorotankVoidNoArgFn Chorotank::HandlerForGroup4(s32 use) {
    return use == HANDLER_CHOROPU_DUCK_AFTER_CONTACT_FROM_CHOROPU_JUMP_LAND ? &Chorotank::AdvanceChoropuDuckAfterContact
           : use == HANDLER_CHOROPU_BLOWN_OFF_FROM_START_DEFEAT_BY_GIANT ? &Chorotank::AdvanceChoropuBlownOff
           : use == HANDLER_STOP_FOR_SWEEP_FROM_ATTACK ? &Chorotank::AdvanceStopForSweep
           : use == HANDLER_SWEEP_ACROSS_FROM_BODY_READY ? &Chorotank::AdvanceSweepAcross
           : use == HANDLER_CHOROPU_AIM_FROM_CHOROPU_THROW_BOMB ? &Chorotank::AdvanceChoropuAim
           : use == HANDLER_CHOROPU_HIDE_AFTER_CONTACT_FROM_CHOROPU_DUCK_AFTER_CONTACT ? &Chorotank::AdvanceChoropuHideAfterContact
           : &Chorotank::AdvanceChoropuAim;
}

inline ChorotankIndexFn Chorotank::GetBodyReadyForBodyStateTable() {
    return &Chorotank::AdvanceBodyReady;
}

inline ChorotankVoidNoArgFn Chorotank::HandlerForGroup5(s32 use) {
    return use == HANDLER_CHOROPU_HURT_SAME_LEVEL_FROM_ADD_DAMAGE_AND_START_HURT_OR_DEFEAT ? &Chorotank::AdvanceChoropuHurtSameLevel
           : use == HANDLER_DEFEAT_FINISH_FROM_DEFEAT_FOG ? &Chorotank::AdvanceDefeatFinish
           : use == HANDLER_INTRO_DRIVE_FROM_CHOROPU_READY ? &Chorotank::AdvanceIntroDrive
           : use == HANDLER_CHOROPU_JUMP_START_FROM_CHOROPU_READY ? &Chorotank::AdvanceChoropuJumpStart
           : use == HANDLER_SWEEP_ACROSS_FROM_UPDATE_TIRES ? &Chorotank::AdvanceSweepAcross
           : use == HANDLER_CHOROPU_READY_FROM_CHOROPU_HIDE_AFTER_CONTACT ? &Chorotank::AdvanceChoropuReady
           : use == HANDLER_CHOROPU_HURT_NEW_LEVEL_FROM_ADD_DAMAGE_AND_START_HURT_OR_DEFEAT ? &Chorotank::AdvanceChoropuHurtNewLevel
           : &Chorotank::AdvanceChoropuDuckAfterContact;
}

ChorotankIndexFn gChorotankBodyStateFuncs[8] = {
    Chorotank::GetBodyReadyForBodyStateTable(),
    Chorotank::HandlerForGroup7(HANDLER_BODY_UNTIL_ACTIVATED_FOR_BODY_STATE_TABLE),
    Chorotank::HandlerForGroup6(HANDLER_BODY_FLIP_SIDE_FOR_BODY_STATE_TABLE),
    Chorotank::HandlerForGroup6(HANDLER_BODY_FIRE_FOR_BODY_STATE_TABLE),
    Chorotank::HandlerForGroup6(HANDLER_BODY_SWEEP_FIRE_FOR_BODY_STATE_TABLE),
    Chorotank::HandlerForGroup6(HANDLER_BODY_REQUEST_NEXT_FOR_BODY_STATE_TABLE),
    Chorotank::GetBodyActivateForBodyStateTable(),
    Chorotank::HandlerForGroup7(HANDLER_BODY_FALL_AWAY_FOR_BODY_STATE_TABLE),
};
