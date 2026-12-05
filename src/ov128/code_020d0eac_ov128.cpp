#include "ov128/code_020d0940_ov128.h"
#include "ov130/code_021251b0_ov130.h"
#include "ov128/unk_types.h"
#include "autoload_2/data_02080304.h"
#include "ov128/code_020d1e18_ov128.h"
#include "ov128/code_020d330c_ov128.h"
#include "ov128/code_020d3a94_ov128.h"
#include "ov128/code_020d4838_ov128.h"
#include "main/unk_types.h"

u16 data_ov128_02105d20;
u16 data_ov128_02105d24;
s16 data_ov128_02105d1c;
s16 data_ov128_02105d28;
u16 data_ov128_02105d2c[4];
Unk02105d34 data_ov128_02105d34[1];
u16 data_ov128_02105d48[16];
Unk02105d94 data_ov128_02105d94[16];

void *data_ov128_02105d68[11] = {data_ov127_020b3e0c,
                                 data_ov127_020b3e18,
                                 data_ov127_020b3e00,
                                 data_ov127_020b3e3c[0],
                                 data_ov127_020b3e48,
                                 data_ov127_020b3f20.mUnk_00,
                                 data_ov127_020b3f20.mUnk_04,
                                 data_ov127_020b3eb4[0],
                                 data_ov127_020b3eb4[3],
                                 data_ov127_020b3eb4[6],
                                 data_ov127_020b3eb4[9]};

