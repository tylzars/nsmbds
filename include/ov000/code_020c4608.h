#pragma once

#include "types.h"

class TileMapView;
typedef void (TileMapView::*Bg3ScreenFn)(u32);

extern Bg3ScreenFn gBg3ScreenResetHandlers[76];
