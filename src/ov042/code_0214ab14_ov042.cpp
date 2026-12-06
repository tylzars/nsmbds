#include "ov042/code_02149f0c.h"
#include "main/code_020119e8.h"
#include "ov042/code_02148c00.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov042/code_0214b39c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "ov000/code_020ac7bc.h"
#include "code_02044cc8.h"

const s32 gFallPitchPerCall[8] = {-0x680, 0x600, -0x580, 0x780, 0x700, -0x800, 0x500, -0x880};
const s32 gFallStartVelocityY[8] = {0x2000, 0x2400, 0x2800, 0x2c00, 0x3000, 0x3400, 0x3800, 0x3c00};

UnkStruct_0201325c *CreateObjRotCannon() {
    return new ObjRotCannon();
}

BOOL ObjRotCannon::LoadObjRotCannonFiles() {
    func_02009c64(0x5ab, 0);
    func_02009c64(0x5ac, 0);
    LoadKillerNsbmd();
    return 1;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 ObjRotCannon::TryCreateModelsOrLocateTex() {
    if (mModels[0].InitModelRenderObject(FindSlotFileData(0x5ab), 0, 0) == 0) {
        return 0;
    }
    return mModels[1].InitModelRenderObject(FindSlotFileData(0x5ac), 0, 0) != 0;
}

BOOL ObjRotCannon::SetCurrentFunc(Unk0214ab14Fn newFunc, s32 segmentIndex) {
    Unk0214ab14Fn *currentSlot = &mCurrentFuncs[segmentIndex];
    if (*currentSlot != newFunc) {
        if (mCurrentFuncs[segmentIndex] != 0) {
            mCurrentFuncSteps[segmentIndex] = -1;
            (this->*(*currentSlot))(segmentIndex);
        }
        mCurrentFuncs[segmentIndex] = newFunc;
        mCurrentFuncSteps[segmentIndex] = 0;
        (this->*(*currentSlot))(segmentIndex);
    }
    return TRUE;
}

void ObjRotCannon::AdvanceCurrentFunc(s32 segmentIndex) {
    (this->*mCurrentFuncs[segmentIndex])(segmentIndex);
}

BOOL ObjRotCannon::AdvanceCreateShotThenRotate(s32 segmentIndex) {
    s8 *stepPtr = &mCurrentFuncSteps[segmentIndex];
    if (*stepPtr == 0) {
        u8 facingBit = (mUnk_2bd & (1 << segmentIndex)) >> segmentIndex;
        mYawAngles[segmentIndex] = gObjRotCannonYawByFacing[facingBit];
        u8 followerBit = (mFollowerMask & (1 << segmentIndex)) >> segmentIndex;
        if (followerBit == 0) {
            if ((mUnk_08 & 0x10000000) == 0) {
                mShotTimers[segmentIndex] = 0x20;
            } else {
                mShotTimers[segmentIndex] = ((((AdvanceRandomAndSetCaller() & 0x7fff) * 6) >> 15) << 5) + 16;
            }
        }
        mRotateTimers[segmentIndex] = 0x40;
        *stepPtr = *stepPtr + 1;
    } else if (*stepPtr != -1) {
        u8 followerMaskCopy = mFollowerMask;
        s32 segmentBit = 1 << segmentIndex;
        u8 segmentFollowerBit = (followerMaskCopy & (1 << segmentIndex)) >> segmentIndex;
        if (segmentFollowerBit != 0) {
            s32 neighbourIndex;
            for (neighbourIndex = segmentIndex + 1; neighbourIndex < mSegmentCount; neighbourIndex++) {
                u8 neighbourBit = (followerMaskCopy & (1 << neighbourIndex)) >> neighbourIndex;
                if (neighbourBit == 0) {
                    Unk0214ab14Fn rotateFunc = &ObjRotCannon::AdvanceFlipFacingAndRotate;
                    BOOL isRotating = mCurrentFuncs[neighbourIndex] == rotateFunc;
                    if (isRotating) {
                        SetCurrentFunc(&ObjRotCannon::AdvanceFlipFacingAndRotate, segmentIndex);
                    }
                    return 1;
                }
            }
            for (neighbourIndex = segmentIndex - 1; neighbourIndex >= 0; neighbourIndex--) {
                u8 neighbourBitBelow = (followerMaskCopy & (1 << neighbourIndex)) >> neighbourIndex;
                if (neighbourBitBelow == 0) {
                    Unk0214ab14Fn rotateFuncBelow = &ObjRotCannon::AdvanceFlipFacingAndRotate;
                    BOOL isRotatingBelow = mCurrentFuncs[neighbourIndex] == rotateFuncBelow;
                    if (isRotatingBelow) {
                        SetCurrentFunc(&ObjRotCannon::AdvanceFlipFacingAndRotate, segmentIndex);
                    }
                    return 1;
                }
            }
        } else if (mShotTimers[segmentIndex] != 0) {
            mShotTimers[segmentIndex]--;
            if (mShotTimers[segmentIndex] == 0) {
                UnkStruct_02039208 shotPosition;
                shotPosition.x = mUnk_5c.x;
                s32 verticalOffset = (segmentIndex << 16) + 0x8000;
                shotPosition.y = mUnk_5c.y + verticalOffset;
                shotPosition.z = 0;
                if (shotPosition.y < -(data_ov000_020cad94[0] - 0x8000) &&
                    -(data_ov000_020cad94[0] + data_ov000_020cad8c[0] + 0x8000) < shotPosition.y) {
                    u8 shotFacingBit = (mUnk_2bd & segmentBit) >> segmentIndex;
                    TryCreateSmallShotBelowCount(&shotPosition, (shotFacingBit << 4) | 1, 10);
                }
            }
        } else if (mRotateTimers[segmentIndex] != 0) {
            mRotateTimers[segmentIndex]--;
            if (mRotateTimers[segmentIndex] == 0) {
                SetCurrentFunc(&ObjRotCannon::AdvanceFlipFacingAndRotate, segmentIndex);
                return 1;
            }
        }
    }
    return 1;
}

Unk0204c9a4W gObjRotCannonRecord = {{CreateObjRotCannon, 0x106, 0x23}, ObjRotCannon::LoadObjRotCannonFiles};

BOOL ObjRotCannon::AdvanceFlipFacingAndRotate(s32 segmentIndex) {
    s8 *stepPtr = &mCurrentFuncSteps[segmentIndex];
    if (*stepPtr == 0) {
        u8 facingBit = (mUnk_2bd & (1 << segmentIndex)) >> segmentIndex;
        mUnk_2bd = (mUnk_2bd & ~(1 << segmentIndex)) | ((u8) (facingBit ^ 1) << segmentIndex);
        *stepPtr = *stepPtr + 1;
    } else if (*stepPtr != -1) {
        u8 facingBitNow = (mUnk_2bd & (1 << segmentIndex)) >> segmentIndex;
        s32 segmentBit = 1 << segmentIndex;
        if (mYawAngles[segmentIndex] == gObjRotCannonYawByFacing[facingBitNow]) {
            if (mHasPlayerContact == 0) {
                SetCurrentFunc(&ObjRotCannon::AdvanceCreateShotThenRotate, segmentIndex);
            }
            return 1;
        }
        u8 directionBit = (mRotationDirectionMask & segmentBit) >> segmentIndex;
        mYawAngles[segmentIndex] += data_ov000_020c4ed0[directionBit];
    }
    return 1;
}

BOOL ObjRotCannon::AdvanceFallWithSpin(s32 segmentIndex) {
    u32 velocityIndex;
    u32 randomMultiple;
    s8 *stepPtr = &mCurrentFuncSteps[segmentIndex];
    if (*stepPtr == 0) {
        if (segmentIndex == 0) {
            mBounds.func_ov000_020ab350();
            func_020200d4(0, 100);
        }
        mUnk_3e4 = mUnk_3e4 | (u8) (1 << segmentIndex);
        s32 startHeight = mUnk_5c.y + (segmentIndex << 16);
        mFallPositions[segmentIndex].x = mUnk_5c.x;
        mFallPositions[segmentIndex].y = startHeight;
        mFallPositions[segmentIndex].z = 0x180000;
        velocityIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) << 3) >> 15;
        randomMultiple = (AdvanceRandomAndSetCaller() & 0x7fff) * 9;
        mFallVelocities[segmentIndex].x = gFallStartVelocityX[segmentIndex] + ((randomMultiple >> 15) << 8);
        mFallVelocities[segmentIndex].y = gFallStartVelocityY[velocityIndex];
        mFallVelocities[segmentIndex].z = 0;
        StartSoundId(0x171, &mUnk_5c);
        *stepPtr = *stepPtr + 1;
    } else if (*stepPtr != -1) {
        mFallVelocities[segmentIndex].y -= 0x380;
        if (mFallVelocities[segmentIndex].y < -0x6000) {
            mFallVelocities[segmentIndex].y = -0x6000;
        }
        UnkStruct_02039208 *positionPtr = &mFallPositions[segmentIndex];
        VEC_Add(positionPtr, &mFallVelocities[segmentIndex], positionPtr);
        mPitchAngles[segmentIndex] += gFallPitchPerCall[segmentIndex];
        mYawAngles[segmentIndex] += gFallYawPerCall[segmentIndex];
        s32 segmentBit = 1 << segmentIndex;
        u8 *maskPtr = &mBelowScreenMask;
        mBelowScreenMask = mBelowScreenMask & (u8) ~segmentBit;
        if (mFallPositions[segmentIndex].y < -(data_ov000_020cad94[0] + data_ov000_020cad8c[0] + 0x40000)) {
            *maskPtr = *maskPtr | (u8) segmentBit;
        }
    }
    return 1;
}

