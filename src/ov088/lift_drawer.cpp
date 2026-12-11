#include "ov088/lift_drawer.h"
#include "registers.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02009560.h"
#include "ov088/unk_types.h"
#include "main/geometry_write.h"

void LoadBLiftNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_B_LIFT_NSBTX, 0);
}

BOOL TryLocateBLiftTexture(TextureHolder *holder) {
    return holder->LocateTexture(FindSlotFileData(FILE_ENEMY_B_LIFT_NSBTX)) != 0;
}

void LiftDrawer::InitSegments() {
    u8 *textureIndexCursor = mSegmentTextureIndices;
    u8 *textureIndexEnd = textureIndexCursor + 7;
    do {
        *textureIndexCursor = 0;
        textureIndexCursor++;
    } while (textureIndexCursor < textureIndexEnd);
    mTextureHolder.WriteTextureParamsForRange(mTextureParams, 0, 0, 9);
}

void LiftDrawer::DrawSegments(Vector *translation, u16 angleZ) {
    SetTranslateScaleRotZAndAttr(*translation, &gDrawScale, angleZ);
    u8 *textureIndexCursor = mSegmentTextureIndices;
    u8 *textureIndexEnd = textureIndexCursor + 7;
    s16 edgeX = -0xe00;
    SetTexImageParamAndPlttBase(&mTextureParams[*textureIndexCursor]);
    reg_G3_BEGIN_VTXS = 1;
    WriteTexCoordSignExtended(0, 0);
    WriteVertexXYZSignExtendedY(edgeX, 0x200, 0);
    WriteTexCoordSignExtended(0, 0x100);
    WriteVertexXY(edgeX, -0x200);
    edgeX += 0x400;
    WriteTexCoordSignExtended(0x100, 0x100);
    WriteVertexXY(edgeX, -0x200);
    WriteTexCoordSignExtended(0x100, 0);
    WriteVertexXY(edgeX, 0x200);
    reg_G3_END_VTXS = 0;
    textureIndexCursor++;
    do {
        SetTexImageParamAndPlttBase(&mTextureParams[*textureIndexCursor]);
        reg_G3_BEGIN_VTXS = 1;
        WriteTexCoordSignExtended(0, 0);
        WriteVertexXY(edgeX, 0x200);
        WriteTexCoordSignExtended(0, 0x100);
        WriteVertexXY(edgeX, -0x200);
        edgeX += 0x400;
        WriteTexCoordSignExtended(0x100, 0x100);
        WriteVertexXY(edgeX, -0x200);
        WriteTexCoordSignExtended(0x100, 0);
        WriteVertexXY(edgeX, 0x200);
        reg_G3_END_VTXS = 0;
        textureIndexCursor++;
    } while (textureIndexCursor < textureIndexEnd);
}
