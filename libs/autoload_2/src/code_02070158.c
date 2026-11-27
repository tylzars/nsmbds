#include "code_02070158.h"

extern void DC_InvalidateRange(void *a, u32 b);
extern void DC_StoreRange(void *a, u32 b);
extern void MI_CpuCopy8(void *a, void *b, u32 c);
extern void MI_CpuFill8(void *a, u32 b, u32 c);
extern void OS_GetMacAddress(void *a);
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 a);
extern s32 WMi_CheckInitialized(void);
extern s32 WMi_CheckStateEx(s32 a, ...);
extern void WMi_SetCallbackTable(u32 a, void (*b)(void *));
extern Unk0206f9e4 *func_0206fa5c(void);
extern s32 func_0206fa6c(void *a, u32 b);
extern s32 func_0206fae4(u32 a, u16 b, ...);
extern void func_02066f28(void *a, void *b, u32 c);
extern u16 func_0206f4d4(void);
extern u16 func_0206f508(void);

s32 func_02070658(void (*a)(void *), u16 *b, void *c, u32 d, u16 e) {
    Unk0206f9e4 *w;
    Unk02070658 m;
    s32 r;

    r = WMi_CheckStateEx(1, 2);
    if (r != 0) {
        return r;
    }
    if (b == NULL) {
        return 6;
    }
    DC_StoreRange(b, *b << 1);
    w = func_0206fa5c();
    w->mUnk_150 = 0;
    w->mUnk_14c = 0;
    WMi_SetCallbackTable(12, a);
    m.mUnk_00 = 12;
    m.mUnk_04 = b;
    if (c != NULL) {
        MI_CpuCopy8(c, m.mUnk_08, 24);
    } else {
        MI_CpuFill8(m.mUnk_08, 0, 24);
    }
    m.mUnk_20 = d;
    m.mUnk_26 = e;
    r = func_0206fa6c(&m, 0x28);
    if (r == 0) {
        r = 2;
    }
    return r;
}

s32 func_02070550(void (*a)(void *), u32 b) {
    Unk0206f9e4 *w;
    s32 r;

    w = func_0206fa5c();
    r = WMi_CheckStateEx(5, 7, 9, 8, 10, 11);
    if (r != 0) {
        return r;
    }
    if (w->mUnk_04->mUnk_00 == 7 || w->mUnk_04->mUnk_00 == 9) {
        if (b < 1 || b > 15) {
            return 6;
        }
        DC_InvalidateRange(&w->mUnk_04->mUnk_182, 2);
        if ((w->mUnk_04->mUnk_182 & (1 << b)) == 0) {
            return 7;
        }
    } else if (b != 0) {
        return 6;
    }
    WMi_SetCallbackTable(13, a);
    r = func_0206fae4(13, 1, 1 << b);
    if (r == 0) {
        r = 2;
    }
    return r;
}

s32 func_02070504(s32 a) {
    u32 i;
    s32 r;

    i = OS_DisableInterrupts();
    r = WMi_CheckInitialized();
    if (r != 0) {
        OS_RestoreInterrupts(i);
        return r;
    }
    func_0206fa5c()->mUnk_c8 = a;
    OS_RestoreInterrupts(i);
    return 0;
}

s32 func_02070424(u16 a, void (*b)(void *), void *c) {
    Unk02070424 m;
    u32 i;
    s32 r;
    Unk0206f9e4 *w;

    if (b != NULL) {
        MI_CpuFill8(&m, 0, 0x44);
        m.mUnk_00 = 0x82;
        m.mUnk_02 = 0;
        m.mUnk_04 = 25;
        m.mUnk_06 = a;
        m.mUnk_08 = 0;
        m.mUnk_0c = 0;
        m.mUnk_10 = 0;
        m.mUnk_1a = 0xffff;
        m.mUnk_1c = c;
        m.mUnk_12 = 0;
        OS_GetMacAddress(m.mUnk_14);
    }
    i = OS_DisableInterrupts();
    r = WMi_CheckInitialized();
    if (r != 0) {
        OS_RestoreInterrupts(i);
        return r;
    }
    w = func_0206fa5c();
    w->mUnk_cc[a] = b;
    w->mUnk_10c[a] = c;
    if (b != NULL) {
        m.mUnk_22 = func_0206f4d4();
        m.mUnk_20 = func_0206f508();
        b(&m);
    }
    OS_RestoreInterrupts(i);
    return 0;
}

s32 func_020703bc(void *a) {
    Unk0206f9e4 *w;
    s32 r;

    w = func_0206fa5c();
    r = WMi_CheckInitialized();
    if (r != 0) {
        return r;
    }
    if (a == NULL) {
        return 6;
    }
    DC_InvalidateRange(w->mUnk_04, 0x7c0);
    func_02066f28(w->mUnk_04, a, 0x7c0);
    return 0;
}

u32 func_02070344(void) {
    Unk0206f9e4 *w;

    w = func_0206fa5c();
    if (WMi_CheckStateEx(2, 7, 8) != 0) {
        return 0;
    }
    DC_InvalidateRange(&w->mUnk_04->mUnk_0c, 4);
    if (w->mUnk_04->mUnk_0c == 1) {
        return 0;
    }
    DC_InvalidateRange(&w->mUnk_04->mUnk_3c, 4);
    return (w->mUnk_04->mUnk_3c + 31) & ~31;
}

u32 func_0207025c(void) {
    Unk0206f9e4 *w;
    s32 f;
    u32 n;

    w = func_0206fa5c();
    if (WMi_CheckStateEx(2, 7, 8) != 0) {
        return 0;
    }
    DC_InvalidateRange(&w->mUnk_04->mUnk_0c, 4);
    if (w->mUnk_04->mUnk_0c == 1) {
        return 0;
    }
    DC_InvalidateRange(&w->mUnk_04->mUnk_188, 2);
    if (w->mUnk_04->mUnk_188 == 0) {
        f = 1;
    } else {
        f = 0;
    }
    DC_InvalidateRange(&w->mUnk_04->mUnk_3e, 2);
    n = w->mUnk_04->mUnk_3e;
    if (f != 1) {
        return (n + 0x51 & ~0x1f) << 1;
    }
    DC_InvalidateRange(&w->mUnk_04->mUnk_f8, 2);
    return ((n + 12) * w->mUnk_04->mUnk_f8 + 0x29 & ~0x1f) << 1;
}

// non-matching: the loop bound a->mUnk_04 is reloaded after the store with the counter in r3, not hoisted into r3 with the counter in r6, size 0x100 vs 0x104
Unk02070158E *func_02070158(Unk02070158 *a, u32 b) {
    Unk0206f9e4 *w;
    Unk02070158E *arr[16];
    s32 i;

    w = func_0206fa5c();
    if (WMi_CheckInitialized() != 0) {
        return NULL;
    }
    if (b < 1 || b > 15) {
        return NULL;
    }
    DC_InvalidateRange(&w->mUnk_04->mUnk_182, 2);
    if ((w->mUnk_04->mUnk_182 & (1 << b)) == 0) {
        return NULL;
    }
    if (a->mUnk_04 == 0) {
        return NULL;
    }
    arr[0] = &a->mUnk_0a;
    i = 0;
    do {
        if (b == arr[i]->mUnk_04) {
            return arr[i];
        }
        i++;
        arr[i] = (Unk02070158E *) ((u8 *) arr[i - 1] + a->mUnk_06);
    } while (i < a->mUnk_04);
    return NULL;
}
