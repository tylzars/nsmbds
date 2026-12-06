#include "code_02070ccc.h"
#include "code_0206f9e4.h"
#include "code_02066e98.h"
#include "code_02065cb0.h"

extern s32 WMi_CheckInitialized(void);
extern s32 WMi_CheckStateEx(s32 a, ...);
extern s32 WMi_SendCommandDirect(void *data, u32 length);
extern s32 WMi_SendCommand(u32 id, u16 paramNum, ...);
extern s32 WM_GetMPReceiveBufferSize(void);
extern s32 WM_GetMPSendBufferSize(void);

s32 func_0207101c(void (*a)(void *), void *b, s32 c, u32 d, u16 e, Unk02070e48 *f) {
    Unk0206f9e4 *w;
    Unk0206f9e4S *s;
    Unk0207101c m;
    s32 r;

    w = WMi_GetSystemWork();
    s = w->mUnk_04;
    r = WMi_CheckStateEx(2, 7, 8);
    if (r != 0) {
        return r;
    }
    DC_InvalidateRange(&s->mUnk_188, 2);
    DC_InvalidateRange(&s->mUnk_c6, 2);
    if (s->mUnk_188 != 0) {
        if (s->mUnk_c6 != 1) {
            return 3;
        }
    }
    DC_InvalidateRange(&s->mUnk_0c, 4);
    if (s->mUnk_0c == 1) {
        return 3;
    }
    if ((c & 0x3f) != 0) {
        return 6;
    }
    if ((e & 0x1f) != 0) {
        return 6;
    }
    DC_InvalidateRange(&s->mUnk_9c, 2);
    if (s->mUnk_9c == 0) {
        if (c < WM_GetMPReceiveBufferSize()) {
            return 6;
        }
        if (e < WM_GetMPSendBufferSize()) {
            return 6;
        }
    }
    WMi_SetCallbackTable(14, a);
    MIi_CpuClear32(0, (u32 *) &m, 0x30);
    m.mUnk_00 = 14;
    m.mUnk_04 = b;
    m.mUnk_08 = (u32) c >> 1;
    m.mUnk_0c = d;
    m.mUnk_10 = e;
    MIi_CpuCopy32((const u32 *) f, (u32 *) m.mUnk_14, 28);
    r = WMi_SendCommandDirect(&m, 0x30);
    if (r == 0) {
        r = 2;
    }
    return r;
}

s32 func_02070f78(void (*a)(void *), void *b, s32 c, u32 d, u16 e, u16 f, u16 g, s32 h, s32 i, s32 j, s32 k) {
    Unk02070e48 m;
    MIi_CpuClear32(0, (u32 *) &m, 28);
    m.mUnk_00 = 0x1e03;
    m.mUnk_04 = f;
    m.mUnk_16 = g;
    m.mUnk_18 = h;
    m.mUnk_06 = f;
    m.mUnk_19 = i;
    m.mUnk_1a = k;
    if (j != 0) {
        m.mUnk_00 |= 4;
        m.mUnk_08 = f;
    }
    return func_0207101c(a, b, c, d, (u32) e, &m);
}

s32 func_02070f0c(void (*a)(void *), void *b, u16 c, u32 d, u16 e, u16 f) {
    Unk02070e48 m;

    MIi_CpuClear32(0, (u32 *) &m, 28);
    m.mUnk_00 = 3;
    m.mUnk_04 = f;
    m.mUnk_06 = f;
    return func_0207101c(a, b, c, d, e, &m);
}

s32 func_02070e90(void (*a)(void *), void *b) {
    Unk02070e90 m;
    s32 r;

    WMi_GetSystemWork();
    r = WMi_CheckInitialized();
    if (r != 0) {
        return r;
    }
    WMi_SetCallbackTable(0x23, a);
    MIi_CpuClear32(0, (u32 *) &m, 0x20);
    m.mUnk_00 = 0x23;
    MIi_CpuCopy32((const u32 *) b, (u32 *) m.mUnk_04, 28);
    r = WMi_SendCommandDirect(&m, 0x20);
    if (r == 0) {
        r = 2;
    }
    return r;
}

s32 func_02070e48(void (*a)(void *), u16 b) {
    Unk02070e48 m;

    MIi_CpuClear32(0, (u32 *) &m, 28);
    m.mUnk_00 = 3;
    m.mUnk_04 = b;
    m.mUnk_06 = b;
    return func_02070e90(a, &m);
}

s32 WM_SetMPDataToPortEx(void (*a)(void *), void *b, void *c, s32 d, u16 e, u16 f, u16 g) {
    s32 y;
    s32 n;
    s32 x;
    Unk0206f9e4S *s;
    Unk0206f9e4 *w;
    s32 r;

    x = 1;
    w = WMi_GetSystemWork();
    s = w->mUnk_04;
    r = WMi_CheckStateEx(2, 9, 10);
    if (r != 0) {
        return r;
    }
    DC_InvalidateRange(&s->mUnk_3c, 2);
    n = s->mUnk_3c;
    DC_InvalidateRange(&s->mUnk_188, 2);
    if (s->mUnk_188 == 0) {
        y = x;
    } else {
        y = 0;
    }
    if (y == 1) {
        DC_InvalidateRange(&s->mUnk_182, 2);
        x = s->mUnk_182;
        DC_InvalidateRange(&s->mUnk_86, 2);
    }
    if (c == NULL) {
        return 6;
    }
    if (x == 0) {
        return 7;
    }
    DC_InvalidateRange(&s->mUnk_7c, 2);
    if (c == s->mUnk_7c) {
        return 6;
    }
    if (d + (y != 0 ? 4 : 2) > n) {
        return 6;
    }
    if (d == 0) {
        return 6;
    }
    DC_StoreRange(c, d);
    r = WMi_SendCommand(15, 7, c, d, e, f, g, a, b);
    if (r == 0) {
        r = 2;
    }
    return r;
}