const s16 gObjRotCannonYawByFacing[2] = {0x4000, -0x4000};
const s32 gFallYawPerCall[8] = {0x80, 0x90, 0xd0, -0xe0, 0x70, 0xa0, -0xb0, 0xc0};

s32 ObjRotCannon::TryInitOnCreate() {
    mSegmentCount = ((mUnk_08 & 0x70000) >> 16) + 1;
    mFollowerMask = (mUnk_08 & 0xff00) >> 8;
    mUnk_2bd = mUnk_08;
    s32 segmentIndex;
    if (mUnk_08 & 0x10000000) {
        u8 randomBit = (AdvanceRandomAndSetCaller() & 0x7fff) << 1 >> 15;
        u8 *directionMaskPtr = &mRotationDirectionMask;
        for (segmentIndex = mSegmentCount - 1; segmentIndex >= 0; segmentIndex--) {
            s32 segmentBit = 1 << segmentIndex;
            u8 followerBit = (mFollowerMask & 1 << segmentIndex) >> segmentIndex;
            if (followerBit == 0) {
                randomBit = (AdvanceRandomAndSetCaller() & 0x7fff) << 1 >> 15;
            }
            if (randomBit != 0) {
                mRotationDirectionMask |= (u8) segmentBit;
            }
        }

    } else {
        mRotationDirectionMask = (mUnk_08 & 0xff00000) >> 20;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_36c.mUnk_04 = 0x10;
    mUnk_36c.mUnk_08 = 0x80;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x40;
    mUnk_378.mUnk_04 = 0x18;
    mUnk_378.mUnk_08 = 0x80;
    mBoundsRecord.mUnk_00 = -0x8000;
    mBoundsRecord.mUnk_04 = mSegmentCount << 16;
    mBoundsRecord.mUnk_08 = 0x8000;
    mBoundsRecord.mUnk_0c = 0;
    mBoundsRecord.mUnk_10 = (void *) FlagContactAndFallOnGiant;
    mBoundsRecord.mUnk_14 = 0;
    mBoundsRecord.mUnk_18 = (Unk020abcfcFn) func_ov042_0214b024;
    mBounds.func_ov000_020ab7b8(this, &mBoundsRecord, 0, 0, &mScale);
    mBounds.mUnk_60 = 0x80000;
    mBounds.mUnk_6b = 0x10;
    mBounds.func_ov000_020ab3b4();
    mSegmentMask = 0;
    segmentIndex = 0;
    if (segmentIndex < mSegmentCount) {
        do {
            SetCurrentFunc(&ObjRotCannon::AdvanceCreateShotThenRotate, segmentIndex);
            mSegmentMask |= (u8) (1 << segmentIndex);
            segmentIndex++;
        } while (segmentIndex < mSegmentCount);
    }
    mUnk_3b4 = 1;
    return 1;
}

const s32 gFallStartVelocityX[8] = {0x1200, 0x1400, 0x1600, 0x1800, 0x1a00, 0x1c00, 0x1e00, 0x2000};

void FlagContactAndFallOnGiant(ObjRotCannon *column, UnkStruct_021284e8 *touchingObject) {
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        return;
    }
    if ((data_ov000_020ca8d0 & 1) != 0) {
        return;
    }
    BOOL isPlayer = touchingObject->mUnk_11c == 1;
    if (isPlayer == 0) {
        return;
    }
    column->mHasPlayerContact = 1;
    BOOL isGiant = touchingObject->mPower == 3;
    if (isGiant == 0) {
        return;
    }
    s32 segmentIndex;
    for (segmentIndex = 0; segmentIndex < column->mSegmentCount; segmentIndex++) {
        column->SetCurrentFunc(&ObjRotCannon::AdvanceFallWithSpin, segmentIndex);
    }
}

