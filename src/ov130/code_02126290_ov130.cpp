#include "ov130/code_021226e0_ov130.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "main/code_020132a0.h"
#include "main/code_0201f2e0.h"
#include "main/code_020236bc.h"
#include "main/code_02023f80.h"
#include "main/code_02024f1c.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205d1b0.h"
#include "code_0205f7fc.h"
#include "code_0206054c.h"
#include "code_02067e84.h"
#include "ov130/code_02123944_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"
#include "main/code_02005eb0.h"
#include "main/code_020204d0.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043fe0.h"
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
#include "main/code_0200bed4.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "code_0207d1b8.h"
#include "main/code_02025f50.h"
#include "ov127/unk_types.h"

inline EndFadeProcess::~EndFadeProcess() {}

void AddOamEntryWithMatrix(s32 listIndex, void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField,
                           s32 lowerField, void *matrix) {
    OamSourceEntry *v1 = (OamSourceEntry *) entries;
    OamSourceEntry *o = (OamSourceEntry *) entries;
    OamRecord *v4;
    s32 *v3;
    s32 *v2;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 i;
    if (listIndex == 0) {
        v2 = &gFirstScreenOamEntryCount;
        i = *v2;
        if (i >= 128) {
            return;
        }
        v3 = &gFirstScreenMatrixRecordCount;
        v4 = gOamBufferFirstScreen + i;
    } else {
        v2 = &gSecondScreenOamEntryCount;
        i = *v2;
        if (i >= 128) {
            return;
        }
        v3 = &gSecondScreenMatrixRecordCount;
        v4 = gOamBufferSecondScreen + i;
    }
    v5 = o->mX;
    if (v5 >= 256) {
        v5 -= 512;
    }
    v6 = v1->mUnk_00s;
    v5 += anchorColumn;
    v6 += anchorRow;
    v7 = GetOamWidth((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
    v8 = GetOamHeight((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
    if (matrix != 0) {
        if (((v1->mUnk_00 << 22) >> 30) != 1) {
            v5 -= v7 >> 1;
            v6 -= v8 >> 1;
            v7 <<= 1;
            v8 <<= 1;
        }
    }
    if (v5 + v7 < 0) {
        return;
    }
    if (v5 > 256) {
        return;
    }
    if (v6 + v8 < 0) {
        return;
    }
    if (v6 > 192) {
        return;
    }
    if (upperField == -1) {
        upperField = (v1->mUnk_04 << 16) >> 28;
    }
    if (lowerField == -1) {
        lowerField = (v1->mUnk_04 << 20) >> 30;
    }
    if (matrix != 0) {
        v9 = FindOrAddMatrix(v4 - *v2, v3, (s32 *) matrix);
        if (v9 == -1) {
            return;
        }
        if (((v1->mUnk_00 << 22) >> 30) == 1) {
            v10 = 0x100;
        } else {
            v10 = 0x300;
        }
    } else {
        v9 = 0;
        v10 = v1->mUnk_00 & 0x30000000;
    }
    func_ov130_02126780_inline(v4, v5, v6, lowerField, o->mM, o->mUnk_0c, v10, o->mUnk_00 & 0xc000c000, o->mUnk_0d,
                               o->mT, upperField, v9);
    *v2 += 1;
}

OamRecord *AddOamEntryWithScaleAndAngle(s32 listIndex, void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField,
                                        s32 lowerField, s32 scale, u16 angle) {
    OamSourceEntry *v1 = (OamSourceEntry *) entries;
    OamSourceEntry *o = (OamSourceEntry *) entries;
    s32 v7;
    OamRecord *v4;
    s32 v5;
    s32 v6;
    s32 *v3;
    s32 *v2;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 m[4];
    s32 i;
    if (listIndex == 0) {
        v2 = &gFirstScreenOamEntryCount;
        i = *v2;
        if (i >= 128) {
            return 0;
        }
        v3 = &gFirstScreenMatrixRecordCount;
        v4 = gOamBufferFirstScreen + i;
    } else {
        v2 = &gSecondScreenOamEntryCount;
        i = *v2;
        if (i >= 128) {
            return 0;
        }
        v3 = &gSecondScreenMatrixRecordCount;
        v4 = gOamBufferSecondScreen + i;
    }
    v5 = o->mX;
    if (v5 >= 256) {
        v5 -= 512;
    }
    v6 = v1->mUnk_00s;
    v7 = GetOamWidth((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
    v8 = GetOamHeight((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
    if (angle != 0) {
        s32 v12 = data_02080304[((u16) (s16) angle >> 4) * 2];
        s32 v15 = data_02080304[((u16) (s16) angle >> 4) * 2 + 1];
        s32 v16 = v6 + (v8 >> 1);
        s32 v17 = v5 + (v7 >> 1);
        s32 v18 = v17 * v15 - v16 * v12;
        s32 v19 = v16 * v15 + v17 * v12;
        v5 = (v18 >> 12) - (v7 >> 1);
        v6 = (v19 >> 12) - (v8 >> 1);
    }
    if (scale != 0x1000 || angle != 0) {
        if (((v1->mUnk_00 << 22) >> 30) != 1) {
            v5 -= v7 >> 1;
            v6 -= v8 >> 1;
            v7 <<= 1;
            v8 <<= 1;
        }
    }
    v5 += anchorColumn;
    v6 += anchorRow;
    if (angle != 0) {
        if (v7 < v8) {
            v7 = v8;
        }
        if (v5 + v7 < 0 || v5 > 256) {
            return 0;
        }
        if (v6 + v7 < 0 || v6 > 192) {
            return 0;
        }
    } else {
        if (v5 + v7 < 0 || v5 > 256) {
            return 0;
        }
        if (v6 + v8 < 0 || v6 > 192) {
            return 0;
        }
    }
    if (upperField == -1) {
        upperField = (v1->mUnk_04 << 16) >> 28;
    }
    if (lowerField == -1) {
        lowerField = (v1->mUnk_04 << 20) >> 30;
    }
    if (scale != 0x1000 || angle != 0) {
        s32 v21 = data_02080304[(angle >> 4) * 2 + 1];
        s32 v20 = data_02080304[(angle >> 4) * 2];
        s32 v23 = (v21 * scale + 0x800) >> 12;
        m[0] = v23;
        m[1] = ((v20 * scale + 0x800) >> 12);
        m[2] = -((v20 * scale + 0x800) >> 12);
        m[3] = v23;
        if (o->mUnk_00 & 0x10000000) {
            m[1] = -((v20 * scale + 0x800) >> 12);
            m[0] = -v23;
        }
        if (o->mUnk_00 & 0x20000000) {
            m[2] = -m[2];
            m[3] = -m[3];
        }
        v9 = FindOrAddMatrix(v4 - *v2, v3, m);
        if (v9 == -1) {
            return 0;
        }
        if (((v1->mUnk_00 << 22) >> 30) == 1) {
            v10 = 0x100;
        } else {
            v10 = 0x300;
        }
    } else {
        v9 = 0;
        v10 = v1->mUnk_00 & 0x30000000;
    }
    func_ov130_02126780_inline(v4, v5, v6, lowerField, o->mM, o->mUnk_0c, v10, o->mUnk_00 & 0xc000c000, o->mUnk_0d,
                               o->mT, upperField, v9);
    *v2 += 1;
    return v4;
}

void AddOamEntriesToSecondListEx(void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField, s32 lowerField) {
    AddOamEntriesWithScaleAndAngle(1, entries, anchorColumn, anchorRow, upperField, lowerField, 0x1000, 0x1000, 0, -1);
}

void AddOamEntriesToSecondList(void *entries, s32 anchorColumn, s32 anchorRow) {
    AddOamEntriesWithScaleAndAngle(1, entries, anchorColumn, anchorRow, -1, -1, 0x1000, 0x1000, 0, -1);
}
