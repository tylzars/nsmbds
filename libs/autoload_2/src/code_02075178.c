#include "code_02075178.h"
#include "code_02072fc4.h"

extern Unk0209804c *data_0209804c;
extern u32 data_02097ec8;

extern u8 *func_0207c524(u8 *a, Unk02075178 *b, s32 c);
extern void MI_CpuCopy8(void *a, void *b, s32 c);

// non-matching: push {r4-r9, lr}, sub sp, sp, #52 and each return popeq {r4-r9, pc}, not push {r4-r8, lr}, sub sp, sp, #56 and popeq {r4-r8, lr} then bxeq lr;
// the data_0209804c address in r1 (ldr r1, [pc, #1136]), not r3; mov r2, #22 and mul r8, r4, r2 before ldr r3, [sp, #20] and str r3, [r0, #1192],
// not after that store; no cmp r6, #7 and cmp r0, #5 blocks (strh r2, [r3, #84]) before the return at +0x4a0; size 0x4c0 vs 0x510
void func_02075178(u8 *a, u32 b) {
    Unk02075178 c;
    s32 f;
    s32 e;
    u8 *d;
    u8 g;
    u8 h;
    u8 n;
    u8 i;
    u16 j;
    Unk02074b6cP *l;

    if (b == 0) {
        return;
    }
    if (b > 15) {
        return;
    }
    d = func_0207c524(a + 10, &c, b);
    e = b - 1;
    f = data_0209804c->mUnk_14e8[e];
    g = c.mUnk_00;
    switch (g) {
    case 7:
        if (f == 2) {
            if (d == 0) {
                return;
            }
            n = b;
            MI_CpuCopy8(d, &c.mUnk_14, 29);
            data_0209804c->mUnk_14a8[e] = c.mUnk_14;
            MI_CpuCopy8(c.mUnk_18, data_0209804c->mUnk_1340[e], 22);
            data_0209804c->mUnk_148a[e] = c.mUnk_2e;
            data_0209804c->mUnk_1340[e][0] = (data_0209804c->mUnk_1340[e][0] & ~0xf0) | (n & 15) << 4;
            func_02075b8c(b, 10, (s32) c.mUnk_18);
        }
        if (f != 10) {
            return;
        }
        g = d[28];
        h = 0;
        if (g < 16) {
            if (data_0209804c->mUnk_1788[g].mUnk_5ca != 0) {
                l = (Unk02074b6cP *) data_0209804c->mUnk_1788[g].mUnk_5a4.mUnk_14;
                if (data_0209804c->mUnk_14a8[e] == l->mUnk_14) {
                    j = data_0209804c->mUnk_1788[g].mUnk_5c6;
                    i = h;
                    do {
                        if ((1 << i) & j) {
                            h++;
                        }
                        i++;
                    } while (i < 16);
                    if (h >= l->mUnk_18[0]) {
                        data_0209804c->mUnk_1754[e] = 0;
                        func_02075b8c(b, 11, 0);
                        return;
                    }
                    goto L38c;
                }
            }
        }
        data_0209804c->mUnk_1754[e] = 4;
    L38c:
        if (data_0209804c->mUnk_1754[e] == 3) {
            u32 m = 1 << b;
            if (data_0209804c->mUnk_1536 & m) {
                return;
            }
            data_0209804c->mUnk_1535++;
            data_0209804c->mUnk_1536 |= m;
            data_0209804c->mUnk_1526[e] = g;
            data_0209804c->mUnk_1788[g].mUnk_5c6 |= m;
            data_0209804c->mUnk_1788[g].mUnk_5c8 |= m;
            data_0209804c->mUnk_1754[e] = 0;
            func_02075b8c(b, 5, 0);
        } else if (data_0209804c->mUnk_1754[e] == 4) {
            data_0209804c->mUnk_1754[e] = 0;
            func_02075b8c(b, 4, 0);
        }
        break;
    case 8:
        if (f == 5) {
            func_02075b8c(b, 14, 0);
            return;
        }
        if (f != 14) {
            return;
        }
        if (data_0209804c->mUnk_1754[e] != 2) {
            return;
        }
        g = data_0209804c->mUnk_1526[e];
        data_0209804c->mUnk_1788[g].mUnk_5c4 |= 1 << b;
        data_0209804c->mUnk_1788[g].mUnk_5c0 = 0;
        data_0209804c->mUnk_1754[e] = 0;
        func_02075b8c(b, 6, 0);
        break;
    case 9:
        if (f != 6) {
            return;
        }
        g = data_0209804c->mUnk_1526[e];
        if (g == 0xff) {
            return;
        }
        data_0209804c->mUnk_1788[g].mUnk_5c2 = func_0207494c(data_0209804c->mUnk_1788[g].mUnk_5c2, c.mUnk_02);
        data_02097ec8 |= 1 << g;
        break;
    case 10:
        if (f == 6) {
            g = data_0209804c->mUnk_1526[e];
            if (g == 0xff) {
                return;
            }
            data_0209804c->mUnk_1788[g].mUnk_5c4 &= ~(1 << b);
            func_02075b8c(b, 7, 0);
            return;
        }
        if (f != 7) {
            return;
        }
        if (data_0209804c->mUnk_1754[e] != 5) {
            return;
        }
        data_0209804c->mUnk_1754[e] = 0;
        func_02075b8c(b, 8, 0);
        break;
    case 11:
        break;
    }
}
