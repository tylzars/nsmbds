#include "ov057/code_021730d8_ov057.h"
#include "main/code_020119e8.h"
#include "ov057/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "ov010/code_020cd7e0.h"
#include "ov057/code_021726c0_ov057.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_01ffcedc.h"
#include "ov057/code_02173a98_ov057.h"

static inline u8 func_ov000_02098a10_inline2(Vector *position, void *object) {
    return GetNearestHorizontalSignBit(object, position);
}

static inline BOOL func_ov000_02098a10_inline(SlotPlayer *slotPlayer) {
    return slotPlayer->mInvulnerableTimer != 0 || slotPlayer->mSecondInvulnerableTimer != 0;
}

inline Vector::Vector() {}

static inline WanwanFn GetPatrolFunc();
static inline WanwanFn func_ov057_021756b8_inline();
static inline WanwanFn func_ov057_02175700_inline();
static inline WanwanFn func_ov057_021756f8_inline();
static inline WanwanFn GetPatrolAfterLungeFunc();
static inline WanwanFn func_ov057_021756b0_inline();
static inline void func_ov057_0217501c_inline1(Wanwan *wanwanObject);
static inline WanwanFn func_ov057_021756e8_inline();
static inline WanwanFn func_ov057_02175728_inline();
static inline WanwanFn GetLungeFunc();
static inline WanwanChainFn func_ov057_02175738_inline();

static inline void func_ov057_0217501c_inline2(Wanwan *wanwanObject) {
    if (wanwanObject->mCurrentFunc == &Wanwan::AdvanceFlyApart) {
        return;
    }
    wanwanObject->RequestEnd();
}

static inline WanwanFn func_ov057_02175748_inline() {
    return &Wanwan::AdvancePatrol;
}

static inline WanwanFn GetFaceTargetFunc() {
    return &Wanwan::AdvanceFaceTarget;
}

static inline WanwanFn func_ov057_02175740_inline() {
    return &Wanwan::AdvanceFaceTarget;
}

static inline WanwanFn func_ov057_021756d8_inline() {
    return &Wanwan::AdvanceFaceTarget;
}

static inline WanwanFn func_ov057_02175730_inline() {
    return &Wanwan::AdvanceFlyApart;
}

static inline WanwanChainFn GetHangFunc() {
    return &WanwanChain::AdvanceHang;
}

ChainLink::ChainLink() {}

Process *CreateWanwan(void) {
    return new Wanwan;
}

BOOL LoadWanwanFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_WANWAN_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_WANWAN_NSBCA, 0);
    LoadWanwanChainNsbmd();
    return TRUE;
}

BOOL Wanwan::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *modelFileData = FindSlotFileData(FILE_ENEMY_WANWAN_NSBMD);
    NNSG3dResFileHeader *animationFileData = FindSlotFileData(FILE_ENEMY_WANWAN_NSBCA);
    if (mWanwanNsbmdAndNsbca.TryInitModelAndAnm(modelFileData, animationFileData, 0, 0, 0) == 0) {
        return FALSE;
    }
    return mChain.TryInitModelRenderObject();
}

BOOL Wanwan::SetCurrentFunc(WanwanFn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(funcArgument);
    }
    return TRUE;
}

void Wanwan::AdvanceCurrentFunc(s32 funcArgument) {
    (this->*mCurrentFunc)(funcArgument);
}

BOOL Wanwan::AdvanceRotationToFacing() {
    s32 isYawAtEnd = 0;
    mRotation.mAngleY = mRotation.mAngleY + gWanwanYawPerCallByFacing[mFacing];
    s32 yaw = mRotation.mAngleY;
    if (gWanwanEndYawByFacing[0] <= yaw || yaw <= gWanwanEndYawByFacing[1]) {
        isYawAtEnd = 1;
        mRotation.mAngleY = gWanwanEndYawByFacing[mFacing];
    }
    s16 targetPitch = mTargetPitch;
    s16 pitch = mRotation.mAngleX;
    s16 nextPitch;
    if ((s16) (targetPitch - pitch) < 0) {
        nextPitch = pitch - 0x200;
        if ((s16) (targetPitch - nextPitch) > 0) {
            nextPitch = targetPitch;
        }
    } else {
        nextPitch = pitch + 0x200;
        if ((s16) (targetPitch - nextPitch) < 0) {
            nextPitch = targetPitch;
        }
    }
    mRotation.mAngleX = nextPitch;
    return isYawAtEnd;
}

