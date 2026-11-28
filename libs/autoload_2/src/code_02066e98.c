#include "code_02066e98.h"

// non-matching: tests with tst, keeps temporaries in ip and uses lsr, not asr (0x130 vs 0x138 bytes)
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c) {
    const u8 *a = srcp;
    u8 *b = dstp;
    u32 t;
    u32 u;
    u32 e;

    if (c == 0) {
        return;
    }
    if ((u32) b & 1) {
        t = *(u16 *) (b - 1) & 0xff;
        if ((u32) a & 1) {
            u = *(u16 *) (a - 1) >> 8;
        } else {
            u = *(u16 *) a;
        }
        *(u16 *) (b - 1) = t | (u << 8);
        a++;
        b++;
        c--;
        if (c == 0) {
            return;
        }
    }
    t = (u32) b ^ (u32) a;
    if (t & 1) {
        a = (const u8 *) ((u32) a & ~1);
        t = *(u16 *) a;
        a += 2;
        u = t >> 8;
        if (c >= 2) {
            do {
                t = *(u16 *) a;
                a += 2;
                t = u | (t << 8);
                *(u16 *) b = t;
                b += 2;
                u = t >> 16;
                c -= 2;
            } while (c >= 2);
        }
        c -= 2;
        if (c & 1) {
            *(u16 *) b = (*(u16 *) b & 0xff00) | u;
        }
        return;
    }
    if (t & 2) {
        u = c & ~1;
        if (u != 0) {
            c -= u;
            e = (u32) b + u;
            do {
                *(u16 *) b = *(u16 *) a;
                a += 2;
                b += 2;
            } while ((u32) b < e);
        }
    } else {
        if (c >= 2) {
            if ((u32) b & 2) {
                *(u16 *) b = *(u16 *) a;
                a += 2;
                b += 2;
                c -= 2;
                if (c == 0) {
                    return;
                }
            }
            u = c & ~3;
            if (u != 0) {
                c -= u;
                e = (u32) b + u;
                do {
                    *(u32 *) b = *(u32 *) a;
                    a += 4;
                    b += 4;
                } while ((u32) b < e);
            }
            if (c & 2) {
                *(u16 *) b = *(u16 *) a;
                a += 2;
                b += 2;
            }
        }
    }
    if (c & 1) {
        *(u16 *) b = (*(u16 *) b & 0xff00) | (*(u16 *) a & 0xff);
    }
}

// non-matching: tests flags with tst and keeps the temporary in ip, not ands into r3, and returns early with bxeq (0x94 vs 0x90 bytes)
void MI_CpuFill8(void *dstp, u32 b, u32 c) {
    u8 *a = dstp;
    u32 t;
    u32 e;

    if (c == 0) {
        return;
    }
    if ((u32) a & 1) {
        t = *(u16 *) (a - 1) & 0xff;
        *(u16 *) (a - 1) = t | (b << 8);
        a++;
        c--;
        if (c == 0) {
            return;
        }
    }
    if (c >= 2) {
        b = b | (b << 8);
        if ((u32) a & 2) {
            *(u16 *) a = b;
            a += 2;
            c -= 2;
            if (c == 0) {
                return;
            }
        }
        b = b | (b << 16);
        t = c & ~3;
        if (t != 0) {
            c -= t;
            e = t + (u32) a;
            do {
                *(u32 *) a = b;
                a += 4;
            } while ((u32) a < e);
        }
        if (c & 2) {
            *(u16 *) a = b;
            a += 2;
        }
    }
    if (c & 1) {
        *(u16 *) a = (*(u16 *) a & 0xff00) | (b & 0xff);
    }
}

// non-matching: hand-written ldm/stm sequence (r2, r3, ip, writeback); a plain struct copy would use r0-r3, a frame and a different split
void MI_Copy64B(const Unk02066fbc *a, Unk02066fbc *b) {
    *b = *a;
}

