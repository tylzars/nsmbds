#include "ov128/code_020d0940_ov128.h"

void UnkStruct_020ce2dc::func_ov128_020d0940() {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_2520[i].mUnk_17 != 0) {
            (this->*data_ov128_02105cec[mUnk_2520[i].mUnk_15])(i);
            func_ov128_020d0338(i);
        }
    }
    func_ov128_020cf848();
    func_ov128_020cf058();
    if (mUnk_3144 == 3) {
        return;
    }
    s32 a = 0;
    for (s32 j = 0; j < 24; j++) {
        if (mUnk_2980[j].mUnk_17 != 0 && mUnk_2980[j].mUnk_19 == 0) {
            a++;
            break;
        }
    }
    if (a != 0) {
        return;
    }
    mUnk_3144 = 3;
    mUnk_3148 = 64;
    mUnk_3160 = 1;
    s32 b = data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_9c : 0;
    if (b > mUnk_3150) {
        mUnk_315c = 1;
    } else {
        mUnk_315c = 0;
    }
}

void UnkStruct_020ce2dc::func_ov128_020d0a74() {
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    func_ov128_020d0284();
    func_ov128_020cf848();
}

void UnkStruct_020ce2dc::func_ov128_020d0aac() {}

void UnkStruct_020ce2dc::func_v3(s32 a) {
    if (mUnk_315c != 0) {
        mUnk_315b++;
    } else {
        mUnk_315b = 0;
    }
    mUnk_9c = 0;
    mUnk_a0 = mUnk_9c;
    func_ov128_020d0478();
    func_ov127_020996ac(47);
    func_ov128_020cf8a0();
    func_ov128_020cee24();
    func_ov128_020ce944();
    mUnk_3150 = func_ov128_020b9588();
    mUnk_3144 = 0;
}

BOOL UnkStruct_020ce2dc::func_vd9() {
    func_ov128_020cf230();
    func_ov128_020cf2d4();
    func_ov128_020cee80();
    func_ov128_020cfb04();
    func_ov128_020cea08();
    func_ov128_020ce524();
    func_ov128_020ceff4();
    func_ov128_020ceecc();
    func_ov128_020cf3d4();
    return 1;
}

BOOL UnkStruct_020ce2dc::func_vd6() {
    (this->*data_ov128_02105cbc[mUnk_3144])();
    func_ov128_020cedcc();
    func_ov128_020ce8ec();
    func_ov128_020cef58();
    func_ov128_020cf384();
    func_ov128_020ce324();
    return 1;
}

BOOL UnkStruct_020ce2dc::func_ov128_020d0be8() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT &= ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *v1 = func_020087f0(0xed06);
    func_02067258((u8 *) v1, (u16 *) (G2_GetBG3CharPtr() + 0x4000));
    func_020087c0(v1);
    v1 = func_020087f0(0xed01);
    GX_LoadBGPltt(v1, 288, 224);
    func_020087c0(v1);
    v1 = func_020087f0(0xed02);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    void *v2 = func_020087f0(0xed03);
    void *v3 = func_020087f0(0xed04);
    func_02067258((u8 *) v2, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v3, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1210;
    v1 = func_020087f0(0xed06);
    func_02067258((u8 *) v1, (u16 *) (G2S_GetBG3CharPtr() + 0x4000));
    func_020087c0(v1);
    v1 = func_020087f0(0xed01);
    GXS_LoadBGPltt(v1, 288, 224);
    func_020087c0(v1);
    v1 = func_020087f0(0xed00);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    func_02067258((u8 *) v2, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v2);
    func_020087c0(v3);
    data_0208b590 |= 4;
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1410;
    MIi_CpuClear16(512, (void *) G2S_GetBG2ScrPtr(), 2048);
    mUnk_9c = 0;
    mUnk_a0 = mUnk_9c;
    func_02006674(1);
    func_ov128_020d0478();
    func_ov128_020cf8a0();
    func_ov128_020cee24();
    func_ov128_020ce944();
    mUnk_315b = 0;
    mUnk_315d = 2;
    func_ov127_02099af0(32);
    mUnk_3150 = func_ov128_020b9588();
    mUnk_68 = 1;
    return 1;
}

