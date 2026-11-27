#include "code_01ffd798.h"
#include "registers.h"

void func_01ffdb44(u32 a, u32 b, u32 c, u32 d) {
    u32 e;
    vu32 *f;

    e = OS_DisableInterrupts();
    f = (vu32 *) (0x040000b0 + a * 12);
    ((vu32 *) (0x040000b0 + a * 12))[0] = b;
    f[1] = c;
    f[2] = d;
    reg_MI_DMA0SAD;
    reg_MI_DMA0SAD;
    if (a == 0) {
        f[0] = 0;
        f[1] = 0;
        f[2] = 0x81400001;
    }
    OS_RestoreInterrupts(e);
}

void func_01ffdb0c(u32 a, u32 b, u32 c, u32 d) {
    ((vu32 *) (0x040000b0 + a * 12))[0] = b;
    ((vu32 *) (0x040000b0 + a * 12))[1] = c;
    ((vu32 *) (0x040000b0 + a * 12))[2] = d;
}

void func_01ffdaac(u32 a, u32 b, u32 c, u32 d) {
    vu32 *f;

    f = (vu32 *) (0x040000b0 + a * 12);
    ((vu32 *) (0x040000b0 + a * 12))[0] = b;
    f[1] = c;
    f[2] = d;
    reg_MI_DMA0SAD;
    reg_MI_DMA0SAD;
    if (a == 0) {
        f[0] = 0;
        f[1] = 0;
        f[2] = 0x81400001;
    }
    reg_MI_DMA0SAD;
    reg_MI_DMA0SAD;
}

void func_01ffda6c(void) {
    while (data_020945d8 == 0) {
    }
    reg_OS_IME = 0;
    func_01ffd98c();
    func_01ffd798();
}

// non-matching: add r6, r6, sl after mov r0, r9, mov r1, r8 and mov r2, r7, not before them; 4 words differ
void func_01ffd98c(void) {
    u32 a;
    u32 b;
    u32 c;
    u32 d;
    u32 e;
    u32 f;
    u32 g;
    u32 h;
    u32 i;

    a = *(u32 *) 0x027ffc2c;
    if (a >= 0x8000) {
        func_01ffd85c(a, (u8 *) 0x027ffe00, 0x160);
    }
    b = *(u32 *) 0x027ffe20;
    c = *(u32 *) 0x027ffe28;
    d = *(u32 *) 0x027ffe2c;
    e = *(u32 *) 0x027ffe30;
    f = *(u32 *) 0x027ffe38;
    g = *(u32 *) 0x027ffe3c;
    h = OS_DisableInterrupts();
    func_02065c50();
    func_02065c44();
    OS_RestoreInterrupts(h);
    func_02065d18();
    func_02065d0c();
    b += a;
    if (b < 0x8000) {
        i = 0x8000 - b;
        c += i;
        d -= i;
        b = 0x8000;
    }
    e += a;
    func_01ffd85c(b, (u8 *) c, d);
    func_01ffd85c(e, (u8 *) f, g);
}

void func_01ffd85c(u32 a, u8 *b, s32 c) {
    u32 d;
    s32 e;
    u32 f;
    u32 g;

    d = (*(u32 *) 0x027ffe60 & ~0x07000000) | 0xa1000000;
    e = -(a & 0x1ff);
    while (reg_MI_MCCNT1 & 0x80000000) {
    }
    reg_MI_MCCNT0_B1 = 0x80;
    a += e;
    if (e >= c) {
        return;
    }
    do {
        reg_MI_MCCMD0_B0 = 0xb7;
        reg_MI_MCCMD0_B1 = a >> 24;
        reg_MI_MCCMD0_B2 = a >> 16;
        reg_MI_MCCMD0_B3 = a >> 8;
        reg_MI_MCCMD1_B0 = a;
        reg_MI_MCCMD1_B1 = 0;
        reg_MI_MCCMD1_B2 = 0;
        reg_MI_MCCMD1_B3 = 0;
        reg_MI_MCCNT1 = d;
        do {
            f = reg_MI_MCCNT1;
            if (f & 0x800000) {
                g = reg_MI_MCD1;
                if (e >= 0 && e < c) {
                    *(u32 *) (b + e) = g;
                }
                e += 4;
            }
        } while (f & 0x80000000);
        a += 0x200;
    } while (e < c);
}

// non-matching: bxge lr then str r0, [r1], #4 and cmp r1, r2 with blt 0xc, not add ip, r1, r2 then stmialt r1!, {r0} and blt 0x4; size 0x1c vs 0x14
void func_01ffd848(u32 a, s32 b, s32 c) {
    s32 d;

    d = b + c;
    while (b < d) {
        *(u32 *) b = a;
        b += 4;
    }
}

// non-matching: push {r4, lr}, blx r0 and pop {r4, lr} then bx lr, not no push, ldr ip, [r3, #36], ldm fp, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl} and bx ip; size 0xb4 vs 0xb0
void func_01ffd798(void) {
    u32 a;

    *(vu32 *) 0x04000208 = 0x04000000;
    *(u32 *) 0x027e3ffc = 0;
    while ((reg_PXI_SUBPINTF & 0xf) != 1) {
    }
    reg_PXI_SUBPINTF = 0x100;
    a = *(u32 *) 0x027ffd9c;
    func_01ffd848(0, 0x027ffd80, 0x80);
    *(u32 *) 0x027ffd9c = a;
    func_01ffd848(0, 0x027fff80, 0x80);
    while ((reg_PXI_SUBPINTF & 0xf) == 1) {
    }
    reg_PXI_SUBPINTF = 0;
    ((void (*)(void)) *(u32 *) 0x027ffe24)();
}
