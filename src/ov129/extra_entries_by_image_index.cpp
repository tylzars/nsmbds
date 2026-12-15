#include "ov129/data_ov129.h"
#include "ov129/multi_roamer_trap_scene.h"
#include "ov129/reflecting_image_entries.h"
#include "ov129/extra_entries_by_image_index.h"
#include "ov129/multi_dragged_actor_scene.h"
#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/pen_markers.h"
#include "ov129/entries_and_counters.h"
#include "main/unk_types.h"
#include "main/code_02010c18.h"
#include "ov127/data_ov127.h"

void *gExtraEntriesByImageIndex[5] = {gExtraEntriesForImageIndex0, gExtraEntriesForImageIndex1,
                                      gExtraEntriesForImageIndex2, gExtraEntriesForImageIndex3,
                                      gExtraEntriesForImageIndex4};
s32 gExtraEntriesForImageIndex4[8] = {0x51d800f8,  0x700e, 0x401800f8,  0x700e,
                                      -0x2fff7f20, 0x7008, -0x3e1f7f20, -0x8ff8};
s32 gExtraEntriesForImageIndex2[8] = {0x51d800f8,  0x708c, 0x401800f8,  0x708c,
                                      -0x2fff7f20, 0x7008, -0x3e1f7f20, -0x8ff8};
s32 gExtraEntriesForImageIndex3[8] = {0x51d800f8,  0x70cc, 0x401800f8,  0x70cc,
                                      -0x2fff7f20, 0x7008, -0x3e1f7f20, -0x8ff8};
s32 gExtraEntriesForImageIndex0[8] = {0x51d800f8,  0x700c, 0x401800f8,  0x700c,
                                      -0x2fff7f20, 0x7008, -0x3e1f7f20, -0x8ff8};
s32 gExtraEntriesForImageIndex1[8] = {0x51d800f8,  0x704c, 0x401800f8,  0x704c,
                                      -0x2fff7f20, 0x7008, -0x3e1f7f20, -0x8ff8};
