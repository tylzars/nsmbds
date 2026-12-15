#pragma once

#include "types.h"
#include "code_02072498.h"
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

void SetupSoundGroup5Callback(s32 a);

s32 QueueNextObjectArchiveLoad(void);

void LoadNextObjectArchivesAndSoundGroup(s32 a);
void SetupSoundGroupByCode(s32 musicId);

BOOL TryEndWirelessResetAndRequestTitle(void);

void ResetMenuArchivesAndSound(void);

extern u8 gPickedLevelImageGroupPlusOne;
extern u16 gObjectIdToRequest;
extern u8 gIsValueTableWriteRequested;
extern u16 gPickedObjectId;
extern s32 gSelectedEntryGroup;
extern s32 data_ov130_021395fc;
