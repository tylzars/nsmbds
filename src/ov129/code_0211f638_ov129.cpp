#include "ov129/data_ov129.h"
#include "ov129/code_020fe950_ov129.h"

s32 data_ov129_0211f648[2] = {-0x7e077f18, -0xfff0};
s32 data_ov129_0211f650[2] = {-0x7e077f18, -0xeff0};
s32 data_ov129_0211f638[2] = {-0x7e077f18, -0xefee};
s32 data_ov129_0211f658[2] = {-0x7e077f18, -0xdff0};
s32 data_ov129_0211f660[2] = {-0x7e077f18, -0xffee};
s32 data_ov129_0211f640[2] = {-0x7e077f18, -0xdfee};
s32 data_ov129_0211f690[2] = {-0x7e077f18, -0xcff0};
s32 data_ov129_0211f688[2] = {-0x7e077f18, -0xcfee};
s32 data_ov129_0211f680[2] = {-0x7e077f18, -0x9ff0};
s32 data_ov129_0211f678[2] = {-0x7e077f18, -0x9fee};
s32 data_ov129_0211f670[2] = {0x41f800f8, -0xdf22};
s32 data_ov129_0211f668[2] = {0x41f800f8, -0xbf22};
FrameSequenceRow gPieceImageRowsOfKind3[2] = {data_ov129_0211f690, 0xa, 0, data_ov129_0211f688, 0xa, 0};
FrameSequenceRow data_ov129_0211f6b0[2] = {data_ov129_0211f680, 0xa, 0, data_ov129_0211f678, 0xa, 0};
FrameSequenceRow data_ov129_0211f6e0[2] = {data_ov129_0211f670, 0x32, 0, data_ov129_0211f668, 0x32, 0};
FrameSequenceRow data_ov129_0211f6f8[2] = {data_ov129_0211f650, 0xa, 0, data_ov129_0211f638, 0xa, 0};
FrameSequenceRow data_ov129_0211f6c8[2] = {data_ov129_0211f648, 0xa, 0, data_ov129_0211f660, 0xa, 0};
FrameSequenceRow data_ov129_0211f710[2] = {data_ov129_0211f658, 0xa, 0, data_ov129_0211f640, 0xa, 0};
FrameSequenceTable gPieceImagesByKind[5] = {data_ov129_0211f6c8,    2, data_ov129_0211f6f8, 2, data_ov129_0211f710, 2,
                                            gPieceImageRowsOfKind3, 2, data_ov129_0211f6b0, 2};
