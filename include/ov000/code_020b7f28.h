#pragma once

#include "types.h"

struct ViewTransform;
class Vector;
class TileMapView;

extern u16 data_ov000_020c7668[];
extern u32 data_ov000_020c8354[];
extern s32 data_ov000_020caddc[];

void WriteZoomedPoint(void *a, s32 b, s32 c, Vector *d, ViewTransform *e);
s32 ComputeNegatedViewBottomPlusOffset(void *a, s32 slotIndex);
s32 ComputeVerticalScrollPlusOffset(void *a, s32 slotIndex);
s32 ComputeZoomScrollOffset(void *a, s32 slotIndex);
void LoadCompressedFileUnlessLoaded(void *a, s32 b);
typedef void (TileMapView::*Unk020b7f28Fn)(u8);
