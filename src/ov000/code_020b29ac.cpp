#include "ov000/code_020b2408.h"
#include "ov000/code_020b16a0.h"
#include "code_0204baf0.h"
#include "code_02066e64.h"

// non-matching: `add r7, r1, r0` and `add r6, r1, r0` in r7 and r6 with `lsl fp, r1, #1` and `add r8, r1, fp`, not `add r8, r1, r0` and `add fp, r1, r0` with `lsl r7, r1, #1`, `lsl r4, r1, #1` and `add r5, r1, r7`; size 0x140 vs 0x144
void func_ov000_020b37e0(UnkStruct_020b2408 *a, u16 b, u16 c, u16 d, u16 e) {
    u16 i;
    u16 j;
    u16 *p;
    u16 *q;
    u32 k;
    u32 o;
    u32 m;

    if (a->mUnk_46a < b) {
        a->mUnk_46a = b;
    }
    for (i = 0; i < 0x200; i += 16) {
        for (j = 0; j < 0xc0; j += 16) {
            k = func_ov000_020b0308((Unk020af0cc *) a, b + i, c + j);
            m = (u16) (c + j) & 0xf0;
            p = data_ov000_020cafe0[k] + (((u16) (b + i) & 0xf0) >> 4);
            k = func_ov000_020b0308((Unk020af0cc *) a, d + i, e + j);
            q = data_ov000_020cafe0[k] + (((u16) (d + i) & 0xf0) >> 4);
            o = (u16) (e + j) & 0xf0;
            p[m] = q[o];
        }
    }
}

void func_ov000_020b3744(UnkStruct_020b2408 *a) {
    u16 i;
    u8 v;

    for (i = 0; i < 0x200; i++) {
        v = a->mUnk_264[i];
        if (v != 0) {
            if (v >= 0xf1 && v <= 0xf4) {
                if (v == 0xf1) {
                    a->mUnk_264[i] = 2;
                }
                if (v == 0xf2) {
                    a->mUnk_264[i] = 3;
                }
                if (v == 0xf3) {
                    a->mUnk_264[i] = 4;
                }
                if (v == 0xf4) {
                    a->mUnk_264[i] = 5;
                }
            } else {
                a->mUnk_264[i] = 0;
            }
        } else {
            a->mUnk_264[i] = 1;
        }
    }
    a->mUnk_466 = 6;
}

// non-matching: `add r0, r6, #612` with `ldrb r5, [r0, r1]`, `add r1, r0, r1` and `strb r5, [r1]`, not `add r1, r6, r0` with `ldrb r5, [r1, #612]` and `strb r5, [r1, #612]`; `add r1, r3, r0, lsl #5` in r1, not in r0; size 0xc4 vs 0xc0
u32 func_ov000_020b3684(UnkStruct_020b2408 *a, u16 b, u16 c) {
    u32 r = 1;
    u16 t;
    u8 k;
    u32 v1;

    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        b &= a->mUnk_470;
    }
    v1 = (b >> 8) + ((c >> 8) << 5);
    if (b < 0x2000 && c < 0x1000) {
        r = a->mUnk_264[v1];
        if (r != 1 && r < 6) {
            t = a->mUnk_466;
            k = t;
            r = k;
            a->mUnk_264[v1] = k;
            if (data_020cb1e0[k] == 0) {
                data_020cb1e0[k] = (u16 *) func_0204c0c4(0x200);
            }
            MIi_CpuClear16(0, data_020cb1e0[k], 0x200);
            a->mUnk_466 = t + 1;
        }
    }
    return r;
}

void func_ov000_020b35e4(UnkStruct_020b2408 *a, u16 b, u16 c, u16 d, u16 e) {
    u16 *t;
    u32 k;
    s32 x;

    if (d < c) {
        return;
    }
    x = (e >> 4) & 15;
    do {
        k = func_ov000_020b3684(a, e, d);
        if (k >= 6) {
            t = data_020cb1e0[k];
            u16 v1 = x + (d & 0xf0);
            t[v1] &= 0xff80;
            t[v1] |= b;
        }
        d -= 16;
    } while (d >= c);
}

