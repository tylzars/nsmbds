#include "code_02070734.h"

s32 func_0206fae4(u32 id, u16 paramNum, ...);
void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
s32 WMi_CheckStateEx(s32 paramNum, ...);

// Ends the scan (command 11). Needs state 5.
s32 WM_EndScan(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_SCANNING);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_STOP_SEARCH, callback);
    result = func_0206fae4(WIRELESS_REQUEST_STOP_SEARCH, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}
