#pragma once

#include "types.h"
#include "main/code_0201da28.h"

class TileMapView;
class QuadGrid;

class TileMapView;
class QuadGrid;
typedef void (TileMapView::*Unk020c356cFn)();

extern u8 *data_ov000_020c7258;
extern u32 data_ov000_020c76f4[];
extern u16 data_ov000_020cad24[2];
extern u8 data_ov000_020ca850;
extern u8 data_ov000_020ca870;
extern u32 data_ov000_020ca8c0;
extern u32 data_ov000_020ca8d0;

void FlushAndDrawQuadGrid(QuadGrid *a, void *b, void *c, u32 d, u16 e);