// non-matching: `lsr r7, r1, #16`, `lsr r6, r0, #16` and `and r5, r8, #240` are in r7, r6 and r5, not r5, r7 and r6; 6 words differ
void func_ov000_020b3454(UnkStruct_020b2408 *a, Unk020b3124A *b) {
    s16 y;
    s16 x;
    u16 *t;
    u32 k;
    u16 f;
    u16 g;

    y = b->mUnk_04;
    x = b->mUnk_00;
    f = (y & 15) + 0x8000;
    if ((f & 15) == 0) {
        f = 0x8010;
    }
    if (b->mUnk_14 & 8) {
        f |= 0x80;
    }
    for (; x < b->mUnk_02; x += 16) {
        k = func_ov000_020b3684(a, x, y);
        if (k >= 6) {
            t = data_020cb1e0[k];
            t[((x >> 4) & 15) + (y & 0xf0)] |= f;
        }
    }
    if (b->mUnk_14 & 0x100) {
        g = (f & 0xff80) + 16;
        y -= 16;
        if (y < b->mUnk_0c) {
            return;
        }
        do {
            for (x = b->mUnk_00; x < b->mUnk_02; x += 16) {
                k = func_ov000_020b3684(a, x, y);
                if (k >= 6) {
                    t = data_020cb1e0[k];
                    t[((x >> 4) & 15) + (y & 0xf0)] |= g;
                }
            }
            y -= 16;
        } while (y >= b->mUnk_0c);
    }
}

// non-matching: `lsr r6, r1, #16`, `ldrsh r7, [r9]`, `lsr r5, r0, #16` and `and r4, r8, #240` are in r6, r7, r5 and r4, not r5, r4, r7 and r6; 16 words differ
void func_ov000_020b32b8(UnkStruct_020b2408 *a, Unk020b3124A *b) {
    s16 x;
    s16 y;
    s16 z;
    u16 f;
    u16 g;
    u16 *t;
    u32 k;

    y = b->mUnk_06;
    f = (y & 15) + 0x4010;
    if (b->mUnk_14 & 8) {
        f |= 0x80;
    }
    for (x = b->mUnk_00; x < b->mUnk_02; x += 16) {
        k = func_ov000_020b3684(a, x, y);
        if (k >= 6) {
            t = data_020cb1e0[k];
            t[((x >> 4) & 15) + (y & 0xf0)] |= f;
        }
    }
    if (b->mUnk_14 & 0x200) {
        g = (f & 0xff80) + 16;
        y += 16;
        if (y >= b->mUnk_0e) {
            return;
        }
        do {
            for (z = b->mUnk_00; z < b->mUnk_02; z = (s16) (z + 16)) {
                k = func_ov000_020b3684(a, z, y);
                if (k >= 6) {
                    t = data_020cb1e0[k];
                    t[((z >> 4) & 15) + (y & 0xf0)] |= g;
                    if (g & 0x80) {
                        g &= ~0x80;
                    }
                }
            }
            y += 16;
        } while (y < b->mUnk_0e);
    }
}

void func_ov000_020b3124(UnkStruct_020b2408 *a, Unk020b3124A *b) {
    u16 f;
    u16 x;
    u16 y;
    u16 g;
    u32 k;
    u16 *t;

    if (b->mUnk_14 & 0x10) {
        func_ov000_020b3454(a, b);
    }
    if (b->mUnk_14 & 0x20) {
        func_ov000_020b32b8(a, b);
    }
    f = 0x800;
    x = b->mUnk_00;
    if (b->mUnk_14 & 8) {
        f |= 0x80;
    }
    for (; x < (u16) b->mUnk_02; x += 16) {
        y = b->mUnk_08;
        if (y < b->mUnk_0a) {
            g = (x >> 4) & 15;
            do {
                k = func_ov000_020b3684(a, x, y);
                if (k >= 6) {
                    t = data_020cb1e0[k];
                    t[(u16) (g + (u16) (y & 0xf0))] |= f;
                }
                y += 16;
            } while (y < b->mUnk_0a);
        }
    }
    if (b->mUnk_14 & 0x40) {
        b->mUnk_00 -= 1;
        func_ov000_020b35e4(a, (b->mUnk_00 & 15) + 0x2030, b->mUnk_04, b->mUnk_06, b->mUnk_00);
    }
    if (b->mUnk_14 & 0x80) {
        func_ov000_020b35e4(a, (b->mUnk_02 & 15) + 0x1020, b->mUnk_04, b->mUnk_06, b->mUnk_02);
    }
}