void Wanwan::MarkHomePoint() {
    u32 pointValue = GetPointValue(mHomePos.x, mHomePos.y) | 0x10;
    SetPointValue(mHomePos.x, mHomePos.y, pointValue);
}

void Process::StartMovingAwayFromAnchor() {
    Wanwan *v1 = (Wanwan *) this;
    s32 offsetFromAnchorX = v1->mPos.x - v1->mAnchorPos.x;
    if (offsetFromAnchorX < 0) {
        v1->mFacing = 1;
    } else {
        v1->mFacing = 0;
    }
    s32 awayVelocityX = gWanwanAwayVelocityXByFacing[v1->mFacing];
    v1->mVelocity.x = awayVelocityX;
    v1->mVelocity.y = 0x4000;
    v1->mVelocity.z = 0;
    v1->mTargetVelocity.x = awayVelocityX;
    v1->mTargetVelocity.y = -0x8000;
    v1->mTargetVelocity.z = 0;
    v1->SetCurrentFunc(func_ov057_021756b8_inline(), 0);
}

void Process::RequestEndUnlessFlying() {
    Wanwan *wanwan = (Wanwan *) this;
    func_ov057_0217501c_inline1(wanwan);
}

u16 Wanwan::ComputeAngleToNearestSlotObject() {
    s32 horizontalDistance;
    s32 verticalDistance;
    u16 angle;
    if (FindNearestSlotObject(&horizontalDistance, &verticalDistance) == NULL) {
        angle = 0;
    } else {
        angle = FX_Atan2Idx(verticalDistance << 12, horizontalDistance << 12);
        if (angle > 0xc000) {
            angle = 0;
        } else if (angle > 0x8000) {
            angle = 0x8000;
        }
        if (angle <= 0xe38) {
            angle = (angle + (((AdvanceRandomAndSetCaller() & 0x7fff) << 1 >> 15) << 12));
        } else if (angle >= 0x71c8) {
            angle = (angle - (((AdvanceRandomAndSetCaller() & 0x7fff) << 1 >> 15) << 12));
        }
    }
    return angle;
}

void Wanwan::RefreshColliderOffset() {
    s32 pitchIndex = (u16) -mRotation.mAngleX >> 4;
    s32 yawIndex = (u16) mRotation.mAngleY >> 4;
    s32 distance = mColliderDistance;
    s32 horizontalReach = MUL_FIXED12_ROUNDED(distance, data_02080304[pitchIndex * 2 + 1]);
    mCollider.mParams.mOffsetX = MUL_FIXED12_ROUNDED(horizontalReach, data_02080304[yawIndex * 2]);
    mCollider.mParams.mOffsetY = MUL_FIXED12_ROUNDED(distance, data_02080304[pitchIndex * 2]);
}

BOOL Wanwan::IsOutOfBounds(Vector *point, BoundsRect *bounds) {
    if (IsBoundsOutsideEverySlotView(point, bounds, mContainingRectId) ||
        IsBoundsOutsideRectById(point, bounds, mContainingRectId)) {
        return TRUE;
    }
    return FALSE;
}

BOOL Wanwan::TryRequestEndIfAllOutOfBounds() {
    if ((gCourseSetupFlags & 2) != 0) {
        return FALSE;
    }
    if (func_ov000_020a6c9c(&mMainTileContact) != 0) {
        return FALSE;
    }
    BoundsRect bounds;
    bounds.mOffsetX = 0;
    bounds.mOffsetY = 0;
    bounds.mHalfWidth = 0x20000;
    bounds.mHalfHeight = 0x20000;
    if (IsOutOfBounds(&mPos, &bounds) == 0) {
        return FALSE;
    }
    bounds.mHalfWidth = 0x8000;
    bounds.mHalfHeight = 0x8000;
    s32 i = 0;
    ChainLink *link = mChain.mLinks;
    for (; i < 7; i++) {
        Vector linkCopy;
        Vector *linkPos = &link->mPos;
        linkCopy.x = linkPos->x;
        linkCopy.y = linkPos->y;
        linkCopy.z = linkPos->z;
        if (IsOutOfBounds(&linkCopy, &bounds) == 0) {
            return FALSE;
        }
        link++;
    }
    RequestEnd();
    return TRUE;
}

