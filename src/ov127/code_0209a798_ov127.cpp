#include "ov127/code_0209c96c_ov127.h"
#include "ov127/code_0209b898_ov127.h"
#include "ov127/code_0209af60_ov127.h"
#include "ov127/code_0209a798_ov127.h"
#include "ov127/code_02099c38_ov127.h"
#include "main/code_02007f70.h"
#include "main/code_02010094.h"
#include "registers.h"
#include "ov127/unk_types.h"
#include "ov127/code_020a9140_ov127.h"
#include "main/code_02025f50.h"

extern u8 data_ov130_021391cc[];

const Unk020a6d00 data_ov127_020a6d00 = {{0x380, 0x300, 0x340}};
s16 data_ov127_020b1760 = 0x10;
s32 data_ov127_020b1764 = 1;
const u8 *data_ov127_020b1910[47] = {data_ov130_021391cc,
                                     0,
                                     0,
                                     data_ov127_020acd94,
                                     data_ov127_020ab874,
                                     data_ov127_020af540,
                                     data_ov127_020adba0,
                                     data_ov127_020aa95c,
                                     data_ov127_020aeac0,
                                     data_ov127_020aeff8,
                                     data_ov127_020ad6a8,
                                     data_ov127_020ad214,
                                     data_ov127_020ac0a4,
                                     data_ov127_020ac4d4,
                                     data_ov127_020a95cc,
                                     data_ov127_020ae5a4,
                                     data_ov127_020ae0a0,
                                     data_ov127_020b0f08,
                                     data_ov127_020b07a8,
                                     data_ov127_020afac4,
                                     data_ov127_020aae68,
                                     data_ov127_020a9434,
                                     data_ov127_020a9140,
                                     data_ov127_020abc8c,
                                     data_ov127_020ac918,
                                     data_ov127_020a9f90,
                                     data_ov127_020ab490,
                                     data_ov127_020a92b8,
                                     data_ov127_020aa1f8,
                                     data_ov127_020aa1f8,
                                     data_ov127_020aa1f8,
                                     data_ov127_020aa1f8,
                                     data_ov127_020ab14c,
                                     data_ov127_020ab14c,
                                     data_ov127_020ab14c,
                                     data_ov127_020ab14c,
                                     data_ov127_020ab14c,
                                     data_ov127_020ab14c,
                                     data_ov127_020ab14c,
                                     data_ov127_020a9964,
                                     data_ov127_020a978c,
                                     data_ov127_020a9b48,
                                     data_ov127_020aa6e0,
                                     data_ov127_020a9d60,
                                     data_ov127_020aabe0,
                                     data_ov127_020aa468,
                                     data_ov127_020b0084};
s32 data_ov127_020b6f64;
s32 data_ov127_020b6f70;
u8 data_ov127_020b6f74[2][3];

UnkStruct_020b7260 data_ov127_020b7260[6];

Unk0200bed4A *data_ov127_020b71a4[47] = {
    (Unk0200bed4A *) data_ov127_020b1d10[0],
    (Unk0200bed4A *) data_ov127_020b1d10[2],
    data_ov127_020b1f8c,
    data_ov127_020b1fc8,
    data_ov127_020b1fe4,
    data_ov127_020b1fb0,
    data_ov127_020b1fb8,
    data_ov127_020b1fd0,
    data_ov127_020b1f84,
    data_ov127_020b1fec,
    data_ov127_020b1fc0,
    data_ov127_020b1fd8,
    data_ov127_020b1f90,
    data_ov127_020b1fbc,
    data_ov127_020b1fcc,
    data_ov127_020b1fdc,
    data_ov127_020b1ff8,
    data_ov127_020b2000,
    data_ov127_020b1fe0,
    data_ov127_020b1ff0,
    data_ov127_020b1f94,
    data_ov127_020b1fb4,
    data_ov127_020b1fd4,
    data_ov127_020b1fe8,
    data_ov127_020b1fa0,
    data_ov127_020b1ffc,
    data_ov127_020b1f88,
    data_ov127_020b1fc4,
    data_ov127_020b2208[0],
    data_ov127_020b2208[1],
    data_ov127_020b2208[2],
    data_ov127_020b2208[3],
    data_ov127_020b214c[0],
    data_ov127_020b214c[1],
    data_ov127_020b214c[2],
    data_ov127_020b214c[3],
    data_ov127_020b214c[4],
    data_ov127_020b214c[5],
    data_ov127_020b214c[6],
    data_ov127_020b1fa4,
    data_ov127_020b1f80,
    data_ov127_020b1fa8,
    data_ov127_020b1fac,
    data_ov127_020b1ff4,
    data_ov127_020b1f98,
    data_ov127_020b1f9c,
    data_ov127_020b22c8[0],
};

UnkStruct_020b7a10 data_ov127_020b7a10[64];

Unk020b7a10Fn data_ov127_020b6fc4[2] = {
    data_ov127_020b18f8,
    data_ov127_020b1828,
};

Unk020b7a10Fn data_ov127_020b6fd4[2] = {
    data_ov127_020b17b0,
    data_ov127_020b1908,
};

Unk020b7260Fn data_ov127_020b70a4[16] = {
    0,
    data_ov127_020b18f0,
    data_ov127_020b18e8,
    data_ov127_020b18e0,
    data_ov127_020b18d8,
    data_ov127_020b18d0,
    data_ov127_020b18c8,
    data_ov127_020b18c0,
    data_ov127_020b18b8,
    data_ov127_020b18b0,
    data_ov127_020b18a8,
    data_ov127_020b18a0,
    data_ov127_020b1898,
    data_ov127_020b17d0,
    data_ov127_020b1770,
    data_ov127_020b1880,
};

