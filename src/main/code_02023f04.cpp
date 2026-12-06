#include "main/code_02023f04.h"
#include "main/code_02012638.h"
#include "main/code_02025f18.h"
#include "code_01ffa9a0.h"

void InitRandomFromTicks(void) {
    u32 a = OS_GetTick() << 16;
    a |= OS_GetTick();
    SetRandomSeed(&data_0208b5e8, a);
}

void SetCaptureOutputFromLevel(u32 level) {
    data_02088bdc.mUnk_33c.mUnk_08 = level;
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

inline UnkStruct_02006ee4::UnkStruct_02006ee4() {
    SetRandomSeed(this, 1);
}

UnkStruct_02006ee4 data_0208b5e8;
