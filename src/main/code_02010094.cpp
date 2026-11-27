#include "main/code_02010094.h"

static inline BOOL func_02010784_inline(Unk020106d4 *e) {
    BOOL r = FALSE;
    if (e->mUnk_08 == NULL && e->mUnk_14 == 0) {
        r = TRUE;
    }
    return r;
}

static inline Unk02044444 func_02010094_inline(void) {
    Unk02044444 t;
    func_02044444(&t);
    return t;
}

static inline BOOL func_02010a14_inline(s32 v) {
    return v == 2;
}

void func_02010094(void) {
    u8 r;
    u32 v;
    Unk02044444 u;

    data_020888e0.mUnk_02 = func_02044644();
    u = func_02010094_inline();
    data_020888e0.mUnk_05 = u.mUnk_04;
    data_020888e0.mUnk_06 = u.mUnk_00;
    data_020888e0.mUnk_07 = u.mUnk_02;
    switch (data_020887fc) {
    case 0:
        break;
    case 1:
        func_02001698();
        break;
    case 2:
        func_0200163c();
        break;
    case 3:
        func_020014f0();
        break;
    case 4:
        func_0200fee4();
        break;
    case 5:
        func_0200fae0(2);
        func_0200f7f8();
        if (func_02010a14_inline(data_02088800)) {
            func_0200f144();
        }
        break;
    case 6:
        if (data_02088830 == 1) {
            r = 0x13;
        } else if (data_02088830 == 2) {
            r = 0x23;
        } else {
            r = 3;
        }
        v = func_0200fae0(r);
        func_0200f7f8();
        if (v & 2) {
            func_0200ecb4(1);
        } else if (v & 4) {
            func_0200ecb4(2);
        }
        break;
    case 7:
        func_0200fdf0();
        break;
    case 8:
        func_020014ec();
        break;
    }
    func_020114b4();
    switch (data_020887fc) {
    case 0:
    case 8:
    case 9:
        return;
    }
    if (data_02088800 >= 1) {
        u8 *p = data_02088854;
        if ((*p & 1) == 0) {
            data_0208883c |= 0x10;
        } else if ((p[data_020887f0] & 1) == 0) {
            data_0208883c |= 0x20;
        }
        if (func_02046bb4() != 0) {
            if (data_020887f8 != 0) {
                data_0208883c |= 0x2000;
            }
        }
    }
    if ((data_0208883c & ~4) == 0) {
        return;
    }
    if (data_020887fc == 1) {
        func_020468c4(6);
    } else if (func_02046210() != 0) {
        func_020462e8();
    } else {
        func_02046ca4();
    }
    func_0200ef4c();
    data_020887fc = 9;
    if (data_02088864 != NULL) {
        data_02088864();
    }
}

void func_0201031c(void) {
    if ((data_02088818 & 2) == 0) {
        return;
    }
    data_02088840++;
    func_0201157c();
    data_020888e0.mUnk_00 = data_02088840;
    switch (data_020887fc) {
    case 3:
    case 4:
        func_0200f474((Unk02088850 *) data_020888e8);
        OS_GetMacAddress(data_020888fe);
        data_020888e0.mUnk_24 = func_02046c88();
        break;
    }
    data_020888e0.mUnk_04 = 0;
}

// non-matching: same instructions; the pointers for the first run of stores sit in lr, ip, r8, r7, r6, r5 instead of r5, lr, ip, r8, r7, r6 and the constant 4 is in r9 instead of r5, and the loads of the copied halfwords at the end are scheduled in a different order
void func_02010444(u32 a) {
    Unk02044444 u;
    OwnerInfo o;

    func_0204776c(0x1ff621, 0);
    func_020116fc();
    data_0208883c = 0;
    data_02088840 = 0;
    data_0208882c = 4;
    data_0208881c = a - 1;
    data_02088844 = 0;
    data_02088848 = 0;
    data_020887fc = 0;
    data_02088814 = 0;
    data_02088800 = 0;
    data_02088804 = 1;
    data_0208880c = 0;
    data_020887f0 = 0;
    if (func_02046c88() != 0) {
        data_02088810 = 1;
        MI_CpuCopy8(func_02046860(), data_0208884c, 2);
        data_020887e8 = data_0208884c[0];
    } else {
        data_02088810 = 0;
        MI_CpuFill8(data_0208884c, 0, 2);
        OS_GetOwnerInfo(&o);
        data_020887e8 = o.mLanguage;
    }
    data_020887f4 = 0;
    data_020887f8 = 0;
    data_02088830 = 0;
    data_02088838 = 0;
    data_02088828 = 0;
    data_02088820 = 1;
    data_02088834 = 0;
    data_02088824 = 0;
    data_02088850 = (Unk02088850 *) func_02044a8c(data_0208882c * 30, 32);
    MI_CpuFill8(data_02088850, 0, data_0208882c * 30);
    data_02088854 = (u8 *) func_02044a8c(data_0208882c, 4);
    MI_CpuFill8(data_02088854, 0, data_0208882c);
    MI_CpuFill8(&data_020888e0, 0, 0x3e);
    data_020888e0.mUnk_04 = 0;
    data_020888e0.mUnk_02 = func_02044644();
    u = func_02010094_inline();
    data_02088818 |= 2;
    data_020888e0.mUnk_05 = u.mUnk_04;
    data_020888e0.mUnk_06 = u.mUnk_00;
    data_020888e0.mUnk_07 = u.mUnk_02;
}


