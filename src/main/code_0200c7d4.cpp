#include "main/code_0200c7d4.h"
#include "fixed12.h"
#include "main/code_0200da60.h"
#include "main/main_oam.h"
#include "code_01ffc968.h"
#include "main/code_020a0edc.h"

BOOL AddMainOamEntriesRotatedScaled(OamSourceEntry *sourceEntry, s32 offsetX, s32 offsetY, s32 flags, u8 addend,
                                    u8 listRecordIndex, s32 *scale, s32 matrixIndex, s32 angle,
                                    RotationCenter *rotationCenter, u8 singleEntryBits) {
    s32 x;
    u8 k;
    u32 sizeTableIndex;
    s32 sine;
    u8 entryMBits;
    s32 y;
    s32 cosine;
    OamSourceEntry outputEntry;
    s32 width;
    s16 entryX;
    u16 entryMatrixIndex;
    s32 height;
    k = (flags & 0x30) >> 4;
    entryMBits = (flags & 0xc0) >> 6;
    PlaneVector inverseScale;
    sine = data_02080304[(angle >> 4) * 2];
    cosine = data_02080304[(angle >> 4) * 2 + 1];
    if (matrixIndex < 0) {
        if (gMainMatrixRecordCount >= 128) {
            return FALSE;
        }
        s32 scaledValues[4];
        scaledValues[0] = (((s64) cosine * scale[0]) + 0x800) >> 12;
        scaledValues[1] = (((s64) sine * scale[0]) + 0x800) >> 12;
        scaledValues[2] = (((s64) -sine * scale[3]) + 0x800) >> 12;
        scaledValues[3] = (((s64) cosine * scale[3]) + 0x800) >> 12;
        entryMatrixIndex = gMainMatrixRecordCount / 4;
        OamMatrixRecord *matrixRecords = &gMainOamRecords[gMainMatrixRecordCount];
        matrixRecords[0].mMatrixValue = scaledValues[0] >> 4;
        matrixRecords[1].mMatrixValue = scaledValues[1] >> 4;
        matrixRecords[2].mMatrixValue = scaledValues[2] >> 4;
        matrixRecords[3].mMatrixValue = scaledValues[3] >> 4;
        gMainMatrixRecordCount += 4;
        s32 reciprocal = FX_Div(0x1000, scale[0]);
        inverseScale.mX = reciprocal < 0 ? -reciprocal : reciprocal;
        reciprocal = FX_Div(0x1000, scale[3]);
        inverseScale.mY = reciprocal < 0 ? -reciprocal : reciprocal;
    } else {
        entryMatrixIndex = matrixIndex;
        inverseScale = gMatrixInverseScales[matrixIndex];
    }

    do {
        if (gMainRemainingEntryCount == 0) {
            return FALSE;
        }
        if ((u8) sourceEntry->mUnk_06 != 1) {
            sizeTableIndex = sourceEntry->mSizeIndex + (sourceEntry->mShapeIndex << 2);
            width = gEntrySizes[sizeTableIndex].mWidth;
            height = gEntrySizes[sizeTableIndex].mHeight;
            entryX = sourceEntry->mX;
            if (entryX & 0x100) {
                entryX = entryX | 0xfe00;
            }
            if (flags & 1) {
                s32 halfW = width / 2;
                x = -MUL_FIXED12_ROUNDED(inverseScale.mX, entryX + halfW);
            } else {
                s32 halfW = width / 2;
                x = (((s64) inverseScale.mX * (entryX + halfW)) + 0x800) >> 12;
            }
            if (flags & 2) {
                s32 halfV4 = height / 2;
                y = -MUL_FIXED12_ROUNDED(inverseScale.mY, sourceEntry->mYSigned + halfV4);
            } else {
                s32 halfV4 = height / 2;
                y = (((s64) inverseScale.mY * (sourceEntry->mYSigned + halfV4)) + 0x800) >> 12;
            }
            if (angle != 0) {
                s16 centerX = rotationCenter->mCenterX;
                s16 centerY = rotationCenter->mCenterY;
                x -= centerX;
                y -= centerY;
                s32 yTimesCosine = ComputeFixed12Product(y, cosine);
                s32 xTimesSine = ComputeFixed12Product(x, sine);
                s32 xTimesCosine = ComputeFixed12Product(x, cosine);
                s32 yTimesSine = ComputeFixed12Product(y, sine);
                x = xTimesCosine - yTimesSine;
                x += centerX;
                y = xTimesSine + yTimesCosine;
                y += centerY;
            }
            x -= width;
            x += offsetX;
            y -= height;
            y += offsetY;
            if (x >= -width * 2 && x < 256 && y >= -height * 2 && y < 192) {
                outputEntry.mUnk_00 = (sourceEntry->mUnk_00 & 0xc000fc00) | 0x300;
                outputEntry.mUnk_04h = sourceEntry->mUnk_04h & ~0xf000;
                outputEntry.mX = x;
                outputEntry.mY = y;
                outputEntry.mMatrixIndex = entryMatrixIndex;
                outputEntry.mAddendField = addend + sourceEntry->mAddendField;
                outputEntry.mFlagBits4To5 = k;
                outputEntry.mFlagBits6To7 = entryMBits;
                if (flags & 8) {
                    outputEntry.mUnk_06 = gMainEntryLists[listRecordIndex].mUnk_02;
                    gMainEntryPool[gMainSecondNextIndex] = outputEntry;
                    gMainEntryLists[listRecordIndex].mUnk_02 = gMainSecondNextIndex;
                    gMainEntryLists[listRecordIndex].mUnk_06++;
                    gMainSecondNextIndex--;
                } else {
                    outputEntry.mUnk_06 = gMainEntryLists[listRecordIndex].mFirstListHead;
                    gMainEntryPool[gMainFirstNextIndex] = outputEntry;
                    gMainEntryLists[listRecordIndex].mFirstListHead = gMainFirstNextIndex;
                    gMainEntryLists[listRecordIndex].mUnk_04h++;
                    gMainFirstNextIndex++;
                }
                gMainRemainingEntryCount--;
            }
        }
        if (sourceEntry->mUnk_06 & 0x8000) {
            break;
        }
        if (singleEntryBits & 1) {
            break;
        }
        sourceEntry++;
    } while (1);
    return TRUE;
}