Unk020b7260Fn data_ov127_020b7024[16] = {
    0,
    data_ov127_020b1870,
    data_ov127_020b1868,
    data_ov127_020b1860,
    data_ov127_020b17b8,
    data_ov127_020b1850,
    data_ov127_020b17a0,
    data_ov127_020b1858,
    data_ov127_020b1890,
    data_ov127_020b1768,
    data_ov127_020b1810,
    data_ov127_020b1818,
    data_ov127_020b1848,
    0,
    data_ov127_020b1798,
    data_ov127_020b1878,
};

Unk020b7260Fn data_ov127_020b7124[16] = {
    0,
    0,
    0,
    0,
    0,
    data_ov127_020b1800,
    data_ov127_020b17f8,
    data_ov127_020b17f0,
    data_ov127_020b17e8,
    data_ov127_020b17e0,
    data_ov127_020b17d8,
    data_ov127_020b1778,
    0,
    data_ov127_020b17c8,
    0,
    data_ov127_020b17c0,
};

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

void func_ov127_0209c96c(void) {
    s32 i;
    UnkStruct_020b7a10 *p = data_ov127_020b7a10;
    for (i = 0; i < 64; i++) {
        if (p->mUnk_2a != 0) {
            p->func_ov127_0209cafc();
        }
        p++;
    }
}

void func_ov127_0209c9ac(void) {
    s32 i;
    UnkStruct_020b7a10 *p = data_ov127_020b7a10;
    for (i = 0; i < 64; i++) {
        if (p->mUnk_2a != 0) {
            p->func_ov127_0209cc90();
        }
        p++;
    }
}

void UnkStruct_020b7a10::func_ov127_0209c9ec() {
    s32 a = mUnk_04.mUnk_04 >> 12;
    s32 b = mUnk_04.mUnk_08 >> 12;
    func_ov127_02099a64(func_ov130_02137508() == 2 ? data_ov129_0211bc44[2] : data_ov128_02100dec[2], a, b, -1, -1);
}

void UnkStruct_020b7a10::func_ov127_0209ca40() {
    static void *a[16] = {
        data_ov127_020b1cfc[0], data_ov127_020b1cfc[0], data_ov127_020b1cfc[0], data_ov127_020b1cfc[0],
        data_ov127_020b1cfc[0], data_ov127_020b1cfc[4], data_ov127_020b1cfc[4], data_ov127_020b1cfc[3],
        data_ov127_020b1cfc[2], data_ov127_020b1cfc[1], data_ov127_020b1cfc[2], data_ov127_020b1cfc[2],
        data_ov127_020b1cfc[3], data_ov127_020b1cfc[4], data_ov127_020b1cfc[4], data_ov127_020b1cfc[0],
    };
    func_ov127_02099a64(a[mUnk_2a & 15], mUnk_04.mUnk_04 >> 12, mUnk_04.mUnk_08 >> 12, -1, -1);
}

void UnkStruct_020b7a10::func_ov127_0209cafc() {
    (this->*data_ov127_020b6fd4[mUnk_2e])();
}

void UnkStruct_020b7a10::func_ov127_0209cb3c() {
    s32 a;
    s32 b;
    if (func_0204354c(&mUnk_2a, 0, 1) && mUnk_00 != 0) {
        mUnk_00();
    }
    a = func_01ffc9c0(mUnk_2a << 12, mUnk_2c << 12);
    b = func_01ffc9c0((mUnk_2c - mUnk_2a) << 12, mUnk_2c << 12);
    s32 c = MUL_FIXED12_ROUNDED(a, a);
    s32 d = mUnk_10.mUnk_08 - mUnk_1c.mUnk_08;
    mUnk_04.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_10.mUnk_04, a) + MUL_FIXED12_ROUNDED(mUnk_1c.mUnk_04, b);
    mUnk_04.mUnk_08 = mUnk_1c.mUnk_08 + MUL_FIXED12_ROUNDED(c, d);
}

void UnkStruct_020b7a10::func_ov127_0209cc24() {
    func_0204354c(&mUnk_2a, 0, 1);
    mUnk_10.func_02045f14(0xff8);
    mUnk_10.mUnk_04 += mUnk_1c.mUnk_04;
    mUnk_10.mUnk_08 += mUnk_1c.mUnk_08;
    mUnk_04.mUnk_04 += mUnk_10.mUnk_04;
    mUnk_04.mUnk_08 += mUnk_10.mUnk_08;
}

void UnkStruct_020b7a10::func_ov127_0209cc90() {
    (this->*data_ov127_020b6fc4[mUnk_2e])();
}

void UnkStruct_020b7a10::func_ov127_0209ccd0(s32 a, s16 b, UnkStruct_020030d8 *c, UnkStruct_020030d8 *d,
                                             UnkStruct_020030d8 *e, void (*f)()) {
    mUnk_2e = a;
    mUnk_2a = b;
    mUnk_2c = mUnk_2a;
    mUnk_04.mUnk_04 = c->mUnk_04;
    mUnk_04.mUnk_08 = c->mUnk_08;
    if (d != 0) {
        mUnk_10.mUnk_04 = d->mUnk_04;
        mUnk_10.mUnk_08 = d->mUnk_08;
    }
    if (e != 0) {
        mUnk_1c.mUnk_04 = e->mUnk_04;
        mUnk_1c.mUnk_08 = e->mUnk_08;
    }
    mUnk_00 = f;
}