// non-matching: 8 bytes larger; the two BOOL values of the status test are computed as one branchy chain instead of zero-initialised r5/r4 flags tested by two separate compares
void func_020103bc(void (*a)(void), void (*b)(void), void (*c)(u32, u32)) {
    u8 g = data_020887fc;
    BOOL x = g != 0 && g != 9;
    BOOL y = x && g != 8;

    if (y) {
        return;
    }
    data_02088860 = a;
    data_02088864 = b;
    data_02088868 = c;
    data_02088818 |= 4;
}

BOOL func_020106d4(Unk020106d4 *a) {
    u64 d;

    if (a->mUnk_00 != 0) {
        d = func_01ffa9a0() - a->mUnk_00;
        if ((d << 6) / 0x1ff6210 > a->mUnk_10) {
            return 1;
        }
    }
    return 0;
}

BOOL func_02010740(Unk02010740 *a) {
    s32 r = 1;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (func_02010784(a, i) == 0) {
            r = 0;
        }
    }
    return r;
}

// non-matching: 12 bytes smaller; the original keeps the empty-slot test as a zero-initialised flag in lr tested by a separate compare and the state==2 test as a moveq/movne flag, ours folds both into the branches
BOOL func_02010784(Unk02010740 *a, s32 b) {
    Unk020106d4 *e = &a->mUnk_00[b];

    if (func_02010784_inline(e)) {
        return 1;
    }
    if (func_02010a14_inline(a->mUnk_00[b].mUnk_14)) {
        func_0201081c(a, b);
        return 1;
    }
    if (func_020106d4(&a->mUnk_00[b]) != 0) {
        data_0208883c |= 0x8000;
    }
    return 0;
}

void func_0201081c(Unk02010740 *a, s32 b) {
    a->mUnk_00[b].mUnk_08 = NULL;
    a->mUnk_00[b].mUnk_14 = 0;
}

void func_02010834(Unk02010740 *a) {
    Unk020106d4 *e = &a->mUnk_00[a->mUnk_64];
    void (*f)(s32);

    if (e->mUnk_14 == 1) {
        f = e->mUnk_08;
    } else {
        f = NULL;
    }
    if (f == NULL) {
        return;
    }
    e->mUnk_00 = func_01ffa9a0();
    f(a->mUnk_00[a->mUnk_64].mUnk_0c);
    a->mUnk_00[a->mUnk_64].mUnk_14 = 2;
    a->mUnk_64 = a->mUnk_64 + 1;
    if (a->mUnk_64 >= 4) {
        a->mUnk_64 = 0;
    }
}

// non-matching: 16 bytes smaller; the original builds the empty-slot test as a 0/1 value in ip (moveq 1 / mov 0) and compares it again, ours branches directly
s32 func_020108b4(Unk02010740 *a, void (*b)(s32), s32 c, s32 d) {
    Unk020106d4 *e = &a->mUnk_00[a->mUnk_60];
    s32 r = -1;
    BOOL v1 = func_02010784_inline(e);

    if (v1) {
        e->mUnk_08 = b;
        e->mUnk_0c = c;
        e->mUnk_10 = d;
        e->mUnk_00 = 0;
        e->mUnk_14 = 1;
        r = a->mUnk_60;
        a->mUnk_60 = r + 1;
        if (a->mUnk_60 >= 4) {
            a->mUnk_60 = 0;
        }
    }
    return r;
}

void func_02010930(Unk02010740 *a) {
    s32 i;

    for (i = 0; i < 4; i++) {
        a->mUnk_00[i].mUnk_08 = NULL;
        a->mUnk_00[i].mUnk_14 = 0;
    }
    a->mUnk_60 = 0;
    a->mUnk_64 = 0;
}

