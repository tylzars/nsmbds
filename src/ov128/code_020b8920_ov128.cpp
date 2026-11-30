#include "ov128/code_020b8920_ov128.h"

BOOL UnkStruct_020bb3b4::func_v37() {
    return (mUnk_08 & 0xff) != 0;
}

void func_ov128_020b8934(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    s32 v[6];
    s32 i;
    s32 j;
    if (c >= 999999) {
        c = 999999;
    }
    for (i = 0; i < 6; i++) {
        v[i] = 0;
    }
    v[0] = c;
    while (v[0] >= 100000) {
        v[5]++;
        v[0] -= 100000;
    }
    while (v[0] >= 10000) {
        v[4]++;
        v[0] -= 10000;
    }
    while (v[0] >= 1000) {
        v[3]++;
        v[0] -= 1000;
    }
    while (v[0] >= 100) {
        v[2]++;
        v[0] -= 100;
    }
    while (v[0] >= 10) {
        v[1]++;
        v[0] -= 10;
    }
    if (g == 0) {
        g = 10;
    } else if (g == 0) {
        g = 10;
    } else if (g == 20) {
        g = 30;
    } else if (g == 10) {
        g = 10;
    }
    if (v[5] != 0) {
        if (f == 0) {
            a -= 20;
        } else if (f == 1) {
            a -= 40;
        }
        for (j = 5, i = 0; i < 5; i++, j--) {
            func_ov127_02099a64(data_ov128_02103088[g + v[j]], a, b, d, e);
            a += 8;
        }
    } else if (v[4] != 0) {
        if (f == 0) {
            a -= 16;
        } else if (f == 1) {
            a -= 32;
        }
        for (i = 4, j = 0; j < 4; j++, i--) {
            func_ov127_02099a64(data_ov128_02103088[g + v[i]], a, b, d, e);
            a += 8;
        }
    } else if (v[3] != 0) {
        if (f == 0) {
            a -= 12;
        } else if (f == 1) {
            a -= 24;
        }
        for (i = 3, j = 0; j < 3; j++, i--) {
            func_ov127_02099a64(data_ov128_02103088[g + v[i]], a, b, d, e);
            a += 8;
        }
    } else if (v[2] != 0) {
        if (f == 0) {
            a -= 8;
        } else if (f == 1) {
            a -= 16;
        }
        for (i = 2, j = 0; j < 2; j++, i--) {
            func_ov127_02099a64(data_ov128_02103088[g + v[i]], a, b, d, e);
            a += 8;
        }
    } else if (v[1] != 0) {
        if (f == 0) {
            a -= 4;
        } else if (f == 1) {
            a -= 8;
        }
        func_ov127_02099a64(data_ov128_02103088[g + v[1]], a, b, d, e);
        a += 8;
    }
    func_ov127_02099a64(data_ov128_02103088[v[0] + g], a, b, d, e);
}

// non-matching: h in lr (`mov lr, #0` at +0x18), not r0 (`mov r0, #0` at +0x1c); `mov sl, r0` at +0x1c, not +0x10; the
// smull sequences from +0x7c use r0-r3, ip, fp, not r1-r3, ip, fp, lr; `cmp lr, #0` at +0xe4, not `cmp r0, #0`; 45
// words differ (first +0x10)
void func_ov128_020b8cac(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, u16 g) {
    s32 h;
    s32 i;
    s32 j;
    s32 k;
    s32 m[4];
    if (c >= 9999) {
        c = 9999;
    }
    h = 0;
    j = 0;
    i = 0;
    while (c >= 1000) {
        c -= 1000;
        h++;
    }
    while (c >= 100) {
        c -= 100;
        i++;
    }
    while (c >= 10) {
        c -= 10;
        j++;
    }
    k = g >> 4;
    m[0] = (s32) (((s64) data_02080304[k * 2 + 1] * f + 0x800) >> 12);
    m[1] = (s32) (((s64) data_02080304[k * 2] * f + 0x800) >> 12);
    m[2] = -m[1];
    m[3] = m[0];
    if (h != 0) {
        func_ov127_02099984(data_ov128_02103088[h], a - 48, b, d, e, m);
        func_ov127_02099984(data_ov128_02103088[i], a - 16, b, d, e, m);
        func_ov127_02099984(data_ov128_02103088[j], a + 16, b, d, e, m);
        a += 48;
    } else if (i != 0) {
        func_ov127_02099984(data_ov128_02103088[i], a - 32, b, d, e, m);
        func_ov127_02099984(data_ov128_02103088[j], a, b, d, e, m);
        a += 32;
    } else if (j != 0) {
        func_ov127_02099984(data_ov128_02103088[j], a - 16, b, d, e, m);
        a += 16;
    }
    func_ov127_02099984(data_ov128_02103088[c], a, b, d, e, m);
}

