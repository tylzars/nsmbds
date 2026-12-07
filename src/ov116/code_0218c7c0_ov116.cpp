#include "ov116/code_0218c7c0_ov116.h"
#include "registers.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02009560.h"
#include "ov116/unk_types.h"

void LoadIYukiYukaNsbtx(void) {
    func_02009c64(0x55b, 0);
}

BOOL SurfaceDrawer::TryLocateIYukiYukaTexture() {
    return LocateTexture(FindSlotFileData(0x55b)) != 0;
}

void SurfaceDrawer::DrawStripAlongCurve(UnkStruct_020391e8 *pointPtr, UnkStruct_020391e8 *pointsEnd) {
    SetTexImageParamAndPlttBase(&mStripParams);
    reg_G3_BEGIN_VTXS = 3;
    s32 firstHeight = (s16) (pointPtr->mUnk_08 >> 6);
    s32 firstTextureCoordinate = (s16) (pointPtr->mUnk_04 >> 8);
    s32 firstVertexX = (s16) (pointPtr->mUnk_04 >> 6);
    reg_G3_TEXCOORD = (u16) firstTextureCoordinate;
    reg_G3_VTX_16 = (u16) firstVertexX | (u16) firstHeight << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = (u16) firstTextureCoordinate | 0x2300000;
    reg_G3_VTX_XY = -0x4c00000 | (u16) firstVertexX;
    pointPtr++;
    do {
        s32 vertexX = (s16) (pointPtr->mUnk_04 >> 6);
        s32 vertexY = (s16) (pointPtr->mUnk_08 >> 6);
        s32 textureCoordinate = (s16) (pointPtr->mUnk_04 >> 8);
        pointPtr++;
        reg_G3_TEXCOORD = (u16) textureCoordinate;
        reg_G3_VTX_XY = (u16) vertexX | (u16) vertexY << 16;
        reg_G3_TEXCOORD = (u16) textureCoordinate | 0x2300000;
        reg_G3_VTX_XY = -0x4c00000 | (u16) vertexX;
    } while (pointPtr < pointsEnd);
    reg_G3_END_VTXS = 0;
}

void SurfaceDrawer::DrawLeftCap(s32 endPosition, s32 endHeight) {
    SetTexImageParamAndPlttBase(&mLeftCapParams);
    s16 height = endHeight;
    s32 leftVertexX = ((endPosition - 0x10000) << 10) >> 16;
    s32 rightVertexX = (endPosition << 10) >> 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = (u16) leftVertexX | (u16) height << 16;
    reg_G3_TEXCOORD = 0x2300000;
    reg_G3_VTX_XY = -0x4c00000 | (u16) leftVertexX;
    reg_G3_TEXCOORD = 0x2300100;
    reg_G3_VTX_XY = -0x4c00000 | (u16) rightVertexX;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = (u16) rightVertexX | (u16) height << 16;
    reg_G3_END_VTXS = 0;
}

void SurfaceDrawer::DrawRightCap(s32 endPosition, s32 endHeight) {
    SetTexImageParamAndPlttBase(&mRightCapParams);
    s16 height = endHeight;
    s32 leftVertexX = (endPosition << 10) >> 16;
    s32 rightVertexX = ((endPosition + 0x10000) << 10) >> 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = (u16) leftVertexX | (u16) height << 16;
    reg_G3_TEXCOORD = 0x2300000;
    reg_G3_VTX_XY = -0x4c00000 | (u16) leftVertexX;
    reg_G3_TEXCOORD = 0x2300100;
    reg_G3_VTX_XY = -0x4c00000 | (u16) rightVertexX;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = (u16) rightVertexX | (u16) height << 16;
    reg_G3_END_VTXS = 0;
}

void SurfaceDrawer::InitTextureParams() {
    WriteTextureParams(this, &mStripParams, 0x10000, 0, 0);
    WriteTextureParams(this, &mLeftCapParams, 0, 1, 1);
    WriteTextureParams(this, &mRightCapParams, 0, 2, 2);
}

void SurfaceDrawer::DrawSurface(UnkStruct_02039208 *position, UnkStruct_020391e8 *drawPoints,
                                UnkStruct_020391e8 *drawPointsEnd, UnkStruct_020391e8 *curvePoints) {
    UnkStruct_020391e8 *curveEnd = WriteCurveFromControlPoints(drawPoints, drawPointsEnd, curvePoints, 4, 0x400);
    position->SetTranslateScaleAndAttr(&gDrawScale);
    DrawStripAlongCurve(curvePoints, curveEnd);
    s32 endHeight = curvePoints->mUnk_08 >> 6;
    DrawLeftCap(curvePoints->mUnk_04, endHeight);
    DrawRightCap(curveEnd[-1].mUnk_04, endHeight);
}
