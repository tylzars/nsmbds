#pragma once

#include "types.h"

struct TouchPoint;
class Ribbon;

Ribbon *TryAllocRibbonFromPoints(TouchPoint *firstPoint, TouchPoint *secondPoint);