void func_ov042_0214b024(ObjRotCannon *column, UnkStruct_021284e8 *touchingObject) {
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        return;
    }
    if ((data_ov000_020ca8d0 & 1) != 0) {
        return;
    }
    BOOL isPlayer = touchingObject->mUnk_11c == 1;
    if (isPlayer == 0) {
        return;
    }
    column->mHasPlayerContact = 1;
    BOOL isGiant = touchingObject->mPower == 3;
    if (isGiant == 0) {
        return;
    }
    s32 segmentIndex;
    for (segmentIndex = 0; segmentIndex < column->mSegmentCount; segmentIndex++) {
        column->SetCurrentFunc(&ObjRotCannon::AdvanceFallWithSpin, segmentIndex);
    }
}

BOOL ObjRotCannon::AdvanceNormalState() {
    s32 segmentIndex;
    for (segmentIndex = 0; segmentIndex < mSegmentCount; segmentIndex++) {
        AdvanceCurrentFunc(segmentIndex);
    }
    mHasPlayerContact = 0;
    mBounds.func_ov000_020ab2cc();
    if (mUnk_3e4 != 0) {
        if (mBelowScreenMask == mSegmentMask) {
            RequestEndAndAdjustEntry(1);
        }
    } else {
        RequestEndIfOutOfBounds(0);
    }
    return 1;
}

