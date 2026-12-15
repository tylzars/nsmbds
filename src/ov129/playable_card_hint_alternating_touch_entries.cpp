#include "ov129/data_ov129.h"
#include "ov129/playable_card_hint_alternating_touch_entries.h"
#include "ov129/multi_draggable_card_scene.h"
#include "types.h"
#include "ov129/unk_types.h"

void *gPlayableCardHintEntry = gPlayableCardHintEntryArray;
s32 gPlayableCardHintEntryArray[2] = {0x41f800f8, -0xdf63};
EntryListTriple gEntryListTriple = {gAlternatingFirstEntries, gAlternatingSecondEntries, gTouchThirdEntries};
s32 gAlternatingSecondEntries[8] = {-0x7e1fbf08, 0x118, -0x7fffbf08, 0x11c, -0x7e1ebf07, 0x2118, -0x7ffebf07, -0xdee4};
s32 gAlternatingFirstEntries[8] = {-0x7e1fbf08, 0x1118, -0x7fffbf08, 0x111c, -0x7e1ebf07, 0x2118, -0x7ffebf07, -0xdee4};
s32 gTouchThirdEntries[8] = {-0x7e17ff18, 0x15a, -0x7ff77f18, 0x15e, -0x7e17bff8, 0x1da, 0x40080008, -0xfe22};