void func_ov127_0209cd2c(s32 a, s16 b, UnkStruct_020030d8 *c, UnkStruct_020030d8 *d, UnkStruct_020030d8 *e,
                         void (*f)()) {
    s32 i;
    if (c == 0) {
        return;
    }
    for (i = 0; i < 64; i++) {
        if (data_ov127_020b7a10[i].mUnk_2a == 0) {
            data_ov127_020b7a10[i].func_ov127_0209ccd0(a, b, c, d, e, f);
            return;
        }
    }
}

UnkStruct_020b7a10::UnkStruct_020b7a10() {}

UnkStruct_020b7a10::~UnkStruct_020b7a10() {}

void UnkStruct_020b7260::func_ov127_0209b898() {
    s32 a;
    Unk0200bed4A *p;
    s32 b;
    s32 d;
    u32 f;
    s32 g;
    s32 h;
    if (mUnk_24 == 0) {
        return;
    }
    a = ((s64) mUnk_24 * 0xcc + 0x800 >> 12);
    p = mUnk_48;
    f = ((s64) func_01ffc9c0(a, 0x1000) * 0x1000 + 0x800 >> 12);
    b = f;
    d = func_01ffc968(a);
    s32 m[4] = {0};
    m[0] = d;
    m[3] = d;
    b = 0x1000 - b;
    do {
        s32 c;
        c = ((Unk0200bed4A *) p)->x;
        if (c > 256) {
            c = (s16) (c - 512);
        }
        h = c * b;
        h = (s32) h;
        g = h * 16;
        g = g >> 16;
        func_ov127_02099984(p, mUnk_10.mUnk_00 - g, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, m);
    } while ((p++)->mUnk_06 != 0xffff);
}

void UnkStruct_020b7260::func_ov127_0209b9a8() {
    func_02043464(&mUnk_24, mUnk_28, 0x1000);
    if (func_0204354c(&mUnk_10.mUnk_02, mUnk_16, 16)) {
        func_ov127_0209b6d0();
    }
}

void UnkStruct_020b7260::func_ov127_0209b9e4() {
    mUnk_24 = 0;
    mUnk_28 = 0x14000;
    mUnk_10.mUnk_02 = 0x60;
}

void UnkStruct_020b7260::func_ov127_0209ba00() {
    if (mUnk_24 == 0) {
        return;
    }
    Unk0200bed4A *p = mUnk_48;
    if (mUnk_24 < 0x18000) {
        s32 v = 0x2000;
        s32 d;
        if (mUnk_24 >= 0x14000) {
            d = 0x1000;
        } else {
            v -= MUL_FIXED12_ROUNDED(mUnk_24, func_01ffc9c0(0x1000, 0x18000));
            d = func_01ffc968(v);
        }
        s32 m[4] = {0};
        m[0] = d;
        m[3] = d;
        do {
            func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, m);
        } while ((p++)->mUnk_06 != 0xffff);
    } else {
        u16 a = mUnk_24 - 0x18000;
        do {
            s32 n[4];
            s32 s = MUL_FIXED12_ROUNDED(data_02080304[(a >> 4) * 2], 0x800);
            s32 k = ((u16) s >> 4) * 2;
            s32 t = MUL_FIXED12_ROUNDED(data_02080304[k + 1], 0x1000);
            s = MUL_FIXED12_ROUNDED(data_02080304[k], 0x1000);
            n[0] = t;
            n[3] = t;
            n[1] = s;
            n[2] = -s;
            func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, n);
            a += 0x4000;
        } while ((p++)->mUnk_06 != 0xffff);
    }
}

void UnkStruct_020b7260::func_ov127_0209bbd8() {
    if (mUnk_24 == 0) {
        return;
    }
    Unk0200bed4A *p = mUnk_48;
    if (mUnk_24 < 0x18000) {
        s32 v = 0x2000;
        s32 d;
        if (mUnk_24 >= 0x14000) {
            d = 0x1000;
        } else {
            v -= MUL_FIXED12_ROUNDED(mUnk_24, func_01ffc9c0(0x1000, 0x18000));
            d = func_01ffc968(v);
        }
        s32 m[4] = {0};
        m[0] = d;
        m[3] = d;
        do {
            func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, m);
        } while ((p++)->mUnk_06 != 0xffff);
    } else {
        u16 a = mUnk_24 - 0x18000;
        do {
            s32 n[4];
            s32 s = MUL_FIXED12_ROUNDED(data_02080304[(a >> 4) * 2], 0x800);
            s32 k = ((u16) s >> 4) * 2;
            s32 t = MUL_FIXED12_ROUNDED(data_02080304[k + 1], 0x1000);
            s = MUL_FIXED12_ROUNDED(data_02080304[k], 0x1000);
            n[0] = t;
            n[3] = t;
            n[1] = s;
            n[2] = -s;
            func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, n);
            a += 0x4000;
        } while ((p++)->mUnk_06 != 0xffff);
    }
}

void UnkStruct_020b7260::func_ov127_0209bdb0() {
    if (func_02043464(&mUnk_24, mUnk_28, 0x1000)) {
        mUnk_24 = 0x18000;
    }
}

void UnkStruct_020b7260::func_ov127_0209bdd8() {
    mUnk_24 = 0;
    mUnk_28 = 0x27000;
}

BOOL UnkStruct_020b7260::func_ov127_0209bdec() {
    if (mUnk_00 == data_ov127_020b1900) {
        if (mUnk_24 == mUnk_28) {
            return TRUE;
        }
    }
    return FALSE;
}

