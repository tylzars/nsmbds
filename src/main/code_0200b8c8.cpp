#include "main/code_0200b8c8.h"
#include "fixed12.h"
#include "main/code_0200da60.h"
#include "main/main_oam.h"
#include "code_01ffc968.h"

BOOL AddSubOamEntriesWithScaleAndAngle(OamSourceEntry *entries, s32 anchorColumn, s32 anchorRow, u32 flags, u8 addend,
                                       u8 listRecordIndex, s32 *matrix, u16 angle, RotationCenter *center,
                                       u8 stopBits) {
    s16 signExtendedColumn;
    s32 inverseScaleRow;
    s32 x;
    u8 flagBitsShifted;
    OamSourceEntry newEntry;
    u16 matrixIndex;
    s32 width;
    s32 height;
    s32 cosTimesScaleColumn;
    s32 y;
    OamMatrixRecord *matrixRecords;
    s32 sine;
    s32 inverseScaleColumn;
    s32 sinTimesScaleColumn;
    s32 negSinTimesScaleRow;
    s32 cosine;
    u32 sizeTableIndex;
    s32 cosTimesScaleRow;
    CopyableRotationCenter rotationCenterCopies[3];
    if (gSubMatrixRecordCount >= 128) {
        return FALSE;
    }
    sine = data_02080304[(angle >> 4) * 2];
    cosine = data_02080304[(angle >> 4) * 2 + 1];
    flagBitsShifted = (s32) (flags & 0x30) >> 4;
    cosTimesScaleColumn = (((s64) cosine * matrix[0]) + 0x800) >> 12;
    sinTimesScaleColumn = (((s64) sine * matrix[0]) + 0x800) >> 12;
    negSinTimesScaleRow = (((s64) -sine * matrix[3]) + 0x800) >> 12;
    cosTimesScaleRow = (((s64) cosine * matrix[3]) + 0x800) >> 12;
    inverseScaleRow = FX_Div(0x1000, matrix[3]);
    if (inverseScaleRow < 0) {
        inverseScaleRow = -inverseScaleRow;
    }
    inverseScaleColumn = FX_Div(0x1000, matrix[0]);
    if (inverseScaleColumn < 0) {
        inverseScaleColumn = -inverseScaleColumn;
    }
    matrixIndex = gSubMatrixRecordCount / 4;
    matrixRecords = &gSubOamRecords[gSubMatrixRecordCount];
    matrixRecords[0].mMatrixValue = cosTimesScaleColumn >> 4;
    matrixRecords[1].mMatrixValue = sinTimesScaleColumn >> 4;
    matrixRecords[2].mMatrixValue = negSinTimesScaleRow >> 4;
    matrixRecords[3].mMatrixValue = cosTimesScaleRow >> 4;
    gSubMatrixRecordCount += 4;

    do {
        if (gSubRemainingEntryCount == 0) {
            return FALSE;
        }
        if ((u8) entries->mUnk_06 != 1) {
            sizeTableIndex = entries->mSizeIndex + (entries->mShapeIndex << 2);
            width = gEntrySizes[sizeTableIndex].mWidth;
            height = gEntrySizes[sizeTableIndex].mHeight;
            signExtendedColumn = entries->mX;
            if (signExtendedColumn & 0x100) {
                signExtendedColumn = signExtendedColumn | 0xfe00;
            }
            if (flags & 1) {
                s32 halfW = width / 2;
                x = -MUL_FIXED12_ROUNDED(inverseScaleColumn, signExtendedColumn + halfW);
            } else {
                s32 halfW = width / 2;
                x = (((s64) inverseScaleColumn * (signExtendedColumn + halfW)) + 0x800) >> 12;
            }
            if (flags & 2) {
                s32 halfV4 = height / 2;
                y = -MUL_FIXED12_ROUNDED(inverseScaleRow, entries->mYSigned + halfV4);
            } else {
                s32 halfV4 = height / 2;
                y = (((s64) inverseScaleRow * (entries->mYSigned + halfV4)) + 0x800) >> 12;
            }
            if (angle != 0) {
                s32 centerColumn = center->mCenterX;
                s32 centerRow = center->mCenterY;
                x -= centerColumn;
                y -= centerRow;
                s32 yTimesV5 = ComputeFixed12Product(y, cosine);
                s32 xTimesV5 = ComputeFixed12Product(x, cosine);
                s32 yTimesV1 = ComputeFixed12Product(y, sine);
                s32 xTimesV1 = ComputeFixed12Product(x, sine);
                x = xTimesV5 - yTimesV1;
                y = xTimesV1 + yTimesV5;
                x += centerColumn;
                y += centerRow;
            }
            x -= width;
            y -= height;
            x += anchorColumn;
            y += anchorRow;
            if (x >= -width * 2 && x < 256 && y >= -height * 2 && y < 192) {
                newEntry.mUnk_00 = (entries->mUnk_00 & 0xc000fc00) | 0x300;
                newEntry.mUnk_04h = entries->mUnk_04h & ~0xf000;
                newEntry.mX = x;
                newEntry.mY = y;
                newEntry.mMatrixIndex = matrixIndex;
                newEntry.mAddendField = addend + entries->mAddendField;
                newEntry.mFlagBits4To5 = flagBitsShifted;
                if (flags & 8) {
                    newEntry.mUnk_06 = gSubEntryLists[listRecordIndex].mUnk_02;
                    gSubEntryPool[gSubSecondNextIndex] = newEntry;
                    gSubEntryLists[listRecordIndex].mUnk_02 = gSubSecondNextIndex;
                    gSubEntryLists[listRecordIndex].mUnk_06++;
                    gSubSecondNextIndex--;
                } else {
                    newEntry.mUnk_06 = gSubEntryLists[listRecordIndex].mFirstListHead;
                    gSubEntryPool[gSubFirstNextIndex] = newEntry;
                    gSubEntryLists[listRecordIndex].mFirstListHead = gSubFirstNextIndex;
                    gSubEntryLists[listRecordIndex].mUnk_04h++;
                    gSubFirstNextIndex++;
                }
                gSubRemainingEntryCount--;
            }
        }
        if (entries->mUnk_06 & 0x8000) {
            break;
        }
        if (stopBits & 1) {
            break;
        }
        entries++;
    } while (1);
    return TRUE;
}
