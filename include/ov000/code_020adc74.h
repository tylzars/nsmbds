#pragma once

#include "types.h"
#include "main/smoothed_value.h"

class TileMapView;
class QuadGrid; class Vector;

class TileMapView;
class QuadGrid;
typedef void (TileMapView::*TileMapViewVoidNoArgFn)();

extern u8 *gFileLoadBuffer;
extern u32 gAttributePageFileIds[];
extern u16 gBg1ScreenIndexBySlot[2];

void FlushAndDrawQuadGrid(QuadGrid *owner, Vector *pos, Vector *viewCenterOffset, u32 alpha, u16 rotationAngle);
