#pragma once

#include "types.h"

class TileMapView;
class QuadGrid;

struct PendingScreenWrite {
    /* 00 */ u16 *mFirstScreenEntryPtr;
    /* 04 */ u16 *mSecondScreenEntryPtr;
    /* 08 */ u16 mSourceOffset;
    /* 0a */ u8 pad_0a[2];
};

struct Bg2Screen {
    /* 00 */ u16 mScreenIndex;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[8];
};

extern s32 gCurrentSlot;
extern u8 gTileMapViewVisible;
extern u8 gTileMapViewEnabled;
extern u8 gQuadGridValuesByTileValueIndex[];
extern u8 gQuadGridValuesTile70[];
extern u32 gTileFlagFileIds[];
extern u32 gTileFlagsBelow100[];
extern u16 gListedTileValues[];
extern u32 gListedTileFlagValues[];
extern u8 gQuadGridValuesTile300[];
extern u8 gQuadGridValuesTile315[];
extern u8 gQuadGridValuesTilePairs[];
extern u8 gQuadGridValuesTile5b0[];
extern u8 gQuadGridValuesTile5f0[];
extern u16 gQuadGridTileList[];
extern u8 gQuadGridTileListValues[];

void InitQuadGrid(QuadGrid *owner);
s32 FillQuadGrid(void *grid, s32 value);
s32 NopAlwaysTrueAfterTextureParams(void *quadGrid);
void LoadTextureParamTable(void *unusedTileMapView);
void LoadIDokanNsbtx(void);

extern "C" {
s32 ClampZoom(s32 zoom);
}
