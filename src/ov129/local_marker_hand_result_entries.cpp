#include "ov129/data_ov129.h"
#include "ov129/local_marker_hand_result_entries.h"
#include "ov129/card_hand_scene_after_lines_entries.h"
#include "types.h"
#include "ov129/unk_types.h"

s32 gLocalMarkerEntry1[2] = {0x1f880f8, -0x7dab};
s32 gLocalMarkerEntry0[2] = {0x1f880f8, -0x7dac};
s32 gLocalMarkerEntry3[2] = {0x100080f8, -0x7dab};
s32 gLocalMarkerEntry2[2] = {0x100080f8, -0x2dac};
s32 gHandResultEntry3[4] = {0x41f600f8, 0x114b, 0x180f8, -0xeefb};
void *gLocalMarkerEntries[4] = {gLocalMarkerEntry0, gLocalMarkerEntry1, gLocalMarkerEntry2, gLocalMarkerEntry3};
s32 gHandResultEntry2[4] = {0x41f600f8, 0x149, 0x180f8, -0xfefc};
s32 gHandResultEntry0[4] = {0x41f600f8, 0x142, 0x180f8, -0xfefe};
s32 gHandResultEntry4[4] = {-0x7e17bf08, 0x14d, 0x400800f8, -0xfeaf};
s32 gHandResultEntry1[4] = {0x41f600f8, 0x1144, 0x180f8, -0xeefd};
void *gHandResultEntries[5] = {gHandResultEntry0, gHandResultEntry1, gHandResultEntry2, gHandResultEntry3,
                               gHandResultEntry4};
