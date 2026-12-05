#include "code_02070734.h"
#include "code_0206f9e4.h"

s32 WMi_SendCommand(u32 id, u16 paramNum, ...);
s32 WMi_CheckStateEx(s32 paramNum, ...);

// Ends the scan (command 11). Needs state 5.
s32 WM_EndScan(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_SCANNING);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_STOP_SEARCH, (void (*)(void *))callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_STOP_SEARCH, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}
