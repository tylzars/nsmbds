#include "ov127/data_ov127.h"
#include "ov127/pile_entries_by_index_mod4.h"

s32 gPileEntriesByIndexMod40[2] = {-0x7e0fbf08, -0xff80};
s32 gPileEntriesByIndexMod41[2] = {-0x7e0fff10, -0xfff5};
s32 gPileEntriesByIndexMod42[2] = {-0x7e0fbf08, -0xff7c};
s32 gPileEntriesByIndexMod43[2] = {-0x7e0fbf08, -0xff78};
void *gPileEntriesByIndexMod4[4] = {gPileEntriesByIndexMod40, gPileEntriesByIndexMod41, gPileEntriesByIndexMod42,
                                    gPileEntriesByIndexMod43};
