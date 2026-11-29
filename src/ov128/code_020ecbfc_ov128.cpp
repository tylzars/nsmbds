#include "ov128/code_020ecbfc_ov128.h"

void func_ov128_020ecbfc(UnkStruct_020d4b9c *a) {
    if (a->mUnk_2c == 0) {
        return;
    }
    if (func_0204354c(&a->mUnk_28, 0, 1)) {
        func_ov128_020eccb4(a);
        a->mUnk_2c = 0;
    }
    a->mUnk_04.mUnk_04 += a->mUnk_1c.mUnk_04;
    func_02043464(&a->mUnk_04.mUnk_08, a->mUnk_10.mUnk_08, 6144);
    func_02045f14((Unk020391e8 *) &a->mUnk_1c, 3840);
}

void func_ov128_020ecc68(UnkStruct_020d4b9c *a, s32 b, s32 c) {
    a->mUnk_04.mUnk_04 = 0x110000;
    a->mUnk_04.mUnk_08 = b;
    a->mUnk_1c.mUnk_04 = -16384;
    a->mUnk_1c.mUnk_08 = 0;
    a->mUnk_10.mUnk_04 = 0xc0000;
    a->mUnk_10.mUnk_08 = b;
    a->mUnk_28 = 128;
    a->mUnk_2c = 1;
    a->mUnk_2a = c;
    func_ov128_020ecd00(a);
}

void func_ov128_020eccb4(UnkStruct_020d4b9c *a) {
    UnkStruct_020d4b9c *p = data_ov128_021064e8;
    if (p == a) {
        data_ov128_021064e8 = a->mUnk_00;
        return;
    }
    UnkStruct_020d4b9c *q = p->mUnk_00;
    while (q != NULL) {
        if (q == a) {
            p->mUnk_00 = a->mUnk_00;
            return;
        }
        p = q;
        q = q->mUnk_00;
    }
}

void func_ov128_020ecd00(UnkStruct_020d4b9c *a) {
    a->mUnk_00 = data_ov128_021064e8;
    data_ov128_021064e8 = a;
    UnkStruct_020d4b9c *p = a->mUnk_00;
    s32 b = a->mUnk_04.mUnk_08 - 65536;
    if (p == NULL) {
        return;
    }
    do {
        p->mUnk_10.mUnk_08 = b;
        p = p->mUnk_00;
        b -= 65536;
    } while (p != NULL);
}

void func_ov128_020ecd40(void) {
    UnkStruct_020d4b9c *p = data_ov128_021064e8;
    if (p == NULL) {
        return;
    }
    do {
        func_ov128_020ecbb0(p);
        p = p->mUnk_00;
    } while (p != NULL);
}

void func_ov128_020ecd70(void) {
    s32 i;
    for (i = 0; i < data_ov128_021064ec; i++) {
        func_ov128_020ecbfc(&data_ov128_021064f0[i]);
    }
}

void func_ov128_020ecdc8(void) {
    s32 i;
    for (i = 0; i < data_ov128_021064ec; i++) {
        data_ov128_021064f0[i].mUnk_2c = 0;
    }
    data_ov128_021064e8 = NULL;
}

void func_ov128_020ece30(s32 a, s32 b) {
    s32 i;
    for (i = data_ov128_021064ec - 1; i >= 0; i--) {
        if (data_ov128_021064f0[i].mUnk_2c == 0) {
            func_ov128_020ecc68(&data_ov128_021064f0[i], a, b);
            return;
        }
    }
}

void func_ov128_020ecea4(UnkStruct_020d4b9c *a, s32 b) {
    data_ov128_021064f0 = a;
    data_ov128_021064ec = b;
}

