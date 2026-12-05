#include "code_020720e4.h"
#include "code_02066e64.h"
#include "code_0206f9e4.h"
#include "code_02065cb0.h"

#include "autoload_3/data_020975e0.h"

extern s32 WMi_CheckStateEx(s32 a, ...);
extern s32 WMi_SendCommand(u32 id, u16 paramNum, ...);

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
    MIi_CpuCopy16(userGameInfo, data_020975e0, userGameInfoSize);
    DC_StoreRange(data_020975e0, userGameInfoSize);
    WMi_SetCallbackTable(24, callback);
    r = WMi_SendCommand(24, 5, data_020975e0, userGameInfoSize, ggid, tgid, attr);
    if (r == 0) {
        r = 2;
    }
    return r;
}

u8 data_020975e0[128];
