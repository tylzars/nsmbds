#include "code_0207087c.h"
#include "code_0206f9e4.h"

s32 WMi_SendCommand(u32 id, u16 paramNum, ...);
s32 WMi_CheckStateEx(s32 paramNum, ...);

// Ends the parent (command 9). Needs state 7.
s32 WM_EndParent(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_PARENT_STARTED);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_CLOSE_HOST, (void (*)(void *))callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_CLOSE_HOST, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}
