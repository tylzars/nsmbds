#include "ov129/data_ov129.h"
#include "ov129/code_020fe950_ov129.h"

s32 gPlacedCellMarkerFirstImage[2] = {0x41f800f8, -0x2d60};
s32 gPlacedCellMarkerSecondImage[2] = {0x41f800f8, -0x1d5a};
FrameSequenceTable gPlacedCellMarkerImage = {gPlacedCellMarkerRows, 2};
FrameSequenceRow gPlacedCellMarkerRows[2] = {gPlacedCellMarkerFirstImage,  0x78, 0,
                                             gPlacedCellMarkerSecondImage, 0xc,  0};
