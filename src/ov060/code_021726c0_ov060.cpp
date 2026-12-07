#include "ov060/code_021726c0_ov060.h"
#include "ov060/unk_types.h"
#include "main/code_02009560.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov011/code_0212b160.h"
#include "registers.h"

static inline void func_ov060_021726c0_inline1(s16 s, s16 t) {
    reg_G3_TEXCOORD = (u16) s | ((u16) t << 16);
}

static inline void func_ov060_021726c0_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = z;
}

static inline void func_ov060_021726c0_inline3(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}

void LoadIKumoNsbtx(void) {
    func_02009c64(0x544, 0);
}

BOOL CloudSurfaceDrawer::TryLocateIKumoTexture() {
    return mUnk_00.LocateTexture(FindSlotFileData(0x544)) != 0;
}

void CloudSurfaceDrawer::InitTextureParams() {
    mStripParams = mUnk_00.GetTexImageParam(0) | 0x10000;
    mLeftCapParams = mUnk_00.GetTexImageParam(1);
    mRightCapParams = mUnk_00.GetTexImageParam(2);
    mTexPlttBase = mUnk_00.GetPlttBase(0);
}

void CloudSurfaceDrawer::DrawSurface(UnkStruct_02039208 *drawPosition, UnkStruct_020391e8 *controlPoints,
                                     UnkStruct_020391e8 *controlPointsEnd, UnkStruct_020391e8 *curvePointPtr) {
    UnkStruct_020391e8 *curveEnd =
        WriteCurveFromControlPoints(controlPoints, controlPointsEnd, curvePointPtr, 4, 0x400);
    drawPosition->SetTranslateScaleAndAttr(&gDrawScale);
    reg_G3_TEXPLTT_BASE = mTexPlttBase;
    s32 pieceStart = curvePointPtr->mUnk_04;
    reg_G3_TEXIMAGE_PARAM = mLeftCapParams;
    reg_G3_BEGIN_VTXS = 3;
    s16 firstHorizontal = curvePointPtr->mUnk_04 >> 6;
    s16 firstVertical = curvePointPtr->mUnk_08 >> 6;
    func_ov060_021726c0_inline1(0, 0);
    func_ov060_021726c0_inline2(firstHorizontal, firstVertical, 0);
    func_ov060_021726c0_inline1(0, 0x200);
    func_ov060_021726c0_inline3(firstHorizontal, -0x400);
    UnkStruct_020391e8 *firstPoint = curvePointPtr;
    curvePointPtr++;
    do {
        s16 v7 = (curvePointPtr->mUnk_04 - pieceStart) >> 8;
        s16 v8 = curvePointPtr->mUnk_04 >> 6;
        s16 v9 = curvePointPtr->mUnk_08 >> 6;
        func_ov060_021726c0_inline1(v7, 0);
        func_ov060_021726c0_inline3(v8, v9);
        func_ov060_021726c0_inline1(v7, 0x200);
        func_ov060_021726c0_inline3(v8, -0x400);
        curvePointPtr++;
    } while (curvePointPtr < firstPoint + 5);
    reg_G3_END_VTXS = 0;
    curvePointPtr--;
    pieceStart = curvePointPtr->mUnk_04;
    reg_G3_TEXIMAGE_PARAM = mStripParams;
    reg_G3_BEGIN_VTXS = 3;
    do {
        s16 v7 = (curvePointPtr->mUnk_04 - pieceStart) >> 8;
        s16 v8 = curvePointPtr->mUnk_04 >> 6;
        s16 v9 = curvePointPtr->mUnk_08 >> 6;
        func_ov060_021726c0_inline1(v7, 0);
        func_ov060_021726c0_inline3(v8, v9);
        func_ov060_021726c0_inline1(v7, 0x200);
        func_ov060_021726c0_inline3(v8, -0x400);
        curvePointPtr++;
    } while (curvePointPtr < curveEnd - 4);
    reg_G3_END_VTXS = 0;
    curvePointPtr--;
    pieceStart = curvePointPtr->mUnk_04;
    reg_G3_TEXIMAGE_PARAM = mRightCapParams;
    reg_G3_BEGIN_VTXS = 3;
    do {
        s16 v7 = (curvePointPtr->mUnk_04 - pieceStart) >> 8;
        s16 v8 = curvePointPtr->mUnk_04 >> 6;
        s16 v9 = curvePointPtr->mUnk_08 >> 6;
        func_ov060_021726c0_inline1(v7, 0);
        func_ov060_021726c0_inline3(v8, v9);
        func_ov060_021726c0_inline1(v7, 0x200);
        func_ov060_021726c0_inline3(v8, -0x400);
        curvePointPtr++;
    } while (curvePointPtr < curveEnd);
    reg_G3_END_VTXS = 0;
}
