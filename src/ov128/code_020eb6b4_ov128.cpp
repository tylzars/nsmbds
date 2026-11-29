#include "ov128/code_020eb6b4_ov128.h"

static inline s32 func_ov128_020eb6b4_inline(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

// non-matching: regs: the mUnk_0c base is in r1 (ldrh r4, [r1, r3]) and the mUnk_08 base in r2 (ldr r4, [r2, r3]), not
// r2 and r1; the second pool word loads into r2, not ip; 7 words differ (first +0x14)
void UnkStruct_020e90c0::func_ov128_020eb6b4(s32 a) {
    mUnk_2520[a].mUnk_00 +=
        func_ov128_020eb6b4_inline(data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2 + 1], mUnk_2520[a].mUnk_08);
    mUnk_2520[a].mUnk_04 +=
        func_ov128_020eb6b4_inline(data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2], mUnk_2520[a].mUnk_08);
}

void UnkStruct_020e90c0::func_ov128_020eb778() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2520[i].mUnk_17 != 0) {
            if (mUnk_2520[i].mUnk_18 == 1) {
                mUnk_2520[i].mUnk_18 = 2;
            }
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020eb7b0(s32 a) {
    mUnk_2520[a].mUnk_0e = 0;
    func_ov128_020eb6b4(a);
    func_ov128_020eb5b8(a);
    if (data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2 + 1] >= 0) {
        mUnk_2520[a].mUnk_1e = 1;
    } else {
        mUnk_2520[a].mUnk_1e = 0;
    }
}

void UnkStruct_020e90c0::func_ov128_020eb82c(s32 a) {
    mUnk_2520[a].mUnk_1a = 1;
    mUnk_2520[a].mUnk_0e = 96;
    mUnk_2520[a].mUnk_19 = 0;
    mUnk_2520[a].mUnk_18 = 1;
    mUnk_2520[a].mUnk_08 = 0xc00;
    if (mUnk_2520[a].mUnk_1f != 0) {
        if (mUnk_2520[a].mUnk_1f == 8) {
            mUnk_2520[a].mUnk_08 -= 512;
        } else {
            mUnk_2520[a].mUnk_08 += (mUnk_2520[a].mUnk_1f - 1) << 9;
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020eb8b4(s32 a) {
    if (mUnk_2520[a].mUnk_18 >= 6) {
        return;
    }
    mUnk_2520[a].mUnk_10++;
    if (mUnk_2520[a].mUnk_10 < 15) {
        return;
    }
    mUnk_2520[a].mUnk_10 = 0;
    mUnk_2520[a].mUnk_1d++;
    if (mUnk_2520[a].mUnk_1d >= 3) {
        mUnk_2520[a].mUnk_1d = 0;
    }
}

void UnkStruct_020e90c0::func_ov128_020eb940() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2520[i].mUnk_17 != 0) {
            (this->*data_ov128_02106460[mUnk_2520[i].mUnk_18])(i);
            func_ov128_020eb8b4(i);
        }
    }
}