void UnkStruct_020b7260::func_ov127_0209be38() {
    func_ov127_02099a00(data_ov127_020b1d10[mUnk_20 == 0 ? 1 : 3], mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18);
}

void UnkStruct_020b7260::func_ov127_0209be80() {
    func_ov127_02099a00(data_ov127_020b1d10[mUnk_20 == 0 ? 0 : 2], mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18);
}

BOOL UnkStruct_020b7260::func_ov127_0209bec8() {
    return func_02043464(&mUnk_24, mUnk_28, 0x1000);
}

void UnkStruct_020b7260::func_ov127_0209bee0() {
    data_ov127_020b1764 = 0;
    switch (mUnk_20) {
        case 0:
            func_ov130_021232bc(30);
            break;
        case 1:
        case 2:
            func_ov130_021232bc(31);
            break;
    }
    mUnk_24 = 0;
    mUnk_28 = 0x10000;
    mUnk_00 = data_ov127_020b1808;
    mUnk_08 = data_ov127_020b1888;
}

void UnkStruct_020b7260::func_ov127_0209bf70() {
    func_ov127_02099a00(mUnk_48, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18);
}

void UnkStruct_020b7260::func_ov127_0209bfa0() {
    mUnk_24 = 0;
    mUnk_28 = ((mUnk_2c + 1) * 4 + 30) << 12;
}

void UnkStruct_020b7260::func_ov127_0209bfc4() {
    if (mUnk_24 == 0) {
        return;
    }
    Unk0200bed4A *p = mUnk_48;
    s32 a;
    s32 b;
    if (mUnk_24 < 0x1e000) {
        if (mUnk_24 < 0x14000) {
            a = MUL_FIXED12_ROUNDED(mUnk_24, 0x100);
            b = MUL_FIXED12_ROUNDED(func_01ffc9c0(a, 0x1400), 0x1400);
        } else {
            a = 0x1400 - MUL_FIXED12_ROUNDED(mUnk_24 - 0x14000, 0x66);
            s32 q = func_01ffc9c0(a - 0x1000, 0x400);
            b = 0x1000 - q + MUL_FIXED12_ROUNDED(q, 0x1400);
        }
        s32 d = func_01ffc968(a);
        s32 m[4] = {0};
        m[0] = d;
        m[3] = d;
        b = 0x1000 - b;
        do {
            s32 c = ((Unk0200bed4A *) p)->x;
            if (c > 256) {
                c = (s16) (c - 512);
            }
            c = c * b;
            s32 g = c * 16 >> 16;
            func_ov127_02099984(p, mUnk_10.mUnk_00 - g, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, m);
        } while ((p++)->mUnk_06 != 0xffff);
    } else {
        s32 a2 = (mUnk_24 - 0x1e000) >> 2;
        s32 b2 = 0x1000;
        do {
            s32 c = a2 - b2;
            s32 d = 0x1000;
            if (c < 0) {
                c = -c;
            }
            if (c < 0x1000) {
                d += MUL_FIXED12_ROUNDED(0x1000 - c, 0x400);
            }
            d = func_01ffc968(d);
            s32 n[4] = {0};
            n[0] = d;
            n[3] = d;
            func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, n);
            b2 += 0x1000;
        } while ((p++)->mUnk_06 != 0xffff);
    }
}

void UnkStruct_020b7260::func_ov127_0209c210() {
    if (mUnk_24 == 0) {
        return;
    }
    Unk0200bed4A *p = mUnk_48;
    s32 a;
    s32 b;
    if (mUnk_24 < 0x1e000) {
        if (mUnk_24 < 0x14000) {
            a = MUL_FIXED12_ROUNDED(mUnk_24, 0x133);
            b = MUL_FIXED12_ROUNDED(func_01ffc9c0(a, 0x1800), 0x1400);
        } else {
            a = 0x1800 - MUL_FIXED12_ROUNDED(mUnk_24 - 0x14000, 0xcc);
            s32 q = func_01ffc9c0(a - 0x1000, 0x800);
            b = 0x1000 - q + MUL_FIXED12_ROUNDED(q, 0x1400);
        }
        s32 d = func_01ffc968(a);
        s32 m[4] = {0};
        m[0] = d;
        m[3] = d;
        b = 0x1000 - b;
        do {
            s32 c = ((Unk0200bed4A *) p)->x;
            if (c > 256) {
                c = (s16) (c - 512);
            }
            c = c * b;
            c = c * 16;
            s32 g = c >> 16;
            func_ov127_02099984(p, mUnk_10.mUnk_00 - g, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, m);
        } while ((p++)->mUnk_06 != 0xffff);
    } else {
        s32 a2 = (mUnk_24 - 0x1e000) >> 2;
        s32 b2 = 0x1000;
        do {
            s32 c = a2 - b2;
            s32 d = 0x1000;
            if (c < 0) {
                c = -c;
            }
            if (c < 0x1000) {
                d += MUL_FIXED12_ROUNDED(0x1000 - c, 0x800);
            }
            d = func_01ffc968(d);
            s32 n[4] = {0};
            n[0] = d;
            n[3] = d;
            func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, n);
            b2 += 0x1000;
        } while ((p++)->mUnk_06 != 0xffff);
    }
}

