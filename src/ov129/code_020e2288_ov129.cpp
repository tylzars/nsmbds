#include "ov129/code_020e0d3c_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_0202509c.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline void func_ov129_020e2288_inline(UnkStruct_020030d8 *p, const UnkStruct_020391e8 &t) {
    p->mUnk_04 = t.mUnk_04;
    p->mUnk_08 = t.mUnk_08;
}

// non-matching: regs: the mUnk_8e[i] read after the func_02043604 call is add r1, sl, r9, lsl #1 with ldrsh r1, [r1,
// #142], not add r0, sl, r9, lsl #1 with ldrsh r1, [r0, #142]; 2 words differ (first +0x138)
void UnkStruct_020e0b50::func_ov129_020e2288() {
    if (mUnk_a8 != 0) {
        return;
    }
    func_02043604(&mUnk_8e[1], mUnk_8a, 8, 256);
    for (s32 i = 2; i < 5; i++) {
        s32 j = i - 1;
        UnkStruct_020391e8 a = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
            (UnkStruct_020391e8 *) &mUnk_18[i], &mUnk_18[j].mUnk_04);
        if (func_02045cd0((Unk020391e8 *) &a)) {
            func_02045f14((Unk020391e8 *) &a, mUnk_60[i] + i * 8192);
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
            ((void (*)(UnkStruct_020391e8 *, s16)) func_02045c28)(&a, x - (y - mUnk_8e[i]));
        }
        func_ov129_020e2288_inline(&mUnk_18[i], ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                                                    (UnkStruct_020391e8 *) &mUnk_18[j], &a.mUnk_04));
    }
    s16 v = mUnk_8a - mUnk_8e[1];
    UnkStruct_020391e8 c(0, -65536);
    func_02043604(&mUnk_8e[0], (s16) (mUnk_8e[1] + v), 8, 256);
    ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&c, mUnk_8e[0]);
    func_ov129_020e2288_inline(&mUnk_18[0], ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                                                (UnkStruct_020391e8 *) &mUnk_18[0] + 1, &c.mUnk_04));
}

void UnkStruct_020e0b50::func_ov129_020e24c4() {
    for (s32 i = 4; i >= 1; i--) {
        s32 j = i - 1;
        UnkStruct_020391e8 a = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
            (UnkStruct_020391e8 *) &mUnk_18[i], &mUnk_18[j].mUnk_04);
        if (func_02045cd0((Unk020391e8 *) &a)) {
            func_02045f14((Unk020391e8 *) &a, mUnk_60[i] + i * 8192);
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
            ((void (*)(UnkStruct_020391e8 *, s16)) func_02045c28)(&a, x - (y - mUnk_8e[i]));
        }
        func_ov129_020e2288_inline(&mUnk_18[j], ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
                                                    (UnkStruct_020391e8 *) &mUnk_18[i], &a.mUnk_04));
    }
    UnkStruct_020391e8 c(0, -65536);
    ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&c, mUnk_8e[0]);
    func_ov129_020e2288_inline(&mUnk_18[0], ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                                                (UnkStruct_020391e8 *) &mUnk_18[0] + 1, &c.mUnk_04));
}

void UnkStruct_020e0b50::func_ov129_020e266c() {
    for (s32 i = 2; i < 5; i++) {
        s32 j = i - 1;
        UnkStruct_020391e8 a = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
            (UnkStruct_020391e8 *) &mUnk_18[i], &mUnk_18[j].mUnk_04);
        if (func_02045cd0((Unk020391e8 *) &a)) {
            func_02045f14((Unk020391e8 *) &a, (16 + i * 2) << 12);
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
            ((void (*)(UnkStruct_020391e8 *, s16)) func_02045c28)(&a, x - (y - mUnk_8e[i]));
        }
        func_ov129_020e2288_inline(&mUnk_18[i], ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                                                    (UnkStruct_020391e8 *) &mUnk_18[0] + j, &a.mUnk_04));
    }
    UnkStruct_020391e8 c(0, -65536);
    mUnk_8e[0] = mUnk_8e[1] + (((mUnk_8e[1] - mUnk_8e[2]) << 14) >> 16);
    ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&c, mUnk_8e[0]);
    func_ov129_020e2288_inline(&mUnk_18[0], ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                                                (UnkStruct_020391e8 *) &mUnk_18[0] + 1, &c.mUnk_04));
}

