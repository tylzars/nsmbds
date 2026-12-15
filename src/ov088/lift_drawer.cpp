#include "ov088/lift_drawer.h"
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

static inline void func_ov088_0217f418_inline1(s16 horizontalTextureCoord, s16 verticalTextureCoord) {
    reg_G3_TEXCOORD = horizontalTextureCoord | (verticalTextureCoord << 16);
}

static inline void func_ov088_0217f418_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | (y << 16);
    reg_G3_VTX_16 = z;
}

static inline void func_ov088_0217f418_inline3(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | (y << 16);
}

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
    func_ov088_0217f418_inline1(0, 0);
    func_ov088_0217f418_inline2(edgeX, 0x200, 0);
    func_ov088_0217f418_inline1(0, 0x100);
    func_ov088_0217f418_inline3(edgeX, -0x200);
    edgeX += 0x400;
    func_ov088_0217f418_inline1(0x100, 0x100);
    func_ov088_0217f418_inline3(edgeX, -0x200);
    func_ov088_0217f418_inline1(0x100, 0);
    func_ov088_0217f418_inline3(edgeX, 0x200);
    reg_G3_END_VTXS = 0;
    textureIndexCursor++;
    do {
        SetTexImageParamAndPlttBase(&mTextureParams[*textureIndexCursor]);
        reg_G3_BEGIN_VTXS = 1;
        func_ov088_0217f418_inline1(0, 0);
        func_ov088_0217f418_inline3(edgeX, 0x200);
        func_ov088_0217f418_inline1(0, 0x100);
        func_ov088_0217f418_inline3(edgeX, -0x200);
        edgeX += 0x400;
        func_ov088_0217f418_inline1(0x100, 0x100);
        func_ov088_0217f418_inline3(edgeX, -0x200);
        func_ov088_0217f418_inline1(0x100, 0);
        func_ov088_0217f418_inline3(edgeX, 0x200);
        reg_G3_END_VTXS = 0;
        textureIndexCursor++;
    } while (textureIndexCursor < textureIndexEnd);
}
