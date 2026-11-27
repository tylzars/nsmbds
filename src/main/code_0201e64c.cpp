#include "main/code_0201e64c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

// non-matching: register allocation: the table pointer, its copy and the loop counter use different registers (original r2/lr/ip, here lr/r3/r2); 9 words differ
Unk0201e1d4C *func_0201f280(u32 a) {
    Unk0201e1d4C *p = (Unk0201e1d4C *) data_0208b168[3];
    u32 n = data_0208b130.mUnk_0c;
    Unk0201e1d4C *q = p;
    u32 i;

    for (i = 0; i < n; i++, q++) {
        if (q->mUnk_00 == a) {
            return q;
        }
    }
    return p;
}

// non-matching: register allocation: the table pointer, its copy and the loop counter use different registers (original r2/lr/ip, here lr/r3/r2); 9 words differ
Unk0201e1d4C *func_0201f220(u32 a) {
    Unk0201e1d4C *p = (Unk0201e1d4C *) data_0208b168[4];
    u32 n = data_0208b130.mUnk_10;
    Unk0201e1d4C *q = p;
    u32 i;

    for (i = 0; i < n; i++, q++) {
        if (q->mUnk_00 == a) {
            return q;
        }
    }
    return p;
}

// non-matching: register allocation: the count and the data_0208b168 table pointer swap registers (original keeps the table pointer in the register of the loaded pool address, counter in lr); 16 words differ
Unk0201f184 *func_0201f184(u32 a, s32 *b) {
    u32 n = data_0208b130.mUnk_1c;
    Unk0201f184 *p = (Unk0201f184 *) data_0208b168[7];
    u32 i = 0;

    for (; i < n; i++, p++) {
        if (p->mUnk_08 == a) {
            if (b != 0) {
                b[0] = p->mUnk_00 << 12;
                b[1] = -p->mUnk_02 << 12;
                b[2] = p->mUnk_04 << 12;
                b[3] = p->mUnk_06 << 12;
            }
            return p;
        }
    }
    return 0;
}

u32 func_0201f160(u32 a) {
    Unk0201f184 *p = func_0201f184(a, 0);
    return p ? p->mUnk_09 : 0;
}

u32 func_0201f13c(u32 a) {
    Unk0201f184 *p = func_0201f184(a, 0);
    return p ? p->mUnk_0b : 0;
}

u32 func_0201f118(u32 a) {
    Unk0201f184 *p = func_0201f184(a, 0);
    return p ? p->mUnk_0c : 0;
}

u32 func_0201f0f4(u32 a) {
    Unk0201f184 *p = func_0201f184(a, 0);
    return p ? p->mUnk_0d : 0;
}

u8 func_0201f0d8(u32 a) {
    return func_0201f184(a, 0)->mUnk_0e;
}

u32 func_0201f0b4(u32 a) {
    Unk0201f184 *p = func_0201f184(a, 0);
    return p ? p->mUnk_0f : 0;
}

u32 func_0201f090(u32 a) {
    Unk0201f184 *p = func_0201f184(a, 0);
    return p ? p->mUnk_04 : 0;
}

u32 func_0201f06c(u32 a) {
    Unk0201f184 *p = func_0201f184(a, 0);
    return p ? p->mUnk_06 : 0;
}

// non-matching: register allocation: the loop counter and the table pointer are swapped (original r5 counter, r6 pointer); 7 words differ
u8 func_0201f000(UnkStruct_02039208 *a) {
    u32 i;
    Unk0201f184 *p = (Unk0201f184 *) data_0208b168[7];

    for (i = 0; i < data_0208b130.mUnk_1c; i++, p++) {
        if (func_0201ee60(a, p)) {
            return p->mUnk_08;
        }
    }
    return 0xff;
}

// non-matching: register allocation: the loop counter and the table pointer are swapped (original r5 counter, r6 pointer); 7 words differ
u8 func_0201ef94(Unk0201f184 *a) {
    u32 i;
    Unk0201f184 *p = (Unk0201f184 *) data_0208b168[7];

    for (i = 0; i < data_0208b130.mUnk_1c; i++, p++) {
        if (func_0201ed98(a, p)) {
            return p->mUnk_08;
        }
    }
    return 0;
}

// non-matching: register allocation: the count and the data_0208b168 table pointer swap registers (original keeps the table pointer in the register of the loaded pool address, counter in lr); 16 words differ
Unk0201eef8A *func_0201eef8(u32 a, s32 *b) {
    u32 n = data_0208b130.mUnk_20;
    Unk0201eef8A *p = (Unk0201eef8A *) data_0208b168[8];
    u32 i;

    for (i = 0; i < n; i++, p++) {
        if (p->mUnk_08 == a) {
            if (b != 0) {
                b[0] = p->mUnk_00 << 12;
                b[1] = -p->mUnk_02 << 12;
                b[2] = p->mUnk_04 << 12;
                b[3] = p->mUnk_06 << 12;
            }
            return p;
        }
    }
    return 0;
}

