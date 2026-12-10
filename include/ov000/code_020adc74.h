#pragma once

#include "types.h"
#include "main/code_0201da28.h"

class TileMapView;
class QuadGrid;

class TileMapView;
class QuadGrid;
typedef void (TileMapView::*TileMapViewVoidNoArgFn)();

extern u8 *data_ov000_020c7258;
extern u32 data_ov000_020c76f4[];
extern u16 data_ov000_020cad24[2];

void FlushAndDrawQuadGrid(QuadGrid *a, void *b, void *c, u32 d, u16 e);
