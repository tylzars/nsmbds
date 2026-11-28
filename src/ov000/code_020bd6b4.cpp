#include "ov000/code_020bd6b4.h"
#include "registers.h"

static inline BOOL func_020bd6b4_inline1(void) {
    return data_02085a84 ? 1 : 0;
}

static inline BOOL func_020bd6b4_inline3(void) {
    return data_ov000_020ca880 == 0;
}

static inline s32 func_020bd6b4_inline2(void) {
    return func_020bd6b4_inline1() ? 2 : 1;
}

void func_ov000_020bd6b4(UnkStruct_020bdc78 *a) {
    static Unk020bd6b4Fn v1[11] = {data_ov000_020c9f04, data_ov000_020c9f14, data_ov000_020c9f24, data_ov000_020c9f54,
                                   data_ov000_020c9f74, data_ov000_020c9f94, data_ov000_020c9fa4, data_ov000_020c9f0c,
                                   data_ov000_020c9f2c, data_ov000_020c9f7c, data_ov000_020c9fac};
    s32 i;

    for (i = 0; i < func_020bd6b4_inline2(); i++) {
        (a->*v1[data_ov000_020cc004[i]])(i);
    }
}

void func_ov000_020bd870(UnkStruct_020bdc78 *a, s32 b) {
    if (data_ov000_020ca870 != 0 && ((Unk020c090cA *) a)->mUnk_b0[b] == 0) {
        return;
    }
    func_ov000_020c07e4((Unk020c090cA *) ((u8 *) a + 4), b);
}

void func_ov000_020bd8b0(UnkStruct_020bdc78 *a) {
    static Unk020bd6b4Fn v1[1] = {data_ov000_020c9f5c};
    static Unk020bd6b4Fn v2[10] = {data_ov000_020c9f4c, data_ov000_020c9f44, data_ov000_020c9f1c, data_ov000_020c9f34,
                                   data_ov000_020c9f3c, data_ov000_020c9f64, data_ov000_020c9f6c, data_ov000_020c9f84,
                                   data_ov000_020c9f8c, data_ov000_020c9f9c};
    s32 i;

    for (i = 0; i < func_020bd6b4_inline2(); i++) {
        if (data_ov000_020ca870 == 0) {
            (a->*v1[data_ov000_020cc004[i]])(i);
        } else if (data_ov000_020cc004[i] != 0) {
            (a->*v2[data_ov000_020cc004[i] - 1])(i);
            func_ov000_020be084((u8 *) a + 4);
        }
    }
}

void func_ov000_020bdaec(UnkStruct_020bdc78 *a, s32 b) {
    func_ov000_020c090c((Unk020c090cA *) ((u8 *) a + 4), b);
}

void func_ov000_020bdafc(UnkStruct_020bdc78 *a) {
    s32 i;

    func_020613c8(0x80);
    func_0206134c(0x100);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    for (i = 0; i < func_020bd6b4_inline2(); i++) {
        data_ov000_020cc004[i] = 0;
        func_ov000_020bdaec(a, i);
    }
    data_ov000_020cc2c0 = 0;
    data_ov000_020cc2c4 = 0;
}

UnkStruct_020bdc78::UnkStruct_020bdc78() {
    func_ov000_020c0e88((u8 *) this + 4);
    func_0204c0b8(this);
}

UnkStruct_020bdca4::UnkStruct_020bdca4() {
    func_ov000_020c0e88((u8 *) this + 4);
}

UnkStruct_020bdcc8::UnkStruct_020bdcc8() {
    func_ov000_020c0ef0((u8 *) this + 4);
}