// non-matching: frame, regs, order: the two table loads come before cmp r9, #0, not after the pople; f at [sp, #4] and
// the first table value at [sp, #8], not [sp, #8] and [sp, #4]; mov r0, #65536 before ldr r7 and mov r6, r8, not after
// them; mla r1, r8, r0, fp, not mla r1, r0, r8, fp; 17 words differ (first +0xdc)
void UnkStruct_020e90c0::func_ov128_020eb9bc() {
    s32 a = mUnk_64;
    if (a >= 15) {
        s32 b = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
        if (b + 10 == mUnk_2ae3) {
            b += ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 3 >> 15) + 1;
            if (b >= 4) {
                b -= 4;
            }
        }
        a = b + 10;
    }
    mUnk_2ae3 = a;
    s32 c = data_ov128_020fbb3c[a];
    mUnk_2ae5 = c;
    u16 d = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15 << 12;
    s32 e = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15 << 3) + 96 << 12;
    s32 f = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15 << 3) + 96 << 12;
    s32 g = data_ov128_020fbbb4[a];
    s32 h = data_ov128_020fbb78[a];
    s32 k = 0x10000;
    for (s32 i = 0; i < c; i++) {
        if (g == 0) {
            mUnk_2520[i].mUnk_00 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 15 >> 15 << 4) + 16 << 12;
            mUnk_2520[i].mUnk_04 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 11 >> 15 << 4) + 16 << 12;
            mUnk_2520[i].mUnk_0c = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15 << 11;
        } else {
            mUnk_2520[i].mUnk_00 = e;
            mUnk_2520[i].mUnk_04 = f;
            mUnk_2520[i].mUnk_0c = i * (k / c) + d;
        }
        mUnk_2520[i].mUnk_1f = h;
        mUnk_2520[i].mUnk_0e = 0;
        mUnk_2520[i].mUnk_10 = 0;
        mUnk_2520[i].mUnk_12 = 0;
        mUnk_2520[i].mUnk_14 = 0;
        mUnk_2520[i].mUnk_17 = 1;
        mUnk_2520[i].mUnk_18 = 0;
        mUnk_2520[i].mUnk_19 = 0;
        mUnk_2520[i].mUnk_1b = 0;
        mUnk_2520[i].mUnk_1c = 0;
        mUnk_2520[i].mUnk_1d = 0;
        if (data_02080304[(mUnk_2520[i].mUnk_0c >> 4) * 2 + 1] >= 0) {
            mUnk_2520[i].mUnk_1e = 1;
        } else {
            mUnk_2520[i].mUnk_1e = 0;
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ebc34() {
    if (mUnk_2ae0 == 0) {
        return;
    }
    if (mUnk_2ae7 != 0) {
        return;
    }
    s32 a = 0;
    func_ov128_020ebd4c();
    if (mUnk_2add != 0) {
        s32 c = mUnk_2aac - mUnk_2ab4;
        s32 b = mUnk_2ab0 - mUnk_2ab8;
        if (func_02046030(c * c + b * b) <= 3) {
            a = 1;
        }
        if (a == 0) {
            func_ov127_02099044(this, mUnk_2ab4, mUnk_2ab8, mUnk_2aac, mUnk_2ab0, 0, 8);
            mUnk_2ac8 = func_ov130_02123120(mUnk_2ac8, 1, 0x17b, 4, 0, 0, func_ov130_02123200(mUnk_2aac << 12), 0);
        }
    }
    if (a == 0) {
        mUnk_2ab4 = mUnk_2aac;
        mUnk_2ab8 = mUnk_2ab0;
    }
}

void UnkStruct_020e90c0::func_ov128_020ebd4c() {
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        if (mUnk_2add == 0) {
            mUnk_2aac = data_0208b4c8[data_0208b4c4].mUnk_02;
            mUnk_2ab0 = data_0208b4c8[data_0208b4c4].mUnk_03;
            mUnk_2ab4 = mUnk_2aac;
            mUnk_2ab8 = mUnk_2ab0;
            mUnk_2add++;
        }
    }
    if (data_0208b4c8[data_0208b4c4].mUnk_00 == 0) {
        mUnk_2add = 0;
    }
    if (mUnk_2add != 0) {
        mUnk_2aac = data_0208b4c8[data_0208b4c4].mUnk_02;
        mUnk_2ab0 = data_0208b4c8[data_0208b4c4].mUnk_03;
    }
}

