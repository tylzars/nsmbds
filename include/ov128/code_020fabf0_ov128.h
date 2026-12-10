#pragma once

#include "types.h"

void WriteMicAmpGain(u32 gain);
u32 StartMicSampling();
void InitMicHardware();
void InitMicSampleAnalysisFromState();
void SetMicLimitLevel(u8 limitLevel);
void StartMicSampleAnalysis();
