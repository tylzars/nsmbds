#include "ov000/code_020b16a0.h"

static inline Unk020b16a0A *func_020b16a0_inline(void *a, s32 b) {
    return (Unk020b16a0A *) ((u8 *) a + b * 16 + 0x600);
}

// non-matching: `add r3, r0, r1, lsl #4` is formed once at +0x8c and reused as `add r0, r3, #1536`, not formed again before each use as `add r2, r0, r1, lsl #4` / `add r2, r2, #1536`; the loaded halfwords are in r7, r6, r5 (`ldrh r7, [r6, #56]`), not r4, r3, r2;
// `ldr r5, [pc, #1372]` / `ldr r8, [pc, #1380]` take the pool words after the `strh r0, [r2, #58]` store, not `ldr r4, [pc, #1388]` / `ldr sl, [pc, #1396]`; size 0x6bc vs 0x6cc
void func_ov000_020b16a0(void *a, s32 b) {
    s32 o;
    u16 f;
    u16 i;
    u16 d;
    u16 e;
    u16 u;
    u16 v;
    u8 c;
    u16 h;
    u16 g;
    u16 k;
    u16 l;
    s32 m;
    s32 n;
    s32 p;
    u16 *q;
    s32 *r;
    Unk020b16a0C *s;
    Unk020b16a0C *t;

    if (data_ov000_020cad00[b] == 0) {
        if (data_ov000_020cad50[b] == 0) {
            data_ov000_020cac94 = 0;
            return;
        }
    }
    c = 0;
    if (data_02085a18 == 7) {
        if (data_02085a14 == 0 || data_02085a14 == 5) {
            if (data_02085a3c == 1) {
                c++;
            }
        }
    }
    if (data_ov000_020ca850 & 4) {
        c++;
    }
    d = func_020b16a0_inline(a, b)->mUnk_3a;
    e = func_020b16a0_inline(a, b)->mUnk_5a;
    if (c == 0) {
        d = d + func_020b16a0_inline(a, b)->mUnk_38;
        e = e + func_020b16a0_inline(a, b)->mUnk_58;
    }
    func_020b16a0_inline(a, b)->mUnk_3a = d;
    func_020b16a0_inline(a, b)->mUnk_5a = e;
    m = data_ov000_020caf1c[b].mUnk_00;
    if (data_ov000_020cac94 == 1) {
        q = data_ov000_020cad34;
        r = data_ov000_020cad1c;
    } else {
        q = data_ov000_020cad18;
        r = data_ov000_020cad20;
    }
    n = data_ov000_020caf3c[b].mUnk_00;
    f = m >> 12;
    h = n >> 12;
    o = data_ov000_020caf24[b].mUnk_00 >> 4;
    p = data_ov000_020caf44[b].mUnk_00;
    g = p >> 12;
    {
        s32 w = data_ov000_020cae0c[b];
        s32 x = data_ov000_020caf40[b].mUnk_00;
        if (x >= -w || data_ov000_020cad00[b] == 6) {
            u = func_020b16a0_inline(a, b)->mUnk_42;
        } else {
            u = -(w + x) >> 12;
        }
        if (x >= -w || data_ov000_020cad50[b] == 6) {
            v = func_020b16a0_inline(a, b)->mUnk_62;
        } else {
            v = -(w + x) >> 12;
        }
    }
    if (data_ov000_020cad00[b] != 0) {
        s = data_ov000_020c7bd8[data_ov000_020cad00[b] - 1];
        if (!(h & 0x8000)) {
            while (s->mUnk_00 + func_020b16a0_inline(a, b)->mUnk_42 < h) {
                s++;
            }
        }
    }
    if (data_ov000_020cad50[b] != 0) {
        t = data_ov000_020c7c2c[data_ov000_020cad50[b] - 1];
        if (!(g & 0x8000)) {
            while (t->mUnk_00 + func_020b16a0_inline(a, b)->mUnk_62 < g) {
                t++;
            }
        }
    }
    k = 0;
    l = 0;
    for (i = 0; i < 0xc0; i++) {
        if (data_ov000_020cad00[b] != 0) {
            switch (s->mUnk_08) {
            case 0:
                *q = MUL_FIXED12_ROUNDED(data_ov000_020caf18[b].mUnk_04, s->mUnk_04) >> 12;
                break;
            case 1: {
                u16 y = h - (u16) (data_ov000_020caf38[b].mUnk_04 >> 12);
                if (u <= y && func_020b16a0_inline(a, b)->mUnk_44 > y) {
                    *q = f + (u16) (MUL_FIXED12_ROUNDED(func_020b16a0_inline(a, b)->mUnk_3c, data_02080304[(d >> 4) * 2]) >> 12);
                } else {
                    *q = f;
                }
                d = d + func_020b16a0_inline(a, b)->mUnk_40;
                break;
            }
            case 2:
            case 3:
            case 4:
            case 5: {
                s32 *z = &func_020b16a0_inline(a, b)->mUnk_78[s->mUnk_08 - 2];
                s32 y = *z;
                if (k == 0 && c == 0) {
                    y += s->mUnk_04;
                    *z = y;
                    k = k + 1;
                }
                *q = (y + data_ov000_020caf18[b].mUnk_04) >> 12;
                break;
            }
            }
            h = h + 1;
            if (!(h & 0x8000)) {
                if (s->mUnk_00 + func_020b16a0_inline(a, b)->mUnk_42 < h) {
                    k = 0;
                    s++;
                }
            }
        }
        if (data_ov000_020cad50[b] != 0) {
            switch (t->mUnk_08) {
            case 0:
                *r = MUL_FIXED12_ROUNDED(data_ov000_020caf18[b].mUnk_0c, t->mUnk_04) >> 4;
                break;
            case 1: {
                u16 y = g - (u16) (data_ov000_020caf38[b].mUnk_0c >> 12);
                if (v <= y && func_020b16a0_inline(a, b)->mUnk_64 > y) {
                    *r = o + (MUL_FIXED12_ROUNDED(func_020b16a0_inline(a, b)->mUnk_5c, data_02080304[(e >> 4) * 2]) >> 4);
                } else {
                    *r = o;
                }
                e = e + func_020b16a0_inline(a, b)->mUnk_60;
                break;
            }
            case 2:
            case 3:
            case 4:
            case 5: {
                s32 *z = &func_020b16a0_inline(a, b)->mUnk_98[t->mUnk_08 - 2];
                s32 y = *z;
                if (l == 0 && c == 0) {
                    y += t->mUnk_04;
                    *z = y;
                    l = l + 1;
                }
                *r = (y + data_ov000_020caf18[b].mUnk_0c) >> 4;
                break;
            }
            }
            g = g + 1;
            if (!(g & 0x8000)) {
                if (t->mUnk_00 + func_020b16a0_inline(a, b)->mUnk_62 < g) {
                    l = 0;
                    t++;
                }
            }
        }
        q++;
        r++;
    }
    data_ov000_020cac94++;
    if (data_ov000_020cac94 >= 3) {
        data_ov000_020cac94 = 1;
    }
}