BOOL Wanwan::AdvancePatrol(s32 argument) {
    s8 currentStep = mCurrentFuncStep;
    if (currentStep == 0) {
        mCurrentFuncStep = currentStep + 1;
        mChain.mHandlerFunc = GetHangFunc();
        mWanwanNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
        mTargetPitch = 0;
        mVelocity.x = gWanwanMaxVelocityXByFacing[mFacing];
        mVelocity.y = 0xa00;
        mVelocity.z = 0;
        mTargetVelocity.x = gWanwanMaxVelocityXByFacing[mFacing];
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x80;
    } else if (currentStep != -1) {
        s32 velocityHorizontal = mVelocity.x;
        s32 facing = mFacing;
        velocityHorizontal = velocityHorizontal + gWanwanAccelerationXByFacing[facing];
        s32 maxVelocityHorizontal = gWanwanMaxVelocityXByFacing[facing];
        if (facing != 0) {
            if (velocityHorizontal < maxVelocityHorizontal) {
                velocityHorizontal = maxVelocityHorizontal;
            }
        } else {
            if (velocityHorizontal > maxVelocityHorizontal) {
                velocityHorizontal = maxVelocityHorizontal;
            }
        }
        mVelocity.x = velocityHorizontal;
        AdvanceVelocityY();
        AdvancePosByVelocity();
        s32 distanceFromAnchor = mPos.x - mAnchorPos.x;
        if (mFacing != 0) {
            if (distanceFromAnchor < -0x3c000) {
                mFacing = 0;
                mPos.x = mPrevPos.x;
                if (mVelocity.x < 0) {
                    mVelocity.x = -mVelocity.x;
                }
                mTargetVelocity.x = gWanwanMaxVelocityXByFacing[mFacing];
                mTargetVelocity.y = -0x8000;
                mTargetVelocity.z = 0;
            }
        } else if (distanceFromAnchor > 0x3c000) {
            mFacing = 1;
            mPos.x = mPrevPos.x;
            if (mVelocity.x > 0) {
                mVelocity.x = -mVelocity.x;
            }
            mTargetVelocity.x = gWanwanMaxVelocityXByFacing[mFacing];
            mTargetVelocity.y = -0x8000;
            mTargetVelocity.z = 0;
        }
        s32 groundHeight = mGroundY;
        if (mPos.y < groundHeight) {
            mPos.y = groundHeight;
            StartSoundId(SE_EMY_WANWAN_GACHI, &mPos);
            if (mFacing != 0) {
                if (mPos.x <= mHomePos.x) {
                    s32 angleWhenMovingLeft = ComputeAngleToNearestSlotObject();
                    if (mHasChosenDirection != 0 || angleWhenMovingLeft > 0x4000) {
                        if (angleWhenMovingLeft < 0x5800) {
                            angleWhenMovingLeft = 0x5800;
                        }
                        mAngleToSlotObject = angleWhenMovingLeft;
                        SetCurrentFunc(func_ov057_021756d8_inline(), 0);
                    } else {
                        mFacing = 0;
                        if (mVelocity.x < 0) {
                            mVelocity.x = -mVelocity.x;
                        }
                        mTargetVelocity.x = gWanwanMaxVelocityXByFacing[mFacing];
                        mTargetVelocity.y = -0x8000;
                        mTargetVelocity.z = 0;
                    }
                    mHasChosenDirection = 1;
                } else {
                    mVelocity.y = 0xa00;
                }
            } else {
                if (mPos.x >= mHomePos.x) {
                    s32 angleWhenMovingRight = ComputeAngleToNearestSlotObject();
                    if (mHasChosenDirection != 0 || angleWhenMovingRight < 0x4000) {
                        if (angleWhenMovingRight > 0x2800) {
                            angleWhenMovingRight = 0x2800;
                        }
                        mAngleToSlotObject = angleWhenMovingRight;
                        SetCurrentFunc(func_ov057_021756f8_inline(), 0);
                    } else {
                        mFacing = 1;
                        if (mVelocity.x > 0) {
                            mVelocity.x = -mVelocity.x;
                        }
                        mTargetVelocity.x = gWanwanMaxVelocityXByFacing[mFacing];
                        mTargetVelocity.y = -0x8000;
                        mTargetVelocity.z = 0;
                    }
                    mHasChosenDirection = 1;
                } else {
                    mVelocity.y = 0xa00;
                }
            }
        }
        AdvanceRotationToFacing();
    }
    return TRUE;
}

