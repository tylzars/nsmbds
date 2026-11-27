#include "code_02071efc.h"

s32 func_0206fae4(u32 id, u16 paramNum, ...);
void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
s32 WMi_CheckStateEx(s32 paramNum, ...);
int func_02071c74(WMDataSharingInfo *dsInfo, u16 port, u16 aidBitmap, u16 dataLength, BOOL doubleMode);

// Allows or refuses new children (command 33). Needs state 7 or 9.
int WM_SetEntry(WirelessMessageCallback callback, BOOL enabled) {
    int result;

    result = WMi_CheckStateEx(2, 7, 9);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_SET_JOIN_ALLOWED, callback);
    result = func_0206fae4(WIRELESS_REQUEST_SET_JOIN_ALLOWED, 1, enabled);
    if (result == 0) {
        result = 2;
    }
    return result;
}

// Starts key sharing on port: data sharing of 2 bytes per station for all stations in double mode.
int WM_StartKeySharing(WMDataSharingInfo *buf, u16 port) {
    return func_02071c74(buf, port, 0xffff, 2, 1);
}