inline UnkStruct_020ce2dc::UnkStruct_020ce2dc() {}

UnkStruct_020ce2dc *func_ov128_020d0e7c(void) {
    return new UnkStruct_020ce2dc();
}

UnkStruct_020d0eac::~UnkStruct_020d0eac() {}

UnkStruct_020d0f3c::~UnkStruct_020d0f3c() {}

void func_ov128_020d0f64(void) {
    Unk02105d34 *p = data_ov128_02105d34;
    if (p->mUnk_10 != 1) {
        return;
    }
    s32 a = p->mUnk_00 >> 12;
    s32 b = p->mUnk_04 >> 12;
    func_ov127_02099e54(data_ov128_02100dec[10], a - 8, b, 0);
    func_ov127_02099e54(data_ov128_02103088[25], a + 8, b, 0);
}

// non-matching: ldrsb r0, [r2, r1] at +0x94, +0xa4, +0xf0 and +0x100, not ldrb r0, [r2, r1]; 4 words differ (first
// +0x94)
void func_ov128_020d0fd4(s32 *a) {
    for (s32 i = 0; i < 1; i++) {
        if (data_ov128_02105d34[i].mUnk_0d == 1) {
            if (data_ov128_02105d34[i].mUnk_04 < 0x8000) {
                data_ov128_02105d34[i].mUnk_04 = 0x8000;
            }
            if (data_ov128_02105d34[i].mUnk_0e == 0) {
                data_ov128_02105d34[i].mUnk_04 += data_ov128_02105d34[i].mUnk_08;
                data_ov128_02105d34[i].mUnk_08 -= 0x100;
                if (data_ov128_02105d34[i].mUnk_0c != 0) {
                    data_ov128_02105d40[i].mUnk_00--;
                    if (data_ov128_02105d40[i].mUnk_00 < 0) {
                        data_ov128_02105d40[i].mUnk_00 = 0;
                    }
                    return;
                }
                data_ov128_02105d34[i].mUnk_0c = 64;
                data_ov128_02105d34[i].mUnk_0e++;
            } else if (data_ov128_02105d34[i].mUnk_0e == 1) {
                if (data_ov128_02105d34[i].mUnk_0c != 0) {
                    data_ov128_02105d40[i].mUnk_00--;
                    if (data_ov128_02105d40[i].mUnk_00 < 0) {
                        data_ov128_02105d40[i].mUnk_00 = 0;
                    }
                    return;
                }
                data_ov128_02105d34[i].mUnk_10 = 0;
                data_ov128_02105d34[i].mUnk_0e++;
                UnkStruct_020bb3b4 *p = data_ov128_02104384;
                if (p != NULL) {
                    if (p->mUnk_a8 < 9999) {
                        p->mUnk_a8++;
                    }
                    if (p->mUnk_a8 > p->mUnk_ac) {
                        p->mUnk_ac = p->mUnk_a8;
                    }
                }
                func_ov128_020b949c(data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_a8 : 0);
            } else if (data_ov128_02105d34[i].mUnk_0f != 0) {
                data_ov128_02105d34[i].mUnk_0c++;
                if (data_ov128_02105d34[i].mUnk_0c >= 8) {
                    data_ov128_02105d34[i].mUnk_0c = 0;
                    data_ov128_02105d34[i].mUnk_0f--;
                    if (a != NULL) {
                        func_02043464(a, 50, 1);
                    }
                }
            } else {
                data_ov128_02105d34[i].mUnk_0d = 0;
            }
        }
    }
}