void UnkStruct_020e90c0::func_ov128_020ebe10() {
    for (s32 i = 0; i < 16; i++) {
        mUnk_2520[i].mUnk_00 = 0;
        mUnk_2520[i].mUnk_04 = 0;
        mUnk_2520[i].mUnk_0e = 0;
        mUnk_2520[i].mUnk_10 = 0;
        mUnk_2520[i].mUnk_12 = 0;
        mUnk_2520[i].mUnk_17 = 0;
        mUnk_2520[i].mUnk_18 = 0;
        mUnk_2520[i].mUnk_19 = 0;
        mUnk_2520[i].mUnk_1a = 0;
        mUnk_2520[i].mUnk_1b = 0;
        mUnk_2520[i].mUnk_1c = 0;
        mUnk_2520[i].mUnk_1d = 0;
        mUnk_2520[i].mUnk_1e = 0;
        mUnk_2520[i].mUnk_16 = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        mUnk_2760[i].mUnk_00 = 0;
        mUnk_2760[i].mUnk_04 = 0;
        mUnk_2760[i].mUnk_08 = 0;
        mUnk_2760[i].mUnk_09 = 0;
        mUnk_2760[i].mUnk_0a = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        mUnk_2820[i].mUnk_0d = 0;
        mUnk_2820[i].mUnk_0e = 0;
    }
    mUnk_2aac = 0;
    mUnk_2ab0 = 0;
    mUnk_2ab4 = 0;
    mUnk_2ab8 = 0;
    mUnk_2abc = 0;
    mUnk_2ac0 = 0;
    mUnk_2ad0 = 0;
    mUnk_2acc = 0;
    mUnk_2ace = 0;
    mUnk_2add = 0;
    mUnk_2adf = 0;
    mUnk_2ae0 = 0;
    mUnk_2ad4 = 0;
    mUnk_2ada = 0;
    mUnk_2adb = 0;
    mUnk_2adc = 0;
    mUnk_2ae1 = 0;
    func_ov128_020ea198();
    func_ov128_020e9c0c();
    mUnk_2ad8 = 0;
    mUnk_2ae4 = 0;
    func_ov128_020e9aec();
    mUnk_2ac8 = 0;
    mUnk_2ae6 = 255;
    mUnk_2ae7 = 0;
}

void UnkStruct_020e90c0::func_ov128_020ebf58() {
    func_ov128_020e9a18();
    func_ov128_020eb940();
    func_ov128_020ea4f8();
    if (mUnk_2acc == 0) {
        return;
    }
    mUnk_2acc--;
    if ((s16) mUnk_2acc > 0) {
        return;
    }
    mUnk_2acc = 0;
    if (mUnk_2adf != 0) {
        func_ov128_020ba26c(0);
        UnkStruct_020bb3b4 *a = data_ov128_02104384;
        if (a != NULL) {
            if (a->mUnk_a8 < 9999) {
                a->mUnk_a8++;
            }
            if (a->mUnk_a8 > a->mUnk_ac) {
                a->mUnk_ac = a->mUnk_a8;
            }
        }
        func_ov128_020b949c(data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_a8 : 0);
    } else {
        if (func_ov128_020b954c() != 0) {
            mUnk_2adb = 0;
        }
        data_ov128_020fe420 = 128;
        data_ov128_020fe41c = -128;
        func_ov128_020ba26c(18);
    }
    mUnk_b2 = 0;
}

void UnkStruct_020e90c0::func_ov128_020ec054() {
    func_ov128_020e9a18();
    func_ov128_020ebc34();
    if (mUnk_2acc != 0) {
        mUnk_2acc--;
        if ((s16) mUnk_2acc > 0) {
            return;
        }
        if (mUnk_2adf != 0) {
            func_ov128_020ea444();
            mUnk_2ace = 96;
            return;
        }
        func_ov128_020ea444();
        func_ov128_020eaac8();
        mUnk_2ace = 96;
        return;
    }
    func_ov128_020ea29c();
    func_ov128_020eb940();
    if (func_ov128_020ea258() != 0) {
        return;
    }
    if (mUnk_2ace != 0) {
        func_ov128_020e9b00();
        mUnk_2ace--;
        if ((s16) mUnk_2ace < 0) {
            mUnk_2ace = 0;
        }
        return;
    }
    func_ov128_020ea230();
    mUnk_2aa8 = 4;
    mUnk_2acc = 96;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    data_0208b590 &= ~1;
    func_ov130_021232a8(0x17a);
    func_ov128_020e9108();
    if (mUnk_2adf == 0) {
        return;
    }
    func_ov130_021232a8(0x175);
}

