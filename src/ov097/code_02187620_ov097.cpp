#include "ov097/code_02187620_ov097.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "registers.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200bed4.h"
#include "ov097/unk_types.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020d9fe4.h"

inline Vector::Vector() {}

inline StraightLine::StraightLine() {}

inline StraightLine::~StraightLine() {}

void LoadWBouNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_W_BOU_NSBTX, 0);
}

BOOL WBouDrawer::TryLocateWBouTexture() {
    return mTextureHolder.LocateTexture(FindSlotFileData(FILE_ENEMY_W_BOU_NSBTX)) != 0;
}

void WBouDrawer::RefreshFromLength(s32 length) {
    s32 scaledLength = (length << 9) >> 16;
    mFirstQuadLength = length >> 6;
    u32 bottomLeftTextureCoord = (u16) scaledLength << 16;
    mBottomLeftTextureCoord = bottomLeftTextureCoord;
    mBottomRightTextureCoord = bottomLeftTextureCoord | 0x100;
}

void WBouDrawer::SetupTextureParams() {
    WriteTextureParams(&mTextureHolder, &mTextureParams[0], 0x20000, 0, 0);
    WriteTextureParams(&mTextureHolder, &mTextureParams[1], 0, 1, 1);
}

void WBouDrawer::SetupWithLength(s32 length) {
    RefreshFromLength(length);
    SetupTextureParams();
}

void WBouDrawer::DrawAtAngle(Vector *drawPos, u16 angle) {
    SetTranslateScaleRotZAndAttr(*drawPos, &gDrawScale, angle);
    s16 negativeQuadLength = -mFirstQuadLength;
    SetTexImageParamAndPlttBase(&mTextureParams[0]);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = 0xff00;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = mBottomLeftTextureCoord;
    u32 negativeEdgeVertex = ((u16) negativeQuadLength << 16) | 0xff00;
    reg_G3_VTX_XY = negativeEdgeVertex;
    reg_G3_TEXCOORD = mBottomRightTextureCoord;
    u32 positiveEdgeVertex = ((u16) negativeQuadLength << 16) | 0x100;
    reg_G3_VTX_XY = positiveEdgeVertex;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = 0x100;
    reg_G3_END_VTXS = 0;
    SetTexImageParamAndPlttBase(&mTextureParams[1]);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = negativeEdgeVertex;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = ((u16) (s16) (negativeQuadLength - 0x200) << 16) | 0xff00;
    reg_G3_TEXCOORD = 0x1000100;
    reg_G3_VTX_XY = ((u16) (s16) (negativeQuadLength - 0x200) << 16) | 0x100;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = positiveEdgeVertex;
    reg_G3_END_VTXS = 0;
}
