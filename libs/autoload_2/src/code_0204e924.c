#include "code_0204e924.h"
#include "registers.h"

typedef struct Unk0204e924A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
} Unk0204e924A;

typedef struct Unk0204e924B {
    /* 00 */ u8 mUnk_00[16];
} Unk0204e924B;

extern s32 func_0204e52c(s32 a);
extern s32 func_0204e3f8(void);
extern s32 func_0204e304(s32 a, s32 b);
extern void func_0204dcb4(s32 a, s32 b);
extern void func_0204e2f8(u32 a, u32 b, s32 *c, s32 d);
extern void func_02060244(Unk0204e924B *a, s32 b);
extern void func_0205de98(Unk0204e924A *a, s32 b);
extern void func_0205db3c(Unk0204e924B *a, s32 b, s16 *c);
extern void func_0205db0c(Unk0204e924B *a, s32 b, s32 c);
extern void func_0205d1e8(void);
extern s32 func_0205ffdc(s32 a, void *b);
extern void func_0205f1f0(void *a, s32 b);
extern s32 func_0205ffa8(s32 a);
extern s32 func_0205f2d4(void *a);
extern void func_0205e878(s32 a);
extern void func_02060bec(s32 a, s32 b, s32 c);
extern void func_0205d218(void);
extern void *func_0205f45c(s32 a, s32 b);
extern void func_0205ed80(void *a, s32 b);
extern void *func_0205ed68(void *a);
extern void func_0205f0c0(void *a, s32 b, void *c, s32 d);
extern void func_02060290(void *a);
extern void func_02066e98(s32 a, void *b, u32 c);
extern void func_0205dd50(void *a);
extern void func_020507b4(Unk0204f334N *a, u8 *b, s32 c);
extern void func_0204fd34(Unk0204f334 *a);
extern void func_0204fd18(Unk0204f334 *a, s32 b, u8 *c);
extern Unk0204f334N *SPLList_PopFront(Unk0204f334L *a);
extern void SPLList_PushFront(Unk0204f334L *a, Unk0204f334N *b);

extern s32 data_0208fba4;
extern s32 data_0208fba8;
extern s32 data_0208fbac;
extern s32 data_0208fbb0;
extern s32 data_0208fbb4;
extern void *data_0208fbb8;
extern s32 data_0208fbbc;
extern s32 data_0208fbc0;
extern s32 data_0208fbc4;
extern s32 data_0208fbcc;
extern s32 data_0208fbd0;
extern s32 data_0208fbd4;
extern s32 data_0208fbd8;
extern s32 data_0208fbdc;
extern s32 data_0208fbe0;
extern s32 data_0208fbe4;
extern s32 data_0208fbe8;
extern s32 data_0208fbec;
extern s32 data_0208fbf0;
extern s32 data_0208fbf4;
extern s32 data_0208fbf8;
extern s32 data_0208fbfc;
extern s32 data_0208fb9c;
extern s16 data_0208fc00[4];
extern Unk0204e924B data_0208fc08[];
extern Unk0204e924B data_0208fc18;
extern u8 data_0208fc28;
extern u8 data_0208fcb8;
extern Unk0204e924A data_0208fd48[16];
extern s32 data_02085304;
extern s32 data_02085308;
extern s32 data_0208530c;

