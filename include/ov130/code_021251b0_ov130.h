#pragma once

#include "types.h"
#include "main/screen_oam.h"
#include "main/data_02039210.h"

struct NNSG3dResFileHeader;
struct NNSG3dResMdl;
struct NNSG3dResTex;

NNSG3dResMdl *FindModelAndTextureUnguarded(NNSG3dResFileHeader *modelFile, s32 modelIndex, NNSG3dResTex **outTexture);
s32 FindOrAddMatrix(OamRecord *records, s32 *usedCountPointer, s32 *matrix);
void AddOamEntriesToSecondList(void *entries, s32 anchorColumn, s32 anchorRow);
void AddOamEntriesToSecondListEx(void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField, s32 lowerField);
OamRecord *AddOamEntryWithScaleAndAngle(s32 listIndex, void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField,
                                        s32 lowerField, s32 scale, u16 angle);
void AddOamEntryWithMatrix(s32 listIndex, void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField,
                           s32 lowerField, void *matrix);

static inline void func_ov130_02126780_inline(OamRecord *record, s32 column, s32 row, s32 lowerField, u32 entryM, u32 f,
                                              s32 recordWordBits, u32 flagBits, u32 i, u32 j, s32 k, s32 matrixIndex) {
    if (recordWordBits == 0x100 || recordWordBits == 0x300) {
        if (entryM == 3) {
            *(u32 *) record =
                recordWordBits | (flagBits | (((row & 0xff) | (matrixIndex << 25)) | (entryM << 10) | (f << 12)) |
                                  ((column & 0x1ff) << 16));
        } else {
            *(u32 *) record =
                recordWordBits |
                (flagBits | (((row & 0xff) | ((matrixIndex << 25) | (i << 13))) | (entryM << 10) | (f << 12)) |
                 ((column & 0x1ff) << 16));
        }
    } else {
        if (entryM == 3) {
            *(u32 *) record =
                recordWordBits | (flagBits | ((row & 0xff) | (entryM << 10) | (f << 12)) | ((column & 0x1ff) << 16));
        } else {
            *(u32 *) record = recordWordBits | (flagBits | ((row & 0xff) | (i << 13) | (entryM << 10) | (f << 12)) |
                                                ((column & 0x1ff) << 16));
        }
    }
    record->mUnk_04 = j | (lowerField << 10) | (k << 12);
}
