#include "ov008/code_020df110.h"

void func_ov008_020df110(void) {
    switch (data_ov008_020ee8b0) {
        case 0:
            data_ov008_020ee8b0 = 1;
            break;
        case 1:
            if (data_02088f48.func_02007cb0() != 0) {
                func_02011e7c(0x6c, 0);
                GXS_LoadOBJPltt(data_ov008_020ea478, 0, 0x200);
                func_ov008_020e023c();
                func_ov008_020dfcc0(0);
                func_ov008_020df8e8();
                data_ov008_020ee8b8 = 0;
            }
            break;
        case 2:
            if (func_ov008_020df8e8() != 0) {
                data_ov008_020ee8b0 = 3;
            }
            if (data_ov008_020ee8ac > 0) {
                data_ov008_020ee8ac--;
            }
            break;
        case 3:
            if (data_ov008_020ee8ac > 0) {
                data_ov008_020ee8ac--;
                break;
            }
            func_ov008_020df738();
            break;
        case 4:
            if (data_ov008_020ee898 == 0) {
                data_ov008_020ee898 = 1;
            } else if (data_ov008_020ee898 == 1) {
                if (data_ov008_020ee8c8 >= data_ov008_020ee8cc - 1) {
                    func_02011e3c(300);
                    data_ov008_020ee898 = 2;
                }
            }
            if (func_ov008_020df5f4() != 0) {
                data_ov008_020ee8b0 = 5;
            }
            if (data_ov008_020ee8ac > 0) {
                data_ov008_020ee8ac--;
            }
            break;
        case 5:
            if (data_ov008_020ee8ac > 0) {
                data_ov008_020ee8ac--;
                break;
            }
            if (func_ov008_020dfc08() != 0) {
                func_ov008_020df8e8();
            }
            break;
        case 6:
            if (data_ov008_020ee89c != 0) {
                func_ov008_020df58c();
            }
            break;
        case 7:
            data_ov008_020ee8a8++;
            if (data_ov008_020ee8a8 >= 60) {
                reg_G2S_DB_BLDCNT = 0;
                data_ov008_020ee8b0 = 8;
            } else {
                s32 v1 = (data_ov008_020ee8a8 * 16) / 60;
                G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 1, 32, v1, 16 - v1);
            }
            break;
        case 8:
            break;
    }
    data_ov008_020ee8b8++;
    if (data_ov008_020ee8b0 < 6) {
        func_ov008_020defc4();
    }
}

void func_ov008_020df378(void) {
    GXS_LoadOBJ(data_ov008_020eaa10, 0, 0x3800);
    GXS_LoadOBJPltt(data_ov008_020ea478, 0, 0x200);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xf00;
    void *v1 = func_020087f0(0x4a3);
    func_020635bc(v1, 0, 0x6000);
    func_020087c0(v1);
    func_02009878(0x4a4, 0);
    v1 = func_020087f0(0x4a5);
    func_0206382c(v1, 0, 0x800);
    func_020087c0(v1);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1000;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xf80;
    reg_G2_BG1OFS = 0;
    v1 = func_020087f0(0x4a6);
    func_02063554(v1, 0, 0x5000);
    func_020087c0(v1);
    func_02009918(0x4a7, 0, 0);
    v1 = func_020087f0(0x4a8);
    func_020637c4(v1, 0, 0x800);
    func_020087c0(v1);
    u32 v2 = data_02085a88 | 2;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (v2 << 8);
    data_02085a88 = v2;
    GXS_LoadBGPltt(data_ov008_020e9c48, 0, 2);
    GX_LoadBGPltt(&data_ov008_020ee8a0, 0, 2);
    func_ov008_020e023c();
    for (s32 i = 0; i < 4; i++) {
        data_ov008_020eeaa4[i].func_ov008_020dec04();
    }
    u8 *q = data_ov008_020ee924;
    for (s32 i = 0; i < 128; i++) {
        *q++ = 0;
    }
    data_ov008_020ee898 = 0;
    data_ov008_020ee89c = 0;
}

