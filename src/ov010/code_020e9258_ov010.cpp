#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e9258_ov010.h"

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

ProcessKindRecord gCountdownTimerRecord = {{CreateCountdownTimer, 0x13, 0x1a}, 0};

Process *CreateCountdownTimer(void) {
    return new CountdownTimer();
}

s32 CountdownTimer::TryInitOnCreate() {
    if ((mCreationParam & 0xf) == 0) {
        mTimer = 200;
    } else {
        mTimer = 0x200;
    }
    return 1;
}

s32 CountdownTimer::AdvanceOnExecute() {
    if (mTimer != 0) {
        mTimer = mTimer - 1;
    }
    return 1;
}

s32 CountdownTimer::DrawObject() {
    return 1;
}

void CountdownTimer::NotifyEndRequested() {}

s32 CountdownTimer::Release() {
    return 1;
}
