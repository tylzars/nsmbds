#include "ov059/code_021727e0_ov059.h"
#include "ov059/unk_types.h"
#include "registers.h"

static inline void func_ov059_021727e0_inline(TextureParams *textureParams) {
    TextureParams *a = textureParams;
    reg_G3_TEXIMAGE_PARAM = a->mTexImageParam;
    reg_G3_TEXPLTT_BASE = a->mTexPlttBase;
}

void Unk0217472cA::DrawWaveQuads(s32 amplitude) {
    s32 v13;
    s16 coordFactor = mUnk_34;
    s32 coordMultiple = 0x4000;
    s32 nextTexCoord = 0x20000;
    u16 waveAngle = 0x1000;
    v13 = MUL_FIXED12_ROUNDED(coordFactor, coordMultiple) << 12 >> 16;
    s32 coord = v13;
    s16 waveValue = -0x1000;
    waveValue -= MUL_FIXED12_ROUNDED(amplitude, data_02080304[waveAngle >> 4 << 1]) >> 4;
    nextTexCoord -= 0x8000;
    func_ov059_021727e0_inline(&mTextureParams[0]);
    coordMultiple += 0x4000;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0x2000000;
    reg_G3_VTX_16 = 0xf000;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x2000100;
    reg_G3_VTX_XY = 0;
    reg_G3_TEXCOORD = 0x1c00100;
    u32 packedCoord = (u16) coord << 16;
    reg_G3_VTX_XY = packedCoord;
    reg_G3_TEXCOORD = 0x1c00000;
    reg_G3_VTX_XY = (u16) waveValue | packedCoord;
    reg_G3_END_VTXS = 0;
    func_ov059_021727e0_inline(&mTextureParams[2]);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0x2000000;
    reg_G3_VTX_XY = 0;
    reg_G3_TEXCOORD = 0x2000100;
    reg_G3_VTX_XY = 0x1000;
    reg_G3_TEXCOORD = 0x1c00100;
    reg_G3_VTX_XY = (u16) (s16) -waveValue | packedCoord;
    reg_G3_TEXCOORD = 0x1c00000;
    reg_G3_VTX_XY = packedCoord;
    reg_G3_END_VTXS = 0;
    s16 nextWaveValue;
    u32 packedNextCoord;
    s32 texCoord = 0x1c000;
    v13 = MUL_FIXED12_ROUNDED(coordMultiple, coordFactor) << 12 >> 16;
    waveAngle += 0x1000;
    nextWaveValue = -0x1000;
    nextWaveValue -= MUL_FIXED12_ROUNDED(amplitude, data_02080304[waveAngle >> 4 << 1]) >> 4;
    for (s32 segmentIndex = 1; segmentIndex < 8; segmentIndex++) {
        func_ov059_021727e0_inline(&mTextureParams[0]);
        u32 packedTexCoord = (u16) (texCoord << 8 >> 16) << 16;
        reg_G3_BEGIN_VTXS = 1;
        reg_G3_TEXCOORD = packedTexCoord;
        reg_G3_VTX_XY = (u16) waveValue | (u16) coord << 16;
        reg_G3_TEXCOORD = packedTexCoord | 0x100;
        reg_G3_VTX_XY = (u16) coord << 16;
        u32 nextPackedTexCoord = (u16) (s16) (nextTexCoord >> 8) << 16;
        reg_G3_TEXCOORD = nextPackedTexCoord | 0x100;
        packedNextCoord = (u16) v13 << 16;
        reg_G3_VTX_XY = packedNextCoord;
        reg_G3_TEXCOORD = nextPackedTexCoord;
        reg_G3_VTX_XY = (u16) nextWaveValue | packedNextCoord;
        reg_G3_END_VTXS = 0;
        func_ov059_021727e0_inline(&mTextureParams[2]);
        reg_G3_BEGIN_VTXS = 1;
        reg_G3_TEXCOORD = packedTexCoord;
        reg_G3_VTX_XY = (u16) coord << 16;
        reg_G3_TEXCOORD = packedTexCoord | 0x100;
        reg_G3_VTX_XY = (u16) (s16) -waveValue | (u16) coord << 16;
        reg_G3_TEXCOORD = nextPackedTexCoord | 0x100;
        reg_G3_VTX_XY = (u16) (s16) -nextWaveValue | packedNextCoord;
        reg_G3_TEXCOORD = nextPackedTexCoord;
        reg_G3_VTX_XY = packedNextCoord;
        reg_G3_END_VTXS = 0;
        waveValue = nextWaveValue;
        coord = v13;
        texCoord = nextTexCoord;
        nextTexCoord -= 0x4000;
        coordMultiple += 0x4000;
        v13 = MUL_FIXED12_ROUNDED(coordMultiple, coordFactor) << 12 >> 16;
        waveAngle += 0x1000;
        nextWaveValue = -0x1000;
        nextWaveValue -= MUL_FIXED12_ROUNDED(amplitude, data_02080304[waveAngle >> 4 << 1]) >> 4;
    }
    func_ov059_021727e0_inline(&mTextureParams[1]);
    u16 coordPlusOne = (s16) (coord + 0x1000);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = packedNextCoord | 0xf000;
    reg_G3_TEXCOORD = 0x1000100;
    reg_G3_VTX_XY = packedNextCoord;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = coordPlusOne << 16;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = coordPlusOne << 16 | 0xf000;
    reg_G3_END_VTXS = 0;
    func_ov059_021727e0_inline(&mTextureParams[3]);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = packedNextCoord;
    reg_G3_TEXCOORD = 0x1000100;
    reg_G3_VTX_XY = packedNextCoord | 0x1000;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = coordPlusOne << 16 | 0x1000;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = coordPlusOne << 16;
    reg_G3_END_VTXS = 0;
}
