#include "code_01fff93c.h"
#include "registers.h"

extern Unk020cabfc data_ov000_020cabec;
extern Unk020cabfc data_ov000_020cab5c[];
extern u8 data_ov000_020cac94;
extern u16 data_ov000_020cad00[];
extern u16 data_ov000_020cad50[];
extern const void *data_ov000_020cad18;
extern const void *data_ov000_020cad34;
extern const void *data_ov000_020cad20;
extern const void *data_ov000_020cad1c;
extern u16 *data_ov000_020cb1e0[];

extern u16 data_ov000_020c8884[];
extern u16 data_ov000_020c77f8[];

static inline u32 func_01fff93c_inline(u8 *a, const Unk020cabfc *p, u32 x) {
    u8 *t;
    u32 (*f)(void *, u32, u32);

    t = a + (p->mUnk_4 >> 1);
    if (p->mUnk_4 & 1) {
        f = *(u32 (**)(void *, u32, u32)) (*(u8 **) t + p->mUnk_0);
    } else {
        f = (u32 (*)(void *, u32, u32)) p->mUnk_0;
    }
    return f(t, x, 0);
}

static inline void func_01fff93c_inlineB(u8 *a, const Unk020cabfc *p) {
    u8 *t;
    void (*f)(void *);

    t = a + (p->mUnk_4 >> 1);
    if (p->mUnk_4 & 1) {
        f = *(void (**)(void *)) (*(u8 **) t + p->mUnk_0);
    } else {
        f = (void (*)(void *)) p->mUnk_0;
    }
    f(t);
}

// non-matching: ldrb r1, [r7, #154] with strb r1, [r7, #155], not ldrb r2 and strb r2; no mov r2, r1 before mov r4, r6;
// bne 0x15c and bne 0x174 after ands r0, r0, #1, not beq 0x158 and b 0x17c;
// ldr r1, [pc, #328] with ldr r2, [r1, #4], not ldr r3, [pc, #328] with ldr r1, [r3, #4]; size 0x2dc vs 0x2e4
u32 func_01fff93c(Unk01fff93c *a, u32 b) {
    u32 c;
    u32 e;
    s32 d;
    u32 f;
    u32 g;

    a->mUnk_9b = a->mUnk_9a;
    a->mUnk_9a = 0x10;
    c = 0;
    a->mUnk_98 = 0;
    a->mUnk_b0 &= ~1;
    d = 0;
    a->mUnk_8c = 0;
    a->mUnk_34 = 0;
    a->mUnk_84 = 0;
    a->mUnk_ac &= ~1;
    if (a->mUnk_8 != 0) {
        e = a->mUnk_8->mUnk_0;
        if (data_ov000_020cab18 != 0) {
            e &= ~0x1800;
        }
        if (a->mUnk_9b != 4) {
            f = a->mUnk_80;
            if (f & 0x200) {
                e |= 0x20000000;
                d = 2;
            } else if (a->mUnk_1c->mUnk_8 > 0) {
                e |= 0x40000000;
                d = 1;
            } else if (f & 0x100) {
                e |= 0x40000000;
                d = 1;
            }
            a->mUnk_88 = 0;
        } else if (a->mUnk_1c->mUnk_8 > 0) {
            e |= 0x40000000;
            a->mUnk_88 = (0x10000 - a->mUnk_18->mUnk_8) & 0xffff;
            d = 1;
        }
        if (a->mUnk_80 & 0x80) {
            e &= ~0x60000000;
        }
        c = ((u32 (*)(Unk01fff93c *, u32)) func_01ffe8e0)(a, e);
        if (c & 0x300) {
            if (!(c & 0x40000000)) {
                d = 0;
            }
        }
        if (!(c & 0x08000300)) {
            a->mUnk_a9 = 10;
            a->mUnk_b2 = 2;
            d &= ~2;
            f = a->mUnk_8->mUnk_0 & 1;
            if (f == 0) {
                c = ((u32 (*)(Unk01fff93c *, Unk01fff93cB *, u32)) func_01fff86c)(a, a->mUnk_8, e);
            } else if (f == 1) {
                c = ((u32 (*)(Unk01fff93c *, Unk01fff93cB *, u32)) func_01fff700)(a, a->mUnk_8, e);
            }
            if (!(e & 0x200)) {
                g = func_01fff93c_inline((u8 *) a, &data_ov000_020cabec, e);
                if (g != 0) {
                    c = (c & ~0x1f40) | g;
                }
            }
        }
    }
    if (a->mUnk_b0 & 0x80) {
        a->mUnk_b0 &= ~0x81;
    }
    if (!(c & 0x40000000)) {
        if (a->mUnk_1c->mUnk_8 <= 0) {
            d = 0;
        }
    }
    if (c & 0x80) {
        d = 0;
        a->mUnk_80 |= 0x80;
    } else if (a->mUnk_80 & 0x80) {
        d = 0;
        if (!(c & 0x1f40)) {
            a->mUnk_80 &= ~0x80;
        }
    }
    a->mUnk_7c &= 0xe7ffe0bf;
    a->mUnk_80 &= 0xe7ffe0bf;
    c &= 0x3fffff7f;
    if (d != 0) {
        a->mUnk_80 |= c;
        c = 0;
    } else {
        a->mUnk_7c |= c;
    }
    a->mUnk_b3 = 0;
    if (a->mUnk_1c->mUnk_4 < 0) {
        a->mUnk_b3 = 1;
    }
    a->mUnk_58 = 0;
    a->mUnk_5c = 0;
    a->mUnk_60 = 0;
    func_01fff93c_inlineB((u8 *) a, &data_ov000_020cab5c[a->mUnk_9a]);
    return c;
}