void UnkStruct_020e0b50::func_ov129_020e2834() {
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

void UnkStruct_020e0b50::func_ov129_020e28b0(s32 a) {
    s32 r = a % 3;
    s32 m = a / 3;
    mUnk_54 = 2560;
    mUnk_58 = 2560;
    s32 k = data_ov129_02119d38 / 3 - 1;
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
    func_ov129_020e266c();
    mUnk_7c = 0;
    mUnk_80 = 367;
    mUnk_00 = data_ov129_02119d44;
    mUnk_08 = mUnk_00;
}

void UnkStruct_020e0b50::func_ov129_020e2ad4() {
    u8 a = func_ov129_020e221c();
    if (a != 0) {
        s32 x = mUnk_18[1].mUnk_04;
        s32 y = mUnk_18[1].mUnk_08;
        if (a | 3) {
            x = 524288;
        }
        if (a | 12) {
            y = 393216;
        }
        s16 d = func_02043b6c(x - mUnk_18[1].mUnk_04, -(y - mUnk_18[1].mUnk_08)) - mUnk_8e[0];
        if (d > 8192) {
            d = 8192;
        } else if (d < -8192) {
            d = -8192;
        }
        mUnk_8a = mUnk_8e[1] + d;
    } else {
        mUnk_8c--;
        if (mUnk_8c < 0) {
            mUnk_8c = (((s32) func_0200e6a4() * 30) >> 12) + 60;
            s32 b = func_0200e6a4() << 8;
            s32 c = func_0200e6a4() * 192;
            s16 d = func_02043b6c(b - mUnk_18[1].mUnk_04, -(c - mUnk_18[1].mUnk_08)) - mUnk_8e[0];
            if (d > 8192) {
                d = 8192;
            } else if (d < -8192) {
                d = -8192;
            }
            mUnk_8a = mUnk_8e[1] + d;
        }
    }
}

void UnkStruct_020e0b50::func_ov129_020e2bfc(s32 a) {
    mUnk_54 = 2560;
    mUnk_58 = 2560;
    for (s32 i = 0; i < 5; i++) {
        mUnk_18[i].mUnk_04 = func_0200e6a4() << 8;
        mUnk_18[i].mUnk_08 = func_0200e6a4() * 192;
        mUnk_8e[i] = func_0200e6f4() >> 16;
    }
    mUnk_8a = (mUnk_8e[0] + mUnk_8e[1]) >> 1;
    func_ov129_020e221c();
    func_ov129_020e266c();
    mUnk_8c = 30;
    mUnk_7c = 0;
    mUnk_80 = 367;
    mUnk_00 = data_ov129_02119d4c;
    mUnk_08 = mUnk_00;
}

void UnkStruct_020e0b50::func_ov129_020e2cc8() {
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

void UnkStruct_020e0b50::func_ov129_020e2d44(s32 a) {
    mUnk_54 = 2560;
    mUnk_58 = 2560;
    s32 k = data_ov129_02119d38 - 1;
    s32 v1 = func_01ffc9c0(a << 12, k << 12);
    s32 v2 = func_01ffc9c0((k - a) << 12, k << 12);
    s32 m = (k - 2) * 8;
    UnkStruct_020391e8 t(0, 0);
    t.mUnk_08 =
        (s32) (((s64) ((40 - m) << 12) * v1 + 0x800) >> 12) + (s32) (((s64) ((m + 152) << 12) * v2 + 0x800) >> 12);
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
    func_ov129_020e266c();
    mUnk_7c = 0;
    mUnk_80 = 367;
    mUnk_00 = data_ov129_02119da4;
    mUnk_08 = mUnk_00;
}

BOOL UnkStruct_020e0b50::func_ov129_020e2efc() {
    return func_020433f8(&mUnk_8e[0], mUnk_8a - 8192, 256);
}

void UnkStruct_020e0b50::func_ov129_020e2f20(s32 a) {
    mUnk_a8 = 1;
    mUnk_5c = 12288;
    mUnk_a9 = 0;
    mUnk_9a = 512;
    mUnk_54 = 0;
    mUnk_58 = 0;
    s32 k = data_ov129_02119d38 - 1;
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
        ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&u, (s16) (mUnk_8e[j] + 8192));
        mUnk_8e[i] = mUnk_8e[j] + 8192;
        func_ov129_020e2288_inline(&mUnk_18[i], ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                                                    (UnkStruct_020391e8 *) &mUnk_18[j], &u.mUnk_04));
    }
    func_ov129_020e266c();
    UnkStruct_020391e8 c(0, -65536);
    mUnk_8e[0] = mUnk_8a - 8192;
    ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&c, mUnk_8e[0]);
    func_ov129_020e2288_inline(&mUnk_18[0], ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                                                (UnkStruct_020391e8 *) &mUnk_18[1], &c.mUnk_04));
    mUnk_00 = data_ov129_02119dac;
    mUnk_08 = mUnk_00;
}

void UnkStruct_020e0b50::func_ov129_020e3164(s32 a, s32 b) {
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
    mUnk_88 = func_ov129_020e2030(a, 255);
    switch (data_ov129_02121ee8) {
        case 0:
            func_ov129_020e2f20(a);
            break;
        case 1:
            func_ov129_020e2d44(a);
            break;
        case 2:
            func_ov129_020e2bfc(a);
            break;
        case 3:
        default:
            func_ov129_020e28b0(a);
            break;
    }
}