void UnkStruct_020b7260::func_ov127_0209c464() {
    if (mUnk_24 == 0) {
        return;
    }
    Unk0200bed4A *p = mUnk_48;
    s32 a;
    s32 b;
    if (mUnk_24 < 0x1e000) {
        if (mUnk_24 < 0x14000) {
            a = MUL_FIXED12_ROUNDED(mUnk_24, 0x100);
            b = MUL_FIXED12_ROUNDED(func_01ffc9c0(a, 0x1400), 0x1400);
        } else {
            a = 0x1400 - MUL_FIXED12_ROUNDED(mUnk_24 - 0x14000, 0x66);
            s32 q = func_01ffc9c0(a - 0x1000, 0x400);
            b = 0x1000 - q + MUL_FIXED12_ROUNDED(q, 0x1400);
        }
        s32 d = func_01ffc968(a);
        s32 m[4] = {0};
        m[0] = d;
        m[3] = d;
        b = 0x1000 - b;
        do {
            s32 c = ((Unk0200bed4A *) p)->x;
            if (c > 256) {
                c = (s16) (c - 512);
            }
            c = c * b;
            c = c * 16;
            s32 g = c >> 16;
            func_ov127_02099984(p, mUnk_10.mUnk_00 - g, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, m);
        } while ((p++)->mUnk_06 != 0xffff);
    } else {
        s32 a2 = (mUnk_24 - 0x1e000) >> 2;
        s32 b2 = 0x1000;
        do {
            s32 c = a2 - b2;
            s32 d = 0x1000;
            if (c < 0) {
                c = -c;
            }
            if (c < 0x1000) {
                d += MUL_FIXED12_ROUNDED(0x1000 - c, 0x400);
            }
            d = func_01ffc968(d);
            s32 n[4] = {0};
            n[0] = d;
            n[3] = d;
            func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, n);
            b2 += 0x1000;
        } while ((p++)->mUnk_06 != 0xffff);
    }
}

void UnkStruct_020b7260::func_ov127_0209c6b0() {
    if (func_02043464(&mUnk_24, mUnk_28, 0x1000)) {
        mUnk_24 = 0x1e000;
    }
}

void UnkStruct_020b7260::func_ov127_0209c6d8() {
    s32 i;
    mUnk_24 = 0;
    mUnk_28 = ((mUnk_2c + 1) * 4 + 30) << 12;
    if (func_0202334c(data_0208b61c->mUnk_0c) == 0) {
        return;
    }
    UnkStruct_020030d8 a;
    a.mUnk_04 = 0;
    a.mUnk_08 = -0x2000;
    UnkStruct_020030d8 b;
    b.mUnk_04 = 0;
    b.mUnk_08 = -0x1800;
    UnkStruct_020030d8 c;
    c.mUnk_04 = 0;
    c.mUnk_08 = -0x4000;
    UnkStruct_020030d8 d(mUnk_10.mUnk_00 << 12, mUnk_10.mUnk_02 << 12);
    static UnkStruct_020030d8 e(0, 0xc0);
    for (i = 0; i < 32; i++) {
        UnkStruct_020030d8 f = d.func_02045ff4(&c.mUnk_04);
        a.func_02045c28(0x800);
        c.func_02045c28(0x800);
        UnkStruct_020030d8 g = b.func_02045ff4(&a.mUnk_04);
        u32 h = func_020442b0(&data_0208b5e8.mUnk_00) & 0x7fffffff;
        func_ov127_0209cd2c(0, ((s32) ((h >> 19) * 60) >> 12) + 90, &f, &g, &e, 0);
    }
}

void UnkStruct_020b7260::func_ov127_0209c8a0() {
    if (func_0204354c(&mUnk_10.mUnk_00, mUnk_14, data_ov127_020b1760)) {
        mUnk_43 = 1;
    }
}

void UnkStruct_020b7260::func_ov127_0209c8d0() {
    mUnk_10.mUnk_00 = 320;
}

void UnkStruct_020b7260::func_ov127_0209c8dc() {
    if (func_0204354c(&mUnk_10.mUnk_00, mUnk_14, data_ov127_020b1760)) {
        mUnk_43 = 1;
    }
}

void UnkStruct_020b7260::func_ov127_0209c90c() {
    mUnk_10.mUnk_00 = -64;
}

BOOL UnkStruct_020b7260::func_ov127_0209c918() {
    return func_0204354c(&mUnk_10.mUnk_02, mUnk_16, 4);
}

void UnkStruct_020b7260::func_ov127_0209c930() {
    mUnk_10.mUnk_02 = 200;
}

BOOL UnkStruct_020b7260::func_ov127_0209c93c() {
    return func_0204354c(&mUnk_10.mUnk_02, mUnk_16, 4);
}

void UnkStruct_020b7260::func_ov127_0209c954() {
    mUnk_10.mUnk_02 = -8;
}

UnkStruct_020b7260::UnkStruct_020b7260() {
    mUnk_20 = 47;
}

void UnkStruct_020b7260::func_ov127_0209af60() {
    Unk020b7260A a[2];
    ((Unk020b7260A *) a)->mUnk_00 = mUnk_10.mUnk_00;
    a[0].mUnk_02 = mUnk_10.mUnk_02;
    a[1].mUnk_00 = mUnk_10.mUnk_00;
    a[1].mUnk_02 = mUnk_10.mUnk_02;
    if (mUnk_24 != mUnk_28 && mUnk_24 != 0) {
        a[0].mUnk_02 -= data_02080304[((u16) mUnk_24 >> 4) * 2] >> 11;
        a[1].mUnk_02 -= data_02080304[((u16) (mUnk_24 - 0x4000) >> 4) * 2] >> 11;
    } else if (mUnk_24 == 0) {
        a[1].mUnk_02 -= data_02083304[0] >> 11;
    }
    func_ov127_02099a00(mUnk_48, a[0].mUnk_00, a[0].mUnk_02, mUnk_1c, mUnk_18);
}

