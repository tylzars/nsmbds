#include "ov129/data_ov129.h"
#include "ov129/multi_missile_scene.h"
#include "ov129/run_marker_sequence_images.h"
#include "ov129/aim_marker_sequence_entries.h"
#include "types.h"
#include "ov129/multi_missile_scene_entries.h"

s32 gAimMarkerEntry0[2] = {0x41f800f8, -0xcf5d};
s32 gAimMarkerEntry1[2] = {0x41f800f8, -0xdf5d};
FrameSequenceTable gAimMarkerSequenceTable = {gAimMarkerRows, 2};
FrameSequenceRow gAimMarkerRows[2] = {gAimMarkerEntry0, 8, 0, gAimMarkerEntry1, 8, 0};
