#pragma once

#include "types.h"
#include "main/code_020247a8.h"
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

static inline void func_ov130_02126780_inline(OamRecord *a, s32 b, s32 c, s32 d, u32 e, u32 f, s32 g, u32 h, u32 i,
                                              u32 j, s32 k, s32 l) {
    if (g == 0x100 || g == 0x300) {
        if (e == 3) {
            *(u32 *) a = g | (h | (((c & 0xff) | (l << 25)) | (e << 10) | (f << 12)) | ((b & 0x1ff) << 16));
        } else {
            *(u32 *) a =
                g | (h | (((c & 0xff) | ((l << 25) | (i << 13))) | (e << 10) | (f << 12)) | ((b & 0x1ff) << 16));
        }
    } else {
        if (e == 3) {
            *(u32 *) a = g | (h | ((c & 0xff) | (e << 10) | (f << 12)) | ((b & 0x1ff) << 16));
        } else {
            *(u32 *) a = g | (h | ((c & 0xff) | (i << 13) | (e << 10) | (f << 12)) | ((b & 0x1ff) << 16));
        }
    }
    a->mUnk_04 = j | (d << 10) | (k << 12);
}
