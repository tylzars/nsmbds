#include "code_0207fcd4.h"

// non-matching: ldrb lr, [r0] is shared by cmp lr, #33, cmp lr, #42 and cmp lr, ip, not ldrb ip, [r0] for the two tests then a second ldrb lr, [r0]
// before ldrb ip, [r3], #1; later ldrb ip, [r0] with cmp ip, #33 and mla r3, lr, r1, ip, not ldrb r1, [r0] with cmp r1, #33 and mla ip, lr, r1, ip;
// ldrb lr, [r0] with cmp lr, #80 and cmp lr, #86, not ldrb r2, [r0] with cmp r2, #80 and cmp r2, #86
BOOL func_0207fcd4(const u8 *a, const u8 *b, u32 *c) {
    const u8 *p;
    u32 n;
    u32 d;
    u32 e;

    p = b;
    *c = 0;
    if (b == NULL) {
        return TRUE;
    }
    if (*p == 'P') {
        p++;
        if (*p == 'V') {
            p++;
        }
        if (*p == 'K') {
            p++;
        }
        if (*p == 'v') {
            if (*a == 'P' || *a == '*') {
                return TRUE;
            }
        }
        p = b;
    }
    if (*a == '!' || *a == '*') {
        e = *a;
        d = *p++;
        a++;
        if (e != d) {
            return FALSE;
        }
    loop:
        for (;;) {
            e = *a;
            d = *p++;
            if (e != d) {
                break;
            }
            a++;
            if (e == '!') {
                n = 0;
                if (*a != '!') {
                    do {
                        d = *a;
                        n = n * 10 + d - '0';
                    } while (*++a != '!');
                }
                *c = n;
                return TRUE;
            }
        }
        while (*a++ != '!') {
        }
        while (*a++ != '!') {
        }
        if (*a == 0) {
            return FALSE;
        }
        p = b + 1;
        goto loop;
    }
top:
    d = *a;
    if (d == 'P' || d == 'R') {
        if (d == *p) {
            a++;
            p++;
            if (*p == 'K') {
                p++;
                if (*a == 'K') {
                    a++;
                }
            }
            d = *a;
            if (d == 'K') {
                return FALSE;
            }
            if (*p == 'V') {
                if (d == 'V') {
                    a++;
                }
                p++;
            }
            if (*a == 'V') {
                return FALSE;
            }
            goto top;
        }
    }
    if (d == *p) {
        for (;;) {
            if (d == 0) {
                return TRUE;
            }
            d = *++a;
            if (d != *++p) {
                break;
            }
        }
    }
    return FALSE;
}

void func_0207fec0(u32 a, u32 b, Unk0207fec0 *c) {
    c->mUnk_00 = data_020986cc;
    c->mUnk_04 = b;
    c->mUnk_08 = a;
    data_020986cc = c;
}

void func_0207fee0(void) {
    data_02085864();
}