// non-matching: regs, sched: j in r9, not r7; x in r8, not r9; t in r7, not r8; asr r3, r6, #2 follows asr r1, r8, #2
// at once, not after the x add and asr; 20 words differ (first +0x4c)
void UnkStruct_020ee494::func_v2(s32 a, s32 b, s32 c, s32 d) {
    s32 v1 = d / 2;
    s32 i;
    for (i = 0; i < d; i++) {
        for (s32 j = 0; j < d; j++) {
            s32 x = a - v1 + j;
            s32 y = b - v1 + i;
            if (x >= 0 && x < 256 && y >= 0 && y < 192) {
                u32 p;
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
                u32 *t = (u32 *) (p + (x / 8 + y / 8 * 32) * 32 + (y & 7) * 4);
                MIi_CpuCopy32(t, &data_ov128_021064f4, 4);
                data_ov128_021064f4 = (data_ov128_021064f4 & (-1 ^ (15 << (x & 7) * 4))) | (c << (x & 7) * 4);
                MIi_CpuCopy32(&data_ov128_021064f4, t, 4);
            }
        }
    }
}

void UnkStruct_020ee494::func_ov128_020ed024(s32 a) {
    u16 v3 = 0x7000;
    u32 v1;
    u32 v2;
    s32 i;
    mUnk_6c = 1;
    mUnk_70 = a;
    switch (mUnk_70) {
        case 0:
            v1 = G2_GetBG0ScrPtr();
            v2 = G2_GetBG0CharPtr();
            break;
        case 1:
            v1 = G2_GetBG1ScrPtr();
            v2 = G2_GetBG1CharPtr();
            break;
        case 2:
            v1 = G2_GetBG2ScrPtr();
            v2 = G2_GetBG2CharPtr();
            break;
        case 3:
            v1 = G2_GetBG3ScrPtr();
            v2 = G2_GetBG3CharPtr();
            break;
        default:
            return;
    }
    for (i = 0; i < 768; i++) {
        MIi_CpuClear16(v3, (void *) v1, 2);
        v3++;
        v1 += 2;
    }
    MIi_CpuClear16(0, (void *) v2, 0x6000);
    GX_LoadBGPltt(data_ov128_020fbbf8, 224, 32);
}

// non-matching: frame, order: ldrh at +0xf8, +0xfc, +0x110 and +0x114, not ldrsh; ldrh ip, [r2, #96] and ldrh r3, [r2,
// #98] both come before add r0, sp, #0, not one at a time between the strh stores; 8 words differ (first +0xf8)
BOOL UnkStruct_020ee494::func_v7() {
    if (UnkStruct_020bb3b4::func_v7() == 0) {
        return 0;
    }
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[5])(data_0208b614) != 0) {
        data_ov128_021006c4 = 0;
    } else if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[7])(data_0208b614) != 0) {
        data_ov128_021006c4 = 1;
    }
    if (data_ov128_021006c4 != 0) {
        return 0;
    }
    if (func_v12() != 0) {
        return 0;
    }
    if (mUnk_3e71 != 0) {
        if ((mUnk_3e60.mUnk_0 < 36 && mUnk_3e5c.mUnk_0 < 36) || (mUnk_3e60.mUnk_0 > 212 && mUnk_3e5c.mUnk_0 > 212)) {
            func_ov130_021232bc(9);
        } else {
            Unk02044280 v1 = mUnk_3e60;
            Unk02044280 v2 = mUnk_3e5c;
            if (func_ov128_020c44c8(&v1, &v2) != NULL) {
                func_ov130_02123270(318, (mUnk_3e60.mUnk_0 + mUnk_3e5c.mUnk_0) << 11);
            } else {
                func_ov130_021232bc(9);
            }
        }
        MIi_CpuClear16(0, (void *) G2_GetBG3CharPtr(), 0x6000);
        mUnk_3e70 = 0;
        mUnk_3e71 = 0;
    }
    return 1;
}

BOOL UnkStruct_020ee494::func_v9() {
    return UnkStruct_020bb4d0::func_v9() != 0;
}

BOOL UnkStruct_020ee494::func_v8() {
    if (UnkStruct_020bb4d0::func_v8() == 0) {
        return 0;
    }
    if (func_v12() == 0) {
        if (data_ov127_020b6f48 == 0) {
            data_0208b594 &= ~8;
            func_02023b94(0, mUnk_3e40 + mUnk_3e4c);
            reg_G2_BG2OFS = (mUnk_3e40 + mUnk_3e4c << 16) & 0x1ff0000;
        } else {
            data_0208b594 |= 8;
            func_02023b94(0, mUnk_3e40 + 192 + mUnk_3e4c + func_ov127_02099ae0());
            reg_G2_BG2OFS = (mUnk_3e40 + 192 + mUnk_3e4c + func_ov127_02099ae0() << 16) & 0x1ff0000;
        }
    }
    return 1;
}

