#include "ov088/code_02180c78_ov088.h"
#include "registers.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02009560.h"
#include "ov088/unk_types.h"

static inline void func_ov088_02180d2c_inline1(u32 texCoord, u16 x, u16 y) {
    reg_G3_TEXCOORD = texCoord;
    reg_G3_VTX_XY = x | (y << 16);
}

static inline void func_ov088_02180d2c_inline2(u32 texCoord, u16 x, u16 y, u16 z) {
    reg_G3_TEXCOORD = texCoord;
    reg_G3_VTX_16 = x | (y << 16);
    reg_G3_VTX_16 = z;
}

void Unk0218258cA::RefreshTexCoords(s32 sizeX, s32 sizeY) {
    u16 texCoordX = (sizeX << 24) >> 16;
    mUnk_10 = texCoordX | 0x1000000;
    u16 texCoordY = (sizeY << 24) >> 16;
    mUnk_14 = texCoordX;
    mUnk_18 = texCoordY << 16;
    mUnk_1c = (texCoordY << 16) | 0x100;
}

void Unk0218258cA::RefreshVertexPositions(s32 sizeX, s32 sizeY) {
    s32 rightEdge = sizeX << 9;
    s32 leftEdge = -rightEdge;
    mRightEdge = rightEdge;
    s32 leftInnerEdge = leftEdge + 0x400;
    mLeftEdge = leftEdge;
    u32 v4 = sizeY << 10;
    s32 v5 = -v4;
    mLeftInnerEdge = leftInnerEdge;
    mRightInnerEdge = -leftInnerEdge;
    v5 = v5 - 0x600;
    mBottomEdge = v5;
}

void Unk0218258cA::DrawQuads() {
    SetTexImageParamAndPlttBase(&mTextureParams);
    reg_G3_BEGIN_VTXS = 1;
    func_ov088_02180d2c_inline2(0, mLeftEdge, 0xfe00, 0);
    func_ov088_02180d2c_inline1(0x1000000, mLeftEdge, 0xfa00);
    func_ov088_02180d2c_inline1(mUnk_10, mRightEdge, 0xfa00);
    func_ov088_02180d2c_inline1(mUnk_14, mRightEdge, 0xfe00);
    func_ov088_02180d2c_inline1(0, mLeftEdge, 0xfa00);
    func_ov088_02180d2c_inline1(mUnk_18, mLeftEdge, mBottomEdge);
    func_ov088_02180d2c_inline1(mUnk_1c, mLeftInnerEdge, mBottomEdge);
    func_ov088_02180d2c_inline1(0x100, mLeftInnerEdge, 0xfa00);
    func_ov088_02180d2c_inline1(0, mRightInnerEdge, 0xfa00);
    func_ov088_02180d2c_inline1(mUnk_18, mRightInnerEdge, mBottomEdge);
    func_ov088_02180d2c_inline1(mUnk_1c, mRightEdge, mBottomEdge);
    func_ov088_02180d2c_inline1(0x100, mRightEdge, 0xfa00);
    reg_G3_END_VTXS = 0;
}

void LoadObjLiftBlockNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_OBJ_LIFT_BLOCK_NSBTX, 0);
}

BOOL TextureHolder::TryLocateObjLiftBlockTexture() {
    return LocateTexture(FindSlotFileData(FILE_ENEMY_OBJ_LIFT_BLOCK_NSBTX)) != 0;
}

void Unk0218258cA::InitQuadsFromSize(s32 sizeX, s32 sizeY) {
    RefreshTexCoords(sizeX, sizeY);
    RefreshVertexPositions(sizeX, sizeY);
    WriteTextureParams(&mTextureHolder, &mTextureParams, 0x30000, 0, 0);
}

void Unk0218258cA::DrawQuadsAtPosition(Vector *drawPosition) {
    SetTranslateScaleAndAttr(*drawPosition, &gDrawScale);
    DrawQuads();
}