void func_ov128_020d11c8(s32 a, s32 b) {
    Unk02105d34 *p = data_ov128_02105d34;
    if (p->mUnk_0d != 0) {
        return;
    }
    p->mUnk_0d = 1;
    if (a < 0x10000) {
        a = 0x10000;
    } else if (a > 999424) {
        a = 999424;
    }
    p->mUnk_00 = a;
    p->mUnk_04 = b;
    p->mUnk_0c = 24;
    p->mUnk_0e = 0;
    p->mUnk_10 = 1;
    p->mUnk_0f = 5;
    p->mUnk_08 = -2048;
}

// non-matching: ldr r0, [pc, #12] with mov r1, #0 and strb r1, [r0, #13], not ldr r1 with mov r0, #0 and strb r0, [r1,
// #13]; 4 words differ (first +0x0)
void func_ov128_020d1230(void) {
    data_ov128_02105d34[0].mUnk_0d = 0;
    data_ov128_02105d34[0].mUnk_10 = 0;
}

void func_ov128_020d1248(void) {
    for (s32 i = 0; i < 16; i++) {
        if (data_ov128_02105d94[i].mUnk_0f != 0) {
            s32 b = data_ov128_02105d94[i].mUnk_00 >> 12;
            s32 a = data_ov128_02105d94[i].mUnk_04 >> 12;
            func_ov127_02099e54(data_ov128_02100dec[11], b - 16, a, 0);
            func_ov127_02099e54(data_ov128_02103088[41], b, a, 0);
            func_ov127_02099e54(data_ov128_02103088[40], b + 16, a, 0);
        }
    }
}

void func_ov128_020d12e8(void) {
    for (s32 i = 0; i < 16; i++) {
        if (data_ov128_02105d94[i].mUnk_0e != 0) {
            if (data_ov128_02105d94[i].mUnk_04 > 753664) {
                data_ov128_02105d94[i].mUnk_04 = 753664;
            }
            if (data_ov128_02105d94[i].mUnk_10 == 0) {
                if (data_ov128_02105d94[i].mUnk_0c != 0) {
                    data_ov128_02105d94[i].mUnk_0c--;
                    if ((s16) data_ov128_02105d94[i].mUnk_0c < 0) {
                        data_ov128_02105d94[i].mUnk_0c = 0;
                    }
                    data_ov128_02105d94[i].mUnk_04 += data_ov128_02105d94[i].mUnk_08;
                    data_ov128_02105d94[i].mUnk_08 += 256;
                } else {
                    data_ov128_02105d94[i].mUnk_0c = 64;
                    data_ov128_02105d94[i].mUnk_10++;
                }
            } else if (data_ov128_02105d94[i].mUnk_0c != 0) {
                data_ov128_02105d94[i].mUnk_0c--;
                if ((s16) data_ov128_02105d94[i].mUnk_0c < 0) {
                    data_ov128_02105d94[i].mUnk_0c = 0;
                }
            } else {
                data_ov128_02105d94[i].mUnk_0c = 0;
                data_ov128_02105d94[i].mUnk_0e = 0;
                data_ov128_02105d94[i].mUnk_0f = 0;
            }
        }
    }
}

void func_ov128_020d13c8(s32 a, s32 b) {
    for (s32 i = 0; i < 16; i++) {
        if (data_ov128_02105d94[i].mUnk_0e == 0) {
            data_ov128_02105d94[i].mUnk_0e = 1;
            data_ov128_02105d94[i].mUnk_0f = 1;
            data_ov128_02105d94[i].mUnk_0c = 24;
            if (a < 81920) {
                a = 81920;
            } else if (a > 983040) {
                a = 983040;
            }
            data_ov128_02105d94[i].mUnk_00 = a;
            data_ov128_02105d94[i].mUnk_04 = b;
            data_ov128_02105d94[i].mUnk_08 = 2048;
            data_ov128_02105d94[i].mUnk_10 = 0;
            return;
        }
    }
}

void func_ov128_020d1484(void) {
    for (s32 i = 0; i < 16; i++) {
        if (data_ov128_02105d94[i].mUnk_0e == 0) {
            data_ov128_02105d94[i].mUnk_0e = 0;
            data_ov128_02105d94[i].mUnk_0f = 0;
        }
    }
}