// non-matching: the ldrsh r0, [r1, r0] is before the movcc/ldrcs pair, not between them, and the (t < 0x8000) ? 0x1000
// : 0x19a value is in r1, not r3 (smull r2, r1, r0, r1, not smull r2, r1, r3, r0); 4 words differ (first +0xd8)
void func_ov000_020bdcec(Unk020c090cA *a) {
    Unk020c090cC *p;
    u8 v;
    u16 t;
    s32 m;

    if (!func_020bd6b4_inline1()) {
        return;
    }
    p = &a->mUnk_b4;
    v = data_ov010_0212ad58;
    if (v != 0) {
        if (p->mUnk_0e == 0) {
            func_ov000_020bde28(a);
        } else if (p->mUnk_0f != 0) {
            t = p->mUnk_0c;
            p->mUnk_0c = t + 0x666;
            if (t > 0x8000 && p->mUnk_0c < 0x8000) {
                p->mUnk_0f--;
                if (p->mUnk_0f == 0) {
                    p->mUnk_04 = 0x1000;
                    p->mUnk_08 = 0x1000;
                    p->mUnk_0c = 0;
                }
            }
            if (p->mUnk_0f != 0) {
                t = p->mUnk_0c;
                m = data_02080304[(u16) (s16) t >> 4 << 1];
                m = (s32) (((s64) ((t >= 0x8000) ? 0x19a : 0x1000) * m + 0x800) >> 12) + 0x1000;
                p->mUnk_04 = m;
                p->mUnk_08 = m;
            }
        }
    } else if (p->mUnk_0e != 0) {
        func_ov000_020bde28(a);
    }
    p->mUnk_0e = v;
}

void func_ov000_020bde28(Unk020c090cA *a) {
    a->mUnk_b4.mUnk_04 = 0x1000;
    a->mUnk_b4.mUnk_08 = 0x1000;
    a->mUnk_b4.mUnk_0c = 0;
    a->mUnk_b4.mUnk_0e = 0;
    a->mUnk_b4.mUnk_0f = 7;
}

s32 func_ov000_020bde4c(Unk020bde4cA *a) {
    s32 v3;
    s32 v2;
    s32 v1;
    s32 v4;

    v1 = a->mUnk_08;
    v3 = v1 * v1;
    v4 = (a->mUnk_74 == 0) ? 1 : 5;
    v2 = (a->mUnk_0c << 12) - v4 * (v1 * data_ov000_020c2d88[a->mUnk_74] - v3 * 14);
    a->mUnk_0c = v2 >> 12;
    if (a->mUnk_74 >= 3) {
        return 1;
    }
    if (v2 > 0x4000 && v2 > a->mUnk_04) {
        a->mUnk_08 = 0;
        a->mUnk_74++;
    }
    a->mUnk_04 = v2;
    a->mUnk_08++;
    return 0;
}

// non-matching: the first strh is [r9, r7] with r7 += #28 and the other seven are [r6, #2] with r6 += #28 in the loop,
// not r7 += #14 with the other seven at [r0, #2] where r0 is add r0, r9, r7, lsl #1; mov r6, r9 and mov r7, #0 before
// cmp r0, #5, not mov r7, r8 after it; size 0x198 vs 0x19c
void func_ov000_020bdee8(Unk020c090cA *a) {
    u16 *v1;
    u16 *v2;
    u16 *p;
    s32 i;
    s32 j;
    u16 v3;
    u16 v4;
    u16 v5;
    u16 v6;

    v1 = (u16 *) G2S_GetBG1ScrPtr() + 0x104;
    if (data_02085a9c != 12) {
        return;
    }
    a->mUnk_70--;
    if (a->mUnk_70 == 0) {
        a->mUnk_6f++;
        j = 0;
        i = 0;
        if (a->mUnk_6f == 5) {
            a->mUnk_6f = 0;
        }
        v2 = data_ov000_020c2d68;
        a->mUnk_70 = 6;
        v3 = v2[0];
        v4 = v2[1];
        v5 = v2[2];
        v6 = v2[3];
        do {
            *(u16 *) ((u8 *) v1 + i * 2) = v3 + a->mUnk_6f * 2;
            p = v1 + i;
            p[1] = v4 + a->mUnk_6f * 2;
            p[32] = v5 + a->mUnk_6f * 2;
            p[33] = v6 + a->mUnk_6f * 2;
            p[8] = (v4 | 0x400) + a->mUnk_6f * 2;
            p[9] = (v3 | 0x400) + a->mUnk_6f * 2;
            p[40] = (v6 | 0x400) + a->mUnk_6f * 2;
            p[41] = (v5 | 0x400) + a->mUnk_6f * 2;
            j++;
            i += 14;
        } while (j < 2);
    }
    a->mUnk_72--;
    if (a->mUnk_72 != 0) {
        return;
    }
    a->mUnk_71++;
    if (a->mUnk_71 == 14) {
        a->mUnk_72 = 50;
    } else if (a->mUnk_71 == 28) {
        a->mUnk_72 = 120;
        a->mUnk_71 = 0;
    } else {
        a->mUnk_72 = 4;
    }
    MI_CpuCopy8((void *) (data_ov000_020c2dec[a->mUnk_71] + 0x05000500), (void *) (HW_DB_BG_PLTT + 0x102), 2);
}

