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

void AddOamEntriesWithScaleAndAngle(s32 listIndex, void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField,
                                    s32 lowerField, s32 horizontalScale, s32 verticalScale, s32 angle, s32 j) {
    OamSourceEntry *v1 = (OamSourceEntry *) entries;
    s32 *v2;
    s32 *v3;
    s32 v9;
    s32 v10;
    s32 v7;
    OamRecord *v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 m[4];
    if (listIndex == 0) {
        v4 = gOamBufferFirstScreen + gFirstScreenOamEntryCount;
        v2 = &gFirstScreenOamEntryCount;
        v3 = &gFirstScreenMatrixRecordCount;
    } else {
        v4 = gOamBufferSecondScreen + gSecondScreenOamEntryCount;
        v2 = &gSecondScreenOamEntryCount;
        v3 = &gSecondScreenMatrixRecordCount;
    }
    s32 v15 = ((u16) (s16) angle >> 4) * 2;
    s32 v18 = 0;
    s32 v19 = 0x300;
    s32 v20 = 0x100;
    while (true) {
        if (*v2 >= 128) {
            return;
        }
        OamSourceEntry *o = (OamSourceEntry *) v1;
        v5 = o->mX;
        if (v5 >= 256) {
            v5 -= 512;
        }
        v6 = v1->mUnk_00s;
        v7 = GetOamWidth((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
        v8 = GetOamHeight((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
        if (horizontalScale != 0x1000 || verticalScale != 0x1000 || angle != 0) {
            s32 v38 = (v5 + (v7 >> 1)) << 12;
            s32 v39 = (v6 + (v8 >> 1)) << 12;
            s32 v21 = v7 >> 1;
            s32 v22 = v8 >> 1;
            if (horizontalScale != 0x1000) {
                v38 = FX_Div(v38, horizontalScale);
            }
            if (verticalScale != 0x1000) {
                v39 = FX_Div(v39, verticalScale);
            }
            if (angle != 0) {
                s32 v23 = data_02080304[v15];
                s32 v24 = data_02080304[v15 + 1];
                s64 w1 = (s64) v23 * v39;
                s64 w2 = (s64) v24 * v39;
                s64 w3 = (s64) v24 * v38;
                s64 w4 = (s64) v23 * v38;
                s32 v25 = (s32) ((w3 + 0x800) >> 12) - (s32) ((w1 + 0x800) >> 12);
                s32 v26 = (s32) ((w2 + 0x800) >> 12) + (s32) ((w4 + 0x800) >> 12);
                v5 = (v25 >> 12) - v21;
                v6 = (v26 >> 12) - v22;
            } else {
                v5 = (v38 >> 12) - v21;
                v6 = (v39 >> 12) - v22;
            }
            if (((v1->mUnk_00 << 22) >> 30) != 1) {
                v5 -= v21;
                v7 <<= 1;
                v6 -= v22;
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
                if (v1->mUnk_06 == 0xffff) {
                    return;
                }
                v1++;
                continue;
            }
            if (v6 + v7 < 0 || v6 > 192) {
                if (v1->mUnk_06 == 0xffff) {
                    return;
                }
                v1++;
                continue;
            }
        } else {
            if (v5 + v7 < 0 || v5 > 256) {
                if (v1->mUnk_06 == 0xffff) {
                    return;
                }
                v1++;
                continue;
            }
            if (v6 + v8 < 0 || v6 > 192) {
                if (v1->mUnk_06 == 0xffff) {
                    return;
                }
                v1++;
                continue;
            }
        }
        s32 v27;
        s32 v28;
        if (upperField == -1) {
            v27 = (v1->mUnk_04 << 16) >> 28;
        } else {
            v27 = upperField;
        }
        if (lowerField == -1) {
            v28 = (v1->mUnk_04 << 20) >> 30;
        } else {
            v28 = lowerField;
        }
        if (j > 0) {
            v8 = j;
        } else {
            v8 = (v1->mUnk_00 << 20) >> 30;
        }
        if (horizontalScale != 0x1000 || verticalScale != 0x1000 || angle != 0) {
            s32 v29 = (angle >> 4) * 2;
            s16 v30 = data_02080304[v29 + 1];
            s16 v31 = data_02080304[v29];
            m[0] = (v30 * horizontalScale + 0x800) >> 12;
            m[1] = (v31 * horizontalScale + 0x800) >> 12;
            m[2] = -((v31 * verticalScale + 0x800) >> 12);
            m[3] = (v30 * verticalScale + 0x800) >> 12;
            if (o->mUnk_00 & 0x10000000) {
                m[0] = -m[0];
                m[1] = -m[1];
            }
            if (o->mUnk_00 & 0x20000000) {
                m[2] = -m[2];
                m[3] = -m[3];
            }
            v9 = FindOrAddMatrix(v4 - *v2, v3, m);
            if (v9 == -1) {
                if (v1->mUnk_06 == 0xffff) {
                    return;
                }
                v1++;
                continue;
            }
            if (((v1->mUnk_00 << 22) >> 30) == 1) {
                v10 = v20;
            } else {
                v10 = v19;
            }
        } else {
            v9 = v18;
            v10 = v1->mUnk_00 & 0x30000000;
        }
        func_ov130_02126780_inline(v4, v5, v6, v28, v8, o->mUnk_0c, v10, o->mUnk_00 & 0xc000c000, o->mUnk_0d, o->mT,
                                   v27, v9);
        v4++;
        *v2 += 1;
        if (v1->mUnk_06 == 0xffff) {
            return;
        }
        v1++;
    }
}