// non-matching: in the last loop the counter is in r7 and the halfword base in r9 (ldrsh r0, [r9, r1], mov r8, r9),
// not counter in r9 and base in r7 (ldrsh r1, [r7, r0]); ldr r0, [r4] not ldr r3, [r4]; 22 words differ
void func_0204e924(void) {
    s32 i;
    Unk0204e924A *p;
    s16 *h;
    s16 *q;

    if (data_0208fba4 == 0) {
        return;
    }
    if (data_0208fbcc > 0) {
        data_0208fbcc--;
    } else if (data_0208fbcc == 0) {
        func_02060244(&data_0208fc08[data_0208fbf8], data_0208fbd8);
        if (data_0208fbf0 != 0) {
            func_0204e52c(0x166);
        }
        data_0208fbcc = -1;
    }
    if (func_0204e3f8() == 0) {
        data_0208fbcc = -1;
        data_0208fbd8 = -1;
        data_0208fbf0 = 0;
        data_0208530c = 0x100;
    } else if (data_0208fbf0 != 0 && data_0208530c != 0x166) {
        func_0204e52c(0x166);
    }
    p = data_0208fd48;
    for (i = 0; i < 16; i++, p++) {
        if (p->mUnk_00 != 0) {
            if (p->mUnk_10 == 0) {
                if (p->mUnk_0c != 0) {
                    func_0205de98(p, 0);
                    p->mUnk_04 = -1;
                    p->mUnk_08 = -1;
                    data_0208fbac = -0x100;
                }
            } else {
                p->mUnk_10 = 0;
            }
        }
    }
    if (data_0208fbec != 0) {
        if (func_0204e304(29, 40) == 0) {
            func_0204dcb4(0x7f, 30);
            data_0208fbec = 0;
        }
    }
    if (data_0208fbe4 != 0) {
        if (func_0204e304(25, 11) == 0) {
            data_0208fbe4 = 0;
        }
    } else if (data_0208fbe0 != 0) {
        if (func_0204e304(25, 11) == 0) {
            func_0204dcb4(0x7f, 30);
            data_0208fbe8 = 0;
            data_0208fbe0 = 0;
        }
    }
    if (func_0204e3f8() != 0 && data_0208fbd8 == 0x65 && data_0208fbe8 == 0) {
        func_0204e2f8(24, 1, 0, 1);
    }
    if (func_0204e3f8() != 0 && data_0208fbd8 == 0x66 && data_0208fbe8 == 0) {
        func_0204e2f8(23, 1, 0, 1);
    }
    if (func_0204e3f8() != 0 && data_0208fbd8 == 0x6b && data_0208fbc0 != 0 && data_0208fbe8 == 0) {
        func_0204e2f8(25, 1, 0, 1);
    }
    if (func_0204e3f8() != 0) {
        h = data_0208fc00;
        q = h;
        for (i = 0; i < 4; i++, q++) {
            if ((u16) (s16) (h[i] + 1) <= 1) {
                func_0205db3c(&data_0208fc08[data_0208fbf8], i, q);
            } else {
                h[i] = 0;
                func_0205db0c(&data_0208fc08[data_0208fbf8], i, h[i]);
            }
        }
    }
    func_0205d1e8();
}

s32 func_0204ecbc(s32 a) {
    if (a != 0 && a != 6 && a != 36 && a != 46 && a != 5 && a != 47 && a != 48 && a != 51 && a != 52) {
        if (data_0208fbc4 != 0) {
            func_0205ffdc(52, data_0208fbb8);
            if (a != 53 && a != 33 && a != 18) {
                func_0205ffdc(48, data_0208fbb8);
            }
        } else {
            func_0205ffdc(51, data_0208fbb8);
            if (a != 53 && a != 33 && a != 18) {
                func_0205ffdc(47, data_0208fbb8);
            }
        }
    }
    return func_0205ffdc(a, data_0208fbb8);
}

s32 func_0204eda8(s32 a) {
    s32 r;

    if (data_0208fbbc == 0) {
        return 0;
    }
    if (a == data_0208fb9c) {
        return 1;
    }
    r = 1;
    if (data_0208fbb8 != 0) {
        r = func_0204ecbc(a);
    }
    if (r != 0) {
        data_0208fb9c = a;
    }
    return r;
}

void func_0204ee14(void) {
    if (data_0208fbb8 != 0) {
        if (data_0208fbd0 < 1) {
            func_0205f1f0(data_0208fbb8, data_0208fbd4);
            data_0208fbd0 = data_0208fbd4;
        } else {
            func_0205f1f0(data_0208fbb8, data_0208fbd0);
        }
    }
    data_0208fb9c = -1;
}

void func_0204ee84(s32 a) {
    void *h = data_0208fbb8;

    if (h != 0) {
        data_0208fbd0 -= a;
        if (data_0208fbd0 < 1) {
            func_0205f1f0(h, data_0208fbd4);
            data_0208fbd0 = data_0208fbd4;
        } else {
            func_0205f1f0(h, data_0208fbd0);
        }
    }
    data_0208fb9c = -1;
}

void func_0204ef04(void) {
    if (data_0208fbb8 != 0) {
        func_0205f1f0(data_0208fbb8, data_0208fbd4);
    }
    data_0208fbd0 = data_0208fbd4;
    data_0208fb9c = -1;
}

