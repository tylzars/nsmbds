#include "wireless_beacon_wep_settings.h"
#include "code_0206f9e4.h"
#include "wireless_system_commands_2.h"

s32 WM_MeasureChannel(void (*a)(void *), s32 b, s32 c, s32 d, u16 e) {
    Unk02071f88 m;
    s32 r;

    WMi_GetSystemWork();
    r = WMi_CheckStateEx(1, 2);
    if (r != 0) {
        return r;
    }
    WMi_SetCallbackTable(30, a);
    m.mUnk_00 = 30;
    m.mUnk_02 = b;
    m.mUnk_04 = c;
    m.mUnk_06 = d;
    m.mUnk_08 = e;
    r = WMi_SendCommandDirect(&m, 10);
    if (r == 0) {
        r = 2;
    }
    return r;
}