BOOL UnkStruct_020ee494::func_vd3() {
    func_ov128_020b92a0();
    return 1;
}

BOOL UnkStruct_020ee494::func_vd9() {
    mUnk_3e30.func_ov128_020eca9c(mUnk_3e40);
    func_ov128_020ecd40();
    if (data_ov127_020b6f48 == 1) {
        s32 a = data_ov128_020fe614;
        s32 y;
        s32 i;
        for (y = 110, i = 0; i < 3; i++, y += 18) {
            if (i >= a) {
                func_ov127_02099fd0(data_ov128_02100dec[1], y, 12, 0);
            } else {
                func_ov127_02099ea8(data_ov127_020b38d0, y, 12, -1, -1);
            }
        }
    }
    func_ov128_020baeb4(data_ov128_02104ca0, 4);
    s32 v1 = 1;
    s32 v2 = 1;
    if (mUnk_3e66 == 0) {
        if (mUnk_3e6c != 0) {
            v1 = 0;
        }
    }
    if (mUnk_3e66 != 0) {
        if (mUnk_3e6c != 0) {
            v2 = 0;
        }
    }
    s32 b = data_ov128_020fbbf0[0] - (mUnk_3e40 + mUnk_3e4c);
    func_ov127_0209a024(data_ov128_02101544, mUnk_3e50 + 248, b, -1, 2);
    func_ov127_0209a024(data_ov128_0210152c[v1], 240, b - 32, -1, 2);
    b = data_ov128_020fbbf0[1] - (mUnk_3e40 + mUnk_3e4c);
    func_ov127_0209a024(data_ov128_02101544, mUnk_3e54 + 248, b, -1, 2);
    func_ov127_0209a024(data_ov128_0210152c[v2], 240, b - 32, -1, 2);
    if (mUnk_3e6e == 0) {
        func_ov128_020c22e4();
        func_ov128_020c4298();
    }
    return 1;
}

BOOL UnkStruct_020ee494::func_vd6() {
    s32 a = data_ov128_02104ca0;
    func_ov128_020ecd70();
    (this->*mUnk_2eac)();
    func_ov128_020ed648();
    mUnk_3e30.func_ov128_020ecb00();
    if (a != data_ov128_02104ca0) {
        func_ov128_020b949c(data_ov128_02104ca0);
    }
    return 1;
}

void UnkStruct_020ee494::func_ov128_020ed648() {
    if (mUnk_3e64 == 0) {
        mUnk_3e70 = 0;
        return;
    }
    s32 v1 = 0;
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
            v1 = 1;
        }
    }
    if (v1 != 0) {
        mUnk_3e5c.mUnk_0 = data_0208b4c8[data_0208b4c4].mUnk_02;
        mUnk_3e60.mUnk_0 = mUnk_3e5c.mUnk_0;
        mUnk_3e5c.mUnk_2 = data_0208b4c8[data_0208b4c4].mUnk_03;
        mUnk_3e60.mUnk_2 = mUnk_3e5c.mUnk_2;
        mUnk_3e70 = 1;
        mUnk_3e58 = 0;
    }
    if (mUnk_3e70 != 1) {
        return;
    }
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        func_ov127_02099044(this, mUnk_3e5c.mUnk_0, mUnk_3e5c.mUnk_2, data_0208b4c8[data_0208b4c4].mUnk_02,
                            data_0208b4c8[data_0208b4c4].mUnk_03, 2, 4);
        mUnk_3e5c.mUnk_0 = data_0208b4c8[data_0208b4c4].mUnk_02;
        mUnk_3e5c.mUnk_2 = data_0208b4c8[data_0208b4c4].mUnk_03;
        mUnk_3e58 = func_ov130_02123120(mUnk_3e58, 1, 319, 2, 0, func_ov130_02123200(mUnk_3e5c.mUnk_0 << 12), 0, 0);
        return;
    }
    s32 v2 = data_0208b4c8[data_0208b4c4].mUnk_00 == 0 && data_0208b4c8[data_0208b4c4].mUnk_01 != 0;
    if (v2 != 0) {
        mUnk_3e71 = 1;
    }
}