void func_ov008_020df58c(void) {
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 1, 32, 0, 16);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x100;
    data_ov008_020ee8b0 = 7;
    data_ov008_020ee8a8 = 0;
}

BOOL func_ov008_020df5f4(void) {
    s32 i;
    BOOL v1 = 1;
    for (i = 0; i < 6; i++) {
        if (data_ov008_020ee8dc[i].mUnk_04 == 1) {
            v1 &= func_ov008_020df638(i);
        }
    }
    return v1;
}

BOOL func_ov008_020df638(s32 a) {
    BOOL v1 = 1;
    s32 v2 = ((u8 *) data_ov008_020ee8dc)[a * 12];
    s32 v3 = data_ov008_020ee8dd[a * 12];
    if (v2 <= v3) {
        u8 *q = data_ov008_020ee9a4 + v2;
        do {
            s32 v4 = data_ov008_020efa64[v2];
            if (v4 >= 0x400) {
                *q = 7;
            } else {
                if (v4 <= 0) {
                    v4 += 5;
                    if (v4 > 0) {
                        data_ov008_020efa64[v2] = 1;
                        data_ov008_020eee64[v2] = v4 << 3;
                    } else {
                        data_ov008_020efa64[v2] = v4;
                    }
                } else {
                    data_ov008_020efa64[v2] = data_ov008_020efa64[v2] + data_ov008_020eee64[v2];
                    data_ov008_020eee64[v2] = data_ov008_020eee64[v2] + 12;
                    func_ov008_020dfa74(v2);
                }
                v1 = 0;
            }
            v2++;
            q++;
        } while (v2 <= data_ov008_020ee8dc[a].mUnk_01);
    }
    if (v1 == 0) {
        func_ov008_020dfb10(a, 1);
    }
    return v1;
}

void func_ov008_020df738(void) {
    s32 i;
    s32 v1 = 0;
    for (i = 0; i < 6; i++) {
        if (data_ov008_020ee8dc[i].mUnk_04 == 1) {
            s32 v2 = func_ov008_020df81c(i);
            if (v1 < v2) {
                v1 = v2;
            }
        }
    }
    for (i = 0; i < 6; i++) {
        if (data_ov008_020ee8dc[i].mUnk_04 == 1) {
            func_ov008_020df7d0(i, 224);
        }
    }
    data_ov008_020ee8b0 = 4;
    data_ov008_020ee8ac = 0x41;
}

void func_ov008_020df7d0(s32 a, s32 b) {
    s32 v1 = data_ov008_020ee8dc[a].mUnk_00;
    s32 v2 = data_ov008_020ee8dd[a * 12];
    if (v1 > v2) {
        return;
    }
    do {
        data_ov008_020efa64[v1] = data_ov008_020efa64[v1] - b;
        v1++;
    } while (v1 <= v2);
}

// non-matching: ldr r0 at +0xc and ldrb r1, [r0, r3] at +0x14 use r0 for the base, not r1; v4 in lr, not ip, and q in
// ip, not lr; 7 words differ (first +0xc)
s32 func_ov008_020df81c(s32 a) {
    s32 v2 = ((u8 *) data_ov008_020ee8dc)[a * 12];
    s32 v1 = data_ov008_020ee8de[a * 12] - 88;
    s32 v3 = 0;
    if (v1 < 0) {
        v1 = -v1;
    }
    s32 v4 = data_ov008_020ee8dd[a * 12];
    if (v2 <= v4) {
        u8 *q = data_ov008_020ee9a4 + v2;
        do {
            s32 v5 = data_ov008_020ef264[v2];
            if (v5 > 124) {
                data_ov008_020efa64[v2] = v1 + (v5 - 124);
            } else {
                data_ov008_020efa64[v2] = v1 + (124 - v5);
            }
            data_ov008_020eee64[v2] = 0;
            if (data_ov008_020efa64[v2] > v3) {
                v3 = data_ov008_020efa64[v2];
            }
            data_ov008_020ef664[v2] = 0;
            data_ov008_020ef864[v2] = 0;
            v2++;
            *q++ = 0;
        } while (v2 <= v4);
    }
    return v3;
}

