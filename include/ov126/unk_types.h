#pragma once
#include "types.h"
#include "sub_bg2_control.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/end_fade_process.h"
#include "ov130/unk_types.h"
#include "main/scene_hooks.h"
#include "ov130/mgvs_sound_ids.h"

extern u8 gUnreadIsPopupScreenSaved;
extern s32 gCurrentEntryIndex;
extern s32 gPickedPlainRecordIndex;

void StartSound(s32 soundId);
void StopMusic(s32 frameCount);

s32 GetStartPressedBit(s32 entryIndex);

void ClearUnreadSoundEngineByte(void);
void StartMusicOrStopIfNegative(s32 musicId);
void AddOamEntriesToSecondListEx(void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField, s32 lowerField);
