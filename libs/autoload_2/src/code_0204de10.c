#include "code_0204de10.h"

extern s32 func_0204dc48(s32 a);
extern s32 func_0204dc54(s32 a, s32 b, s32 c);
extern s32 func_0204dc6c(s32 a, s32 b, s32 c);
extern s32 func_0204dc2c(s32 a, s32 b, s32 c);
extern void func_0204dcb4(s32 a, s32 b);
extern void func_0205daf4(s32 a, s16 b);
extern void func_0205dbc4(void *a);
extern void func_0205dbec(void *a, s32 b, s32 c);
extern void func_0205dc74(void *a, s32 b, s32 c);
extern void func_0205dcc4(void *a, s32 b, s32 c);
extern void func_0205dd10(void *a, s32 b);
extern void func_0205dd5c(s32 a);
extern void func_0205ddb8(void *a, s32 b);
extern void func_0205de98(void *a, s32 b);
extern void func_020601bc(void *a, s32 b, s32 c);
extern void func_02060244(void *a, s32 b);

extern s32 data_0208fba0;
extern s32 data_0208fba8;
extern s32 data_0208fbac;
extern s32 data_0208fbbc;
extern s32 data_0208fbc0;
extern s32 data_0208fbc4;
extern s32 data_0208fbcc;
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
extern s16 data_0208fc00[];
extern u32 data_0208fc08[][4];
extern u32 data_0208fc0c[][4];
extern u32 data_0208fc10[][4];
extern u32 data_0208fc18[];
extern Unk0204de10 data_0208fd48[];
extern s32 data_02085308;
extern s32 data_0208530c;

s32 func_0204e87c(s32 a, s32 b) {
    s32 i;

    if (data_0208fbbc == 0) {
        return 0;
    }
    if (func_0204e3f8()) {
        func_0205ddb8(data_0208fc08[data_0208fbf8], 0);
        i = data_0208fbf8;
        data_0208fc0c[i][0] = 0;
        func_0205dcc4(data_0208fc08[i], data_0208fbf4, a);
    }
    func_0205de98(data_0208fc18, b);
    data_0208fc18[2] = 0;
    return 1;
}

s32 func_0204e5ac(s32 a) {
    s32 i;
    u32 *p;

    if (data_0208fbbc == 0) {
        return 0;
    }
    if (data_0208fba0 != 0) {
        return 1;
    }
    i = data_0208fbf8;
    if (!(data_0208fbd8 == a && func_0204e3f8()) && a != 2 && a != 18 && a != 3) {
        i = func_0204dc6c(data_0208fbf8 + 1, 0, 1);
        p = data_0208fc08[i];
        func_0205de98(p, 30);
        if (data_0208fbd8 == -1 || a == 4 || a == 28 || a == 5 || a == 20 || a == 22 || a == 19 || a == 111 || a == 33 || a == 34 || a == 108 || a == 8) {
            func_02060244(p, a);
            data_0208fbf0 = 0;
            data_0208fbcc = -1;
        } else {
            data_0208fbcc = 30;
        }
        data_0208fc10[i][0] = 1;
    } else if (a == 2 || a == 3 || a == 18) {
        i = func_0204dc6c(data_0208fbf8 + 1, 0, 1);
        p = data_0208fc08[i];
        func_0205de98(p, 1);
        func_02060244(p, a);
        data_0208fbf0 = 0;
        data_0208fc10[i][0] = 1;
        data_0208fbcc = -1;
    } else if (func_0204e3f8()) {
        if (data_0208fc0c[i][0] != 0) {
            func_0205ddb8(data_0208fc08[i], 0);
        }
    }
    data_0208fc0c[i][0] = 0;
    if (data_0208fbe8 != 0) {
        func_0204dcb4(0, 0);
    }
    data_0208fbf8 = i;
    data_0208fbd8 = a;
    if (a == 107) {
        if (data_0208fbc0 != 0) {
            func_0205dc74(data_0208fc08[i], 0xffff, 0);
        } else {
            func_0205dc74(data_0208fc08[i], 0x102, 1);
        }
    }
    for (i = 0; i < 4; i++) {
        data_0208fc00[i] = -1;
    }
    return 1;
}

// non-matching: the pool loads of the global index and the store target swap registers (r0 and r1) in the else branch, so the call argument is built in r1 instead of r0
s32 func_0204e52c(s32 a) {
    u32 *p;

    if (data_0208fc18[0] != 0) {
        data_02085308 = a;
        p = data_0208fc18;
    } else {
        if (!func_0204e3f8()) {
            return 0;
        }
        if (data_0208fbd8 == 111) {
            return 0;
        }
        data_0208530c = a;
        p = data_0208fc08[data_0208fbf8];
    }
    return func_0204e4d0(p, a);
}

// non-matching: ldr r1, [r0] and cmp r1, #0, not ldr r2, [r0] and cmp r2, #0; 2 words differ
s32 func_0204e4d0(u32 *p, s32 a) {
    if (p == 0) {
        return 0;
    }
    if (p[0] == 0) {
        return 0;
    }
    func_0205dbc4(p);
    if (a == 256) {
        data_0208fbf0 = 0;
    }
    if (a == 358) {
        data_0208fbf0 = 1;
    }
    return 1;
}

