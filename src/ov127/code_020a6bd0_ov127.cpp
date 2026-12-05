#include "ov127/code_020a6bd0_ov127.h"

void func_ov127_020a6bd0(u8 a) {
    data_ov127_020b6f04[0] = a;
}

void StopMicSampleAnalysis() {
    if (data_ov127_020b88f0 == 0) {
        return;
    }
    data_ov127_020b88f0 = 0;
    data_ov127_020b88e4 = 0;
    data_ov127_020b88f4 = 0;
}

s32 func_ov127_020a6c18() {
    return data_ov127_020b88f0;
}

void func_ov127_020a6c28() {
    data_ov127_020b88f0 = 1;
}

void Unk020b88a4::InitMicSampleAnalysis() {
    s32 i;
    data_ov127_020b88ec = this;
    data_ov127_020b88f0 = 1;
    data_ov127_020b88e4 = 0;
    data_ov127_020b88f4 = 0;
    for (i = 0; i < 4; i++) {
        data_ov127_020b88fc[i] = 0;
    }
}

s32 GetMicSampleAmplitude(s32 a) {
    if (a > 127 && a <= 254) {
        return a - 127;
    }
    return 127 - a;
}

u32 func_ov127_020a6cbc(u32 a) {
    if (a == 0xfff0) {
        a = 0xffe0;
    }
    return a;
}

u32 func_ov127_020a6cd4(u32 a) {
    if (a == 255) {
        a = 254;
    }
    return a;
}
