#include "ov127/code_020986e0_ov127.h"

void func_ov127_020986e0(void) {}

void func_ov127_020986e4(void) {
    u32 a = func_02060f24();
    s32 b;
    data_ov127_020b6f20 = 0;
    data_ov127_020b6f44 = func_02060e98();
    data_ov127_020b6f34 = 0;
    data_ov127_020b6f38 = 0;
    data_ov127_020b6f3c = 0;
    data_ov127_020b6f40 = 0;
    data_ov127_020b6f24 = 0;
    data_ov127_020b6f28 = 0;
    data_ov127_020b6f2c = 0;
    data_ov127_020b6f30 = 0;
    switch (a) {
        case 15:
            data_ov127_020b6f40 = 0;
            data_ov127_020b6f3c = 0x20000;
            data_ov127_020b6f38 = 0x30000;
            data_ov127_020b6f34 = 0x40000;
            data_ov127_020b6f30 = 0x20000;
            data_ov127_020b6f2c = 0x30000;
            data_ov127_020b6f28 = 0x40000;
            data_ov127_020b6f24 = 0x80000;
            b = 4;
            break;
        case 1:
            data_ov127_020b6f40 = 0;
            data_ov127_020b6f3c = 0;
            data_ov127_020b6f38 = 0;
            data_ov127_020b6f34 = 0;
            data_ov127_020b6f30 = 0x20000;
            data_ov127_020b6f2c = 0;
            data_ov127_020b6f28 = 0;
            data_ov127_020b6f24 = 0;
            b = 1;
            break;
        case 3:
            data_ov127_020b6f40 = 0;
            data_ov127_020b6f3c = 0x20000;
            data_ov127_020b6f38 = 0x30000;
            data_ov127_020b6f34 = 0;
            data_ov127_020b6f30 = 0x20000;
            data_ov127_020b6f2c = 0x30000;
            data_ov127_020b6f28 = 0x40000;
            data_ov127_020b6f24 = 0;
            b = 2;
            break;
        default:
            func_020045ec();
            break;
    }
    func_02056f40(b, 1);
    func_020571c4(data_ov127_020b6f44, 1);
    data_02085338 = (s32) func_ov127_02098898;
    data_02085340 = (s32) func_ov127_02098874;
    func_ov127_020986e0();
}

u32 func_ov127_02098874(u32 a, u32 b) {
    u32 r = func_ov127_020988f0(a, b);
    return ((r >> 3) & 0xffff) | ((a >> 3) << 16);
}

u32 func_ov127_02098898(u32 a, u32 b) {
    s32 v1;
    u32 v2;
    if (b != 0) {
        func_ov127_02098b08(&v1, &v2, a);
    } else {
        func_ov127_02098994(&v1, a);
    }
    return (((a >> 4) << 16) | (((u32) v1 >> 3) & 0xffff)) | (b << 31);
}

u32 func_ov127_020988f0(u32 a, u32 b) {
    u32 v1;
    u32 v2;
    if (b != 0) {
        v1 = data_ov127_020b6f20;
        v2 = v1 + ((a + 15) & 0xfff0);
        data_ov127_020b6f20 = v2;
        if (v2 < data_ov127_020b6f44) {
            return v1;
        }
        data_ov127_020b6f20 = v1;
        func_020045ec();
        return 0;
    }
    v1 = data_ov127_020b6f44;
    v2 = v1 - ((a + 15) & 0xfff0);
    data_ov127_020b6f44 = v2;
    if (data_ov127_020b6f20 < v2) {
        return v2;
    }
    data_ov127_020b6f44 = v1;
    func_020045ec();
    return 0;
}

void func_ov127_02098994(s32 *a, s32 b) {
    u32 v1 = data_ov127_020b6f24 - data_ov127_020b6f34;
    u32 v2 = data_ov127_020b6f28 - data_ov127_020b6f38;
    if (v1 >= b) {
        if (v2 >= b) {
            if ((v2 - b) * 2 > v1 - b) {
                *a = data_ov127_020b6f28 - b;
                data_ov127_020b6f28 = *a;
                return;
            }
        }
        *a = data_ov127_020b6f24 - b;
        data_ov127_020b6f24 = *a;
        return;
    }
    if (v2 >= b) {
        *a = data_ov127_020b6f28 - b;
        data_ov127_020b6f28 = *a;
        return;
    }
    u32 v3 = data_ov127_020b6f30 - data_ov127_020b6f40;
    u32 v4 = data_ov127_020b6f2c - data_ov127_020b6f3c;
    if (v3 >= b) {
        if (v4 >= b) {
            if ((v4 - b) * 2 > v3 - b) {
                *a = data_ov127_020b6f2c - b;
                data_ov127_020b6f2c = *a;
                return;
            }
        }
        *a = data_ov127_020b6f30 - b;
        data_ov127_020b6f30 = *a;
        return;
    }
    if (v4 >= b) {
        *a = data_ov127_020b6f2c - b;
        data_ov127_020b6f2c = *a;
        return;
    }
    func_ov127_020986e0();
    func_020045ec();
    *a = 0;
}