void func_0204e47c(s32 a) {
    if (!func_0204e3f8()) {
        return;
    }
    func_0205ddb8(data_0208fc08[data_0208fbf8], a);
    data_0208fc0c[data_0208fbf8][0] = a;
    func_0205dd5c(a);
}

// non-matching: mov r4, r0 before str r3, [r2, ip, lsl #4], not after it; 2 words differ
void func_0204e420(s32 a) {
    data_0208fc0c[data_0208fbf8][0] = 0;
    data_0208fc10[data_0208fbf8][0] = 0;
    if (func_0204e3f8()) {
        func_0205de98(data_0208fc08[data_0208fbf8], a);
    }
}

BOOL func_0204e3f8(void) {
    return data_0208fc08[data_0208fbf8][0] != 0;
}

Unk0204de10 *func_0204e358(s32 a) {
    s32 i;
    s32 r;

    data_0208fbfc = func_0204dc6c(data_0208fbfc + 1, 0, 16);
    for (i = 0; i < 16; i++) {
        r = func_0204dc6c(data_0208fbfc + i, 0, 16);
        if (data_0208fd48[r].mUnk_00 == 0) {
            data_0208fbfc = r;
            return &data_0208fd48[r];
        }
    }
    if (a != 0) {
        return &data_0208fd48[data_0208fbfc];
    }
    return 0;
}

Unk0204de10 *func_0204e304(s32 a, s32 b) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if (data_0208fd48[i].mUnk_08 == a && data_0208fd48[i].mUnk_04 == b && data_0208fd48[i].mUnk_00 != 0) {
            return &data_0208fd48[i];
        }
    }
    return 0;
}

s32 func_0204e2f8(s32 a, s32 b, s32 *p, s32 c) {
    return func_0204de10(a, b, p, c);
}

s32 func_0204de10(s32 a, s32 b, s32 *p, s32 c) {
    Unk0204de10 *e;
    s32 f;
    s32 h;
    s32 g;
    s32 v;
    s32 w;

    if (data_0208fbbc == 0 && data_0208fba8 == 0) {
        return 0;
    }
    if (data_0208fbc4 != 0) {
        if ((b == 1 && a == 26) || (b == 28 && a == 1) || (b == 28 && a == 3) || (b == 28 && a == 5) || (b == 28 && a == 7)
            || (b == 14 && a == 0) || (b == 14 && a == 15) || (b == 19 && a == 5) || (b == 34 && a == 7)
            || (b == 37 && a == 6) || (b == 15 && a == 8)) {
            a++;
        }
    }
    e = func_0204e304(b, a);
    f = 0;
    if (c == 2) {
        e = func_0204e358(e == 0);
    } else if (c == 0) {
        if (e == 0) {
            e = func_0204e358(1);
        }
    } else if (e != 0) {
        if ((b == 8 && a == 1) || (b == 14 && a == 7) || (b == 15 && a == 10) || (b == 15 && a == 11) || (b == 23 && a == 15)) {
            g = func_0204dc48(p[0] - 128);
            h = func_0204dc48(data_0208fbac);
            if (func_0204dc48(g - h) <= 256) {
                f = 1;
            } else {
                e = func_0204e358(1);
            }
            data_0208fbac = p[0] - 128;
        } else {
            f = 1;
        }
    } else {
        e = func_0204e358(1);
    }
    if (e == 0) {
        return 0;
    }
    if (f == 0) {
        func_0205de98(e, 0);
        if (b == 29 && a == 28) {
            if (p[2] < 0) {
                p[2] = 0;
            }
            if (p[2] > 2) {
                p[2] = 0;
            }
            func_0205daf4(0, p[2]);
        }
        if (b == 29 && a == 19) {
            if (p[2] - 1 < 0) {
                p[2] = 0;
            }
            if (p[2] - 1 > 8) {
                p[2] = 7;
            }
            func_0205daf4(1, p[2] - 1);
        }
        func_020601bc(e, b, a);
        if (b == 29 && a == 40) {
            func_0204dcb4(0, 1);
            data_0208fbec = 1;
        }
        if (b == 25 && a == 10) {
            func_0204dcb4(0, 1);
            data_0208fbe8 = 1;
            data_0208fbe4 = 1;
            data_0208fbe0 = 0;
        }
        if (b == 25 && a == 11) {
            func_0204dcb4(0, 0);
            data_0208fbe0 = 1;
        }
        e->mUnk_04 = a;
        e->mUnk_08 = b;
        if (c == 1) {
            e->mUnk_0c = 1;
        } else {
            e->mUnk_0c = 0;
        }
    }
    e->mUnk_10 = 1;
    v = data_0208fbdc;
    f = 64;
    if (p != 0) {
        if (func_0204dc2c(p[0], 0, 256)) {
            f >>= 1;
        }
        g = p[0] - 128;
        func_0205dbec(e, 0xffff, func_0204dc54(g * f / 128, -f, f));
        w = func_0204dc54(v * 2 - func_0204dc48(g), 0, 127);
        if ((b == 0 && a == 3) || (b == 1 && a == 22) || (b == 6 && a == 2) || (b == 38 && a == 2)
            || (b == 31 && a == 14) || (b == 31 && a == 15) || (b == 31 && a == 16) || (b == 31 && a == 27)
            || (b == 29 && a == 6)) {
            w = w * p[2] / 127;
        }
        func_0205dd10(e, w);
    }
    return 1;
}
