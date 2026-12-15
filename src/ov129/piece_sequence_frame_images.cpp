#include "ov129/data_ov129.h"
#include "ov130/model_render_default_scale.h"
#include "ov129/decor_kind_sequence_tables.h"
#include "ov129/piece_sequence_frame_images.h"

s32 gPieceSequence0Frame0Image[3] = {0x1f480fc, 0x584d, 0x41f400e8};
s32 gPieceSequence0Frame0ImageTail[7] = {0x540d, 0x41f900d6, 0x544e, -0x7e0fff23, 0x5409, -0x7e0fff12, -0xa777};
s32 gPieceSequence0Frame1Image[10] = {0x1f480fc, 0x584d,      0x41f600ec, 0x540d,      0x41fb00da,
                                      0x544e,    -0x7e0dff1f, 0x5409,     -0x7e0fff12, -0xa777};
s32 gPieceSequence0Frame2Image[12] = {0x400300e6,  0x584e, 0x41fe00f7,  0x580d, -0x7e05bf13, 0x5809,
                                      -0x7e15ff12, 0x588d, -0x7ffd7f12, 0x5892, 0x401280ee,  -0xa76c};
s32 gPieceSequence1Frame2Image[12] = {0x51ed00e6,  0x584e, 0x51f200f7,  0x580d, -0x6e19bf13, 0x5809,
                                      -0x6e09ff12, 0x588d, -0x6e117f12, 0x5892, 0x51e680ee,  -0xa76c};
FrameSequenceRow gFirstSequenceTableRows[6] = {
    gPieceSequence0Frame0Image,     3, 0, gPieceSequence0Frame1Image,     5,    0,
    gPieceSequence0Frame2Image,     4, 0, gFirstSequenceTableFrame3Image, 4,    0,
    gFirstSequenceTableFrame4Image, 4, 0, gFirstSequenceTableFrame5Image, 0x3c, 0};
FrameSequenceRow gSecondSequenceTableRows[6] = {
    gSecondSequenceTableFrame0Image, 3, 0, gSecondSequenceTableFrame1Image, 5,    0,
    gPieceSequence1Frame2Image,      4, 0, gSecondSequenceTableFrame3Image, 4,    0,
    gSecondSequenceTableFrame4Image, 4, 0, gSecondSequenceTableFrame5Image, 0x3c, 0};