void func_ov000_020be084(void *a) {
    if (func_020bd6b4_inline1()) {
        return;
    }
    if (((reg_GX_POWCNT & 0x8000) >> 15) == 0) {
        func_02066f28((u32 *) data_ov000_020cbfe8, (u32 *) (HW_DB_OBJ_PLTT + 0xa0), 0x20);
        func_02066f28((u32 *) ((u8 *) data_ov000_020cbfe8 + 0x80), (u32 *) (HW_DB_OBJ_PLTT + 0x120), 0xa0);
    } else {
        func_02066f28((u32 *) ((u8 *) data_ov000_020cbfdc + 0xa0), (u32 *) (HW_DB_OBJ_PLTT + 0xa0), 0x20);
        func_02066f28((u32 *) ((u8 *) data_ov000_020cbfdc + 0x120), (u32 *) (HW_DB_OBJ_PLTT + 0x120), 0xa0);
    }
}

// non-matching: after the func_02020240 call it is addne sp, sp, #4 / movne r0, #1 / ldmfdne, then mov r0, #0, not bne
// to a mov r0, #1 block placed after the mov r0, #0 block; each earlier bne goes to the mov r0, #0 block and the sizes
// are 0xec vs 0xf0
u32 func_ov000_020be144(Unk020c090cA *a, s32 b) {
    if ((data_0203bd34 != 3 || (u8) (data_0208b098[b] & 1) == 0) && ((reg_GX_POWCNT & 0x8000) >> 15) != 0 &&
        (func_020bd6b4_inline1() || func_020bd6b4_inline3()) && (data_ov000_020ca8c0 & 1) == 0 &&
        (data_02085acc & 0x20) == 0 && data_ov000_020ca86c == 0) {
        if (func_02020240(b) != 0) {
            return 1;
        }
    }
    return 0;
}

void func_ov000_020be234(Unk020c090cA *a) {
    func_02008784(data_ov000_020c2d94[data_ov000_020cc0b4], (void *) G2S_GetBG3ScrPtr());
}

// non-matching: mov r1, #0 is before ldr r2, [pc, #32] in the a->mUnk_6c = 0 path, not after it; 2 words differ (first
// +0x38)
void func_ov000_020be268(Unk020c090cA *a) {
    a->mUnk_6d--;
    if (a->mUnk_6d != 0) {
        return;
    }
    a->mUnk_6e--;
    if (a->mUnk_6e != 0) {
        a->mUnk_6d = 1;
    } else {
        a->mUnk_6c = 0;
        reg_G2S_DB_BG3CNT &= ~0x40;
    }
    ((vu8 *) &reg_G2S_DB_MOSAIC)[0] = a->mUnk_6e | (a->mUnk_6e << 4);
}

void func_ov000_020be2d4(Unk020c090cA *a) {
    a->mUnk_6d--;
    if (a->mUnk_6d != 0) {
        return;
    }
    func_ov000_020be234(a);
    a->mUnk_6c = 3;
    a->mUnk_6d = 1;
    func_02012398(0x18f, 0);
}

