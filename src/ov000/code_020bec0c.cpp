#include "ov000/code_020bec0c.h"

static inline BOOL func_020bec0c_inline1(void) {
    return data_02085a84 ? 1 : 0;
}

void func_ov000_020bec0c(Unk020c090cA *a) {
    func_0200419c(10, (void *) 0x0216f4c4, 0, 0, 0, 0, 0, 0, 0, -(s32) data_ov000_020cc2c4, 0);
}

void func_ov000_020bec60(Unk020c090cA *a) {
    func_0200419c(6, (void *) data_ov000_020ca00c[data_02085a50], 0, 0, 0, 0, 0, 0, 0, -(s32) data_ov000_020cc2c4, 0);
}

void func_ov000_020becc4(Unk020c090cA *a) {
    s32 v2;
    s32 v1;
    s32 v4;

    v2 = -1;
    if (data_ov010_0212ad68.mUnk_00 < 0) {
        v1 = data_ov000_020cc0f0 * 212 / 4096;
        v2 = 24;
    } else {
        v1 = data_ov010_0212ad68.mUnk_00 * 212 / 4096;
    }
    if (func_02020220(0) == 1) {
        v2 = 4;
    }
    if (v1 > 212) {
        v1 = 212;
    }
    if ((v2 & data_02088bd4) != 0) {
        func_0200419c(7, (void *) data_ov000_020ca104[data_02085a50], 0, 0, 0, 0, 0, 0, 0,
                      v1 - (s32) data_ov000_020cc2c4, 6);
    }
    if (func_02006790() == 0) {
        return;
    }
    v4 = (s32) (data_02085ab8 * 212) / 4096;
    switch (a->mUnk_73) {
        case 2:
            func_0200419c(8, (void *) 0x0216f164, 0, 0, 0, 0, 0, 0, 0, v4 - (s32) data_ov000_020cc2c4, 4);
            break;
        case 0:
            if (data_ov000_020cc0d4 == 0) {
                return;
            }
            a->mUnk_73 = 1;
            a->mUnk_04 = -0x52000;
            a->mUnk_0c = -0x52;
            a->mUnk_08 = 0;
            a->mUnk_74 = 0;
            break;
        case 1:
            func_0200419c(8, (void *) 0x0216f164, 0, 0, 0, 0, 0, 0, 0, v4 - (s32) data_ov000_020cc2c4, a->mUnk_0c);
            if (func_ov000_020bde4c((Unk020bde4cA *) a) != 0) {
                a->mUnk_73 = 2;
                data_ov000_020cc0d4 = 0;
            }
            break;
    }
}

void func_ov000_020beef0(Unk020c090cA *a) {
    if (data_02085a9c == 21) {
        func_0200419c(4, (void *) data_ov000_020ca1b4[data_02088bdc.mUnk_20], 0, 0, 0, 0, 0, 0, 0,
                      -(s32) data_ov000_020cc2c4, 0);
        func_0200419c(5, (void *) data_ov000_020ca1b0[data_02085a9c], 0, 0, 0, 0, 0, 0, 0, -(s32) data_ov000_020cc2c4,
                      0);
        func_0200419c(3, (void *) 0x0216f354, 0, 0, 0, 0, 0, 0, 0, -(s32) data_ov000_020cc2c4, 0);
    } else {
        func_0200419c(1, (void *) data_ov000_020ca1b4[data_02088bdc.mUnk_20], 0, 0, 0, 0, 0, 0, 0,
                      -(s32) data_ov000_020cc2c4, 0);
        func_0200419c(2, (void *) data_ov000_020ca1b0[data_02085a9c], 0, 0, 0, 0, 0, 0, 0, -(s32) data_ov000_020cc2c4,
                      0);
        func_0200419c(0, (void *) 0x0216f354, 0, 0, 0, 0, 0, 0, 0, -(s32) data_ov000_020cc2c4, 0);
    }
}