s32 UnkStruct_020e0a30::func_vd3() {
    return 1;
}

s32 UnkStruct_020e0a30::func_vd9() {
    mUnk_0f5c.func_ov129_020c06dc();
    OFFSET_PTR(UnkStruct_020bba38, this, 0xd44)->func_ov129_020bf8f0();
    OFFSET_PTR(UnkStruct_020bba38, this, 0xe50)->func_ov129_020bf8f0();
    if (mUnk_c0 == data_ov129_02119dd4) {
        for (s32 i = 0; i < data_ov129_02119d38; i++) {
            mUnk_e8[i].func_ov129_020e12d0();
        }
    } else if (mUnk_c0 == data_ov129_02119dcc) {
        if ((mUnk_0b00 != 0 && mUnk_cc < 90) || (mUnk_0b00 == 0 && mUnk_cc < 138)) {
            mUnk_0afc->func_ov129_020e12d0();
        } else {
            for (s32 i = 0; i < data_ov129_02119d38; i++) {
                mUnk_e8[i].func_ov129_020e12d0();
            }
        }
    } else if (mUnk_c0 == data_ov129_02119dc4 || mUnk_c0 == data_ov129_02119dbc) {
        mUnk_0afc->func_ov129_020e12d0();
    }
    mUnk_0afc->func_ov129_020e0f44();
    if (mUnk_c0 != data_ov129_02119db4) {
        func_ov127_02099fd0(data_ov129_0211bc44[3], 128, 16, 0);
        func_ov129_020b8c9c(128, 40, mUnk_d0, 1, 0, 2048, 0, 0);
    }
    return 1;
}

s32 UnkStruct_020e0a30::func_vd6() {
    data_ov129_02121edc += 2048;
    (this->*mUnk_c0)();
    for (s32 i = 0; i < data_ov129_02119d38; i++) {
        mUnk_e8[i].func_ov129_020e1b4c();
    }
    for (s32 i = 0; i < data_ov129_02119d38; i++) {
        mUnk_e8[i].func_ov129_020e1a98();
    }
    mUnk_0f5c.func_ov129_020c0afc();
    OFFSET_PTR(UnkStruct_020bba38, this, 0xd44)->func_ov129_020bf920();
    OFFSET_PTR(UnkStruct_020bba38, this, 0xe50)->func_ov129_020bf920();
    return 1;
}

void UnkStruct_020e0a30::func_ov129_020e358c() {}

void UnkStruct_020e0a30::func_ov129_020e3590() {
    mUnk_c0 = data_ov129_02119e0c;
}

void UnkStruct_020e0a30::func_ov129_020e35ac() {}

void UnkStruct_020e0a30::func_ov129_020e35b0() {
    mUnk_c0 = data_ov129_02119dec;
}

void UnkStruct_020e0a30::func_ov129_020e35cc() {
    mUnk_cc--;
    if (mUnk_cc == 0) {
        if (mUnk_0b00 != 0) {
            func_ov129_020b91cc(4);
            func_ov129_020e35b0();
            return;
        }
        mUnk_0afc->mUnk_84 = 1;
        if (mUnk_0f5c.func_ov129_020bfab8()) {
            func_ov129_020b91cc(12);
        } else {
            func_ov129_020b91cc(func_ov129_020c033c(data_020887f0) + 13);
        }
        func_ov129_020e3590();
    } else if (mUnk_0b00 != 0) {
        if (mUnk_cc == 90) {
            mUnk_0afc->func_ov129_020e1e14();
        }
    } else if (mUnk_cc == 138) {
        mUnk_0f5c.func_ov129_020c0160(163840);
        mUnk_0afc->func_ov129_020e1d2c();
    }
}

void UnkStruct_020e0a30::func_ov129_020e36a4() {
    for (s32 i = 0; i < data_ov129_02119d38; i++) {
        mUnk_e8[i].mUnk_a6 = 0;
    }
    if (mUnk_0b00 != 0) {
        mUnk_cc = 180;
    } else {
        mUnk_cc = 228;
    }
    mUnk_c0 = data_ov129_02119de4;
}

void UnkStruct_020e0a30::func_ov129_020e371c() {
    for (s32 i = 0; i < 4; i++) {
        s32 a = func_ov129_020b9200(i);
        if ((data_02088854[a] & 2) && func_ov129_020e37f8(a)) {
            break;
        }
    }
    if (!func_02043464(&mUnk_d4, 0, 1)) {
        return;
    }
    mUnk_d4 = 60;
    if (func_02043464(&mUnk_d0, 0, 1)) {
        func_ov130_021232a8(142);
        func_ov130_02122d50();
        func_ov129_020e36a4();
        return;
    }
    if (mUnk_d0 <= 3) {
        func_ov130_021232a8(71);
    } else if (mUnk_d0 <= 6) {
        func_ov130_021232a8(72);
    } else if (mUnk_d0 <= 10) {
        func_ov130_021232a8(73);
    }
}
