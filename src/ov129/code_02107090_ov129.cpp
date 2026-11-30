#include "ov129/code_0210378c_ov129.h"
#include "main/code_02021108.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

Unk02105e3cFn data_ov129_02122498[3] = {&UnkStruct_02105e3c::func_ov129_021084b4,
                                        &UnkStruct_02105e3c::func_ov129_02108468,
                                        &UnkStruct_02105e3c::func_ov129_02108008};

Unk02105e3cFn data_ov129_021224d0[4] = {
    &UnkStruct_02105e3c::func_ov129_0210835c, &UnkStruct_02105e3c::func_ov129_02108258,
    &UnkStruct_02105e3c::func_ov129_02108150, &UnkStruct_02105e3c::func_ov129_02108098};

Unk02105e3cFn data_ov129_021224b0[4] = {
    &UnkStruct_02105e3c::func_ov129_02107f2c, &UnkStruct_02105e3c::func_ov129_02107dfc,
    &UnkStruct_02105e3c::func_ov129_02107cc8, &UnkStruct_02105e3c::func_ov129_02107bd0};

Unk02105e3cFn data_ov129_02122480[3] = {&UnkStruct_02105e3c::func_ov129_02107b3c,
                                        &UnkStruct_02105e3c::func_ov129_02107a70,
                                        &UnkStruct_02105e3c::func_ov129_021079dc};

UnkStruct_02124a5cD data_ov129_0212246c(0xdf05);

void func_ov129_02107090(Unk02105e3cB *a) {
    {
        UnkStruct_02039208 v1(a->mUnk_10.mUnk_04 - 0x80000,
                              a->mUnk_04->mUnk_f3c[data_020887f0].mUnk_08 - a->mUnk_10.mUnk_08 + 0x110000, 0);
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    }
    func_0204485c(&data_0208b6e8, a->mUnk_60.mUnk_08);
    func_020448b4(&data_0208b6e8, a->mUnk_60.mUnk_04);
    func_02044888(&data_0208b6e8, a->mUnk_60.mUnk_06);
    a->mUnk_88.mUnk_60 = data_0208b6e8;
}

void Unk02105e3cB::func_ov129_02107148() {
    if (func_02045e10((Unk020391e8 *) &mUnk_48) < 16) {
        return;
    }
    mUnk_60.mUnk_04 += (u16) (func_02045e10((Unk020391e8 *) &mUnk_48) * 10000 / mUnk_78);
    u16 a = func_02043b6c(mUnk_48.mUnk_04, mUnk_48.mUnk_08);
    func_020433f8(&mUnk_60.mUnk_08, a, func_02045e10((Unk020391e8 *) &mUnk_48) / 16);
}

static inline BOOL func_ov129_021071e0_inline(s32 a) {
    BOOL b = 0;
    if (data_0208b4c8[a].mUnk_00 != 0 && data_0208b4c8[a].mUnk_01 != 0) {
        b = 1;
    }
    return b;
}

