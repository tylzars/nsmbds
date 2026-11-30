#include "ov129/code_020bba38_ov129.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_020bba38::func_ov129_020bba38() {
    func_ov129_020bf920();
    func_02043464(&mUnk_10c, 0, 1);
}

void func_ov129_020bba58(UnkStruct_020391e8 *a, s16 b, s32 c, s32 d) {
    if (d == 1) {
        a->mUnk_08 = a->mUnk_08 - ((func_ov127_02099ae0() + 192) << 12);
    }
    {
        UnkStruct_020391e8 v1(0);
        v1.mUnk_04 = a->mUnk_04;
        v1.mUnk_08 = a->mUnk_08;
        data_ov129_021219ac->func_ov129_020bbb7c(&v1, b, -c);
    }
    data_ov129_021219ac->mUnk_10c = 33;
}

void func_ov129_020bbae8(UnkStruct_020391e8 *a, s16 b, s16 c, s32 d) {
    if (d == 1) {
        a->mUnk_08 = a->mUnk_08 - ((func_ov127_02099ae0() + 192) << 12);
    }
    {
        UnkStruct_020391e8 v1(0);
        v1.mUnk_04 = a->mUnk_04;
        v1.mUnk_08 = a->mUnk_08;
        data_ov129_021219ac->func_ov129_020bbb7c(&v1, b, c);
    }
    data_ov129_021219ac->mUnk_10c = c + 32;
    func_ov130_021232a8(0x112);
}

void UnkStruct_020bba38::func_ov129_020bbb7c(UnkStruct_020391e8 *a, s16 b, s16 c) {
    Unk020bbb7cA v1(0);
    v1.mUnk_00.mUnk_04 = a->mUnk_04;
    v1.mUnk_00.mUnk_08 = a->mUnk_08;
    v1.mUnk_0c = b;
    v1.mUnk_0e = c;
    func_ov129_020bf9e4(&v1);
}

UnkStruct_020bba38::~UnkStruct_020bba38() {
    data_ov129_021219ac = 0;
}

UnkStruct_020bba38::UnkStruct_020bba38() {
    mUnk_10c = 0;
    data_ov129_021219ac = this;
}

void UnkStruct_020bbea0::func_v2() {
    UnkStruct_020391e8 v1 = mUnk_04;
    func_ov129_020b9194(v1.mUnk_04 >> 12, v1.mUnk_08 >> 12, -1, -1);
}

void UnkStruct_020bbea0::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1) != 0) {
        if (mUnk_3e > 0) {
            data_ov129_021219c8[mUnk_3c]->func_ov129_020bc1c4(1);
        } else {
            data_ov129_021219c8[mUnk_3c]->func_ov129_020bc238(1);
        }
        func_ov129_020bfa8c();
        mUnk_14 = 0;
    }
    if (mUnk_3e > 1 && mUnk_10 == 28) {
        {
            UnkStruct_020391e8 v1(0);
            v1.mUnk_04 = mUnk_20.mUnk_04;
            v1.mUnk_08 = mUnk_20.mUnk_08;
            data_ov129_021219ac->func_ov129_020bbb7c(&v1, mUnk_3c, mUnk_3e - 1);
        }
        data_ov129_021219ac->mUnk_10c = 33;
        func_ov130_021232a8(0x112);
    }
    if (mUnk_3e >= 0) {
        UnkStruct_020391e8 v2 = func_ov129_020bbef0(mUnk_3c);
        func_02043d5c((Unk020391e8 *) &mUnk_04, (Unk020391e8 *) &v2, mUnk_38);
    } else {
        UnkStruct_020391e8 v3 = func_ov129_020bbf50(mUnk_3c);
        func_02043d5c((Unk020391e8 *) &mUnk_04, (Unk020391e8 *) &v3, mUnk_38);
    }
}

