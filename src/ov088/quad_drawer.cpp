#include "ov088/quad_drawer.h"
#include "registers.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02009560.h"
#include "ov088/unk_types.h"
#include "main/geometry_write.h"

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
    WriteTexCoordAndVertexXYZ(0, mLeftEdge, 0xfe00, 0);
    WriteTexCoordAndVertexXY(0x1000000, mLeftEdge, 0xfa00);
    WriteTexCoordAndVertexXY(mTexCoordSizeXHighY, mRightEdge, 0xfa00);
    WriteTexCoordAndVertexXY(mTexCoordSizeXLowY, mRightEdge, 0xfe00);
    WriteTexCoordAndVertexXY(0, mLeftEdge, 0xfa00);
    WriteTexCoordAndVertexXY(mTexCoordSizeYLowX, mLeftEdge, mBottomEdge);
    WriteTexCoordAndVertexXY(mTexCoordSizeYHighX, mLeftInnerEdge, mBottomEdge);
    WriteTexCoordAndVertexXY(0x100, mLeftInnerEdge, 0xfa00);
    WriteTexCoordAndVertexXY(0, mRightInnerEdge, 0xfa00);
    WriteTexCoordAndVertexXY(mTexCoordSizeYLowX, mRightInnerEdge, mBottomEdge);
    WriteTexCoordAndVertexXY(mTexCoordSizeYHighX, mRightEdge, mBottomEdge);
    WriteTexCoordAndVertexXY(0x100, mRightEdge, 0xfa00);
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