void func_ov127_02098b08(s32 *a, u32 *b, u32 c) {
    u32 v1 = data_ov127_020b6f40;
    if (v1 + c <= data_ov127_020b6f30 && data_ov127_020b6f3c + (c >> 1) <= data_ov127_020b6f2c) {
        *a = v1;
        *b = data_ov127_020b6f3c;
        data_ov127_020b6f40 = data_ov127_020b6f40 + c;
        data_ov127_020b6f3c = data_ov127_020b6f3c + (c >> 1);
        return;
    }
    u32 v2 = data_ov127_020b6f34;
    u32 v3 = v2 + c;
    if (v3 <= data_ov127_020b6f24 && v3 <= 0x60000 && data_ov127_020b6f38 + (c >> 1) <= data_ov127_020b6f28) {
        *a = v2;
        *b = data_ov127_020b6f38;
        data_ov127_020b6f34 = data_ov127_020b6f34 + c;
        data_ov127_020b6f38 = data_ov127_020b6f38 + (c >> 1);
        return;
    }
    func_ov127_020986e0();
    func_020045ec();
    *a = 0;
    *b = 0x20000;
}

void UnkStruct_02099be0::func_v5(s32 a) {
    if (a == 2) {
        data_0208b5e4 = 0;
        data_ov127_020b6f58.mUnk_04 = 0;
    }
    func_02024d90(this, a);
}

void UnkStruct_02099be0::func_v2(s32 a) {
    if (a == 2) {
        data_ov127_020b6f58.mUnk_04 = this;
        data_0208b5e4 = (u32) &data_ov127_020b6f58;
    }
    func_02024e0c(this, a);
}

void UnkStruct_02099be0::func_v21() {}

s32 UnkStruct_02099be0::func_v20() {
    return 1;
}

void UnkStruct_02099be0::func_v19() {}

// non-matching: the vtable load, the ldr #76 and the blx use r1, not r2; 3 words differ (first +0x8)
void UnkStruct_02099be0::func_ov127_02098c8c() {
    func_v19();
}

s32 func_ov127_02098ca8(void) {
    if (data_ov127_020b6f50 != 0) {
        return data_ov127_020b6f50->mUnk_78;
    }
    return 0;
}

s32 func_ov127_02098cc4(void) {
    if (data_ov127_020b6f50 != 0) {
        return data_ov127_020b6f50->mUnk_74;
    }
    return 18;
}

void func_ov127_02098ce0(void) {
    func_ov130_021233e0(0, 0x7f, 0, 0x7f000, 1);
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    if (func_ov127_02098ca8() != 1) {
        return;
    }
    func_ov130_021236b0(func_ov127_02098cc4());
}

void func_ov127_02098d3c(s32 a) {
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    func_ov127_02098ca8();
    s32 b;
    if (func_02023328(data_ov127_020b6f50->mUnk_0c)) {
        b = 0;
    } else {
        b = 0x40;
    }
    func_ov130_021233e0(a, b, 0x7f, 0x7f000, 1);
}

void func_ov127_02098da0(void) {
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    s32 a = func_ov127_02098ca8();
    if (a == 0) {
        func_ov130_02123688(1);
        return;
    }
    if (a != 1) {
        return;
    }
    func_ov130_021236b0(func_ov127_02098cc4());
}

void func_ov127_02098df8(void) {
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    if (func_ov127_02098ca8() == 0) {
        func_ov130_02123688(1);
        return;
    }
    func_ov130_021236b0(func_ov127_02098cc4());
}

