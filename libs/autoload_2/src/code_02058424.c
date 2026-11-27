#include "code_02058424.h"
#include "registers.h"

extern void func_01ff8f20(u32 a, void *b, u32 c);
extern void func_01ff9010(void);
extern void func_01ff9084(u8 *a, u32 b);
extern void *func_02057ff0(void);
extern s32 G3X_GetClipMtx(void *a);
extern void func_02059df0(void *a, void *b);
extern s32 data_02085480[];

extern s32 data_02085478[];
extern s32 data_020854a8[];
extern u32 data_027e00c8[];
extern s32 data_027e0114[];
extern s32 data_027e0184[];
extern s32 data_027e01a8[];

// non-matching: asr r1, r1, #4, asr r0, r0, #4, lsl r1, r1, #8, lsl r0, r0, #8, asr r2, r1, #16 and lsl r0, r2, #16,
// not asr r2, r1, #4, asr r1, r0, #4, lsl r0, r2, #8, lsl r1, r1, #8 and asr r0, r0, #16; 7 words differ
void func_02058424(Unk02058424 *a) {
    u32 l0;
    u32 l4;
    u32 l8;
    u32 lc;
    s32 m[12];
    s32 c[16];
    u32 st;
    u32 f;

    if (!(a->mUnk_08 & 0x200) && (a->mUnk_08 & 1)) {
        func_02059df0(m, 0);
        l0 = 30;
        func_01ff8f20(19, &l0, 1);
        if ((a->mUnk_b0->mUnk_10 & 0xc0000000) != 0xc0000000) {
            a->mUnk_b0->mUnk_10 &= ~0xc0000000;
            a->mUnk_b0->mUnk_10 |= 0xc0000000;
            data_02085478[1] = a->mUnk_b0->mUnk_10;
            func_01ff8f20(data_02085478[0], &data_02085478[1], 1);
        }
        st = a->mUnk_40 ? a->mUnk_99 : 0;
        if (st == 1) {
            a->mUnk_08 &= ~0x40;
            a->mUnk_40(a);
            st = a->mUnk_40 ? a->mUnk_99 : 0;
            f = a->mUnk_08 & 0x40;
        } else {
            f = 0;
        }
        if (f == 0) {
            Unk02058424R *r = a->mUnk_b0;
            u32 h = r->mUnk_2e;
            u32 w = r->mUnk_2c;

            data_020854a8[0] = w << 15;
            data_020854a8[5] = -h << 15;
            data_020854a8[12] = w << 15;
            data_020854a8[13] = h << 15;
            func_01ff8f20(22, data_020854a8, 16);
        }
        if (st == 2) {
            a->mUnk_08 &= ~0x40;
            a->mUnk_40(a);
            st = a->mUnk_40 ? a->mUnk_99 : 0;
            f = a->mUnk_08 & 0x40;
        } else {
            f = 0;
        }
        if (f == 0) {
            Unk0205a094B *p = a->mUnk_d8;
            Unk0205a094D *d = (Unk0205a094D *)((u8 *)p + 4 + p->mUnk_0a);
            Unk0205a094E *e = (Unk0205a094E *)((u8 *)d + d->mUnk_00 * a->mUnk_00[1]);
            Unk0205a094M *k = (Unk0205a094M *)((u8 *)p + e->mUnk_04);
            u32 g = k->mUnk_1e;

            if (g & 0x2000) {
                u8 *q = (u8 *)k + 0x2c;

                if (!(g & 2)) {
                    q += 8;
                }
                if (!(g & 4)) {
                    q += 4;
                }
                if (!(g & 8)) {
                    q += 8;
                }
                func_01ff8f20(24, q, 16);
            }
        }
        if (st != 3) {
            f = 0;
        } else {
            a->mUnk_08 &= ~0x40;
            a->mUnk_40(a);
            f = a->mUnk_08 & 0x40;
        }
        if (f == 0) {
            if (data_027e00c8[63] & 1) {
                func_01ff8f20(28, data_027e01a8, 3);
                func_01ff8f20(26, data_027e0184, 9);
                func_01ff8f20(25, m, 12);
            } else if (data_027e00c8[63] & 2) {
                func_01ff8f20(25, m, 12);
            } else {
                func_01ff8f20(25, func_02057ff0(), 12);
                func_01ff8f20(25, m, 12);
            }
            func_01ff9010();
            reg_G3_MTX_MODE = 0;
            reg_G3_MTX_PUSH = 0;
            reg_G3_MTX_IDENTITY = 0;
            while (G3X_GetClipMtx(c) != 0) {
            }
            reg_G3_MTX_POP = 1;
            reg_G3_MTX_MODE = 3;
            func_01ff8f20(22, c, 16);
            l4 = (u16)((c[12] >> 4 << 8) >> 16) | ((u16)((c[13] >> 4 << 8) >> 16) << 16);
            func_01ff8f20(34, &l4, 1);
        }
        l8 = 2;
        func_01ff8f20(16, &l8, 1);
        lc = 30;
        func_01ff8f20(20, &lc, 1);
    }
    a->mUnk_00 += 3;
}

