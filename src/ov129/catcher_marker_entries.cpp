#include "ov129/data_ov129.h"
#include "ov129/multi_catcher_scene.h"
#include "ov129/catcher_marker_entries.h"
#include "ov129/catcher_entries.h"
#include "types.h"
#include "ov129/thrown_shot_rotated_entries.h"
#include "ov129/multi_flyer_shot_scene.h"
#include "ov127/data_ov127.h"

s32 gCatcherMarkerEntry0[2] = {0x41f800f8, -0x8fec};
s32 gCatcherMarkerEntry1[2] = {0x41f800f8, -0xcfec};
s32 gCatcherMarkerEntry2[2] = {0x41f800f8, -0xdfec};
s32 gCatcherMarkerEntry3[2] = {0x41f800f8, -0xbfec};
void *gCatcherMarkerEntries[4] = {gCatcherMarkerEntry0, gCatcherMarkerEntry1, gCatcherMarkerEntry2,
                                  gCatcherMarkerEntry3};
