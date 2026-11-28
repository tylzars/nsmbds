#include "ov127/code_0209c96c_ov127.h"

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
    func_ov127_02099a64(func_ov130_02137508() == 2 ? data_ov129_0211bc44.mUnk_08 : data_ov128_02100dec.mUnk_08, a, b,
                        -1, -1);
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

// non-matching: `push {r4, r5, r6, lr}` with no `sub sp, sp, #4`, not `push {r4, r5, r6, r7, lr}` and `sub sp, sp, #4`;
// `ldr r4, [r5, #36]` once after the `str r3, [r5, #8]`, not `ldr ip, [r5, #36]` before it and `ldr r2, [r5, #36]`
// after the `smull`; size 0xdc vs 0xe8
void UnkStruct_020b7a10::func_ov127_0209cb3c() {
    s32 a;
    s32 b;
    if (func_0204354c(&mUnk_2a, 0, 1) && mUnk_00 != 0) {
        mUnk_00();
    }
    a = func_01ffc9c0(mUnk_2a << 12, mUnk_2c << 12);
    b = func_01ffc9c0((mUnk_2c - mUnk_2a) << 12, mUnk_2c << 12);
    mUnk_04.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_10.mUnk_04, a) + MUL_FIXED12_ROUNDED(mUnk_1c.mUnk_04, b);
    mUnk_04.mUnk_08 =
        mUnk_1c.mUnk_08 + MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(a, a), mUnk_10.mUnk_08 - mUnk_1c.mUnk_08);
}

void UnkStruct_020b7a10::func_ov127_0209cc24() {
    func_0204354c(&mUnk_2a, 0, 1);
    func_02045f14((Unk020391e8 *) &mUnk_10, 0xff8);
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

inline UnkStruct_020030d8::UnkStruct_020030d8() {}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

UnkStruct_020b7a10::UnkStruct_020b7a10() {}

UnkStruct_020b7a10::~UnkStruct_020b7a10() {}

UnkStruct_020b7a10 data_ov127_020b7a10[64];
