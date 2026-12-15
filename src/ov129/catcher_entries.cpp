#include "ov129/data_ov129.h"
#include "ov129/catcher_entries.h"
#include "ov129/multi_catcher_scene.h"
#include "ov129/catcher_marker_entries.h"
#include "types.h"
#include "ov129/thrown_shot_rotated_entries.h"
#include "ov129/multi_flyer_shot_scene.h"
#include "ov127/data_ov127.h"

void *gCatcherEntries[4] = {gCatcherEntry0, gCatcherEntry1, gCatcherEntry2, gCatcherEntry3};
s32 gCatcherEntry1[10] = {-0x7ff80000, 0x1090,      -0x6e27bfff, 0x1090,      -0x7e27bfef,
                          0x10d0,      -0x7e17ff0d, 0x301a,      -0x7ff77f0d, -0xcfe2};
s32 gCatcherEntry2[10] = {-0x7ff80000, 0x1090,      -0x6e27bfff, 0x1090,      -0x7e27bfef,
                          0x10d0,      -0x7e17ff0d, 0x201a,      -0x7ff77f0d, -0xdfe2};
s32 gCatcherEntry3[10] = {-0x7ff80000, 0x1090,      -0x6e27bfff, 0x1090,      -0x7e27bfef,
                          0x10d0,      -0x7e17ff0d, 0x401a,      -0x7ff77f0d, -0xbfe2};
s32 gCatcherEntry0[10] = {-0x7ff80000, 0x1090,      -0x6e27bfff, 0x1090,      -0x7e27bfef,
                          0x10d0,      -0x7e17ff0d, 0x701a,      -0x7ff77f0d, -0x8fe2};
