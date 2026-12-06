#pragma once

#include "types.h"
#include "ov128/code_020f717c_ov128.h"

void WriteMicAmpGain(u32 a);
u32 StartMicSampling();
void InitMicHardware();
void InitMicSampleAnalysisFromState();
void SetMicLimitLevel(u8 a);
void StartMicSampleAnalysis();
