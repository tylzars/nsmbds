#include "ov130/code_021226e0_ov130.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/second_startup_screen.h"
#include "main/code_020018ec.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "main/screen_transition_process.h"
#include "main/code_0201f2e0.h"
#include "main/g3x_init.h"
#include "main/minigames_text_screen.h"
#include "main/code_02024f1c.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205d1b0.h"
#include "code_0205f7fc.h"
#include "code_0206054c.h"
#include "code_02067e84.h"
#include "ov130/code_02123944_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "main/nameplate_screen.h"
#include "main/textured_strip.h"
#include "main/code_02005eb0.h"
#include "main/code_020204d0.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "autoload_2/vector.h"
#include "code_01ff8f20.h"
#include "code_01ffc968.h"
#include "code_02059220.h"
#include "code_0205a050.h"
#include "code_0205a70c.h"
#include "code_02057ba8.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02018fb8.h"
#include "code_01ff8be0.h"
#include "code_02066e98.h"
#include "code_02057b8c.h"
#include "code_020580c4.h"
#include "main/sub_oam.h"
#include "ov000/code_020b16a0.h"
#include "ov000/reactive_object.h"
#include "main/file_slot.h"
#include "code_0207d1b8.h"
#include "main/code_02025f50.h"
#include "ov127/unk_types.h"

inline EndFadeProcess::~EndFadeProcess() {}

