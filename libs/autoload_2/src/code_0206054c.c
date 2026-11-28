#include "code_0206054c.h"

extern Unk0205f7fcP data_02093c80[4];
extern s16 data_02084478[];
extern Unk02085638 data_02085638;
extern Unk0206054cE data_02085650[24];

extern void func_02066f28(void);
extern void func_0205e0b4(void *a);
extern void func_0205e020(void *a, s32 b);
extern void NNSi_SndFaderUpdate(void *a);
extern s32 NNSi_SndFaderIsFinished(void *a);
extern s32 func_02060cb0(void *a);
extern void DC_FlushRange(void *a, u32 b);
extern void SNDi_SetSurroundDecay(s32 a);
extern u32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(u32 a);
extern void MIi_CpuClear16(u16 a, void *b, u32 c);
extern void func_0205e90c(void);
extern s32 func_0205e948(void *a, void *b, s32 c, s32 d, s32 e, void (*f)(void *a, void *b, s32 c, s32 d, Unk02085638 *e),
                         void *g);

s32 func_02060bec(void *a, void *b, s32 c) {
    func_02060ad8(c);
    return func_0205e948(a, b, 0, 32000, 2, func_02060a44, &data_02085638);
}

void func_02060bbc(void) {
    if (data_02085638.mUnk_00 == 1) {
        SNDi_SetSurroundDecay(0);
    }
    func_0205e90c();
}

void func_02060ad8(s32 a) {
    u32 s;

    if (a == data_02085638.mUnk_00) {
        return;
    }
    if (data_02085638.mUnk_00 == 1) {
        SNDi_SetSurroundDecay(0);
    }
    s = OS_DisableInterrupts();
    MIi_CpuClear16(0, data_02085650, 192);
    data_02085638.mUnk_00 = a;
    switch (a) {
        case 1:
            data_02085638.mUnk_04 = func_020608a0;
            break;
        case 2:
            data_02085638.mUnk_04 = func_020606a8;
            break;
        case 3:
            data_02085638.mUnk_04 = func_02060660;
            break;
        case 0:
            data_02085638.mUnk_04 = func_02060a40;
            break;
        default:
            data_02085638.mUnk_04 = func_02060a40;
            break;
    }
    OS_RestoreInterrupts(s);
    if (a != 1) {
        return;
    }
    SNDi_SetSurroundDecay(0x3000);
}

void func_02060a44(void *a, void *b, s32 c, s32 d, Unk02085638 *e) {
    if (e->mUnk_08 != 0) {
        e->mUnk_08(a, b, c, d, e->mUnk_0c);
    }
    e->mUnk_04(a, b, c, e);
    if (e->mUnk_10 != 0) {
        e->mUnk_10(a, b, c, d, e->mUnk_14);
    }
    DC_FlushRange(a, c);
    DC_FlushRange(b, c);
}

void func_02060a40(void) {
}

void func_020608a0(s16 *a, s16 *b, u32 c, Unk02085638 *d) {
    s16 t[2];
    s32 n;
    s32 i;
    s32 x;
    s32 y;
    s32 e;
    s16 *p;
    s16 *q;

    n = c >> 1;
    for (i = 0; i < 2; i++) {
        x = (a + n - 2)[i] - (b + n - 2)[i];
        if (x < -32768) {
            x = -32768;
        } else if (x > 32767) {
            x = 32767;
        }
        t[i] = x;
    }
    p = &a[n - 1];
    q = &b[n - 1];
    for (; p >= a + 2; p--, q--) {
        e = p[-2] - q[-2];
        x = p[0] + e;
        y = q[0] - e;
        if (e >= 0) {
            if (x < 32767) {
                p[0] = x;
            } else {
                p[0] = 32767;
            }
            if (y > -32768) {
                q[0] = y;
            } else {
                q[0] = -32768;
            }
        } else {
            if (x > -32768) {
                p[0] = x;
            } else {
                p[0] = -32768;
            }
            if (y < 32767) {
                q[0] = y;
            } else {
                q[0] = 32767;
            }
        }
    }
    for (i = 1; i >= 0; i--) {
        x = a[i] + d->mUnk_18_w[i];
        if (x < -32768) {
            x = -32768;
        } else if (x > 32767) {
            x = 32767;
        }
        a[i] = x;
        y = b[i] - d->mUnk_18_w[i];
        if (y < -32768) {
            y = -32768;
        } else if (y > 32767) {
            y = 32767;
        }
        b[i] = y;
    }
    for (i = 0; i < 2; i++) {
        d->mUnk_18_w[i] = t[i];
    }
}

