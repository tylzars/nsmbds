#include "code_020720e4.h"
#include "code_02066e64.h"
#include "code_0206f9e4.h"
#include "code_02065cb0.h"

extern u8 data_020975e0[];

extern s32 WMi_CheckStateEx(s32 a, ...);
extern s32 WMi_SendCommand(u32 id, u16 paramNum, ...);

s32 WM_SetGameInfo(void (*a)(void *), void *b, u32 c, u32 d, u16 e, u8 f) {
    s32 r;

    r = WMi_CheckStateEx(2, 7, 9);
    if (r != 0) {
        return r;
    }
    if (b == NULL) {
        return 6;
    }
    if (c > 0x70) {
        return 6;
    }
    MIi_CpuCopy16(b, data_020975e0, c);
    DC_StoreRange(data_020975e0, c);
    WMi_SetCallbackTable(24, a);
    r = WMi_SendCommand(24, 5, data_020975e0, c, d, e, f);
    if (r == 0) {
        r = 2;
    }
    return r;
}
