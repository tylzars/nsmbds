#include "ov010/code_020d8b40.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020d8628.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020d84ec.h"
#include "ov010/code_020d775c.h"
#include "ov010/code_020d9fe4.h"
#include "autoload_3/data_0208af3c.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "registers.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"

static inline void func_ov010_020da410_inline(SlotPlayer *object, s32 newHeight) {
    UnkStruct_02039208 *positionPtr = &object->mPos;
    UnkStruct_02039208 positionCopy = *positionPtr;
    positionCopy.y = newHeight;
    object->mPos = positionCopy;
}

static inline BOOL func_ov010_020da6ec_inline(SlotPlayer *object) {
    return object->mLinkedObject != 0;
}

static inline BOOL func_ov010_020da9d0_inline(s32 value, s32 expected) {
    return value == expected;
}

static inline void func_ov010_020daf10_inline1(s16 horizontalTextureCoord, s16 verticalTextureCoord) {
    reg_G3_TEXCOORD = horizontalTextureCoord | (verticalTextureCoord << 16);
}

static inline void func_ov010_020daf10_inline2(s16 horizontal, s16 vertical, s16 depth) {
    reg_G3_VTX_16 = horizontal | (vertical << 16);
    reg_G3_VTX_16 = (u16) depth;
}

static inline void func_ov010_020daf10_inline3(s16 horizontal, s16 vertical) {
    reg_G3_VTX_XY = horizontal | (vertical << 16);
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline RotatingPlatform::~RotatingPlatform() {}

Unk02125368Fn gRotatingPlatformDefaultFuncEntry = &RotatingPlatform::AdvanceMotion;

RotatingPlatform *CreateRotatingPlatform(void);
BOOL LoadRotatingPlatformModel(void);

Unk02125348 data_ov010_02125348 = {&CreateRotatingPlatform, 0x5b00fe, &LoadRotatingPlatformModel};
Unk0212533c data_ov010_0212533c = {&func_ov010_020daa78, 0x5c00ff, 0};
Unk02125354 data_ov010_02125354 = {&func_ov010_020daa04, 0x5d0100, 0};

RotatingPlatform *CreateRotatingPlatform(void) {
    return new RotatingPlatform();
}

UnkStruct_021255a0 *func_ov010_020daa78(void) {
    return new UnkStruct_021255a0();
}

UnkStruct_02125484 *func_ov010_020daa04(void) {
    return new UnkStruct_02125484();
}

void RecordSlotAndStartTimer(RotatingPlatform *platform, ReactiveObject *otherObject) {
    if (func_ov010_020da9d0_inline(otherObject->mGroup, 1)) {
        s8 slotIndex = otherObject->mOwnerSlot;
        platform->mSlotTimers[slotIndex] = 8;
        platform->mRecordedSlots[slotIndex] = slotIndex;
    }
}

void NopRotatingPlatformBoundsCallback(void *platform, void *otherObject) {}

BOOL LoadRotatingPlatformModel(void) {
    func_02009c64(0xc70d05d6, 0);
    return 1;
}

BOOL RotatingPlatform::SetCurrentFunc(Unk02125368Fn *newEntry) {
    if (mCurrentFuncEntry != newEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return 1;
}

void RotatingPlatform::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gRotatingPlatformDefaultFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL RotatingPlatform::PlaceEachSlotObject() {
    UnkStruct_02039208 slotPositionCopy;
    if (mRecordedSlots[0] >= 0) {
        SlotPlayer *firstSlotObject = GetObjectBySlot(mRecordedSlots[0]);
        UnkStruct_02039208 *firstSlotPosition = &firstSlotObject->mPos;
        s32 firstHorizontalOffset = firstSlotPosition->x;
        slotPositionCopy.x = firstHorizontalOffset;
        slotPositionCopy.y = firstSlotPosition->y;
        slotPositionCopy.z = firstSlotPosition->z;
        s32 firstAnglePerCall;
        s32 firstPlatformHorizontal = mPos.x;
        firstAnglePerCall = mAnglePerCall;
        firstHorizontalOffset = firstHorizontalOffset - firstPlatformHorizontal;
        s32 firstSineAngle;
        if (firstAnglePerCall != 0) {
            firstSineAngle = 0x1000;
            if (firstHorizontalOffset < 0) {
                firstSineAngle = -0x7000;
            }
        } else {
            firstSineAngle = 0;
            if (firstHorizontalOffset < 0) {
                firstSineAngle = -0x8000;
            }
        }
        if (func_ov010_020da6ec_inline(firstSlotObject) == 0) {
            if (firstHorizontalOffset < 0) {
                firstHorizontalOffset = -firstHorizontalOffset;
            }
            firstSlotObject->SetDrivenPosXAndAnglePerCall(
                firstPlatformHorizontal +
                    MUL_FIXED12_ROUNDED(firstHorizontalOffset, data_02080304[(((u16) firstSineAngle >> 4) << 1) + 1]),
                firstAnglePerCall + 0x600);
        }
    }
    if (mRecordedSlots[1] >= 0) {
        SlotPlayer *secondSlotObject = GetObjectBySlot(mRecordedSlots[1]);
        UnkStruct_02039208 *secondSlotPosition = &secondSlotObject->mPos;
        s32 secondHorizontalOffset = secondSlotPosition->x;
        slotPositionCopy.x = secondHorizontalOffset;
        slotPositionCopy.y = secondSlotPosition->y;
        slotPositionCopy.z = secondSlotPosition->z;
        s32 secondAnglePerCall;
        s32 secondPlatformHorizontal = mPos.x;
        secondAnglePerCall = mAnglePerCall;
        secondHorizontalOffset = secondHorizontalOffset - secondPlatformHorizontal;
        s32 secondSineAngle;
        if (secondAnglePerCall != 0) {
            secondSineAngle = 0x1000;
            if (secondHorizontalOffset < 0) {
                secondSineAngle = -0x7000;
            }
        } else {
            secondSineAngle = 0;
            if (secondHorizontalOffset < 0) {
                secondSineAngle = -0x8000;
            }
        }
        if (func_ov010_020da6ec_inline(secondSlotObject) == 0) {
            if (secondHorizontalOffset < 0) {
                secondHorizontalOffset = -secondHorizontalOffset;
            }
            secondSlotObject->SetDrivenPosXAndAnglePerCall(
                secondPlatformHorizontal +
                    MUL_FIXED12_ROUNDED(secondHorizontalOffset, data_02080304[(((u16) secondSineAngle >> 4) << 1) + 1]),
                secondAnglePerCall + 0x600);
        }
    }
    return 0;
}

BOOL RotatingPlatform::AdvanceAngleToTarget(s16 *anglePtr, s16 targetAngle, s16 angleStep) {
    s16 oldAngle = *anglePtr;
    if ((s16) (oldAngle - targetAngle) > 0) {
        *anglePtr = oldAngle + angleStep;
        return 0;
    }
    *anglePtr = oldAngle + angleStep;
    s32 stepTimesPastTarget = (s32) angleStep * (s16) (*anglePtr - targetAngle);
    if (stepTimesPastTarget >= 0) {
        *anglePtr = targetAngle;
        return 1;
    }
    return 0;
}

void RotatingPlatform::AdvanceAngle() {
    if (mRecordedSlots[0] != -1 || mRecordedSlots[1] != -1) {
        mAnglePerCallRamp += 1;
        if (mAnglePerCallRamp >= 0x40) {
            mAnglePerCallRamp = 0x40;
        }
        mRotation.mUnk_06 = mRotation.mUnk_06 + mAnglePerCall;
        mAnglePerCall = mAnglePerCall + mAnglePerCallRamp;
        if ((u32) mAnglePerCall >= 0xc00) {
            mAnglePerCall = 0xc00;
        }
        mAngleToTargetPending = 1;
    } else if (mAngleToTargetPending != 0) {
        mAnglePerCall -= 0x40;
        s32 reachedMinimum = 0;
        s32 anglePerCall = mAnglePerCall;
        if ((u32) anglePerCall <= 0x3aa || anglePerCall < 0) {
            reachedMinimum = 1;
            mAnglePerCall = 0x3aa;
        }
        if (reachedMinimum != 0) {
            if (AdvanceAngleToTarget(&mRotation.mUnk_06, gQuarterRotation.mUnk_06, mAnglePerCall) != 0) {
                mAngleToTargetPending = 0;
            }
        } else {
            mRotation.mUnk_06 = mRotation.mUnk_06 + mAnglePerCall;
        }
    } else {
        mAnglePerCallRamp = 0;
        if (gQuarterFrameIndex == 0) {
            mAnglePerCall = 0;
        } else {
            mAnglePerCall = 0x2aa;
        }
        mRotation.mUnk_06 = gQuarterRotation.mUnk_06;
    }
}

void RotatingPlatform::AdvanceNodeOffsetAndBounds() {
    s32 timerRunning = 0;
    if (mSlotTimers[0] != 0 || mSlotTimers[1] != 0) {
        timerRunning = 1;
    }
    if (timerRunning != 0) {
        mNodeOffsetY -= 0x1000;
        if (mNodeOffsetY <= -0x6d36) {
            mNodeOffsetY = -0x6d36;
        }
        s32 loweredAmount = mNodeOffsetY;
        if (loweredAmount < 0) {
            loweredAmount = -loweredAmount;
        }
        s32 riderTopY = mPos.y + (0x1d000 - loweredAmount);
        if (mRecordedSlots[0] != -1) {
            func_ov010_020da410_inline(GetObjectBySlot(mRecordedSlots[0]), riderTopY);
        }
        if (mRecordedSlots[1] != -1) {
            func_ov010_020da410_inline(GetObjectBySlot(mRecordedSlots[1]), riderTopY);
        }
    } else {
        mNodeOffsetY += 0x3000;
        if (mNodeOffsetY >= 0) {
            mNodeOffsetY = 0;
        }
    }
    mNodeTranslation.y = mNodeOffsetY;
    s32 boundsLowered = mNodeOffsetY;
    if (boundsLowered < 0) {
        boundsLowered = -boundsLowered;
    }
    mBoundsRecord.mUnk_04 = 0x1d000 - boundsLowered;
    mBounds.func_ov000_020ab7b8(this, &mBoundsRecord, 0, 0, &mBoundsScale);
}

BOOL RotatingPlatform::AdvanceMotion() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        PlaceEachSlotObject();
        AdvanceAngle();
        AdvanceNodeOffsetAndBounds();
    }
    return 1;
}

