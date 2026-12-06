#pragma once

#include "types.h"

class TileMapView;
class UnkStruct_020f46f4;

class TileMapView;
class UnkStruct_020f46f4;
typedef void (TileMapView::*Unk020c356cFn)();

struct Unk020adc74C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[4];
};

extern u8 *data_ov000_020c7258;
extern u32 data_ov000_020c76f4[];
extern u16 data_ov000_020cad24[2];
extern u8 data_ov000_020ca850;
extern u8 data_ov000_020ca870;
extern u32 data_ov000_020ca8c0;
extern u32 data_ov000_020ca8d0;

void FlushAndDrawQuadGrid(UnkStruct_020f46f4 *a, void *b, void *c, u32 d, u16 e);
