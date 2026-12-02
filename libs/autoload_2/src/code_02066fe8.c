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