// non-matching: size, frame: v3.mUnk_00 = data_020391e8 loads a second pool word after the func_02045fb8 call (ldr r1,
// [pc, #160] at +0x78), not the pool word already in r0 before ldr r2, [sp, #28]; same for v5 and v6; size 0x124 vs
// 0x118
void UnkStruct_020bbea0::func_v3(UnkStruct_020391e8 *a, s16 b, s16 c) {
    mUnk_20.mUnk_04 = a->mUnk_04;
    mUnk_20.mUnk_08 = a->mUnk_08;
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_3c = b;
    mUnk_3e = c;
    mUnk_14 = 1;
    mUnk_10 = 32;
    UnkStruct_020391e8 v1(0);
    if (c >= 0) {
        UnkStruct_020391e8 v2 = func_ov129_020bbef0(mUnk_3c);
        Unk020391e8 v3;
        func_02045fb8(&v3, (Unk020391e8 *) &v2, &mUnk_04.mUnk_04);
        v1.mUnk_04 = v3.mUnk_04;
        v1.mUnk_08 = v3.mUnk_08;
        v3.mUnk_00 = data_020391e8;
    } else {
        UnkStruct_020391e8 v4 = func_ov129_020bbf50(mUnk_3c);
        Unk020391e8 v5;
        func_02045fb8(&v5, (Unk020391e8 *) &v4, &mUnk_04.mUnk_04);
        v1.mUnk_04 = v5.mUnk_04;
        v1.mUnk_08 = v5.mUnk_08;
        v5.mUnk_00 = data_020391e8;
    }
    Unk020391e8 v6;
    func_02045e88(&v6, (Unk020391e8 *) &v1, 0x20000);
    mUnk_2c.mUnk_04 = v6.mUnk_04;
    mUnk_2c.mUnk_08 = v6.mUnk_08;
    v6.mUnk_00 = data_020391e8;
    mUnk_38 = func_01ffc9c0(func_02045e10((Unk020391e8 *) &v1), 0x20000);
}

void UnkStruct_020bbea0::func_v0(Unk020bbb7cA *a) {
    UnkStruct_020391e8 v1 = a->mUnk_00;
    func_v3(&v1, a->mUnk_0c, a->mUnk_0e);
}

UnkStruct_020391e8 func_ov129_020bbef0(s32 a) {
    UnkStruct_020391e8 v1 = data_ov129_021219c8[a]->func_v4();
    if (data_ov129_021219c8[a]->mUnk_68 == 1) {
        v1.mUnk_08 -= (func_ov127_02099ae0() << 12) + 0xc0000;
    }
    return v1;
}

UnkStruct_020391e8 func_ov129_020bbf50(s32 a) {
    UnkStruct_020391e8 v1 = data_ov129_021219c8[a]->func_v2();
    if (data_ov129_021219c8[a]->mUnk_68 == 1) {
        v1.mUnk_08 -= (func_ov127_02099ae0() << 12) + 0xc0000;
    }
    return v1;
}

UnkStruct_020391e8 UnkStruct_020bc97c::func_v5() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_28.mUnk_04;
    v1.mUnk_08 = mUnk_28.mUnk_08;
    return v1;
}

UnkStruct_020391e8 UnkStruct_020bc97c::func_v4() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_10.mUnk_04;
    v1.mUnk_08 = mUnk_10.mUnk_08;
    return v1;
}

UnkStruct_020391e8 UnkStruct_020bc97c::func_v3() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_04.mUnk_04;
    v1.mUnk_08 = mUnk_04.mUnk_08;
    v1.mUnk_08 += mUnk_34;
    return v1;
}

UnkStruct_020391e8 UnkStruct_020bc97c::func_v2() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_1c.mUnk_04;
    v1.mUnk_08 = mUnk_1c.mUnk_08;
    return v1;
}

void UnkStruct_020bc97c::func_v1(s32 a) {
    if (mUnk_5c < a) {
        s32 b = a - mUnk_5c;
        mUnk_5c = mUnk_5c + b;
        data_ov129_021219b0 = data_ov129_021219b0 + b;
        mUnk_58 = mUnk_58 - b;
    }
    if (mUnk_5c > data_ov129_021219a8) {
        data_ov129_021219a8 = mUnk_5c;
    }
    mUnk_40 = 1;
    func_ov130_021232a8(0x10f);
}

void UnkStruct_020bc97c::func_ov129_020bc0ac(s32 a) {
    if (a > mUnk_58) {
        a = mUnk_58;
    }
    {
        UnkStruct_020391e8 v1 = func_v2();
        func_ov129_020bbae8(&v1, mUnk_70, a, mUnk_68);
    }
    mUnk_58 = mUnk_58 - a;
}

void UnkStruct_020bc97c::func_ov129_020bc114(s32 a) {
    if (mUnk_58 == 0) {
        func_ov130_021232bc(9);
        return;
    }
    if (a > mUnk_58) {
        a = mUnk_58;
    }
    {
        UnkStruct_020391e8 v1 = func_v2();
        func_ov129_020bbae8(&v1, mUnk_70, a, mUnk_68);
    }
    mUnk_58 = mUnk_58 - a;
}

