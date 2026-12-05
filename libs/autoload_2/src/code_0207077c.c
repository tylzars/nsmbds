#include "code_0207077c.h"
#include "code_0206f9e4.h"

extern s32 WMi_CheckStateEx(s32 a, ...);
extern s32 WMi_SendCommandDirect(void *data, u32 length);

s32 func_0207077c(void (*a)(void *), Unk0207077c *b) {
    Unk0207077cM m;
    s32 r;

    r = WMi_CheckStateEx(3, 2, 3, 5);
    if (r != 0) {
        return r;
    }
    if (b == NULL) {
        return 6;
    }
    if (b->mUnk_00 == 0) {
        return 6;
    }
    if (b->mUnk_04 < 1 || b->mUnk_04 > 14) {
        return 6;
    }
    WMi_SetCallbackTable(10, a);
    m.mUnk_00 = 10;
    m.mUnk_02 = b->mUnk_04;
    m.mUnk_04 = b->mUnk_00;
    m.mUnk_08 = b->mUnk_06;
    m.mUnk_0a[0] = b->mUnk_08[0];
    m.mUnk_0a[1] = b->mUnk_08[1];
    m.mUnk_0a[2] = b->mUnk_08[2];
    m.mUnk_0a[3] = b->mUnk_08[3];
    m.mUnk_0a[4] = b->mUnk_08[4];
    m.mUnk_0a[5] = b->mUnk_08[5];
    r = WMi_SendCommandDirect(&m, 16);
    if (r == 0) {
        r = 2;
    }
    return r;
}
