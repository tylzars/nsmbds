#include "code_0204d23c.h"

extern void *data_02085260[];
extern s32 data_02085224;
extern s32 data_020852a8;
extern s32 data_0208027c[];
extern s32 data_0208fb04;
extern void *data_0208fb08;
extern Unk0204d7b4 data_0208fb0c;
extern Unk0204d46c data_0208fb18;
extern Unk0204d46c data_0208fb28;
extern Unk0204d46c data_0208fb38;
extern Unk0204d46c data_0208fb48;
extern Unk0204d428 data_0208fb58[];
extern u16 data_0208faf4;
extern s32 data_0208faf8;
extern u8 data_0208faec;
extern u16 *data_0208fb98;
extern s32 data_0208fbd8;
extern s32 data_0208fbc0;
extern s32 data_0208fbf8;
extern Unk0208fc08 data_0208fc08[];
extern s32 data_0208fbb8;
extern s32 data_0208fbd0;
extern s32 data_0208fbb0;
extern s32 data_0208fba8;
extern s32 data_0208fc28;
extern s32 data_0208fcb8;
extern s32 data_0208fbc4;
extern s16 data_0208fc00[];
extern s32 data_0208fbc8;
extern s32 data_0208fbf4;
extern s32 data_0208fbbc;
extern Unk0208fd48 data_0208fd48[];

extern void *_ZN18UnkStruct_0201325cdlEPv(void *a);
extern Unk0204d2ac *func_0204d078(Unk0204d2ac *a);
extern s32 func_0204e3f8(void);
extern void func_0205dc74(Unk0208fc08 *a, s32 b, s32 c);
extern s32 func_0205dea8(s32 a, s32 b, s32 c);
extern s32 func_0205f2d4(s32 a);
extern s32 func_0205ed68(void *a);
extern void func_0205df54(s32 a, s32 b);
extern void func_0205dcc4(Unk0208fc08 *a, s32 b, s32 c);
extern void func_0205de98(Unk0208fd48 *a, s32 b);
extern void func_0205ddc8(s32 a, s32 b, s32 c);
extern void func_02060ad8(u32 a);

Unk0204d2ac *func_0204d23c(Unk0204d2ac *a) {
    a->mUnk_00 = data_02085260;
    func_0204d57c(&a->mUnk_14.mUnk_34);
    func_0204d560(&a->mUnk_14.mUnk_24);
    func_0204d560(&a->mUnk_14.mUnk_14);
    return a;
}

Unk0204d2ac *func_0204d270(Unk0204d2ac *a) {
    a->mUnk_00 = data_02085260;
    func_0204d57c(&a->mUnk_14.mUnk_34);
    func_0204d560(&a->mUnk_14.mUnk_24);
    func_0204d560(&a->mUnk_14.mUnk_14);
    _ZN18UnkStruct_0201325cdlEPv(a);
    return a;
}

// non-matching: a in r5, n in r4 and zero in r0 with direct stores such as str r0, [r4, #24], not a in r4, n in r5, zero in r1 and add r0, r5, #20 before str r1, [r0, #4]; size 0x178 vs 0x17c
Unk0204d2ac *func_0204d2ac(Unk0204d2ac *a) {
    Unk0204d2acN *n = &a->mUnk_14;
    Unk0204d2ac *p;
    u16 s;
    u16 t;

    a->mUnk_00 = data_02085260;
    func_02043b58(&n->mUnk_00);
    n->mUnk_10 = a;
    n->mUnk_14.mUnk_00 = 0;
    n->mUnk_14.mUnk_04 = 0;
    n->mUnk_14.mUnk_08 = a;
    n->mUnk_14.mUnk_0c = 0;
    n->mUnk_14.mUnk_0e = 0;
    n->mUnk_24.mUnk_00 = 0;
    n->mUnk_24.mUnk_04 = 0;
    n->mUnk_24.mUnk_08 = a;
    n->mUnk_24.mUnk_0c = 0;
    n->mUnk_24.mUnk_0e = 0;
    n->mUnk_34 = 0;
    n->mUnk_38 = 0;
    n->mUnk_3c = a;
    a->mUnk_04 = data_02085224;
    a->mUnk_08 = data_0208fb04;
    data_02085224++;
    a->mUnk_0c = data_0208faf4;
    a->mUnk_12 = data_0208faec;
    func_02043acc((Unk02043750 *) &data_0208fb0c, &n->mUnk_00, (Unk02043750 *) data_0208faf8);
    func_020438b0((Unk02043750 *) &data_0208fb58[func_0204d6dc(n)], (Unk02043750 *) &n->mUnk_34);
    s = *(u16 *) ((u8 *) ((void **) data_0208fb98)[a->mUnk_0c] + 4);
    n->mUnk_14.mUnk_0c = s;
    n->mUnk_14.mUnk_0e = s;
    t = *(u16 *) ((u8 *) ((void **) data_0208fb98)[a->mUnk_0c] + 6);
    n->mUnk_24.mUnk_0c = t;
    n->mUnk_24.mUnk_0e = t;
    p = func_0204d078(a);
    if (p != 0) {
        if ((p->mUnk_13 & 1) || (p->mUnk_13 & 2)) {
            a->mUnk_13 |= 2;
        }
        if ((p->mUnk_13 & 4) || (p->mUnk_13 & 8)) {
            a->mUnk_13 |= 8;
        }
    }
    return a;
}