void func_ov128_020b8ecc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    u32 t = c;
    s32 n;
    s32 o;
    n = 0;
    if (c != 0) {
        do {
            t /= 10;
            n++;
        } while (t != 0);
    }
    o = 0;
    switch (f) {
        case 0:
            o = n * 8 - 8;
            break;
        case 1:
            break;
        case 2:
            o = n * 16 - 16;
            break;
    }
    if (c == 0) {
        func_ov127_02099a64(data_ov128_02103088[g], a, b, d, e);
        return;
    }
    while (c > 0) {
        func_ov127_02099a64(data_ov128_02103088[c % 10 + g], a + o, b, d, e);
        c /= 10;
        o -= 16;
    }
}

void UnkStruct_020bb3b4::func_ov128_020b8ff0(s32 a, s32 b) {
    s32 i;
    if (mUnk_7c < 20) {
        i = 14;
    } else {
        i = 15;
    }
    func_ov127_02099dc8(data_ov128_02100dec[i], a, b, -1, -1);
}

void func_ov128_020b9028(s32 a) {
    func_ov128_020b8ecc(128, 12, a, 1, -1, 0, 0);
    func_ov127_02099fd0(data_ov128_02100dec[3], 96, 12, 0);
}

void func_ov128_020b907c(s32 a, s32 b, s32 c, s32 d) {
    func_ov127_02099a64(data_ov128_02100dec[2], a, b, c, d);
}

s32 UnkStruct_020bb3b4::func_ov128_020b90b4(s32 a) {
    return mUnk_90;
}

s32 UnkStruct_020bb3b4::func_ov128_020b90bc(s32 a) {
    s32 i;
    if (data_ov130_02139604.mUnk_04 == 5) {
        if (a <= 0) {
            return -1;
        }
        for (i = 0; i < 5; i++) {
            if (func_02012824(func_ov128_020b95a8(), i) > a) {
                return i;
            }
        }
    } else {
        for (i = 0; i < 5; i++) {
            if (func_02012824(func_ov128_020b95a8(), i) < a) {
                return i;
            }
        }
    }
    return -1;
}

void func_ov128_020b914c(s32 a, s32 b) {
    if (data_ov128_02104384 == 0) {
        return;
    }
    if (a <= 0) {
        a = data_ov130_02139604.mUnk_10;
        b = data_ov130_02139604.mUnk_14;
    } else if (a > 9999) {
        a = 9999;
    }
    if (b <= 0) {
        b = data_ov130_02139604.mUnk_14;
    } else if (b > 9999) {
        b = 9999;
    }
    if (a == func_ov128_020b9254() && b == func_ov128_020b921c()) {
        return;
    }
    func_02012788(data_ov128_02104384->func_ov128_020b95a8(), 0, a);
    func_02012788(data_ov128_02104384->func_ov128_020b95a8(), 1, b);
    data_ov130_021395e0 = 1;
}

s32 func_ov128_020b921c(void) {
    if (data_ov128_02104384 == 0) {
        return 0;
    }
    return func_02012824(data_ov128_02104384->func_ov128_020b95a8(), 1);
}

