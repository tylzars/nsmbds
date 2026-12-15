#include "ov129/data_ov129.h"
#include "ov129/run_marker_sequence_images.h"
#include "ov129/multi_missile_scene.h"
#include "ov129/aim_marker_sequence_entries.h"
#include "types.h"
#include "ov129/multi_missile_scene_entries.h"

FrameSequenceTable gRunMarkerSequenceTable = {gRunMarkerSequenceRows, 4};
s32 gRunMarkerSequenceRepeatedImage[10] = {0x11f280f7, 0x30c2,    0x680f7, 0x30c2,      0x21f74006,
                                           0x30e3,     0x1f740f2, 0x30e3,  -0x7e0fff10, -0xcf6b};
s32 gRunMarkerSequenceFrame2Image[10] = {0x11f480f7, 0x30c2,    0x480f7, 0x30c2,      0x21f74004,
                                         0x30e3,     0x1f740f4, 0x30e3,  -0x7e0fff10, -0xcf6b};
s32 gRunMarkerSequenceFrame0Image[10] = {0x11f080f7, 0x30c2,    0x880f7, 0x30c2,      0x21f74008,
                                         0x30e3,     0x1f740f0, 0x30e3,  -0x7e0fff10, -0xcf6b};
FrameSequenceRow gRunMarkerSequenceRows[4] = {
    gRunMarkerSequenceFrame0Image, 7, 0, gRunMarkerSequenceRepeatedImage, 7, 0,
    gRunMarkerSequenceFrame2Image, 7, 0, gRunMarkerSequenceRepeatedImage, 7, 0};
