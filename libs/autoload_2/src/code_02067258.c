#include "code_02067258.h"

extern void MIi_CheckAnotherAutoDMA(u32 a, u32 b);
extern void MIi_CheckDma0SourceAddress(u32 a, const void *b, u32 c, u32 d);
extern void func_01ffa4ac(u32 a, const void *b, void *c, u32 d);

void func_02067330(u32 a, const void *b, void *c, u32 d) {
    vu32 *p;

    MIi_CheckAnotherAutoDMA(a, -1);
    MIi_CheckDma0SourceAddress(a, b, d, 0x1000000);
    if (d == 0) {
        return;
    }
    p = (vu32 *) (0x040000b0 + (a * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    func_01ffa4ac(a, b, c, 0xaf000001);
}

// non-matching: push {r4-fp, lr} and sub sp, sp, #12 with str r3, [sp], ldr r3, [sp] and str r9, [sp, #4], not push {r4-sl, lr} and no sub sp;
// ldrb r6, [r0] and ldrb r4, [r0, #1] then add r0, r0, #2, not ldrb r9, [r0], #1 reads;
// the outer loop is counted by sub fp, r3, #1 and subs fp, fp, #1 with bpl, not by subs r7, r7, #1 with blt; size 0x100 vs 0xd8
void func_02067258(const u8 *a, u16 *b) {
    u32 h;
    s32 n;
    u32 acc;
    u32 sh;
    u32 flags;
    s32 j;
    s32 len;
    u32 off;
    u32 s;

    h = *(const u32 *) a;
    a += 4;
    n = h >> 8;
    acc = 0;
    sh = 0;
    while (n > 0) {
        flags = *a++;
        for (j = 8; --j >= 0;) {
            if (!(flags & 0x80)) {
                acc |= *a++ << sh;
                n--;
                sh ^= 8;
                if (sh == 0) {
                    *b++ = acc;
                    acc = 0;
                }
            } else {
                len = 3 + (*a >> 4);
                off = (*a++ & 15) << 8;
                off = *a++ | off;
                off = off + 1;
                s = (8 - sh) ^ ((off & 1) << 3);
                n -= len;
                do {
                    s ^= 8;
                    acc |= ((*(u16 *) ((u8 *) b - ((off + ((8 - sh) >> 3)) >> 1 << 1)) & (0xff << s)) >> s) << sh;
                    sh ^= 8;
                    if (sh == 0) {
                        *b++ = acc;
                        acc = 0;
                    }
                } while (--len > 0);
            }
            if (n <= 0) {
                break;
            }
            flags <<= 1;
        }
    }
}