void func_ov000_020bf0c8(Unk020c090cA *a, s32 b) {
    if ((s32) data_ov000_020cc2c0 >= 2 && (s32) data_ov000_020cc2c0 <= 9) {
        return;
    }
    func_ov000_020be828(a, b);
    func_ov000_020beef0(a);
    if (data_02085a9c != 12 && data_02085a9c != 16 && (data_02085acc & 0x20) == 0) {
        func_ov000_020becc4(a);
    }
    func_ov000_020bec60(a);
    func_ov000_020bec0c(a);
    func_ov000_020beac4(a);
}

// non-matching: a in r4, a ^ 1 and i in r5, v4 in r6, not r5, r6 and r4 (mov r4, r0 at +0x8 and eor r5, r4, #1, not
// mov r5, r0 and eor r6, r5, #1); 38 words differ (first +0x8)
void func_ov000_020bf150(s32 a) {
    s32 i;
    s32 v2;
    s32 v3;
    s32 *v4;
    UnkStruct_02039208 *p;

    p = &func_02020608(a)->mUnk_5c;
    UnkStruct_02039208 v5(*p);
    UnkStruct_02039208 v6(0, 0, 0);
    v6.mUnk_04 = v5.mUnk_04 & data_02085aa4;
    v6.mUnk_08 = -0x2000 - data_ov000_020cad94[a];
    i = a ^ 1;
    v2 = (s32) func_0202046c(a) - (s32) func_0202046c(i);
    if (v2 < 0) {
        v2 = -v2;
    }
    if ((s32) func_0202046c(a) == (s32) func_0202046c(i)) {
        v4 = data_ov000_020c2dd4;
    } else if ((s32) func_0202046c(a) > (s32) func_0202046c(i)) {
        switch (func_ov052_02153a9c()) {
            case 3:
                v4 = data_ov000_020c2e08;
                if (v2 >= 2) {
                    v4 += 6;
                }
                break;
            case 5:
                v4 = data_ov000_020c2e68;
                if (v2 >= 2) {
                    if (v2 == 2) {
                        v4 += 6;
                    } else {
                        v4 += 12;
                    }
                }
                break;
            case 10:
                v4 = data_ov000_020c2eb0;
                if (v2 >= 3) {
                    if (v2 <= 4) {
                        v4 += 6;
                    } else {
                        v4 += 12;
                    }
                }
                break;
        }
    } else {
        switch (func_ov052_02153a9c()) {
            case 3:
                v4 = data_ov000_020c2e38;
                if (v2 >= 2) {
                    v4 += 6;
                }
                break;
            case 5:
                v4 = data_ov000_020c2ef8;
                if (v2 >= 2) {
                    if (v2 == 2) {
                        v4 += 6;
                    } else {
                        v4 += 12;
                    }
                }
                break;
            case 10:
                v4 = data_ov000_020c2f40;
                if (v2 >= 3) {
                    if (v2 <= 4) {
                        v4 += 6;
                    } else {
                        v4 += 12;
                    }
                }
                break;
        }
    }
    v3 = ((func_0200e6f4() & 0x7fff) << 4) >> 15;
    for (i = 0; i < 6; i++) {
        if (v3 < v4[i]) {
            break;
        }
    }
    if (i == 5) {
        if (data_02085a08 != 0 || func_02153a80() == 4) {
            i = 4;
        }
    }
    func_ov000_020a0b64(data_ov000_020c2d7c[i], data_ov000_020c2dbc[i] | ((a & 1) << 16), &v6, 0, 0, 0);
    func_02012398(0x17e, 0);
}

void func_ov000_020bf3cc(Unk020c090cA *a, s32 b) {
    s32 v1;
    s32 v2;
    s32 i;

    v1 = func_02020570(b);
    a->mUnk_44[b] = func_ov000_020bfc90(a, v1);
    a->mUnk_64[b] = func_ov000_020bfc60(a, v1);
    v1 = func_02020334(b);
    a->mUnk_5c[b] = func_ov000_020bfc90(a, v1);
    a->mUnk_6a[b] = func_ov000_020bfc60(a, v1);
    for (i = 0; i < 3; i++) {
        if ((u8) (data_02085a2c & (1 << i)) == 0 && func_02012a3c(i) == 0) {
            continue;
        }
        if (a->mUnk_e8[i] == 0 || a->mUnk_e8[i] == 0xff) {
            continue;
        }
        v2 = data_ov000_020c2f88[a->mUnk_e8[i]];
        a->mUnk_c8[i].mUnk_0 = v2;
        a->mUnk_c8[i].mUnk_4 = v2;
        a->mUnk_e8[i]++;
        if (a->mUnk_e8[i] == 20) {
            a->mUnk_f4[i]++;
            if (a->mUnk_f4[i] == 4) {
                a->mUnk_f4[i] = 0;
                a->mUnk_e8[i] = 0xff;
                a->mUnk_c8[i].mUnk_0 = 0x1000;
                a->mUnk_c8[i].mUnk_4 = 0x1000;
            } else {
                a->mUnk_e8[i] = 1;
            }
        }
    }
}