BOOL func_ov008_020df8e8(void) {
    s32 i;
    BOOL v1 = 1;
    for (i = 0; i < 6; i++) {
        if (data_ov008_020ee8dc[i].mUnk_04 != 0) {
            v1 &= func_ov008_020df92c(i);
        }
    }
    return v1;
}

// non-matching: v3 in r9, not fp; rsb r2, r1, #80 after asr r1, r1, #9, not sub r2, r5, r1, asr #9 with mov r5, #80;
// ldr fp loads the data_ov008_020eee64 base before the loop, not ldr r1 inside it; q in r8 and the data_ov008_020efa64
// base in r6, not r9 and r7; 36 words differ (first +0x38)
BOOL func_ov008_020df92c(s32 a) {
    *(s32 *) ((u8 *) data_ov008_020ee8e4 + a * 12) = (*(s32 *) ((u8 *) data_ov008_020ee8e4 + a * 12) + 1) & 0x3f;
    s32 v1 = ((u8 *) data_ov008_020ee8dc)[a * 12];
    s32 v2 = data_ov008_020ee8dd[a * 12];
    BOOL v3 = 1;
    if (v1 <= v2) {
        u8 *q = data_ov008_020ee9a4 + v1;
        do {
            s32 v4 = data_ov008_020efa64[v1];
            if (v4 == 0) {
                *q = 0;
            } else {
                v3 = 0;
                s32 v5 = (((data_ov008_020eee64[v1] + data_ov008_020ee8dc[a].mUnk_08) & 31) << 11) >> 4;
                s32 v6 = 80 - ((data_02080304[(v5 << 1) + 1] + 0x1000) >> 9);
                if (v6 < 16) {
                    v6 = 16;
                }
                if (v4 <= v6) {
                    data_ov008_020efa64[v1] = 0;
                    data_ov008_020ef664[v1] = 0;
                    data_ov008_020ef864[v1] = 0;
                    *q = 0;
                } else {
                    data_ov008_020efa64[v1] = data_ov008_020efa64[v1] - v6;
                    func_ov008_020dfa74(v1);
                }
            }
            q++;
            v1++;
        } while (v1 <= data_ov008_020ee8dc[a].mUnk_01);
    }
    if (v3 == 0) {
        func_ov008_020dfb10(a, 0);
    }
    return v3;
}

// non-matching: cmp lr, #1024 after both mul instructions, not before them; mul r2, lr, r1 then mul r3, lr, r3, not mul
// ip, lr, r2 then mul r2, lr, r1; data_ov008_020efa64 loaded into r2, not data_02080304 into r3; asr r2, r3, #12 after
// the strblt, not asr ip, ip, #12 before the ldrlt; 21 words differ (first +0x14)
void func_ov008_020dfa74(s32 a) {
    s32 v1 = (data_ov008_020eeb64[a] >> 4) << 1;
    s32 v3 = data_02080304[v1 + 1];
    s32 v4 = data_02080304[v1];
    s32 v2 = data_ov008_020efa64[a];
    s32 v5 = v2 * v3;
    data_ov008_020ef864[a] = (v2 * v4) >> 12;
    if (v2 >= 0x400) {
        data_ov008_020ee9a4[a] = 7;
    } else {
        data_ov008_020ee9a4[a] = (v2 >> 7) & 7;
    }
    data_ov008_020ef664[a] = v5 >> 12;
}

