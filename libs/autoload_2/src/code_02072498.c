#include "code_02072498.h"
#include "code_02072fc4.h"

// non-matching: mov r1, r8 before lsl r2, r7, #16 and ldrb r2, [r4, #2] after mov r0, r5, not mov r1, r8 and mov r0, r5 after ldrb r2, [r4, #2]; 5 words differ
s32 func_0207295c(Unk02072498 *a, s32 b, u8 *c, s32 d) {
    Unk02072498S *s;
    u16 m;
    s32 r;

    s = &a->mUnk_1d4[b];
    m = 1 << b;
    r = 0;
    if (s->mUnk_00 == 2) {
        if (s->mUnk_01 == 2) {
            r = func_02073a54(c, m, s->mUnk_02, func_02074650(), func_020748a0(), func_020748b0());
            s->mUnk_00 = 1;
        }
    }
    return r;
}

s32 func_020728f4(Unk02072498 *a, s32 b, u8 *c, s32 d) {
    Unk02072498S *s;
    u16 m;
    s32 r;

    s = &a->mUnk_1d4[b];
    m = 1 << b;
    r = 0;
    if (s->mUnk_00 == 2) {
        if (s->mUnk_01 == 8) {
        r = func_0207369c(c, m, s->mUnk_02, s->mUnk_10);
        s->mUnk_00 = 1;
        }
    }
    return r;
}

s32 func_02072890(Unk02072498 *a, s32 b, u8 *c, s32 d) {
    Unk02072498S *s;
    u16 m;
    s32 r;

    s = &a->mUnk_1d4[b];
    m = 1 << b;
    r = 0;
    if (s->mUnk_00 == 2) {
        if (s->mUnk_01 == 10) {
        r = func_02073598(c, m, s->mUnk_02);
        s->mUnk_00 = 1;
        }
    }
    return r;
}

s32 func_02072740(Unk02072498 *a, s32 b, u8 *c, s32 d) {
    s32 r;
    Unk02072498E *e;
    Unk02072498S *s;
    Unk02072fc4N *n;
    u8 *p;
    s32 i;
    s32 m;

    e = &a->mUnk_138;
    s = &a->mUnk_1d4[b];
    r = 0;
    if (s->mUnk_00 == 2) {
        if (func_02074754() == 0) {
            m = 0xfffe;
        } else {
            m = 1;
        }
        if (s->mUnk_01 == 4) {
            n = func_02074774(s->mUnk_10);
            if (n != 0) {
                i = func_0207348c(s->mUnk_10, s->mUnk_14);
                if (i != -1) {
                    if (n->mUnk_32 == 0) {
                        p = func_020733f4(s->mUnk_10, i);
                        r = func_020738f8(c, m, s->mUnk_02, s->mUnk_10, i, p, func_020748a0());
                    } else if (n->mUnk_32 == 1) {
                        e->mUnk_14.a.mUnk_14 = s->mUnk_10;
                        e->mUnk_14.a.mUnk_18 = i;
                        e->mUnk_14.a.mUnk_20 = func_020748a0();
                        e->mUnk_14.a.mUnk_1c = 0;
                        func_020730a8(a, 13, b, 0);
                        if (e->mUnk_14.a.mUnk_1c != 0) {
                            r = func_020738f8(c, m, s->mUnk_02, e->mUnk_14.a.mUnk_14, e->mUnk_14.a.mUnk_18, e->mUnk_14.a.mUnk_1c, e->mUnk_14.a.mUnk_20);
                        }
                    }
                }
            }
            s->mUnk_00 = 1;
        }
    }
    return r;
}

s32 func_0207269c(Unk02072498 *a, s32 b, u8 *c, s32 d) {
    s32 r;
    s32 m;
    u8 *p;
    Unk02072498S *s;

    s = &a->mUnk_1d4[b];
    r = 0;
    if (s->mUnk_00 == 2) {
        if (func_02074754() == 0) {
            m = 0xffff;
        } else {
            m = 1;
        }
        if (s->mUnk_01 == 6) {
            p = func_020733f4(s->mUnk_10, s->mUnk_14);
            if (p != 0) {
                r = func_0207379c(c, m, s->mUnk_02, s->mUnk_10, s->mUnk_14, p, func_020748a0());
                s->mUnk_00 = 1;
            }
        }
    }
    return r;
}

s32 func_020725fc(Unk02072498 *a, s32 b, u8 *c, s32 d) {
    s32 r;
    s32 m;
    u8 *p;
    Unk02072498S *s;

    s = &a->mUnk_1d4[b];
    r = 0;
    if (s->mUnk_00 == 2) {
        if (func_02074754() == 0) {
            m = 0xffff;
        } else {
            m = 1;
        }
        if (s->mUnk_01 == 6) {
            p = func_020733f4(s->mUnk_10, s->mUnk_14);
            r = func_0207379c(c, m, s->mUnk_02, s->mUnk_10, s->mUnk_14, p, func_020748a0());
            s->mUnk_00 = 1;
        }
    }
    return r;
}

// non-matching: add r8, r5, #504 and lsl r9, r7, sl, not add r9 and lsl r8; ldr r1, [r5], cmp r1, #4 and bne before ldrh r1, [r5, #8],
// not ldr r2, [r5] and ldrh r1, [r5, #8] before cmp r2, #4;
// the switch cases branch to the add sp, sp, #8 and pop at +0x15c (b 0x15c), not +0x158; size 0x168 vs 0x164
s32 func_02072498(Unk02072498 *a, u8 *b, s32 c) {
    s32 i;
    Unk02072498B *q;
    s32 m;
    s32 t;
    s32 r;

    r = 0;
    switch (a->mUnk_00.mUnk_00) {
    case 2:
        return func_02073afc(b, a->mUnk_00.mUnk_08, a->mUnk_00.mUnk_0c, func_020748a0(), func_020748b0());
    case 4:
    case 6:
        for (i = r; i < 16; i++) {
            q = &a->mUnk_1d4[i].mUnk_24;
            m = 1 << i;
            if (a->mUnk_00.mUnk_08 & (u16) m) {
                t = func_0207327c(q);
                if (t == -1) {
                    r = func_0207371c(b, (u16) m, a->mUnk_00.mUnk_0c, a->mUnk_00.mUnk_14.a.mUnk_14);
                } else if (a->mUnk_00.mUnk_00 == 4) {
                    r = func_020739c0(b, a->mUnk_00.mUnk_08, a->mUnk_00.mUnk_0c, a->mUnk_00.mUnk_14.a.mUnk_14, t);
                } else {
                    r = func_02073864(b, a->mUnk_00.mUnk_08, a->mUnk_00.mUnk_0c, a->mUnk_00.mUnk_14.a.mUnk_14, t);
                }
                if (r != 0) {
                    return r;
                }
            }
        }
        break;
    case 10:
        return func_02073604(b, a->mUnk_00.mUnk_08, a->mUnk_00.mUnk_0c, a->mUnk_00.mUnk_14.c.mUnk_14, a->mUnk_00.mUnk_14.c.mUnk_1d);
    }
    return r;
}
