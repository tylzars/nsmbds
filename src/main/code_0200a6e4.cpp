#include "main/code_0200a6e4.h"
#include "fixed12.h"
#include "main/file_slot.h"
#include "autoload_3/data_02087660.h"
#include "autoload_3/course_tables_rect_entries.h"
#include "autoload_3/data_02087650.h"
#include "autoload_3/data_020876b0.h"
#include "main/code_02025a44.h"
#include "ov000/tile_contact_find.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02006b64.h"
#include "code_01ffc968.h"
#include "main/code_020a0edc.h"

const s16 gSlotDownHighNibbleValues[16] = {0, 16384, -16384, 16384, -32768, 24576, -24576, 24576,
                                           0, 8192,  -8192,  8192,  -32768, 24576, -24576, 24576};

BOOL IsBoundsOutsideView(const Vector *position, const BoundsRect *boundsRect, s8 slotIndex) {
    u8 wrapBit;

    wrapBit = gCourseTables[0].mRecord->mBits & COURSE_TABLE_FLAG_WRAP;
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
    if ((viewOffset.x + halfSize.x * 2) > (u32) (gViewWidth[slotIndex] + halfSize.x * 2)) {
        return TRUE;
    }
    return (viewOffset.y + halfSize.y * 2) > (u32) (gViewHeight[slotIndex] + halfSize.y * 2);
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
    if ((x - viewLeft + halfSize.x * 2) <= paddedViewWidth) {
        insideCount++;
    }
    x = x & gWrapMask;
    if ((x - viewLeft + halfSize.x * 2) <= paddedViewWidth) {
        insideCount++;
    }
    if ((x - (viewLeft + (gWrapMask + 1)) + halfSize.x * 2) <= paddedViewWidth) {
        insideCount++;
    }
    if ((x - (viewLeft - (gWrapMask + 1)) + halfSize.x * 2) <= paddedViewWidth) {
        insideCount++;
    }
    if (insideCount == 0) {
        return TRUE;
    }
    s32 boundsY = position->y + boundsRect->mOffsetY;
    return ((boundsRect->mHalfHeight << 1) - (boundsY + boundsRect->mHalfHeight + gViewTop[slotIndex])) >
           (u32) (gViewHeight[slotIndex] + (boundsRect->mHalfHeight << 1));
}

s32 ComputeViewCenterX(s32 slotIndex) {
    return gViewLeft[slotIndex] + (gViewWidth[slotIndex] >> 1);
}

// Negated, as the view tests negate the position y before comparing it with gViewTop.
s32 ComputeViewCenterY(s32 slotIndex) {
    return -(gViewTop[slotIndex] + (gViewHeight[slotIndex] >> 1));
}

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
        offset = MUL_FIXED12_ROUNDED(mCallCount * (mCallLimit - mCallCount) << 1 << 11, mOffsetScale);
        ApproachTargetValue2(&pos->x, mTargetPos.x, mSpeedPerCallX);
        pos->y -= mLastOffset;
        ApproachTargetValue2(&pos->y, mTargetPos.y, mSpeedPerCallY);
        pos->y += offset;
        mLastOffset = offset;
        return FALSE;
    }
    return TRUE;
}

