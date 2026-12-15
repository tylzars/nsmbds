#pragma once

#include "types.h"
#include "sub_bg2_control.h"
#include "main/unk_types.h"
#include "ov127/dealer.h"
#include "code_0205d4b0.h"
#include "main/end_fade_process.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "main/scene_hooks.h"
#include "main/screen_oam.h"
#include "main/brightness_fade.h"
#include "main/kind_overlays.h"
#include "main/main_oam_entries.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"

u8 GetRecordTableIndex(s32 recordIndex);

s32 GetStartPressedBit(s32 entryIndex);

void PackRecordDefaultValues(void);

extern PlainEntryCell gPlainEntryCells[];
extern s32 gPickedRecordIndex;

typedef struct EntryCellRecord {
    /* 00 */ u16 mObjectId;
    /* 02 */ s16 mFirstTextIndex;
    /* 04 */ s16 mSecondTextIndex;
    /* 06 */ s16 mTableIndex;
    /* 08 */ u8 mLevelImageGroupPlusOne;
    /* 09 */ u8 pad_09;
} EntryCellRecord;

extern EntryCellRecord gEntryCellRecords[];