BOOL func_0201ee60(UnkStruct_02039208 *a, Unk0201f184 *b) {
    s32 x = a->mUnk_04 & data_02085aa4;
    s32 y = -a->mUnk_08;
    s32 l = b->mUnk_00 << 12;
    s32 t;

    if (x < l - 0x80000) {
        return 0;
    }
    t = b->mUnk_02 << 12;
    if (y < t - 0x80000) {
        return 0;
    }
    if (x >= l + 0x80000 + (b->mUnk_04 << 12)) {
        return 0;
    }
    return y < t + 0x80000 + (b->mUnk_06 << 12);
}

// non-matching: push {r4, r5, lr} with sub sp, sp, #4 at entry and add sp, sp, #4 before each pop, not push {r4, r5, r6, lr} with sub sp, sp, #16; the first loads are `ldrh r4, [r0, #4]` and `ldrh r3, [r0]`, not `ldrh r3, [r1, #4]` and `ldrh ip, [r1]`; 47 words differ
BOOL func_0201ed98(Unk0201f184 *a, Unk0201f184 *b) {
    s16 v1 = a->mUnk_00 + ((u32) a->mUnk_04 >> 1);
    s16 v2 = a->mUnk_02 + ((u32) a->mUnk_06 >> 1);
    s16 v3 = b->mUnk_00 + ((u32) b->mUnk_04 >> 1);
    s16 v4 = b->mUnk_02 + ((u32) b->mUnk_06 >> 1);
    s16 v5 = v1 - v3;
    s16 v6 = v2 - v4;
    s16 v7 = (a->mUnk_04 + b->mUnk_04) / 2;
    s16 v8 = (a->mUnk_06 + b->mUnk_06) / 2;

    if (v5 < 0) {
        v5 = -v5;
    }
    if (v6 < 0) {
        v6 = -v6;
    }
    if (v5 - v7 < 0 && v6 - v8 < 0) {
        return 1;
    }
    return 0;
}

// non-matching: the data_0203c960 pointer is `ldr r2, [pc, #44]` in r2 and the 0x7a5 constant in r1, not in r3 and r2; `mov r1, #0` before the func_02008934 call, not absent; size 0x4c vs 0x48
u32 func_0201ed50(u32 a) {
    if (a < 0xb9) {
        s32 v = data_0203c960[a];

        if (v != 0x7a5) {
            func_02008934(v, 0);
            return 1;
        }
    }
    return 0;
}

u32 func_0201ed38(u32 a) {
    return a < 0xb9 ? data_02026af8[a] : 0;
}

BOOL func_0201ed0c(u32 a) {
    if (a < 0xb9) {
        return data_02026bb4[a] != 0;
    }
    return 0;
}

// non-matching: `and ip, r0, #255` puts a in ip and `ldrb r0, [r1]` loads into r0, not `and r0, r0, #255` in r0 and `ldrb r1, [r1]` in r1; the pool loads are in r1 and r2, not r2 and r3, and `mla r0, r3, r0, r2` is in r0, not `mla r1, ip, r1, r3`; 19 words differ
void func_0201ec88(u32 a) {
    u8 v = func_0201ed38(a);

    if (data_02085a10 != 0) {
        if (v == 0 || (u8) (data_02088c4c[data_02088bdc.mUnk_20][(u8) data_02088bdc.mUnk_28] & 0x80) == 0) {
            v |= 0x80;
        }
    } else {
        v = 0;
    }
    data_02085a60 = v;
}

void func_0201ec64(void) {
    func_0207ff4c(data_0208b0b4, 2, 12, (void *) func_020030d8);
}

u32 func_0201ec30(u32 a) {
    Unk0201e1d4C *p = func_0201e450();

    func_0201e8c4(&p[func_0201e39c((u8) a)]);
    return 1;
}

