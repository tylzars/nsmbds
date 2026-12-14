#include "main/sub_oam.h"
#include "main/bounds_outside_view.h"
#include "main/code_0200da60.h"
#include "main/main_oam.h"
#include "code_01ffaa50.h"
#include "code_01ffc968.h"

BOOL AddSubOamEntriesWithScale(OamSourceEntry *entries, s32 anchorColumn, s32 anchorRow, u32 flags, u8 addend,
                               u8 listRecordIndex, s32 *scaleRecord, u16 angle, RotationCenter *center, u8 stopBits) {
    MtxFx22 scaleMatrix;
    s32 absElement0;
    u16 flipBitsShifted;
    MTX_Identity22_(&scaleMatrix);
    if (scaleRecord != NULL) {
        scaleMatrix.mElements[0] = FX_Div(scaleMatrix.mElements[0], scaleRecord[1]);
        scaleMatrix.mElements[3] = FX_Div(scaleMatrix.mElements[3], scaleRecord[2]);
    }
    if (flags & 4 || scaleMatrix.mElements[0] == 0x1000 && scaleMatrix.mElements[3] == 0x1000 && angle == 0) {
        return AddSubOamEntriesUnscaled(entries, anchorColumn, anchorRow, flags, addend, listRecordIndex, stopBits);
    }
    flipBitsShifted = (flags & 3) << 12;
    if ((entries->mUnk_02 ^ flipBitsShifted) & 0x1000) {
        scaleMatrix.mElements[0] = -scaleMatrix.mElements[0];
    }
    if ((entries->mUnk_02 ^ flipBitsShifted) & 0x2000) {
        scaleMatrix.mElements[3] = -scaleMatrix.mElements[3];
    }
    absElement0 = scaleMatrix.mElements[0];
    if (absElement0 < 0) {
        absElement0 = -absElement0;
    }
    if (absElement0 < 0x1000 ||
        (scaleMatrix.mElements[3] < 0 ? -scaleMatrix.mElements[3] : scaleMatrix.mElements[3]) < 0x1000 || angle != 0) {
        CopyableRotationCenter centerPoint;
        centerPoint.mCenterX = 0;
        centerPoint.mCenterY = 0;
        if (center != NULL) {
            centerPoint.mCenterX = center->mCenterX;
            centerPoint.mCenterY = center->mCenterY;
        }
        CopyableRotationCenter rotationCenter = centerPoint;
        return AddSubOamEntriesWithScaleAndAngle(entries, anchorColumn, anchorRow, flags, addend, listRecordIndex,
                                                 scaleMatrix.mElements, angle, &rotationCenter, stopBits);
    } else {
        return AddSubOamEntriesWithMatrix(entries, anchorColumn, anchorRow, flags, addend, listRecordIndex,
                                          scaleMatrix.mElements, stopBits);
    }
}

BOOL AddSubOamEntriesUnscaled(OamSourceEntry *entries, s32 anchorColumn, s32 anchorRow, s32 flags, u8 addend,
                              u8 listRecordIndex, u8 stopBits) {
    OamSourceEntry newEntry;
    u32 flipBitsShifted;
    u32 columnFlipBit;
    u32 rowFlipBit;
    u8 flagBitsShifted;
    u8 flagBitsHigh;
    s32 y;
    u32 sizeTableIndex;
    s32 x;
    s16 signExtendedColumn;
    flipBitsShifted = (flags & 3) << 28;
    columnFlipBit = flags & 1;
    rowFlipBit = flags & 2;
    flagBitsShifted = (flags & 0x30) >> 4;
    flagBitsHigh = (flags & 0xc0) >> 6;

    do {
        if (gSubRemainingEntryCount == 0) {
            return FALSE;
        }
        if ((u8) entries->mUnk_06 != 1) {
            sizeTableIndex = entries->mSizeIndex + (entries->mShapeIndex << 2);
            signExtendedColumn = entries->mX;
            if (signExtendedColumn & 0x100) {
                signExtendedColumn = signExtendedColumn | 0xfe00;
            }
            if (columnFlipBit != 0) {
                x = anchorColumn - signExtendedColumn - gEntrySizes[sizeTableIndex].mWidth;
            } else {
                x = anchorColumn + signExtendedColumn;
            }
            if (x >= -gEntrySizes[sizeTableIndex].mWidth && x < 256) {
                if (rowFlipBit != 0) {
                    y = anchorRow - entries->mYSigned - gEntrySizes[sizeTableIndex].mHeight;
                } else {
                    y = anchorRow + entries->mYSigned;
                }
                if (y >= -gEntrySizes[sizeTableIndex].mHeight && y < 192) {
                    newEntry.mUnk_00 = entries->mUnk_00 & 0xc000fc00;
                    newEntry.mUnk_04h = entries->mUnk_04h & ~0xf000;
                    newEntry.mX = x;
                    newEntry.mY = y;
                    newEntry.mUnk_00 |= (entries->mUnk_00 & 0x30000000) ^ flipBitsShifted;
                    newEntry.mAddendField = addend + entries->mAddendField;
                    newEntry.mFlagBits4To5 = flagBitsShifted;
                    newEntry.mFlagBits6To7 = flagBitsHigh;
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

BOOL AddSubOamEntriesWithMatrix(OamSourceEntry *entries, s32 anchorColumn, s32 anchorRow, u32 flags, u8 addend,
                                u8 listRecordIndex, s32 *matrix, u8 stopBits) {
    OamSourceEntry newEntry;
    s32 inverseScaleRow;
    s32 x;
    s32 signExtendedColumn;
    u8 flagBitsShifted;
    s32 width;
    s32 inverseScaleColumn;
    s32 height;
    OamMatrixRecord *matrixRecords;
    u16 matrixIndex;
    BoundsRect matrixBounds[2];
    u32 sizeTableIndex;
    s32 y;

    if (gSubMatrixRecordCount >= 128) {
        return FALSE;
    }
    flagBitsShifted = (s32) (flags & 0x30) >> 4;
    CopyBoundsRect((BoundsRect *) matrix, matrixBounds);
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
    matrixRecords[0].mMatrixValue = matrixBounds[0].mOffsetX >> 4;
    matrixRecords[1].mMatrixValue = matrixBounds[0].mOffsetY >> 4;
    matrixRecords[2].mMatrixValue = matrixBounds[0].mHalfWidth >> 4;
    matrixRecords[3].mMatrixValue = matrixBounds[0].mHalfHeight >> 4;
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
                signExtendedColumn = (s16) (signExtendedColumn | 0xfe00);
            }
            if (flags & 1) {
                x = anchorColumn -
                    (s32) ((((s64) inverseScaleColumn * (signExtendedColumn + width / 2)) + 0x800) >> 12) - width / 2;
            } else {
                x = anchorColumn +
                    (s32) ((((s64) inverseScaleColumn * (signExtendedColumn + width / 2)) + 0x800) >> 12) - width / 2;
            }
            if (x >= -width && x < 256) {
                if (flags & 2) {
                    y = anchorRow - (s32) ((((s64) inverseScaleRow * (entries->mYSigned + height / 2)) + 0x800) >> 12) -
                        height / 2;
                } else {
                    y = anchorRow + (s32) ((((s64) inverseScaleRow * (entries->mYSigned + height / 2)) + 0x800) >> 12) -
                        height / 2;
                }
                if (y >= -height && y < 192) {
                    newEntry.mUnk_00 = (entries->mUnk_00 & 0xc000fc00) | 0x100;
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
