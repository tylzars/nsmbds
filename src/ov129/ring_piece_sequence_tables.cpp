#include "ov129/data_ov129.h"
#include "ov129/code_020ddc4c_ov129.h"

s32 gFirstPieceSequenceFrame1Image[2] = {-0x3e1fff20, -0xaef8};
FrameSequenceTable gFirstPieceSequenceTable = {gFirstPieceSequenceRows, 3};
FrameSequenceTable gMultiRingPieceSceneSequenceTable = {gSecondPieceSequenceRows, 3};
s32 gPieceSequenceSharedFirstImage[2] = {-0x3e1fff20, -0xdef8};
s32 gSecondPieceSequenceFrame1Image[2] = {-0x3e1fff20, -0x9ef8};
s32 gSecondPieceSequenceFrame2Image[2] = {-0x3e1fff20, -0x8ef8};
s32 gFirstPieceSequenceFrame2Image[2] = {-0x3e1fff20, -0xbef8};
FrameSequenceRow gSecondPieceSequenceRows[3] = {
    gPieceSequenceSharedFirstImage, 2, 0, gSecondPieceSequenceFrame1Image, 2, 0, gSecondPieceSequenceFrame2Image, 2, 0};
FrameSequenceRow gFirstPieceSequenceRows[3] = {
    gPieceSequenceSharedFirstImage, 2, 0, gFirstPieceSequenceFrame1Image, 2, 0, gFirstPieceSequenceFrame2Image, 2, 0};
