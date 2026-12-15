#include "main/sub_oam_entries.h"
#include "ov127/data_ov127.h"
#include "ov127/token_entries.h"

OamSourceEntry *gTokenEntriesPointer = gTokenEntries;
OamSourceEntry gTokenEntries[1] = {{0x81f000f0, 0xffff4013}};
