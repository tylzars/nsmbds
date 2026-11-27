#include "code_020708c4.h"
#include "code_0206f9e4.h"

extern s32 WMi_CheckStateEx(s32 a, ...);
extern void WMi_SetCallbackTable(u32 a, void (*b)(void *));
extern Unk0206f9e4 *func_0206fa5c(void);
extern s32 func_0206fae4(u32 a, u16 b, ...);

s32 func_020708d4(void (*a)(void *), u32 b) {
    Unk0206f9e4 *w;
    s32 r;

    r = WMi_CheckStateEx(1, 2);
    if (r != 0) {
        return r;
    }
    w = func_0206fa5c();
    w->mUnk_150 = 0;
    w->mUnk_14c = 0;
    WMi_SetCallbackTable(8, a);
    r = func_0206fae4(8, 1, b);
    if (r == 0) {
        r = 2;
    }
    return r;
}

s32 func_020708c4(void (*a)(void *)) {
    return func_020708d4(a, 1);
}