void UnkStruct_020e90c0::func_ov128_020ec1ac() {
    if (mUnk_2ad6 != 0) {
        mUnk_2ad6--;
        if (mUnk_2ad6 == 0) {
            func_ov127_020996ac(14);
            if (mUnk_b3 == 0) {
                mUnk_b2 = 1;
                mUnk_b3 = 1;
                mUnk_b0 = 0;
            }
        }
    }
    func_ov128_020ea674();
    func_ov128_020ebc34();
    func_ov128_020eb940();
    func_ov128_020ea8e0();
    func_ov128_020ea718();
    func_ov128_020e9a18();
    func_ov128_020ea958();
}

void UnkStruct_020e90c0::func_ov128_020ec238() {
    func_ov128_020ea0f4();
    func_ov128_020e9be4();
    func_ov128_020eb940();
}

void UnkStruct_020e90c0::func_ov128_020ec258() {
    mUnk_2aa8 = 1;
}

// non-matching: regs, sched: the inner counter is in r9 (ldr r9, [sp, #8]) and adds r7, r9, r0, not the counter in r7
// and adds r9, r7, r0; ldr r7, [sp, #20], not ldr r8; mov r1, r8 after ldr r2, [sp], not before ldr r2, [sp, #16]; 25
// words differ (first +0x4c)
void UnkStruct_020e90c0::func_v2(s32 a, s32 b, s32 c, s32 d) {
    s32 e = d / 2;
    for (s32 j = 0; j < d; j++) {
        for (s32 k = 0; k < d; k++) {
            if ((data_ov128_02100604[j] & 1 << k * 4) != 0) {
                u32 *p;
                u32 v;
                s32 x = k + (a - e);
                s32 y = j + (b - e);
                if (x >= 0 && x < 256 && y >= -0xc0 - data_ov127_020b6f54 && y >= 0 && y < 192) {
                    p = (u32 *) (G2S_GetBG0CharPtr() + ((x / 8 + y / 8 * 32) * 32) + (y & 7) * 4);
                    MIi_CpuCopy32(p, &v, 4);
                    v = v & (-1 ^ 15 << (x & 7) * 4) | c << (x & 7) * 4;
                    MIi_CpuCopy32(&v, p, 4);
                }
            }
        }
    }
}

void UnkStruct_020e90c0::func_v13() {
    func_ov127_020996ac(8);
}

void UnkStruct_020e90c0::func_v3(s32 a) {
    if (a == 0) {
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    } else {
        mUnk_a8 = 0;
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    }
    func_ov128_020ebe10();
    func_ov128_020ea14c();
    func_ov128_020e9be8();
    func_ov128_020eb9bc();
    MIi_CpuClear16(0x1111, (void *) G2S_GetBG0CharPtr(), 0x6000);
    mUnk_2aa8 = 0;
    func_ov127_020996ac(47);
    mUnk_2ad6 = 32;
    func_ov127_0209987c(14, 128, 168, 1, -1, 16);
    void *v1 = func_020087f0(0xd907);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    func_020087c0(v1);
}

BOOL UnkStruct_020e90c0::func_vd9() {
    func_ov128_020bb07c(224, 20, 1);
    func_ov128_020ea1ac();
    func_ov128_020ea608();
    func_ov128_020ea78c();
    func_ov128_020ea490();
    func_ov128_020eaa20();
    func_ov128_020e9c20();
    func_ov128_020e9b98();
    func_ov128_020e9184();
    return 1;
}

BOOL UnkStruct_020e90c0::func_vd6() {
    (this->*data_ov128_02106410[mUnk_2aa8])();
    func_ov128_020ea808();
    return 1;
}

