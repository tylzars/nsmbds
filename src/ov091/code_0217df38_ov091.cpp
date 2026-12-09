#include "ov091/code_0217db60_ov091.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "main/code_02006b64.h"
#include "main/code_0200a234.h"
#include "code_02066e98.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"
#include "ov091/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov091/code_0217df38_ov091.h"

inline WaveSurface::~WaveSurface() {}

ProcessKindRecord gSineWaveSurfaceRecord = {{CreateSineWaveSurface, 0xcf, 0xfe}, NULL};

Process *CreateSineWaveSurface(void) {
    return new SineWaveSurface;
}

void WaveSurface::ComputeWaveValues() {
    u16 v1 = mWaveAngle;
    s32 *v2 = &mWaveValues[1];
    s32 *v3 = v2 + 32;
    do {
        *v2++ = (data_02080304[(v1 >> 4) * 2] << 4) + 0x20000;
        v1 += 0x2000;
    } while (v2 < v3);
    s32 *v5 = &mWaveValues[0];
    s32 *v4 = &mWaveValues[33];
    *v5 = 0x30000;
    *--v4 = 0x30000;
    v5++;
    s32 v6 = 0;
    s32 *v7 = v5 + 4;
    do {
        *v5 = MUL_FIXED12_ROUNDED(*v5 - 0x30000, v6) + 0x30000;
        v5++;
        v4--;
        *v4 = MUL_FIXED12_ROUNDED(*v4 - 0x30000, v6) + 0x30000;
        v6 += 0x400;
    } while (v5 < v7);
}

s32 SineWaveSurface::TryInitOnCreate() {
    if (WaveSurface::TryInitOnCreate() == 0) {
        return FALSE;
    }
    mWaveAngle = 0;
    ComputeWaveValues();
    return TRUE;
}

BOOL SineWaveSurface::AdvanceNormalState() {
    mWaveAngle += 0x200;
    ComputeWaveValues();
    return WaveSurface::AdvanceNormalState();
}