static inline void func_ov128_020d1844_inline(UnkStruct_020391e8 *a, const UnkStruct_020391e8 &b) {
    a->mUnk_04 += b.mUnk_04;
    a->mUnk_08 += b.mUnk_08;
}

// non-matching: p[4] is stored by str r1, [r3, #4] and str r2, [r3, #8] after the five vptr stores, not str r2, [sp,
// #120] before them and str r3, [sp, #116] after; asr r0, r0, #1 is followed by sub r0, r0, #16384, not add r0, r5, r0,
// asr #1; d in r6 and c in r7, not r7 and r8; size 0x390 vs 0x38c
void UnkStruct_020d0f3c::func_ov128_020d14b8() {
    UnkStruct_020391e8 p[5] = {UnkStruct_020391e8(0), UnkStruct_020391e8(0), UnkStruct_020391e8(0),
                               UnkStruct_020391e8(0), UnkStruct_020391e8(737280, 524288)};
    for (s32 j = 3; j >= 1; j--) {
        p[j].mUnk_04 = p[j + 1].mUnk_04;
        p[j].mUnk_08 = p[j + 1].mUnk_08;
        p[j].mUnk_04 -= mUnk_60[j] + ((j + 1) << 13);
    }
    p[0].mUnk_04 = p[1].mUnk_04;
    p[0].mUnk_08 = p[1].mUnk_08;
    p[0].mUnk_04 -= mUnk_60[0] + 8192;
    s32 k = 0;
    s32 l = 0;
    for (s32 i = 0; i < 5; i++) {
        UnkStruct_020391e8 q(p[i].mUnk_04, p[i].mUnk_08);
        UnkStruct_020391e8 a(0, 4096);
        s16 c = -16384;
        s16 d = mUnk_98 - l;
        ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&a, c);
        if (mUnk_a8 == 0) {
            if (i == 0) {
                c = (s16) (c + (data_02080304[((u16) d >> 4) * 2] >> 1));
            } else {
                c = (s16) (c + (s16) (((s64) data_02080304[((u16) d >> 4) * 2] * (6144 - k) + 0x800) >> 12));
            }
        }
        func_ov128_020d1844_inline(&q, ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32)) func_02045f60)(
                                           &a, data_02080304[((u16) (d << 1) >> 4) * 2]));
        s32 v = func_ov128_020d272c(i);
        s32 x = q.mUnk_08 >> 12;
        s32 y = q.mUnk_04 >> 12;
        s32 w = func_ov128_020d27f4(i);
        func_ov130_0212632c(0, data_ov128_02105d68[w], y, x, v, -1, 4096, (u16) c);
        if (i == 0 && mUnk_a8 != 0 && func_ov128_020d23d4()) {
            UnkStruct_020391e8 t(8192, -98304);
            ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&t, c);
            t.mUnk_04 += q.mUnk_04;
            t.mUnk_08 += q.mUnk_08;
            s32 h = func_01ffc968((data_02080304[((u16) d >> 4) * 2] >> 2) + 3072);
            func_ov130_0212632c(0, data_ov128_020b3f14[0], t.mUnk_04 >> 12, t.mUnk_08 >> 12, -1, -1, h, (u16) c);
        }
        k += 512;
        l += 6144;
    }
}

