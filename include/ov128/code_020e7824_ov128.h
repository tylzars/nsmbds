#pragma once

#include "types.h"
#include "ov128/code_020e6310_ov128.h"

extern u16 *gCellPosXTables[];
extern u16 *gCellPosYTables[];
extern u8 gLevelNewPatternValues[];
extern u8 gGridSideByLevel[];
extern u8 gScrambleTouchCountByLevel[];
extern GridSceneIndexFn gGridCellStateAdvanceFuncs[];
extern GridSceneVoidNoArgFn gGridStateAdvanceFuncs[];