// non-matching: add r8, r2, r3 before the cmp r9, r0, not r7 after the popgt; p in r8 and v4 in r7, not r7 and r8;
// ldrsh into r0 and ldr into r1 with add r0, r1, r0, not ldrsh into r1 and ldr into r0 with add r0, r0, r1; 18 words
// differ (first +0x24)
void func_ov008_020dfb10(s32 a, s32 b) {
    s32 v1 = ((u8 *) data_ov008_020ee8dc)[a * 12];
    s32 v2 = data_ov008_020ee8dd[a * 12];
    if (v1 > v2) {
        return;
    }
    Unk020ee8dc *p = (Unk020ee8dc *) ((u8 *) data_ov008_020ee8dc + a * 12);
    do {
        s32 v3 = data_ov008_020efa64[v1];
        if (v3 > 0) {
            if (b == 0 || v3 <= 0x400) {
                s32 v4 = v3 >> 6;
                s32 v5 = data_ov008_020ef064[v1];
                if (v4 > 8) {
                    v4 = 8;
                }
                s32 v6 = (((p->mUnk_08 % v5) << 16) / v5) & 0xffff;
                s32 v7 = (data_02080304[((v6 >> 4) << 1) + 1] + 0x1000) * v4 >> 9;
                data_ov008_020ef864[v1] += v7 - (v4 << 3);
            }
        }
        v1++;
    } while (v1 <= p->mUnk_01);
}

BOOL func_ov008_020dfc08(void) {
    data_ov008_020ee8c8 = data_ov008_020ee8c8 + 1;
    if (data_ov008_020ee8c8 >= data_ov008_020ee8cc) {
        data_ov008_020ee8b0 = 6;
        return 0;
    }
    data_ov008_020ee8c4 = 0;
    for (s32 i = 0; i < 6; i++) {
        Unk020ee8dc *p = &data_ov008_020ee8dc[i];
        if (p->mUnk_04 == 1) {
            func_ov008_020dec88(i);
            p->mUnk_04 = 0;
        } else if (p->mUnk_04 == 2) {
            data_ov008_020ee8c4 = p->mUnk_01 + 1;
        }
    }
    func_ov008_020dfcc0(data_ov008_020ee8c8);
    return 1;
}

void func_ov008_020dfcc0(s32 a) {
    s32 v1 = -1;
    s32 v2 = data_ov008_020ee8c0;
    s32 i;
    for (i = 0; i < v2; i++) {
        if (a == data_ov008_020ea678[i].mUnk_04) {
            v1 = i;
            break;
        }
    }
    if (v1 == -1) {
        return;
    }
    s32 v3 = 0;
    Unk020ee8dc *p = data_ov008_020ee8dc;
    for (i = 0; i < 6; i++, p++) {
        if (a != data_ov008_020ea678[v1].mUnk_04) {
            break;
        }
        v3++;
        if (p->mUnk_04 == 0) {
            p->mUnk_02 = data_ov008_020ea678[v1].mUnk_05;
            p->mUnk_03 = data_ov008_020ea678[v1].mUnk_06;
            p->mUnk_00 = data_ov008_020ee8c4;
            func_ov008_020dfe5c(p->mUnk_02, (u8 *) data_ov008_020ea678[v1].mUnk_00, 0);
            p->mUnk_01 = data_ov008_020ee8c4 - 1;
            p->mUnk_08 = 0;
        }
        if (data_ov008_020ea678[v1].mUnk_07 != 0) {
            p->mUnk_04 = 2;
        } else {
            p->mUnk_04 = 1;
        }
        v1++;
    }
    s32 v4 = (data_ov008_020ee8a4 * (v3 + data_ov008_020ee8bc)) >> 6;
    data_ov008_020ee8ac = v4 - data_ov008_020ee8b4 + 90;
    if (a == 0) {
        data_ov008_020ee8ac = 0x1be;
    }
    data_ov008_020ee8b4 = v4;
    data_ov008_020ee8bc = data_ov008_020ee8bc + v3;
    data_ov008_020ee8b0 = 2;
}