void func_ov000_020bf50c(Unk020c090cA *a, s32 b) {
    data_ov000_020cc0e8[b] = 5;
    data_ov000_020cc0e0[b] = 9;
}

// non-matching: data_02039208 is loaded into r6 and stored to [sp, #8] before the ldr r2 of data_02085aa4, not loaded
// into ip and stored after the add of a + b*4 (r6, not lr; b*12 in r6, not lr); stores to data_ov000_020cc150 and
// data_ov000_020cc154 follow mov r1, r4, not precede it; push {r4, r5, r6, lr}; 23 words differ (first +0x0)
void func_ov000_020bf530(Unk020c090cA *a, s32 b) {
    UnkStruct_02039208 v1(0, 0, 0);

    v1.mUnk_04 = a->mUnk_10[b] & data_02085aa4;
    v1.mUnk_08 = a->mUnk_18[b];
    func_ov000_020a0b64(a->mUnk_38[b], a->mUnk_3c[b], &v1, 0, 0, 0);
    func_02020250(b, 0);
    data_ov000_020cc150[b].mUnk_0 = data_ov000_020cc164.mUnk_04;
    data_ov000_020cc154[b].mUnk_0 = (s32) data_ov000_020cc164.mUnk_08;
    func_ov000_020bf668(a, b);
}

void func_ov000_020bf5f4(Unk020c090cA *a, s32 b) {
    data_ov000_020cc0e8[b] = 21;
    a->mUnk_30[b] = -1;
    data_ov000_020cc0e0[b] = 7;
}

void func_ov000_020bf624(Unk020c090cA *a, s32 b) {
    data_ov000_020cc0e8[b] = 0;
    data_ov000_020cc0e0[b] = 6;
}

void func_ov000_020bf648(Unk020c090cA *a, s32 b) {
    data_ov000_020cc0e8[b] = 5;
    data_ov000_020cc0e0[b] = 5;
}

void func_ov000_020bf668(Unk020c090cA *a, s32 b) {
    data_ov000_020cc0e0[b] = 0;
    data_ov000_020cc0e8[b] = ((func_0200e6f4() & 0x7fff) * 41 >> 15) + 90;
    data_ov000_020cc0d0[b] = 0;
    data_ov000_020cc0d8[b] = 0;
    a->mUnk_30[b] = 0;
}

void func_ov000_020bf6e4(Unk020c090cA *a, s32 b) {
    if (b == data_02085a7c) {
        a->mUnk_20[b] = 60;
    }
    func_ov000_020bf70c(a, b);
}

void func_ov000_020bf70c(Unk020c090cA *a, s32 b) {
    data_ov000_020cc0e8[b] = 2;
    data_ov000_020cc0e0[b] += 1;
}

void func_ov000_020bf734(Unk020c090cA *a, s32 b) {
    s32 v1;

    v1 = data_ov000_020cc0e8[b] * 163 + 0x1000;
    data_ov000_020cc150[b].mUnk_0 = v1;
    data_ov000_020cc154[b].mUnk_0 = v1;
}

void func_ov000_020bf770(Unk020c090cA *a, s32 b) {
    s32 v1;

    v1 = 0x1333 - data_ov000_020cc0e8[b] * 0x133;
    data_ov000_020cc150[b].mUnk_0 = v1;
    data_ov000_020cc154[b].mUnk_0 = v1;
}