s32 func_ov128_020b9254(void) {
    u32 a;
    if (data_ov128_02104384 != 0) {
        a = func_02012824(data_ov128_02104384->func_ov128_020b95a8(), 0);
        if (a == 0) {
            a = data_ov130_02139604.mUnk_10;
        }
        return a;
    }
    return 0;
}

void func_ov128_020b92a0(void) {
    if (data_ov128_02104384 == 0) {
        return;
    }
    data_ov128_02104384->func_ov128_020b92cc();
}

void UnkStruct_020bb3b4::func_ov128_020b92cc() {
    s32 i;
    if (data_ov130_02139604.mUnk_0c != 0) {
        return;
    }
    mUnk_90 = func_ov128_020b90bc(func_ov128_020b947c());
    if (mUnk_90 < 0) {
        func_ov128_020b93b8();
        mUnk_2518 = func_ov128_020b947c();
        func_ov128_020b93d8(0);
        return;
    }
    for (i = 4; i > mUnk_90; i--) {
        func_02012788(func_ov128_020b95a8(), i, func_02012824(func_ov128_020b95a8(), i - 1));
    }
    func_02012788(func_ov128_020b95a8(), mUnk_90, func_ov128_020b952c());
    data_ov130_021395e0 = 1;
    func_ov128_020b93b8();
    mUnk_2518 = func_ov128_020b947c();
    func_ov128_020b93d8(0);
}

void func_ov128_020b93b8(void) {
    if (data_ov128_02104384 != 0) {
        data_ov128_02104384->mUnk_251c = 0;
    }
}

void func_ov128_020b93d8(u32 a) {
    if (data_ov128_02104384 == 0) {
        return;
    }
    data_ov128_02104384->mUnk_2514 = a;
    if (data_ov130_02139604.mUnk_04 == 5) {
        if (a == 0) {
            return;
        }
        if (func_ov128_020b9588() != 0) {
            if (a >= func_ov128_020b9588()) {
                return;
            }
        }
        func_ov128_020b956c(a);
        data_ov128_02104384->mUnk_251c = 1;
    } else {
        if (a <= func_ov128_020b9588()) {
            return;
        }
        func_ov128_020b956c(a);
        data_ov128_02104384->mUnk_251c = 1;
    }
}

s32 func_ov128_020b947c(void) {
    if (data_ov128_02104384 != 0) {
        return data_ov128_02104384->mUnk_2514;
    }
    return 0;
}

void func_ov128_020b949c(u32 a) {
    u32 b;
    if (data_ov128_02104384 == 0) {
        return;
    }
    if (data_ov130_02139604.mUnk_04 == 5) {
        data_ov128_02104384->mUnk_250c = a;
        if (func_ov128_020b947c() != 0) {
            if (a >= func_ov128_020b947c()) {
                return;
            }
        }
        func_ov128_020b93d8(a);
    } else {
        b = data_ov130_02139604.mUnk_08;
        if (b != 0) {
            if (a > b) {
                a = b;
            }
        }
        data_ov128_02104384->mUnk_250c = a;
        if (a <= func_ov128_020b947c()) {
            return;
        }
        func_ov128_020b93d8(a);
    }
}

s32 func_ov128_020b952c(void) {
    if (data_ov128_02104384 != 0) {
        return data_ov128_02104384->mUnk_250c;
    }
    return 0;
}

u8 func_ov128_020b954c(void) {
    if (data_ov128_02104384 != 0) {
        return data_ov128_02104384->mUnk_251c;
    }
    return 0;
}

void func_ov128_020b956c(s32 a) {
    if (data_ov128_02104384 != 0) {
        data_ov128_02104384->mUnk_2510 = a;
    }
}

u32 func_ov128_020b9588(void) {
    if (data_ov128_02104384 != 0) {
        return data_ov128_02104384->mUnk_2510;
    }
    return 0;
}