void RotatingPlatform::SetCallbackUser(void *user) {
    mUnk_3f4.mRenderObject.mPtrUser = user;
}

void WriteNodeTranslation(NNSG3dRS *renderState) {
    s32 nodeDesc;
    if ((renderState->mFlag & 0x10) != 0) {
        nodeDesc = renderState->mCurrentNodeDesc;
    } else {
        nodeDesc = -1;
    }
    NNSG3dJntAnmResult *jointResult = renderState->mJntAnmResult;
    NNSG3dRenderObj *renderObject = renderState->mRenderObj;
    RotatingPlatform *owner = (RotatingPlatform *) renderObject->mPtrUser;
    if (owner == 0) {
        return;
    }
    if (nodeDesc != 1) {
        return;
    }
    jointResult->mFlag &= ~4;
    Vec3 *nodeTranslation = &owner->mNodeTranslation;
    jointResult->mTrans = *nodeTranslation;
}

void RotatingPlatform::SetRenderObjectCallback(NNSG3dSbcCallBackFunc callback) {
    mUnk_3f4.SetRenderObjectCallback(callback, 0, 6, 2);
}

s32 RotatingPlatform::TryCreateModelsOrLocateTex() {
    return mUnk_3f4.InitModelRenderObject(FindSlotFileData(0xc70d05d6), 0, 0) != 0;
}

