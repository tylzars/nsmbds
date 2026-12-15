#include "ov129/data_ov129.h"
#include "ov129/board_banner_entries.h"
#include "ov129/board_eliminated_row_entries.h"
#include "ov129/board_queue_kind_elimination_drop_frame_images.h"
#include "ov129/board_drop_shadow_entry.h"
#include "types.h"

void *gEliminatedRowImage = gEliminatedRowEntries;
s32 gEliminatedRowEntries[6] = {-0x7e2fbf08, 0x140, -0x7e0fbf08, 0x144, -0x7fefbf08, -0xfeb8};