u32 UnkStruct_020bb3b4::func_ov128_020b95a8() {
    return (mUnk_08 & 0xff00) >> 8;
}

void UnkStruct_020bb3b4::func_v26() {
    func_02024bec(0x153, 0, 0);
}

s32 UnkStruct_020bb3b4::func_v25() {
    return func_v28() == 0;
}

s32 UnkStruct_020bb3b4::func_v24() {
    if (mUnk_24ec != func_v28()) {
        if (func_v28() == 0) {
            func_v33();
        } else if (func_v28() == 1 && mUnk_24ec == 0) {
            func_v32();
        }
        mUnk_24ec = func_v28();
    }
    return 1;
}

BOOL UnkStruct_020bb3b4::func_v22() {
    return 1;
}

s32 UnkStruct_020bb3b4::func_v23() {
    return 1;
}

s32 func_ov128_020b96b4(void) {
    if (data_ov128_02104384 != 0) {
        return data_ov130_02139604.mUnk_04;
    }
    return -1;
}

void UnkStruct_020bb3b4::func_ov128_020b96d8() {
    Unk02044280 *p[3];
    s32 i;
    Unk02101214 *q;
    s32 k;
    s32 v;
    p[0] = &mUnk_24f4;
    p[1] = &mUnk_24f8;
    p[2] = &mUnk_24fc;
    for (i = 0; i < 2; i++) {
        if (i == mUnk_2506) {
            func_ov127_02099c38(data_ov128_02100e44[i * 2 + 1], p[i]->mUnk_0, p[i]->mUnk_2, 0);
        } else {
            func_ov127_02099c38(data_ov128_02100e44[i * 2], p[i]->mUnk_0, p[i]->mUnk_2, 0);
        }
    }
    q = data_ov128_02101214;
    k = data_ov128_02104388 >> 1;
    for (;;) {
        if (k >= 0 && k < 4) {
            v = 4096 - (k << 8);
        } else if (k >= 4 && k < 8) {
            v = 4096 - ((8 - k) << 8);
        } else {
            v = 4096;
        }
        func_ov130_0212632c(0, q, 128, 96, -1, -1, v, 0);
        if (q->mUnk_06 == 0xffff) {
            break;
        }
        q++;
        k -= 4;
    }
    data_ov128_02104388--;
    if (data_ov128_02104388 < 0) {
        data_ov128_02104388 = 50;
    }
}