u32 func_ov000_020b30e8(UnkStruct_020b2408 *a, s32 b, s32 c) {
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        b &= a->mUnk_470;
    }
    return a->mUnk_264[(b >> 8) + ((c >> 8) << 5)];
}

// non-matching: `mul r2, r1, r2` with `ldr r1, [pc, #88]` and `add r1, r0, r1` before `ldr r0, [r1, r2]`, and `mov r3, #40` with `mla r3, r1, r3, r0` before `ldr r2, [r3, #4]`, not `mla r0, r1, r2, r0` and `add r0, r0, #28672` before `ldr r1, [r0, #580]` and `ldr r3, [r0, #584]`; size 0x80 vs 0x70
void func_ov000_020b3078(UnkStruct_020b2408 *a, u32 b) {
    Unk020bbbdcB *p;
    s32 v;

    if (data_ov000_020caccc[b] != 0) {
        p = &a->mUnk_7244[b];
        v = p->mUnk_00;
        if (v != 0) {
            p->mUnk_04 = v;
            p->mUnk_00 = 0;
        }
    } else {
        p = &a->mUnk_7244[b];
        v = p->mUnk_04;
        if (v == 0) {
            return;
        }
        if (v <= data_ov000_020caf40[b].mUnk_00) {
            p->mUnk_00 = v;
            p->mUnk_04 = 0;
        }
    }
}

s32 func_ov000_020b303c(UnkStruct_020b2408 *a, s32 b, s32 c, s32 d) {
    if (c != b) {
        if (c > b) {
            b += d;
            if (c < b) {
                return c;
            }
        } else {
            b -= d;
            if (c > b) {
                return c;
            }
        }
    }
    return b;
}

void func_ov000_020b2f98(UnkStruct_020b2408 *a, Unk01fffe10B *b) {
    u32 k;

    if (b->mUnk_14 < b->mUnk_10 || b->mUnk_14 >= b->mUnk_12 || b->mUnk_16 < b->mUnk_c || b->mUnk_16 >= b->mUnk_e) {
        b->mUnk_1a = 0;
        b->mUnk_1c = 1;
        return;
    }
    k = func_ov000_020b30e8(a, (u16) b->mUnk_14, (u16) b->mUnk_16);
    b->mUnk_1c = k;
    b->mUnk_1a = data_020cb1e0[k][(u16) (((b->mUnk_14 >> 4) & 15) + (b->mUnk_16 & 0xf0))];
}

