#include "ov127/code_0209b898_ov127.h"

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
    a = (s32) ((s64) mUnk_24 * 0xcc + 0x800 >> 12);
    p = mUnk_48;
    f = (s32) ((s64) func_01ffc9c0(a, 0x1000) * 0x1000 + 0x800 >> 12);
    b = f;
    d = func_01ffc968(a);
    s32 m[4] = {0};
    m[0] = d;
    m[3] = d;
    b = 0x1000 - b;
    do {
        s32 c;
        c = ((Unk0200bed4B *) p)->x;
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
            s32 c = ((Unk0200bed4B *) p)->x;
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
            s32 c = ((Unk0200bed4B *) p)->x;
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
            s32 c = ((Unk0200bed4B *) p)->x;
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
        UnkStruct_020030d8 f = func_02045ff4(&d, &c.mUnk_04);
        func_02045c28(&a, 0x800);
        func_02045c28(&c, 0x800);
        UnkStruct_020030d8 g = func_02045ff4(&b, &a.mUnk_04);
        u32 h = func_020442b0((u32 *) data_0208b5e8) & 0x7fffffff;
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