// non-matching: b[i] address in r9 and v3 in sl, not sl and r9; ldrb r3, [r9] at +0xa4 before ldr r0, [pc, #352], not
// after it; sub r1, r0, #124 before ldr r0, [sp, #8], not after it (rsb at +0x104 likewise); 36 words differ (first
// +0x5c)
void func_ov008_020dfe5c(s32 a, u8 *b, s32 c) {
    s32 v1 = 128 - (func_ov008_020e035c(b, 40) >> 1);
    s32 v2 = a - 88;
    s32 i;
    if (v2 < 0) {
        v2 = -v2;
    }
    for (i = 0; i < 40; i++) {
        if (b[i] >= 105) {
            return;
        }
        if (b[i] != 104) {
            s32 v3 = data_ov008_020ee8c4;
            if (v3 >= 128) {
                return;
            }
            data_ov008_020ef264[v3] = v1 - func_ov008_020e03d4(b[i]);
            data_ov008_020ef464[v3] = a;
            s32 v4 = data_ov008_020ef264[v3];
            data_ov008_020eec64[v3] = ((b[i] & 15) << 1) + ((b[i] & 0x70) << 2);
            data_ov008_020eea24[v3] = b[i];
            if (v4 > 124) {
                data_ov008_020ef664[data_ov008_020ee8c4] = ((v2 + (v4 - 124)) * 2 + 80) << 4;
            } else {
                data_ov008_020ef664[data_ov008_020ee8c4] = ((v2 + (124 - v4)) * 2 + 80) << 4;
            }
            data_ov008_020efa64[data_ov008_020ee8c4] = data_ov008_020ef664[data_ov008_020ee8c4];
            v3 = data_ov008_020ee8c4;
            data_ov008_020eee64[v3] = (func_0200693c() & 0x7c) >> 2;
            data_ov008_020ef064[v3] = ((func_0200693c() & 0x7c) >> 2) + 10;
            data_ov008_020ef864[v3] = 0;
            data_ov008_020efc64[v3] = 0;
            data_ov008_020efe64[v3] = 0;
            for (s32 j = 0; j < 4; j++) {
                data_ov008_020f0c64[j][v3] = 0;
                data_ov008_020f0464[j][v3] = 0;
            }
            v3 = data_ov008_020ee8c4;
            u16 v6 = func_01ffcedc(data_ov008_020ef464[v3] - 96, data_ov008_020ef264[v3] - 124);
            data_ov008_020ee9a4[v3] = 7;
            data_ov008_020eeb64[v3] = v6;
            data_ov008_020ee8c4 = data_ov008_020ee8c4 + 1;
        }
        v1 += func_ov008_020e03b0(b[i]);
    }
}

// non-matching: p in r4, q in r6 and r in r5, not r6, r5 and r4; 13 words differ (first +0x28)
void func_ov008_020e00a0(void) {
    BOOL v1 = 1;
    s32 v2;
    s32 v3;
    s32 j;
    u8 *q;
    u8 *r;
    Unk020ee8dc *p;
    s32 i;
    p = data_ov008_020ee8dc;
    for (i = 0; i < 6; i++, p++) {
        if (p->mUnk_04 == 0) {
            continue;
        }
        j = p->mUnk_00;
        if (j > p->mUnk_01) {
            continue;
        }
        q = data_ov008_020ee924 + j;
        r = data_ov008_020ee9a4 + j;
        do {
            data_ov008_020e9c68.mUnk_04h =
                (data_ov008_020e9c68.mUnk_04h & ~0x3ff) | ((u16) data_ov008_020eec64[j] & 0x3ff);
            v2 = (*q >> 2) + *r;
            v3 = p->mUnk_03;
            if (v2 >= 7) {
                v2 = 7;
            }
            if (func_ov008_020def48(j) != 0) {
                if (v3 == 0) {
                    v3 = 8;
                } else {
                    v3 = 0;
                }
            }
            v1 &= func_0200c32c(&data_ov008_020e9c68,
                                data_ov008_020ef264[j] + (data_ov008_020ef664[j] >> 4) + (data_ov008_020efc64[j] >> 8),
                                data_ov008_020ef464[j] + (data_ov008_020ef864[j] >> 4) + (data_ov008_020efe64[j] >> 8),
                                4, v2 + v3, 0, 0);
            j++;
            q++;
            r++;
        } while (j <= p->mUnk_01);
    }
}