// non-matching: the inner counter is in r8, the copy of r5 in r6 and the adds result in r7, not r6, r7 and r8; the same
// swap runs through the asr, and and ldr [sl] rows; 21 words differ (first +0x54)
void UnkStruct_02099be0::func_v18(s32 a, s32 b, s32 c, s32 d) {
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    u32 p;
    s32 h = d / 2;
    s32 k;
    s32 m = 15;
    i = 0;
    k = i;
    for (; i < d; i++) {
        for (j = k; j < d; j++) {
            x = a - h + j;
            y = b - h + i;
            if (x < 0 || x >= 256) {
                continue;
            }
            if (y < -0xc0 - data_ov127_020b6f54) {
                continue;
            }
            if (y < -data_ov127_020b6f54) {
                if (mUnk_6c == 0) {
                    continue;
                }
                switch (mUnk_70) {
                    case 0:
                        p = G2_GetBG0CharPtr();
                        break;
                    case 1:
                        p = G2_GetBG1CharPtr();
                        break;
                    case 2:
                        p = G2_GetBG2CharPtr();
                        break;
                    case 3:
                        p = G2_GetBG3CharPtr();
                        break;
                    default:
                        return;
                }
                y += data_ov127_020b6f54 + 0xc0;
            } else {
                if (y < 0 || y >= 0xc0) {
                    continue;
                }
                switch (mUnk_70) {
                    case 0:
                        p = G2S_GetBG0CharPtr();
                        break;
                    case 1:
                        p = G2S_GetBG1CharPtr();
                        break;
                    case 2:
                        p = G2S_GetBG2CharPtr();
                        break;
                    case 3:
                        p = G2S_GetBG3CharPtr();
                        break;
                    default:
                        return;
                }
            }
            p = p + ((x / 8 + (y / 8) * 32) * 32) + (y & 7) * 4;
            MIi_CpuCopy32((const u32 *) p, &data_ov127_020b6f4c, 4);
            data_ov127_020b6f4c = (data_ov127_020b6f4c & (-1 ^ (m << ((x & 7) * 4)))) | (c << ((x & 7) * 4));
            MIi_CpuCopy32(&data_ov127_020b6f4c, (u32 *) p, 4);
        }
    }
}

// non-matching: the sub r1, r8 result is in r6 and the subs r0, r9 result in fp, not fp and r6; the mov r5, mov r4, cmp
// and add sl rows use the same swap; 15 words differ (first +0x84)
void UnkStruct_02099be0::func_ov127_02099044(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 t;
    s32 g;
    if (a == c && b == d) {
        func_v18(a, b, e, f);
        return;
    }
    g = d;
    func_v18(a, b, e, f);
    h1 = c - a;
    h2 = d - b;
    h3 = h1;
    if (h1 < 0) {
        h3 = -h1;
    }
    h4 = h2;
    if (h2 < 0) {
        h4 = -h2;
    }
    if (h3 >= h4) {
        t = h3 / 2;
        while (1) {
            if (h1 == 0) {
                func_v18(a, b, e, f);
                return;
            }
            if (h1 > 0) {
                t += h4;
                a++;
                if (t > h3) {
                    if (h2 >= 0) {
                        b++;
                    } else {
                        b--;
                    }
                    t -= h3;
                }
                func_v18(a, b, e, f);
                if (a == c) {
                    return;
                }
            } else {
                t += h4;
                a--;
                if (t > h3) {
                    if (h2 >= 0) {
                        b++;
                    } else {
                        b--;
                    }
                    t -= h3;
                }
                func_v18(a, b, e, f);
                if (a == c) {
                    return;
                }
            }
        }
    } else {
        t = h4 / 2;
        while (1) {
            if (h2 == 0) {
                func_v18(a, b, e, f);
                return;
            }
            if (h2 > 0) {
                t += h3;
                b++;
                if (t > h4) {
                    if (h1 >= 0) {
                        a++;
                    } else {
                        a--;
                    }
                    t -= h4;
                }
                func_v18(a, b, e, f);
                if (b == g) {
                    return;
                }
            } else {
                t += h3;
                b--;
                if (t > h4) {
                    if (h1 >= 0) {
                        a++;
                    } else {
                        a--;
                    }
                    t -= h4;
                }
                func_v18(a, b, e, f);
                if (b == g) {
                    return;
                }
            }
        }
    }
}

