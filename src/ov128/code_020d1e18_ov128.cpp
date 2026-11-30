#include "ov128/code_020d1e18_ov128.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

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
        ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&a, mUnk_8e[0]);
        {
            UnkStruct_020391e8 b = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                (UnkStruct_020391e8 *) &mUnk_18[1], &a.mUnk_04);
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
    ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&a, mUnk_8e[0]);
    {
        UnkStruct_020391e8 b = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
            (UnkStruct_020391e8 *) &mUnk_18[1], &a.mUnk_04);
        mUnk_18[0].mUnk_04 = b.mUnk_04;
        mUnk_18[0].mUnk_08 = b.mUnk_08;
    }
    if ((mUnk_8c & 16) == 0 || mUnk_8c < 56) {
        mUnk_a9 = 1;
    } else {
        mUnk_a9 = 0;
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

void UnkStruct_020d0f3c::func_ov128_020d223c() {
    if (mUnk_a6 != 0) {
        s32 a = 4096;
        if (mUnk_54 < 2560) {
            a >>= 2;
        }
        func_02043464(&mUnk_54, mUnk_58, a);
        UnkStruct_020391e8 b(0, -mUnk_54);
        ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&b, mUnk_8e[1]);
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

BOOL UnkStruct_020d0f3c::func_ov128_020d2394(UnkStruct_020030d8 *a) {
    for (s32 i = 0; i < 5; i++) {
        if (func_02045ddc((Unk020391e8 *) &mUnk_18[i], &a->mUnk_04) < 81920) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_020d0f3c::func_ov128_020d23d4() {
    if (mUnk_a7 == 0 && mUnk_00 == mUnk_08) {
        return TRUE;
    }
    return FALSE;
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

void UnkStruct_020d0f3c::func_ov128_020d25b8() {
    mUnk_58 = 2560;
    mUnk_9a = 1536;
    mUnk_a2 = 0;
    mUnk_a7 = 0;
    mUnk_a8 = 0;
    mUnk_a9 = 2;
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

// non-matching: j * 12 is formed by mla r2, fp, r2, r3 (j in fp), not by mul r0, r7, r0 (j in r7) kept at [sp]; the
// stores use str r0, [r7, #4] and [r7, #8], not [r4, #28] and [r4, #32]; mov r0, #256 is stored before mov r0, #0, not
// after it; size 0x230 vs 0x23c
void UnkStruct_020d0f3c::func_ov128_020d2ac0() {
    if (mUnk_a8 != 0) {
        return;
    }
    func_02043604(&mUnk_8e[1], mUnk_8a, 8, 256);
    for (s32 i = 2; i < 5; i++) {
        s32 j = i - 1;
        UnkStruct_020391e8 a = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
            (UnkStruct_020391e8 *) &mUnk_18[i], &mUnk_18[j].mUnk_04);
        s16 x = 0;
        s16 y;
        if (func_02045cd0((Unk020391e8 *) &a)) {
            func_02045f14((Unk020391e8 *) &a, mUnk_60[i] + (i << 13));
            s16 e = mUnk_8e[j];
            y = -func_02043b6c(a.mUnk_04, a.mUnk_08);
            s16 d = e - y;
            if (d > 8192) {
                x = d - 8192;
                y = e - 8192;
            } else if (d < -8192) {
                x = d + 8192;
                y = e + 8192;
            }
            func_02043604(&mUnk_8e[i], y, 2, 256);
            ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&a, x - (y - mUnk_8e[i]));
        }
        *(UnkStruct_020391e8 *) &mUnk_18[j] = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
            (UnkStruct_020391e8 *) &mUnk_18[j], &a.mUnk_04);
    }
    UnkStruct_020391e8 c(0, -65536);
    func_02043604(&mUnk_8e[0], (s16) (mUnk_8e[1] + (s16) (mUnk_8a - mUnk_8e[1])), 8, 256);
    ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&c, mUnk_8e[0]);
    *(UnkStruct_020391e8 *) &mUnk_18[0] = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
        (UnkStruct_020391e8 *) &mUnk_18[1], &c.mUnk_04);
}

// non-matching: ldr r0, [pc, #108] loads data_020391e8 before str r0, [sp, #24], not once into fp by ldr fp, [pc, #380]
// at entry, and mov fp, #0 replaces mov r4, #0; the stores use mla r1, r5, r0, r1 with [r1, #4] and [r1, #8], not mla
// r1, r6, r0, sl with [r1, #28] and [r1, #32]; size 0x1a4 vs 0x1a8
void UnkStruct_020d0f3c::func_ov128_020d2cfc() {
    for (s32 i = 4; i >= 1; i--) {
        s32 j = i - 1;
        UnkStruct_020391e8 a = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
            (UnkStruct_020391e8 *) &mUnk_18[i], &mUnk_18[j].mUnk_04);
        if (func_02045cd0((Unk020391e8 *) &a)) {
            func_02045f14((Unk020391e8 *) &a, mUnk_60[i] + (i << 13));
            s16 e = mUnk_8e[j];
            s16 y = -func_02043b6c(a.mUnk_04, a.mUnk_08);
            s16 x = 0;
            s16 d = e - y;
            if (d > 8192) {
                x = d - 8192;
                y = e - 8192;
            } else if (d < -8192) {
                x = d + 8192;
                y = e + 8192;
            }
            ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&a, x - (y - mUnk_8e[i]));
        }
        *(UnkStruct_020391e8 *) &mUnk_18[j] = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
            (UnkStruct_020391e8 *) &mUnk_18[i], &a.mUnk_04);
    }
    UnkStruct_020391e8 c(0, -65536);
    ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&c, mUnk_8e[0]);
    *(UnkStruct_020391e8 *) &mUnk_18[0] = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
        (UnkStruct_020391e8 *) &mUnk_18[1], &c.mUnk_04);
}