void func_ov000_020b2c58(UnkStruct_020b2408 *a, Unk01fffe10B *b, s32 c, u32 d, s32 e) {
    s32 f;
    s32 g;
    s32 h;

    if ((!(b->mUnk_1a & 0x800) && !(b->mUnk_1a & 0xc000)) || data_ov000_020cacd4[d] > 1) {
        if (a->mUnk_722c[d] & 0x8000) {
            a->mUnk_722c[d] &= ~0x8000;
        }
        f = a->mUnk_a8f4[d].mUnk_00;
        if (f == 0) {
            if (b->mUnk_1c == 0) {
                b->mUnk_18 = 0x8000;
                func_01fffd5c((Unk01fffe10 *) a, b, 0, 0, -16, 1);
                f = b->mUnk_16 << 12;
            } else if (b->mUnk_1c == 1) {
                f = data_ov000_020cad74[d];
            } else {
                f = -data_ov000_020cae70[d][0];
            }
        }
    } else {
        f = a->mUnk_a8f4[d].mUnk_00;
        if (f == 0) {
            if (b->mUnk_1a & 0x80) {
                b->mUnk_18 |= 0x80;
                if (data_ov000_020cacc8[d] != 0) {
                    a->mUnk_722c[d] |= 0x8000;
                }
            } else {
                if (a->mUnk_722c[d] & 0x8000) {
                    a->mUnk_722c[d] &= ~0x8000;
                }
            }
            if (e != 0) {
                while (func_01fffe10((Unk01fffe10 *) a, b) == 1) {
                    b->mUnk_16 += 1;
                }
                f = b->mUnk_16 << 12;
            } else if (func_01fffe10((Unk01fffe10 *) a, b) != 0) {
                f = data_ov000_020cad74[d];
            } else {
                func_01fffd5c((Unk01fffe10 *) a, b, 0, 0, -16, 1);
                f = b->mUnk_16 << 12;
            }
        }
    }
    if (a->mUnk_7244[d].mUnk_24 >= b->mUnk_08 || data_ov000_020cadb4[d] != 0x1000) {
        g = a->mUnk_7244[d].mUnk_04;
        func_ov000_020b3078(a, d);
        if (a->mUnk_7244[d].mUnk_04 == 0 && g != 0 && data_ov000_020cadb4[d] == 0x1000) {
            e++;
        }
    }
    if (f < a->mUnk_7244[d].mUnk_00) {
        f = a->mUnk_7244[d].mUnk_00;
    }
    if (a->mUnk_7244[d].mUnk_04 == 0) {
        if (f != a->mUnk_584[d]) {
            if (a->mUnk_584[d] < f) {
                data_ov000_020cad74[d] = data_ov000_020cad94[d];
            }
            a->mUnk_584[d] = f;
        }
    }
    h = func_ov000_020b303c(a, data_ov000_020cad74[d], f, c);
    if (e != 0) {
        while (h != f) {
            h = func_ov000_020b303c(a, h, f, c);
        }
    }
    data_ov000_020cad74[d] = h;
}

void func_ov000_020b29ac(UnkStruct_020b2408 *a, Unk01fffe10B *b, s32 c, u32 d, s32 e) {
    s32 f;
    s32 h;

    if (!(b->mUnk_1a & 0x800) && !(b->mUnk_1a & 0xc000)) {
        if (a->mUnk_722c[d] & 0x4000) {
            a->mUnk_722c[d] &= ~0x4000;
        }
        if (b->mUnk_1c == 0) {
            f = a->mUnk_a8f4[d].mUnk_04;
            if (f == 0) {
                b->mUnk_18 = 0x4000;
                func_01fffd5c((Unk01fffe10 *) a, b, 0, 0, 16, -1);
                b->mUnk_16 += 1;
                f = b->mUnk_16 << 12;
            }
        } else if (b->mUnk_1c == 1) {
            f = a->mUnk_57c[d];
        } else {
            b->mUnk_18 = 0x4000;
            func_01fffd5c((Unk01fffe10 *) a, b, 0, 0, 16, -1);
            b->mUnk_16 += 1;
            f = b->mUnk_16 << 12;
        }
    } else {
        if (data_ov000_020cacd4[d] > 1) {
            f = -data_ov000_020cae70[d][1];
        } else {
            f = a->mUnk_a8f4[d].mUnk_04;
            if (f == 0) {
                if (b->mUnk_1a & 0x80) {
                    b->mUnk_18 |= 0x80;
                    if (data_ov000_020cacc8[d] != 0) {
                        a->mUnk_722c[d] |= 0x4000;
                    }
                } else {
                    if (a->mUnk_722c[d] & 0x4000) {
                        a->mUnk_722c[d] &= ~0x4000;
                    }
                }
                if (func_01fffe10((Unk01fffe10 *) a, b) != 0) {
                    f = a->mUnk_57c[d];
                } else {
                    func_01fffd5c((Unk01fffe10 *) a, b, 0, 0, 16, -1);
                    b->mUnk_16 += 1;
                    f = b->mUnk_16 << 12;
                }
            }
        }
    }
    if (f != a->mUnk_58c[d]) {
        if (a->mUnk_58c[d] > f) {
            a->mUnk_57c[d] = data_ov000_020cad94[d] + data_ov000_020cad8c[d];
        }
        a->mUnk_58c[d] = f;
    }
    h = func_ov000_020b303c(a, a->mUnk_57c[d], f, c);
    if (e != 0) {
        while (h != f) {
            h = func_ov000_020b303c(a, h, f, c);
        }
    }
    a->mUnk_57c[d] = h;
}