// non-matching: lsl r5, r8, #12 at entry and add r1, r6, r1 after each Get call, not add r7, r6, r8, lsl #12 at entry
// and add r1, r0, r5; size 0x2bc vs 0x29c
void UnkStruct_02099be0::func_ov127_020992bc(u8 a, s32 b, s32 c) {
    s32 i;
    mUnk_6c = a;
    mUnk_70 = b;
    for (i = 0; i < 0x300; i++) {
        switch (mUnk_70) {
            case 0:
                if (mUnk_6c != 0) {
                    MIi_CpuClear16((u16) (i + (c << 12)), (void *) (G2_GetBG0ScrPtr() + i * 2), 2);
                }
                MIi_CpuClear16((u16) (i + (c << 12)), (void *) (G2S_GetBG0ScrPtr() + i * 2), 2);
                break;
            case 1:
                if (mUnk_6c != 0) {
                    MIi_CpuClear16((u16) (i + (c << 12)), (void *) (G2_GetBG1ScrPtr() + i * 2), 2);
                }
                MIi_CpuClear16((u16) (i + (c << 12)), (void *) (G2S_GetBG1ScrPtr() + i * 2), 2);
                break;
            case 2:
                if (mUnk_6c != 0) {
                    MIi_CpuClear16((u16) (i + (c << 12)), (void *) (G2_GetBG2ScrPtr() + i * 2), 2);
                }
                MIi_CpuClear16((u16) (i + (c << 12)), (void *) (G2S_GetBG2ScrPtr() + i * 2), 2);
                break;
            case 3:
                if (mUnk_6c != 0) {
                    MIi_CpuClear16((u16) (i + (c << 12)), (void *) (G2_GetBG3ScrPtr() + i * 2), 2);
                }
                MIi_CpuClear16((u16) (i + (c << 12)), (void *) (G2S_GetBG3ScrPtr() + i * 2), 2);
                break;
            default:
                return;
        }
    }
    switch (mUnk_70) {
        case 0:
            if (mUnk_6c != 0) {
                MIi_CpuClear16(0, (void *) G2_GetBG0CharPtr(), 0x6000);
            }
            MIi_CpuClear16(0, (void *) G2S_GetBG0CharPtr(), 0x6000);
            break;
        case 1:
            if (mUnk_6c != 0) {
                MIi_CpuClear16(0, (void *) G2_GetBG1CharPtr(), 0x6000);
            }
            MIi_CpuClear16(0, (void *) G2S_GetBG1CharPtr(), 0x6000);
            break;
        case 2:
            if (mUnk_6c != 0) {
                MIi_CpuClear16(0, (void *) G2_GetBG2CharPtr(), 0x6000);
            }
            MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
            break;
        case 3:
            if (mUnk_6c != 0) {
                MIi_CpuClear16(0, (void *) G2_GetBG3CharPtr(), 0x6000);
            }
            MIi_CpuClear16(0, (void *) G2S_GetBG3CharPtr(), 0x6000);
            break;
        default:
            return;
    }
    GX_LoadBGPltt(data_ov127_020a6ce0, c << 5, 0x20);
    GXS_LoadBGPltt(data_ov127_020a6ce0, c << 5, 0x20);
}

void func_ov127_02099558(void) {
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    data_ov127_020b6f50->func_v26();
}

s32 UnkStruct_02099640::func_v3() {
    if (mUnk_04 != 0) {
        mUnk_04->func_v25();
    }
    return 1;
}

s32 UnkStruct_02099640::func_v2() {
    if (mUnk_04 == 0) {
        return 1;
    }
    return mUnk_04->func_v24();
}

s32 UnkStruct_02099640::func_v1() {
    if (mUnk_04 != 0) {
        mUnk_04->func_v22();
    }
    return 1;
}

s32 UnkStruct_02099640::func_v0() {
    if (mUnk_04 != 0) {
        mUnk_04->func_v23();
    }
    return 1;
}

UnkStruct_02099640::UnkStruct_02099640() {
    mUnk_04 = 0;
}

s32 func_ov127_02099664(void) {
    if (data_ov127_020b6f50 != 0) {
        return data_ov127_020b6f50->mUnk_64;
    }
    return 0;
}

void func_ov127_02099680(s32 a, u8 b) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (a == data_ov127_020b7260[i].mUnk_20) {
            data_ov127_020b7260[i].mUnk_42 = b;
        }
    }
}

// non-matching: the second loop keeps the pointer in r5 and the counter in r4, not r4 and r5; 7 words differ (first
// +0x40)
void func_ov127_020996ac(s32 a) {
    UnkStruct_020b7260 *p;
    s32 i;
    if (a == 0x2f) {
        for (i = 0; i < 6; i++) {
            p = &data_ov127_020b7260[i];
            if (p->mUnk_20 != 0x2f) {
                p->func_ov127_0209a66c();
            }
        }
    } else {
        for (i = 0; i < 6; i++) {
            if (p = &data_ov127_020b7260[i], a == p->mUnk_20) {
                p->func_ov127_0209a66c();
            }
        }
    }
}

