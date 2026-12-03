#include "ov054/code_021618f0_ov054.h"

void UnkStruct_02161f04::func_ov054_021618f0(UnkStruct_02039208 *a, Unk02161f04A *b, Unk02161f04A *c) {
    Unk02161f04A *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u16 v8;
    s16 v38;
    s16 v39;
    if (b == c) {
        return;
    }
    v2 = b + 1;
    if (v2 == c) {
        return;
    }
    UnkStruct_020391e8 v1;
    v1 = func_02045fb8((UnkStruct_020391e8 *) v2, &b->mUnk_04);
    {
        UnkStruct_02039208 v3(*a);
        v3.x += 0x800;
        v3.func_ov010_020f5d70(&data_ov010_0212acf0);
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
    unsigned long v9;
    unsigned long v10;
    {
        s32 v11 = (u16) (s16) ((s16) v8 + 0x4000) >> 4;
        UnkStruct_020391e8 v12;
        v12.mUnk_04 = data_02080304[v11 * 2 + 1];
        v12.mUnk_04 <<= 4;
        v12.mUnk_08 = data_02080304[v11 * 2];
        v12.mUnk_08 <<= 4;
        u32 v13;
        {
            UnkStruct_020391e8 v14 = func_02045ff4(
                (UnkStruct_020391e8 *) b, &v12.mUnk_04);
            v13 = (u16) (s16) (v7 >> 8);
            v38 = v14.mUnk_04 >> 6;
            v39 = v14.mUnk_08 >> 6;
            u32 v15 = (u16) v38 | ((u16) v39 << 16);
            v9 = (u16) (s16) (v6 >> 8) << 16;
            reg_G3_TEXCOORD = v13 | v9;
            reg_G3_VTX_16 = v15;
            reg_G3_VTX_16 = 0;
        }
        {
            UnkStruct_020391e8 v16 = func_02045fb8(
                (UnkStruct_020391e8 *) b, &v12.mUnk_04);
            v38 = v16.mUnk_04 >> 6;
            v39 = v16.mUnk_08 >> 6;
            u32 v17 = (u16) v38 | ((u16) v39 << 16);
            v10 = (u16) (s16) ((v6 + 0x40000) >> 8) << 16;
            reg_G3_TEXCOORD = v13 | v10;
            reg_G3_VTX_XY = v17;
        }
    }
    b = v2 + 1;
    v2 += 2;
    for (; v2 < c; v2++) {
        v1 = func_02045fb8((UnkStruct_020391e8 *) v2, &b->mUnk_04);
        s32 v19 = b->mUnk_0c - v5;
        u16 v20 = func_01ffcedc(v1.mUnk_08, v1.mUnk_04);
        s32 v21 = (u16) (s16) (v8 + (s16) ((((s16) ((s16) v20 - v8)) >> 1) + 0x4000)) >> 4;
        UnkStruct_020391e8 v22;
        v22.mUnk_04 = data_02080304[v21 * 2 + 1];
        v22.mUnk_04 <<= 4;
        v22.mUnk_08 = data_02080304[v21 * 2];
        v22.mUnk_08 <<= 4;
        s16 v40;
        s16 v41;
        u32 v24;
        u32 v25;
        {
            UnkStruct_020391e8 v26 = func_02045ff4(
                (UnkStruct_020391e8 *) b, &v22.mUnk_04);
            v25 = (u16) (s16) (v19 >> 8);
            v40 = v26.mUnk_04 >> 6;
            v41 = v26.mUnk_08 >> 6;
            reg_G3_TEXCOORD = v9 | v25;
            reg_G3_VTX_XY = (u16) v40 | ((u16) v41 << 16);
        }
        {
            UnkStruct_020391e8 v27 = func_02045fb8(
                (UnkStruct_020391e8 *) b, &v22.mUnk_04);
            v38 = v27.mUnk_04 >> 6;
            v39 = v27.mUnk_08 >> 6;
            reg_G3_TEXCOORD = v10 | v25;
            v24 = (u16) v38 | ((u16) v39 << 16);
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
            reg_G3_VTX_XY = (u16) v40 | ((u16) v41 << 16);
            reg_G3_TEXCOORD = v10;
            reg_G3_VTX_XY = v24;
        }
        b = v2;
        v8 = v20;
    }
    {
        s32 v37 = b->mUnk_0c - v5;
        s32 v30 = (u16) (s16) ((s16) v8 + 0x4000) >> 4;
        UnkStruct_020391e8 v31;
        v31.mUnk_04 = data_02080304[v30 * 2 + 1];
        v31.mUnk_04 <<= 4;
        v31.mUnk_08 = data_02080304[v30 * 2];
        v31.mUnk_08 <<= 4;
        u32 v32;
        {
            UnkStruct_020391e8 v33 = func_02045ff4(
                (UnkStruct_020391e8 *) b, &v31.mUnk_04);
            v32 = (u16) (s16) (v37 >> 8);
            v38 = v33.mUnk_04 >> 6;
            v39 = v33.mUnk_08 >> 6;
            u32 v34 = (u16) v38 | ((u16) v39 << 16);
            reg_G3_TEXCOORD = v9 | v32;
            reg_G3_VTX_XY = v34;
        }
        {
            UnkStruct_020391e8 v35 = func_02045fb8(
                (UnkStruct_020391e8 *) b, &v31.mUnk_04);
            v38 = v35.mUnk_04 >> 6;
            v39 = v35.mUnk_08 >> 6;
            u32 v36 = (u16) v38 | ((u16) v39 << 16);
            reg_G3_TEXCOORD = v10 | v32;
            reg_G3_VTX_XY = v36;
        }
    }
    reg_G3_END_VTXS = 0;
}