void InitSlotInput(void) {
    s32 i;
    s32 j;
    s32 maskBits[3];
    SlotActionMasks *maskEntry;

    gSlotHistoryIndex = 0;
    for (i = 0; i < 2; i++) {
        gSlotDownBits[i] = 0;
        gSlotPressedBits[i] = 0;
        gSlotRepeatBits[i] = 0;
        gSlotRepeatTimer[i] = 0;
        gSlotRepeatDelay[i] = 16;
        gSlotRepeatInterval[i] = 8;
        gUnreadSlotDownHighNibble[i] = 0;
        for (j = 0; j < 4; j++) {
            gSlotDownBitsHistory[i][j] = 0;
            gSlotPressedBitsHistory[i][j] = 0;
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
        SetActionMasksByButtonLayout(gButtonLayouts[i], i);
    }
}

BOOL UpdateSlotInputBits(void) {
    u32 i;
    u32 j;
    s32 inputBits;
    u32 highNibble;
    u32 bit;
    s32 writeIndex;

    for (i = 0; i < 2; i++) {
        if (gInputBufferMode != 1) {
            inputBits = gParticipantInputBits[i].mDownBits;
        } else {
            inputBits = ReadInputBufferBits(i);
        }
        highNibble = (inputBits & 0xf0) >> 4;
        gSlotPressedBits[i] = inputBits & (inputBits ^ gSlotDownBits[i]);
        gSlotDownBits[i] = inputBits;
        gUnreadSlotDownHighNibble[i] = gSlotDownHighNibbleValues[highNibble];
        inputBits = gSlotPressedBits[i];
        gSlotRepeatBits[i] = 0;
        for (j = 0; j < 16; j++) {
            bit = 1 << j;
            if (bit & inputBits) {
                gSlotRepeatBits[i] |= bit;
                gSlotRepeatTimer[i] = gSlotRepeatDelay[i];
            } else if (bit & gSlotDownBits[i]) {
                if (gSlotRepeatTimer[i] != 0) {
                    gSlotRepeatTimer[i]--;
                } else {
                    gSlotRepeatBits[i] |= bit;
                    gSlotRepeatTimer[i] = gSlotRepeatInterval[i];
                }
            }
        }
        writeIndex = gSlotHistoryIndex;
        gSlotDownBitsHistory[i][writeIndex] = gSlotDownBits[i];
        gSlotPressedBitsHistory[i][writeIndex] = inputBits;
    }
    gSlotHistoryIndex = writeIndex + 1;
    if (gSlotHistoryIndex >= 4) {
        gSlotHistoryIndex = 0;
    }
    if (gInputBufferMode != 0 && gInputBytesRead >= 0xfc0) {
        return TRUE;
    }
    return FALSE;
}

void SetActionMasksByButtonLayout(u32 buttonLayout, u32 slotIndex) {
    if (buttonLayout != 0) {
        gSlotActionMasks[slotIndex].mUnk_00 = 0;
        gSlotActionMasks[slotIndex].mJumpMask = DOWN_AND_PRESSED_BITS_A | DOWN_AND_PRESSED_BITS_B;
        gSlotActionMasks[slotIndex].mUnk_14 = 0;
        gSlotActionMasks[slotIndex].mRunMask = DOWN_AND_PRESSED_BITS_X | DOWN_AND_PRESSED_BITS_Y;
    } else {
        gSlotActionMasks[slotIndex].mUnk_00 = 0;
        gSlotActionMasks[slotIndex].mJumpMask = DOWN_AND_PRESSED_BITS_X | DOWN_AND_PRESSED_BITS_A;
        gSlotActionMasks[slotIndex].mUnk_14 = 0;
        gSlotActionMasks[slotIndex].mRunMask = DOWN_AND_PRESSED_BITS_Y | DOWN_AND_PRESSED_BITS_B;
    }
}

u32 ReadInputBufferBits(s32 slotIndex) {
    u16 inputBits;
    u8 inputByte;
    if (slotIndex != 0) {
        return 0;
    }
    if (gInputBytesRemaining == 0) {
        return 0;
    }
    u8 *inputCursor = gInputBytePtr;
    inputByte = *inputCursor;
    gInputBytePtr = inputCursor + 1;
    gInputBytesRemaining--;
    gInputBytesRead++;
    inputBits = inputByte & 0xf0;
    if (inputByte & 1) {
        inputBits |= gSlotActionMasks[0].mRunMask;
    }
    if (inputByte & 2) {
        inputBits |= gSlotActionMasks[0].mJumpMask;
    }
    return inputBits;
}

u16 gSlotDownBits[2];
u16 gSlotPressedBits[2];
u16 gSlotRepeatBits[2];
u16 gSlotRepeatTimer[2];
u16 gSlotRepeatDelay[2];
u16 gSlotRepeatInterval[2];
u16 gUnreadSlotDownHighNibble[2];
s32 gInputBytesRead;
s32 gSlotHistoryIndex;
s32 gInputBufferMode;
u8 *gInputBytePtr;
s32 gInputBytesRemaining;
u16 gSlotPressedBitsHistory[2][4];
u16 gSlotDownBitsHistory[2][4];
SlotActionMasks gSlotActionMasks[2] = {0};