// non-matching: the data_ov000_020cc0d0 address is in ip and b << 1 in lr, not in lr and ip; 4 words differ (first
// +0x4)
void func_ov000_020bf7b8(Unk020c090cA *a, s32 b) {
    s32 v1;

    v1 = a->mUnk_30[b];
    if (v1 < 0) {
        v1 = -v1;
    }
    data_ov000_020cc0d0[b] = data_ov000_020cc0d0[b] + v1 * -0x600;
    if (a->mUnk_30[b] > -16) {
        a->mUnk_30[b]--;
    }
    data_ov000_020cc0d8[b] -= 16;
}

void func_ov000_020bf828(Unk020c090cA *a, s32 b) {
    data_ov000_020cc150[b].mUnk_0 = 0x1000;
    data_ov000_020cc154[b].mUnk_0 = 0x1000;
}

void func_ov000_020bf850(Unk020c090cA *a, s32 b) {
    s32 v1;

    v1 = 0x1000 - data_ov000_020cc0e8[b] * 164;
    data_ov000_020cc150[b].mUnk_0 = v1;
    data_ov000_020cc154[b].mUnk_0 = v1;
}

void func_ov000_020bf88c(Unk020c090cA *a, s32 b) {
    s32 v1;

    v1 = 0xccc + data_ov000_020cc0e8[b] * 164;
    data_ov000_020cc150[b].mUnk_0 = v1;
    data_ov000_020cc154[b].mUnk_0 = v1;
}

void func_ov000_020bf8d8(Unk020c090cA *a, s32 b) {
    UnkStruct_020391e8 *p;

    if (func_ov000_020be144(a, b) == 0) {
        data_ov000_020cc150[b].mUnk_0 = data_ov000_020cc164.mUnk_04;
        data_ov000_020cc154[b].mUnk_0 = (s32) data_ov000_020cc164.mUnk_08;
        return;
    }
    p = &(&data_ov000_020cc164)[data_ov000_020cc0e0[b]];
    data_ov000_020cc150[b].mUnk_0 = p->mUnk_04;
    data_ov000_020cc154[b].mUnk_0 = (s32) p->mUnk_08;
}

void func_ov000_020bf958(Unk020c090cA *a, s32 b) {
    static Unk020bf958Fn v1[10] = {data_ov000_020c9fcc, data_ov000_020ca0ec, data_ov000_020ca0e4, data_ov000_020ca0dc,
                                   data_ov000_020ca014, data_ov000_020ca0cc, data_ov000_020ca0c4, data_ov000_020ca0bc,
                                   data_ov000_020ca004, data_ov000_020ca0ac};
    static Unk020bf958Fn v2[10] = {data_ov000_020c9ffc, data_ov000_020ca094, data_ov000_020ca08c, data_ov000_020ca084,
                                   data_ov000_020ca044, data_ov000_020ca074, data_ov000_020ca054, data_ov000_020ca064,
                                   data_ov000_020ca06c, data_ov000_020ca0b4};

    (a->*v1[data_ov000_020cc0e0[b]])(b);
    if (func_02020240(b) == 0) {
        return;
    }
    if (data_ov000_020cc0e8[b] == 0) {
        (a->*v2[data_ov000_020cc0e0[b]])(b);
    } else {
        data_ov000_020cc0e8[b]--;
    }
    if (a->mUnk_20[b] != 0) {
        a->mUnk_20[b]--;
    }
}

u8 func_ov000_020bfc60(Unk020c090cA *a, u32 b) {
    u8 v1;
    s32 i;

    v1 = 1;
    for (i = 6; i >= 0; i--) {
        if (b < data_ov000_020ca134[i]) {
            return v1;
        }
        v1++;
    }
    return v1;
}

u32 func_ov000_020bfc90(Unk020c090cA *a, u32 b) {
    u32 v1;
    s32 i;
    s32 k;

    v1 = 0;
    for (i = 0, k = 7; i < 7; i++, k--) {
        if (b >= data_ov000_020ca134[i]) {
            reg_CP_DIVCNT = 0;
            reg_CP_DIV_NUMER_L = b;
            reg_CP_DIV_DENOM = data_ov000_020ca134[i];
            while ((reg_CP_DIVCNT & 0x8000) != 0) {
            }
            v1 |= reg_CP_DIV_RESULT_L << (k * 4);
            b = reg_CP_DIVREM_RESULT_L;
        }
    }
    return v1 | b;
}

