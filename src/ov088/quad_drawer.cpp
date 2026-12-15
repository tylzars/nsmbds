#include "ov088/quad_drawer.h"
#include "ov010/unk_types.h"
#include "registers.h"
#include "ov010/rotating_platform.h"
#include "ov010/three_part_quad.h"
#include "ov010/tile_follower_platform_scale.h"
#include "ov010/rotated_strip.h"
#include "ov010/coin.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"
#include "main/file_slot_loading.h"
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

void QuadDrawer::RefreshTexCoords(s32 sizeX, s32 sizeY) {
    u16 texCoordX = (sizeX << 24) >> 16;
    mTexCoordSizeXHighY = texCoordX | 0x1000000;
    u16 texCoordY = (sizeY << 24) >> 16;
    mTexCoordSizeXLowY = texCoordX;
    mTexCoordSizeYLowX = texCoordY << 16;
    mTexCoordSizeYHighX = (texCoordY << 16) | 0x100;
}

void QuadDrawer::RefreshVertexPositions(s32 sizeX, s32 sizeY) {
    s32 rightEdge = sizeX << 9;
    s32 leftEdge = -rightEdge;
    mRightEdge = rightEdge;
    s32 leftInnerEdge = leftEdge + 0x400;
    mLeftEdge = leftEdge;
    u32 scaledSizeY = sizeY << 10;
    s32 bottomEdge = -scaledSizeY;
    mLeftInnerEdge = leftInnerEdge;
    mRightInnerEdge = -leftInnerEdge;
    bottomEdge = bottomEdge - 0x600;
    mBottomEdge = bottomEdge;
}

void QuadDrawer::DrawQuads() {
    SetTexImageParamAndPlttBase(&mTextureParams);
    reg_G3_BEGIN_VTXS = 1;
    func_ov088_02180d2c_inline2(0, mLeftEdge, 0xfe00, 0);
    func_ov088_02180d2c_inline1(0x1000000, mLeftEdge, 0xfa00);
    func_ov088_02180d2c_inline1(mTexCoordSizeXHighY, mRightEdge, 0xfa00);
    func_ov088_02180d2c_inline1(mTexCoordSizeXLowY, mRightEdge, 0xfe00);
    func_ov088_02180d2c_inline1(0, mLeftEdge, 0xfa00);
    func_ov088_02180d2c_inline1(mTexCoordSizeYLowX, mLeftEdge, mBottomEdge);
    func_ov088_02180d2c_inline1(mTexCoordSizeYHighX, mLeftInnerEdge, mBottomEdge);
    func_ov088_02180d2c_inline1(0x100, mLeftInnerEdge, 0xfa00);
    func_ov088_02180d2c_inline1(0, mRightInnerEdge, 0xfa00);
    func_ov088_02180d2c_inline1(mTexCoordSizeYLowX, mRightInnerEdge, mBottomEdge);
    func_ov088_02180d2c_inline1(mTexCoordSizeYHighX, mRightEdge, mBottomEdge);
    func_ov088_02180d2c_inline1(0x100, mRightEdge, 0xfa00);
    reg_G3_END_VTXS = 0;
}

void LoadObjLiftBlockNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_OBJ_LIFT_BLOCK_NSBTX, 0);
}

BOOL TryLocateObjLiftBlockTexture(TextureHolder *holder) {
    return holder->LocateTexture(FindSlotFileData(FILE_ENEMY_OBJ_LIFT_BLOCK_NSBTX)) != 0;
}

void QuadDrawer::InitQuadsFromSize(s32 sizeX, s32 sizeY) {
    RefreshTexCoords(sizeX, sizeY);
    RefreshVertexPositions(sizeX, sizeY);
    WriteTextureParams(&mTextureHolder, &mTextureParams, 0x30000, 0, 0);
}

void QuadDrawer::DrawQuadsAtPosition(Vector *drawPosition) {
    SetTranslateScaleAndAttr(*drawPosition, &gDrawScale);
    DrawQuads();
}
