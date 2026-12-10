#include "ov127/code_020a6bd0_ov127.h"
#include "ov127/unk_types.h"

u32 ClampMicSample(u32 sample) {
    if (sample == 255) {
        sample = 254;
    }
    return sample;
}

u32 ClampMicSampleHalfword(u32 sample) {
    if (sample == 0xfff0) {
        sample = 0xffe0;
    }
    return sample;
}

s32 GetMicSampleAmplitude(s32 sample) {
    if (sample > 127 && sample <= 254) {
        return sample - 127;
    }
    return 127 - sample;
}

void MicState::InitMicSampleAnalysis() {
    s32 i;
    gAnalysisMicState = this;
    gIsMicAnalysisActive = 1;
    gMicLevel = 0;
    gMicMatchCount = 0;
    for (i = 0; i < 4; i++) {
        gMicPeriodBuckets[i] = 0;
    }
}

void StartMicSampleAnalysis() {
    gIsMicAnalysisActive = 1;
}

BOOL IsMicSampleAnalysisActive() {
    return gIsMicAnalysisActive;
}

void StopMicSampleAnalysis() {
    if (gIsMicAnalysisActive == 0) {
        return;
    }
    gIsMicAnalysisActive = 0;
    gMicLevel = 0;
    gMicMatchCount = 0;
}

void SetMicLimitLevel(u8 limitLevel) {
    data_ov127_020b6f04[0] = limitLevel;
}
