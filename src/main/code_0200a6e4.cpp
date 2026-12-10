#include "main/code_0200a6e4.h"
#include "main/code_0200a234.h"
#include "autoload_3/data_02087660.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_02087650.h"
#include "autoload_3/data_020876b0.h"
#include "main/code_02025a44.h"
#include "ov000/code_020ac7bc.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02006b64.h"
#include "code_01ffc968.h"
#include "main/code_020a0edc.h"

const s16 data_020262ec[16] = {0, 16384, -16384, 16384, -32768, 24576, -24576, 24576,
                               0, 8192,  -8192,  8192,  -32768, 24576, -24576, 24576};

BOOL IsBoundsOutsideView(const Vector *position, const BoundsRect *boundsRect, s8 slotIndex) {
    u8 wrapBit;

    wrapBit = gCourseTables[0]->mBits & 0x20;
    if (wrapBit) {
        return IsBoundsOutsideViewWrapped(position, boundsRect, slotIndex);
    }
    return IsBoundsOutsideViewPlain(position, boundsRect, slotIndex);
}

BOOL IsBoundsOutsideViewPlain(const Vector *position, const BoundsRect *boundsRect, s32 slotIndex) {
    s32 px = position->x + boundsRect->mOffsetX;
    s32 py = position->y + boundsRect->mOffsetY;
    Vector halfSize(boundsRect->mHalfWidth, boundsRect->mHalfHeight, 0);
    Vector viewOffset(px - halfSize.x - gViewLeft[slotIndex], -(py + halfSize.y + gViewTop[slotIndex]), 0);
    if ((u32) (viewOffset.x + halfSize.x * 2) > (u32) (gViewWidth[slotIndex] + halfSize.x * 2)) {
        return TRUE;
    }
    return (u32) (viewOffset.y + halfSize.y * 2) > (u32) (gViewHeight[slotIndex] + halfSize.y * 2);
}

BOOL IsBoundsOutsideViewWrapped(const Vector *position, const BoundsRect *boundsRect, s32 slotIndex) {
    u8 insideCount;
    u32 x;
    Vector z(0, 0, 0);
    Vector halfSize(boundsRect->mHalfWidth, boundsRect->mHalfHeight, 0);
    s32 viewLeft = gViewLeft[slotIndex];
    s32 paddedViewWidth = gViewWidth[slotIndex] + halfSize.x * 2;
    x = position->x + boundsRect->mOffsetX - halfSize.x;
    x &= gWrapMask;
    x -= gWrapMask + 1;
    insideCount = 0;
    if ((x - viewLeft + halfSize.x * 2) <= (u32) paddedViewWidth) {
        insideCount++;
    }
    x = x & gWrapMask;
    if ((x - viewLeft + halfSize.x * 2) <= (u32) paddedViewWidth) {
        insideCount++;
    }
    if ((x - (viewLeft + (gWrapMask + 1)) + halfSize.x * 2) <= (u32) paddedViewWidth) {
        insideCount++;
    }
    if ((x - (viewLeft - (gWrapMask + 1)) + halfSize.x * 2) <= (u32) paddedViewWidth) {
        insideCount++;
    }
    if (insideCount == 0) {
        return TRUE;
    }
    s32 boundsY = position->y + boundsRect->mOffsetY;
    return (u32) ((boundsRect->mHalfHeight << 1) - (boundsY + boundsRect->mHalfHeight + gViewTop[slotIndex])) >
           (u32) (gViewHeight[slotIndex] + (boundsRect->mHalfHeight << 1));
}

s32 ComputeViewCenterX(s32 slotIndex) {
    return gViewLeft[slotIndex] + (gViewWidth[slotIndex] >> 1);
}

// Negated, as the view tests negate the position y before comparing it with gViewTop.
s32 ComputeViewCenterY(s32 slotIndex) {
    return -(gViewTop[slotIndex] + (gViewHeight[slotIndex] >> 1));
}

inline Vector::Vector() {}

TargetPath::TargetPath() {}

TargetPath::~TargetPath() {}

void TargetPath::StartPath(Vector *target, Vector *source, s32 peakOffset, s32 callLimit) {
    Vector difference = ComputeVectorDifference(*target, *source);
    s32 callLimitFixed;
    s32 speedPerCall;

    mCallCount = 0;
    mTargetPos.x = target->x;
    mTargetPos.y = target->y;
    mTargetPos.z = target->z;
    mPeakOffset = peakOffset;
    mLastOffset = 0;
    mCallLimit = callLimit;
    mOffsetScale = FX_Div(mPeakOffset << 3, (mCallLimit * mCallLimit) << 12) >> 1;
    callLimitFixed = mCallLimit << 12;
    speedPerCall = FX_Div(difference.y, callLimitFixed);
    if (speedPerCall < 0) {
        speedPerCall = -speedPerCall;
    }
    mSpeedPerCallY = speedPerCall;
    speedPerCall = FX_Div(difference.x, callLimitFixed);
    if (speedPerCall < 0) {
        speedPerCall = -speedPerCall;
    }
    mSpeedPerCallX = speedPerCall;
}

