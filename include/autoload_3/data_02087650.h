#pragma once

#include "types.h"

struct DownAndPressedBits {
    /* 00 */ u16 mDownBits;
    /* 02 */ u16 mPressedBits;
};

extern DownAndPressedBits data_02087650[4];
