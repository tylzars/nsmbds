#include "code_02070944.h"
#include "code_0206f9e4.h"

s32 func_0206fae4(u32 id, u16 paramNum, ...);
void DC_InvalidateRange(void *address, u32 size);
s32 WMi_CheckStateEx(s32 paramNum, ...);
s32 WMi_CheckIdle(void);
void DC_StoreRange(const void *address, u32 size);

// Ends the MP protocol (command 16). Needs state 9 or 10 and MP running.
s32 WM_EndMP(WirelessMessageCallback callback) {
    WMArm9Buf *work;
    s32 result;

    work = (WMArm9Buf *)func_0206fa5c();
    result = WMi_CheckStateEx(2, WIRELESS_UNIT_STATE_PARENT_WITH_MP, WIRELESS_UNIT_STATE_CHILD_WITH_MP);
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(&work->mStatusArea->mMpFlag, 4);
    if (work->mStatusArea->mMpFlag == 0) {
        return 3;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_STOP_EXCHANGE, (void (*)(void *))callback);
    result = func_0206fae4(WIRELESS_REQUEST_STOP_EXCHANGE, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Enables the wireless hardware (command 3). Needs state 0.
s32 WM_Enable(WirelessMessageCallback callback) {
    WMArm9Buf *work;
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_DISABLED);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_ACTIVATE, (void (*)(void *))callback);
    work = (WMArm9Buf *)func_0206fa5c();
    result = func_0206fae4(WIRELESS_REQUEST_ACTIVATE, 3, work->mWM7, work->mStatusArea, work->mMessageArea);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Disables the wireless hardware (command 4). Needs state 1.
s32 WM_Disable(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_ENABLED);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_DEACTIVATE, (void (*)(void *))callback);
    result = func_0206fae4(WIRELESS_REQUEST_DEACTIVATE, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Sets up the system buffer with WM_Init, then starts the wireless hardware (command 0).
s32 WM_Initialize(void *wmSysBuf, WirelessMessageCallback callback, u16 dmaNo) {
    WMArm9Buf *work;
    s32 result;

    result = WM_Init(wmSysBuf, dmaNo);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_POWER_UP_STACK, (void (*)(void *))callback);
    work = (WMArm9Buf *)func_0206fa5c();
    result = func_0206fae4(WIRELESS_REQUEST_POWER_UP_STACK, 3, work->mWM7, work->mStatusArea, work->mMessageArea);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Resets the wireless state back to idle (command 1). Needs state 2 or later.
s32 WM_Reset(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckIdle();
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_RESTART, (void (*)(void *))callback);
    result = func_0206fae4(WIRELESS_REQUEST_RESTART, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Shuts the wireless hardware down (command 2). Needs state 2.
s32 WM_End(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_POWERED_ON);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_CLOSE_STACK, (void (*)(void *))callback);
    result = func_0206fae4(WIRELESS_REQUEST_CLOSE_STACK, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Sets the parent parameters (command 7). Needs state 2; game info and beacon data sizes are limited to 0x200 bytes.
s32 WM_SetParentParameter(WirelessMessageCallback callback, ParentParameter *pparaBuf) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_POWERED_ON);
    if (result != 0) {
        return result;
    }
    if (pparaBuf == 0) {
        return 6;
    }
    if (pparaBuf->mUserGameInfoLength != 0) {
        if (pparaBuf->mUserGameInfo == 0) {
            return 6;
        }
    }
    if (pparaBuf->mParentMaxSize + (pparaBuf->mKsFlag != 0 ? 0x2a : 0) > 0x200 ||
        pparaBuf->mChildMaxSize + (pparaBuf->mKsFlag != 0 ? 6 : 0) > 0x200) {
        return 6;
    }
    WmCheckParentParameter(pparaBuf);
    WMi_SetCallbackTable(WIRELESS_REQUEST_CONFIGURE_HOST, (void (*)(void *))callback);
    DC_StoreRange(pparaBuf, 0x40);
    if (pparaBuf->mUserGameInfoLength != 0) {
        DC_StoreRange(pparaBuf->mUserGameInfo, pparaBuf->mUserGameInfoLength);
    }
    result = func_0206fae4(WIRELESS_REQUEST_CONFIGURE_HOST, 1, pparaBuf);
    if (result == 0) {
        return 2;
    }
    return result;
}

u32 WmCheckParentParameter(const ParentParameter *param) {
    if (param->mUserGameInfoLength > WIRELESS_PARENT_GAME_INFO_MAX_LENGTH) {
        return 0;
    }
    if (param->mBeaconPeriod < WIRELESS_BEACON_PERIOD_MIN || param->mBeaconPeriod > WIRELESS_BEACON_PERIOD_MAX) {
        return 0;
    }
    if (param->mChannel < 1 || param->mChannel > WIRELESS_CHANNEL_MAX) {
        return 0;
    }
    return 1;
}
