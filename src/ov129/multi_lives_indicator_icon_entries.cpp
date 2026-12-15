#include "ov129/data_ov129.h"
#include "ov129/multi_jump_scene.h"
#include "ov129/multi_lives_indicator_icon_entries.h"
#include "ov129/multi_lives_scene.h"
#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/player_counter_tally.h"
#include "ov129/multi_character.h"
#include "ov129/live_pool.h"
#include "ov129/entries_and_counters.h"
#include "ov130/model_render_default_scale.h"
#include "main/code_020030d8.h"
#include "main/code_02018fb8.h"
#include "main/code_0201fe74.h"
#include "code_02057b94.h"
#include "code_0205339c.h"
#include "ov127/floater.h"
#include "main/code_020a0edc.h"
#include "main/file_slot.h"
#include "ov127/unk_types.h"
#include "ov129/pen_markers.h"

s32 *gMultiLivesIndicatorEntry = gMultiLivesIndicatorEntries;
void *gIconEntryLists[2] = {gIconEvenEntries, gIconOddEntries};
s32 gMultiLivesIndicatorEntries[2] = {0x41f800f8, -0xffe2};
s32 gIconEvenEntries[8] = {0x41f100f4, 0x1015, 0x180f4, 0x1017, 0x1f14004, 0x1012, 0x10004, -0xefec};
s32 gIconOddEntries[8] = {0x1f14004, 0x3032, 0x10004, 0x3034, 0x41f100f4, 0x300f, 0x180f4, -0xcfef};
