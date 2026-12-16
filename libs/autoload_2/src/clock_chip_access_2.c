#include "power_management_commands_10.h"

extern Unk0206d6dc rtcWork;

void RtcGetResultCallback(s32 a) {
    rtcWork.mUnk_20 = a;
}