BOOL TargetPath::AdvancePath(Vector *pos) {
    s32 offset;
    if (mCallCount < mCallLimit) {
        mCallCount++;
        offset = (s32) (((s64) (mCallCount * (mCallLimit - mCallCount) << 1 << 11) * mOffsetScale + 0x800) >> 12);
        func_020434d8(&pos->x, mTargetPos.x, mSpeedPerCallX);
        pos->y -= mLastOffset;
        func_020434d8(&pos->y, mTargetPos.y, mSpeedPerCallY);
        pos->y += offset;
        mLastOffset = offset;
        return FALSE;
    }
    return TRUE;
}

void func_0200a9d0(void) {
    s32 i;
    s32 j;
    s32 maskBits[3];
    Unk020876b0 *maskEntry;

    data_02087674 = 0;
    for (i = 0; i < 2; i++) {
        data_02087660[i] = 0;
        data_02087664[i] = 0;
        data_0208768c[i] = 0;
        data_02087688[i] = 0;
        data_02087684[i] = 16;
        data_02087680[i] = 8;
        data_0208767c[i] = 0;
        for (j = 0; j < 4; j++) {
            data_020876a0[i][j] = 0;
            data_02087690[i][j] = 0;
        }
    }
    maskBits[0] = 0x100;
    maskBits[1] = 0x200;
    maskBits[2] = 0x400;
    maskEntry = gSlotActionMasks;
    for (i = 0; i < 2; i++, maskEntry++) {
        maskEntry->mUnk_04 = 4;
        maskEntry->mUnk_06 = 8;
        maskEntry->mUnk_08 = 16;
        maskEntry->mUnk_0a = 32;
        maskEntry->mUnk_0c = 64;
        maskEntry->mUnk_0e = 128;
        maskEntry->mProjectileMask = maskBits[0];
        maskEntry->mUnk_12 = maskBits[1];
        maskEntry->mUnk_14 = maskBits[2];
        func_0200a784(gButtonLayouts[i], i);
    }
}

BOOL func_0200a814(void) {
    u32 i;
    u32 j;
    s32 v;
    u32 highNibble;
    u32 bit;
    s32 writeIndex;

    for (i = 0; i < 2; i++) {
        if (data_02087670 != 1) {
            v = data_02087650[i].mDownBits;
        } else {
            v = func_0200a6e4(i);
        }
        highNibble = (v & 0xf0) >> 4;
        data_02087664[i] = v & (v ^ data_02087660[i]);
        data_02087660[i] = v;
        data_0208767c[i] = data_020262ec[highNibble];
        v = data_02087664[i];
        data_0208768c[i] = 0;
        for (j = 0; j < 16; j++) {
            bit = 1 << j;
            if (bit & v) {
                data_0208768c[i] |= bit;
                data_02087688[i] = data_02087684[i];
            } else if (bit & data_02087660[i]) {
                if (data_02087688[i] != 0) {
                    data_02087688[i]--;
                } else {
                    data_0208768c[i] |= bit;
                    data_02087688[i] = data_02087680[i];
                }
            }
        }
        writeIndex = data_02087674;
        data_020876a0[i][writeIndex] = data_02087660[i];
        data_02087690[i][writeIndex] = v;
    }
    data_02087674 = writeIndex + 1;
    if (data_02087674 >= 4) {
        data_02087674 = 0;
    }
    if (data_02087670 != 0 && data_02087668 >= 0xfc0) {
        return TRUE;
    }
    return FALSE;
}

void func_0200a784(u32 buttonLayout, u32 slotIndex) {
    if (buttonLayout != 0) {
        gSlotActionMasks[slotIndex].mUnk_00 = 0;
        gSlotActionMasks[slotIndex].mJumpMask = 3;
        gSlotActionMasks[slotIndex].mUnk_14 = 0;
        gSlotActionMasks[slotIndex].mRunMask = 0xc00;
    } else {
        gSlotActionMasks[slotIndex].mUnk_00 = 0;
        gSlotActionMasks[slotIndex].mJumpMask = 0x401;
        gSlotActionMasks[slotIndex].mUnk_14 = 0;
        gSlotActionMasks[slotIndex].mRunMask = 0x802;
    }
}

u32 func_0200a6e4(s32 slotIndex) {
    u32 inputBits;
    u8 inputByte;
    if (slotIndex != 0) {
        return 0;
    }
    if (data_02087678 == 0) {
        return 0;
    }
    u8 *inputCursor = data_0208766c;
    inputByte = *inputCursor;
    data_0208766c = inputCursor + 1;
    data_02087678--;
    data_02087668++;
    inputBits = (u16) (inputByte & 0xf0);
    if (inputByte & 1) {
        inputBits |= gSlotActionMasks[0].mRunMask;
    }
    if (inputByte & 2) {
        inputBits |= gSlotActionMasks[0].mJumpMask;
    }
    return inputBits;
}

u16 data_02087660[2];
u16 data_02087664[2];
u16 data_0208768c[2];
u16 data_02087688[2];
u16 data_02087684[2];
u16 data_02087680[2];
u16 data_0208767c[2];
s32 data_02087668;
s32 data_02087674;
s32 data_02087670;
u8 *data_0208766c;
s32 data_02087678;
u16 data_02087690[2][4];
u16 data_020876a0[2][4];
Unk020876b0 gSlotActionMasks[2] = {0};
