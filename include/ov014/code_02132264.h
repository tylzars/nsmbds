#pragma once

#include "ov014/code_0212f900.h"
#include "types.h"

struct RiderNode {
    /* 00 */ u8 pad_00[4];
    /* 04 */ SlotPlayer *mOwner;
    /* 08 */ u8 pad_08[4];
    /* 0c */ RiderNode *mNextObject;
};
