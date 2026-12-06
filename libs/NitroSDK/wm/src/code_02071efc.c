#include "code_02071efc.h"
#include "code_0206f9e4.h"
#include "code_02071248.h"
#include "code_020711a0.h"

s32 WMi_SendCommand(u32 id, u16 paramNum, ...);
s32 WMi_CheckStateEx(s32 paramNum, ...);

// Allows or refuses new children (command 33). Needs state 7 or 9.
int WM_SetEntry(WirelessMessageCallback callback, BOOL enabled) {
    int result;

    result = WMi_CheckStateEx(2, 7, 9);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_SET_JOIN_ALLOWED, (void (*)(void *))callback);
    result = WMi_SendCommand(WIRELESS_REQUEST_SET_JOIN_ALLOWED, 1, enabled);
    if (result == 0) {
        result = 2;
    }
    return result;
}

// Starts key sharing on port: data sharing of 2 bytes per station for all stations in double mode.
int WM_StartKeySharing(WMDataSharingInfo *buf, u16 port) {
    return WM_StartDataSharing(buf, port, 0xffff, 2, 1);
}