// non-matching: e in r6 (rsbs r6, sl, #24; cmp r7, r6), not r8; in the h loop add r2, sl, r7 / ldr r4, [r2, #24] / ldr r2, [r2, #28] and add r5, r3, r7, lsl #3 before the stores str r4, [r5, #24],
// not add r6, r3, sl, lsl #3 / add r5, r6, r7, lsl #3 / ldr r2, [r5, #24] stored through add r4, r3, r7, lsl #3 before ldr r2, [r5, #28]; 11 words differ
void func_020606a8(s16 *a, s16 *b, u32 c, Unk02085638 *d) {
    u32 n;
    u32 m;
    s32 j;
    s32 idx;
    s32 x;
    s32 y;
    s32 v;
    u32 base;
    s32 w;
    u32 e;
    s16 f;
    s32 g;
    s32 h;
    n = c >> 1;
    base = 0;
    if (n > 24) {
        do {
            for (j = 0; j < 24; j++) {
                idx = j + base;
                f = a[idx];
                x = f + d->mUnk_18[j].mUnk_00;
                y = b[idx] + d->mUnk_18[j].mUnk_04;
                v = x;
                if (v < -32768) {
                    v = -32768;
                } else if (v > 32767) {
                    v = 32767;
                }
                a[idx] = v;
                w = y;
                if (w < -32768) {
                    w = -32768;
                } else if (w > 32767) {
                    w = 32767;
                }
                b[idx] = w;
                d->mUnk_18[j].mUnk_00 = y + 1 >> 2;
                d->mUnk_18[j].mUnk_04 = x + 1 >> 2;
            }

            base += 24;
        } while (n > base + 24);
    }
    m = n - base;
    for (j = 0; j < m; j++) {
        idx = j + base;
        g = a[idx] + d->mUnk_18[j].mUnk_00;
        y = b[idx] + d->mUnk_18[j].mUnk_04;
        if (g < -32768) {
            g = -32768;
        } else if (g > 32767) {
            g = 32767;
        }
        a[idx] = g;
        if (y < -32768) {
            y = -32768;
        } else if (y > 32767) {
            y = 32767;
        }
        b[idx] = y;
    }

    for (h = 0; h < (e = 24 - m); h++) {
        d->mUnk_18[h] = d->mUnk_18[m + h];
    }

    for (j = 0; j < m; j++) {
        d->mUnk_18[j + 24 - m].mUnk_00 = b[j + base] + 1 >> 2;
        d->mUnk_18[j + 24 - m].mUnk_04 = a[j + base] + 1 >> 2;
    }
}

// non-matching: and r2, r4, #255 @ 0xff after add r4, r4, #1 with cmp r2, r5, not cmp r4, r5; size 0x4c vs 0x48
static inline s32 func_02060660_inline(u8 i, u32 n) {
    return i < n;
}

void func_02060660(s16 *a, s16 *b, u32 c) {
    u32 n;
    s32 i;
    n = c >> 1;
    for (i = 0; func_02060660_inline(i, n); i++) {
        a[i] = a[i] + b[i] + 1 >> 1;
    }

    func_02066f28();
}

void func_0206054c(void) {
    s16 *t;
    s32 i;
    s32 r;
    Unk0205f7fcP *p;
    u32 a;
    for (p = data_02093c80, i = 0, t = data_02084478; i < 4; i++, p++) {
        if (!p->mUnk_110_0) {
            continue;
        }
        if (p->mUnk_114 == 0) {
            func_02060474(p);
            continue;
        }
        if (p->mUnk_110_2 && p->mUnk_118 != 0) {
            func_0205e0b4(p);
            p->mUnk_110_1 = 1;
            p->mUnk_110_2 = 0;
        }
        if (!p->mUnk_110_1) {
            continue;
        }
        NNSi_SndFaderUpdate(p->mUnk_e8);
        r = data_02084478[p->mUnk_154];
        a = data_02084478[func_02060cb0(p->mUnk_e8) >> 8];
        r = a + r;
        if (r != p->mUnk_158) {
            func_0205e020(p, r);
            p->mUnk_158 = r;
        }
        if (p->mUnk_110_3 && NNSi_SndFaderIsFinished(p->mUnk_e8) != 0) {
            func_02060474(p);
        }
    }
}
