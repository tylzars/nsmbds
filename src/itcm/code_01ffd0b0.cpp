#include "itcm/code_01ffd0b0.h"
#include "code_01ff825c.h"
#include "code_02043380.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"

extern u8 data_0208fb18[];
extern u8 data_0208fb28[];
extern u8 data_0208fb38[];
extern u8 data_0208fb48[];

static const Unk01ffd524 data_01ffd198 = {0x20, 1};
static const Unk01ffd524 data_01ffd1a0 = {0x24, 1};
static const Unk01ffd524 data_01ffd1a8 = {0x28, 1};
static const Unk01ffd524 data_01ffd1b0 = {0x18, 1};
static const Unk01ffd524 data_01ffd1b8 = {0x1c, 1};
static const Unk01ffd524 data_01ffd1c0 = {0x2c, 1};

static inline s32 func_01ffd524_inline(u8 *a, const Unk01ffd524 *p) {
    u8 *t;
    s32 (*f)(void *);

    t = a + (p->mUnk_4 >> 1);
    if (p->mUnk_4 & 1) {
        f = *(s32 (**)(void *)) (*(u8 **) t + p->mUnk_0);
    } else {
        f = (s32 (*)(void *)) p->mUnk_0;
    }
    return f(t);
}

static inline void func_01ffd524_inline2(u8 *a, const Unk01ffd524 *p, s32 x) {
    u8 *t;
    void (*f)(void *, s32);

    t = a + (p->mUnk_4 >> 1);
    if (p->mUnk_4 & 1) {
        f = *(void (**)(void *, s32)) (*(u8 **) t + p->mUnk_0);
    } else {
        f = (void (*)(void *, s32)) p->mUnk_0;
    }
    f(t, x);
}

// non-matching: size, frame: push {r4-r7, lr} with ldr r7, [sp, #32], ldr r4, [sp, #48] and ldrne r1, [sp, #36] / ldreq r1, [sp, #36] reads,
// not push {r4, r5, lr} with add r1, sp, #28, add r3, sp, #20, add ip, sp, #36 and ldrne r1, [r1] / ldreq r1, [r3] reads; size 0xb4 vs 0xc0
s32 func_01ffd524(void *a, Unk01ffd524 b, Unk01ffd524 c, Unk01ffd524 d) {
    s32 e;
    s32 f;

    e = func_01ffd524_inline((u8 *)a, &c);
    if (e != 0) {
        e = func_01ffd524_inline((u8 *)a, &b);
        if (e == -1) {
            f = 3;
        } else if (e == 1) {
            f = 2;
        } else {
            f = 1;
        }
    } else {
        f = 0;
    }
    func_01ffd524_inline2((u8 *)a, &d, f);
    return e;
}

s32 func_01ffd51c(void) {
    return 1;
}

s32 func_01ffd4f4(Unk01ffd290 *a) {
    if (a->mUnk_f != 0 || (a->mUnk_13 & 2)) {
        return 0;
    }
    return 1;
}

void func_01ffd4f0(void) {
}

s32 func_01ffd4e8(void) {
    return 1;
}

s32 func_01ffd4c0(Unk01ffd290 *a) {
    if (a->mUnk_f != 0 || (a->mUnk_13 & 8)) {
        return 0;
    }
    return 1;
}

void func_01ffd4bc(void) {
}

static inline BOOL func_01ffd290_inline(u8 a) {
    BOOL b;

    b = 0;
    if (a == 1) {
        b = 1;
    }
    return b;
}

static inline BOOL func_01ffd290_inline2(u8 a) {
    BOOL b;

    if (a == 2) {
        b = 1;
    } else {
        b = 0;
    }
    return b;
}

static inline BOOL func_01ffd290_inline3(const Unk01ffd290N *a) {
    return a->mUnk_e != a->mUnk_c;
}