void func_ov000_020bfd2c(Unk020c090cA *a, s32 b) {
    func_ov000_020be7e8(a, b);
}

void func_ov000_020bfd38(Unk020c090cA *a, s32 b) {
    func_ov000_020be7e8(a, b);
    func_ov000_020be4cc(a, b);
}

void func_ov000_020bfd60(Unk020c090cA *a, s32 b) {
    func_ov000_020be7e8(a, b);
    func_ov000_020be4cc(a, b);
}

void func_ov000_020bfd88(Unk020c090cA *a, s32 b) {
    func_ov000_020be7e8(a, b);
    func_ov000_020be4cc(a, b);
}

void func_ov000_020bfdb0(Unk020c090cA *a, s32 b) {
    func_ov000_020be7e8(a, b);
    func_ov000_020be4cc(a, b);
}

void func_ov000_020bfdd8(Unk020c090cA *a, s32 b) {
    func_ov000_020be7e8(a, b);
    func_ov000_020be4cc(a, b);
}

void func_ov000_020bfe00(Unk020c090cA *a, s32 b) {
    s32 v1;
    s32 v2;

    v1 = a->mUnk_7c[b].mUnk_0 >> 12;
    v2 = a->mUnk_7c[b].mUnk_4 >> 12;
    func_ov000_020be7e8(a, b);
    func_020056d4(0, v1, v2);
    func_020056d4(1, v1, v2);
    func_020056d4(2, v1, v2);
}

void func_ov000_020bfe5c(Unk020c090cA *a, s32 b) {
    if (!func_020bec0c_inline1()) {
        func_ov000_020bf0c8(a, b);
        return;
    }
    func_ov000_020be7e8(a, b);
}

void func_ov000_020bfe9c(Unk020c090cA *a, s32 b) {
    static Unk020bf958Fn v1[8] = {data_ov000_020ca03c, data_ov000_020ca0d4, data_ov000_020ca0f4, data_ov000_020ca0fc,
                                  data_ov000_020ca114, data_ov000_020ca11c, data_ov000_020ca034, data_ov000_020c9fc4};

    if (b != data_02085a7c) {
        return;
    }
    (a->*v1[a->mUnk_ac[b]])(b);
}

// non-matching: the product with 0x133 in r5 and a*12 in r8, not ip and r5; the cmp r4, r2 is before the str to
// data_ov000_020cc150, not after the last store; push {r4, r5, r6, r7, r8, r9, lr} and sub sp, sp, #4, not push
// {r4, r5, r6, r7, r8, lr} alone; size 0xb8 vs 0xac
void func_ov000_020bffdc(s32 a, u32 b) {
    func_02020250(a, b);
    data_ov000_020cc0e8[a] = 15;
    data_ov000_020cc150[a].mUnk_0 = 0x1333 - data_ov000_020cc0e8[a] * 0x133;
    data_ov000_020cc0d0[a] = 0;
    data_ov000_020cc0e0[a] = 8;
    data_ov000_020cc154[a].mUnk_0 = 0x1333 - data_ov000_020cc0e8[a] * 0x133;
    data_ov000_020cc0d8[a] = 0;
    if (a == data_02085a7c) {
        func_02012398(0x17d, 0);
    }
}

void func_ov000_020c0088(Unk020c090cA *a, s32 b) {
    if (b != data_02085a7c) {
        return;
    }
    if (((s16 *) &a->mUnk_94[1].mUnk_8)[b] > 0) {
        ((s16 *) &a->mUnk_94[1].mUnk_8)[b]--;
    }
    if (((s16 *) &a->mUnk_94[1].mUnk_8)[b] != 0) {
        return;
    }
    func_ov000_020a183c(10, 0);
}

void func_ov000_020c00f0(Unk020c090cA *a, s32 b) {
    if (((s16 *) &a->mUnk_94[1].mUnk_8)[b] > 0) {
        ((s16 *) &a->mUnk_94[1].mUnk_8)[b]--;
    }
    if (((s16 *) &a->mUnk_94[1].mUnk_8)[b] != 0) {
        return;
    }
    func_ov000_020a183c(5, 0);
}
