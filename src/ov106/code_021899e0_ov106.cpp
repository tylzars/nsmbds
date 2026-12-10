#include "ov106/code_021899e0_ov106.h"
#include "registers.h"
#include "main/code_02009560.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/tile_follower_quad_grid.h"
#include "ov010/code_020f51f0.h"
#include "ov106/unk_types.h"

void LoadNLiftLineNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_N_LIFT_LINE_NSBTX, 0);
}

BOOL UnkStruct_ov106_021899e0::TryLocateNLiftLineTexture() {
    return mUnk_00.LocateTexture(FindSlotFileData(FILE_ENEMY_N_LIFT_LINE_NSBTX)) != 0;
}

void UnkStruct_ov106_021899e0::DrawQuadAtPosition(Vector *position, s32 scaleY, s32 angle) {
    s32 positionZ = position->z;
    s32 positionY = position->y;
    s32 positionX = position->x;
    reg_G3_MTX_TRANS = positionX;
    reg_G3_MTX_TRANS = positionY;
    reg_G3_MTX_TRANS = positionZ;
    ApplyRotZByAngle(angle);
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = scaleY << 6;
    reg_G3_MTX_SCALE = 0x40000;
    SetDifAmbAndSpeEmi();
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    ResetTextureMatrix();
    SetTexImageParamAndPlttBase(&mUnk_08);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = 0xffc0;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x100000;
    reg_G3_VTX_XY = 0x40ffc0;
    reg_G3_TEXCOORD = 0x100020;
    reg_G3_VTX_XY = 0x400040;
    reg_G3_TEXCOORD = 0x20;
    reg_G3_VTX_XY = 0x40;
    reg_G3_END_VTXS = 0;
}
