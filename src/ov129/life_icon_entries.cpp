#include "ov129/data_ov129.h"
#include "ov129/multi_dragged_actor_scene.h"
#include "ov129/multi_missile_scene.h"
#include "ov129/life_icon_entries.h"
#include "ov129/participant_kind_entries.h"
#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/entries_and_counters.h"
#include "ov130/model_render_default_scale.h"
#include "main/code_020030d8.h"
#include "main/code_02018fb8.h"
#include "main/code_0201fe74.h"
#include "code_02057b94.h"
#include "code_0205339c.h"
#include "ov127/data_ov127.h"

s32 gLifeIcon0Entries[2] = {-0x7e077f18, -0xffe6};
s32 gLifeIcon1Entries[2] = {-0x7e077f18, -0xbfe6};
s32 gLifeIcon2Entries[2] = {-0x7e077f18, -0xcfe6};
s32 gLifeIcon3Entries[2] = {-0x7e077f18, -0xdfe6};
void *gLifeIconEntryLists[4] = {gLifeIcon0Entries, gLifeIcon1Entries, gLifeIcon2Entries, gLifeIcon3Entries};