// non-matching: regs: after the first data_0208b594 store the reg_G2_BG3CNT address is in r1 (ldr r1, [pc, #756]), the
// value in r5 (ldrh r5, [r1]) and the zero in r4 (mov r4, #0), not the address in r5, the value in r4 and the zero in
// r3; 18 words differ (first +0x60)
BOOL UnkStruct_020e90c0::func_ov128_020ec570() {
    reg_G2_BG2CNT &= ~3;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1210;
    MIi_CpuClear16(0x5300, (void *) G2_GetBG2ScrPtr(), 2048);
    data_0208b594 |= 8;
    reg_G2_BG3CNT &= ~3;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x9310;
    void *v1 = func_020087f0(0xd900);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG2CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xd901);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xd903);
    func_0206368c(v1, 0, 2048);
    func_020087c0(v1);
    v1 = func_020087f0(0xd902);
    func_0206368c(v1, 2048, 2048);
    func_020087c0(v1);
    void *v2 = func_020087f0(0xd907);
    void *v3 = func_020087f0(0xd908);
    func_02067258((u8 *) v2, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v3, 0, 256);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x218;
    reg_G2S_DB_BG0CNT &= ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT &= ~3;
    MIi_CpuClear16(0, (void *) G2S_GetBG0ScrPtr(), 2048);
    func_ov127_020992bc(0, 0, 0);
    MIi_CpuClear16(0x1111, (void *) G2S_GetBG0CharPtr(), 0x6000);
    data_0208b590 |= 4;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x408;
    v1 = func_020087f0(0xd904);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG2CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xd905);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xd906);
    func_020636f4(v1, 0, 2048);
    func_020087c0(v1);
    func_02067258((u8 *) v2, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v2);
    func_020087c0(v3);
    func_ov127_02099af0(32);
    func_ov128_020ebe10();
    mUnk_2ae3 = 255;
    func_ov128_020e9be8();
    func_ov128_020ea14c();
    func_ov128_020eb9bc();
    mUnk_2aa8 = 1;
    mUnk_2ad6 = 32;
    func_ov127_0209987c(14, 128, 168, 1, -1, 16);
    data_ov128_020fe3e8 = 128;
    data_ov128_020fe3ec = -128;
    mUnk_a8 = 0;
    return 1;
}

UnkStruct_020e90c0 *func_ov128_020ec91c(void) {
    return new UnkStruct_020e90c0();
}

// non-matching: order: the pool word at +0x7c holds the UnkStruct_020d4b9c destructor symbol, not func_ov128_020eca84;
// 1 word differs (first +0x7c)
UnkStruct_020ee494::~UnkStruct_020ee494() {}

UnkStruct_020d4b9c::~UnkStruct_020d4b9c() {}

void UnkStruct_020eca9c::func_ov128_020eca9c(s32 a) {
    if (mUnk_04 == 0) {
        return;
    }
    if (mUnk_08 == 0) {
        return;
    }
    func_ov127_0209a024(data_ov128_02101558, 208, data_ov128_020fbbf0[mUnk_00] - a - 8, -1, -1);
}

void UnkStruct_020eca9c::func_ov128_020ecb00() {
    if (mUnk_04 == 0) {
        return;
    }
    if (func_0204354c(&mUnk_02, 0, 1)) {
        mUnk_04 = 0;
    }
    if ((mUnk_02 / 10 & 1) != 0) {
        mUnk_08 = 0;
    } else {
        mUnk_08 = 1;
    }
}

void UnkStruct_020eca9c::func_ov128_020ecb64(s16 a) {
    mUnk_00 = a;
    mUnk_02 = 60;
    mUnk_08 = 1;
    mUnk_04 = 1;
    func_ov130_021232a8(0x146);
}

void UnkStruct_020eca9c::func_ov128_020ecb90() {
    mUnk_04 = 0;
    mUnk_08 = 0;
}

void UnkStruct_020eca9c::func_ov128_020ecba0() {
    mUnk_04 = 0;
    mUnk_08 = 0;
}

void func_ov128_020ecbb0(UnkStruct_020d4b9c *a) {
    if (a->mUnk_2c == 0) {
        return;
    }
    func_ov128_020b8ecc(a->mUnk_04.mUnk_04 >> 12, a->mUnk_04.mUnk_08 >> 12, a->mUnk_2a, -1, -1, 0, 0);
}
