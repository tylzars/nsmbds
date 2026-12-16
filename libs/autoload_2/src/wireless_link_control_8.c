#include "wireless_link_control_8.h"
#include "code_0206f9e4.h"
#include "wireless_system_commands_2.h"

s32 WMi_StartParentEx(void (*a)(void *), u32 b) {
    WMArm9Buf *w;
    s32 r;

    r = WMi_CheckStateEx(1, 2);
    if (r != 0) {
        return r;
    }
    w = WMi_GetSystemWork();
    w->mUnk_150 = 0;
    w->mUnk_14c = 0;
    WMi_SetCallbackTable(8, a);
    r = WMi_SendCommand(8, 1, b);
    if (r == 0) {
        r = 2;
    }
    return r;
}

s32 WM_StartParent(void (*a)(void *)) {
    return WMi_StartParentEx(a, 1);
}