s32 RotatingPlatform::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x400);
    SetRenderObjectCallback(WriteNodeTranslation);
    SetCallbackUser(this);
    mPos.y -= 0xc000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mNodeTranslation.x = 0;
    mNodeTranslation.y = 0;
    mNodeTranslation.z = 0;
    mBoundsScale.x = mScale.x;
    mBoundsScale.y = mScale.y;
    mBoundsScale.z = mScale.z;
    mBoundsRecord.mUnk_00 = -0xc000;
    mBoundsRecord.mUnk_08 = 0xc000;
    mBoundsRecord.mUnk_04 = 0x1d000;
    mBoundsRecord.mUnk_0c = 0xc000;
    mBoundsRecord.mUnk_10 = RecordSlotAndStartTimer;
    mBoundsRecord.mUnk_14 = NopRotatingPlatformBoundsCallback;
    mBoundsRecord.mUnk_18 = 0;
    mBounds.func_ov000_020ab7b8(this, &mBoundsRecord, 0, 0, &mBoundsScale);
    mBounds.func_ov000_020ab3b4();
    u8 flagNumber = data_ov000_020ca2a4.mUnk_00b[0];
    if (flagNumber != 0) {
        if ((gFlags & ((u64) 1 << (flagNumber - 1))) == 0) {
            mVisible = 0;
            mBounds.func_ov000_020ab350();
        } else {
            mBounds.func_ov000_020ab3b4();
            mVisible = 1;
        }
    }
    mRotation.mUnk_04 = 0;
    mRotation.mUnk_06 = 0;
    mRotation.mUnk_08 = 0;
    mRecordedSlots[0] = -1;
    mRecordedSlots[1] = -1;
    mSlotTimers[0] = 0;
    mSlotTimers[1] = 0;
    mAnglePerCall = 0;
    mAngleToTargetPending = 0;
    mNodeOffsetY = 0;
    mChainCount = 1;
    mPendingReactions = 1;
    mAnglePerCallRamp = 0;
    mUnk_484.mUnk_04 = 0;
    mUnk_484.mUnk_08 = 0x8000;
    mUnk_490.mUnk_04 = 0;
    mUnk_490.mUnk_08 = 0x10000;
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    SetCurrentFunc(&gRotatingPlatformDefaultFuncEntry);
    return 1;
}

BOOL RotatingPlatform::AdvanceNormalState() {
    BOOL enabled;
    s8 timer = mSlotTimers[0];
    if (timer != 0) {
        mSlotTimers[0] = timer - 1;
    }
    timer = mSlotTimers[1];
    if (timer != 0) {
        mSlotTimers[1] = timer - 1;
    }
    enabled = 1;
    if (mFirstFlagHandle != 0) {
        if ((gFlags & ((u64) enabled << (mFirstFlagHandle - 1))) == 0) {
            mVisible = 0;
            enabled = 0;
            mBounds.func_ov000_020ab350();
        } else {
            mBounds.func_ov000_020ab3b4();
            mVisible = enabled;
        }
    }
    if (enabled != 0) {
        AdvanceCurrentFuncOrDefault();
        mBounds.func_ov000_020ab2cc();
    }
    mRecordedSlots[0] = -1;
    mRecordedSlots[1] = -1;
    this->RequestEndIfOutOfBounds(0);
    return 1;
}

s32 RotatingPlatform::Release() {
    mBounds.func_ov000_020ab350();
    return 1;
}