s32 ObjRotCannon::DrawObject() {
    UnkStruct_02039208 drawPosition;
    UnkStruct_020391f8 drawAngles;
    s32 segmentIndex;
    if (mUnk_3e4 != 0) {
        for (segmentIndex = 0; segmentIndex < mSegmentCount; segmentIndex++) {
            s32 segmentBit = 1 << segmentIndex;
            if ((mBelowScreenMask & (u8) segmentBit) == 0) {
                drawPosition.x = mFallPositions[segmentIndex].x;
                drawPosition.y = mFallPositions[segmentIndex].y;
                drawPosition.z = mFallPositions[segmentIndex].z;
                s16 yawAngle = mYawAngles[segmentIndex];
                s16 pitchAngle = mPitchAngles[segmentIndex];
                drawAngles.mUnk_04 = pitchAngle;
                drawAngles.mUnk_06 = yawAngle;
                drawAngles.mUnk_08 = 0;
                func_ov000_020a04c0(&drawPosition, &drawAngles, 1);
                func_02044814(&data_0208b6e8, drawPosition.x, drawPosition.y, drawPosition.z);
                func_02044888(&data_0208b6e8, drawAngles.mUnk_06);
                ConcatTranslationMatrix(&data_0208b6e8, 0, 0x8000, 0);
                func_020448b4(&data_0208b6e8, drawAngles.mUnk_04);
                ConcatTranslationMatrix(&data_0208b6e8, 0, -0x8000, 0);
                func_0204485c(&data_0208b6e8, drawAngles.mUnk_08);
                u8 modelIndex = (mFollowerMask & segmentBit) >> segmentIndex;
                mModels[modelIndex].mUnk_60 = data_0208b6e8;
                mModels[modelIndex].DrawWithScale(&mScale);
            }
        }
    } else {
        drawPosition.x = mUnk_5c.x;
        drawPosition.z = mUnk_5c.z;
        for (segmentIndex = 0; segmentIndex < mSegmentCount; segmentIndex++) {
            drawPosition.y = mUnk_5c.y + (segmentIndex << 16);
            drawAngles.mUnk_06 = mYawAngles[segmentIndex];
            drawAngles.mUnk_04 = 0;
            drawAngles.mUnk_08 = 0;
            func_ov000_020a04c0(&drawPosition, &drawAngles, 1);
            func_02044814(&data_0208b6e8, drawPosition.x, drawPosition.y, drawPosition.z);
            ConcatRotationsYXZ(&data_0208b6e8, drawAngles.mUnk_04, drawAngles.mUnk_06, drawAngles.mUnk_08);
            u8 modelIndexIntact = (mFollowerMask & (1 << segmentIndex)) >> segmentIndex;
            mModels[modelIndexIntact].mUnk_60 = data_0208b6e8;
            mModels[modelIndexIntact].DrawWithScale(&mScale);
        }
    }
    return 1;
}

void ObjRotCannon::NotifyEndRequested() {}

s32 ObjRotCannon::Release() {
    mBounds.func_ov000_020ab350();
    return 1;
}

BOOL ObjRotCannon::IsOutsideView() {
    if (mUnk_3e4 != 0) {
        return 0;
    }
    return UnkStruct_020986e0::IsOutsideView();
}

inline ObjRotCannon::~ObjRotCannon() {}
