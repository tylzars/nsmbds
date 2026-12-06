#include "ov129/code_0210378c_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_020625d8.h"
#include "code_02063894.h"
#include "code_02067258.h"

BOOL Unk02105e3cB::IsPointBlocked(UnkStruct_020391e8 *pointPtr) {
    s32 fixedColumn = pointPtr->mUnk_04;
    if (fixedColumn < 0) {
        return 1;
    }
    if (fixedColumn >= 0x100000) {
        return 1;
    }
    s32 fixedRow = pointPtr->mUnk_08;
    if (fixedRow < 0) {
        return 0;
    }
    if (fixedRow >= mScene->mRowCount << 16) {
        return 0;
    }
    if (fixedRow >= mScene->mScrollPosByPlayer[mPlayerIndex].mUnk_08 + 0x1d0000) {
        return 0;
    }
    s32 pixelColumn = fixedColumn >> 12;
    s32 pixelRow = fixedRow >> 12;
    s32 tileKind = mScene->mTileKinds[pixelColumn / 16][pixelRow / 16];
    s32 localRow = pixelRow & 15;
    s32 localColumn = pixelColumn & 15;
    s32 inTileTotal = localColumn + localRow;
    s32 inTileDifference = localColumn - localRow;
    switch (tileKind) {
        case 0:
        case 13:
            return 0;
        case 16:
            return 1;
        case 17:
        case 27:
            return (pixelColumn & 8) == 0;
        case 18:
            return inTileTotal < 24;
        case 19:
            return inTileTotal < 8;
        case 20:
            return inTileDifference < 8;
        case 21:
            return inTileDifference < -8;
        case 22:
        case 28:
            return (pixelColumn & 8) != 0;
        case 23:
            return inTileDifference >= 8;
        case 24:
            return inTileDifference >= -8;
        case 25:
            return inTileTotal >= 24;
        case 26:
            return inTileTotal >= 8;
        case 12:
            return 0;
        default:
            return 0;
    }
}

UnkStruct_02105e3c::UnkStruct_02105e3c() {}

UnkStruct_02105e3c::~UnkStruct_02105e3c() {}

s32 UnkStruct_02105e3c::TryInitOnCreate() {
    func_02006674(1);
    reg_GX_POWCNT &= ~0x8000;
    mMainOnBottom = 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x5214;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1614;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    LoadCompressedFileInto(0xdf01, (u8 *) G2_GetBG2CharPtr() + 0x4000);
    LoadCompressedFileInto(0xdf00, G2_GetBG3ScrPtr());
    void *paletteData = LoadFileToHeapAndStoreCache(0xdf02);
    FlushCacheRangeOrAll(paletteData, 256);
    GX_LoadBGPltt(paletteData, 256, 256);
    FreeBlockIfNotNull(paletteData);
    paletteData = LoadFileToHeapAndStoreCache(0xe904);
    func_02067258(paletteData, (u16 *) 0x6400000);
    FreeBlockIfNotNull(paletteData);
    paletteData = LoadFileToHeapAndStoreCache(0xe905);
    FlushCacheRangeOrAll(paletteData, 256);
    GX_LoadOBJPltt(paletteData, 0, 256);
    FreeBlockIfNotNull(paletteData);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    G3X_SetFog(0, 0, 2, 0x1000);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    for (s32 i = 0; i < 4; i++) {
        mPlayers[i] = 0;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mPlayers[i] = new Unk02105e3cB(this, i);
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0) {
            mPlayers[i]->InitModel();
        }
    }
    mRankRows.ResetAll();
    mRankRows.EnableTimeMode();
    ResetGame();
    ResetMapPiecesAndDecor();
    WriteVisibleTileRows();
    WriteScreenEntryBuffer();
    data_0208b594 |= 13;
    return 1;
}

void UnkStruct_02105e3c::ResetForStartCode(s32 a) {
    ResetGame();
}

s32 UnkStruct_02105e3c::Release() {
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0) {
            delete mPlayers[i];
            mPlayers[i] = 0;
        }
    }
    return 1;
}

s32 UnkStruct_02105e3c::TryContinueFrameStart() {
    return UnkStruct_020b9698::TryContinueFrameStart() != 0;
}

s32 UnkStruct_02105e3c::UpdateOnVBlank() {
    if (UnkStruct_020b9ce0::UpdateOnVBlank() == 0) {
        return 0;
    }
    WriteScreenEntryBuffer();
    return 1;
}

s32 UnkStruct_02105e3c::TryContinueVBlankWrite() {
    if (func_v28() == 0) {
        if (gCurrentCameraIndex == 0) {
            func_02023b94(256, (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272);
            func_02023b80(0, (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272);
            reg_G2_BG2OFS = (((mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272) << 16 & 0x1ff0000) | 0x100;
            reg_G2_BG3OFS = ((mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
        } else {
            func_02023b94(0, mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12);
            func_02023b80(0, mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12);
            reg_G2_BG2OFS = (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) << 16 & 0x1ff0000;
            reg_G2_BG3OFS = (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) << 16 & 0x1ff0000;
        }
    }
    return UnkStruct_020b9ce0::TryContinueVBlankWrite() != 0;
}
