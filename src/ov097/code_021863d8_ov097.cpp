#include "ov097/code_021863d8_ov097.h"
#include "registers.h"

// non-matching: size: c in r8 vs r5; asr r5, r2, #16 / asr r4, r3, #16 / asr r6, r6, #6 vs the >> 6 first in r4 and
// the >> 16 values in r8 and r6, followed by lsl/asr #16 re-narrowing pairs at +0x4c; size 0x7a4 vs 0x798
void UnkStruct_021863d8::func_ov097_021863d8(UnkStruct_02039208 *a, s16 *b, s32 c, s32 d, s32 e) {
    if (e != 0) {
        s32 v1 = b[0];
        s16 v3 = v1 + 320;
        s16 v2 = v1 - 704;
        s32 v4 = d >> 6;
        a->func_ov010_020f5d70(&data_ov010_0212acf0);
        func_ov010_020f5d4c(&mUnk_18[1]);
        s16 v14 = v4;
        reg_G3_BEGIN_VTXS = 1;
        reg_G3_TEXCOORD = 0;
        reg_G3_VTX_16 = (u16) v14 | (u16) v3 << 16;
        reg_G3_VTX_16 = 0;
        reg_G3_TEXCOORD = 0x1000000;
        reg_G3_VTX_XY = (u16) v14 | (u16) v2 << 16;
        s32 v5 = c < 5 ? (c - 1) << 8 : 0x400;
        s32 v6 = v4 + v5;
        s32 v7 = c < 5 ? (c - 1) << 14 : 0x10000;
        s16 v8 = (s16) ((v7) >> 8);
        reg_G3_TEXCOORD = (u16) v8 | 0x1000000;
        reg_G3_VTX_XY = (u16) v3 << 16 | (u16) v6;
        reg_G3_TEXCOORD = 0;
        reg_G3_VTX_XY = (u16) v2 << 16 | (u16) v6;
        reg_G3_END_VTXS = 0;
        func_ov010_020f5d4c(&mUnk_18[0]);
        s32 v9 = c - 1;
        v6 += (v9 << 8) - 0x800;
        s16 v10 = v6;
        s16 v11 = ((v9 << 14) - 0x20000) << 8 >> 16;
        reg_G3_BEGIN_VTXS = 1;
        reg_G3_TEXCOORD = 0;
        reg_G3_VTX_XY = (u16) v3 << 16 | (u16) v6;
        reg_G3_TEXCOORD = 0x1000000;
        reg_G3_VTX_XY = (u16) v2 << 16 | (u16) v6;
        reg_G3_TEXCOORD = (u16) v11 | 0x1000000;
        reg_G3_VTX_XY = (u16) v2 << 16 | (u16) v10;
        reg_G3_TEXCOORD = (u16) v11;
        reg_G3_VTX_XY = (u16) v3 << 16 | (u16) v10;
        reg_G3_END_VTXS = 0;
        func_ov010_020f5d4c(&mUnk_18[2]);
        s16 v12 = v6 + 0x400;
        reg_G3_BEGIN_VTXS = 1;
        reg_G3_TEXCOORD = 0;
        reg_G3_VTX_XY = (u16) v3 << 16 | (u16) v10;
        reg_G3_TEXCOORD = 0x1000000;
        reg_G3_VTX_XY = (u16) v2 << 16 | (u16) v10;
        reg_G3_TEXCOORD = 0x1000100;
        reg_G3_VTX_XY = (u16) v2 << 16 | (u16) v12;
        reg_G3_TEXCOORD = 0x100;
        reg_G3_VTX_XY = (u16) v3 << 16 | (u16) v12;
        reg_G3_END_VTXS = 0;
        return;
    }
    if (c < 2) {
        return;
    }
    a->func_ov010_020f5d70(&data_ov010_0212acf0);
    s16 *v1 = b + c;
    s16 *v2 = c < 5 ? v1 - 1 : b + 4;
    s32 v3 = d >> 6;
    if (b < v2) {
        func_ov010_020f5d4c(&mUnk_18[1]);
        reg_G3_BEGIN_VTXS = 3;
        s16 v4 = *b;
        s16 v7 = v3;
        s16 v5 = v4 + 320;
        s16 v6 = v4 - 704;
        b++;
        reg_G3_TEXCOORD = 0;
        reg_G3_VTX_16 = (u16) v7 | (u16) v5 << 16;
        reg_G3_VTX_16 = 0;
        reg_G3_TEXCOORD = 0x1000000;
        reg_G3_VTX_XY = (u16) v7 | (u16) v6 << 16;
        v3 += 0x100;
        s32 v8 = 0x4000;
        if (b < v2) {
            s32 v9 = 0x40;
            do {
                s16 v10 = b[0];
                s16 v11 = b[1];
                if (v10 != v4 || v10 != v11) {
                    s16 v12 = v9;
                    s16 v13 = v3;
                    s16 v14 = v10 + 320;
                    s16 v15 = v10 - 704;
                    reg_G3_TEXCOORD = (u16) v12;
                    reg_G3_VTX_XY = (u16) v13 | (u16) v14 << 16;
                    reg_G3_TEXCOORD = (u16) v12 | 0x1000000;
                    reg_G3_VTX_XY = (u16) v13 | (u16) v15 << 16;
                }
                b++;
                v4 = v10;
                v9 += 0x40;
                v8 += 0x4000;
                v3 += 0x100;
            } while (b < v2);
        }
        s16 v16 = *b;
        s16 v17 = (s16) ((v8) >> 8);
        s16 v18 = v3;
        s16 v19 = v16 + 320;
        s16 v20 = v16 - 704;
        reg_G3_TEXCOORD = (u16) v17;
        reg_G3_VTX_XY = (u16) v18 | (u16) v19 << 16;
        reg_G3_TEXCOORD = (u16) v17 | 0x1000000;
        reg_G3_VTX_XY = (u16) v18 | (u16) v20 << 16;
        reg_G3_END_VTXS = 0;
    }
    v2 = v1 - 5;
    if (b < v2) {
        func_ov010_020f5d4c(&mUnk_18[0]);
        reg_G3_BEGIN_VTXS = 3;
        s16 v4 = *b;
        s16 v7 = v3;
        s16 v5 = v4 + 320;
        s16 v6 = v4 - 704;
        b++;
        reg_G3_TEXCOORD = 0;
        reg_G3_VTX_16 = (u16) v7 | (u16) v5 << 16;
        reg_G3_VTX_16 = 0;
        reg_G3_TEXCOORD = 0x1000000;
        reg_G3_VTX_XY = (u16) v7 | (u16) v6 << 16;
        v3 += 0x100;
        s32 v8 = 0x4000;
        if (b < v2) {
            s32 v9 = 0x40;
            do {
                s16 v10 = b[0];
                s16 v11 = b[1];
                if (v10 != v4 || v10 != v11) {
                    s16 v12 = v9;
                    s16 v13 = v3;
                    s16 v14 = v10 + 320;
                    s16 v15 = v10 - 704;
                    reg_G3_TEXCOORD = (u16) v12;
                    reg_G3_VTX_XY = (u16) v13 | (u16) v14 << 16;
                    reg_G3_TEXCOORD = (u16) v12 | 0x1000000;
                    reg_G3_VTX_XY = (u16) v13 | (u16) v15 << 16;
                }
                b++;
                v4 = v10;
                v9 += 0x40;
                v8 += 0x4000;
                v3 += 0x100;
            } while (b < v2);
        }
        s16 v16 = *b;
        s16 v17 = (s16) ((v8) >> 8);
        s16 v18 = v3;
        s16 v19 = v16 + 320;
        s16 v20 = v16 - 704;
        reg_G3_TEXCOORD = (u16) v17;
        reg_G3_VTX_XY = (u16) v18 | (u16) v19 << 16;
        reg_G3_TEXCOORD = (u16) v17 | 0x1000000;
        reg_G3_VTX_XY = (u16) v18 | (u16) v20 << 16;
        reg_G3_END_VTXS = 0;
    }
    v2 = v1 - 1;
    if (b < v2) {
        func_ov010_020f5d4c(&mUnk_18[2]);
        reg_G3_BEGIN_VTXS = 3;
        s16 v4 = *b;
        s16 v7 = v3;
        s16 v5 = v4 + 320;
        s16 v6 = v4 - 704;
        b++;
        reg_G3_TEXCOORD = 0;
        reg_G3_VTX_16 = (u16) v7 | (u16) v5 << 16;
        reg_G3_VTX_16 = 0;
        reg_G3_TEXCOORD = 0x1000000;
        reg_G3_VTX_XY = (u16) v7 | (u16) v6 << 16;
        v3 += 0x100;
        s32 v8 = 0x4000;
        if (b < v2) {
            s32 v9 = 0x40;
            do {
                s16 v10 = b[0];
                s16 v11 = b[1];
                if (v10 != v4 || v10 != v11) {
                    s16 v12 = v9;
                    s16 v13 = v3;
                    s16 v14 = v10 + 320;
                    s16 v15 = v10 - 704;
                    reg_G3_TEXCOORD = (u16) v12;
                    reg_G3_VTX_XY = (u16) v13 | (u16) v14 << 16;
                    reg_G3_TEXCOORD = (u16) v12 | 0x1000000;
                    reg_G3_VTX_XY = (u16) v13 | (u16) v15 << 16;
                }
                b++;
                v4 = v10;
                v9 += 0x40;
                v8 += 0x4000;
                v3 += 0x100;
            } while (b < v2);
        }
        s16 v16 = *b;
        s16 v17 = (s16) ((v8) >> 8);
        s16 v18 = v3;
        s16 v19 = v16 + 320;
        s16 v20 = v16 - 704;
        reg_G3_TEXCOORD = (u16) v17;
        reg_G3_VTX_XY = (u16) v18 | (u16) v19 << 16;
        reg_G3_TEXCOORD = (u16) v17 | 0x1000000;
        reg_G3_VTX_XY = (u16) v18 | (u16) v20 << 16;
        reg_G3_END_VTXS = 0;
    }
}
