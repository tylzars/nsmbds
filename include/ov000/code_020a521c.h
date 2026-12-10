#pragma once

#include "types.h"

class TileRunWriter {
public:
    BOOL WriteRowPairBody();
    BOOL WriteRowPairHead();
    void WriteColumnPairTail();
    BOOL WriteColumnPairBody();
    BOOL WriteColumnPairHead();
    u16 ComputeTileInSet(u16 tileNumber);
    void WriteRowTail();
    BOOL WriteRowBody();
    BOOL WriteRowHead();
    void WriteColumnTail();
    BOOL WriteColumnBody();
    BOOL WriteColumnHead();
    void WriteRowPairTail();

    /* 0x00 */ u16 mCoordColumn;
    /* 0x02 */ u16 mCoordRow;
    /* 0x04 */ s16 mTileCountRemaining;
    /* 0x06 */ u8 pad_06[2];
    /* 0x08 */ s32 mKind;
    /* 0x0c */ s32 mSetIndex;
};

class TileMapView;

extern TileMapView *gTileMapView;
