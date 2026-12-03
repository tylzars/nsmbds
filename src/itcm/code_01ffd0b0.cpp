#include "itcm/code_01ffd0b0.h"
#include "code_01ff825c.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"

extern u8 data_0208fb18[];
extern u8 data_0208fb28[];
extern u8 data_0208fb38[];
extern u8 data_0208fb48[];

static const Unk01ffd524FnB data_01ffd198 = &UnkStruct_0201325c::func_v8;
static const Unk01ffd524FnA data_01ffd1a0 = &UnkStruct_0201325c::func_v9;
static const Unk01ffd524FnA data_01ffd1a8 = &UnkStruct_0201325c::func_v10;
static const Unk01ffd524FnA data_01ffd1b0 = &UnkStruct_0201325c::func_v6;
static const Unk01ffd524FnA data_01ffd1b8 = &UnkStruct_0201325c::func_v7;
static const Unk01ffd524FnB data_01ffd1c0 = &UnkStruct_0201325c::func_v11;

s32 func_01ffd524(UnkStruct_0201325c *a, Unk01ffd524FnA b, Unk01ffd524FnA c, Unk01ffd524FnB d) {
    s32 e;
    s32 f;

    e = (a->*c)();
    if (e != 0) {
        e = (a->*b)();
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
    (a->*d)(f);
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
    func_01ffd524((UnkStruct_0201325c *) a, data_01ffd1b0, data_01ffd1b8, data_01ffd198);
}

void func_01ffd1c8(void *a) {
    func_01ffd524((UnkStruct_0201325c *) a, data_01ffd1a0, data_01ffd1a8, data_01ffd1c0);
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