void UnkStruct_020b7260::func_ov127_0209b038() {
    if (func_0204354c(&mUnk_10.mUnk_02, mUnk_16, 8)) {
        func_02043464(&mUnk_24, mUnk_28, 0x800);
    }
}

void UnkStruct_020b7260::func_ov127_0209b06c() {
    mUnk_24 = 0;
    mUnk_28 = 0x8000;
    mUnk_10.mUnk_02 = -32;
    if (mUnk_1c == -1) {
        mUnk_1c = 0;
    }
    mUnk_00 = data_ov127_020b17a8;
}

void UnkStruct_020b7260::func_ov127_0209b0b0() {
    Unk020b7260A a[2];
    s16 v4;
    s32 v1;
    s32 v5;
    s32 v2;
    s32 v3;
    s32 i;
    ((Unk020b7260A *) a)->mUnk_00 = mUnk_10.mUnk_00;
    a[0].mUnk_02 = mUnk_10.mUnk_02;
    a[1].mUnk_00 = mUnk_10.mUnk_00;
    a[1].mUnk_02 = mUnk_10.mUnk_02;
    func_ov127_02099a00(mUnk_48, a[0].mUnk_00, a[0].mUnk_02 + 16, mUnk_1c, mUnk_18);
    v1 = 0;
    v4 = mUnk_2c;
    v3 = data_ov127_020b6f64;
    v5 = 0;
    v2 = 32;
    for (i = 0; i < 4; i++) {
        if (v3 & (1 << i)) {
            v1++;
            v2 -= 32;
        }
    }
    if (data_0203bcd4 != 74) {
        v2 -= 8;
    }
    for (i = 0; i < 4; i++) {
        if (v3 & (1 << i)) {
            func_ov127_02099a00(&mUnk_48[v4], a[1].mUnk_00 + v2, a[1].mUnk_02 - 16, mUnk_1c, mUnk_18);
            v5++;
            v4 = v4 + mUnk_2e[i];
            if (data_0203bcd4 != 74) {
                if (v1 - 1 == v5) {
                    func_ov127_02099a00(&mUnk_48[v4], a[1].mUnk_00 + v2 + 41, a[1].mUnk_02 - 16, mUnk_1c, mUnk_18);
                    v2 += 16;
                    v4 = v4 + mUnk_3a;
                } else if (v1 > 2 && v1 != v5) {
                    func_ov127_02099a00(&mUnk_48[mUnk_3c], a[1].mUnk_00 + v2 + 32, a[1].mUnk_02 - 10, mUnk_1c, mUnk_18);
                }
            }
            v2 += 64;
        }
    }
}

void UnkStruct_020b7260::func_ov127_0209b264() {
    s32 a = mUnk_20 - 28;
    s32 b = ((Unk0200bed4A *) mUnk_48)->x;
    s32 c;
    s32 d;
    if (b > 256) {
        b -= 512;
    }
    d = mUnk_10.mUnk_00 + b;
    b = d;
    if (data_0203bcd4 == 74) {
        c = b - 16;
    } else {
        c = b - 12;
    }
    func_ov127_02099a00(mUnk_48, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18);
    func_ov127_02099a00(data_ov127_020b6ef0[a], c, mUnk_10.mUnk_02, mUnk_1c, mUnk_18);
}

BOOL UnkStruct_020b7260::func_ov127_0209b2f0() {
    return func_0204354c(&mUnk_10.mUnk_00, mUnk_14, data_ov127_020b1760);
}

void UnkStruct_020b7260::func_ov127_0209b310() {
    mUnk_10.mUnk_00 = 320;
    mUnk_24 = 0;
    mUnk_28 = 30;
}

void UnkStruct_020b7260::func_ov127_0209b32c() {
    s32 c;
    s32 a;
    s32 b = ((Unk0200bed4A *) mUnk_48)->x;
    s32 d;
    s32 e;
    s32 f;
    a = mUnk_10.mUnk_00;
    a = (s16) a;
    a = (u32) a;
    c = func_ov127_02099664() + 1;
    c = (s32) c;
    if (b > 256) {
        b -= 512;
    }
    if (b < 0) {
        b = -b;
    }
    b = mUnk_10.mUnk_00 + b + 16;
    d = 16;
    e = 1;
    if (c > 1) {
        do {
            e = e * 10;
            d += 16;
        } while (e < c);
    }
    b -= d >> 1;
    f = a - (d >> 1);
    f = (s32) f;
    func_ov127_02099a00(mUnk_48, f, mUnk_10.mUnk_02, mUnk_1c, mUnk_18);
    func_ov128_020b8ecc(b, mUnk_10.mUnk_02, c, mUnk_1c, mUnk_18, 2, 0);
}

void UnkStruct_020b7260::func_ov127_0209b3e8() {}

void UnkStruct_020b7260::func_ov127_0209b3ec() {
    Unk0200bed4A *p = mUnk_48;
    s32 a = (u16) mUnk_24;
    s32 m[4];
    s32 x;
    s32 y;
    do {
        s32 s = data_02080304[(a >> 4) * 2];
        x = ((s64) s * 0x800 + 0x800) >> 12;
        s = data_02080304[((u16) x >> 4) * 2 + 1];
        y = data_02080304[((u16) x >> 4) * 2];
        m[0] = ((s64) s * 0x1000 + 0x800) >> 12;
        m[3] = m[0];
        m[1] = ((s64) y * 0x1000 + 0x800) >> 12;
        m[2] = -m[1];
        func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, m);
        a = (u16) (a + 0x4000);
    } while ((p++)->mUnk_06 != 0xffff);
}

