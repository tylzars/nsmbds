#include "wireless_beacon_wep_settings_3.h"
#include "cpu_copy_clear_16.h"
#include "code_0206f9e4.h"
#include "code_02065cb0.h"

#include "autoload_3/game_info_buffer.h"
#include "wireless_system_commands_2.h"

s32 WM_SetGameInfo(void (*callback)(void *), void *userGameInfo, u32 userGameInfoSize, u32 ggid, u16 tgid, u8 attr) {
    s32 r;

    r = WMi_CheckStateEx(2, 7, 9);
    if (r != 0) {
        return r;
    }
    if (userGameInfo == NULL) {
        return 6;
    }
    if (userGameInfoSize > 0x70) {
        return 6;
    }
    MIi_CpuCopy16(userGameInfo, tmpUserGameInfoBuf, userGameInfoSize);
    DC_StoreRange(tmpUserGameInfoBuf, userGameInfoSize);
    WMi_SetCallbackTable(24, callback);
    r = WMi_SendCommand(24, 5, tmpUserGameInfoBuf, userGameInfoSize, ggid, tgid, attr);
    if (r == 0) {
        r = 2;
    }
    return r;
}

u8 tmpUserGameInfoBuf[128];