void UnkStruct_020ee494::func_ov128_020ed810() {
    data_ov128_021064f8 = 0;
}

void UnkStruct_020ee494::func_ov128_020ed824() {
    data_ov128_021064f8 = 1;
}

void UnkStruct_020ee494::func_ov128_020ed838(s16 a) {
    data_ov128_02104c54 = a;
    mUnk_3e66 = a;
}

s16 UnkStruct_020ee494::func_ov128_020ed850() {
    return mUnk_3e66;
}

void UnkStruct_020ee494::func_ov128_020ed85c() {}

void UnkStruct_020ee494::func_ov128_020ed860() {
    func_02043464(&mUnk_3e3c, 0, 1);
    if (mUnk_3e3c >= 120) {
        return;
    }
    if (mUnk_3e3c != 0) {
        s32 v1 = 0;
        if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
            if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
                v1 = 1;
            }
        }
        if (v1 == 0) {
            return;
        }
    }
    MIi_CpuClear16(0, (void *) G2_GetBG3CharPtr(), 0x6000);
    mUnk_3e6e = 1;
    mUnk_2eac = data_ov128_021006e8;
}

void UnkStruct_020ee494::func_ov128_020ed91c() {
    func_ov128_020c2424();
    if (func_02043464(&mUnk_3e3c, 0, 1) == 0) {
        return;
    }
    if (func_ov128_020c21d4() == 0) {
        return;
    }
    func_ov128_020ba26c(18);
    mUnk_b2 = 0;
    mUnk_3e3c = 180;
    mUnk_2eac = data_ov128_021006e0;
}

void UnkStruct_020ee494::func_ov128_020ed990() {
    func_ov128_020c225c();
    mUnk_3e3c = 90;
    mUnk_2eac = data_ov128_021006d8;
}

void UnkStruct_020ee494::func_ov128_020ed9c8() {
    s32 a = data_ov128_02104ca0;
    s32 i;
    func_ov128_020c438c();
    func_ov128_020c2424();
    if (data_ov128_02104ca0 > a) {
        if (data_ov128_02104ca0 == 3) {
            mUnk_b2 = 0;
        }
    }
    func_ov128_020edc78();
    if (data_ov128_020fe614 == 0) {
        mUnk_3e64 = 0;
        func_ov128_020ed990();
    } else if (func_02043464(&mUnk_3e3c, 0, 1)) {
        if (data_ov128_02104ca0 >= 5 || data_ov128_02104c9c < 3) {
            for (i = 0; i < 4; i++) {
                if (mUnk_2eb4[i].func_ov128_020c1d4c()) {
                    mUnk_2eb4[i].func_ov128_020c1a24();
                    break;
                }
            }
        }
        mUnk_3e3c = 360;
        s32 b = data_ov128_02104ca0 * 2;
        if (b > 180) {
            b = 180;
        }
        mUnk_3e3c -= b;
    }
    if (data_ov128_021064f8 == 0 && func_0204354c(&mUnk_3e68, 0, 1)) {
        if (func_ov128_020ed850() != 0) {
            func_ov128_020ed838(0);
            mUnk_3e30.func_ov128_020ecb64(mUnk_3e66);
        } else {
            func_ov128_020ed838(1);
            mUnk_3e30.func_ov128_020ecb64(mUnk_3e66);
        }
        func_ov130_021232a8(325);
        mUnk_3e68 = ((s32) (func_0200e6a4() * 720) >> 12) + 720;
        mUnk_3e6a = 0;
        mUnk_3e6c = 1;
    }
    if (mUnk_3e68 <= 60 && func_0204354c(&mUnk_3e6a, 0, 1)) {
        mUnk_3e6a = 10;
        if (mUnk_3e6c != 0) {
            mUnk_3e6c = 0;
        } else {
            mUnk_3e6c = 1;
        }
    }
    if (mUnk_3e66 != 0) {
        func_02043464(&mUnk_3e50, 0, 1);
        func_02043464(&mUnk_3e54, 32, 1);
        return;
    }
    func_02043464(&mUnk_3e50, 32, 1);
    func_02043464(&mUnk_3e54, 0, 1);
}

