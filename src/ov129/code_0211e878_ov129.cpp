#include "ov129/data_ov129.h"
#include "ov129/code_0210926c_ov129.h"

s32 gSupplySequenceSecondImage[2] = {-0x7e0fff10, -0xaf67};
s32 gSupplySequenceFirstImage[2] = {-0x7e13ff0c, -0xaf67};
FrameSequenceTable gSupplySequenceTable = {gSupplySequenceRows, 2};
FrameSequenceRow gSupplySequenceRows[2] = {gSupplySequenceFirstImage, 0x1e, 0, gSupplySequenceSecondImage, 0x1e, 0};
