#pragma once

#include "types.h"

class ZeroRotation {
public:
    ZeroRotation();
    virtual ~ZeroRotation();

    /* 04 */ u16 mAngleX;
    /* 06 */ u16 mAngleY;
    /* 08 */ u16 mAngleZ;
};