void func_ov008_020e023c(void) {
    data_ov008_020ee8c4 = 0;
    data_ov008_020ee8c8 = 0;
    data_ov008_020ee8ac = 0;
    data_ov008_020ee8b0 = 0;
    s32 i;
    for (i = 0; i < 6; i++) {
        data_ov008_020ee8dc[i].mUnk_04 = 0;
    }
    data_ov008_020ee8c0 = 0;
    data_ov008_020ee8cc = 0;
    for (i = 0; i >= 0; i++) {
        data_ov008_020ee8c0++;
        if (data_ov008_020ea678[i].mUnk_00 == 0) {
            data_ov008_020ee8cc++;
            break;
        }
        if (data_ov008_020ea678[i].mUnk_04 > data_ov008_020ee8cc) {
            data_ov008_020ee8cc = data_ov008_020ea678[i].mUnk_04;
        }
    }
    data_ov008_020ee8a4 = ((0x3f07 - (data_ov008_020ee8cc - 1) * 155) << 6) / (data_ov008_020ee8c0 - 1);
    data_ov008_020ee8b4 = 0;
    data_ov008_020ee8bc = 0;
}

s32 func_ov008_020e035c(u8 *a, s32 b) {
    s32 v1 = 0;
    for (s32 i = 0; i < b; i++) {
        if (a[i] >= 105) {
            return v1;
        }
        v1 += func_ov008_020e03b0(a[i]);
    }
    return v1;
}

s32 func_ov008_020e03b0(u32 a) {
    if (a > 104) {
        return 0;
    }
    if (a == 104) {
        return 8;
    }
    return data_ov008_020ea410[a];
}

s32 func_ov008_020e03d4(u32 a) {
    if (a >= 104) {
        return 0;
    }
    return data_ov008_020ea3a8[a];
}

void func_ov008_020e03ec(void) {
    func_0207ff4c(data_ov008_020eeaa4, 4, 0x30, (void *) func_ov008_020dec38);
}

UnkStruct_020ee2dc::~UnkStruct_020ee2dc() {}

UnkStruct_02039208 *func_ov008_020e0528(void) {
    return (UnkStruct_02039208 *) &data_ov008_020f14f0;
}

void func_ov008_020e0534(UnkStruct_02039208 *a) {
    data_ov008_020f14f0.mUnk_04 = a->mUnk_04;
    data_ov008_020f14f0.mUnk_08 = a->mUnk_08;
    data_ov008_020f14f0.mUnk_0c = a->mUnk_0c;
}

void UnkStruct_020e0590::func_ov008_020e0558() {
    func_ov008_020e0634();
}

BOOL UnkStruct_020e0590::func_ov008_020e0564() {
    if (func_ov008_020e06f4() != 0) {
        data_ov008_020f146c = 1;
        return 1;
    }
    return 0;
}

void UnkStruct_020e0590::func_ov008_020e0590() {
    if (mUnk_90.func_0201fe34() != 0 && func_ov008_020e0834(3) != 0) {
        return;
    }
    if (((u32) (mUnk_90.mUnk_04 << 4) >> 16) == 0x31) {
        func_02012398(0x192, (Unk02012038 *) &mUnk_e4);
    }
    func_02019138();
}

// non-matching: the 0 for str [r4, #148] and the 1 for strb are in r1, not r0, and the data_ov008_020f1468 address in
// r0, not r1; 5 words differ (first +0x28)
void UnkStruct_020e0590::func_ov008_020e05ec() {
    func_02018fb8(0, 4, 0x40000000, 0x1000, 0);
    mUnk_90.mUnk_04 = 0;
    data_ov008_020f1468 = 1;
}
