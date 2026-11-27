#include "main/code_0201f2e0.h"

extern u32 data_0208b130[];
extern u8 data_0203c900[];
extern s8 *data_0203c8a0[];
extern u8 data_0203c894[];
extern u32 data_0203cc44[];
extern Unk0201f3a4B **data_0208fb98;

BOOL func_0201f60c(s32 a) {
    return func_02009b94(data_0203cc44[a]);
}

s32 func_0201f5fc(s32 a) {
    return data_0203c894[a];
}

s32 func_0201f5e8(s32 a) {
    return *data_0203c8a0[a];
}

s32 func_0201f5b0(s32 a) {
    s32 s;
    s32 i;

    s = 0;
    for (i = 0; i < a; i++) {
        s += func_0201f5fc(i);
    }
    return s;
}

s32 func_0201f590(s32 a, s32 b) {
    return data_0203c900[b + func_0201f5b0(a)];
}

// non-matching: register allocation and operand order of the first add (original: n in r1 as r0 + r5, sum in ip, counter r3, walker r2; ours n in ip, sum r2, walker r1), 8 words
u32 func_0201f53c(u32 a, u32 b, u32 c) {
    u32 s;
    s32 n;
    s32 i;

    n = func_0201f5b0(a) + b;
    s = 0;
    for (i = 0; i < n; i++) {
        s += data_0203c900[i];
    }
    return s + c;
}

u8 func_0201f518(s32 a) {
    if (a == 0) {
        return ((Unk0201f518 *) data_0208b168[0])->mUnk_00;
    }
    return ((Unk0201f518 *) data_0208b168[0])->mUnk_01;
}

BOOL func_0201f468(s32 a, s32 *b, s32 *c, s32 *d) {
    s32 n;
    s32 s;
    s32 t;
    s32 i;
    s32 j;

    s = 0;
    t = 0;
    for (i = 0; i < 11; i++) {
        n = func_0201f5fc(i);
        for (j = 0; j < n; j++) {
            s += func_0201f590(i, j);
            if (a < s) {
                if (b != NULL) {
                    *b = i;
                }
                if (c != NULL) {
                    *c = j;
                }
                if (d != NULL) {
                    *d = a - t;
                }
                return 1;
            }
            t = s;
        }
    }
    return 0;
}

// non-matching: register allocation only (original: n and the byte-array walker in r4, p and the loop counter in r5; ours the reverse), 11 words
void func_0201f3a4(void) {
    u8 f[0x146];
    Unk0201f3a4 *p;
    s32 n;
    s32 k;
    s32 i;

    for (i = 0; i < 0x146; i++) {
        f[i] = 0;
    }
    n = data_0208b130[6];
    p = (Unk0201f3a4 *) data_0208b168[6];
    for (i = 0; i < n; i++) {
        f[p->mUnk_00] = 1;
        p++;
    }
    for (i = 0; i < 0x146; i++) {
        if (f[i] != 0) {
            k = func_ov000_02099590(i);
            if (data_0208fb98[k]->mUnk_08 != NULL) {
                data_0208fb98[k]->mUnk_08();
            }
        }
    }
}

// non-matching: register allocation only (original: n in r3, e in lr, i in ip; ours n in ip, e in r3, i in lr), 9 words
Unk0201f340 *func_0201f340(u32 a) {
    u32 n;
    Unk0201f340 *e;
    u32 i;
    Unk0201f340 *b;

    b = (Unk0201f340 *) data_0208b168[1];
    n = data_0208b130[1];
    e = b;
    for (i = 0; i < n; i++, e++) {
        if ((e->mUnk_10 & 0xff) == a) {
            return e;
        }
    }
    return b;
}

// non-matching: register allocation only (original: n in r3, e in lr, i in ip; ours n in ip, e in r3, i in lr), 9 words
Unk0201f2e0 *func_0201f2e0(u32 a) {
    u32 n;
    Unk0201f2e0 *e;
    u32 i;
    Unk0201f2e0 *b;

    b = (Unk0201f2e0 *) data_0208b168[2];
    n = data_0208b130[2];
    e = b;
    for (i = 0; i < n; i++, e++) {
        if (e->mUnk_00 == a) {
            return e;
        }
    }
    return b;
}
