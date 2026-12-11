#include "ov130/code_021226e0_ov130.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/second_startup_screen.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "main/screen_transition_process.h"
#include "main/course_table.h"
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

void AddOamEntryWithMatrix(s32 listIndex, void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField,
                           s32 lowerField, void *matrix) {
    OamSourceEntry *v1 = (OamSourceEntry *) entries;
    OamSourceEntry *o = (OamSourceEntry *) entries;
    OamRecord *record;
    s32 *usedMatrixCountPointer;
    s32 *recordCountPointer;
    s32 column;
    s32 row;
    s32 oamWidth;
    s32 oamHeight;
    s32 matrixIndex;
    s32 recordWordBits;
    s32 i;
    if (listIndex == 0) {
        recordCountPointer = &gFirstScreenOamEntryCount;
        i = *recordCountPointer;
        if (i >= 128) {
            return;
        }
        usedMatrixCountPointer = &gFirstScreenMatrixRecordCount;
        record = gOamBufferFirstScreen + i;
    } else {
        recordCountPointer = &gSecondScreenOamEntryCount;
        i = *recordCountPointer;
        if (i >= 128) {
            return;
        }
        usedMatrixCountPointer = &gSecondScreenMatrixRecordCount;
        record = gOamBufferSecondScreen + i;
    }
    column = o->mX;
    if (column >= 256) {
        column -= 512;
    }
    row = v1->mYSigned;
    column += anchorColumn;
    row += anchorRow;
    oamWidth = GetOamWidth((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
    oamHeight = GetOamHeight((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
    if (matrix != NULL) {
        if (((v1->mUnk_00 << 22) >> 30) != 1) {
            column -= oamWidth >> 1;
            row -= oamHeight >> 1;
            oamWidth <<= 1;
            oamHeight <<= 1;
        }
    }
    if (column + oamWidth < 0) {
        return;
    }
    if (column > 256) {
        return;
    }
    if (row + oamHeight < 0) {
        return;
    }
    if (row > 192) {
        return;
    }
    if (upperField == -1) {
        upperField = (v1->mUnk_04 << 16) >> 28;
    }
    if (lowerField == -1) {
        lowerField = (v1->mUnk_04 << 20) >> 30;
    }
    if (matrix != NULL) {
        matrixIndex = FindOrAddMatrix(record - *recordCountPointer, usedMatrixCountPointer, (s32 *) matrix);
        if (matrixIndex == -1) {
            return;
        }
        if (((v1->mUnk_00 << 22) >> 30) == 1) {
            recordWordBits = 0x100;
        } else {
            recordWordBits = 0x300;
        }
    } else {
        matrixIndex = 0;
        recordWordBits = v1->mUnk_00 & 0x30000000;
    }
    func_ov130_02126780_inline(record, column, row, lowerField, o->mM, o->mUnk_0c, recordWordBits,
                               o->mUnk_00 & 0xc000c000, o->mUnk_0d, o->mT, upperField, matrixIndex);
    *recordCountPointer += 1;
}

OamRecord *AddOamEntryWithScaleAndAngle(s32 listIndex, void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField,
                                        s32 lowerField, s32 scale, u16 angle) {
    OamSourceEntry *v1 = (OamSourceEntry *) entries;
    OamSourceEntry *o = (OamSourceEntry *) entries;
    s32 oamWidth;
    OamRecord *record;
    s32 column;
    s32 row;
    s32 *usedMatrixCountPointer;
    s32 *recordCountPointer;
    s32 oamHeight;
    s32 matrixIndex;
    s32 recordWordBits;
    s32 matrix[4];
    s32 i;
    if (listIndex == 0) {
        recordCountPointer = &gFirstScreenOamEntryCount;
        i = *recordCountPointer;
        if (i >= 128) {
            return NULL;
        }
        usedMatrixCountPointer = &gFirstScreenMatrixRecordCount;
        record = gOamBufferFirstScreen + i;
    } else {
        recordCountPointer = &gSecondScreenOamEntryCount;
        i = *recordCountPointer;
        if (i >= 128) {
            return NULL;
        }
        usedMatrixCountPointer = &gSecondScreenMatrixRecordCount;
        record = gOamBufferSecondScreen + i;
    }
    column = o->mX;
    if (column >= 256) {
        column -= 512;
    }
    row = v1->mYSigned;
    oamWidth = GetOamWidth((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
    oamHeight = GetOamHeight((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
    if (angle != 0) {
        s32 evenEntry = data_02080304[((u16) (s16) angle >> 4) * 2];
        s32 oddEntry = data_02080304[((u16) (s16) angle >> 4) * 2 + 1];
        s32 centerRow = row + (oamHeight >> 1);
        s32 centerColumn = column + (oamWidth >> 1);
        s32 rotatedColumn = centerColumn * oddEntry - centerRow * evenEntry;
        s32 rotatedRow = centerRow * oddEntry + centerColumn * evenEntry;
        column = (rotatedColumn >> 12) - (oamWidth >> 1);
        row = (rotatedRow >> 12) - (oamHeight >> 1);
    }
    if (scale != 0x1000 || angle != 0) {
        if (((v1->mUnk_00 << 22) >> 30) != 1) {
            column -= oamWidth >> 1;
            row -= oamHeight >> 1;
            oamWidth <<= 1;
            oamHeight <<= 1;
        }
    }
    column += anchorColumn;
    row += anchorRow;
    if (angle != 0) {
        if (oamWidth < oamHeight) {
            oamWidth = oamHeight;
        }
        if (column + oamWidth < 0 || column > 256) {
            return NULL;
        }
        if (row + oamWidth < 0 || row > 192) {
            return NULL;
        }
    } else {
        if (column + oamWidth < 0 || column > 256) {
            return NULL;
        }
        if (row + oamHeight < 0 || row > 192) {
            return NULL;
        }
    }
    if (upperField == -1) {
        upperField = (v1->mUnk_04 << 16) >> 28;
    }
    if (lowerField == -1) {
        lowerField = (v1->mUnk_04 << 20) >> 30;
    }
    if (scale != 0x1000 || angle != 0) {
        s32 matrixOddEntry = data_02080304[(angle >> 4) * 2 + 1];
        s32 matrixEvenEntry = data_02080304[(angle >> 4) * 2];
        s32 scaledOddEntry = (matrixOddEntry * scale + 0x800) >> 12;
        matrix[0] = scaledOddEntry;
        matrix[1] = ((matrixEvenEntry * scale + 0x800) >> 12);
        matrix[2] = -((matrixEvenEntry * scale + 0x800) >> 12);
        matrix[3] = scaledOddEntry;
        if (o->mUnk_00 & 0x10000000) {
            matrix[1] = -((matrixEvenEntry * scale + 0x800) >> 12);
            matrix[0] = -scaledOddEntry;
        }
        if (o->mUnk_00 & 0x20000000) {
            matrix[2] = -matrix[2];
            matrix[3] = -matrix[3];
        }
        matrixIndex = FindOrAddMatrix(record - *recordCountPointer, usedMatrixCountPointer, matrix);
        if (matrixIndex == -1) {
            return NULL;
        }
        if (((v1->mUnk_00 << 22) >> 30) == 1) {
            recordWordBits = 0x100;
        } else {
            recordWordBits = 0x300;
        }
    } else {
        matrixIndex = 0;
        recordWordBits = v1->mUnk_00 & 0x30000000;
    }
    func_ov130_02126780_inline(record, column, row, lowerField, o->mM, o->mUnk_0c, recordWordBits,
                               o->mUnk_00 & 0xc000c000, o->mUnk_0d, o->mT, upperField, matrixIndex);
    *recordCountPointer += 1;
    return record;
}

void AddOamEntriesToSecondListEx(void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField, s32 lowerField) {
    AddOamEntriesWithScaleAndAngle(1, entries, anchorColumn, anchorRow, upperField, lowerField, 0x1000, 0x1000, 0, -1);
}

void AddOamEntriesToSecondList(void *entries, s32 anchorColumn, s32 anchorRow) {
    AddOamEntriesWithScaleAndAngle(1, entries, anchorColumn, anchorRow, -1, -1, 0x1000, 0x1000, 0, -1);
}