// non-matching: size: ldrsb r1, [r4, #19], not ldrb r1, [r4, #19]; mov r1, #0 before cmp r0, #1 and moveq r1, #1, not cmp r0, #1, moveq r1, #1 and movne r1, #0;
// ldrh r1, [r4, #54] and ldrh r0, [r4, #52] (likewise #70 and #68), not add r0, r4, #40 with ldrh r1, [r0, #14] and ldrh r0, [r0, #12]; ands r0, r0, #255 @ 0xff before the bne
// after cmp r0, #2, not cmp r0, #0; size 0x224 vs 0x22c
s32 func_01ffd290(Unk01ffd290 *a) {
    Unk01ffd290 *b;
    Unk01ffd290L *c;
    u8 d;
    Unk01ffd290N *e;
    Unk01ffd290N *f;
    u32 g;
    u32 h;
    u8 i;
    switch (a->mUnk_f) {
        default:
            a->mUnk_f = 0;
            if (func_01ffd290_inline(a->mUnk_e)) {
                func_02043920((Unk02043750 *) data_0208fb18, (Unk02043750 *) (&a->mUnk_28));
                func_02043920((Unk02043750 *) data_0208fb38, (Unk02043750 *) (&a->mUnk_38));
            } else {
                func_02043920((Unk02043750 *) data_0208fb48, (Unk02043750 *) (&a->mUnk_28));
            }
            func_020438b0((Unk02043750 *) data_0208fb28, (Unk02043750 *) (&a->mUnk_28));
            a->mUnk_e = 2;
            c = a->mUnk_18;
            if (c != 0) {
                do {
                    func_0204d08c((Unk0204ccec *) c->mUnk_10);
                    c = c->mUnk_c;
                } while (c != 0);
            }
            break;

        case 0:
            b = (Unk01ffd290 *) func_0204d078((Unk0204ccec *) a);
            if (b != 0) {
                d = b->mUnk_13;
                if (d & 1 || d & 2) {
                    a->mUnk_13 |= 2;
                } else if ((s8) a->mUnk_13 & 2) {
                    a->mUnk_13 &= ~2;
                }
                d = b->mUnk_13;
                if (d & 4 || d & 8) {
                    a->mUnk_13 |= 8;
                } else if (a->mUnk_13 & 8) {
                    i = *((volatile u8 *) (&a->mUnk_13));
                    a->mUnk_13 = i & ~8;
                }
            }
            if (func_01ffd290_inline(a->mUnk_e)) {
                g = func_01ffd290_inline3(&a->mUnk_28);
                if (g) {
                    func_02043920((Unk02043750 *) data_0208fb18, (Unk02043750 *) (&a->mUnk_28));
                    f = &a->mUnk_28;
                    f->mUnk_c = f->mUnk_e;
                    func_0204d4e4((Unk0204d428 *) data_0208fb18, (Unk0204d46cN *) (&a->mUnk_28));
                }
                h = func_01ffd290_inline3(&a->mUnk_38);
                if (h) {
                    func_02043920((Unk02043750 *) data_0208fb38, (Unk02043750 *) (&a->mUnk_38));
                    e = (Unk01ffd290N *) (&a->mUnk_38);
                    e->mUnk_c = e->mUnk_e;
                    func_0204d4e4((Unk0204d428 *) data_0208fb38, (Unk0204d46cN *) (&a->mUnk_38));
                }
            } else if (!((u8) func_01ffd290_inline2(a->mUnk_e))) {
                if (a->mUnk_11 != 0) {
                    a->mUnk_11 = 0;
                    func_020438e8((Unk02043750 *) data_0208fb48, (Unk02043750 *) (&a->mUnk_28));
                } else if (a->mUnk_10 != 0) {
                    a->mUnk_10 = 0;
                    func_0204d4e4((Unk0204d428 *) data_0208fb18, (Unk0204d46cN *) (&a->mUnk_28));
                    func_0204d4e4((Unk0204d428 *) data_0208fb38, (Unk0204d46cN *) (&a->mUnk_38));
                    a->mUnk_e = 1;
                }
            }
            break;
    }

    return 1;
}

void func_01ffd22c(void *a) {
    func_01ffd524(a, data_01ffd1b0, data_01ffd1b8, data_01ffd198);
}

void func_01ffd1c8(void *a) {
    func_01ffd524(a, data_01ffd1a0, data_01ffd1a8, data_01ffd1c0);
}

void func_01ffd158(void) {
    u32 *p;

    OS_WakeupThread(&data_020859a8);
    OS_WakeupThread(&data_020859b0);
    p = (u32 *) data_027e0000 + 0xc00;
    p[0x3fe] |= 1;
}

void func_01ffd108(void) {
    u32 *p;

    OS_WakeupThread(&data_020859a8);
    OS_WakeupThread(&data_020859b0);
    p = (u32 *) data_027e0000 + 0xc00;
    p[0x3fe] |= 1;
    ((void (*)(s32)) func_01fffc20)(data_020cad40);
}

void func_01ffd0b4(void) {
    u32 *p;

    OS_WakeupThread(&data_020859a8);
    OS_WakeupThread(&data_020859b0);
    p = (u32 *) data_027e0000 + 0xc00;
    p[0x3fe] |= 1;
    func_020ce048(data_020dbbac + 0xf0);
}

void func_01ffd0b0(void) {
}