void UnkStruct_020bc97c::func_ov129_020bc194(s32 a) {
    func_02043464(&mUnk_5c, 0, a);
    func_02043464(&data_ov129_021219b0, 0, a);
}

void UnkStruct_020bc97c::func_ov129_020bc1c4(s32 a) {
    func_02043464(&mUnk_5c, 9999, a);
    func_02043464(&data_ov129_021219b0, 9999, a);
    if (mUnk_5c > data_ov129_021219a8) {
        data_ov129_021219a8 = mUnk_5c;
    }
}

void UnkStruct_020bc97c::func_ov129_020bc21c(s32 a) {
    func_02043464(&mUnk_58, -9999, a);
}

void UnkStruct_020bc97c::func_ov129_020bc238(s32 a) {
    func_02043464(&mUnk_58, 9999, a);
}

s32 UnkStruct_020bc97c::func_ov129_020bc254() {
    return mUnk_5c;
}

s32 UnkStruct_020bc97c::func_ov129_020bc25c() {
    return mUnk_58;
}

void UnkStruct_020bc97c::func_ov129_020bc264() {
    UnkStruct_020391e8 v1 = func_v2();
    s32 a = v1.mUnk_04 >> 12;
    s32 b = v1.mUnk_08 >> 12;
    UnkStruct_020391e8 v2 = func_v4();
    s32 c = v2.mUnk_04 >> 12;
    s32 d = v2.mUnk_08 >> 12;
    UnkStruct_020391e8 v3 = func_v5();
    s32 e = v3.mUnk_04 >> 12;
    s32 f = v3.mUnk_08 >> 12;
    if (mUnk_48 == 0 || (data_0208b668 & 16)) {
        func_ov129_020b90e4(mUnk_70, e, f, mUnk_68, -1);
    }
    if (mUnk_38 != 0 && mUnk_40 == 0 && mUnk_70 == data_020887f0) {
        if (data_ov129_021219b4 < data_02088804 && data_ov129_021219a8 < mUnk_5c + mUnk_58 && mUnk_60 < mUnk_64) {
            UnkStruct_020391e8 v4 = func_v3();
            s32 h;
            s32 g;
            g = v4.mUnk_04 >> 12;
            h = v4.mUnk_08 >> 12;
            if (data_0208b668 & 16) {
                func_ov127_02099dc8(data_ov129_02121410.mUnk_00, g, h, -1, -1);
            } else {
                func_ov127_02099dc8(data_ov129_02121410.mUnk_04, g, h, -1, -1);
            }
            func_ov127_02099dc8(data_ov129_02121410.mUnk_08, g, h, -1, -1);
        }
        void *p;
        if (data_0203bcd4 == 74) {
            p = data_ov129_02121260[2];
        } else if (mUnk_44 == 0) {
            p = data_ov127_020b3488[1];
        } else {
            p = data_ov127_020b3488[0];
        }
        func_ov127_02099dc8(p, 128, (mUnk_34 >> 12) + 56, -1, -1);
        if (mUnk_44 != 0) {
            func_ov127_02099dc8(data_ov129_02121260[1], 128, (mUnk_34 >> 12) + 93, -1, -1);
        }
    }
    if (mUnk_50 != 0) {
        func_ov129_020b9194(c, d, mUnk_68, -1);
        if (mUnk_5c < 100) {
            func_ov129_020b8ef4(c + 18, d, mUnk_5c, mUnk_68, -1, 2, 0);
        } else {
            func_ov129_020b8924(c + 12, d, mUnk_5c, mUnk_68, -1, 2, 50);
        }
    }
    if (mUnk_4c == 0 || (data_0208b668 & 16)) {
        func_ov129_020b9194(a, b, mUnk_68, -1);
        if (mUnk_58 >= 100) {
            func_ov129_020b8924(a + 12, b, mUnk_58, mUnk_68, -1, 2, 50);
        } else if (mUnk_58 >= 0) {
            func_ov129_020b8ef4(a + 18, b, mUnk_58, mUnk_68, -1, 2, 0);
        } else {
            func_ov127_02099a64(data_ov129_0211bc44[16], a + 14, b, mUnk_68, -1);
            func_ov129_020b8ef4(a + 26, b, -mUnk_58, mUnk_68, -1, 2, 0);
        }
    }
}