// non-matching: no strh r0, [sp, #4] and strh r0, [sp, #6] with ldrsh reloads after them, and sub sp, sp, #4 not sub
// sp, sp, #12; size 0x14c vs 0x15c
BOOL func_ov127_02099720(s32 a) {
    u32 v1;
    Unk020b7260A v2;
    s32 i;
    s32 g1;
    s32 g2;
    if (func_02021514(&v1)) {
        u8 b = data_0208b4c8[v1].mUnk_02;
        u8 c = data_0208b4c8[v1].mUnk_03;
        for (i = 0; i < 6; i++) {
            if (a == data_ov127_020b7260[i].mUnk_20 && data_ov127_020b7260[i].mUnk_43 != 0 &&
                data_ov127_020b7260[i].mUnk_1c != 1) {
                v2.mUnk_00 = data_ov127_020b7260[i].mUnk_10.mUnk_00;
                v2.mUnk_02 = data_ov127_020b7260[i].mUnk_10.mUnk_02;
                g1 = v2.mUnk_00 - b;
                g2 = v2.mUnk_02 - c;
                if (g1 <= 0x40 && g1 >= -0x40 && g2 <= 0x13 && g2 >= -0x13 && data_ov127_020b1764 != 0) {
                    data_ov127_020b7260[i].func_ov127_0209bee0();
                    if ((u32) (a - 1) <= 1) {
                        data_ov127_020b6f70 = 1;
                    }
                }
            }
        }
    } else {
        for (i = 0; i < 6; i++) {
            if (a == data_ov127_020b7260[i].mUnk_20 && data_ov127_020b7260[i].func_ov127_0209bdec()) {
                if (a != 1 && a != 2) {
                    data_ov127_020b1764 = 1;
                }
                return 1;
            }
        }
    }
    return 0;
}

void func_ov127_0209987c(s32 a, s32 b, s32 c, s32 d, s32 e, s16 f) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (data_ov127_020b7260[i].mUnk_20 == 0x2f) {
            data_ov127_020b7260[i].func_ov127_0209a798(a, b, c, d, e, f);
            return;
        }
    }
}

// non-matching: the first loop uses r1 as pointer and r0 as the stored zero, not r0 and r1; the second loop uses r1 as
// pointer and r0 as counter, not r0 and r1; 10 words differ (first +0x10)
void func_ov127_020998f8(void) {
    s32 i;
    func_ov127_020996ac(0x2f);
    for (i = 0; i < 64; i++) {
        data_ov127_020b7a10[i].mUnk_2a = 0;
    }
    u8 *p = data_ov127_020b6f74;
    for (i = 0; i < 3; i++) {
        p[0] = 0;
        p[3] = 0;
        p++;
    }
    data_ov127_020b1760 = 16;
    data_ov127_020b1764 = 1;
    data_ov127_020b6f70 = 0;
}

void func_ov127_02099984(void *a, s32 b, s32 c, s32 d, s32 e, void *f) {
    if (d == -1) {
        func_ov127_0209a1a8(a, b, c, -1, e, f);
    } else if (d == 0) {
        func_ov127_02099dfc(a, b, c, -1, e, f);
    } else {
        func_ov127_02099f78(a, b, c, -1, e, f);
    }
}

void func_ov127_02099a00(void *a, s32 b, s32 c, s32 d, s32 e) {
    if (d == -1) {
        func_ov127_0209a024(a, b, c, -1, e);
    } else if (d == 0) {
        func_ov127_02099dc8(a, b, c, -1, e);
    } else {
        func_ov127_02099ea8(a, b, c, -1, e);
    }
}

void func_ov127_02099a64(void *a, s32 b, s32 c, s32 d, s32 e) {
    if (d == -1) {
        func_ov127_0209a1a8(a, b, c, -1, e, 0);
    } else if (d == 0) {
        func_ov127_02099dfc(a, b, c, -1, e, 0);
    } else {
        func_ov127_02099f78(a, b, c, -1, e, 0);
    }
}

s32 func_ov127_02099ae0(void) {
    return data_ov127_020b6f54;
}

void func_ov127_02099af0(s32 a) {
    data_ov127_020b6f54 = a;
}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

UnkStruct_02099be0::~UnkStruct_02099be0() {
    data_ov127_020b6f50 = 0;
}

UnkStruct_02099be0::UnkStruct_02099be0() {
    data_ov127_020b6f50 = this;
    mUnk_7c = 0;
    Unk0201f3a4B *p = data_0208fb98[mUnk_0c];
    mUnk_74 = *(s32 *) ((u8 *) p + 0xc);
    mUnk_78 = (s32) p->mUnk_08;
}
