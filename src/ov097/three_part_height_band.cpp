#include "types.h"
#include "registers.h"
#include "main/file_slot_loading.h"
#include "ov010/rotating_platform.h"
#include "ov010/three_part_quad.h"
#include "ov010/tile_follower_platform_scale.h"
#include "ov010/rotated_strip.h"
#include "ov010/coin.h"
#include "autoload_2/process_create_delete.h"
#include "ov097/unk_types.h"
#include "main/file_ids.h"

static inline void func_ov097_021863d8_inline1(s16 horizontalTextureCoord, s16 verticalTextureCoord) {
    reg_G3_TEXCOORD = (u16) horizontalTextureCoord | (verticalTextureCoord << 16);
}

static inline void func_ov097_021863d8_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = z;
}

static inline void func_ov097_021863d8_inline3(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}

void ThreePartHeightBand::LoadThreePartHeightBandFiles() {
    const u16 *fileIdCursor = gThreePartHeightBandFileIds;
    const u16 *fileIdEnd = &gThreePartHeightBandFileIds[3];
    do {
        AcquireHeapFileInActiveSlots(*fileIdCursor, 0);
        fileIdCursor++;
    } while (fileIdCursor < fileIdEnd);
}

BOOL ThreePartHeightBand::TryLocateAllTexture() {
    const u16 *fileIdCursor = gThreePartHeightBandFileIds;
    const u16 *fileIdEnd = &gThreePartHeightBandFileIds[3];
    TextureHolder *holder = mTextureHolders;
    do {
        if (!holder++->LocateTexture(FindSlotFileData(*fileIdCursor))) {
            return FALSE;
        }
        fileIdCursor++;
    } while (fileIdCursor < fileIdEnd);
    return TRUE;
}

void ThreePartHeightBand::SetupTextureParams() {
    TextureHolder *holder = mTextureHolders;
    TextureHolder *holderEnd = &mTextureHolders[3];
    TextureParams *params = mTextureParams;
    do {
        WriteTextureParams(holder, params, 0x10000, 0, 0);
        holder++;
        params++;
    } while (holder < holderEnd);
}