BOOL Wanwan::AdvanceFaceTarget(s32 argument) {
    s8 currentStep = mCurrentFuncStep;
    if (currentStep == 0) {
        mCurrentFuncStep = currentStep + 1;
        mWanwanNsbmdAndNsbca.StartAnimation(0, 0, 0x1000, 0);
        mLandingsRemaining = 2;
        s32 angleToSlotObject = mAngleToSlotObject;
        if (angleToSlotObject < 0x4000) {
            mFacing = 0;
            mTargetPitch = -angleToSlotObject;
        } else {
            mFacing = 1;
            mTargetPitch = angleToSlotObject + 0x8000;
        }
        mVelocity.x = 0;
        mVelocity.y = 0xa00;
        mVelocity.z = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x80;
    } else if (currentStep != -1) {
        BOOL isYawAtEnd = AdvanceRotationToFacing();
        AdvanceVelocityY();
        AdvancePosByVelocity();
        s32 groundHeight = mGroundY;
        if (mPos.y < groundHeight) {
            mPos.y = groundHeight;
            StartSoundId(SE_EMY_WANWAN_GACHI, &mPos);
            if (isYawAtEnd != 0) {
                mLandingsRemaining = mLandingsRemaining - 1;
                if (mLandingsRemaining != 0) {
                    mVelocity.y = 0xa00;
                } else {
                    SetCurrentFunc(GetLungeFunc(), 0);
                }
            } else {
                mVelocity.y = 0xa00;
            }
        }
    }
    return TRUE;
}

BOOL Wanwan::AdvanceLunge(s32 argument) {
    s8 currentStep = mCurrentFuncStep;
    s32 distanceSquared;
    if (currentStep == 0) {
        mCurrentFuncStep = currentStep + 1;
        mChain.mHandlerFunc = func_ov057_02175738_inline();
        mWanwanNsbmdAndNsbca.StartAnimation(1, 0, 0x800, 0);
        s32 angleIndex = mAngleToSlotObject >> 4;
        s32 lungeStepHorizontal = data_02080304[angleIndex * 2 + 1] << 3;
        s32 lungeStepVertical = data_02080304[angleIndex * 2] << 3;
        mVelocity.x = lungeStepHorizontal;
        mVelocity.y = lungeStepVertical;
        mVelocity.z = 0;
        mTargetVelocity.x = lungeStepHorizontal;
        mTargetVelocity.y = lungeStepVertical;
        mTargetVelocity.z = 0;
        mLungeFrames = 0;
        mHasReachedChainEnd = 0;
    } else if (currentStep != -1) {
        AdvanceVelocityY();
        AdvancePosByVelocity();
        if (mHasReachedChainEnd == 0) {
            s32 horizontalGap = mPos.x - mAnchorPos.x;
            s32 verticalGap = mPos.y - mAnchorPos.y;
            distanceSquared = ((s64) horizontalGap * horizontalGap + 0x800 >> 12);
            distanceSquared += (s32) ((s64) verticalGap * (s64) verticalGap + 0x800 >> 12);
            if (distanceSquared > 0xe10000) {
                StartSoundId(SE_EMY_WANWAN_KUSARI, &mPos);
                StartSoundId(SE_EMY_WANWAN_GACHI, &mPos);
                mHasReachedChainEnd = 1;
                mVelocity.x = 0;
                mVelocity.y = 0;
                mVelocity.z = 0;
                mTargetVelocity.x = 0;
                mTargetVelocity.y = 0;
                mTargetVelocity.z = 0;
                mVerticalAcceleration = 0;
                Vector *prevPosPtr = &mPrevPos;
                mPos.x = prevPosPtr->x;
                mPos.y = prevPosPtr->y;
                mPos.z = prevPosPtr->z;
                mChain.StartWave();
            }
        }
        AdvanceRotationToFacing();
        if (mWanwanNsbmdAndNsbca.mFrameIndexCounter.DoesStepPassFrame(3) != 0 ||
            mWanwanNsbmdAndNsbca.mFrameIndexCounter.DoesStepPassFrame(9) != 0) {
            StartSoundId(SE_EMY_WANWAN_BARK, &mPos);
        }
        mLungeFrames = mLungeFrames + 1;
        if (mLungeFrames >= 0x80) {
            mLandingsRemaining = 4;
            SetCurrentFunc(GetPatrolAfterLungeFunc(), 0);
        }
    }
    return TRUE;
}

