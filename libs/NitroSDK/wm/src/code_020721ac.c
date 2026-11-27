#include "code_020721ac.h"

s32 func_0206fae4(u32 id, u16 paramNum, ...);
void DC_StoreRange(const void *address, u32 size);
void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
s32 WMi_CheckIdle(void);

// Sets the WEP mode (0 to 3) and key (command 20). Needs state 2 or later; the key is required for a mode above 0.
int WM_SetWEPKey(WirelessMessageCallback callback, u32 wepmode, void *wepkey) {
    int result;

    result = WMi_CheckIdle();
    if (result != 0) {
        return result;
    }
    if (wepmode > 3) {
        return 6;
    }
    if (wepmode != 0) {
        if (wepkey == 0) {
            return 6;
        }
        DC_StoreRange(wepkey, 0x50);
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_SET_BASIC_CIPHER_KEY, callback);
    result = func_0206fae4(WIRELESS_REQUEST_SET_BASIC_CIPHER_KEY, 2, wepmode, wepkey);
    if (result == 0) {
        result = 2;
    }
    return result;
}
