#include "code_0205a70c.h"
#include "code_01ffc9dc.h"
#include "code_01ffaa50.h"


void *func_0205a70c(Unk0205a70c *a, u32 b) {
    Unk0205a70cB *p = (Unk0205a70cB *)((u8 *)a + *(s32 *)((u8 *)a + a->mUnk_0c));
    u8 *d = (u8 *)p + 8 + p->mUnk_0e;
    s32 *e = (s32 *)(d + 4 + *(u16 *)d * b);

    if (e != 0) {
        return (u8 *)p + *e;
    }
    return 0;
}

// non-matching: add sl, r3, r8 and add r4, r3, r7, not add r4, r3, r8 and add r8, r3, r7 (ldrh r3, [r4, r0] and mov r2, sl, not ldrh r3, [r8, r0] and mov r2, r4);
// and r8, r1, r0 and mul r1, r8, r1 throughout, not and sl, r1, r0 and mul r1, sl, r1; and r7, r0, #255 @ 0xff, not orr r7, r0, #0; 21 words differ
void func_0205a744(s32 *a, s32 b, Unk0205a744P *c, Unk0205a744H *d) {
    u32 i = b >> 12;
    u32 n = d->mUnk_04 - 1;
    u8 *p5 = (u8 *) d + d->mUnk_0c;
    u16 *p8;
    u32 fl = c->mUnk_00;
    u32 j;
    u32 lim;
    u8 *p4 = (u8 *) d + d->mUnk_10;
    s32 w;
    s32 f;
    s32 u[9];
    s32 v[9];
    u32 t;
    p8 = (u16 *) ((u8 *) d + c->mUnk_04);
    if (i == n) {
        if (fl & 0xc0000000) {
            if (fl & 0x40000000) {
                i = (i & 1) + (i >> 1);
            } else {
                i = (i & 3) + (i >> 2);
            }
        }
        if (d->mUnk_08 & 2) {
            j = 0;
            goto L2;
        }
        if (!func_01ffb15c((MtxFx33 *)a, (const s16 *)p5, (const s16 *)p4, p8[i])) {
            return;
        }
        {
            s32 a5 = a[5];
            s32 a0 = a[0];
            s32 a2 = a[2];
            s32 a3 = a[3];
            s32 a1 = a[1];
            s32 a4 = a[4];
            a[6] = a1 * a5 - a2 * a4 >> 12;
            a[7] = a2 * a3 - a0 * a5 >> 12;
            a[8] = a0 * a4 - a1 * a3 >> 12;
        }
        return;
    }
    if (fl & 0xc0000000) {
        lim = (fl & 0x1fff0000) >> 16;
        if (fl & 0x40000000) {
            if (i >= lim) {
                i = lim >> 1;
                j = i + 1;
                goto L1;
            }
            i >>= 1;
            j = i + 1;
            f = b & 0x1fff;
            w = 2;
        } else {
            if (i >= lim) {
                i = (i & 3) + (i >> 2);
                j = i + 1;
                goto L1;
            }
            i >>= 2;
            j = i + 1;
            f = b & 0x3fff;
            w = 4;
        }
        goto L3;
    }
    j = i + 1;
L1:
L2:
    f = b & 0xfff;

    w = 1;
L3:
    t = 0;
    t |= func_01ffb15c((MtxFx33 *)u, (const s16 *)p5, (const s16 *)p4, p8[i]);

    t |= func_01ffb15c((MtxFx33 *)v, (const s16 *)p5, (const s16 *)p4, p8[j]);
    a[0] = u[0] * w + (f * (v[0] - u[0]) >> 12);
    a[1] = u[1] * w + (f * (v[1] - u[1]) >> 12);
    a[2] = u[2] * w + (f * (v[2] - u[2]) >> 12);
    a[3] = u[3] * w + (f * (v[3] - u[3]) >> 12);
    a[4] = u[4] * w + (f * (v[4] - u[4]) >> 12);
    a[5] = u[5] * w + (f * (v[5] - u[5]) >> 12);
    VEC_Normalize((const Vec3 *)a, (Vec3 *)a);
    VEC_Normalize((const Vec3 *)(a + 3), (Vec3 *)(a + 3));
    switch (t) {
        case 0:
            a[6] = u[6] * w + (f * (v[6] - u[6]) >> 12);
            a[7] = u[7] * w + (f * (v[7] - u[7]) >> 12);
            a[8] = u[8] * w + (f * (v[8] - u[8]) >> 12);
            VEC_Normalize((const Vec3 *)(a + 6), (Vec3 *)(a + 6));
            break;

        default: {
            s32 a5 = a[5];
            s32 a0 = a[0];
            s32 a3 = a[3];
            s32 a1 = a[1];
            s32 a2 = a[2];
            s32 a4 = a[4];
            a[6] = a1 * a5 - a2 * a4 >> 12;
            a[7] = a2 * a3 - a0 * a5 >> 12;
            a[8] = a0 * a4 - a1 * a3 >> 12;
        } break;
    }
}