BOOL Wanwan::AdvancePatrolAfterLunge(s32 argument) {
    s8 currentStep = mCurrentFuncStep;
    if (currentStep == 0) {
        mCurrentFuncStep = currentStep + 1;
        mChain.mHandlerFunc = GetHangFunc();
        mWanwanNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
        mTargetPitch = 0;
        mHasLandedOnce = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.x = gWanwanMaxVelocityXByFacing[mFacing];
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x300;
    } else if (currentStep != -1) {
        s32 velocityHorizontal = mVelocity.x;
        s32 facing = mFacing;
        velocityHorizontal = velocityHorizontal + gWanwanAccelerationXByFacing[facing];
        s32 maxVelocityHorizontal = gWanwanMaxVelocityXByFacing[facing];
        if (facing != 0) {
            if (velocityHorizontal < maxVelocityHorizontal) {
                velocityHorizontal = maxVelocityHorizontal;
            }
        } else {
            if (velocityHorizontal > maxVelocityHorizontal) {
                velocityHorizontal = maxVelocityHorizontal;
            }
        }
        mVelocity.x = velocityHorizontal;
        AdvanceVelocityY();
        AdvancePosByVelocity();
        s32 distanceFromAnchor = mPos.x - mAnchorPos.x;
        if (mFacing != 0) {
            if (distanceFromAnchor < -0x3c000) {
                mFacing = 0;
                mPos.x = mPrevPos.x;
                if (mVelocity.x < 0) {
                    mVelocity.x = -mVelocity.x;
                }
                mTargetVelocity.x = gWanwanMaxVelocityXByFacing[mFacing];
                mTargetVelocity.y = -0x8000;
                mTargetVelocity.z = 0;
            }
        } else if (distanceFromAnchor > 0x3c000) {
            mFacing = 1;
            mPos.x = mPrevPos.x;
            if (mVelocity.x > 0) {
                mVelocity.x = -mVelocity.x;
            }
            mTargetVelocity.x = gWanwanMaxVelocityXByFacing[mFacing];
            mTargetVelocity.y = -0x8000;
            mTargetVelocity.z = 0;
        }
        s32 groundHeight = mGroundY;
        if (mPos.y < groundHeight) {
            mPos.y = groundHeight;
            StartSoundId(SE_EMY_WANWAN_GACHI, &mPos);
            if (mHasLandedOnce != 0) {
                if (mFacing != 0) {
                    if (mPos.x <= mHomePos.x - 0x8000) {
                        s32 angleWhenMovingLeft = ComputeAngleToNearestSlotObject();
                        if (angleWhenMovingLeft <= 0x4000) {
                            mFacing = 0;
                            mHasChosenDirection = 1;
                            SetCurrentFunc(func_ov057_02175700_inline(), 0);
                        } else {
                            if (angleWhenMovingLeft < 0x5800) {
                                angleWhenMovingLeft = 0x5800;
                            }
                            mAngleToSlotObject = angleWhenMovingLeft;
                            SetCurrentFunc(GetFaceTargetFunc(), 0);
                        }
                    } else {
                        mVelocity.y = 0x2000;
                    }
                } else {
                    if (mPos.x >= mHomePos.x + 0x8000) {
                        s32 angleWhenMovingRight = ComputeAngleToNearestSlotObject();
                        if (angleWhenMovingRight >= 0x4000) {
                            mFacing = 1;
                            mHasChosenDirection = 1;
                            SetCurrentFunc(func_ov057_02175748_inline(), 0);
                        } else {
                            if (angleWhenMovingRight > 0x2800) {
                                angleWhenMovingRight = 0x2800;
                            }
                            mAngleToSlotObject = angleWhenMovingRight;
                            SetCurrentFunc(func_ov057_02175740_inline(), 0);
                        }
                    } else {
                        mVelocity.y = 0x2000;
                    }
                }
            } else {
                mHasLandedOnce = 1;
                if (mPos.x < mHomePos.x) {
                    mFacing = 0;
                    if (mVelocity.x < 0) {
                        mVelocity.x = -mVelocity.x;
                    }
                } else {
                    mFacing = 1;
                    if (mVelocity.x > 0) {
                        mVelocity.x = -mVelocity.x;
                    }
                }
                mVelocity.y = 0x2000;
                mTargetVelocity.x = gWanwanMaxVelocityXByFacing[mFacing];
                mTargetVelocity.y = -0x8000;
                mTargetVelocity.z = 0;
            }
        }
        AdvanceRotationToFacing();
    }
    return TRUE;
}