// non-matching: pool, regs, sched: str r1, [r4, #88] precedes the second ldrb, not both ldrb before str r0, [r4, #88];
// same at +0x160 with str r2; the pool ldr pairs at +0xbc/+0xd4 and +0x150/+0x154 load the other word; 12 words differ
// (first +0x98)
void Unk02105e3cB::func_ov129_021071e0() {
    s32 a = (mUnk_04->func_ov129_02104f04(mUnk_08) + 8) << 12;
    if (a < mUnk_44) {
        mUnk_44 -= 128;
        if (mUnk_44 < a) {
            mUnk_44 = a;
        }
    } else {
        mUnk_44 += 128;
        if (mUnk_44 > a) {
            mUnk_44 = a;
        }
    }
    if (func_ov129_021071e0_inline(mUnk_08) != 0) {
        u8 f = data_0208b4c8[mUnk_08].mUnk_02;
        u8 e = data_0208b4c8[mUnk_08].mUnk_03;
        mUnk_54.mUnk_04 = f;
        mUnk_54.mUnk_08 = e;
    } else if (data_0208b4c8[mUnk_08].mUnk_00 != 0) {
        Unk020391e8 v1;
        v1.mUnk_00 = data_020391e8;
        v1.mUnk_04 = ((data_0208b4c8[mUnk_08].mUnk_02 - mUnk_54.mUnk_04) << 12) / 296;
        v1.mUnk_08 = ((data_0208b4c8[mUnk_08].mUnk_03 - mUnk_54.mUnk_08) << 12) / 296;
        func_02045f14(&v1, ((mUnk_04->func_ov129_02104f04(mUnk_08) + 8) << 12) / 8);
        u8 h = data_0208b4c8[mUnk_08].mUnk_02;
        u8 g = data_0208b4c8[mUnk_08].mUnk_03;
        mUnk_54.mUnk_04 = h;
        mUnk_54.mUnk_08 = g;
        if (func_02045e10(&v1) >= 0x400) {
            v1.mUnk_04 = 0;
            v1.mUnk_08 = 0;
        }
        s16 c = func_02043b6c(mUnk_48.mUnk_08, mUnk_48.mUnk_04);
        func_02045c28((Unk02039208 *) &v1, (s16) -c);
        v1.mUnk_08 = v1.mUnk_08 * 4;
        func_02045c28((Unk02039208 *) &v1, c);
        if (mUnk_17c == 0) {
            if (mUnk_48.mUnk_08 >= 0) {
                if (v1.mUnk_08 > 0) {
                    v1.mUnk_08 = 0;
                }
            }
            if (v1.mUnk_08 > 0) {
                if (v1.mUnk_08 >= -mUnk_48.mUnk_08) {
                    mUnk_48.mUnk_08 = 0;
                    v1.mUnk_08 = 0;
                }
            }
        }
        mUnk_48.mUnk_04 += v1.mUnk_04;
        mUnk_48.mUnk_08 += v1.mUnk_08;
        v1.mUnk_00 = data_020391e8;
    }
    if (mUnk_48.mUnk_04 != 0 || mUnk_48.mUnk_08 != 0) {
        s32 i = func_02045e10((Unk020391e8 *) &mUnk_48);
        s32 j = mUnk_44;
        if (i >= j) {
            if (func_02045cd0((Unk020391e8 *) &mUnk_48) != 0) {
                func_02045f14((Unk020391e8 *) &mUnk_48, j);
            }
        }
    }
    func_ov129_02106a18();
    mUnk_10.mUnk_04 += mUnk_48.mUnk_04;
    mUnk_10.mUnk_08 += mUnk_48.mUnk_08;
    if (mUnk_10.mUnk_08 >= mUnk_1c.mUnk_08) {
        mUnk_40 += mUnk_10.mUnk_08 - mUnk_1c.mUnk_08;
    } else if (mUnk_40 > 0) {
        mUnk_40 += mUnk_10.mUnk_08 - mUnk_1c.mUnk_08;
        if (mUnk_40 < 0) {
            if (mUnk_78 < 0x10000) {
                mUnk_78 += -mUnk_40 / 128;
            } else {
                mUnk_78 += -mUnk_40 / 256;
            }
            mUnk_40 = 0;
        }
    } else {
        if (mUnk_78 < 0x10000) {
            mUnk_78 += (mUnk_1c.mUnk_08 - mUnk_10.mUnk_08) / 128;
        } else {
            mUnk_78 += (mUnk_1c.mUnk_08 - mUnk_10.mUnk_08) / 256;
        }
    }
    if (mUnk_78 >= 0x26000) {
        mUnk_78 = 0x26000;
    }
    BOOL d;
    {
        Unk020391e8 v2;
        func_02045fb8(&v2, (Unk020391e8 *) &mUnk_10, &mUnk_34.mUnk_04);
        d = func_02045e10(&v2) >= 0x30000;
        v2.mUnk_00 = data_020391e8;
    }
    if (d == 0) {
        return;
    }
    mUnk_34.mUnk_04 = mUnk_10.mUnk_04;
    mUnk_34.mUnk_08 = mUnk_10.mUnk_08;
    if (mUnk_08 == data_020887f0) {
        if (mUnk_78 < 0x10000) {
            func_ov130_02123270(0x11b, mUnk_10.mUnk_04);
        } else if (mUnk_78 < 0x20000) {
            func_ov130_02123270(0x11c, mUnk_10.mUnk_04);
        } else {
            func_ov130_02123270(0x11d, mUnk_10.mUnk_04);
        }
    } else {
        if (mUnk_78 < 0x10000) {
            mUnk_04->func_ov129_02102f9c(0xd4, &mUnk_10.mUnk_04 - 1);
        } else if (mUnk_78 < 0x20000) {
            mUnk_04->func_ov129_02102f9c(0xd5, &mUnk_10.mUnk_04 - 1);
        } else {
            mUnk_04->func_ov129_02102f9c(0xd6, &mUnk_10.mUnk_04 - 1);
        }
    }
}

