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

static inline void func_ov010_020da410_inline(UnkStruct_021284e8 *a, s32 b) {
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    UnkStruct_02039208 v1 = *v2;
    v1.y = b;
    a->mUnk_5c = v1;
}

static inline BOOL func_ov010_020da6ec_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_688 != 0;
}

static inline BOOL func_ov010_020da9d0_inline(s32 a, s32 b) {
    return a == b;
}

static inline void func_ov010_020daf10_inline1(s16 s, s16 t) {
    reg_G3_TEXCOORD = s | (t << 16);
}

static inline void func_ov010_020daf10_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = x | (y << 16);
    reg_G3_VTX_16 = (u16) z;
}

static inline void func_ov010_020daf10_inline3(s16 x, s16 y) {
    reg_G3_VTX_XY = x | (y << 16);
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline RotatingPlatform::~RotatingPlatform() {}

Unk02125368Fn gRotatingPlatformDefaultFuncEntry = &RotatingPlatform::AdvanceMotion;

RotatingPlatform *CreateRotatingPlatform(void);
UnkStruct_021255a0 *func_ov010_020daa78(void);
UnkStruct_02125484 *func_ov010_020daa04(void);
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

void RecordSlotAndStartTimer(RotatingPlatform *platform, UnkStruct_020986e0 *otherObject) {
    if (func_ov010_020da9d0_inline(otherObject->mUnk_11c, 1)) {
        s8 slotIndex = otherObject->mUnk_11e;
        platform->mSlotTimers[slotIndex] = 8;
        platform->mRecordedSlots[slotIndex] = slotIndex;
    }
}

void NopRotatingPlatformBoundsCallback(void *a, void *b) {}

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
    UnkStruct_02039208 v1;
    if (mRecordedSlots[0] >= 0) {
        UnkStruct_021284e8 *v2 = func_02020608(mRecordedSlots[0]);
        UnkStruct_02039208 *v8 = &v2->mUnk_5c;
        s32 v5 = v8->x;
        v1.x = v5;
        v1.y = v8->y;
        v1.z = v8->z;
        s32 v4;
        s32 v3 = mUnk_5c.x;
        v4 = mAnglePerCall;
        v5 = v5 - v3;
        s32 v6;
        if (v4 != 0) {
            v6 = 0x1000;
            if (v5 < 0) {
                v6 = -0x7000;
            }
        } else {
            v6 = 0;
            if (v5 < 0) {
                v6 = -0x8000;
            }
        }
        if (func_ov010_020da6ec_inline(v2) == 0) {
            if (v5 < 0) {
                v5 = -v5;
            }
            v2->func_v55(v3 + MUL_FIXED12_ROUNDED(v5, data_02080304[(((u16) v6 >> 4) << 1) + 1]), v4 + 0x600);
        }
    }
    if (mRecordedSlots[1] >= 0) {
        UnkStruct_021284e8 *v2 = func_02020608(mRecordedSlots[1]);
        UnkStruct_02039208 *v8 = &v2->mUnk_5c;
        s32 v5 = v8->x;
        v1.x = v5;
        v1.y = v8->y;
        v1.z = v8->z;
        s32 v4;
        s32 v3 = mUnk_5c.x;
        v4 = mAnglePerCall;
        v5 = v5 - v3;
        s32 v6;
        if (v4 != 0) {
            v6 = 0x1000;
            if (v5 < 0) {
                v6 = -0x7000;
            }
        } else {
            v6 = 0;
            if (v5 < 0) {
                v6 = -0x8000;
            }
        }
        if (func_ov010_020da6ec_inline(v2) == 0) {
            if (v5 < 0) {
                v5 = -v5;
            }
            v2->func_v55(v3 + MUL_FIXED12_ROUNDED(v5, data_02080304[(((u16) v6 >> 4) << 1) + 1]), v4 + 0x600);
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
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mAnglePerCall;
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
            if (AdvanceAngleToTarget(&mUnk_9c.mUnk_06, gQuarterRotation.mUnk_06, mAnglePerCall) != 0) {
                mAngleToTargetPending = 0;
            }
        } else {
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mAnglePerCall;
        }
    } else {
        mAnglePerCallRamp = 0;
        if (gQuarterFrameIndex == 0) {
            mAnglePerCall = 0;
        } else {
            mAnglePerCall = 0x2aa;
        }
        mUnk_9c.mUnk_06 = gQuarterRotation.mUnk_06;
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
        s32 riderTopY = mUnk_5c.y + (0x1d000 - loweredAmount);
        if (mRecordedSlots[0] != -1) {
            func_ov010_020da410_inline(func_02020608(mRecordedSlots[0]), riderTopY);
        }
        if (mRecordedSlots[1] != -1) {
            func_ov010_020da410_inline(func_02020608(mRecordedSlots[1]), riderTopY);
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
    mUnk_3f4.mUnk_04.mPtrUser = user;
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
    mUnk_3f4.func_02019838(callback, 0, 6, 2);
}

s32 RotatingPlatform::func_v15() {
    return mUnk_3f4.func_02019948(func_02009cb4(0xc70d05d6), 0, 0) != 0;
}

s32 RotatingPlatform::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x400);
    SetRenderObjectCallback(WriteNodeTranslation);
    SetCallbackUser(this);
    mUnk_5c.y -= 0xc000;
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
        if ((data_0208af3c & ((u64) 1 << (flagNumber - 1))) == 0) {
            mUnk_11d = 0;
            mBounds.func_ov000_020ab350();
        } else {
            mBounds.func_ov000_020ab3b4();
            mUnk_11d = 1;
        }
    }
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_08 = 0;
    mRecordedSlots[0] = -1;
    mRecordedSlots[1] = -1;
    mSlotTimers[0] = 0;
    mSlotTimers[1] = 0;
    mAnglePerCall = 0;
    mAngleToTargetPending = 0;
    mNodeOffsetY = 0;
    mUnk_3dd = 1;
    mUnk_3b4 = 1;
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

BOOL RotatingPlatform::func_v20() {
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
    if (mUnk_33c != 0) {
        if ((data_0208af3c & ((u64) enabled << (mUnk_33c - 1))) == 0) {
            mUnk_11d = 0;
            enabled = 0;
            mBounds.func_ov000_020ab350();
        } else {
            mBounds.func_ov000_020ab3b4();
            mUnk_11d = enabled;
        }
    }
    if (enabled != 0) {
        AdvanceCurrentFuncOrDefault();
        mBounds.func_ov000_020ab2cc();
    }
    mRecordedSlots[0] = -1;
    mRecordedSlots[1] = -1;
    this->func_ov000_0209adb0(0);
    return 1;
}

s32 RotatingPlatform::func_v3() {
    mBounds.func_ov000_020ab350();
    return 1;
}