void UnkStruct_020b7260::func_ov127_0209b510() {
    if (func_02043464(&mUnk_24, mUnk_28, 0x1000)) {
        mUnk_24 = 0;
    }
}

void UnkStruct_020b7260::func_ov127_0209b538() {
    mUnk_24 = 0;
    mUnk_28 = 0x27000;
    mUnk_00 = data_ov127_020b1838;
    mUnk_08 = data_ov127_020b1820;
}

void UnkStruct_020b7260::func_ov127_0209b57c() {
    if (mUnk_24 < 48) {
        mUnk_24++;
        return;
    }
    if (func_0204354c(&mUnk_10.mUnk_02, mUnk_16, 16)) {
        func_ov127_0209b538();
    }
}

void UnkStruct_020b7260::func_ov127_0209b5bc() {
    mUnk_24 = 0;
    mUnk_10.mUnk_02 = -(data_ov127_020b6f54 + 0x60);
}

void UnkStruct_020b7260::func_ov127_0209b5e0() {
    Unk0200bed4A *p = mUnk_48;
    s32 a = mUnk_24 >> 2;
    s32 b = 0x1000;
    s32 c;
    s32 d;
    do {
        c = a - b;
        d = 0x1000;
        if (c < 0) {
            c = -c;
        }
        if (c < 0x1000) {
            d += (s32) (((s64) (0x1000 - c) * 0x400 + 0x800) >> 12);
        }
        d = func_01ffc968(d);
        s32 m[4] = {0};
        m[0] = d;
        m[3] = d;
        func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, m);
        b += 0x1000;
    } while ((p++)->mUnk_06 != 0xffff);
}

void UnkStruct_020b7260::func_ov127_0209b6a8() {
    if (func_02043464(&mUnk_24, mUnk_28, 0x1000)) {
        mUnk_24 = 0;
    }
}

void UnkStruct_020b7260::func_ov127_0209b6d0() {
    s32 i;
    mUnk_24 = 0;
    mUnk_28 = (mUnk_2c + 1) << 14;
    mUnk_00 = data_ov127_020b1788;
    mUnk_08 = data_ov127_020b1780;
    UnkStruct_020030d8 a;
    a.mUnk_04 = 0;
    a.mUnk_08 = -0x2000;
    UnkStruct_020030d8 b;
    b.mUnk_04 = 0;
    b.mUnk_08 = -0x1800;
    UnkStruct_020030d8 c;
    c.mUnk_04 = 0;
    c.mUnk_08 = -0x4000;
    UnkStruct_020030d8 d(mUnk_10.mUnk_00 << 12, mUnk_10.mUnk_02 << 12);
    static UnkStruct_020030d8 e(0, 0xc0);
    for (i = 0; i < 32; i++) {
        UnkStruct_020030d8 f = d.func_02045ff4(&c.mUnk_04);
        a.func_02045c28(0x800);
        c.func_02045c28(0x800);
        UnkStruct_020030d8 g = b.func_02045ff4(&a.mUnk_04);
        u32 h = func_020442b0(&data_0208b5e8.mUnk_00) & 0x7fffffff;
        func_ov127_0209cd2c(0, ((s32) ((h >> 19) * 60) >> 12) + 90, &f, &g, &e, 0);
    }
}

