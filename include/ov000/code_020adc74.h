#pragma once

#include "types.h"
#include "main/smoothed_value.h"

class TileMapView;
class QuadGrid;

class TileMapView;
class QuadGrid;
typedef void (TileMapView::*TileMapViewVoidNoArgFn)();

extern u8 *gFileLoadBuffer;
extern u32 gAttributePageFileIds[];
extern u16 gBg1ScreenIndexBySlot[2];

void FlushAndDrawQuadGrid(QuadGrid *owner, void *pos, void *viewCenterOffset, u32 alpha, u16 rotationAngle);