typedef struct Unk020ff2bc {
    /* 00 */ UnkStruct_020d0eac *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020ff2bc;

extern s32 data_ov128_020ff1a4[];
Unk020ff2bc data_ov128_020ff2bc = {func_ov128_020d49b4, 353, 353, 2, 14, data_ov128_020ff1a4};

static inline void func_ov128_020d3758_inline(UnkStruct_020030d8 *p, const UnkStruct_020391e8 &t) {
    p->mUnk_04 = t.mUnk_04;
    p->mUnk_08 = t.mUnk_08;
}

static inline void func_ov128_020d2ac0_inline(UnkStruct_020030d8 *p, const UnkStruct_020391e8 &t) {
    p->mUnk_04 = t.mUnk_04;
    p->mUnk_08 = t.mUnk_08;
}

static inline void func_ov128_020d2ea4_inline(UnkStruct_020030d8 *p, const UnkStruct_020391e8 &t) {
    p->mUnk_04 = t.mUnk_04;
    p->mUnk_08 = t.mUnk_08;
}

static inline void func_ov128_020d1844_inline(UnkStruct_020391e8 *a, const UnkStruct_020391e8 &b) {
    a->mUnk_04 += b.mUnk_04;
    a->mUnk_08 += b.mUnk_08;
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

void UnkStruct_020d0f3c::func_ov128_020d1844() {
    s32 e;
    for (s32 i = 0; i < 5; i++) {
        s16 c = mUnk_8e[i];
        UnkStruct_020391e8 b(mUnk_18[i]);
        UnkStruct_020391e8 a(0, 4096);
        s16 d = mUnk_98 - i * 6144;
        a.func_02045c28(c);
        if (mUnk_a8 == 0) {
            if (i == 0) {
                c += (s16) (data_02080304[((u16) d >> 4) * 2] >> 1);
            } else {
                c += (s16) data_02080304_inline1(data_02080304_inline2(d), 6144 - i * 512);
            }
        }
        if (data_ov128_020ff194 >= 6) {
            c = (s16) (c & 0xfc00);
        }
        func_ov128_020d1844_inline(&b, a.func_02045f60(data_02080304[((u16) (d << 1) >> 4) * 2]));
        s32 v = func_ov128_020d272c(i);
        s32 x = b.mUnk_08 >> 12;
        s32 y = b.mUnk_04 >> 12;
        s32 w = func_ov128_020d27f4(i);
        func_ov130_0212632c(1, data_ov128_02105d68[w], y, x, v, -1, 4096, (u16) c);
        if (i == 0) {
            if (mUnk_a8 != 0 && mUnk_5c > 0) {
                e = (12288 - mUnk_5c) >> 12;
                UnkStruct_020391e8 g(8192, -98304);
                g.func_02045c28(c);
                g.mUnk_04 += b.mUnk_04;
                g.mUnk_08 += b.mUnk_08;
                s32 h = e != 0 ? 4096 : FX_Inv((data_02080304[((u16) d >> 4) * 2] >> 2) + 3072);
                func_ov130_0212632c(1, data_ov127_020b3f14[e], g.mUnk_04 >> 12, g.mUnk_08 >> 12, -1, -1, h, (u16) c);
            } else if (mUnk_00 == &UnkStruct_020d0f3c::func_ov128_020d1f54) {
                if (mUnk_a4 > 26 && mUnk_a4 < 48) {
                    UnkStruct_020391e8 g(0, -81920);
                    s32 m = 0;
                    if (mUnk_a4 < 38) {
                        g.mUnk_08 -= (48 - mUnk_a4) * 1536;
                        m = 1;
                    }
                    g.func_02045c28(c);
                    g.mUnk_04 += b.mUnk_04;
                    g.mUnk_08 += b.mUnk_08;
                    func_ov130_0212632c(1, data_ov127_020b3ee4[m], g.mUnk_04 >> 12, g.mUnk_08 >> 12, -1, -1, 4096,
                                        (u16) (c & 0xf800));
                }
            }
        }
    }
}

void UnkStruct_020d0f3c::func_ov128_020d14b8() {
    UnkStruct_020391e8 p[5];
    p[4].mUnk_04 = 737280;
    p[4].mUnk_08 = 524288;
    for (s32 j = 3; j >= 1; j--) {
        p[j].mUnk_04 = p[j + 1].mUnk_04;
        p[j].mUnk_08 = p[j + 1].mUnk_08;
        p[j].mUnk_04 -= mUnk_60[j] + ((j + 1) << 13);
    }
    p[0].mUnk_04 = p[1].mUnk_04;
    p[0].mUnk_08 = p[1].mUnk_08;
    p[0].mUnk_04 -= mUnk_60[0] + 8192;
    for (s32 i = 0; i < 5; i++) {
        s16 c = -16384;
        UnkStruct_020391e8 q(p[i].mUnk_04, p[i].mUnk_08);
        UnkStruct_020391e8 a(0, 4096);
        s16 d = mUnk_98 - i * 6144;
        a.func_02045c28(c);
        if (mUnk_a8 == 0) {
            if (i == 0) {
                c += (s16) (data_02080304[((u16) d >> 4) * 2] >> 1);
            } else {
                c += (s16) data_02080304_inline1(data_02080304_inline2(d), 6144 - i * 512);
            }
        }
        func_ov128_020d1844_inline(&q, a.func_02045f60(data_02080304[((u16) (d << 1) >> 4) * 2]));
        s32 v = func_ov128_020d272c(i);
        s32 x = q.mUnk_08 >> 12;
        s32 y = q.mUnk_04 >> 12;
        s32 w = func_ov128_020d27f4(i);
        func_ov130_0212632c(0, data_ov128_02105d68[w], y, x, v, -1, 4096, (u16) c);
        if (i == 0 && mUnk_a8 != 0 && func_ov128_020d23d4()) {
            UnkStruct_020391e8 t(8192, -98304);
            t.func_02045c28(c);
            t.mUnk_04 += q.mUnk_04;
            t.mUnk_08 += q.mUnk_08;
            s32 h = FX_Inv((data_02080304[((u16) d >> 4) * 2] >> 2) + 3072);
            func_ov130_0212632c(0, data_ov127_020b3f14[0], t.mUnk_04 >> 12, t.mUnk_08 >> 12, -1, -1, h, (u16) c);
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

void func_ov128_020d1230(void) {
    Unk02105d34 *a;
    a = (Unk02105d34 *) (&data_ov128_02105d34[0]);
    a->mUnk_0d = 0;
    a->mUnk_10 = 0;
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
                    data_ov128_02105d34[i].mUnk_0c--;
                    if ((s32) (u8) data_ov128_02105d34[i].mUnk_0c < 0) {
                        data_ov128_02105d34[i].mUnk_0c = 0;
                    }
                    return;
                }
                data_ov128_02105d34[i].mUnk_0c = 64;
                data_ov128_02105d34[i].mUnk_0e++;
            } else if (data_ov128_02105d34[i].mUnk_0e == 1) {
                if (data_ov128_02105d34[i].mUnk_0c != 0) {
                    data_ov128_02105d34[i].mUnk_0c--;
                    if ((s32) (u8) data_ov128_02105d34[i].mUnk_0c < 0) {
                        data_ov128_02105d34[i].mUnk_0c = 0;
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

UnkStruct_020d0f3c::~UnkStruct_020d0f3c() {}

UnkStruct_020d0eac::~UnkStruct_020d0eac() {}
