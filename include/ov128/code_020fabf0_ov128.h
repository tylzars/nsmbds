#pragma once

#include "types.h"

void WriteMicAmpGain(u32 a);
u32 StartMicSampling();
void InitMicHardware();
void InitMicSampleAnalysisFromState();
void SetMicLimitLevel(u8 a);
void StartMicSampleAnalysis();