// non-matching: hand-written ldm/stm sequence (r2, r3, ip, writeback); a plain struct copy would use r0-r3, a frame and a different split
void MI_Copy48B(const Unk02066f98 *a, Unk02066f98 *b) {
    *b = *a;
}

// non-matching: hand-written ldm/stm sequence (r2, r3, ip, writeback); a plain struct copy would use r0-r3, a frame and a different split
void MI_Copy36B(const void *a, void *b) {
    *(Unk02066f7c *) b = *(const Unk02066f7c *) a;
}

// non-matching: hand-written ldm/stm sequence (r2, r3, ip, writeback); a plain struct copy would use r0-r3, a frame and a different split
void MI_Copy32B(const Unk02066f60 *a, Unk02066f60 *b) {
    *b = *a;
}

// non-matching: eight ldr r2, [r0, #n] / str r2, [r1, #n] pairs per pass with bic r3, r2, #31 and bcc, and ldr r2, [r0], #4 / str r2, [r1], #4 after bxcs lr, not push {r4-r9, sl} and ldmlt r0!, {r2-r9} / stmialt r1!, {r2-r9} with blt, then ldmlt r0!, {r2} / stmialt r1!, {r2}; size 0x80 vs 0x38
void func_02066f28(const u32 *a, u32 *b, u32 c) {
    u32 *e = (u32 *) ((u32) b + c);
    u32 *f = (u32 *) ((u32) b + (c >> 5 << 5));

    while (b < f) {
        b[0] = a[0];
        b[1] = a[1];
        b[2] = a[2];
        b[3] = a[3];
        b[4] = a[4];
        b[5] = a[5];
        b[6] = a[6];
        b[7] = a[7];
        a += 8;
        b += 8;
    }
    while (b < e) {
        *b++ = *a++;
    }
}

// non-matching: str r0, [r1] ... str r0, [r1, #24] and str r0, [r1, #32]! per pass with b 0x28 and bcc, then bxcs lr and str r0, [r1], #4, with no push {r4, r5, r6, r7, r8, r9} and no mov r3, r2 copies,
// not stmialt r1!, {r0, r2, r3, r4, r5, r6, r7, r8} with blt, then stmialt r1!, {r0}; size 0x48 vs 0x4c
static inline s32 func_02066edc_inline(u32 *b, u32 *f) {
    if (b < f) {
        return 1;
    }
    return 0;
}

void func_02066edc(u32 a, u32 *b, u32 c) {
    u32 *e = (u32 *) ((u32) b + c);
    u32 *f;
    while (func_02066edc_inline(b, f)) {
        *(b++) = a;
        *(b++) = a;
        *(b++) = a;
        *(b++) = a;
        *(b++) = a;
        *(b++) = a;
        *(b++) = a;
        b = b + 1;
        *b = a;
    }

    f = (u32 *) ((u32) b + (c >> 5 << 5));
    while (b < e) {
        *(b++) = a;
    }
}

// non-matching: bxcs lr, ldr r2, [r0], #4 and str r2, [r1] with bcc, not ldmlt r0!, {r2}, strlt r2, [r1] and blt; size 0x20 vs 0x18
void func_02066ec4(const u32 *a, vu32 *b, u32 c) {
    const u32 *e = (const u32 *) ((u32) a + c);

    while (a < e) {
        *b = *a++;
    }
}

// non-matching: loops with predicated ldmlt/stmialt and blt without a loop-entry test (0x18 vs 0x20 bytes)
void MIi_CpuCopy32(const u32 *a, u32 *b, u32 c) {
    u32 *e = (u32 *) ((u32) b + c);

    while (b < e) {
        *b++ = *a++;
    }
}

// non-matching: bxcs lr and str r0, [r1], #4 with bcc, not stmialt r1!, {r0} and blt; size 0x1c vs 0x14
void func_02066e98(u32 a, u32 *b, u32 c) {
    u32 *e = (u32 *) ((u32) b + c);

    while (b < e) {
        *b++ = a;
    }
}
