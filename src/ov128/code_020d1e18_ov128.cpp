#include "ov128/code_020d0940_ov128.h"
#include "ov128/unk_types.h"
#include "autoload_2/data_02080304.h"
#include "ov128/code_020d1e18_ov128.h"
#include "ov128/code_020d330c_ov128.h"
#include "ov128/code_020d3a94_ov128.h"

const s16 data_ov128_020fb778[10] = {0x0, 0x0, 0x0, 0x1, 0x1, 0x2, 0x2, 0x2, 0x3, 0x3};
const s32 data_ov128_020fb78c[10] = {0x3, 0x4, 0x5, 0x4, 0x6, 0x3, 0x4, 0x5, 0xf, 0xf};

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

s32 UnkStruct_020d0eac::func_v0() {
    func_ov128_020d4838();
    u8 *v1 = (u8 *) func_020087f0(0xd006);
    void *v2 = func_020087f0(0xd007);
    func_02067258(v1, (u16 *) HW_OBJ_VRAM);
    func_02067258(v1, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v2, 0, 192);
    GX_LoadOBJPltt(v2, 0, 192);
    func_020087c0(v1);
    func_020087c0(v2);
    mUnk_9c = data_ov128_020ff198;
    mUnk_a0 = mUnk_9c;
    func_ov127_02099af0(32);
    func_v19(-1);
    *data_ov127_020b3eb4[0] = (*data_ov127_020b3eb4[0] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[1] = (*data_ov127_020b3eb4[1] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[2] = (*data_ov127_020b3eb4[2] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[3] = (*data_ov127_020b3eb4[3] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[4] = (*data_ov127_020b3eb4[4] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[5] = (*data_ov127_020b3eb4[5] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[6] = (*data_ov127_020b3eb4[6] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[7] = (*data_ov127_020b3eb4[7] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[8] = (*data_ov127_020b3eb4[8] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[9] = (*data_ov127_020b3eb4[9] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[10] = (*data_ov127_020b3eb4[10] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[11] = (*data_ov127_020b3eb4[11] & 0xc1fffcff) | 0x100;
    return 1;
}

void UnkStruct_020d0eac::func_v19(s32 a) {
    if (a == 1) {
        mUnk_64++;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
    } else if (a == 18) {
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
        if (data_ov128_02104384 != NULL) {
            data_ov128_02104384->mUnk_a8 = 0;
        }
        func_ov128_020b949c(mUnk_a8);
        mUnk_2530 = 20;
    } else {
        s32 b = mUnk_64;
        if (data_ov128_02104384 != NULL) {
            data_ov128_02104384->mUnk_a8 = b;
        }
        mUnk_2530 = 20;
    }
    func_ov128_020d1484();
    func_ov128_020d1230();
    func_ov128_020d4450();
}

void UnkStruct_020d0eac::func_ov128_020d4450() {
    s32 a = mUnk_64;
    s32 b;
    if (a < 10) {
        data_ov128_02105d1c = data_ov128_020fb778[a];
        data_ov128_020ff194 = data_ov128_020fb78c[a];
    } else {
        s32 v = func_ov128_020d2a20();
        data_ov128_02105d1c = v;
        if (v == 3) {
            data_ov128_020ff194 = 15;
        } else {
            data_ov128_020ff194 = (func_0200e6a4() * 3 >> 12) + 3;
        }
    }
    if ((u32) mUnk_64 < 10) {
        func_ov128_020d295c(2);
    } else {
        func_ov128_020d295c(3);
    }
    s32 i;
    UnkStruct_020d0f3c *p;
    i = 0;
    p = mUnk_2538;
    if (i < (a = data_ov128_020ff194)) {
        p = mUnk_2538;
        do {
            p->func_ov128_020d399c(i, mUnk_64);
            i++, p++;
        } while (i < (a = data_ov128_020ff194));
    }
    b = func_0200e6a4();
    a = (s32) b * a >> 12;
    mUnk_2f4c = &mUnk_2538[a];
    mUnk_2f4c->mUnk_84 = 0;
    mUnk_2528 = 60;
    func_ov127_0209987c(14, 128, 80, 1, -1, 16);
    mUnk_2534 = 60;
    mUnk_2f50 = 0;
    mUnk_2520 = data_ov128_020ff284;
}

void UnkStruct_020d0eac::func_ov128_020d43f8() {
    if (!func_02043464(&mUnk_2528, 0, 1)) {
        return;
    }
    func_ov127_020996ac(47);
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    func_ov128_020d43d0();
}

void UnkStruct_020d0eac::func_ov128_020d43d0() {
    mUnk_252c = 1200;
    mUnk_2520 = data_ov128_020ff27c;
}

void UnkStruct_020d0eac::func_ov128_020d4024() {
    s32 a = 0;
    u8 b = data_0208b4c4;
    if (data_0208b4c8[b].mUnk_00 != 0) {
        if (data_0208b4c8[b].mUnk_01 != 0) {
            a = 1;
        }
    }
    if (a != 0) {
        UnkStruct_020391e8 p(data_0208b4c8[b].mUnk_02 << 12, data_0208b4c8[b].mUnk_03 << 12);
        UnkStruct_020391e8 q = *((UnkStruct_020391e8 *) (&mUnk_2f4c->mUnk_18[0]));
        if (mUnk_2f4c->func_ov128_020d23d4() && mUnk_2f4c->func_ov128_020d2394((UnkStruct_020030d8 *) (&p))) {
            mUnk_2f50 = 1;
            func_ov130_021232bc(18);
            if (mUnk_2f4c->mUnk_00 == data_ov128_020ff274) {
                func_ov130_021232a8(370);
            } else {
                func_ov130_021232a8(369);
            }
            if (data_ov128_02105d1c == 0) {
                q.mUnk_04 -= 163840;
            }
            func_ov128_020d11c8(q.mUnk_04, q.mUnk_08);
            func_ov128_020d3fa0();
            return;
        }
        s32 c = -1;
        UnkStruct_020d0f3c *d;
        for (s32 i = 0; i < data_ov128_020ff194; i++) {
            if (mUnk_2538[i].func_ov128_020d23d4() && mUnk_2538[i].func_ov128_020d2394((UnkStruct_020030d8 *) (&p))) {
                c = i;
                break;
            }
        }

        if (c != -1) {
            d = &mUnk_2538[c];
            if (mUnk_2538[c].mUnk_00 == data_ov128_020ff26c) {
                func_ov130_021232a8(366);
            } else {
                func_ov130_021232a8(368);
            }
            for (s32 i = 0; i < data_ov128_020ff194; i++) {
                UnkStruct_020d0f3c *e = &mUnk_2538[i];
                UnkStruct_020391e8 *u = (UnkStruct_020391e8 *) (&e->mUnk_18[0]);
                q = *u;
                e->func_ov128_020d25e4(((UnkStruct_020391e8 *) (&q))->func_02045ddc(&p.mUnk_04));
            }

            func_ov130_021232bc(9);
            UnkStruct_020391e8 *w = (UnkStruct_020391e8 *) (&d->mUnk_18[0]);
            UnkStruct_020391e8 r = *w;
            if (data_ov128_02105d1c == 0) {
                r.mUnk_04 -= 163840;
            }
            func_ov128_020d13c8(r.mUnk_04, r.mUnk_08);
            s32 e = mUnk_2530 - 10;
            if (e < 0) {
                e = 0;
            }
            mUnk_2530 = e;
        }
    }
    if (!func_02043464(&mUnk_2534, 0, 1)) {
        return;
    }
    mUnk_2534 = 60;
    if (func_02043464(&mUnk_2530, 0, 1)) {
        func_ov130_021232bc(9);
        func_ov128_020d3fa0();
    }
    if (mUnk_2530 > 2) {
        func_ov130_021232a8(65);
    } else {
        func_ov130_021232a8(64);
    }
}

void UnkStruct_020d0eac::func_ov128_020d3fa0() {
    for (s32 i = 0; i < data_ov128_020ff194; i++) {
        mUnk_2538[i].mUnk_a6 = 0;
    }
    if (mUnk_2f50 != 0) {
        mUnk_252c = 180;
    } else {
        mUnk_252c = 228;
    }
    mUnk_2520 = data_ov128_020ff254;
}

void UnkStruct_020d0eac::func_ov128_020d3f00() {
    mUnk_252c--;
    if (mUnk_252c == 0) {
        if (mUnk_2f50 != 0) {
            func_ov128_020ba26c(1);
            func_ov128_020d3ee0();
        } else {
            mUnk_2f4c->mUnk_84 = 1;
            func_ov128_020ba26c(18);
            func_ov128_020d3eb4();
        }
        mUnk_b2 = 0;
    } else if (mUnk_2f50 != 0) {
        if (mUnk_252c == 90) {
            mUnk_2f4c->func_ov128_020d2504();
        }
    } else if (mUnk_252c == 138) {
        mUnk_2f4c->func_ov128_020d241c();
    }
}

void UnkStruct_020d0eac::func_ov128_020d3ee0() {
    mUnk_2520 = data_ov128_020ff25c;
}

void UnkStruct_020d0eac::func_ov128_020d3edc() {}

void UnkStruct_020d0eac::func_ov128_020d3eb4() {
    mUnk_252c = 180;
    mUnk_2520 = data_ov128_020ff28c;
}

void UnkStruct_020d0eac::func_ov128_020d3e18() {
    func_02043464(&mUnk_252c, 0, 1);
    if (mUnk_252c >= 120) {
        return;
    }
    if (mUnk_252c != 0) {
        s32 a = 0;
        u8 b = data_0208b4c4;
        if (data_0208b4c8[b].mUnk_00 != 0) {
            if (data_0208b4c8[b].mUnk_01 != 0) {
                a = 1;
            }
        }
        if (a == 0) {
            return;
        }
    }
    mUnk_2520 = data_ov128_020ff294;
}

void UnkStruct_020d0eac::func_ov128_020d3e14() {}

s32 UnkStruct_020d0eac::func_v6() {
    data_ov128_02105d20 += 2048;
    (this->*mUnk_2520)();
    for (s32 i = 0; i < data_ov128_020ff194; i++) {
        mUnk_2538[i].func_ov128_020d223c();
    }
    for (s32 i = 0; i < data_ov128_020ff194; i++) {
        mUnk_2538[i].func_ov128_020d2188();
    }
    func_ov128_020d12e8();
    func_ov128_020d0fd4(&mUnk_2530);
    return 1;
}

s32 UnkStruct_020d0eac::func_v9() {
    func_ov128_020bb07c(224, 20, 1);
    func_ov128_020d1248();
    func_ov128_020d0f64();
    if (mUnk_2520 == data_ov128_020ff244) {
        for (s32 i = 0; i < data_ov128_020ff194; i++) {
            mUnk_2538[i].func_ov128_020d1844();
        }
    } else if (mUnk_2520 == data_ov128_020ff23c) {
        if ((mUnk_2f50 != 0 && mUnk_252c < 90) || (mUnk_2f50 == 0 && mUnk_252c < 138)) {
            mUnk_2f4c->func_ov128_020d1844();
        } else {
            for (s32 i = 0; i < data_ov128_020ff194; i++) {
                mUnk_2538[i].func_ov128_020d1844();
            }
        }
    } else if (mUnk_2520 == data_ov128_020ff234 || mUnk_2520 == data_ov128_020ff22c) {
        mUnk_2f4c->func_ov128_020d1844();
    }
    mUnk_2f4c->func_ov128_020d14b8();
    if (mUnk_2520 != data_ov128_020ff224) {
        func_ov127_02099fd0(data_ov128_02100dec[3], 128, 16, 0);
        func_ov128_020b8cac(128, 40, mUnk_2530, 1, -1, 2048, 0);
    }
    return 1;
}

s32 UnkStruct_020d0eac::func_v3() {
    func_ov128_020b92a0();
    return 1;
}

void UnkStruct_020d0f3c::func_ov128_020d399c(s32 a, s32 b) {
    mUnk_7c = 0;
    mUnk_80 = 0;
    mUnk_84 = 1;
    mUnk_78 = a;
    mUnk_a0 = 0;
    mUnk_98 = func_0200e6f4() & 0xfff0;
    mUnk_9a = 1536;
    mUnk_a7 = 0;
    mUnk_a8 = 0;
    mUnk_a9 = 2;
    mUnk_9c = b;
    mUnk_a6 = 1;
    for (s32 i = 0; i < 5; i++) {
        mUnk_60[i] = 65536;
    }
    mUnk_88 = func_ov128_020d2868(a, 255);
    switch (data_ov128_02105d1c) {
        case 0:
            func_ov128_020d3758(a);
            break;
        case 1:
            func_ov128_020d357c(a);
            break;
        case 2:
            func_ov128_020d3434(a);
            break;
        case 3:
        default:
            func_ov128_020d30e8(a);
            break;
    }
}

void UnkStruct_020d0f3c::func_ov128_020d3758(s32 a) {
    mUnk_a8 = 1;
    mUnk_5c = 12288;
    mUnk_a9 = 0;
    mUnk_9a = 512;
    mUnk_54 = 0;
    mUnk_58 = 0;
    s32 k = data_ov128_020ff194 - 1;
    s32 v1 = func_01ffc9c0(a << 12, k << 12);
    s32 v2 = func_01ffc9c0((k - a) << 12, k << 12);
    s32 m = (k - 2) * 8;
    UnkStruct_020391e8 t(0, 0);
    t.mUnk_08 =
        (s32) (((s64) ((64 - m) << 12) * v1 + 0x800) >> 12) + (s32) (((s64) ((m + 152) << 12) * v2 + 0x800) >> 12);
    if (a & 1) {
        t.mUnk_04 = 688128;
    } else {
        t.mUnk_04 = 229376;
    }
    mUnk_8a = -32768;
    mUnk_18[0].mUnk_04 = t.mUnk_04;
    mUnk_18[0].mUnk_08 = t.mUnk_08;
    mUnk_8e[0] = mUnk_8a - 8192;
    for (s32 i = 1; i < 5; i++) {
        s32 j = i - 1;
        UnkStruct_020391e8 u(0, (16 + i * 2) << 12);
        u.func_02045c28((s16) (mUnk_8e[j] + 8192));
        mUnk_8e[i] = mUnk_8e[j] + 8192;
        func_ov128_020d3758_inline(&mUnk_18[i], mUnk_18[j].func_02045ff4(&u.mUnk_04));
    }
    func_ov128_020d2ea4();
    UnkStruct_020391e8 c(0, -65536);
    mUnk_8e[0] = mUnk_8a - 8192;
    c.func_02045c28(mUnk_8e[0]);
    func_ov128_020d3758_inline(&mUnk_18[0], mUnk_18[1].func_02045ff4(&c.mUnk_04));
    mUnk_00 = data_ov128_020ff21c;
    mUnk_08 = mUnk_00;
}

void UnkStruct_020d0f3c::func_ov128_020d3734() {
    func_020433f8(mUnk_8e, mUnk_8a - 8192, 256);
}

void UnkStruct_020d0f3c::func_ov128_020d357c(s32 a) {
    mUnk_54 = 2560;
    mUnk_58 = 2560;
    s32 k = data_ov128_020ff194 - 1;
    s32 v4 = func_01ffc9c0(a << 12, k << 12);
    s32 v0 = func_01ffc9c0((k - a) << 12, k << 12);
    s32 m = (k - 2) * 8;
    UnkStruct_020391e8 t(0, 0);
    t.mUnk_08 =
        (s32) (((s64) ((40 - m) << 12) * v4 + 0x800) >> 12) + (s32) (((s64) ((m + 152) << 12) * v0 + 0x800) >> 12);
    if (func_0200e6f4() & 0x8000000) {
        mUnk_8a = -16384;
        t.mUnk_04 = 524288;
        t.mUnk_04 += func_0200e6a4() << 7;
    } else {
        mUnk_8a = 16384;
        t.mUnk_04 = 524288;
        t.mUnk_04 -= func_0200e6a4() << 7;
    }
    for (s32 i = 0; i < 5; i++) {
        mUnk_18[i].mUnk_04 = t.mUnk_04;
        mUnk_18[i].mUnk_08 = t.mUnk_08;
        if (mUnk_8a < 0) {
            mUnk_18[i].mUnk_04 += i * 131072;
        } else {
            mUnk_18[i].mUnk_04 -= i * 131072;
        }
        mUnk_8e[i] = mUnk_8a;
    }
    func_ov128_020d2ea4();
    mUnk_7c = 0;
    mUnk_80 = 367;
    mUnk_00 = data_ov128_020ff1cc;
    mUnk_08 = mUnk_00;
}

void UnkStruct_020d0f3c::func_ov128_020d3500() {
    if (mUnk_8a < 0 && mUnk_18[0].mUnk_04 < -393216) {
        for (s32 i = 0; i < 5; i++) {
            mUnk_18[i].mUnk_04 += 1507328;
        }
    } else if (mUnk_8a > 0 && mUnk_18[0].mUnk_04 > 1441792) {
        for (s32 i = 0; i < 5; i++) {
            mUnk_18[i].mUnk_04 -= 1507328;
        }
    }
}

void UnkStruct_020d0f3c::func_ov128_020d3434(s32 a) {
    mUnk_54 = 2560;
    mUnk_58 = 2560;
    for (s32 i = 0; i < 5; i++) {
        mUnk_18[i].mUnk_04 = func_0200e6a4() << 8;
        mUnk_18[i].mUnk_08 = func_0200e6a4() * 192;
        mUnk_8e[i] = func_0200e6f4() >> 16;
    }
    mUnk_8a = (mUnk_8e[0] + mUnk_8e[1]) >> 1;
    func_ov128_020d2a54();
    func_ov128_020d2ea4();
    mUnk_8c = 30;
    mUnk_7c = 0;
    mUnk_80 = 367;
    mUnk_00 = data_ov128_020ff20c;
    mUnk_08 = mUnk_00;
}

void UnkStruct_020d0f3c::func_ov128_020d330c() {
    u8 r = func_ov128_020d2a54();
    if (r != 0) {
        s32 c;
        s32 d;
        s32 b;
        s32 a;
        a = mUnk_18[1].mUnk_04;
        b = mUnk_18[1].mUnk_08;
        c = a;
        d = b;
        if ((r | 3) != 0) {
            c = 524288;
        }
        if ((r | 12) != 0) {
            d = 393216;
        }
        s16 e = func_02043b6c(c - a, -(d - b)) - mUnk_8e[0];
        if (e > 8192) {
            e = 8192;
        } else if (e < -8192) {
            e = -8192;
        }
        mUnk_8a = mUnk_8e[1] + e;
    } else {
        mUnk_8c--;
        if (mUnk_8c >= 0) {
            return;
        }
        mUnk_8c = (func_0200e6a4() * 30 >> 12) + 60;
        s32 a = func_0200e6a4() << 8;
        s32 b = func_0200e6a4() * 192;
        s16 e = func_02043b6c(a - mUnk_18[1].mUnk_04, -(b - mUnk_18[1].mUnk_08)) - mUnk_8e[0];
        if (e > 8192) {
            e = 8192;
        } else if (e < -8192) {
            e = -8192;
        }
        mUnk_8a = mUnk_8e[1] + e;
    }
}

void UnkStruct_020d0f3c::func_ov128_020d30e8(s32 a) {
    s32 r = a % 3;
    s32 m = a / 3;
    mUnk_54 = 2560;
    mUnk_58 = 2560;
    s32 k = data_ov128_020ff194 / 3 - 1;
    s32 v6 = func_01ffc9c0(m << 12, k << 12);
    s32 v5 = func_01ffc9c0((k - m) << 12, k << 12);
    s32 v4 = func_01ffc9c0(r << 12, 8192);
    s32 v0 = func_01ffc9c0((2 - r) << 12, 8192);
    s32 c;
    s32 d;
    if (m & 1) {
        mUnk_8a = -16384;
        mUnk_98 = -32768;
        c = 32768;
        d = 1040384;
    } else {
        mUnk_8a = 16384;
        mUnk_98 = 0;
        c = 1048576;
        d = 40960;
    }
    UnkStruct_020391e8 t(0, 0);
    t.mUnk_04 = (s32) (((s64) c * v4 + 0x800) >> 12) + (s32) (((s64) d * v0 + 0x800) >> 12);
    t.mUnk_08 = (s32) ((((s64) v6 << 16) + 0x800) >> 12) + (s32) (((s64) v5 * 720896 + 0x800) >> 12);
    for (s32 i = 0; i < 5; i++) {
        mUnk_18[i].mUnk_04 = t.mUnk_04;
        mUnk_18[i].mUnk_08 = t.mUnk_08;
        if (mUnk_8a < 0) {
            mUnk_18[i].mUnk_04 += i * 131072;
        } else {
            mUnk_18[i].mUnk_04 -= i * 131072;
        }
        mUnk_8e[i] = mUnk_8a;
    }
    func_ov128_020d2ea4();
    mUnk_7c = 0;
    mUnk_80 = 367;
    mUnk_00 = data_ov128_020ff1fc;
    mUnk_08 = mUnk_00;
}

void UnkStruct_020d0f3c::func_ov128_020d306c() {
    if (mUnk_8a < 0 && mUnk_18[0].mUnk_04 < -393216) {
        for (s32 i = 0; i < 5; i++) {
            mUnk_18[i].mUnk_04 += 1507328;
        }
    } else if (mUnk_8a > 0 && mUnk_18[0].mUnk_04 > 1441792) {
        for (s32 i = 0; i < 5; i++) {
            mUnk_18[i].mUnk_04 -= 1507328;
        }
    }
}

void UnkStruct_020d0f3c::func_ov128_020d2ea4() {
    for (s32 i = 2; i < 5; i++) {
        s32 j = i - 1;
        UnkStruct_020391e8 a = func_02045fb8((UnkStruct_020391e8 *) &mUnk_18[i], &mUnk_18[j].mUnk_04);
        if (((UnkStruct_020391e8 *) &a)->func_02045cd0()) {
            ((UnkStruct_020391e8 *) &a)->func_02045f14((16 + i * 2) << 12);
            s16 y = -func_02043b6c(a.mUnk_04, a.mUnk_08);
            s16 e = mUnk_8e[j];
            s16 x = 0;
            s16 d = e - y;
            if (d > 8192) {
                x = d - 8192;
                y = e - 8192;
            } else if (d < -8192) {
                x = d + 8192;
                y = e + 8192;
            }
            mUnk_8e[i] = y;
            a.func_02045c28(x - (y - mUnk_8e[i]));
        }
        func_ov128_020d2ea4_inline(&mUnk_18[i], ((UnkStruct_020391e8 *) &mUnk_18[0] + j)->func_02045ff4(&a.mUnk_04));
    }
    UnkStruct_020391e8 c(0, -65536);
    mUnk_8e[0] = mUnk_8e[1] + (((mUnk_8e[1] - mUnk_8e[2]) << 14) >> 16);
    c.func_02045c28(mUnk_8e[0]);
    func_ov128_020d2ea4_inline(&mUnk_18[0], ((UnkStruct_020391e8 *) &mUnk_18[0] + 1)->func_02045ff4(&c.mUnk_04));
}

void UnkStruct_020d0f3c::func_ov128_020d2cfc() {
    for (s32 i = 4; i >= 1; i--) {
        s32 j = i - 1;
        UnkStruct_020391e8 a = func_02045fb8(
            (UnkStruct_020391e8 *) &mUnk_18[i], &mUnk_18[j].mUnk_04);
        if (((UnkStruct_020391e8 *) &a)->func_02045cd0()) {
            ((UnkStruct_020391e8 *) &a)->func_02045f14(mUnk_60[i] + i * 8192);
            s16 y = -func_02043b6c(a.mUnk_04, a.mUnk_08);
            s16 e = mUnk_8e[j];
            s16 x = 0;
            s16 d = e - y;
            if (d > 8192) {
                x = d - 8192;
                y = e - 8192;
            } else if (d < -8192) {
                x = d + 8192;
                y = e + 8192;
            }
            a.func_02045c28(x - (y - mUnk_8e[i]));
        }
        func_ov128_020d2ea4_inline(&mUnk_18[j], func_02045fb8(
                                                    (UnkStruct_020391e8 *) &mUnk_18[i], &a.mUnk_04));
    }
    UnkStruct_020391e8 c(0, -65536);
    c.func_02045c28(mUnk_8e[0]);
    func_ov128_020d2ea4_inline(&mUnk_18[0], ((UnkStruct_020391e8 *) &mUnk_18[0] + 1)->func_02045ff4(&c.mUnk_04));
}

void UnkStruct_020d0f3c::func_ov128_020d2ac0() {
    s16 b;
    if (mUnk_a8 != 0) {
        return;
    }
    func_02043604(&mUnk_8e[1], mUnk_8a, 8, 256);
    for (s32 i = 2; i < 5; i++) {
        s32 j = i - 1;
        UnkStruct_020391e8 a = func_02045fb8((UnkStruct_020391e8 *) (&mUnk_18[i]), &mUnk_18[j].mUnk_04);
        if (((UnkStruct_020391e8 *) (&a))->func_02045cd0()) {
            ((UnkStruct_020391e8 *) (&a))->func_02045f14(mUnk_60[i] + i * 8192);
            s16 y = -func_02043b6c(a.mUnk_04, a.mUnk_08);
            s16 e = mUnk_8e[j];
            s16 x = 0;
            s16 d = e - y;
            if (d > 8192) {
                x = d - 8192;
                y = e - 8192;
            } else if (d < -8192) {
                x = d + 8192;
                y = e + 8192;
            }
            func_02043604(&mUnk_8e[i], y, 2, 256);
            b = mUnk_8e[i];
            b = (s16) b;
            a.func_02045c28(x - (y - b));
        }
        func_ov128_020d2ac0_inline(&mUnk_18[i], ((UnkStruct_020391e8 *) (&mUnk_18[j]))->func_02045ff4(&a.mUnk_04));
    }

    s16 v = mUnk_8a - mUnk_8e[1];
    UnkStruct_020391e8 c(0, -65536);
    func_02043604(&mUnk_8e[0], (s16) (mUnk_8e[1] + v), 8, 256);
    c.func_02045c28(mUnk_8e[0]);
    func_ov128_020d2ac0_inline(&mUnk_18[0], ((UnkStruct_020391e8 *) (&mUnk_18[0]) + 1)->func_02045ff4(&c.mUnk_04));
}

u8 UnkStruct_020d0f3c::func_ov128_020d2a54() {
    u8 r = 0;
    if (mUnk_18[1].mUnk_04 >= 950272) {
        r |= 1;
        mUnk_18[1].mUnk_04 = 950272;
    } else if (mUnk_18[1].mUnk_04 <= 98304) {
        r |= 2;
        mUnk_18[1].mUnk_04 = 98304;
    }
    if (mUnk_18[1].mUnk_08 >= 688128) {
        r |= 8;
        mUnk_18[1].mUnk_08 = 688128;
    } else if (mUnk_18[1].mUnk_08 <= 98304) {
        r |= 4;
        mUnk_18[1].mUnk_08 = 98304;
    }
    return r;
}

s32 func_ov128_020d2a20(void) {
    s32 r = 3;
    s32 v = func_0200e6a4();
    if (v < 1024) {
        r = 0;
    } else if (v < 2048) {
        r = 1;
    } else if (v < 3072) {
        r = 2;
    }
    return r;
}

void func_ov128_020d295c(s32 a) {
    data_ov128_02105d24 = func_0200e6f4() & 15;
    data_ov128_02105d28 = a;
    for (s32 i = 0; i < a; i++) {
        s32 g = data_ov128_020ff194;
        s32 p = func_0200e6a4();
        data_ov128_02105d2c[i] = p * g >> 12;
        s32 j = 0;
        while (j < i) {
            if (data_ov128_02105d2c[j] != data_ov128_02105d2c[i]) {
                j++;
            } else {
                g = data_ov128_020ff194;
                p = func_0200e6a4();
                data_ov128_02105d2c[i] = p * g >> 12;
                j = 0;
            }
        }
    }
}

u32 func_ov128_020d2868(s32 a, s32 b) {
    s32 f = 0;
    for (s32 i = f; i < data_ov128_02105d28; i++) {
        if (a == data_ov128_02105d2c[i]) {
            f = 1;
            break;
        }
    }
    u32 v = (u16) (b & func_0200e6f4());
    if (f != 0) {
        v = data_ov128_02105d24 | (u16) (v & 240);
    }
    for (s32 j = 0; j < a; j++) {
        if (v == data_ov128_02105d48[j]) {
            v = (u16) (b & func_0200e6f4());
            if (f != 0) {
                v = data_ov128_02105d24 | (u16) (v & 240);
            }
            j = -1;
        }
    }
    data_ov128_02105d48[a] = v;
    return v;
}

s32 UnkStruct_020d0f3c::func_ov128_020d27f4(s32 a) {
    switch (a) {
        case 0:
            return mUnk_a9;
        case 1:
            return mUnk_88a + 7;
        case 2:
            return mUnk_88b + 7;
        case 3:
            return mUnk_88c + 7;
        default:
            return mUnk_88d + 7;
    }
}

s32 UnkStruct_020d0f3c::func_ov128_020d272c(s32 a) {
    s32 v = 0;
    if (mUnk_a7 != 0) {
        s16 t = mUnk_a2;
        if (t > 32) {
            v = 1;
        } else if (t > 16) {
            mUnk_a9 = 3;
            v = 5;
        } else if (t > 0) {
            v = 4;
        }
    } else if (mUnk_00 == data_ov128_020ff29c || mUnk_00 == data_ov128_020ff1d4) {
        s16 t = mUnk_a4;
        if (t < 16) {
            v = 5;
        } else if (t < 32) {
            v = 4;
        } else {
            v = 0;
        }
    } else {
        v = 0;
    }
    return v;
}

void UnkStruct_020d0f3c::func_ov128_020d25e4(s32 a) {
    mUnk_a0++;
    if (mUnk_08 == data_ov128_020ff1e4 && mUnk_a0 < 3) {
        mUnk_a7 = 0;
        mUnk_8c = (func_0200e6f4() & 32) + 96;
        if (mUnk_a0 == 1) {
            mUnk_10 = data_ov128_020ff1ec;
            mUnk_08 = mUnk_10;
        } else {
            mUnk_10 = data_ov128_020ff264;
            mUnk_08 = mUnk_10;
        }
        if (mUnk_84 == 0) {
            func_ov130_021232a8(364);
        }
        mUnk_00 = data_ov128_020ff2a4;
        return;
    }
    s32 b = a >> 12;
    mUnk_54 = 0;
    mUnk_a4 = b / 4 + 49;
    mUnk_10 = mUnk_08;
    mUnk_00 = data_ov128_020ff1c4;
}

void UnkStruct_020d0f3c::func_ov128_020d25b8() {
    mUnk_58 = 2560;
    mUnk_9a = 1536;
    mUnk_a2 = 0;
    mUnk_a7 = 0;
    mUnk_a8 = 0;
    mUnk_a9 = 2;
}

void UnkStruct_020d0f3c::func_ov128_020d2504() {
    if (mUnk_00 == data_ov128_020ff1bc) {
        mUnk_a7 = 0;
        mUnk_8c = 96;
        if (mUnk_84 == 0) {
            func_ov130_021232a8(364);
        }
        mUnk_00 = data_ov128_020ff1b4;
        return;
    }
    mUnk_a9 = 5;
    mUnk_74 = 0;
    mUnk_10 = mUnk_08;
    mUnk_00 = data_ov128_020ff214;
}

void UnkStruct_020d0f3c::func_ov128_020d241c() {
    if (mUnk_00 == data_ov128_020ff204) {
        mUnk_a7 = 0;
        mUnk_8c = 96;
        if (mUnk_84 == 0) {
            func_ov130_021232a8(364);
        }
        mUnk_00 = data_ov128_020ff1f4;
        return;
    }
    if (mUnk_00 != data_ov128_020ff24c) {
        mUnk_a4 = 49;
        mUnk_10 = mUnk_08;
        func_ov130_021232a8(368);
    }
    mUnk_74 = 0;
    mUnk_00 = data_ov128_020ff2ac;
}

BOOL UnkStruct_020d0f3c::func_ov128_020d23d4() {
    if (mUnk_a7 == 0 && mUnk_00 == mUnk_08) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_020d0f3c::func_ov128_020d2394(UnkStruct_020030d8 *a) {
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_18[i].func_02045ddc(&a->mUnk_04) < 81920) {
            return TRUE;
        }
    }
    return FALSE;
}

void UnkStruct_020d0f3c::func_ov128_020d223c() {
    if (mUnk_a6 != 0) {
        s32 a = 4096;
        if (mUnk_54 < 2560) {
            a >>= 2;
        }
        func_02043464(&mUnk_54, mUnk_58, a);
        UnkStruct_020391e8 b(0, -mUnk_54);
        b.func_02045c28(mUnk_8e[1]);
        mUnk_18[1].mUnk_04 += b.mUnk_04;
        mUnk_18[1].mUnk_08 += b.mUnk_08;
        if (mUnk_a7 != 0) {
            mUnk_a2--;
            if (mUnk_a2 == 0) {
                func_ov128_020d25b8();
            }
        }
    }
    if (mUnk_80 != 0 && mUnk_84 == 0) {
        s32 e = 0;
        if (mUnk_a7 != 0) {
            e = 500;
        }
        mUnk_7c = func_ov130_02123120(mUnk_7c, 1, mUnk_80, 2, 0, e, 0, 0);
    } else {
        mUnk_7c = 0;
    }
    if (mUnk_00) {
        (this->*mUnk_00)();
    }
    if (mUnk_a6 != 0) {
        func_ov128_020d2ac0();
    }
}

void UnkStruct_020d0f3c::func_ov128_020d2188() {
    if (mUnk_00 == data_ov128_020ff19c && mUnk_84 == 0) {
        s16 a = mUnk_98;
        if (a < 0 && (s16) (a + mUnk_9a) > 0) {
            func_ov130_021232a8(363);
        } else if (a > 0 && (s16) (a + mUnk_9a) < 0) {
            func_ov130_021232a8(362);
        }
    }
    mUnk_98 += mUnk_9a;
}

void UnkStruct_020d0f3c::func_ov128_020d200c() {
    func_02043464(&mUnk_5c, 0, 512);
    mUnk_8c--;
    if (mUnk_8c == 0) {
        if (mUnk_10 == data_ov128_020ff1ac) {
            mUnk_a8 = 1;
            mUnk_5c = 12288;
            mUnk_a7 = 0;
            mUnk_a9 = 0;
        } else {
            mUnk_a8 = 0;
            mUnk_a7 = 0;
            mUnk_58 = 2560;
            mUnk_9a = 1536;
            mUnk_a9 = 2;
            mUnk_7c = 0;
            mUnk_80 = 367;
        }
        mUnk_00 = mUnk_10;
        return;
    }
    UnkStruct_020391e8 a(0, -65536);
    func_020433f8(mUnk_8e, mUnk_8a - 4096, 1024);
    a.func_02045c28(mUnk_8e[0]);
    {
        UnkStruct_020391e8 b = mUnk_18[1].func_02045ff4(&a.mUnk_04);
        mUnk_18[0].mUnk_04 = b.mUnk_04;
        mUnk_18[0].mUnk_08 = b.mUnk_08;
    }
    if ((mUnk_8c & 16) == 0 || mUnk_8c < 56) {
        mUnk_a9 = 1;
    } else {
        mUnk_a9 = 0;
    }
}

void UnkStruct_020d0f3c::func_ov128_020d1f54() {
    mUnk_a4--;
    if (mUnk_a4 == 0) {
        mUnk_a8 = 0;
        mUnk_a7 = 1;
        mUnk_58 = 4096;
        mUnk_9a = 2304;
        mUnk_a9 = 4;
        mUnk_a2 = 120;
        mUnk_00 = mUnk_10;
        return;
    }
    (this->*mUnk_10)();
    if (mUnk_a4 != 48) {
        return;
    }
    if (mUnk_84 == 0) {
        func_ov130_021232a8(365);
    }
    mUnk_a9 = 3;
}

void UnkStruct_020d0f3c::func_ov128_020d1e18() {
    func_02043464(&mUnk_5c, 0, 512);
    if (func_0204354c(&mUnk_8c, 0, 1)) {
        if (mUnk_10 == data_ov128_020ff1dc) {
            mUnk_a8 = 1;
            mUnk_5c = 12288;
            mUnk_a7 = 0;
            mUnk_a9 = 0;
        }
    } else {
        UnkStruct_020391e8 a(0, -65536);
        func_020433f8(mUnk_8e, mUnk_8a - 4096, 1024);
        a.func_02045c28(mUnk_8e[0]);
        {
            UnkStruct_020391e8 b = mUnk_18[1].func_02045ff4(&a.mUnk_04);
            mUnk_18[0].mUnk_04 = b.mUnk_04;
            mUnk_18[0].mUnk_08 = b.mUnk_08;
        }
        if ((mUnk_8c & 16) == 0 || mUnk_8c < 56) {
            mUnk_a9 = 1;
        } else {
            mUnk_a9 = 0;
        }
    }
}
