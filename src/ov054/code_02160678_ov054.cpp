#include "ov054/code_02160678_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

// non-matching: frame, regs, order: each packed value loads mUnk_04 before mUnk_08 (ldr r0, [sp, #48] vs ldr r0,
// [sp, #52]) with the b->mUnk_0c load inside it vs after the orr; first mov r9, r7 after the reg_G3_TEXCOORD store vs
// before it; cmp r7, r8 before str r4, [sp, #56] and str r4, [sp, #32] vs after them; 122 words differ (first +0x170)
void UnkStruct_02160bd4::func_ov054_02160678(UnkStruct_02039208 *a, Unk02160bd4A *b, Unk02160bd4A *c) {
    UnkStruct_020391e8 v1;
    Unk02160bd4A *v2;
    for (v2 = b + 1; v2 < c; v2++) {
        if (func_ov054_02160c0c((UnkStruct_020391e8 *) b, (UnkStruct_020391e8 *) v2, &v1) != 0) {
            break;
        }
    }
    if (v2 == c) {
        return;
    }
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
    func_ov010_020f5d4c(&mUnk_0c);
    s32 v4 = (s8) mUnk_18;
    s32 v5 = mUnk_14;
    reg_G3_BEGIN_VTXS = mUnk_08;
    u16 v6 = func_01ffcedc(v1.mUnk_08, v1.mUnk_04);
    u32 v7;
    {
        s32 v8 = (u16) (s16) ((s16) v6 + 0x4000) >> 4;
        UnkStruct_020391e8 v9(data_02080304[v8 * 2 + 1], data_02080304[v8 * 2]);
        v9.mUnk_04 *= v4;
        v9.mUnk_08 *= v4;
        {
            UnkStruct_020391e8 v10 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                (UnkStruct_020391e8 *) b, &v9.mUnk_04);
            u32 v11 = (u16) (s16) (v10.mUnk_04 >> 6) | ((u16) (s16) (v10.mUnk_08 >> 6) << 16);
            reg_G3_TEXCOORD = (u16) (s16) (b->mUnk_0c >> 8);
            reg_G3_VTX_16 = v11;
            reg_G3_VTX_16 = 0;
        }
        {
            UnkStruct_020391e8 v12 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
                (UnkStruct_020391e8 *) b, &v9.mUnk_04);
            u16 v27 = (u16) (s16) (v5 >> 8);
            u32 v13 = (u16) (s16) (v12.mUnk_04 >> 6) | ((u16) (s16) (v12.mUnk_08 >> 6) << 16);
            v7 = v27 << 16;
            reg_G3_TEXCOORD = (u16) (s16) (b->mUnk_0c >> 8) | (v27 << 16);
            b = v2;
            v2++;
            reg_G3_VTX_XY = v13;
        }
    }
    for (; v2 < c; v2++) {
        if (func_ov054_02160c0c((UnkStruct_020391e8 *) b, (UnkStruct_020391e8 *) v2, &v1) != 0) {
            u16 v14 = func_01ffcedc(v1.mUnk_08, v1.mUnk_04);
            s32 v15 = (u16) (s16) (v6 + (s16) ((((s16) ((s16) v14 - v6)) >> 1) + 0x4000)) >> 4;
            UnkStruct_020391e8 v16(data_02080304[v15 * 2 + 1], data_02080304[v15 * 2]);
            v16.mUnk_04 *= v4;
            v16.mUnk_08 *= v4;
            {
                UnkStruct_020391e8 v17 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                    (UnkStruct_020391e8 *) b, &v16.mUnk_04);
                u32 v18 = (u16) (s16) (v17.mUnk_04 >> 6) | ((u16) (s16) (v17.mUnk_08 >> 6) << 16);
                reg_G3_TEXCOORD = (u16) (s16) (b->mUnk_0c >> 8);
                reg_G3_VTX_XY = v18;
            }
            {
                UnkStruct_020391e8 v19 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
                    (UnkStruct_020391e8 *) b, &v16.mUnk_04);
                u32 v20 = (u16) (s16) (v19.mUnk_04 >> 6) | ((u16) (s16) (v19.mUnk_08 >> 6) << 16);
                v6 = v14;
                reg_G3_TEXCOORD = v7 | (u16) (s16) (b->mUnk_0c >> 8);
                b = v2;
                reg_G3_VTX_XY = v20;
            }
        }
    }
    {
        s32 v21 = (u16) (s16) ((s16) v6 + 0x4000) >> 4;
        UnkStruct_020391e8 v22(data_02080304[v21 * 2 + 1], data_02080304[v21 * 2]);
        v22.mUnk_04 *= v4;
        v22.mUnk_08 *= v4;
        {
            UnkStruct_020391e8 v23 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                (UnkStruct_020391e8 *) b, &v22.mUnk_04);
            u32 v24 = (u16) (s16) (v23.mUnk_04 >> 6) | ((u16) (s16) (v23.mUnk_08 >> 6) << 16);
            reg_G3_TEXCOORD = (u16) (s16) (b->mUnk_0c >> 8);
            reg_G3_VTX_XY = v24;
        }
        {
            UnkStruct_020391e8 v25 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
                (UnkStruct_020391e8 *) b, &v22.mUnk_04);
            u32 v26 = (u16) (s16) (v25.mUnk_04 >> 6) | ((u16) (s16) (v25.mUnk_08 >> 6) << 16);
            reg_G3_TEXCOORD = v7 | (u16) (s16) (b->mUnk_0c >> 8);
            reg_G3_VTX_XY = v26;
        }
    }
    reg_G3_END_VTXS = 0;
}
