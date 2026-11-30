#include "ov054/code_021618f0_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

// non-matching: frame, regs, order: b in r8 vs r7 (mov r8, r2), v2 in r7 vs r6, v6 in r5 vs r9 (ldr r5, [r2, r0, lsl
// #2]), v8 in r4 vs r8, v7 in r6 vs r4 (sub r6, r2, r1), str sl vs r9 at [sp, #84]; lsl r2, r2, #4 right after str r2,
// [sp, #64] vs after str r2, [sp, #68]; 177 words differ (first +0xc)
void UnkStruct_02161f04::func_ov054_021618f0(UnkStruct_02039208 *a, Unk02161f04A *b, Unk02161f04A *c) {
    Unk02161f04A *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u16 v8;
    if (b == c) {
        return;
    }
    v2 = b + 1;
    if (v2 == c) {
        return;
    }
    UnkStruct_020391e8 v1;
    v1 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)((UnkStruct_020391e8 *) v2, &b->mUnk_04);
    {
        UnkStruct_02039208 v3(*a);
        v3.mUnk_04 += 0x800;
        func_ov010_020f5d70(&v3, &data_ov010_0212acf0);
    }
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_TRANS = -0x8000;
    reg_G3_MTX_TRANS = -0x8000;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_MODE = 2;
    v4 = b->mUnk_10;
    v5 = b->mUnk_0c;
    func_ov010_020f5d4c(&mUnk_08 + v4);
    v6 = data_ov054_0216c230[v4];
    reg_G3_BEGIN_VTXS = 2;
    v7 = b->mUnk_0c - v5;
    v8 = func_01ffcedc(v1.mUnk_08, v1.mUnk_04);
    u32 v9;
    u32 v10;
    {
        s32 v11 = (u16) (s16) ((s16) v8 + 0x4000) >> 4;
        UnkStruct_020391e8 v12(data_02080304[v11 * 2 + 1], data_02080304[v11 * 2]);
        v12.mUnk_08 <<= 4;
        v12.mUnk_04 <<= 4;
        u32 v13;
        {
            UnkStruct_020391e8 v14 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                (UnkStruct_020391e8 *) b, &v12.mUnk_04);
            v13 = (u16) (s16) (v7 >> 8);
            u32 v15 = (u16) (s16) (v14.mUnk_04 >> 6) | ((u16) (s16) (v14.mUnk_08 >> 6) << 16);
            v9 = (u16) (s16) (v6 >> 8) << 16;
            reg_G3_TEXCOORD = v13 | v9;
            reg_G3_VTX_16 = v15;
            reg_G3_VTX_16 = 0;
        }
        {
            UnkStruct_020391e8 v16 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
                (UnkStruct_020391e8 *) b, &v12.mUnk_04);
            u32 v17 = (u16) (s16) (v16.mUnk_04 >> 6) | ((u16) (s16) (v16.mUnk_08 >> 6) << 16);
            v10 = (u16) (s16) ((v6 + 0x40000) >> 8) << 16;
            reg_G3_TEXCOORD = v13 | v10;
            reg_G3_VTX_XY = v17;
        }
    }
    b = v2 + 1;
    v2 += 2;
    for (; v2 < c; v2++) {
        v1 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)((UnkStruct_020391e8 *) v2,
                                                                                  &b->mUnk_04);
        s32 v19 = b->mUnk_0c - v5;
        u16 v20 = func_01ffcedc(v1.mUnk_08, v1.mUnk_04);
        s32 v21 = (u16) (s16) (v8 + (s16) ((((s16) ((s16) v20 - v8)) >> 1) + 0x4000)) >> 4;
        UnkStruct_020391e8 v22(data_02080304[v21 * 2 + 1], data_02080304[v21 * 2]);
        v22.mUnk_04 <<= 4;
        v22.mUnk_08 <<= 4;
        u32 v23;
        u32 v24;
        u32 v25;
        {
            UnkStruct_020391e8 v26 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                (UnkStruct_020391e8 *) b, &v22.mUnk_04);
            v25 = (u16) (s16) (v19 >> 8);
            v23 = (u16) (s16) (v26.mUnk_04 >> 6) | ((u16) (s16) (v26.mUnk_08 >> 6) << 16);
            reg_G3_TEXCOORD = v9 | v25;
            reg_G3_VTX_XY = v23;
        }
        {
            UnkStruct_020391e8 v27 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
                (UnkStruct_020391e8 *) b, &v22.mUnk_04);
            v24 = (u16) (s16) (v27.mUnk_04 >> 6) | ((u16) (s16) (v27.mUnk_08 >> 6) << 16);
            reg_G3_TEXCOORD = v10 | v25;
            reg_G3_VTX_XY = v24;
        }
        s32 v28 = b->mUnk_10;
        if (v28 != v4) {
            v4 = v28;
            reg_G3_END_VTXS = 0;
            func_ov010_020f5d4c(&mUnk_08 + v4);
            s32 v29 = data_ov054_0216c230[v4];
            v5 = b->mUnk_0c;
            v9 = (u16) (s16) (v29 >> 8) << 16;
            v10 = (u16) (s16) ((v29 + 0x40000) >> 8) << 16;
            reg_G3_BEGIN_VTXS = 2;
            reg_G3_TEXCOORD = v9;
            reg_G3_VTX_XY = v23;
            reg_G3_TEXCOORD = v10;
            reg_G3_VTX_XY = v24;
        }
        b = v2;
        v8 = v20;
    }
    {
        s32 v30 = (u16) (s16) ((s16) v8 + 0x4000) >> 4;
        UnkStruct_020391e8 v31(data_02080304[v30 * 2 + 1], data_02080304[v30 * 2]);
        v31.mUnk_08 <<= 4;
        v31.mUnk_04 <<= 4;
        u32 v32;
        s32 v37 = b->mUnk_0c - v5;
        {
            UnkStruct_020391e8 v33 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                (UnkStruct_020391e8 *) b, &v31.mUnk_04);
            v32 = (u16) (s16) (v37 >> 8);
            u32 v34 = (u16) (s16) (v33.mUnk_04 >> 6) | ((u16) (s16) (v33.mUnk_08 >> 6) << 16);
            reg_G3_TEXCOORD = v9 | v32;
            reg_G3_VTX_XY = v34;
        }
        {
            UnkStruct_020391e8 v35 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
                (UnkStruct_020391e8 *) b, &v31.mUnk_04);
            u32 v36 = (u16) (s16) (v35.mUnk_04 >> 6) | ((u16) (s16) (v35.mUnk_08 >> 6) << 16);
            reg_G3_TEXCOORD = v10 | v32;
            reg_G3_VTX_XY = v36;
        }
    }
    reg_G3_END_VTXS = 0;
}
