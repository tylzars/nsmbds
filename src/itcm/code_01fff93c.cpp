#include "itcm/code_01fff93c.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "ov000/code_020c3194.h"
#include "ov000/code_020b2408.h"
#include "main/unk_types.h"
#include "registers.h"

extern u8 data_ov000_020cac94;
extern u16 data_ov000_020cad50[];
extern u16 *data_ov000_020cb1e0[];

extern u16 data_ov000_020c8884[];
extern u16 data_ov000_020c77f8[];

static inline u32 func_01fff93c_inline(u8 *a, const Unk020cac04 *p, u32 x) {
    u8 *t;
    u32 (*f)(void *, u32, u32);

    t = a + (p->mUnk_04 >> 1);
    if (p->mUnk_04 & 1) {
        f = *(u32 (**)(void *, u32, u32)) (*(u8 **) t + p->mUnk_00);
    } else {
        f = (u32 (*)(void *, u32, u32)) p->mUnk_00;
    }
    return f(t, x, 0);
}

static inline void func_01fff93c_inlineB(u8 *a, const Unk020cac04 *p) {
    u8 *t;
    void (*f)(void *);

    t = a + (p->mUnk_04 >> 1);
    if (p->mUnk_04 & 1) {
        f = *(void (**)(void *)) (*(u8 **) t + p->mUnk_00);
    } else {
        f = (void (*)(void *)) p->mUnk_00;
    }
    f(t);
}

// non-matching: ldrb r1, [r7, #154] with strb r1, [r7, #155], not ldrb r2 and strb r2; no mov r2, r1 before mov r4, r6;
// bne 0x15c and bne 0x174 after ands r0, r0, #1, not beq 0x158 and b 0x17c;
// ldr r1, [pc, #328] with ldr r2, [r1, #4], not ldr r3, [pc, #328] with ldr r1, [r3, #4]; size 0x2dc vs 0x2e4
u32 UnkStruct_020a6c28::func_01fff93c(u32 b) {
    u32 c;
    u32 e;
    s32 d;
    u32 f;
    u32 g;

    mUnk_9b = mUnk_9a;
    mUnk_9a = 0x10;
    c = 0;
    mUnk_98 = 0;
    mUnk_b0 &= ~1;
    d = 0;
    mUnk_8c = 0;
    mUnk_34[0] = NULL;
    mUnk_84 = 0;
    mUnk_ac &= ~1;
    if (mUnk_08 != 0) {
        e = mUnk_08->mUnk_00;
        if (data_ov000_020cab18 != 0) {
            e &= ~0x1800;
        }
        if (mUnk_9b != 4) {
            f = mUnk_80;
            if (f & 0x200) {
                e |= 0x20000000;
                d = 2;
            } else if (mUnk_1c->y > 0) {
                e |= 0x40000000;
                d = 1;
            } else if (f & 0x100) {
                e |= 0x40000000;
                d = 1;
            }
            mUnk_88 = 0;
        } else if (mUnk_1c->y > 0) {
            e |= 0x40000000;
            mUnk_88 = (0x10000 - mUnk_18->y) & 0xffff;
            d = 1;
        }
        if (mUnk_80 & 0x80) {
            e &= ~0x60000000;
        }
        c = func_01ffe8e0(e, b);
        if (c & 0x300) {
            if (!(c & 0x40000000)) {
                d = 0;
            }
        }
        if (!(c & 0x08000300)) {
            mUnk_a9 = 10;
            mUnk_b2 = 2;
            d &= ~2;
            f = mUnk_08->mUnk_00 & 1;
            if (f == 0) {
                c = func_01fff86c(mUnk_08, e);
            } else if (f == 1) {
                c = func_01fff700(mUnk_08, e);
            }
            if (!(e & 0x200)) {
                g = func_01fff93c_inline((u8 *) this, (const Unk020cac04 *) &data_ov000_020cabec, e);
                if (g != 0) {
                    c = (c & ~0x1f40) | g;
                }
            }
        }
    }
    if (mUnk_b0 & 0x80) {
        mUnk_b0 &= ~0x81;
    }
    if (!(c & 0x40000000)) {
        if (mUnk_1c->y <= 0) {
            d = 0;
        }
    }
    if (c & 0x80) {
        d = 0;
        mUnk_80 |= 0x80;
    } else if (mUnk_80 & 0x80) {
        d = 0;
        if (!(c & 0x1f40)) {
            mUnk_80 &= ~0x80;
        }
    }
    mUnk_7c &= 0xe7ffe0bf;
    mUnk_80 &= 0xe7ffe0bf;
    c &= 0x3fffff7f;
    if (d != 0) {
        mUnk_80 |= c;
        c = 0;
    } else {
        mUnk_7c |= c;
    }
    mUnk_b3 = 0;
    if (mUnk_1c->x < 0) {
        mUnk_b3 = 1;
    }
    mUnk_54.x = 0;
    mUnk_54.y = 0;
    mUnk_54.z = 0;
    func_01fff93c_inlineB((u8 *) this, &data_ov000_020cab5c[mUnk_9a]);
    return c;
}

void func_01fffc20() {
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

void UnkStruct_020b2408::func_01fffd5c(Unk01fffe10B *b, s32 c, s32 d, s32 e, s32 f) {
    while (func_01fffe10(b) == 0) {
        b->mUnk_14 += c;
        b->mUnk_16 += e;
    }
    if (func_01fffe10(b) != 1) {
        return;
    }
    do {
        b->mUnk_14 += d;
        b->mUnk_16 += f;
    } while (func_01fffe10(b) == 1);
}

u32 UnkStruct_020b2408::func_01fffe10(Unk01fffe10B *b) {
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
    if (d < b->mUnk_10 || d >= b->mUnk_12 || b->mUnk_16 < b->mUnk_0c || b->mUnk_16 >= b->mUnk_0e) {
        return 1;
    }
    e = func_ov000_020b30e8((u16) d, (u16) b->mUnk_16);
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
        if ((g & 0xc000 & mUnk_722c[c]) == 0) {
            return 0;
        }
    }
    h = f & 0x7f;
    k = h << 4;
    m = b->mUnk_16 & 15;
    k += m;
    return (data_ov000_020c8884[k] & data_ov000_020c77f8[b->mUnk_14 & 15]) != 0;
}
