#include "code_02070ccc.h"
#include "code_0206f9e4.h"

extern void DC_InvalidateRange(void *a, u32 b);
extern void DC_StoreRange(void *a, u32 b);
extern s32 WMi_CheckInitialized(void);
extern s32 WMi_CheckStateEx(s32 a, ...);
extern void WMi_SetCallbackTable(u32 a, void (*b)(void *));
extern Unk0206f9e4 *func_0206fa5c(void);
extern s32 func_0206fa6c(void *a, u32 b);
extern s32 func_0206fae4(u32 a, u16 b, ...);
extern void func_02066e98(u32 a, void *b, u32 c);
extern void MIi_CpuCopy32(void *a, void *b, u32 c);
extern s32 func_0207025c(void);
extern s32 func_02070344(void);

s32 func_0207101c(void (*a)(void *), void *b, s32 c, u32 d, u16 e, Unk02070e48 *f) {
    Unk0206f9e4 *w;
    Unk0206f9e4S *s;
    Unk0207101c m;
    s32 r;

    w = func_0206fa5c();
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
        if (c < func_0207025c()) {
            return 6;
        }
        if (e < func_02070344()) {
            return 6;
        }
    }
    WMi_SetCallbackTable(14, a);
    func_02066e98(0, &m, 0x30);
    m.mUnk_00 = 14;
    m.mUnk_04 = b;
    m.mUnk_08 = (u32) c >> 1;
    m.mUnk_0c = d;
    m.mUnk_10 = e;
    MIi_CpuCopy32(f, m.mUnk_14, 28);
    r = func_0206fa6c(&m, 0x30);
    if (r == 0) {
        r = 2;
    }
    return r;
}

// non-matching: ldrh r2, [sp, #68], ldr r1, [sp, #80] and ldr lr, [sp, #88] before cmp r0, #0, not ldrh lr, [sp, #68], ldr r1, [sp, #88] and ldr r2, [sp, #80] after the cmp;
// strb r1, [sp, #33] and strh r2, [sp, #14] / strh r2, [sp, #12], not strb r1, [sp, #34], strb r2, [sp, #33] and strh lr, [sp, #12] / [sp, #14] followed by strhne lr, [sp, #16]; size 0xa0 vs 0xa4
s32 func_02070f78(void (*a)(void *), void *b, s32 c, u32 d, u16 e, u16 f, u16 g, s32 h, s32 i, s32 j, s32 k) {
    Unk02070e48 m;
    enum { K0 } v;
    u32 n;
    s32 l;
    s32 o = 0;
    func_02066e98(0, &m, 28);
    v = 0x1e03;
    m.mUnk_1a = k;
    m.mUnk_16 = g;
    m.mUnk_18 = h;
    m.mUnk_00 = v;
    m.mUnk_06 = f;
    m.mUnk_19 = i;
    m.mUnk_04 = f;
    if (j != 0) {
        n = v | 4;
        m.mUnk_00 = n;
    }
    l = o;
    o = j != 0;
    if (l) {
        m.mUnk_08 = f;
    }
    return func_0207101c(a, b, c, d, (u32) e, &m);
}

s32 func_02070f0c(void (*a)(void *), void *b, s32 c, u32 d, u16 e, u16 f) {
    Unk02070e48 m;

    func_02066e98(0, &m, 28);
    m.mUnk_00 = 3;
    m.mUnk_04 = f;
    m.mUnk_06 = f;
    return func_0207101c(a, b, c, d, e, &m);
}

s32 func_02070e90(void (*a)(void *), void *b) {
    Unk02070e90 m;
    s32 r;

    func_0206fa5c();
    r = WMi_CheckInitialized();
    if (r != 0) {
        return r;
    }
    WMi_SetCallbackTable(0x23, a);
    func_02066e98(0, &m, 0x20);
    m.mUnk_00 = 0x23;
    MIi_CpuCopy32(b, m.mUnk_04, 28);
    r = func_0206fa6c(&m, 0x20);
    if (r == 0) {
        r = 2;
    }
    return r;
}

s32 func_02070e48(void (*a)(void *), u16 b) {
    Unk02070e48 m;

    func_02066e98(0, &m, 28);
    m.mUnk_00 = 3;
    m.mUnk_04 = b;
    m.mUnk_06 = b;
    return func_02070e90(a, &m);
}

s32 func_02070ccc(void (*a)(void *), void *b, void *c, s32 d, u16 e, u16 f, u16 g) {
    s32 y;
    s32 n;
    s32 x;
    Unk0206f9e4S *s;
    Unk0206f9e4 *w;
    s32 r;

    x = 1;
    w = func_0206fa5c();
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
    r = func_0206fae4(15, 7, c, d, e, f, g, a, b);
    if (r == 0) {
        r = 2;
    }
    return r;
}