// non-matching: the loop counter is `mov r9, #0` in r9, not `mov r3, #0` in r3; `ldrh r8, [r4]` and `ldrh r3, [r4, #2]`, not `ldrh r9, [r4]` and `ldrh r8, [r4, #2]`; the switch index is `ldrb r3, [sl]` in r3 with `cmp r3, #19`, not in ip; the per-case `mov ip, r2` / `mov r3, r1` pairs are `mov lr, r2` / `mov ip, r1` in the target; the reset block has `mvn r5, #0`, `mov r6, #0` and `mov r3, #2`, not `mvn r6, #0`, `mov r5, #2` and `strb r3, [r0]`; size 0x2e4 vs 0x2ec
u32 func_0201e944(s32 a, s32 b, s32 c) {
    Unk0201e1d4C *p;
    s32 n;
    s32 i;

    a &= data_02085aa4;
    b = -b;
    p = func_0201e450();
    n = func_0201e3f0();
    for (i = 0; i < n; i++, p++) {
        s32 x = p->mUnk_00 << 12;
        s32 y = p->mUnk_02 << 12;
        u8 f = p->mUnk_0f;
        s32 w;
        s32 h;

        if (f & 0x80) {
            continue;
        }
        if (f & data_0203c6bc[c]) {
            continue;
        }
        switch (p->mUnk_0e) {
        default:
            w = 0x20000;
            h = 0x10000;
            break;
        case 14:
        case 16:
        case 17:
        case 18:
        case 19:
            w = 0x10000;
            h = 0x10000;
            break;
        case 15:
            w = 0x30000;
            h = 0x10000;
            break;
        case 5:
        case 6:
            w = 0x10000;
            h = 0x20000;
            break;
        }
        if (x > a) {
            continue;
        }
        x += w;
        if (a >= x) {
            continue;
        }
        if (y > b) {
            continue;
        }
        y += h;
        if (b >= y) {
            continue;
        }
        if (f & 8) {
            if (!func_ov010_020fa77c(p->mUnk_0a)) {
                return 0;
            }
            data_0208b090[c] = p->mUnk_0a;
            data_0208b088[c] = p->mUnk_09;
            return 2;
        }
        if (p->mUnk_11 != 0) {
            u8 t;

            data_0208b084 = 0;
            data_0208b09c = -1;
            data_020cbfc0[c] = 2;
            t = p->mUnk_11 - 1;
            if (t >= 8) {
                t = 0;
            }
            data_020cbfc4[c] = t;
        } else {
            u8 *q = &data_0208b098[c];

            func_0201e8c4(p);
            *q &= ~6;
            data_02089508[c] = func_02013b98(func_02020260(c));
            if (f & 0x10) {
                if ((*q & 1) == 0) {
                    data_02089508[c] = 8;
                    *q |= 3;
                } else {
                    data_02089508[c] = 9;
                    *q |= 5;
                }
            } else if (func_0201e400(data_0208b084)->mUnk_0f & 1) {
                if ((*q & 1) == 0) {
                    *q |= 2;
                }
            } else {
                if (*q & 1) {
                    *q |= 4;
                }
            }
        }
        return 1;
    }
    return 0;
}

void func_0201e8c4(Unk0201e1d4C *a) {
    u8 v = a->mUnk_09;

    if (v == 0) {
        data_0208b09c = data_02085a94;
    } else {
        u32 c = v - 1;
        u32 y = a->mUnk_0a;
        u32 z;

        if (y == 0) {
            y = data_02085a14;
        } else {
            y -= 1;
        }
        z = a->mUnk_0b;
        if (z == 0) {
            z = data_02085a18;
        } else {
            z -= 1;
        }
        data_0208b09c = func_0201f53c(z, y, c);
    }
    data_0208b084 = a->mUnk_0c;
}

void func_0201e864(u8 a, s32 b) {
    if (b == 0) {
        data_0208b09c = data_02085a94;
    } else {
        data_0208b09c = func_0201f53c(data_02085a18, data_02085a14, b - 1);
    }
    data_0208b084 = a;
}

void func_0201e808(u8 a) {
    data_020cbfc0[data_02085a7c] = 2;
    data_020cbfc4[data_02085a7c] = a;
    data_0208b09c = data_02085a94;
    data_020ca8d0 |= 0x400;
}

// non-matching: register allocation: the data_0208b084 byte and the data_0208b09c word are loaded into swapped registers (original r0 and r1); 6 words differ
u32 func_0201e744(void) {
    s32 v;
    Unk0201e744A s;
    u32 w;

    if ((data_020ca8b4 + 0xfff) >> 12 != 0) {
        if (func_0201f468(data_0208b09c, 0, 0, &v)) {
            s32 t = data_0208b0f4[v];

            if (t == 0xff || (t < 0x70 && t != data_02088b70)) {
                func_02011df4(30);
            }
        }
    }
    *(u32 *) &s = 0;
    s.mUnk_01 = data_0208b084;
    s.mUnk_02 = data_0208b09c;
    w = *(u32 *) &s;
    func_ov000_020a183c(3, w);
    return 0;
}

UnkStruct_02039208 func_0201e64c(u32 a, s32 b) {
    Unk0201e1d4C *p = func_0201e400(a);
    UnkStruct_02039208 r;
    u8 t;
    u8 f;

    r.mUnk_04 = p->mUnk_00 << 12;
    r.mUnk_08 = -p->mUnk_02 << 12;
    r.mUnk_0c = 0;
    t = p->mUnk_0e;
    f = p->mUnk_0f;
    r.mUnk_04 += data_0203c6dc[t][0];
    r.mUnk_08 += data_0203c6e0[t][0];
    if ((f & 0x40) == 0) {
        r.mUnk_04 += data_0203c6e4[t][0];
    }
    if (data_0203c6e8[t][0] != 0) {
        data_020ca894 |= 1 << b;
    } else {
        data_020ca894 &= ~(1 << b);
    }
    return r;
}