void AddOamEntriesWithScaleAndAngle(s32 listIndex, void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField,
                                    s32 lowerField, s32 horizontalScale, s32 verticalScale, s32 angle,
                                    s32 overrideField) {
    OamSourceEntry *entry = (OamSourceEntry *) entries;
    s32 *recordCountPtr;
    s32 *matrixUsedCountPtr;
    s32 matrixIndex;
    s32 v10;
    s32 v7;
    OamRecord *record;
    s32 entryColumn;
    s32 entryRow;
    s32 v8;
    s32 matrix[4];
    if (listIndex == 0) {
        record = gOamBufferFirstScreen + gFirstScreenOamEntryCount;
        recordCountPtr = &gFirstScreenOamEntryCount;
        matrixUsedCountPtr = &gFirstScreenMatrixRecordCount;
    } else {
        record = gOamBufferSecondScreen + gSecondScreenOamEntryCount;
        recordCountPtr = &gSecondScreenOamEntryCount;
        matrixUsedCountPtr = &gSecondScreenMatrixRecordCount;
    }
    s32 rotationTableIndex = ((u16) (s16) angle >> 4) * 2;
    s32 v18 = 0;
    s32 v19 = 0x300;
    s32 v20 = 0x100;
    while (true) {
        if (*recordCountPtr >= 128) {
            return;
        }
        OamSourceEntry *o = (OamSourceEntry *) entry;
        entryColumn = o->mX;
        if (entryColumn >= 256) {
            entryColumn -= 512;
        }
        entryRow = entry->mUnk_00s;
        v7 = GetOamWidth((entry->mUnk_00 << 16) >> 30, entry->mUnk_00 >> 30);
        v8 = GetOamHeight((entry->mUnk_00 << 16) >> 30, entry->mUnk_00 >> 30);
        if (horizontalScale != 0x1000 || verticalScale != 0x1000 || angle != 0) {
            s32 centerX = (entryColumn + (v7 >> 1)) << 12;
            s32 centerY = (entryRow + (v8 >> 1)) << 12;
            s32 halfWidth = v7 >> 1;
            s32 halfHeight = v8 >> 1;
            if (horizontalScale != 0x1000) {
                centerX = FX_Div(centerX, horizontalScale);
            }
            if (verticalScale != 0x1000) {
                centerY = FX_Div(centerY, verticalScale);
            }
            if (angle != 0) {
                s32 sineValue = data_02080304[rotationTableIndex];
                s32 cosineValue = data_02080304[rotationTableIndex + 1];
                s64 sineTimesY = (s64) sineValue * centerY;
                s64 cosineTimesY = (s64) cosineValue * centerY;
                s64 cosineTimesX = (s64) cosineValue * centerX;
                s64 sineTimesX = (s64) sineValue * centerX;
                s32 rotatedX = (s32) ((cosineTimesX + 0x800) >> 12) - (s32) ((sineTimesY + 0x800) >> 12);
                s32 rotatedY = (s32) ((cosineTimesY + 0x800) >> 12) + (s32) ((sineTimesX + 0x800) >> 12);
                entryColumn = (rotatedX >> 12) - halfWidth;
                entryRow = (rotatedY >> 12) - halfHeight;
            } else {
                entryColumn = (centerX >> 12) - halfWidth;
                entryRow = (centerY >> 12) - halfHeight;
            }
            if (((entry->mUnk_00 << 22) >> 30) != 1) {
                entryColumn -= halfWidth;
                v7 <<= 1;
                entryRow -= halfHeight;
                v8 <<= 1;
            }
        }
        entryColumn += anchorColumn;
        entryRow += anchorRow;
        if (angle != 0) {
            if (v7 < v8) {
                v7 = v8;
            }
            if (entryColumn + v7 < 0 || entryColumn > 256) {
                if (entry->mUnk_06 == 0xffff) {
                    return;
                }
                entry++;
                continue;
            }
            if (entryRow + v7 < 0 || entryRow > 192) {
                if (entry->mUnk_06 == 0xffff) {
                    return;
                }
                entry++;
                continue;
            }
        } else {
            if (entryColumn + v7 < 0 || entryColumn > 256) {
                if (entry->mUnk_06 == 0xffff) {
                    return;
                }
                entry++;
                continue;
            }
            if (entryRow + v8 < 0 || entryRow > 192) {
                if (entry->mUnk_06 == 0xffff) {
                    return;
                }
                entry++;
                continue;
            }
        }
        s32 upperValue;
        s32 lowerValue;
        if (upperField == -1) {
            upperValue = (entry->mUnk_04 << 16) >> 28;
        } else {
            upperValue = upperField;
        }
        if (lowerField == -1) {
            lowerValue = (entry->mUnk_04 << 20) >> 30;
        } else {
            lowerValue = lowerField;
        }
        if (overrideField > 0) {
            v8 = overrideField;
        } else {
            v8 = (entry->mUnk_00 << 20) >> 30;
        }
        if (horizontalScale != 0x1000 || verticalScale != 0x1000 || angle != 0) {
            s32 matrixTableIndex = (angle >> 4) * 2;
            s16 cosineForMatrix = data_02080304[matrixTableIndex + 1];
            s16 sineForMatrix = data_02080304[matrixTableIndex];
            matrix[0] = (cosineForMatrix * horizontalScale + 0x800) >> 12;
            matrix[1] = (sineForMatrix * horizontalScale + 0x800) >> 12;
            matrix[2] = -((sineForMatrix * verticalScale + 0x800) >> 12);
            matrix[3] = (cosineForMatrix * verticalScale + 0x800) >> 12;
            if (o->mUnk_00 & 0x10000000) {
                matrix[0] = -matrix[0];
                matrix[1] = -matrix[1];
            }
            if (o->mUnk_00 & 0x20000000) {
                matrix[2] = -matrix[2];
                matrix[3] = -matrix[3];
            }
            matrixIndex = FindOrAddMatrix(record - *recordCountPtr, matrixUsedCountPtr, matrix);
            if (matrixIndex == -1) {
                if (entry->mUnk_06 == 0xffff) {
                    return;
                }
                entry++;
                continue;
            }
            if (((entry->mUnk_00 << 22) >> 30) == 1) {
                v10 = v20;
            } else {
                v10 = v19;
            }
        } else {
            matrixIndex = v18;
            v10 = entry->mUnk_00 & 0x30000000;
        }
        func_ov130_02126780_inline(record, entryColumn, entryRow, lowerValue, v8, o->mUnk_0c, v10,
                                   o->mUnk_00 & 0xc000c000, o->mUnk_0d, o->mT, upperValue, matrixIndex);
        record++;
        *recordCountPtr += 1;
        if (entry->mUnk_06 == 0xffff) {
            return;
        }
        entry++;
    }
}