void UnkStruct_020b7260::func_ov127_0209a798(s32 a, s32 b, s32 c, s32 d, s32 e, s16 f) {
    u8 *v1;
    u8 *v2;
    Unk0200bed4A *p;
    Unk020a6d00 l;
    s32 i;

    v2 = 0;
    if (data_ov127_020b6f50->func_v27() == 2) {
        v1 = (u8 *) 0x6400000;
    } else if (d == 0) {
        if (((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
            v1 = (u8 *) 0x6600000;
        } else {
            v1 = (u8 *) 0x6400000;
        }
    } else if (d == 1) {
        if (((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
            v1 = (u8 *) 0x6400000;
        } else {
            v1 = (u8 *) 0x6600000;
        }
    } else {
        v1 = (u8 *) 0x6600000;
        v2 = (u8 *) 0x6400000;
    }

    switch (a) {
        case 0:
            mUnk_44 = 1;
            if (v1 != 0) {
                func_02067258(data_ov127_020b1910[a], (u16 *) (v1 + 0x6000));
            }
            if (v2 != 0) {
                func_02067258(data_ov127_020b1910[a], (u16 *) (v2 + 0x6000));
            }
            mUnk_40 = 1;
            func_ov127_0209a53c(d, 1);
            func_ov127_0209a53c(d, 2);
            break;
        case 1:
        case 2:
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 23:
        case 26:
        case 46:
            mUnk_44 = 1;
            if (func_ov127_0209a5d0(d, 0) == 0) {
                if (v1 != 0) {
                    func_02067258(data_ov127_020b1910[a], (u16 *) (v1 + 0x7000));
                }
                if (v2 != 0) {
                    func_02067258(data_ov127_020b1910[a], (u16 *) (v2 + 0x7000));
                }
                mUnk_40 = 0;
                func_ov127_0209a53c(d, 0);
                break;
            }
            if (func_ov127_0209a5d0(d, 1) != 0) {
                return;
            }
            if (func_ov127_0209a5d0(d, 2) != 0) {
                return;
            }
            if (v1 != 0) {
                func_02067258(data_ov127_020b1910[a], (u16 *) (v1 + 0x6000));
            }
            if (v2 != 0) {
                func_02067258(data_ov127_020b1910[a], (u16 *) (v2 + 0x6000));
            }
            mUnk_40 = 1;
            func_ov127_0209a53c(d, 1);
            func_ov127_0209a53c(d, 2);
            break;
        default:
            mUnk_44 = 0;
            if (func_ov127_0209a5d0(d, 1) == 0) {
                if (v1 != 0) {
                    func_02067258(data_ov127_020b1910[a], (u16 *) (v1 + 0x6000));
                }
                if (v2 != 0) {
                    func_02067258(data_ov127_020b1910[a], (u16 *) (v2 + 0x6000));
                }
                mUnk_40 = 1;
                func_ov127_0209a53c(d, 1);
                break;
            }
            if (func_ov127_0209a5d0(d, 2) == 0) {
                if (v1 != 0) {
                    func_02067258(data_ov127_020b1910[a], (u16 *) (v1 + 0x6800));
                }
                if (v2 != 0) {
                    func_02067258(data_ov127_020b1910[a], (u16 *) (v2 + 0x6800));
                }
                mUnk_40 = 2;
                func_ov127_0209a53c(d, 2);
                break;
            }
            if (func_ov127_0209a5d0(d, 0) != 0) {
                return;
            }
            if (v1 != 0) {
                func_02067258(data_ov127_020b1910[a], (u16 *) (v1 + 0x7000));
            }
            if (v2 != 0) {
                func_02067258(data_ov127_020b1910[a], (u16 *) (v2 + 0x7000));
            }
            mUnk_40 = 0;
            func_ov127_0209a53c(d, 0);
            break;
    }

    mUnk_42 = 1;
    mUnk_20 = a;
    mUnk_10.mUnk_00 = b;
    mUnk_10.mUnk_02 = c;
    mUnk_14 = mUnk_10.mUnk_00;
    mUnk_16 = mUnk_10.mUnk_02;
    mUnk_1c = d;
    mUnk_18 = e;
    mUnk_43 = 0;
    if (f != 16) {
        mUnk_3e = f;
    } else {
        switch (a) {
            case 12:
                mUnk_3e = 8;
                break;
            case 3:
            case 4:
            case 5:
            case 6:
                mUnk_3e = 9;
                break;
            case 8:
            case 15:
                mUnk_3e = 10;
                break;
            case 0:
                mUnk_3e = 3;
                break;
            case 1:
            case 2:
                mUnk_3e = 4;
                break;
            case 14:
                mUnk_3e = 13;
                break;
            default:
                mUnk_3e = 0;
                break;
        }
    }

    p = data_ov127_020b71a4[mUnk_20];
    if (mUnk_20 >= 28 && mUnk_20 <= 31) {
        i = mUnk_20 - 28;
        if (i == data_020887f0) {
            func_ov130_021232a8(126);
            p = data_ov127_020b2208[i];
        } else {
            func_ov130_021232a8(127);
            p = data_ov127_020b2218[i];
        }
    } else if (mUnk_20 == 21) {
        func_ov130_021232a8(128);
    }

    l = data_ov127_020a6d00;
    mUnk_2c = func_ov127_02099d2c(p, mUnk_48, l.mUnk_00[mUnk_40]);

    if (data_ov127_020b70a4[mUnk_3e] != 0) {
        (this->*data_ov127_020b70a4[mUnk_3e])();
    }
    mUnk_00 = data_ov127_020b7024[mUnk_3e];
    mUnk_08 = data_ov127_020b7124[mUnk_3e];

    if (mUnk_20 >= 28 && mUnk_20 <= 31) {
        if (mUnk_20 - 28 == data_020887f0) {
            return;
        }
        mUnk_08 = data_ov127_020b1790;
        return;
    }
    if ((u32) mUnk_20 <= 2) {
        mUnk_08 = data_ov127_020b1830;
        return;
    }
    if (mUnk_20 != 46) {
        return;
    }

    {
        s32 k = l.mUnk_00[mUnk_40];
        s32 v3 = data_ov127_020b6f64;
        s32 n = 0;
        s32 m = 0;
        s16 v4;
        Unk0200bed4A **t = data_ov127_020b22c8;

        mUnk_08 = data_ov127_020b1840;
        for (i = 0; i < 4; i++) {
            if ((v3 & (1 << i)) != 0) {
                n++;
            }
        }
        if (n > 1) {
            mUnk_2c = func_ov127_02099d2c(t[0], mUnk_48, k);
        } else {
            mUnk_2c = func_ov127_02099d2c(t[1], mUnk_48, k);
        }
        v4 = mUnk_2c;
        for (i = 0; i < 4; i++) {
            if ((v3 & (1 << i)) != 0) {
                mUnk_2e[i] = func_ov127_02099d2c(t[i + 2], &mUnk_48[v4], k);
                m++;
                v4 = v4 + mUnk_2e[i];
                if (data_0203bcd4 != 74 && n - 1 == m) {
                    mUnk_3a = func_ov127_02099d2c(t[6], &mUnk_48[v4], k);
                    v4 = v4 + mUnk_3a;
                }
            }
        }
        if (data_0203bcd4 == 74) {
            return;
        }
        if (n <= 2) {
            return;
        }
        mUnk_3c = v4;
        func_ov127_02099d2c(t[7], &mUnk_48[v4], k);
    }
}
