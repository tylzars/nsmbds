#include "ov059/code_021727e0_ov059.h"
#include "ov059/unk_types.h"
#include "registers.h"

static inline void func_ov059_021727e0_inline(TextureParams *b) {
    TextureParams *a = b;
    reg_G3_TEXIMAGE_PARAM = a->mTexImageParam;
    reg_G3_TEXPLTT_BASE = a->mTexPlttBase;
}

void Unk0217472cA::DrawWaveQuads(s32 amplitude) {
    s32 v13;
    s16 v1 = mUnk_34;
    s32 v5 = 0x4000;
    s32 v6 = 0x20000;
    u16 v11 = 0x1000;
    v13 = MUL_FIXED12_ROUNDED(v1, v5) << 12 >> 16;
    s32 v4 = v13;
    s16 v3 = -0x1000;
    v3 -= MUL_FIXED12_ROUNDED(amplitude, data_02080304[v11 >> 4 << 1]) >> 4;
    v6 -= 0x8000;
    func_ov059_021727e0_inline(&mTextureParams[0]);
    v5 += 0x4000;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0x2000000;
    reg_G3_VTX_16 = 0xf000;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x2000100;
    reg_G3_VTX_XY = 0;
    reg_G3_TEXCOORD = 0x1c00100;
    u32 v9 = (u16) v4 << 16;
    reg_G3_VTX_XY = v9;
    reg_G3_TEXCOORD = 0x1c00000;
    reg_G3_VTX_XY = (u16) v3 | v9;
    reg_G3_END_VTXS = 0;
    func_ov059_021727e0_inline(&mTextureParams[2]);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0x2000000;
    reg_G3_VTX_XY = 0;
    reg_G3_TEXCOORD = 0x2000100;
    reg_G3_VTX_XY = 0x1000;
    reg_G3_TEXCOORD = 0x1c00100;
    reg_G3_VTX_XY = (u16) (s16) -v3 | v9;
    reg_G3_TEXCOORD = 0x1c00000;
    reg_G3_VTX_XY = v9;
    reg_G3_END_VTXS = 0;
    s16 v14;
    u32 v16;
    s32 v15 = 0x1c000;
    v13 = MUL_FIXED12_ROUNDED(v5, v1) << 12 >> 16;
    v11 += 0x1000;
    v14 = -0x1000;
    v14 -= MUL_FIXED12_ROUNDED(amplitude, data_02080304[v11 >> 4 << 1]) >> 4;
    for (s32 v7 = 1; v7 < 8; v7++) {
        func_ov059_021727e0_inline(&mTextureParams[0]);
        u32 v17 = (u16) (v15 << 8 >> 16) << 16;
        reg_G3_BEGIN_VTXS = 1;
        reg_G3_TEXCOORD = v17;
        reg_G3_VTX_XY = (u16) v3 | (u16) v4 << 16;
        reg_G3_TEXCOORD = v17 | 0x100;
        reg_G3_VTX_XY = (u16) v4 << 16;
        u32 v18 = (u16) (s16) (v6 >> 8) << 16;
        reg_G3_TEXCOORD = v18 | 0x100;
        v16 = (u16) v13 << 16;
        reg_G3_VTX_XY = v16;
        reg_G3_TEXCOORD = v18;
        reg_G3_VTX_XY = (u16) v14 | v16;
        reg_G3_END_VTXS = 0;
        func_ov059_021727e0_inline(&mTextureParams[2]);
        reg_G3_BEGIN_VTXS = 1;
        reg_G3_TEXCOORD = v17;
        reg_G3_VTX_XY = (u16) v4 << 16;
        reg_G3_TEXCOORD = v17 | 0x100;
        reg_G3_VTX_XY = (u16) (s16) -v3 | (u16) v4 << 16;
        reg_G3_TEXCOORD = v18 | 0x100;
        reg_G3_VTX_XY = (u16) (s16) -v14 | v16;
        reg_G3_TEXCOORD = v18;
        reg_G3_VTX_XY = v16;
        reg_G3_END_VTXS = 0;
        v3 = v14;
        v4 = v13;
        v15 = v6;
        v6 -= 0x4000;
        v5 += 0x4000;
        v13 = MUL_FIXED12_ROUNDED(v5, v1) << 12 >> 16;
        v11 += 0x1000;
        v14 = -0x1000;
        v14 -= MUL_FIXED12_ROUNDED(amplitude, data_02080304[v11 >> 4 << 1]) >> 4;
    }
    func_ov059_021727e0_inline(&mTextureParams[1]);
    u16 v19 = (s16) (v4 + 0x1000);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = v16 | 0xf000;
    reg_G3_TEXCOORD = 0x1000100;
    reg_G3_VTX_XY = v16;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v19 << 16;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = v19 << 16 | 0xf000;
    reg_G3_END_VTXS = 0;
    func_ov059_021727e0_inline(&mTextureParams[3]);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = v16;
    reg_G3_TEXCOORD = 0x1000100;
    reg_G3_VTX_XY = v16 | 0x1000;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v19 << 16 | 0x1000;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = v19 << 16;
    reg_G3_END_VTXS = 0;
}
