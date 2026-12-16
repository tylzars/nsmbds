#include "touch_panel_sampling_5.h"

#include "autoload_3/microphone_state.h"

void MicGetResultCallback(u32 a, u32 b) {
    micWork.mCommonResult = a;
}