void ThreePartHeightBand::DrawWithHeights(Vector *drawPos, s16 *heights, s32 columnCount, s32 leftX,
                                          s32 useFirstHeightOnly) {
    if (useFirstHeightOnly != 0) {
        s32 firstHeight = heights[0];
        s32 quadX = leftX >> 6;
        s16 highY = firstHeight + 320;
        s16 lowY = firstHeight - 704;
        SetTranslateScaleAndAttr(*drawPos, &gDrawScale);
        SetTexImageParamAndPlttBase(&mTextureParams[1]);
        reg_G3_BEGIN_VTXS = 1;
        func_ov097_021863d8_inline1(0, 0);
        func_ov097_021863d8_inline2(quadX, highY, 0);
        func_ov097_021863d8_inline1(0, 0x100);
        func_ov097_021863d8_inline3(quadX, lowY);
        quadX += columnCount < 5 ? (columnCount - 1) << 8 : 0x400;
        s32 endTexCoordSShifted = columnCount < 5 ? (columnCount - 1) << 14 : 0x10000;
        func_ov097_021863d8_inline1(endTexCoordSShifted >> 8, 0x100);
        func_ov097_021863d8_inline3(quadX, lowY);
        func_ov097_021863d8_inline1(endTexCoordSShifted >> 8, 0);
        func_ov097_021863d8_inline3(quadX, highY);
        reg_G3_END_VTXS = 0;
        SetTexImageParamAndPlttBase(&mTextureParams[0]);
        reg_G3_BEGIN_VTXS = 1;
        func_ov097_021863d8_inline1(0, 0);
        func_ov097_021863d8_inline3(quadX, highY);
        func_ov097_021863d8_inline1(0, 0x100);
        func_ov097_021863d8_inline3(quadX, lowY);
        s32 stepCount = columnCount - 1;
        quadX += (stepCount << 8) - 0x800;
        s32 middleEndTexCoordSShifted = (stepCount << 14) - 0x20000;
        func_ov097_021863d8_inline1(middleEndTexCoordSShifted >> 8, 0x100);
        func_ov097_021863d8_inline3(quadX, lowY);
        func_ov097_021863d8_inline1(middleEndTexCoordSShifted >> 8, 0);
        func_ov097_021863d8_inline3(quadX, highY);
        reg_G3_END_VTXS = 0;
        SetTexImageParamAndPlttBase(&mTextureParams[2]);
        reg_G3_BEGIN_VTXS = 1;
        func_ov097_021863d8_inline1(0, 0);
        func_ov097_021863d8_inline3(quadX, highY);
        func_ov097_021863d8_inline1(0, 0x100);
        func_ov097_021863d8_inline3(quadX, lowY);
        quadX += 0x400;
        func_ov097_021863d8_inline1(0x100, 0x100);
        func_ov097_021863d8_inline3(quadX, lowY);
        func_ov097_021863d8_inline1(0x100, 0);
        func_ov097_021863d8_inline3(quadX, highY);
        reg_G3_END_VTXS = 0;
        return;
    }
    if (columnCount < 2) {
        return;
    }
    SetTranslateScaleAndAttr(*drawPos, &gDrawScale);
    s16 *heightsEnd = heights + columnCount;
    s32 vertexX = leftX >> 6;
    s16 *segmentEnd = columnCount < 5 ? heightsEnd - 1 : heights + 4;
    if (heights < segmentEnd) {
        SetTexImageParamAndPlttBase(&mTextureParams[1]);
        reg_G3_BEGIN_VTXS = 3;
        s32 lastHeight = *heights;
        func_ov097_021863d8_inline1(0, 0);
        func_ov097_021863d8_inline2(vertexX, lastHeight + 320, 0);
        func_ov097_021863d8_inline1(0, 0x100);
        func_ov097_021863d8_inline3(vertexX, lastHeight - 704);
        heights++;
        vertexX += 0x100;
        s32 texCoordSShifted = 0x4000;
        if (heights < segmentEnd) {
            do {
                s32 height = heights[0];
                s32 nextHeight = heights[1];
                if (height != lastHeight || height != nextHeight) {
                    func_ov097_021863d8_inline1(texCoordSShifted >> 8, 0);
                    func_ov097_021863d8_inline3(vertexX, height + 320);
                    func_ov097_021863d8_inline1(texCoordSShifted >> 8, 0x100);
                    func_ov097_021863d8_inline3(vertexX, height - 704);
                }
                heights++;
                lastHeight = height;
                texCoordSShifted += 0x4000;
                vertexX += 0x100;
            } while (heights < segmentEnd);
        }
        lastHeight = *heights;
        func_ov097_021863d8_inline1(texCoordSShifted >> 8, 0);
        func_ov097_021863d8_inline3(vertexX, lastHeight + 320);
        func_ov097_021863d8_inline1(texCoordSShifted >> 8, 0x100);
        func_ov097_021863d8_inline3(vertexX, lastHeight - 704);
        reg_G3_END_VTXS = 0;
    }
    segmentEnd = heightsEnd - 5;
    if (heights < segmentEnd) {
        SetTexImageParamAndPlttBase(&mTextureParams[0]);
        reg_G3_BEGIN_VTXS = 3;
        s32 lastHeight = *heights;
        func_ov097_021863d8_inline1(0, 0);
        func_ov097_021863d8_inline3(vertexX, lastHeight + 320);
        func_ov097_021863d8_inline1(0, 0x100);
        func_ov097_021863d8_inline3(vertexX, lastHeight - 704);
        heights++;
        vertexX += 0x100;
        s32 texCoordSShifted = 0x4000;
        if (heights < segmentEnd) {
            do {
                s32 height = heights[0];
                s32 nextHeight = heights[1];
                if (height != lastHeight || height != nextHeight) {
                    func_ov097_021863d8_inline1(texCoordSShifted >> 8, 0);
                    func_ov097_021863d8_inline3(vertexX, height + 320);
                    func_ov097_021863d8_inline1(texCoordSShifted >> 8, 0x100);
                    func_ov097_021863d8_inline3(vertexX, height - 704);
                }
                heights++;
                lastHeight = height;
                texCoordSShifted += 0x4000;
                vertexX += 0x100;
            } while (heights < segmentEnd);
        }
        lastHeight = *heights;
        func_ov097_021863d8_inline1(texCoordSShifted >> 8, 0);
        func_ov097_021863d8_inline3(vertexX, lastHeight + 320);
        func_ov097_021863d8_inline1(texCoordSShifted >> 8, 0x100);
        func_ov097_021863d8_inline3(vertexX, lastHeight - 704);
        reg_G3_END_VTXS = 0;
    }
    segmentEnd = heightsEnd - 1;
    if (heights < segmentEnd) {
        SetTexImageParamAndPlttBase(&mTextureParams[2]);
        reg_G3_BEGIN_VTXS = 3;
        s32 lastHeight = *heights;
        func_ov097_021863d8_inline1(0, 0);
        func_ov097_021863d8_inline3(vertexX, lastHeight + 320);
        func_ov097_021863d8_inline1(0, 0x100);
        func_ov097_021863d8_inline3(vertexX, lastHeight - 704);
        heights++;
        vertexX += 0x100;
        s32 texCoordSShifted = 0x4000;
        if (heights < segmentEnd) {
            do {
                s32 height = heights[0];
                s32 nextHeight = heights[1];
                if (height != lastHeight || height != nextHeight) {
                    func_ov097_021863d8_inline1(texCoordSShifted >> 8, 0);
                    func_ov097_021863d8_inline3(vertexX, height + 320);
                    func_ov097_021863d8_inline1(texCoordSShifted >> 8, 0x100);
                    func_ov097_021863d8_inline3(vertexX, height - 704);
                }
                heights++;
                lastHeight = height;
                texCoordSShifted += 0x4000;
                vertexX += 0x100;
            } while (heights < segmentEnd);
        }
        lastHeight = *heights;
        func_ov097_021863d8_inline1(texCoordSShifted >> 8, 0);
        func_ov097_021863d8_inline3(vertexX, lastHeight + 320);
        func_ov097_021863d8_inline1(texCoordSShifted >> 8, 0x100);
        func_ov097_021863d8_inline3(vertexX, lastHeight - 704);
        reg_G3_END_VTXS = 0;
    }
}

const u16 gThreePartHeightBandFileIds[3] = {FILE_ENEMY_I_M_YUKA_NSBTX, FILE_ENEMY_I_M_YUKA_HIDARI_NSBTX,
                                            FILE_ENEMY_I_M_YUKA_MIGI_NSBTX};