void UnkStruct_020ee494::func_ov128_020edc78() {
    s32 a = data_ov128_02104ca0 / 10;
    s32 b = mUnk_64;
    func_ov128_020c269c(mUnk_3e40);
    func_ov128_020c2584((a << 8) + 4096);
    if (b != a) {
        mUnk_64 = a;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
        if (mUnk_3e44 < 80) {
            mUnk_3e48 = 120;
            func_ov130_021232a8(321);
        }
    }
    if (func_02043464(&mUnk_3e48, 0, 1)) {
        if (mUnk_3e40 == mUnk_3e44) {
            mUnk_3e44 = a * 8 + 32;
            s32 c = mUnk_3e44;
            if (c > 80) {
                c = 80;
            }
            mUnk_3e44 = c;
        }
        func_02043464(&mUnk_3e40, mUnk_3e44, 2);
        mUnk_3e4c = 0;
        return;
    }
    mUnk_3e4c = (mUnk_3e48 & 2) >> 1;
}

void UnkStruct_020ee494::func_ov128_020edd94() {
    mUnk_3e3c = 30;
    mUnk_3e64 = 1;
    mUnk_3e30.func_ov128_020ecb64(mUnk_3e66);
    mUnk_3e58 = 0;
    func_ov130_021232a8(325);
    mUnk_2eac = data_ov128_021006d0;
}

// non-matching: regs, order: mul ip, r4, r3 and mla r4, lr, r0, ip, not mul r3, r4, r3 and mla r4, ip, r0, r3; ldrh r3,
// [r1, #92] and ldrh r2, [r1, #94] before the mla, not ldrsh lr, [r1, #92] before it and ldrsh r3, [r1, #94] after it;
// 11 words differ (first +0x9c)
void UnkStruct_020ee494::func_ov128_020ede00() {
    func_ov128_020c438c();
    mUnk_3e3c--;
    if (mUnk_3e3c == 0) {
        if (mUnk_b3 == 0) {
            mUnk_b2 = 1;
            mUnk_b3 = 1;
            mUnk_b0 = 0;
        }
        MIi_CpuClear16(0, (void *) G2_GetBG3CharPtr(), 0x6000);
        func_ov128_020c446c();
        func_ov130_02123270(318, 0x8000);
        func_ov128_020edd94();
        return;
    }
    s32 a = func_01ffc9c0(mUnk_3e3c << 12, 368640);
    s32 b = data_ov128_020fb348 * a + data_ov128_020fb344 * (4096 - a);
    Unk02044280 v1 = mUnk_3e5c;
    mUnk_3e5c.mUnk_0 = b >> 12;
    mUnk_3e5c.mUnk_2 = data_ov128_020fb340;
    mUnk_3e5c.mUnk_2 += (s32) (func_0200e6a4() - 2048) * 4 >> 12;
    func_ov127_02099044(this, v1.mUnk_0, v1.mUnk_2, mUnk_3e5c.mUnk_0, mUnk_3e5c.mUnk_2, 2, 12);
    mUnk_3e58 = func_ov130_02123120(mUnk_3e58, 1, 319, 2, 0, func_ov130_02123200(b), 0, 0);
}

// non-matching: size: a in lr, not r4; b in ip, not lr; stmfd sp!, {lr} and sub sp, sp, #4 at entry, not push {r4,
// lr}; the zero for the [r2, #3672] store in r3, not ip; size 0x6c vs 0x64
void UnkStruct_020ee494::func_ov128_020edf6c() {
    mUnk_3e3c = 90;
    s16 a = data_ov128_020fb348;
    s16 b = data_ov128_020fb340;
    mUnk_3e60.mUnk_0 = a;
    mUnk_3e60.mUnk_2 = b;
    mUnk_3e5c.mUnk_0 = a;
    mUnk_3e5c.mUnk_2 = b;
    mUnk_3e58 = 0;
    mUnk_2eac = data_ov128_021006c8;
}

BOOL UnkStruct_020ee494::func_v4(s32 a) {
    func_ov127_020a4c58(0, &data_ov127_020b387c);
    return 1;
}