void func_ov000_020be31c(Unk020c090cA *a) {
    a->mUnk_6d--;
    if (a->mUnk_6d != 0) {
        return;
    }
    a->mUnk_6e++;
    if (a->mUnk_6e == 15) {
        a->mUnk_6c = 2;
        a->mUnk_6d = 1;
    } else {
        a->mUnk_6d = 1;
    }
    ((vu8 *) &reg_G2S_DB_MOSAIC)[0] = a->mUnk_6e | (a->mUnk_6e << 4);
}

void func_ov000_020be378(Unk020c090cA *a) {
    static Unk020be378Fn v1[3] = {data_ov000_020ca024, data_ov000_020ca07c, data_ov000_020ca10c};

    if (data_ov000_020cc0b4 & 0x80) {
        data_ov000_020cc0b4 &= 0x7f;
        data_02088bdc.mUnk_38 = data_ov000_020cc0b4;
        a->mUnk_6c = 1;
        a->mUnk_6d = 1;
        a->mUnk_6e = 0;
        ((vu8 *) &reg_G2S_DB_MOSAIC)[0] = 0;
        reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT | 0x40;
    }
    if (a->mUnk_6c == 0) {
        return;
    }
    (a->*v1[a->mUnk_6c - 1])();
}

s32 func_ov000_020be490(void) {
    return data_0208588c[1]->mEntries[8].mX + (s32) (data_02085ab8 * 212) / 4096;
}

void func_ov000_020be4cc(Unk020c090cA *a, s32 b) {
    func_0200419c(11, (void *) 0x0215c36c, 0, ((Unk020c090cA *) ((u8 *) a + b))->mUnk_b2, 0, 0, 0, 0, 0,
                  a->mUnk_94[b].mUnk_0 >> 12, a->mUnk_94[b].mUnk_4 >> 12);
}

void func_ov000_020be52c(Unk020c090cA *a, s32 b, s32 c) {
    if (data_ov010_0212ad58 == 0) {
        return;
    }
    func_0200419c(2, (void *) 0x0215c2ac, 0, 0, 0, (s32) &a->mUnk_b4, 0, 0, 0, b + data_ov010_0212ad60 * 209 / 4096, c);
}

// non-matching: add r7, r7, r5 is before mov r0, r6, not after it, and v3 is moveq r1, #3 / mvnne r1, #2 then add r5,
// r1, r4, not in r8 with add r8, r8, r4; push {r4, r5, r6, r7, lr} and sub sp, sp, #28, not push {r4, r5, r6, r7, r8,
// lr} and sub sp, sp, #32; size 0xc4 vs 0xc8
void func_ov000_020be5ac(Unk020c090cA *a, s32 b, s32 c, s32 d) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (func_02020608(b) == 0) {
        return;
    }
    v1 = ((s32 *) &data_ov010_0212ad68)[b];
    if (v1 < 0) {
        return;
    }
    v2 = v1 * 209 / 4096;
    v3 = (func_02020260(b) == 0) ? 3 : -3;
    v2 += c;
    v3 += d;
    v4 = func_02020260(b);
    func_0200419c(v4, (void *) data_ov000_020ca05c[func_02020260(b)], 0, 0, 0, 0, 0, 0, 0, v2, v3);
}

void func_ov000_020be674(Unk020c090cA *a, s32 b, s32 c) {
    s32 i;
    s32 j;

    if (data_02085a7c == 0) {
        for (i = 0; i < 2; i++) {
            if (data_ov000_020ca870 == 1 || func_02020220(i) != 1 || (data_02088bd4 & 4) == 0) {
                func_ov000_020be5ac(a, i, b, c);
            }
        }
    } else {
        for (i = 1; i >= 0; i--) {
            if (data_ov000_020ca870 == 1 || func_02020220(i) != 1 || (data_02088bd4 & 4) == 0) {
                func_ov000_020be5ac(a, i, b, c);
            }
        }
    }
    for (j = 0; j < (s32) data_ov010_0212ad64; j++) {
        func_0200419c(2, (void *) 0x0215c2ac, 0, 0, 0, 0, 0, 0, 0, b + data_ov010_0212ad70[j] * 209 / 4096, c);
    }
    func_ov000_020be52c(a, b, c);
}

