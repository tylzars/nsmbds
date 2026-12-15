#pragma once

#include "types.h"
#include "main/end_fade_process.h"
#include "main/sub_oam_entries.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "code_0204430c.h"
#include "main/scene_hooks.h"
#include "code_0206c648.h"
#include "main/screen_oam.h"
#include "ov130/mgvs_sound_ids.h"
#include "ov127/data_ov127.h"

u8 ComputeMicLevelFromSamples();

void SetMicLimitLevel(u8 limitLevel);
void StopMicSampleAnalysis();

BOOL IsMicSampleAnalysisActive();

void StartMicSampleAnalysis();

s32 GetMicSampleAmplitude(s32 sample);

u32 ClampMicSampleHalfword(u32 sample);
u32 ClampMicSample(u32 sample);

extern u8 gMicLevel;
extern s32 gMicMatchCount;
extern s32 gMicPeakAmplitude;
extern s32 gMicCrossingRate;
extern s32 gMicLoudCount;
extern s32 gMicLongestPeriods[];
extern s32 gIsMicAnalysisActive;
extern u8 gMicPeriodBuckets[4];