void func_02010960(void) {
}

void func_02010964(void) {
    func_02005924();
    func_020123d8();
}

void func_0201097c(u32 a, u32 b) {
    data_0203abb0.mUnk_04h = a | (b << 12);
    func_0200c600(&data_0203abb0, 2, 0xae, 0x10, 0, 0, NULL, 0, NULL, 0);
}

BOOL func_020109c8(void) {
    u32 r = func_0200ebe0();

    if (r == 0x42 || r == 0x400150 || r == 0x800055) {
        return 1;
    }
    return 0;
}

void func_02010a14(u8 a) {
    data_02088858 = (Unk02010aa8 *) func_02010af0();
    Unk02010aa8 *b = func_02010aa8();
    b->mUnk_1d = a;
    func_02001198(b);
}

void func_02010a3c(void) {
    data_02088858 = (Unk02010aa8 *) func_02010af0();
    func_0200f6b0();
}

void func_02010a60(void) {
    data_02088858 = (Unk02010aa8 *) func_02010af0();
    func_02001270();
}

void func_02010a84(void) {
    func_020103bc(func_02010964, func_02017560, func_0201097c);
}

Unk02010aa8 *func_02010aa8(void) {
    switch (data_0203bcd4) {
    case 0x4a:
        return &data_0203aca4;
    case 0x45:
        return &data_0203ac68;
    case 0x55:
        break;
    }
    return &data_0203ace0;
}

u32 func_02010af0(void) {
    switch (data_0203bcd4) {
    case 0x4a:
        return 0x42;
    case 0x45:
        return 0x800055;
    case 0x55:
        break;
    }
    return 0x400150;
}

// non-matching: 8 bytes larger; the status test is a branch chain computing each flag with a mov 0 / mov 1 join, the original zero-initialises both flags first and tests them with separate compares, and a is moved to r3 instead of ip
s32 func_02010b34(Unk02010bb0 *a, s32 b) {
    u8 g;
    BOOL x;
    BOOL y;

    if (a->mUnk_16 == 0) {
        return 0;
    }
    g = data_020887fc;
    x = g != 0 && g != 9;
    y = x && g != 8;
    if (y) {
        return func_02010df8(a->mUnk_14, a->mUnk_15, (u8 *) b);
    }
    return 0;
}

void func_02010bb0(Unk02010bb0 *a, u8 b, void (*c)(u32, u32), u32 d) {
    s32 i;

    if (a->mUnk_16 != 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        a->mUnk_04[i] = func_0204c0c4(b);
    }
    a->mUnk_14 = func_02010e60((u8 **) a->mUnk_04, b, c, d);
    a->mUnk_15 = b;
    a->mUnk_16 = 1;
}

Unk02010bb0 *func_02010c18(Unk02010bb0 *a) {
    s32 i;

    a->mUnk_00 = data_0203ae88;
    if (a->mUnk_16 != 0) {
        for (i = 0; i < 4; i++) {
            func_02010e40(a->mUnk_14);
            func_0204c0ac(a->mUnk_04[i]);
        }
    }
    func_0204c0b8(a);
    return a;
}

Unk02010bb0 *func_02010c74(Unk02010bb0 *a) {
    s32 i;

    a->mUnk_00 = data_0203ae88;
    if (a->mUnk_16 != 0) {
        for (i = 0; i < 4; i++) {
            func_02010e40(a->mUnk_14);
            func_0204c0ac(a->mUnk_04[i]);
        }
    }
    return a;
}

Unk02010bb0 *func_02010cc8(Unk02010bb0 *a) {
    a->mUnk_00 = data_0203ae88;
    a->mUnk_16 = 0;
    return a;
}

Unk02010ce0 *func_02010ce0(Unk02010ce0 *a) {
    a->mUnk_00 = data_0203ae98;
    func_02010fe4((u32) a->mUnk_04, 15);
    func_0204c0b8(a);
    return a;
}

Unk02010ce0 *func_02010d10(Unk02010ce0 *a) {
    a->mUnk_00 = data_0203ae98;
    func_02010fe4((u32) a->mUnk_04, 15);
    return a;
}

Unk02010ce0 *func_02010d38(Unk02010ce0 *a) {
    a->mUnk_00 = data_0203ae98;
    a->mUnk_04 = (void *) func_02011010(15);
    func_02010fa0((u32) a->mUnk_04, 0);
    return a;
}