void func_ov000_020be7e8(Unk020c090cA *a, s32 b) {
    func_ov000_020be828(a, b);
    func_ov000_020be674(a, a->mUnk_7c[b].mUnk_0 >> 12, -(a->mUnk_7c[b].mUnk_4 >> 12));
}

void func_ov000_020be828(Unk020c090cA *a, s32 b) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 k;
    u8 w;
    s32 e;

    k = b * 12;
    v3 = ((Unk020c090cA *) ((u8 *) a + k))->mUnk_7c[0].mUnk_0 >> 12;
    v4 = ((Unk020c090cA *) ((u8 *) a + k))->mUnk_7c[0].mUnk_4 >> 12;
    v5 = (s32) data_ov000_020cc2c4;
    v1 = v3 - v5;
    v2 = -v4;
    if (func_ov000_020be144(a, b) == 1) {
        if (a->mUnk_20[b] != 0) {
            if ((s32) data_ov000_020cc0e0[b] <= 3) {
                if (!func_020bd6b4_inline1()) {
                    func_0200419c(16, (void *) 0x0216f3b4, 0, 0, 0, 0, 0, 0, 0, v1, v2);
                } else {
                    func_0200419c(10, (void *) 0x0215c2fc, 0, 0, 0, 0, 0, 0, 0, v1, v2);
                }
            }
        }
    }
    w = 0;
    if (!func_020bd6b4_inline1()) {
        v3 = func_02020240(b);
        if (v3 == 0) {
            if (((reg_GX_POWCNT & 0x8000) >> 15) == 0) {
                w = 6;
            }
        }
    } else {
        v3 = func_02020240(b) + 6;
    }
    if (a->mUnk_b0[b] != 0 && (s32) data_ov000_020cc0d8[b] > -192) {
        func_0200419c(data_ov000_020ca180[v3], (void *) data_ov000_020ca150[v3], 0, w, 0,
                      (s32) ((u8 *) data_ov000_020cc14c + k), data_ov000_020cc0d0[b], 0, 0, v1, v2 + data_ov000_020cc0d8[b]);
    }
    e = func_020bd6b4_inline1();
    func_0200419c(data_ov000_020ca01c[e != 0], (void *) data_ov000_020c9fe4[e != 0], 0, 0, 0, 0, 0, 0, 0, v1, v2);
    if (data_02085a60 == 0) {
        return;
    }
    if ((data_02085a60 & 0x80) != 0) {
        w = 2;
    } else {
        w = 0;
    }
    func_0200419c(17, (void *) 0x0216f1c4, 0, w, 0, 0, 0, 0, 0, v1, v2);
}

void func_ov000_020beac4(Unk020c090cA *a) {
    s32 i;
    s32 j;
    u8 *p;
    u8 v1;

    if ((data_02085acc & 0x20) != 0) {
        return;
    }
    p = (u8 *) a + 0xc4;
    for (i = 0; i < 3; i++, p += 12) {
        if ((u8) (data_02085a2c & (1 << i)) == 0 && func_02012a3c(i) == 0) {
            continue;
        }
        if (a->mUnk_e8[i] == 0) {
            continue;
        }
        v1 = 0;
        if (a->mUnk_e8[i] != 0 && (u32) a->mUnk_e8[i] < 11) {
            if (a->mUnk_f4[i] == 0) {
                v1 = 10;
            }
        }
        func_0200419c(i + 11, (void *) 0x0216f13c, 0, v1, 0, (s32) p, 0, 0, 0, -(s32) data_ov000_020cc2c4, 0);
    }
    for (j = 0; j < 3; j++) {
        if ((data_ov000_020cc0b8 & (1 << j)) != 0) {
            a->mUnk_e8[j] = 1;
            data_ov000_020cc0b8 &= ~(1 << j);
            func_02012398(0x124, 0);
        }
    }
}
