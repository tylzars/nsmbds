#include "ov128/code_020d330c_ov128.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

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
        mUnk_8c = ((s32) func_0200e6a4() * 30 >> 12) + 60;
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

void UnkStruct_020d0f3c::func_ov128_020d3734() {
    func_020433f8(mUnk_8e, mUnk_8a - 8192, 256);
}

// non-matching: the loop's func_02045ff4 result is at [sp, #24] and c at [sp, #36], not [sp, #36] and [sp, #24]; the
// final ldr r2, [sp, #56] and ldr r1, [pc, #56] use r2 and r1, not r1 and r2; str r1, [sp, #48] follows the str r0,
// [sl, #4] store, not str r2, [sp, #48] before str r1, [sl]; 22 words differ (first +0x158)
void UnkStruct_020d0f3c::func_ov128_020d3758(s32 a) {
    mUnk_a8 = 1;
    mUnk_5c = 12288;
    mUnk_a9 = 0;
    mUnk_9a = 512;
    mUnk_54 = 0;
    mUnk_58 = 0;
    s32 k = data_ov128_020ff194 - 1;
    s32 v4 = func_01ffc9c0(a << 12, k << 12);
    s32 v0 = func_01ffc9c0((k - a) << 12, k << 12);
    s32 m = (k - 2) * 8;
    UnkStruct_020391e8 t(0, 0);
    t.mUnk_08 =
        (s32) (((s64) ((64 - m) << 12) * v4 + 0x800) >> 12) + (s32) (((s64) ((m + 152) << 12) * v0 + 0x800) >> 12);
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
        UnkStruct_020391e8 b(0, (16 + i * 2) << 12);
        ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&b, (s16) (mUnk_8e[j] + 8192));
        mUnk_8e[i] = mUnk_8e[j] + 8192;
        UnkStruct_020391e8 e = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
            (UnkStruct_020391e8 *) &mUnk_18[j], &b.mUnk_04);
        mUnk_18[i].mUnk_04 = e.mUnk_04;
        mUnk_18[i].mUnk_08 = e.mUnk_08;
    }
    func_ov128_020d2ea4();
    UnkStruct_020391e8 c(0, -65536);
    mUnk_8e[0] = mUnk_8a - 8192;
    ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&c, mUnk_8e[0]);
    UnkStruct_020391e8 d = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
        (UnkStruct_020391e8 *) &mUnk_18[1], &c.mUnk_04);
    mUnk_18[0].mUnk_04 = d.mUnk_04;
    mUnk_18[0].mUnk_08 = d.mUnk_08;
    mUnk_00 = data_ov128_020ff21c;
    mUnk_08 = mUnk_00;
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