void func_0205aa80(s32 *a, s32 b, Unk0205a744P *c, Unk0205a744H *d) {
    u32 n = d->mUnk_04 - 1;
    u8 *p = (u8 *) d + c->mUnk_04;
    Unk0205aa80W *q = (Unk0205aa80W *) p;
    u32 i = b >> 12;
    Unk0205aa80H *h = (Unk0205aa80H *) p;
    u32 fl = c->mUnk_00;
    u32 j;
    u32 lim;
    s32 f;
    s32 w;
    s32 sh;
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;
    if (i == n) {
        if (fl & 0xc0000000) {
            if (fl & 0x40000000) {
                i = (i & 1) + (i >> 1);
            } else {
                i = (i & 3) + (i >> 2);
            }
        }
        if (d->mUnk_08 & 2) {
            j = 0;
            goto L2;
        }
        if (fl & 0x20000000) {
            a[0] = h[i].mUnk_00;
            a[1] = h[i].mUnk_02;
        } else {
            a[0] = q[i].mUnk_00;
            a[1] = q[i].mUnk_04;
        }
        return;
    }
    if (fl & 0xc0000000) {
        lim = (fl & 0x1fff0000) >> 16;
        if (fl & 0x40000000) {
            if (i >= lim) {
                i = lim >> 1;
                j = i + 1;
                goto L2;
            }
            i >>= 1;
            j = i + 1;
            f = b & 0x1fff;
            w = 2;
            sh = 1;
        } else {
            if (i >= lim) {
                i = (i & 3) + (i >> 2);
                j = i + 1;
                goto L2;
            }
            i >>= 2;
            j = i + 1;
            f = b & 0x3fff;
            w = 4;
            sh = 2;
        }
        goto L3;
    }
    j = i + 1;
L2:
    f = b & 0xfff;

    w = 1;
    sh = 0;
L3:
    if (fl & 0x20000000) {
        x0 = h[i].mUnk_00;
        x1 = h[i].mUnk_02;
        y0 = h[j].mUnk_00;
        y1 = h[j].mUnk_02;
    } else {
        x0 = q[i].mUnk_00;
        x1 = q[i].mUnk_04;
        y0 = q[j].mUnk_00;
        y1 = q[j].mUnk_04;
    }

    a[0] = x0 * w + (f * (y0 - x0) >> 12) >> sh;
    a[1] = x1 * w + (f * (y1 - x1) >> 12) >> sh;
}

// non-matching: push {r4, r5, r6, r7, lr} with mov ip, #3 before smlabb r1, r5, ip, r6 and umull r6, r5, r4, ip, not push {r4, r5, lr} with add r4, ip, ip, lsl #1 and the lsl #1, adds and adc sequences; ldr ip, [r2] before ldr r2, [r2, #4], not after ldr r4, [r2, #4]; lsreq r5, r1, #2 then b 0x194, not beq 0x15c; size 0x220 vs 0x218
void func_0205ac2c(s32 *a, s32 b, Unk0205a744P *c, u8 *d) {
    u32 fl = c->mUnk_00;
    u32 i = b >> 12;
    u8 *p = d + c->mUnk_04;
    Unk0205aa80W *q = (Unk0205aa80W *)p;
    Unk0205aa80H *h = (Unk0205aa80H *)p;
    u32 lim;
    u32 j;
    u32 k;

    if (fl & 0xc0000000) {
        lim = (fl & 0x1fff0000) >> 16;
        if (fl & 0x40000000) {
            if (i & 1) {
                if (i > lim) {
                    i = (lim >> 1) + 1;
                    goto L1;
                }
                j = i >> 1;
                goto L2;
            }
            i >>= 1;
            goto L1;
        }
        k = i & 3;
        if (k == 0) {
            goto L3;
        }
        if (i > lim) {
            i = k + (lim >> 2);
            goto L1;
        }
        if (!(i & 1)) {
            goto L4;
        }
        if (i & 2) {
            k = i >> 2;
            j = k + 1;
        } else {
            j = i >> 2;
            k = j + 1;
        }
        if (fl & 0x20000000) {
            a[0] = (h[j].mUnk_00 + h[j].mUnk_00 * 2 + h[k].mUnk_00) >> 2;
            a[1] = (h[j].mUnk_02 + h[j].mUnk_02 * 2 + h[k].mUnk_02) >> 2;
        } else {
            a[0] = (s32)((((s64)q[j].mUnk_00 << 1) + q[j].mUnk_00 + q[k].mUnk_00) >> 2);
            a[1] = (s32)((((s64)q[j].mUnk_04 << 1) + q[j].mUnk_04 + q[k].mUnk_04) >> 2);
        }
        return;
    L4:
        j = i >> 2;
        goto L2;
    L3:
        i >>= 2;
    }
L1:
    if (!(fl & 0x20000000)) {
        a[0] = q[i].mUnk_00;
        a[1] = q[i].mUnk_04;
    } else {
        a[0] = h[i].mUnk_00;
        a[1] = h[i].mUnk_02;
    }
    return;
L2:
    if (fl & 0x20000000) {
        a[0] = (h[j].mUnk_00 + (h + j)[1].mUnk_00) >> 1;
        a[1] = (h[j].mUnk_02 + (h + j)[1].mUnk_02) >> 1;
    } else {
        a[0] = (q[j].mUnk_00 + (q + j)[1].mUnk_00) >> 1;
        a[1] = (q[j].mUnk_04 + (q + j)[1].mUnk_04) >> 1;
    }
}
