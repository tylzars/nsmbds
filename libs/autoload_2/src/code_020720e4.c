#include "code_020720e4.h"

extern u8 data_020975e0[];

extern void DC_StoreRange(void *a, u32 b);
extern void MIi_CpuCopy16(void *a, void *b, u32 c);
extern s32 WMi_CheckStateEx(s32 a, ...);
extern void WMi_SetCallbackTable(u32 a, void (*b)(void *));
extern s32 func_0206fae4(u32 a, u16 b, ...);

s32 func_020720e4(void (*a)(void *), void *b, u32 c, u32 d, u16 e, u8 f) {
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
    r = func_0206fae4(24, 5, data_020975e0, c, d, e, f);
    if (r == 0) {
        r = 2;
    }
    return r;
}
