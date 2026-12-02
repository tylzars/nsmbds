#include "itcm/code_01ffd0b0.h"
#include "code_01ff825c.h"
#include "autoload_2/code_02043380.h"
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

    t = a + (p->mUnk_04 >> 1);
    if (p->mUnk_04 & 1) {
        f = *(s32 (**)(void *)) (*(u8 **) t + p->mUnk_00);
    } else {
        f = (s32 (*)(void *)) p->mUnk_00;
    }
    return f(t);
}

static inline void func_01ffd524_inline2(u8 *a, const Unk01ffd524 *p, s32 x) {
    u8 *t;
    void (*f)(void *, s32);

    t = a + (p->mUnk_04 >> 1);
    if (p->mUnk_04 & 1) {
        f = *(void (**)(void *, s32)) (*(u8 **) t + p->mUnk_00);
    } else {
        f = (void (*)(void *, s32)) p->mUnk_00;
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

s32 UnkStruct_0201325c::func_v6() {
    return 1;
}

s32 UnkStruct_0201325c::func_v7() {
    if (mUnk_0f != 0 || (mUnk_13 & 2)) {
        return 0;
    }
    return 1;
}

void UnkStruct_0201325c::func_v8(s32 a) {
}

s32 UnkStruct_0201325c::func_v9() {
    return 1;
}

s32 UnkStruct_0201325c::func_v10() {
    if (mUnk_0f != 0 || (mUnk_13 & 8)) {
        return 0;
    }
    return 1;
}

void UnkStruct_0201325c::func_v11(s32 a) {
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

// non-matching: size: ldrsb r1, [r4, #19], not ldrb r1, [r4, #19]; mov r1, #0 before cmp r0, #1 and moveq r1, #1, not cmp r0, #1, moveq r1, #1 and movne r1, #0;
// ldrh r1, [r4, #54] and ldrh r0, [r4, #52] (likewise #70 and #68), not add r0, r4, #40 with ldrh r1, [r0, #14] and ldrh r0, [r0, #12]; ands r0, r0, #255 @ 0xff before the bne
// after cmp r0, #2, not cmp r0, #0; size 0x224 vs 0x22c
static inline BOOL func_01ffd290_inline4(u8 a) {
    return a == 1 ? TRUE : FALSE;
}

static inline BOOL func_01ffd290_inline5(const Unk0204d2acB *a) {
    const Unk0204d2acB *b = a;
    return b->mUnk_0e != b->mUnk_0c;
}

s32 UnkStruct_0201325c::func_01ffd290() {
    UnkStruct_0201325c *b;
    Unk0204d2acN *c;
    u8 d;
    Unk0204d2acB *e;
    Unk0204d2acB *f;
    u32 g;
    u32 h;
    u8 i;
    switch (mUnk_0f) {
        default:
            mUnk_0f = 0;
            if (func_01ffd290_inline(mUnk_0e)) {
                func_02043920((Unk02043750 *) data_0208fb18, (Unk02043750 *) (&mUnk_14.mUnk_14));
                func_02043920((Unk02043750 *) data_0208fb38, (Unk02043750 *) (&mUnk_14.mUnk_24));
            } else {
                func_02043920((Unk02043750 *) data_0208fb48, (Unk02043750 *) (&mUnk_14.mUnk_14));
            }
            func_020438b0((Unk02043750 *) data_0208fb28, (Unk02043750 *) (&mUnk_14.mUnk_14));
            mUnk_0e = 2;
            c = (Unk0204d2acN *) mUnk_14.mUnk_00.mUnk_04;
            if (c != 0) {
                do {
                    c->mUnk_10->func_0204d08c();
                    c = (Unk0204d2acN *) c->mUnk_00.mUnk_0c;
                } while (c != 0);
            }
            break;

        case 0:
            b = (UnkStruct_0201325c *) func_0204d078();
            if (b != 0) {
                d = b->mUnk_13;
                if (d & 1 || d & 2) {
                    mUnk_13 |= 2;
                } else if (*((vu8 *) &mUnk_13) & 2) {
                    mUnk_13 &= ~2;
                }
                d = b->mUnk_13;
                if (d & 4 || d & 8) {
                    mUnk_13 |= 8;
                } else if (mUnk_13 & 8) {
                    i = *((volatile u8 *) (&mUnk_13));
                    mUnk_13 = i & ~8;
                }
            }
            if (func_01ffd290_inline4(mUnk_0e)) {
                g = func_01ffd290_inline5(&mUnk_14.mUnk_14);
                if (g) {
                    func_02043920((Unk02043750 *) data_0208fb18, (Unk02043750 *) (&mUnk_14.mUnk_14));
                    f = &mUnk_14.mUnk_14;
                    f->mUnk_0c = f->mUnk_0e;
                    ((Unk0204d428 *) data_0208fb18)->func_0204d4e4((Unk0204d46cN *) (&mUnk_14.mUnk_14));
                }
                h = func_01ffd290_inline5(&mUnk_14.mUnk_24);
                if (h) {
                    func_02043920((Unk02043750 *) data_0208fb38, (Unk02043750 *) (&mUnk_14.mUnk_24));
                    e = (Unk0204d2acB *) (&mUnk_14.mUnk_24);
                    e->mUnk_0c = e->mUnk_0e;
                    ((Unk0204d428 *) data_0208fb38)->func_0204d4e4((Unk0204d46cN *) (&mUnk_14.mUnk_24));
                }
            } else if (!(func_01ffd290_inline2(mUnk_0e))) {
                if (mUnk_11 != 0) {
                    mUnk_11 = 0;
                    func_020438e8((Unk02043750 *) data_0208fb48, (Unk02043750 *) (&mUnk_14.mUnk_14));
                } else if (mUnk_10 != 0) {
                    mUnk_10 = 0;
                    ((Unk0204d428 *) data_0208fb18)->func_0204d4e4((Unk0204d46cN *) (&mUnk_14.mUnk_14));
                    ((Unk0204d428 *) data_0208fb38)->func_0204d4e4((Unk0204d46cN *) (&mUnk_14.mUnk_24));
                    mUnk_0e = 1;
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

    OS_WakeupThread((struct Unk01ff85c8 *) &data_020859a8);
    OS_WakeupThread((struct Unk01ff85c8 *) &data_020859b0);
    p = (u32 *) data_027e0000 + 0xc00;
    p[0x3fe] |= 1;
}

void func_01ffd108(void) {
    u32 *p;

    OS_WakeupThread((struct Unk01ff85c8 *) &data_020859a8);
    OS_WakeupThread((struct Unk01ff85c8 *) &data_020859b0);
    p = (u32 *) data_027e0000 + 0xc00;
    p[0x3fe] |= 1;
    ((void (*)(s32)) func_01fffc20)(data_ov000_020cad40);
}

void func_01ffd0b4(void) {
    u32 *p;

    OS_WakeupThread((struct Unk01ff85c8 *) &data_020859a8);
    OS_WakeupThread((struct Unk01ff85c8 *) &data_020859b0);
    p = (u32 *) data_027e0000 + 0xc00;
    p[0x3fe] |= 1;
    _ZN18UnkStruct_020ce04819func_ov009_020ce048Ev((u8 *) data_ov009_020dbbac + 0xf0);
}

void func_01ffd0b0(void) {
}