// non-matching: id comparison materialized into a register (movne/moveq, constants 0 and 1 kept in registers) before testing it, size 0x30 vs 0x44
Unk0204d428N *func_0204d428(Unk0204d428 *a, s32 b) {
    Unk0204d428N *p = a->mUnk_00;

    if (p != 0) {
        do {
            if (p->mUnk_08->mUnk_04 == b) {
                return p;
            }
            p = p->mUnk_04;
        } while (p != 0);
    }
    return 0;
}

BOOL func_0204d46c(Unk0204d46c *a) {
    Unk0204d46cN *p;
    Unk0204d46cM *m;
    void (*f)(void *);
    u8 *t;

    if (a->mUnk_08.mUnk_00 == 0) {
        return 1;
    }
    p = a->mUnk_00;
    if (p != 0) {
        m = &a->mUnk_08;
        while (p != 0) {
            Unk0204d46cN *next;
            data_0208fb08 = p;
            t = p->mUnk_08 + (m->mUnk_04 >> 1);
            next = p->mUnk_04;
            if (m->mUnk_04 & 1) {
                f = *(void (**)(void *)) (*(u8 **) t + m->mUnk_00);
            } else {
                f = (void (*)(void *)) m->mUnk_00;
            }
            f(t);
            p = next;
        }
    }
    data_0208fb08 = p;
    return 1;
}

// non-matching: ldrh lr, [r1, #12] before the loop with cmp lr, r3 then bcs and cmp r3, lr inside it, not cmp ip, r3 then bls and ldrh r3, [r1, #12] reloaded inside the loop; size 0x78 vs 0x7c
BOOL func_0204d4e4(Unk0204d428 *a, Unk0204d46cN *b) {
    Unk0204d46cN *p = (Unk0204d46cN *) a->mUnk_00;
    Unk0204d46cN *q;

    if (b == 0) {
        return 0;
    }
    if (p == 0) {
        return func_020438e8((Unk02043750 *) a, (Unk02043750 *) b);
    }
    if (b->mUnk_0c < p->mUnk_0c) {
        return func_02043990((Unk02043750 *) a, (Unk02043750 *) b, 0);
    }
    for (;;) {
        q = p->mUnk_04;
        if (q == 0) {
            break;
        }
        if (q->mUnk_0c > b->mUnk_0c) {
            break;
        }
        p = q;
    }
    return func_02043990((Unk02043750 *) a, (Unk02043750 *) b, (Unk02043750 *) p);
}

// non-matching: moveq r0, #0 and streq r0, [r1], not moveq r2, #0 and streq r2, [r1]; 2 words differ
void func_0204d560(void *a) {
    if (data_0208fb08 == a) {
        data_0208fb08 = 0;
    }
}

// non-matching: moveq r0, #0 and streq r0, [r1], not moveq r2, #0 and streq r2, [r1]; 2 words differ
void func_0204d57c(void *a) {
    if (data_0208fb08 == a) {
        data_0208fb08 = 0;
    }
}

void func_0204d598(void) {
    data_020852a8 = 4;
    func_0204d46c(&data_0208fb28);
    data_020852a8 = 2;
    func_0204d46c(&data_0208fb48);
    data_020852a8 = 3;
    func_0204d46c(&data_0208fb18);
    data_020852a8 = 5;
    func_0204d46c(&data_0208fb38);
    data_020852a8 = 1;
    func_0204d7b4(&data_0208fb0c);
    data_020852a8 = 0;
}

Unk0204d2ac *func_0204d630(s32 a, Unk0204d2ac *b) {
    Unk0204d2acN *r = func_0204d6fc(&data_0208fb0c, a, b != 0 ? &b->mUnk_14 : 0);

    return r != 0 ? r->mUnk_10 : 0;
}

