#include "ov129/data_ov129.h"
#include "ov129/reflecting_image_entries.h"
#include "ov129/multi_roamer_trap_scene.h"
#include "ov129/extra_entries_by_image_index.h"
#include "ov129/multi_dragged_actor_scene.h"
#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/pen_markers.h"
#include "ov129/entries_and_counters.h"
#include "main/unk_types.h"
#include "main/byte_exchange.h"
#include "ov127/data_ov127.h"

void *gReflectingImageEntriesPointer = gReflectingImageEntries;
s32 gReflectingImageEntries[8] = {-0x1e3ff800, 0x7000, -0xffff800, 0x7000, -0x2ffff740, 0x7000, -0x3e3ff740, -0x9000};
