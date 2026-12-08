#pragma once

#include "types.h"

class TileRunScan {
public:
    void CreateColumnPairRun();
    void StartSoundAtCoord();
    void CreateRowPairRun();
    void CreateColumnRun();
    void CreateRowRun();

// Run kind 0 to 49 (50: no run); two of the scans also OR the tile set index in at bit 6.
    /* 0x00 */ u32 mKindAndSetIndex;
// Tile value of the hit tile; its low 5 bits are the tile kind.
    /* 0x04 */ u32 mTileValue;
    /* 0x08 */ u16 mCoordColumn;
    /* 0x0a */ u16 mCoordRow;
// 0 to 3; the row scans give no run for 254 and 255.
    /* 0x0c */ u8 mDirection;
    /* 0x0d */ s8 mOwnerSlot;
};

class TileMapView;

extern TileMapView *gTileMapView;