static inline s16 func_ov128_020b9850_inline(s16 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

void UnkStruct_020bb3b4::func_ov128_020b9850() {
    u32 a;
    Unk02044280 b;
    Unk02044280 c;
    Unk02044280 d;
    Unk02044280 e;
    u16 f = data_02087652[data_02087634].mUnk_00;
    if ((f & 0x40) || (f & 0x80) || (f & 0x20) || (f & 0x10)) {
        func_ov130_021232bc(9);
    }
    func_0204354c(&mUnk_24f4.mUnk_0, 128, 16);
    func_0204354c(&mUnk_24f8.mUnk_0, 128, 16);
    func_0204354c(&mUnk_24fc.mUnk_2, 144, 5);
    a = data_020887f0;
    if (func_02021514(&a) && mUnk_2506 < 0) {
        b.mUnk_0 = data_0208b4c8[a].mUnk_02;
        b.mUnk_2 = data_0208b4c8[a].mUnk_03;
        func_02044280(&c, &b, &mUnk_24f4);
        func_02044280(&d, &b, &mUnk_24f8);
        func_02044280(&e, &b, &mUnk_24fc);
        if (func_ov128_020b9850_inline(c.mUnk_0) < 96 && func_ov128_020b9850_inline(c.mUnk_2) < 24) {
            func_ov130_021232bc(30);
            mUnk_2506 = 0;
            mUnk_2504 = 16;
        } else if (func_ov128_020b9850_inline(d.mUnk_0) < 64 && func_ov128_020b9850_inline(d.mUnk_2) < 19) {
            func_ov130_021232bc(31);
            mUnk_2506 = 1;
            mUnk_2504 = 0;
        }
    }
    if (mUnk_2506 < 0) {
        return;
    }
    if (!func_02043464(&mUnk_2500, 0x10000, 0x1000)) {
        return;
    }
    if (!func_0204354c(&mUnk_2504, 0, 1)) {
        return;
    }
    switch (mUnk_2506) {
        case 0:
            func_v31();
            break;
        case 1:
            func_02024ad0(&data_ov130_0213ad08);
            func_ov130_02135230(&data_ov130_0213ad08, 1);
            func_ov127_02099558();
            if (mUnk_2508 == 0) {
                func_ov130_02123588(60);
                mUnk_2508 = 1;
            }
            break;
        default:
            func_v31();
            break;
    }
}

// non-matching: no `add r0, r0, #768` after `add r0, r4, r0` before the GXS_LoadOBJPltt call; the pc-relative `ldr`
// offsets before +0xac are 4 smaller; 34 words differ (first +0x4)
void UnkStruct_020bb3b4::func_v33() {
    data_0208b594 = 0;
    data_0208b590 = 0;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    reg_GX_POWCNT = (mUnk_e4 << 15) | (reg_GX_POWCNT & ~0x8000);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | (data_0208b588 << 13);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | (data_0208b58c << 13);
    func_0206134c(mUnk_98);
    GX_LoadOBJPltt(mUnk_20e8, 32, 480);
    GXS_LoadOBJPltt(mUnk_20e8 + 0x300, 0, 64);
    MIi_CpuCopy32((u32 *) mUnk_e8, (u32 *) HW_OBJ_VRAM, 4096);
    data_0208b594 = mUnk_dc;
    data_0208b590 = mUnk_e0;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (data_0208b594 << 8);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
}

void UnkStruct_020bb3b4::func_v31() {
    mUnk_24e8--;
    if (mUnk_24e8 == 0) {
        func_ov130_021235d0();
        if (func_v27()) {
            func_02023bfc();
        }
    }
}

// non-matching: no `add r1, r1, #768` after `add r1, r4, r1` before the second MIi_CpuCopy32 call; `mov r0, #104857600`
// and `mov r1, #104857600` separately, not `mov r5, #104857600` with `mov r0, r5` and `mov r1, r5`; size 0x1a0 vs 0x1a4
void UnkStruct_020bb3b4::func_v32() {
    if (func_v27()) {
        func_02023bd0();
    }
    mUnk_e4 = (reg_GX_POWCNT & 0x8000) >> 15;
    mUnk_dc = data_0208b594;
    mUnk_e0 = data_0208b590;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    data_0208b594 = 0;
    data_0208b590 = 0;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0xe000;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
    mUnk_98 = func_02060f04();
    func_0206134c(256);
    MIi_CpuCopy32((u32 *) (HW_OBJ_PLTT + 0x20), (u32 *) mUnk_20e8, 480);
    MIi_CpuCopy32((u32 *) HW_DB_OBJ_PLTT, (u32 *) (mUnk_20e8 + 0x300), 64);
    GX_LoadOBJPltt(&data_ov130_021387c8, 32, 160);
    GXS_LoadOBJPltt(data_ov128_020fdfc0, 0, 64);
    MIi_CpuClear16(0, (void *) HW_BG_PLTT, 2);
    MIi_CpuClear16(0, (void *) HW_DB_BG_PLTT, 2);
    MIi_CpuCopy32((u32 *) HW_OBJ_VRAM, (u32 *) mUnk_e8, 4096);
    func_02067258(data_ov128_020fe000, (u16 *) HW_OBJ_VRAM);
    func_02007684(mUnk_e8, 4096);
    func_02007684(mUnk_20e8, 1024);
    data_0208b594 = 18;
    data_0208b590 = 16;
}
