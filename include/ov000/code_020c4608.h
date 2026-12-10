#pragma once

#include "types.h"

class TileMapView;
typedef void (TileMapView::*Bg3ScreenFn)(u32);

extern Bg3ScreenFn data_ov000_020cbd60[76];