// non-matching: lsl r1, r5, #19 then lsl r0, r4, #19 with asr r2, r1, #16 and lsl r0, r2, #16,
// not lsl r0, r5, #19 then lsl r1, r4, #19 with asr r0, r0, #16 and lsl r0, r0, #16; 5 words differ
void func_020587b4(Unk02058424 *a) {
    u32 l0;
    u32 l4;
    u32 l8;
    u32 lc;
    u32 l10;
    s32 m[9];
    s32 v[3];
    u32 x;
    u32 y;
    u32 st;
    u32 f;

    if (!(a->mUnk_08 & 0x200) && (a->mUnk_08 & 1)) {
        if ((a->mUnk_b0->mUnk_10 & 0xc0000000) != 0x80000000) {
            a->mUnk_b0->mUnk_10 &= ~0xc0000000;
            a->mUnk_b0->mUnk_10 |= 0x80000000;
            data_02085480[1] = a->mUnk_b0->mUnk_10;
            func_01ff8f20(data_02085480[0], &data_02085480[1], 1);
        }
        l0 = 3;
        func_01ff8f20(16, &l0, 1);
        st = a->mUnk_3c ? a->mUnk_98 : 0;
        if (st == 1) {
            a->mUnk_08 &= ~0x40;
            a->mUnk_3c(a);
            st = a->mUnk_3c ? a->mUnk_98 : 0;
            f = a->mUnk_08 & 0x40;
        } else {
            f = 0;
        }
        if (f == 0) {
            Unk02058424R *r = a->mUnk_b0;
            u32 w = r->mUnk_2c;
            u32 h = r->mUnk_2e;

            v[0] = w << 15;
            v[1] = -h << 15;
            v[2] = 0x10000;
            func_01ff8f20(27, v, 3);
            x = (u16)((s32)(w << 19) >> 16);
            y = (u16)((s32)(h << 19) >> 16);
            l4 = x | (y << 16);
            func_01ff8f20(34, &l4, 1);
        }
        if (st == 2) {
            a->mUnk_08 &= ~0x40;
            a->mUnk_3c(a);
            st = a->mUnk_3c ? a->mUnk_98 : 0;
            f = a->mUnk_08 & 0x40;
        } else {
            f = 0;
        }
        if (f == 0) {
            Unk0205a094B *p = a->mUnk_d8;
            Unk0205a094D *d = (Unk0205a094D *)((u8 *)p + 4 + p->mUnk_0a);
            Unk0205a094E *e = (Unk0205a094E *)((u8 *)d + d->mUnk_00 * a->mUnk_00[1]);
            Unk0205a094M *k = (Unk0205a094M *)((u8 *)p + e->mUnk_04);
            u32 g = k->mUnk_1e;

            if (g & 0x2000) {
                u8 *q = (u8 *)k + 0x2c;

                if (!(g & 2)) {
                    q += 8;
                }
                if (!(g & 4)) {
                    q += 4;
                }
                if (!(g & 8)) {
                    q += 8;
                }
                func_01ff8f20(24, q, 16);
            }
        }
        if (st != 3) {
            f = 0;
        } else {
            a->mUnk_08 &= ~0x40;
            a->mUnk_3c(a);
            f = a->mUnk_08 & 0x40;
        }
        if (f == 0) {
            l8 = 2;
            func_01ff8f20(16, &l8, 1);
            func_02059df0(0, m);
            lc = 3;
            func_01ff8f20(16, &lc, 1);
            if (data_027e00c8[63] & 1) {
                func_01ff8f20(26, data_027e0114, 9);
                func_01ff8f20(26, data_027e0184, 9);
                func_01ff8f20(26, m, 9);
            } else if (data_027e00c8[63] & 2) {
                func_01ff8f20(26, data_027e0114, 9);
                func_01ff8f20(26, m, 9);
            } else {
                func_01ff8f20(26, m, 9);
            }
        }
        l10 = 2;
        func_01ff8f20(16, &l10, 1);
    }
    a->mUnk_00 += 3;
}

void func_02058ad4(Unk02058424 *a) {
    u32 st = a->mUnk_34 ? a->mUnk_96 : 0;
    u32 f;
    u8 *p;

    if (st == 1) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_34(a);
        st = a->mUnk_34 ? a->mUnk_96 : 0;
        f = a->mUnk_08 & 0x40;
    } else {
        f = 0;
    }
    if (!(a->mUnk_08 & 0x100) && f == 0) {
        p = a->mUnk_00;
        func_01ff9084(p + (p[1] | p[2] << 8 | p[3] << 16 | p[4] << 24), p[5] | p[6] << 8 | p[7] << 16 | p[8] << 24);
    }
    if (st == 3) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_34(a);
    }
    a->mUnk_00 += 9;
}