// non-matching: j * 12 is formed by mla r2, r4, r0, r1 (j in r4), not by mul fp, r5, r0 (j in r5) kept in fp; ldr r8,
// [sp] follows the first bl, not ldr r1, [sp] after the ldrsh; the second and third objects are at [sp, #16] and [sp,
// #28], not [sp, #28] and [sp, #16]; size 0x1c0 vs 0x1c8
void UnkStruct_020d0f3c::func_ov128_020d2ea4() {
    for (s32 i = 2; i < 5; i++) {
        s32 j = i - 1;
        UnkStruct_020391e8 a = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
            (UnkStruct_020391e8 *) &mUnk_18[i], &mUnk_18[j].mUnk_04);
        s16 x = 0;
        s16 y;
        if (func_02045cd0((Unk020391e8 *) &a)) {
            func_02045f14((Unk020391e8 *) &a, (16 + i * 2) << 12);
            s16 e = mUnk_8e[j];
            y = -func_02043b6c(a.mUnk_04, a.mUnk_08);
            s16 d = e - y;
            if (d > 8192) {
                x = d - 8192;
                y = e - 8192;
            } else if (d < -8192) {
                x = d + 8192;
                y = e + 8192;
            }
            mUnk_8e[i] = y;
            ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&a, x - (y - mUnk_8e[i]));
        }
        UnkStruct_020391e8 b = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
            (UnkStruct_020391e8 *) &mUnk_18[j], &a.mUnk_04);
        mUnk_18[j].mUnk_04 = b.mUnk_04;
        mUnk_18[j].mUnk_08 = b.mUnk_08;
    }
    UnkStruct_020391e8 c(0, -65536);
    mUnk_8e[0] = mUnk_8e[1] + (((mUnk_8e[1] - mUnk_8e[2]) << 14) >> 16);
    ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&c, mUnk_8e[0]);
    UnkStruct_020391e8 d = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
        (UnkStruct_020391e8 *) &mUnk_18[1], &c.mUnk_04);
    mUnk_18[0].mUnk_04 = d.mUnk_04;
    mUnk_18[0].mUnk_08 = d.mUnk_08;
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
