#include "ov057/code_021726c0_ov057.h"
#include "ov057/unk_types.h"
#include "main/code_02009560.h"
#include "ov010/code_020d9fe4.h"
#include "registers.h"

void LoadWPileNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_W_PILE_NSBTX, 0);
}

BOOL WPileQuad::TryLocateWPileTexture() {
    return mWPileNsbtx.LocateTexture(FindSlotFileData(FILE_ENEMY_W_PILE_NSBTX)) != 0;
}

void WPileQuad::InitTextureParams() {
    WriteTextureParams(&mWPileNsbtx, &mTextureParams, 0, 0, 0);
}

void WPileQuad::DrawWithHeight(Vector *position, s32 height) {
    SetTranslateScaleAndAttr(*position, &gDrawScale);
    SetTexImageParamAndPlttBase(&mTextureParams);
    s32 vertexHeight = height << 10 >> 16;
    s32 packedVertexHeight = (u16) vertexHeight << 16;
    s32 textureCoordHeight = height << 8 >> 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = packedVertexHeight | 0xfe00u;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = (u32) ((u16) textureCoordHeight << 16);
    reg_G3_VTX_XY = 0xfe00;
    reg_G3_TEXCOORD = (u32) ((u16) textureCoordHeight << 16) | 0x100;
    reg_G3_VTX_XY = 0x200;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = packedVertexHeight | (u32) 0x200;
    reg_G3_END_VTXS = 0;
}