void Unk02105e3cB::func_ov129_02107674() {
    mUnk_6c.mUnk_04 = mUnk_60.mUnk_04;
    mUnk_6c.mUnk_06 = mUnk_60.mUnk_06;
    mUnk_6c.mUnk_08 = mUnk_60.mUnk_08;
    mUnk_1c.mUnk_04 = mUnk_10.mUnk_04;
    mUnk_1c.mUnk_08 = mUnk_10.mUnk_08;
}

void func_ov129_021076a0(Unk02105e3cB *a) {
    Vec3 v1;
    s32 b = a->mUnk_78 / 2 + a->mUnk_78 * 4;
    v1.x = b;
    v1.y = b;
    v1.z = b;
    if (a->mUnk_78 > 0) {
        a->mUnk_88.func_v3(&v1);
    }
}

void func_ov129_021076ec(Unk02105e3cB *a) {
    s32 b = a->mUnk_08 * 32 + 80;
    s32 c = a->mUnk_04->mUnk_1034;
    a->mUnk_10.mUnk_04 = b << 12;
    a->mUnk_10.mUnk_08 = c << 12;
    a->mUnk_34.mUnk_04 = a->mUnk_10.mUnk_04;
    a->mUnk_34.mUnk_08 = a->mUnk_10.mUnk_08;
    a->mUnk_1c.mUnk_04 = a->mUnk_10.mUnk_04;
    a->mUnk_1c.mUnk_08 = a->mUnk_10.mUnk_08;
    UnkStruct_020391e8 *d = &a->mUnk_1c;
    a->mUnk_28.mUnk_04 = d->mUnk_04;
    a->mUnk_28.mUnk_08 = d->mUnk_08;
    a->mUnk_48.mUnk_04 = 0;
    a->mUnk_48.mUnk_08 = 0;
    a->mUnk_44 = 0x8000;
    a->mUnk_78 = 0x4000;
    a->mUnk_60.mUnk_04 = 0;
    a->mUnk_60.mUnk_06 = 0;
    a->mUnk_60.mUnk_08 = 0;
    a->mUnk_6c.mUnk_04 = 0;
    a->mUnk_6c.mUnk_06 = 0;
    a->mUnk_6c.mUnk_08 = 0;
    for (s32 i = 0; i < 32; i++) {
        a->mUnk_118[i] = 0;
        a->mUnk_138[i] = 0;
        a->mUnk_158[i] = 0;
    }
    a->mUnk_178 = 0;
    a->mUnk_179 = 0;
    a->mUnk_17a = 0;
    a->mUnk_40 = 0;
    a->mUnk_17c = 0;
    a->mUnk_0c = 0;
}

void func_ov129_021077c4(Unk02105e3cB *a) {
    a->mUnk_88.func_ov130_021255a4(func_ov130_02124a00(&data_ov129_0212246c), 0, 0);
}

Unk02105e3cB::~Unk02105e3cB() {
    func_0204430c(&data_ov129_0212246c);
}

Unk02105e3cB::Unk02105e3cB(UnkStruct_02105e3c *a, s32 b)
    : mUnk_10(0), mUnk_1c(0), mUnk_28(0), mUnk_34(0), mUnk_48(0), mUnk_54(0), mUnk_7c(0) {
    mUnk_04 = a;
    mUnk_08 = b;
    mUnk_17b = 1;
}
