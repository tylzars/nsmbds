#include "ov129/data_ov129.h"

s32 gPieceSequence0Frame0Image[3] = {0x1f480fc, 0x584d, 0x41f400e8};
s32 data_ov129_0211e744[7] = {0x540d, 0x41f900d6, 0x544e, -0x7e0fff23, 0x5409, -0x7e0fff12, -0xa777};
s32 gPieceSequence0Frame1Image[10] = {0x1f480fc, 0x584d,      0x41f600ec, 0x540d,      0x41fb00da,
                                      0x544e,    -0x7e0dff1f, 0x5409,     -0x7e0fff12, -0xa777};
s32 gPieceSequence0Frame2Image[12] = {0x400300e6,  0x584e, 0x41fe00f7,  0x580d, -0x7e05bf13, 0x5809,
                                      -0x7e15ff12, 0x588d, -0x7ffd7f12, 0x5892, 0x401280ee,  -0xa76c};
s32 gPieceSequence1Frame2Image[12] = {0x51ed00e6,  0x584e, 0x51f200f7,  0x580d, -0x6e19bf13, 0x5809,
                                      -0x6e09ff12, 0x588d, -0x6e117f12, 0x5892, 0x51e680ee,  -0xa76c};
FrameSequenceRow data_ov129_0211e7e8[6] = {gPieceSequence0Frame0Image, 3, 0, gPieceSequence0Frame1Image, 5,    0,
                                           gPieceSequence0Frame2Image, 4, 0, data_ov129_0211e6d0,        4,    0,
                                           data_ov129_0211e688,        4, 0, data_ov129_0211e668,        0x3c, 0};
FrameSequenceRow data_ov129_0211e830[6] = {data_ov129_0211e6e8,        3, 0, data_ov129_0211e710, 5,    0,
                                           gPieceSequence1Frame2Image, 4, 0, data_ov129_0211e6a0, 4,    0,
                                           data_ov129_0211e6b8,        4, 0, data_ov129_0211e658, 0x3c, 0};
