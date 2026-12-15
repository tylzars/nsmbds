#include "main/sub_oam_entries.h"
#include "ov127/data_ov127.h"
#include "ov127/faller_entry.h"

OamSourceEntry *gFallerEntryPointer = gFallerEntry;
OamSourceEntry gFallerEntry[1] = {{0x81f000f0, 0xffff501c}};