// non-matching: ldr r2, [r0] (+0x44) after the first stores, not before them (+0x24); mvn sl, #0, mov r9, #127 and mov r8, #0 hold the constants,
// not mvn r0, #0, mov r7, #127 and mov ip, #0; the pool word at +0x228 is loaded by ldr r1 and ldr r0, not once into r4 then mov r1, r4 and mov r0, r4;
// the pool loads are ordered differently throughout; size 0x234 vs 0x238
void func_0204ef5c(void) {
    void *h;
    Unk0204e924A *p;
    s32 i;

    if (data_0208fbbc != 0) {
        return;
    }
    h = data_0208fbb8;
    data_0208fb9c = -1;
    data_0208fbd8 = -1;
    data_0208fbb4 = -1;
    data_0208fbcc = -1;
    data_0208fbdc = 0x7f;
    data_0208fbf4 = 0x7f;
    data_0208fbf0 = 0;
    data_0208fbfc = 0;
    data_0208fbf8 = 0;
    data_0208fbe4 = 0;
    data_0208fbac = -0x100;
    data_0208530c = 0x100;
    data_02085308 = 0x100;
    data_0208fbec = 0;
    data_0208fbe8 = 0;
    data_0208fbe0 = 0;
    data_0208fbc4 = 0;
    data_0208fbc0 = 0;
    func_0205f0c0(&data_0208fc28, data_02085304, h, 1);
    func_02060290(data_0208fbb8);
    if (data_0208fba8 != 0) {
        data_0208fbb0 = (s32) func_0205ed68(&data_0208fcb8);
    }
    if (data_0208fbb8 != 0) {
        func_0205ffdc(4, data_0208fbb8);
    }
    data_0208fbd4 = func_0205f2d4(data_0208fbb8);
    func_02066e98(0, &data_0208fc08[0], 16);
    func_0205dd50(&data_0208fc08[0]);
    func_02066e98(0, &data_0208fc18, 16);
    func_0205dd50(&data_0208fc18);
    if (data_0208fba8 == 0) {
        p = data_0208fd48;
        for (i = 0; i < 16; i++, p++) {
            func_02066e98(0, p, 20);
            func_0205dd50(p);
        }
    }
    data_0208fbbc = 1;
}

s32 func_0204f194(s32 a) {
    s32 r;

    if (data_0208fbb8 == 0) {
        return 0;
    }
    r = func_0205ffa8(a);
    if (r != 0) {
        data_0208fbd0 = func_0205f2d4(data_0208fbb8);
    }
    return r;
}

void func_0204f1dc(s32 a, s32 b) {
    func_0205e878(3);
    func_02060bec(a, b, 1);
}

void func_0204f20c(s32 a) {
    s32 i;
    Unk0204e924A *p;

    if (data_0208fba8 != 0) {
        return;
    }
    data_0208fb9c = -1;
    data_0208fbfc = 0;
    data_0208fbdc = 0x7f;
    func_0205d218();
    func_0205ed80(&data_0208fcb8, a);
    func_02060290(0);
    p = data_0208fd48;
    for (i = 0; i < 16; i++, p++) {
        func_02066e98(0, p, 20);
        func_0205dd50(p);
    }
    data_0208fba4 = 1;
    data_0208fba8 = 1;
}

void func_0204f2d4(void) {
    func_0204ef5c();
}

void func_0204f2e0(s32 a, s32 b) {
    func_0205d218();
    data_0208fbb8 = func_0205f45c(a, b);
    data_0208fba4 = 1;
}

void func_0204f324(Unk0204f334 *a, s32 b) {
    func_0204fd18(a, b, a->mUnk_1c);
}

Unk0204f334N *func_0204f334(Unk0204f334 *a, s32 b, s32 c, void *d, void (*e)(Unk0204f334N *, void *)) {
    Unk0204f334N *n = 0;

    if (a->mUnk_10.mUnk_00 != 0) {
        n = SPLList_PopFront(&a->mUnk_10);
        func_020507b4(n, a->mUnk_28 + (b << 5), c);
        if (e != 0) {
            e(n, d);
        }
        SPLList_PushFront(&a->mUnk_04, n);
        if ((**n->mUnk_20).mUnk_b != 0) {
            n = 0;
        }
    }
    return n;
}

Unk0204f334N *func_0204f3b8(Unk0204f334 *a, s32 b, s32 c) {
    Unk0204f334N *n = 0;

    if (a->mUnk_10.mUnk_00 != 0) {
        n = SPLList_PopFront(&a->mUnk_10);
        func_020507b4(n, a->mUnk_28 + (b << 5), c);
        SPLList_PushFront(&a->mUnk_04, n);
        if ((**n->mUnk_20).mUnk_b != 0) {
            n = 0;
        }
    }
    return n;
}

void func_0204f428(Unk0204f334 *a, s32 b) {
    Unk0204f334N *n;

    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    a->mUnk_44 = b;
    if (a->mUnk_b == 0) {
        n = a->mUnk_04.mUnk_00;
        if (n == 0) {
            return;
        }
        do {
            a->mUnk_40 = n;
            if (n->mUnk_b == 0) {
                func_0204fd34(a);
            }
            n = n->mUnk_00;
        } while (n != 0);
    } else {
        n = a->mUnk_04.mUnk_08;
        if (n == 0) {
            return;
        }
        do {
            a->mUnk_40 = n;
            if (n->mUnk_b == 0) {
                func_0204fd34(a);
            }
            n = n->mUnk_04;
        } while (n != 0);
    }
}
