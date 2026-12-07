#pragma once

#include "types.h"

struct TouchPoint;
class UnkStruct_020c2740;

UnkStruct_020c2740 *TryAllocRibbonFromPoints(TouchPoint *firstPoint, TouchPoint *secondPoint);