BOOL Wanwan::AdvanceMoveAwayFromAnchor(s32 argument) {
    s8 currentStep = mCurrentFuncStep;
    if (currentStep == 0) {
        mCurrentFuncStep = currentStep + 1;
        MarkHomePoint();
        mChain.StartFollowTrail(&mPos);
        mWanwanNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
        mTargetPitch = 0;
        mVerticalAcceleration = -0x300;
    } else if (currentStep != -1) {
        AdvanceVelocityY();
        AdvancePosByVelocity();
        if (mVelocity.y < 0 && mPos.y < mGroundY) {
            mPos.y = mGroundY;
            mVelocity.y = 0x4000;
            mGroundY = mGroundY + 0x20000;
            StartSoundId(SE_EMY_WANWAN_KUSARI, &mPos);
            StartSoundId(SE_EMY_WANWAN_GACHI, &mPos);
        }
        AdvanceRotationToFacing();
    }
    return TRUE;
}

BOOL Wanwan::AdvanceFlyApart(s32 argument) {
    s8 currentStep = mCurrentFuncStep;
    if (currentStep == 0) {
        mCurrentFuncStep = currentStep + 1;
        MarkHomePoint();
        mPos.z = mHomePos.z;
        mChain.StartFlyingApart();
        mAlwaysInView = 1;
        mCollider.RemoveFromColliderList();
        s32 horizontalVelocity = (((mFacing ^ 1) * 2) - 1) << 12;
        mVelocity.x = horizontalVelocity;
        mVelocity.y = 0x4000;
        mVelocity.z = 0;
        mTargetVelocity.x = horizontalVelocity;
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x300;
    } else if (currentStep != -1) {
        AdvanceVelocityY();
        AdvancePosByVelocity();
        AdvanceRotationToFacing();
    }
    return TRUE;
}

s32 Wanwan::TryInitOnCreate() {
    mHomePos.x = mPos.x;
    mHomePos.y = mPos.y;
    mHomePos.z = mPos.z;
    if ((GetPointValue(mHomePos.x, mHomePos.y) & 0x10) != 0) {
        return FALSE;
    }
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return FALSE;
    }
    mPendingReactions = 1;
    mEndBoundsSize.mX = 0x100;
    mEndBoundsSize.mY = 0x100;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0;
    mViewBoundsSize.mX = 0x100;
    mViewBoundsSize.mY = 0x100;
    mFlags = 0x220;
    mUnk_2c8 = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0;
    mTargetPitch = 0;
    s32 uniformScale = gWanwanScale;
    mScale.x = uniformScale;
    mScale.y = uniformScale;
    mScale.z = uniformScale;
    mGroundY = mHomePos.y + gWanwanGroundOffsetY;
    mAnchorPos.x = mHomePos.x;
    mAnchorPos.y = mHomePos.y;
    mAnchorPos.z = mHomePos.z;
    mAnchorPos.y = mAnchorPos.y + gWanwanAnchorOffsetY;
    mColliderDistance = gWanwanColliderDistance;
    mPos.y = mPos.y + gWanwanStartOffsetY;
    mCollider.SetupCollider(this, &gWanwanColliderParams, 0);
    mCollider.mShapeKind = 1;
    mCollider.AddToColliderList();
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mChain.Init(&mAnchorPos);
    mContactTimer = 0;
    mCurrentFunc = 0;
    mLandingsRemaining = 0;
    mHasLandedOnce = 0;
    mHasChosenDirection = 0;
    SetCurrentFunc(GetPatrolFunc(), 0);
    return TRUE;
}

BOOL Wanwan::AdvanceNormalState() {
    if (mCurrentFunc == &Wanwan::AdvanceMoveAwayFromAnchor) {
        if (RequestEndIfOutOfBounds(0) != 0) {
            return TRUE;
        }
    } else if (mCurrentFunc == &Wanwan::AdvanceFlyApart) {
        if (TryRequestEndIfAllOutOfBounds() != 0) {
            return TRUE;
        }
    }
    AdvanceCurrentFunc(0);
    mChain.Update(&mPos);
    RefreshColliderOffset();
    mWanwanNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    if (mContactTimer != 0) {
        mContactTimer = mContactTimer - 1;
    }
    return TRUE;
}

static inline WanwanFn GetPatrolFunc() {
    return &Wanwan::AdvancePatrol;
}

