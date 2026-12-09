#include "main/code_02023f04.h"
#include "main/code_02012638.h"
#include "main/code_02025f18.h"
#include "code_01ffa9a0.h"

void InitRandomFromTicks(void) {
    u32 a = OS_GetTick() << 16;
    a |= OS_GetTick();
    SetRandomSeed(&gTickSeededRandomState, a);
}

void SetCaptureOutputFromLevel(u32 level) {
    data_02088bdc.mSlotIndexBlock.mCaptureOutputLevel = level;
    switch (level) {
        case 0:
            SetCaptureOutputEffect(1);
            break;
        case 1:
            SetCaptureOutputEffect(2);
            break;
        default:
            SetCaptureOutputEffect(0);
            break;
    }
}

inline RandomState::RandomState() {
    SetRandomSeed(this, 1);
}

RandomState gTickSeededRandomState;
