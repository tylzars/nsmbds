#include "ov127/data_ov127.h"
#include "ov130/code_02124a70_ov130.h"

void *data_ov127_020b53c8 = data_ov127_020b53cc;
s32 data_ov127_020b53cc[2] = {0x1fc00fc, -0xaf64};
s32 data_ov127_020b53dc[2] = {0x1f84000, -0xaf78};
s32 data_ov127_020b5414[2] = {0x11f84000, -0xaf7c};
s32 data_ov127_020b53ec[2] = {0x1f84000, -0xaf7c};
s32 data_ov127_020b53d4[2] = {0x1f84000, -0xaf7a};
s32 gTrailSequence3Row1Entries[2] = {0x11f80000, -0xaf75};
s32 data_ov127_020b5424[2] = {0x11f84000, -0xaf80};
s32 data_ov127_020b541c[2] = {0x11f84000, -0xaf7e};
s32 data_ov127_020b53e4[2] = {0x1f84000, -0xaf80};
s32 data_ov127_020b540c[2] = {0x11f84000, -0xaf7a};
s32 data_ov127_020b5404[2] = {0x11f84000, -0xaf78};
s32 data_ov127_020b53fc[2] = {0x1f84000, -0xaf7e};
s32 gTrailSequence0Row1Entries[2] = {0, -0xaf75};
FrameSequenceRow gTrailSequenceTable3Rows[2] = {{NULL, 4, 0}, {gTrailSequence3Row1Entries, 4, 0}};
FrameSequenceRow gTrailSequenceTable0Rows[2] = {{NULL, 4, 0}, {gTrailSequence0Row1Entries, 4, 0}};
FrameSequenceRow gTrailSequenceTable5Rows[2] = {{gTrailSequence3Row1Entries, 4, 0}, {NULL, 4, 0}};
FrameSequenceRow gTrailSequenceTable2Rows[2] = {{gTrailSequence0Row1Entries, 4, 0}, {NULL, 4, 0}};
FrameSequenceTable gTrailSequenceTables[6] = {{gTrailSequenceTable0Rows, 2}, {gTrailSequenceTable1Rows, 5},
                                              {gTrailSequenceTable2Rows, 2}, {gTrailSequenceTable3Rows, 2},
                                              {gTrailSequenceTable4Rows, 5}, {gTrailSequenceTable5Rows, 2}};
FrameSequenceRow gTrailSequenceTable4Rows[5] = {{data_ov127_020b5424, 2, 0},
                                                {data_ov127_020b541c, 1, 0},
                                                {data_ov127_020b5414, 3, 0},
                                                {data_ov127_020b540c, 2, 0},
                                                {data_ov127_020b5404, 2, 0}};
FrameSequenceRow gTrailSequenceTable1Rows[5] = {{data_ov127_020b53e4, 2, 0},
                                                {data_ov127_020b53fc, 1, 0},
                                                {data_ov127_020b53ec, 3, 0},
                                                {data_ov127_020b53d4, 2, 0},
                                                {data_ov127_020b53dc, 2, 0}};
