#pragma once

#include "types.h"
#include "ov127/unk_types.h"

void SetMicLimitLevel(u8 limitLevel);
void StopMicSampleAnalysis();
s32 IsMicSampleAnalysisActive();
void StartMicSampleAnalysis();
s32 GetMicSampleAmplitude(s32 sample);
u32 ClampMicSampleHalfword(u32 sample);
u32 ClampMicSample(u32 sample);