Unk0204d2ac *func_0204d66c(s32 a, Unk0204d2ac *b) {
    Unk0204d2acN *r = func_0204d758(&data_0208fb0c, a, b != 0 ? &b->mUnk_14 : 0);

    return r != 0 ? r->mUnk_10 : 0;
}

Unk0204d2ac *func_0204d6a8(s32 a) {
    Unk0204d428N *r = func_0204d428(&data_0208fb58[a & 7], a);

    return r != 0 ? r->mUnk_08 : 0;
}

s32 func_0204d6dc(Unk0204d2acN *a) {
    return a->mUnk_3c->mUnk_04 & 7;
}

s32 func_0204d6ec(s32 a) {
    return data_0208027c[a];
}

// non-matching: id comparison materialized into a register (movne/moveq, constants 0 and 1 kept in registers) before testing it, size 0x48 vs 0x5c
Unk0204d2acN *func_0204d6fc(Unk0204d7b4 *a, s32 b, Unk0204d2acN *c) {
    Unk0204d2acN *p;

    if (c == 0) {
        p = a->mUnk_00;
    } else {
        p = (Unk0204d2acN *) func_02043a2c(&c->mUnk_00);
    }
    if (p != 0) {
        do {
            if (p->mUnk_10->mUnk_12 == b) {
                return p;
            }
            p = (Unk0204d2acN *) func_02043a2c(&p->mUnk_00);
        } while (p != 0);
    }
    return 0;
}

// non-matching: id comparison materialized into a register (movne/moveq, constants 0 and 1 kept in registers) before testing it, size 0x48 vs 0x5c
Unk0204d2acN *func_0204d758(Unk0204d7b4 *a, s32 b, Unk0204d2acN *c) {
    Unk0204d2acN *p;

    if (c == 0) {
        p = a->mUnk_00;
    } else {
        p = (Unk0204d2acN *) func_02043a2c(&c->mUnk_00);
    }
    if (p != 0) {
        do {
            if (p->mUnk_10->mUnk_0c == b) {
                return p;
            }
            p = (Unk0204d2acN *) func_02043a2c(&p->mUnk_00);
        } while (p != 0);
    }
    return 0;
}

BOOL func_0204d7b4(Unk0204d7b4 *a) {
    Unk0204d2acN *p;
    Unk0204d46cM *m;
    void (*f)(void *);
    u8 *t;

    if (a->mUnk_04.mUnk_00 == 0) {
        return 1;
    }
    p = a->mUnk_00;
    if (p != 0) {
        m = &a->mUnk_04;
        while (p != 0) {
            Unk0204d2acN *next = (Unk0204d2acN *) func_02043a2c(&p->mUnk_00);
            t = (u8 *) p->mUnk_10 + (m->mUnk_04 >> 1);
            if (m->mUnk_04 & 1) {
                f = *(void (**)(void *)) (*(u8 **) t + m->mUnk_00);
            } else {
                f = (void (*)(void *)) m->mUnk_00;
            }
            f(t);
            p = next;
        }
    }
    return 1;
}

BOOL func_0204d82c(Unk0204d82c *a) {
    if (a->mUnk_04 == 1) {
        a->mUnk_04 = func_0204d860(a, 0);
    }
    if (a->mUnk_04 == 1) {
        return 0;
    }
    return 1;
}

// non-matching: a in r6, b in r5, a+6 in r4 and zero in r7, not a in r5, b in r4, a+6 in r7 and zero in r6; ldr r2, [r6] before mov r0, r6 in the loop, not mov r0, r5 then ldr r2, [r0]; size 0xa4 vs 0xa8
s16 func_0204d860(Unk0204d82c *a, s32 b) {
    if (a->mUnk_08 == 0 || a->mUnk_04 == 2) {
        return 2;
    }
    if (a->mUnk_08[a->mUnk_06] != 0) {
        do {
            a->mUnk_04 = a->mUnk_00->mUnk_08(a, a->mUnk_08[a->mUnk_06]);
            if (a->mUnk_04 != 2) {
                break;
            }
            a->mUnk_06++;
            a->mUnk_12 = 0;
        } while (b != 0 && a->mUnk_08[a->mUnk_06] != 0);
    }
    return a->mUnk_04;
}

