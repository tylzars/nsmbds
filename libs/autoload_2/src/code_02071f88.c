#include "code_02071f88.h"

extern s32 WMi_CheckStateEx(s32 a, ...);
extern void WMi_SetCallbackTable(u32 a, void (*b)(void *));
extern void *func_0206fa5c(void);
extern s32 func_0206fa6c(void *a, u32 b);

s32 func_02071f88(void (*a)(void *), u16 b, u16 c, u16 d, u16 e) {
    Unk02071f88 m;
    s32 r;

    func_0206fa5c();
    r = WMi_CheckStateEx(1, 2);
    if (r != 0) {
        return r;
    }
    WMi_SetCallbackTable(30, a);
    m.mUnk_00 = 30;
    m.mUnk_02 = b;
    m.mUnk_04 = c;
    m.mUnk_06 = d;
    m.mUnk_08 = e;
    r = func_0206fa6c(&m, 10);
    if (r == 0) {
        r = 2;
    }
    return r;
}