// non-matching: the pointer stepped by add r0, r0, #12 lives at [sp, #36] and is reloaded by ldr r0, [sp, #36], not
// kept in fp from mov fp, sl; -1 is held in fp by mvn fp, #0 and stored by str fp, [sp, #4], not mvn r0, #0 spilled to
// [sp, #48]; j and k sit at [sp, #16] and [sp, #20], not [sp, #28] and [sp, #32]; size 0x430 vs 0x424
void UnkStruct_020d0f3c::func_ov128_020d1844() {
    s32 j = 0;
    s32 k = 0;
    for (s32 i = 0; i < 5; i++) {
        s16 c = mUnk_8e[i];
        UnkStruct_020391e8 b(mUnk_18[i].mUnk_04, mUnk_18[i].mUnk_08);
        UnkStruct_020391e8 a(0, 4096);
        s16 d = mUnk_98 - j;
        ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&a, c);
        if (mUnk_a8 == 0) {
            if (i == 0) {
                c = (s16) (c + (data_02080304[((u16) d >> 4) * 2] >> 1));
            } else {
                c = (s16) (c + (s16) (((s64) data_02080304[((u16) d >> 4) * 2] * (6144 - k) + 0x800) >> 12));
            }
        }
        if (data_ov128_020ff194 >= 6) {
            c = (s16) (c & 0xfc00);
        }
        func_ov128_020d1844_inline(&b, ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32)) func_02045f60)(
                                           &a, data_02080304[((u16) (d << 1) >> 4) * 2]));
        s32 v = func_ov128_020d272c(i);
        s32 x = b.mUnk_08 >> 12;
        s32 y = b.mUnk_04 >> 12;
        s32 w = func_ov128_020d27f4(i);
        func_ov130_0212632c(1, data_ov128_02105d68[w], y, x, v, -1, 4096, (u16) c);
        if (i == 0) {
            if (mUnk_a8 != 0 && mUnk_5c > 0) {
                s32 e = (12288 - mUnk_5c) >> 12;
                UnkStruct_020391e8 g(8192, -98304);
                ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&g, c);
                g.mUnk_04 += b.mUnk_04;
                g.mUnk_08 += b.mUnk_08;
                s32 h = e != 0 ? 4096 : func_01ffc968((data_02080304[((u16) d >> 4) * 2] >> 2) + 3072);
                func_ov130_0212632c(1, data_ov128_020b3f14[e], g.mUnk_04 >> 12, g.mUnk_08 >> 12, -1, -1, h, (u16) c);
            } else if (mUnk_00 == data_ov128_020ff2b4) {
                if (mUnk_a4 > 26 && mUnk_a4 < 48) {
                    UnkStruct_020391e8 g(0, -81920);
                    s32 m = 0;
                    if (mUnk_a4 < 38) {
                        g.mUnk_08 = -81920 - (48 - mUnk_a4) * 1536;
                        m = 1;
                    }
                    ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&g, c);
                    g.mUnk_04 += b.mUnk_04;
                    g.mUnk_08 += b.mUnk_08;
                    func_ov130_0212632c(1, data_ov128_020b3ee4[m], g.mUnk_04 >> 12, g.mUnk_08 >> 12, -1, -1, 4096,
                                        (u16) (c & 0xf800));
                }
            }
        }
        j += 6144;
        k += 512;
    }
}

void UnkStruct_020d0f3c::func_ov128_020d1c68() {
    (this->*mUnk_10)();
    if (mUnk_a9 != 5) {
        return;
    }
    mUnk_74++;
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_74 > (5 - i) * 3) {
            func_020437a4(&mUnk_60[i], 0x9800, 0x400, 0x200 + i * 320);
        }
    }
    func_ov128_020d2cfc();
}

void UnkStruct_020d0f3c::func_ov128_020d1d0c() {
    if (func_0204354c(&mUnk_a4, 0, 1)) {
        mUnk_a8 = 0;
        mUnk_a7 = 1;
        mUnk_a2 = 33;
        mUnk_58 = 4096;
        mUnk_9a = 2304;
        mUnk_a9 = 6;
    } else {
        (this->*mUnk_10)();
        if (mUnk_a4 == 48) {
            if (mUnk_a9 != 4) {
                mUnk_a9 = 3;
            }
        }
    }
    if (mUnk_a9 != 6) {
        return;
    }
    mUnk_74++;
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_74 > (5 - i) * 3) {
            func_020437a4(&mUnk_60[i], 0x9800, 0x400, 0x200 + i * 320);
        }
    }
    func_ov128_020d2cfc();
}
