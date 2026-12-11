#include "ov129/data_ov129.h"
#include "ov129/code_020fe950_ov129.h"

s32 gPieceKind0Frame0Image[2] = {-0x7e077f18, -0xfff0};
s32 gPieceKind1Frame0Image[2] = {-0x7e077f18, -0xeff0};
s32 gPieceKind1Frame1Image[2] = {-0x7e077f18, -0xefee};
s32 gPieceKind2Frame0Image[2] = {-0x7e077f18, -0xdff0};
s32 gPieceKind0Frame1Image[2] = {-0x7e077f18, -0xffee};
s32 gPieceKind2Frame1Image[2] = {-0x7e077f18, -0xdfee};
s32 gPieceImageKind3Row0Entries[2] = {-0x7e077f18, -0xcff0};
s32 gPieceImageKind3Row1Entries[2] = {-0x7e077f18, -0xcfee};
s32 gPieceKind4Frame0Image[2] = {-0x7e077f18, -0x9ff0};
s32 gPieceKind4Frame1Image[2] = {-0x7e077f18, -0x9fee};
s32 gHintMarkerFrame0Image[2] = {0x41f800f8, -0xdf22};
s32 gHintMarkerFrame1Image[2] = {0x41f800f8, -0xbf22};
FrameSequenceRow gPieceImageRowsOfKind3[2] = {gPieceImageKind3Row0Entries, 0xa, 0, gPieceImageKind3Row1Entries, 0xa, 0};
FrameSequenceRow gPieceImageRowsOfKind4[2] = {gPieceKind4Frame0Image, 0xa, 0, gPieceKind4Frame1Image, 0xa, 0};
FrameSequenceRow gHintMarkerImageRows[2] = {gHintMarkerFrame0Image, 0x32, 0, gHintMarkerFrame1Image, 0x32, 0};
FrameSequenceRow gPieceImageRowsOfKind1[2] = {gPieceKind1Frame0Image, 0xa, 0, gPieceKind1Frame1Image, 0xa, 0};
FrameSequenceRow gPieceImageRowsOfKind0[2] = {gPieceKind0Frame0Image, 0xa, 0, gPieceKind0Frame1Image, 0xa, 0};
FrameSequenceRow gPieceImageRowsOfKind2[2] = {gPieceKind2Frame0Image, 0xa, 0, gPieceKind2Frame1Image, 0xa, 0};
FrameSequenceTable gPieceImagesByKind[5] = {gPieceImageRowsOfKind0, 2, gPieceImageRowsOfKind1, 2,
                                            gPieceImageRowsOfKind2, 2, gPieceImageRowsOfKind3, 2,
                                            gPieceImageRowsOfKind4, 2};
