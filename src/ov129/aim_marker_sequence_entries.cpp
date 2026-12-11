#include "ov129/data_ov129.h"
#include "ov129/code_0210bce8_ov129.h"

s32 gAimMarkerEntry0[2] = {0x41f800f8, -0xcf5d};
s32 gAimMarkerEntry1[2] = {0x41f800f8, -0xdf5d};
FrameSequenceTable gAimMarkerSequenceTable = {gAimMarkerRows, 2};
FrameSequenceRow gAimMarkerRows[2] = {gAimMarkerEntry0, 8, 0, gAimMarkerEntry1, 8, 0};
