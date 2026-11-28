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

// non-matching: ldr r2, [r0, #4]! and lsr r7, r2, #8 with pople {r4-sl, lr} / bxle lr, not ldr r8, [r0], #4, lsr sl, r8, #8 and ble 0xd0; orr r7, r7, r9, lsl r4, not orr r3, r3, r9, lsl r2;
// mov r2, #255 @ 0xff before the loop, not mov r8, #255 before and r8, r9, r8, lsl lr; ldrb ip, [r0] / ldrb sl, [r0, #1] / add r0, r0, #2 with an extra and r9, r9, #255 @ 0xff, not ldrb r9, [r0], #1 reads; size 0xd4 vs 0xd8
void func_02067258(const u8 *a, u16 *b) {
    u32 j;
    s32 n;
    u32 h;
    u32 c = 0;
    u32 sh;
    u32 d;
    a += 4;
    h = *((const u32 *) a);
    n = h >> 8;
    h = 0;
    while (n > 0) {
        for (j = 8; --j >= 0;) {
            u32 s;
            u32 off;
            u32 len;
            if ((h & 0x80) == 0) {
                n |= *(a++) << sh;
                j--;
                sh ^= 8;
                if (sh == 0) {
                    *(b++) = n;
                    n = 0;
                }
            } else {
                len = 3 + (*a >> 4);
                off = (*(a++) & 15) << 8;
                d = (u8) off;
                off = d;
                off = (s32) (*(a++) | off);
                off = off + 1;
                off = off;
                s = 8 - sh ^ (off & 1) << 3;
                j -= len;
                do {
                    s ^= 8;
                    n |= (*((u16 *) ((u8 *) b - (off + (8 - sh >> 3) >> 1) * 2)) & 0xff << s) >> s << sh;
                    sh ^= 8;
                    if (sh == 0) {
                        *(b++) = n;
                        n = 0;
                    }
                } while (--c > 0);
            }
            if (n <= 0) {
                break;
            }
            h <<= 1;
        }

        h = *(a++);
    }

    sh = 0;
}