static inline WanwanFn func_ov057_021756b8_inline() {
    return &Wanwan::AdvanceMoveAwayFromAnchor;
}

static inline WanwanFn func_ov057_02175700_inline() {
    return &Wanwan::AdvancePatrol;
}

static inline WanwanFn func_ov057_021756f8_inline() {
    return &Wanwan::AdvanceFaceTarget;
}

static inline WanwanFn GetPatrolAfterLungeFunc() {
    return &Wanwan::AdvancePatrolAfterLunge;
}

s32 Wanwan::DrawObject() {
    RefreshDrawScale();
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    ConcatRotationMatrixY(&gScratchMatrix, mRotation.mAngleY);
    ConcatRotationMatrixX(&gScratchMatrix, mRotation.mAngleX);
    mWanwanNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    mWanwanNsbmdAndNsbca.DrawWithScale(&mDrawScale);
    mChain.DrawLinks();
    return TRUE;
}

void Wanwan::ResolveContactWithPlayer(Collider *a, ReactiveObject *reactiveObject) {
    if (mContactTimer != 0) {
        return;
    }
    SlotPlayer *v2 = (SlotPlayer *) reactiveObject;
    if (func_ov000_02098a10_inline(v2) != 0) {
        return;
    }
    if (GetBlueShellSlideKind(reactiveObject) == 1) {
        PlaneVector knockBackVector(gWanwanKnockBackXBySide[func_ov000_02098a10_inline2(&mPos, this)], 0x4000);
        v2->KnockBackOrNudgeLight(&knockBackVector);
        mContactTimer = 0x40;
    } else {
        v2->TryTakeDamage(this, 0, 0x4000, 0);
    }
}

void Wanwan::ReactToEnemyContact() {
    ReactiveObject::ReactToEnemyContact();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov057_021756e8_inline(), 0);
}

void Wanwan::ReactToPlayerAttack() {
    ReactiveObject::ReactToPlayerAttack();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov057_02175728_inline(), 0);
}

void Wanwan::ReactToBlueShellSlide() {
    ReactiveObject::ReactToBlueShellSlide();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov057_021756b0_inline(), 0);
}

void Wanwan::ReactToPowerThreeContact() {
    ReactiveObject::ReactToPowerThreeContact();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov057_02175730_inline(), 0);
}

ChainLink::~ChainLink() {}

ProcessKindRecord gWanwanRecord = {{CreateWanwan, 0x2d, 0x3b}, LoadWanwanFiles};
const s16 gWanwanKnockBackXBySide[2] = {0x4000, -0x4000};
const s32 gWanwanGroundOffsetY = 0x8000;
const s32 gWanwanStartOffsetY = 0x8000;
const s16 gWanwanEndYawByFacing[2] = {0x4000, -0x4000};
const s16 gWanwanYawPerCallByFacing[2] = {0x200, -0x200};
const s32 gWanwanScale = 0x1000;
const s32 gWanwanAnchorOffsetY = 0x2000;
const s32 gWanwanColliderDistance = 0x10000;
const s32 gWanwanAwayVelocityXByFacing[2] = {0x4000, -0x4000};
const s32 gWanwanAccelerationXByFacing[2] = {0x20, -0x20};
const s32 gWanwanMaxVelocityXByFacing[2] = {0x999, -0x999};
const ColliderParams gWanwanColliderParams = {0, 0, 0xc000, 0xc000, 5, 0, 0x91, 0x400, 0, ResolveEnemyOrPlayerContact};

static inline WanwanFn func_ov057_021756b0_inline() {
    return &Wanwan::AdvanceFlyApart;
}

static inline void func_ov057_0217501c_inline1(Wanwan *wanwanObject) {
    if (wanwanObject->mCurrentFunc == &Wanwan::AdvanceMoveAwayFromAnchor) {
        return;
    }
    func_ov057_0217501c_inline2(wanwanObject);
}

static inline WanwanFn func_ov057_021756e8_inline() {
    return &Wanwan::AdvanceFlyApart;
}

static inline WanwanFn func_ov057_02175728_inline() {
    return &Wanwan::AdvanceFlyApart;
}

static inline WanwanFn GetLungeFunc() {
    return &Wanwan::AdvanceLunge;
}

static inline WanwanChainFn func_ov057_02175738_inline() {
    return &WanwanChain::AdvanceStretchToAnchor;
}