// non-matching: a->mUnk_06 in r2 with ldr r1, [r5, #8] then ldr r0, [r5] and mov r0, r5 after them, not a->mUnk_06 in r3 with mov r0, r5 first; 9 words differ
void func_0204d908(Unk0204d82c *a) {
    if (a->mUnk_08 == 0) {
        return;
    }
    if (a->mUnk_04 == 0) {
        return;
    }
    a->mUnk_06--;
    while (a->mUnk_06 >= 0) {
        a->mUnk_00->mUnk_0c(a, a->mUnk_08[a->mUnk_06]);
        a->mUnk_06--;
    }
}

void func_0204d98c(s32 a) {
    data_0208fbc0 = a;
    if (data_0208fbd8 != 0x6b) {
        return;
    }
    if (a != 0) {
        func_0205dc74(&data_0208fc08[data_0208fbf8], 0xffff, 0);
    } else {
        func_0205dc74(&data_0208fc08[data_0208fbf8], 0x102, 1);
    }
}

s32 func_0204da18(void) {
    s32 r;

    if (data_0208fbb8 == 0) {
        return 0;
    }
    r = func_0205dea8(0, data_0208fbb8, 0x1d8a8);
    if (r != 0) {
        data_0208fbd0 = func_0205f2d4(data_0208fbb8);
    }
    return r;
}

void func_0204da6c(s32 a) {
    switch (a) {
    case 0:
        data_0208fbb0 = func_0205ed68(&data_0208fc28);
        data_0208fba8 = 1;
        break;
    case 1:
        data_0208fbb0 = func_0205ed68(&data_0208fcb8);
        break;
    }
}

void func_0204dad8(s32 a) {
    data_0208fbc4 = a;
}

void func_0204dae8(s32 a) {
    if (a == 2) {
        func_0205df54(6, a);
        func_0205df54(7, a);
        func_0205df54(0x18, a);
    } else {
        func_0205df54(6, 1);
        func_0205df54(7, 1);
        func_0205df54(0x18, 1);
    }
}

void func_0204db48(s32 *a) {
    s32 i;
    s32 s;

    if (func_0204e3f8() == 0) {
        return;
    }
    s = data_0208fbd8;
    if (s == 13 || s == 100 || s == 101 || s == 102 || s == 103 || s == 104 || s == 106 || s == 107 || s == 6 || s == 11 || s == 9 || s == 12 || s == 14 || s == 24 || s == 26) {
        for (i = 0; i < 4; i++) {
            a[i] = data_0208fc00[i];
        }
    } else {
        for (i = 0; i < 4; i++) {
            a[i] = data_0208fc00[i];
        }
    }
}

BOOL func_0204dc2c(s32 a, s32 b, s32 c) {
    if (a >= b && a < c) {
        return 1;
    }
    return 0;
}

s32 func_0204dc48(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

s32 func_0204dc54(s32 a, s32 b, s32 c) {
    if (a < b) {
        return b;
    }
    if (a > c) {
        a = c;
    }
    return a;
}

s32 func_0204dc6c(s32 a, s32 b, s32 c) {
    s32 d = c - b;

    if (d < 0) {
        s32 t = b;
        b = c;
        c = t;
        d = c - b;
    }
    if (a < b) {
        return a + d;
    }
    if (a >= c) {
        return a - d;
    }
    return a;
}

void func_0204dc98(u32 a) {
    func_02060ad8(a);
    data_0208fbc8 = a;
}

void func_0204dcb4(s32 a, s32 b) {
    data_0208fbf4 = a;
    if (func_0204e3f8() == 0) {
        return;
    }
    func_0205dcc4(&data_0208fc08[data_0208fbf8], data_0208fbf4, b);
}

void func_0204dd00(s32 a) {
    s32 i;
    Unk0208fd48 *p;

    if (data_0208fbbc == 0 && data_0208fba8 == 0) {
        return;
    }
    p = data_0208fd48;
    for (i = 0; i < 16; i++) {
        func_0205de98(p, a);
        p->mUnk_04 = -1;
        p->mUnk_08 = -1;
        p++;
    }
}

void func_0204dd74(s32 a, s32 b) {
    s32 i;
    Unk0208fd48 *p;

    if (data_0208fbbc == 0 && data_0208fba8 == 0) {
        return;
    }
    p = data_0208fd48;
    for (i = 0; i < 16; i++) {
        if (a == p->mUnk_04 && b == p->mUnk_08 && p->mUnk_00 != 0) {
            func_0205ddc8(p->mUnk_08, p->mUnk_04, 0);
            p->mUnk_04 = -1;
            p->mUnk_08 = -1;
        }
        p++;
    }
}
