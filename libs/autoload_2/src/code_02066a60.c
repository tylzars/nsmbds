#include "code_02066a60.h"
#include "code_01ffa438.h"

extern void MIi_CheckDma0SourceAddress(u32 a, const void *b, u32 c, u32 d);
extern void MIi_CheckAnotherAutoDMA(u32 a, u32 b);
extern void MI_WaitDma(u32 a);
extern void func_01ffdb44(u32 a, const void *b, void *c, u32 d);
extern void func_01ffdb0c(u32 a, vu32 *b, void *c, u32 d);
extern void func_01ffdaac(u32 a, vu32 *b, void *c, u32 d);

void func_02066da4(u32 a, void *b, u32 c, void (*d)(u32), u32 e) {
    if (c == 0) {
        if (d != 0) {
            d(e);
        }
        return;
    }
    while (data_027e0414.mUnk_0 != 0) {
    }
    data_027e0414.mUnk_0 = 1;
    data_027e0414.mUnk_4 = a;
    data_027e0414.mUnk_10 = d;
    data_027e0414.mUnk_14 = e;
    MIi_CheckAnotherAutoDMA(a, 0x38000000);
    MIi_CheckDma0SourceAddress(a, b, c, 0);
    MI_WaitDma(a);
    func_01ffa78c(a, func_02066d64, 0);
    func_01ffa4ac(a, (u8 *) b, 0x04000400, 0xfc400000 | (c >> 2));
}

// non-matching: ldr r0, [r0, #20] after ldmfdeq sp!, {lr} and bxeq lr, not before them; 3 words differ
void func_02066d64(u32 a) {
    data_027e0414.mUnk_0 = 0;
    if (data_027e0414.mUnk_10 == 0) {
        return;
    }
    data_027e0414.mUnk_10(data_027e0414.mUnk_14);
}

void func_02066cd4(u32 a, void *b, u32 c, u32 d) {
    vu32 *p;
    u32 s;

    if (d == 0) {
        return;
    }
    p = (vu32 *) (0x040000b0 + (a * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    s = OS_DisableInterrupts();
    *(vu32 *) (0x040000e0 + a * 4) = c;
    func_01ffdaac(a, (vu32 *) (0x040000e0 + a * 4), b, (d >> 2) | 0x85000000);
    OS_RestoreInterrupts(s);
    while (*p & 0x80000000) {
    }
}

void MI_DmaCopy32(u32 a, const void *b, void *c, u32 d) {
    vu32 *p;

    MIi_CheckDma0SourceAddress(a, b, d, 0);
    if (d == 0) {
        return;
    }
    p = (vu32 *) (0x040000b0 + (a * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    func_01ffdb44(a, b, c, (d >> 2) | 0x84000000);
    while (*p & 0x80000000) {
    }
}

void MI_DmaCopy16(u32 a, const void *b, void *c, u32 d) {
    vu32 *p;

    if (d == 0) {
        return;
    }
    MIi_CheckDma0SourceAddress(a, b, d, 0);
    p = (vu32 *) (0x040000b0 + (a * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    func_01ffdb44(a, b, c, (d >> 1) | 0x80000000);
    while (*p & 0x80000000) {
    }
}

void func_02066b08(u32 a, void *b, u32 c, u32 d, void (*e)(u32), u32 f) {
    u32 s;

    if (d == 0) {
        if (e != 0) {
            e(f);
        }
        return;
    }
    MI_WaitDma(a);
    if (e != 0) {
        func_01ffa78c(a, e, f);
        s = OS_DisableInterrupts();
        *(vu32 *) (0x040000e0 + a * 4) = c;
        func_01ffdb0c(a, (vu32 *) (0x040000e0 + a * 4), b, (d >> 2) | 0xc5000000);
        OS_RestoreInterrupts(s);
    } else {
        s = OS_DisableInterrupts();
        *(vu32 *) (0x040000e0 + a * 4) = c;
        func_01ffdb0c(a, (vu32 *) (0x040000e0 + a * 4), b, (d >> 2) | 0x85000000);
        OS_RestoreInterrupts(s);
    }
}

void MI_DmaCopy32Async(u32 a, const void *b, void *c, u32 d, void (*e)(u32), u32 f) {
    MIi_CheckDma0SourceAddress(a, b, d, 0);
    if (d == 0) {
        if (e != 0) {
            e(f);
        }
        return;
    }
    MI_WaitDma(a);
    if (e != 0) {
        func_01ffa78c(a, e, f);
        func_01ffa4ac(a, (u8 *) b, (u32) c, (d >> 2) | 0xc4000000);
    } else {
        func_01ffa4ac(a, (u8 *) b, (u32) c, (d >> 2) | 0x84000000);
    }
}