void func_01fffc20(void) {
    u16 a;

    a = data_02085a7c;
    if (data_ov000_020cac94 == 0) {
        if (data_ov000_020cad00[a] != 0) {
            if (func_01ff83fc(2) == 1) {
                MI_StopDma(2);
            }
        }
        if (data_ov000_020cad50[a] != 0) {
            if (func_01ff83fc(1) == 1) {
                MI_StopDma(1);
            }
        }
    } else {
        if (data_ov000_020cad00[a] != 0) {
            MI_StopDma(2);
            func_01ff8420(2, data_ov000_020cac94 == 1 ? data_ov000_020cad18 : data_ov000_020cad34, (void *) &reg_G2_BG1OFS, 2);
        }
        if (data_ov000_020cad50[a] != 0) {
            MI_StopDma(1);
            func_01ff8420(1, data_ov000_020cac94 == 1 ? data_ov000_020cad20 : data_ov000_020cad1c, (void *) 0x04000038, 4);
        }
    }
}

void func_01fffd5c(Unk01fffe10 *a, Unk01fffe10B *b, s32 c, s32 d, s32 e, s32 f) {
    while (func_01fffe10(a, b) == 0) {
        b->mUnk_14 += c;
        b->mUnk_16 += e;
    }
    if (func_01fffe10(a, b) != 1) {
        return;
    }
    do {
        b->mUnk_14 += d;
        b->mUnk_16 += f;
    } while (func_01fffe10(a, b) == 1);
}

u32 func_01fffe10(Unk01fffe10 *a, Unk01fffe10B *b) {
    s32 c;
    s32 d;
    s32 e;
    u16 f;
    u16 g;
    u16 h;
    u16 k;
    u16 m;

    c = data_02085a7c;
    b->mUnk_1a = 0;
    b->mUnk_1c = 0;
    d = b->mUnk_14;
    if (d < b->mUnk_10 || d >= b->mUnk_12 || b->mUnk_16 < b->mUnk_c || b->mUnk_16 >= b->mUnk_e) {
        return 1;
    }
    e = _ZN18UnkStruct_020b240819func_ov000_020b30e8Eii(a, (u16) d, (u16) b->mUnk_16);
    b->mUnk_1c = e;
    if (e == 1) {
        return 1;
    }
    if (e == 0) {
        return 0;
    }
    f = data_ov000_020cb1e0[e][(u16) ((((b->mUnk_14 >> 4) & 15) + (b->mUnk_16 & 0xf0)))];
    b->mUnk_1a = f;
    g = b->mUnk_18;
    if ((g & 0xf000 & f) == 0) {
        return 0;
    }
    if (g & 0x80) {
        if ((g & 0x80 & f) == 0) {
            return 0;
        }
    }
    if (f & 0x80) {
        if ((g & 0xc000 & a->mUnk_722c[c]) == 0) {
            return 0;
        }
    }
    h = f & 0x7f;
    k = h << 4;
    m = b->mUnk_16 & 15;
    k += m;
    return (data_ov000_020c8884[k] & data_ov000_020c77f8[b->mUnk_14 & 15]) != 0;
}
