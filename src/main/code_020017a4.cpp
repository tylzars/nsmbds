#include "main/code_020017a4.h"
#include "main/code_02023370.h"

#pragma thumb on
s32 StartSleepInSoundFrameCountNotChild(void) {
    return StartSoundUnlessState9(10, 60);
}

s32 StartSleepOutSoundFrameCountNotChild(void) {
    return StartSoundUnlessState9(11, 120);
}
#pragma thumb off
