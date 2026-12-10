#pragma once

#include "types.h"

struct ViewTransform;
class Vector;
class TileMapView;

extern u16 gBg2TenImageIndices[];
extern u32 gTileImageFileIds[];
extern s32 data_ov000_020caddc[];

void WriteZoomedPoint(void *tileMapView, s32 scrollX, s32 scrollY, Vector *zoomedPoint, ViewTransform *viewTransform);
s32 ComputeNegatedViewBottomPlusOffset(void *tileMapView, s32 slotIndex);
s32 ComputeVerticalScrollPlusOffset(void *tileMapView, s32 slotIndex);
s32 ComputeZoomScrollOffset(void *tileMapView, s32 slotIndex);
void LoadCompressedFileUnlessLoaded(void *tileMapView, s32 tableIndex);
typedef void (TileMapView::*TileMapViewVoidU8ArgFn)(u8);
