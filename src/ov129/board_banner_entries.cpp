#include "ov129/data_ov129.h"
#include "ov129/board_banner_entries.h"
#include "ov129/board_eliminated_row_entries.h"
#include "ov129/board_queue_kind_elimination_drop_frame_images.h"
#include "ov129/board_drop_shadow_entry.h"
#include "types.h"

void *gBannerImage = gBannerEntries;
s32 gBannerEntries[6] = {-0x3e4fbf18, 0x180, -0x3e0fbf18, 0x188, -0x7fcfff18, -0xfe70};
