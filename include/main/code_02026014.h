#pragma once

#include "types.h"
#include "main/code_02003bf8.h"

class S16PointXY : public CopyableS16Point {
public:
    S16PointXY() {}
    S16PointXY(s16 initialX, s16 initialY);
    ~S16PointXY();
};

extern S16PointXY gZeroPoint;
