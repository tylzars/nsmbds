#include "ov129/code_020c1ab4_ov129.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline void func_ov129_020c1ed0_inline(UnkStruct_02039208 *a, const Unk02039208A &b) {
    VEC_Subtract((Vec3 *) (Unk02039208A *) a, (Vec3 *) &b, (Vec3 *) (Unk02039208A *) a);
}

static inline s32 func_ov129_020c1ed0_dot(UnkStruct_02039208 *a, const Unk02039208A &b) {
    return VEC_DotProduct((Vec3 *) (Unk02039208A *) a, (Vec3 *) &b);
}

void UnkStruct_020c3294::func_ov129_020c1ab4() {
    if (mUnk_94 == data_ov129_021188f4) {
        return;
    }
    if (mUnk_94 == data_ov129_02118904) {
        func_ov129_020c30a4();
        return;
    }
    mUnk_50 = -18432;
    mUnk_68 = 256;
    mUnk_40.mUnk_04 = 0;
    mUnk_40.mUnk_08 = 8192;
    func_ov129_020c3020(341, mUnk_20.mUnk_04);
    mUnk_9c.func_ov130_021251b0(data_ov129_02121ae4, 0, 0, 2048, 0);
    mUnk_9c.mUnk_90.mUnk_04 = 0;
    mUnk_94 = data_ov129_02118944;
}

void UnkStruct_020c3294::func_ov129_020c1bc8() {
    s32 v1 = mUnk_40.mUnk_08;
    if ((v1 <= 0 && mUnk_20.mUnk_08 < 0) || (v1 > 0 && mUnk_20.mUnk_08 >= 0)) {
        func_ov129_020c2f4c();
        return;
    }
    if (mUnk_9c.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov129_02121b4c.mUnk_4, 0)) {
        if (mUnk_9c.mUnk_90.func_0201fd1c(12) != 0 || mUnk_9c.mUnk_90.func_0201fd1c(24) != 0) {
            func_ov129_020c3020(324, mUnk_20.mUnk_04);
        }
    }
    ((UnkStruct_0209ce28D *) data_ov129_021214c4)->func_ov127_0209ce28((Vec3 *) &mUnk_20.mUnk_04, &mUnk_7c);
    s32 v2 = mUnk_20.mUnk_04;
    if ((v2 < -425984 && mUnk_40.mUnk_04 < 0) || (v2 > 425984 && mUnk_40.mUnk_04 > 0)) {
        if (v2 < -589824) {
            v2 = -589824;
        } else if (v2 > 589824) {
            v2 = 589824;
        }
        mUnk_20.mUnk_04 = v2;
        if (func_02043464(&mUnk_88, 5, 1) == 0) {
            mUnk_84 = 2;
            mUnk_9c.func_ov130_021251b0(*data_ov129_0211897c[mUnk_84], 0, 1073741824, 2048, 0);
            mUnk_9c.mUnk_90.mUnk_04 = 0;
            func_ov129_020c2ffc(mUnk_84, mUnk_20.mUnk_04);
            s32 v3 = (s32) (((s64) -mUnk_40.mUnk_04 * 4608 + 0x800) >> 12);
            if (v3 < -5120) {
                v3 = -5120;
            } else if (v3 > 5120) {
                v3 = 5120;
            }
            mUnk_40.mUnk_04 = v3;
            if (mUnk_20.mUnk_08 > 0) {
                mUnk_40.mUnk_08 = mUnk_40.mUnk_08 - (s32) (((s64) mUnk_58 * 1024 + 0x800) >> 12);
                s32 v4 = -mUnk_5c;
                if (mUnk_40.mUnk_08 >= v4) {
                    v4 = mUnk_40.mUnk_08;
                }
                mUnk_40.mUnk_08 = v4;
            } else {
                mUnk_40.mUnk_08 = mUnk_40.mUnk_08 + (s32) (((s64) mUnk_58 * 1024 + 0x800) >> 12);
                s32 v5 = mUnk_5c;
                if (mUnk_40.mUnk_08 <= v5) {
                    v5 = mUnk_40.mUnk_08;
                }
                mUnk_40.mUnk_08 = v5;
            }
            func_ov129_020c3048();
        }
    } else if (mUnk_1c == 3) {
        func_v4();
        mUnk_40.mUnk_04 *= -1;
    }
    s32 v6 = mUnk_40.mUnk_04;
    if (v6 > 8192) {
        func_020433f8(&mUnk_70.mUnk_06, 8192, 3072);
    } else if (v6 < -8192) {
        func_020433f8(&mUnk_70.mUnk_06, -8192, 3072);
    } else {
        func_020433f8(&mUnk_70.mUnk_06, v6, 3072);
    }
}

// non-matching: frame, regs, order: copy uses add r1, r6, #4 and loads into r0, not add r2 and r1; adds r0, r6, #64
// follows the str to [sp, #32], not before it; third func_02022890 call has ldr r0, [r6, #128] after the stores to
// [sp], not before; str r5 at +0x290 lacks mov ip, r5; 25 words differ (first +0x20)
void UnkStruct_020c3294::func_ov129_020c1ed0() {
    func_ov129_020c3928(96);
    s32 v1 = mUnk_14;
    s32 v2 = mUnk_18;
    UnkStruct_02039208 *p1 = &mUnk_04;
    UnkStruct_02039208 v3(*p1);
    if (v1 < 0) {
        v1 = -v1;
    }
    s32 v4 = func_ov129_020c1ed0_dot(&mUnk_40, v3);
    {
        UnkStruct_02039208 v5 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
            &v3, (s32) (((s64) v4 * 5120 + 0x800) >> 12));
        func_ov129_020c1ed0_inline(&mUnk_40, v5);
    }
    {
        UnkStruct_02039208 v6 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
            &v3, (s32) (((s64) mUnk_5c * func_01ffc9c0(v2, v2 + v1) + 0x800) >> 12));
        mUnk_40.func_ov000_020a0aac_inline(v6);
    }
    s32 v7 = mUnk_40.mUnk_04;
    if (v7 < -10240) {
        v7 = -10240;
    } else if (v7 > 10240) {
        v7 = 10240;
    }
    mUnk_40.mUnk_04 = v7;
    if (mUnk_20.mUnk_08 > 0) {
        s32 v8 = (s32) (((s64) -mUnk_5c * 3072 + 0x800) >> 12);
        if (mUnk_40.mUnk_08 <= v8) {
            v8 = mUnk_40.mUnk_08;
        }
        mUnk_40.mUnk_08 = v8;
    } else {
        s32 v9 = (s32) (((s64) mUnk_5c * 3072 + 0x800) >> 12);
        if (mUnk_40.mUnk_08 >= v9) {
            v9 = mUnk_40.mUnk_08;
        }
        mUnk_40.mUnk_08 = v9;
    }
    mUnk_6c = mUnk_40.mUnk_08;
    s16 v10[3];
    v10[0] = v3.mUnk_04;
    v10[1] = v3.mUnk_08;
    v10[2] = v3.mUnk_0c;
    if (mUnk_94 != data_ov129_0211895c) {
        {
            UnkStruct_02039208 v11(mUnk_20.mUnk_04, mUnk_20.mUnk_08, mUnk_20.mUnk_0c);
            func_02022890(0, 6, v11, v10, 0, 0, 0);
        }
        {
            UnkStruct_02039208 v12(mUnk_20.mUnk_04, mUnk_20.mUnk_08, mUnk_20.mUnk_0c);
            func_02022890(0, 7, v12, v10, 0, 0, 0);
        }
        u32 v14;
        {
            UnkStruct_02039208 v13(mUnk_20.mUnk_04, mUnk_20.mUnk_08, mUnk_20.mUnk_0c);
            v14 = func_02022890(mUnk_80, 8, v13, v10, 0, 0, 0);
        }
        mUnk_80 = v14;
    }
    func_v4();
    mUnk_88 = 0;
    mUnk_9c.func_ov130_021251b0(data_ov129_02121af0, 0, 1073741824, 2048, 0);
    mUnk_9c.mUnk_90.mUnk_04 = 0;
    func_ov129_020c2ffc(4, mUnk_20.mUnk_04);
    func_ov129_020c3020(324, mUnk_20.mUnk_04);
    mUnk_8c = 0;
    mUnk_94 = data_ov129_02118964;
    func_ov129_020c1bc8();
}

void UnkStruct_020c3294::func_ov129_020c2254() {
    s32 v1 = mUnk_40.mUnk_08;
    if ((v1 <= 0 && mUnk_20.mUnk_08 < 0) || (v1 > 0 && mUnk_20.mUnk_08 >= 0)) {
        func_ov129_020c2f4c();
        return;
    }
    ((UnkStruct_0209ce28D *) data_ov129_021214c4)->func_ov127_0209ce28((Vec3 *) &mUnk_20.mUnk_04, &mUnk_7c);
    s32 v2 = mUnk_20.mUnk_04;
    if ((v2 < -425984 && mUnk_40.mUnk_04 < 0) || (v2 > 425984 && mUnk_40.mUnk_04 > 0)) {
        if (v2 < -589824) {
            v2 = -589824;
        } else if (v2 > 589824) {
            v2 = 589824;
        }
        mUnk_20.mUnk_04 = v2;
        if (func_02043464(&mUnk_88, 5, 1) == 0) {
            s32 v3 = (s32) (((s64) -mUnk_40.mUnk_04 * 4608 + 0x800) >> 12);
            if (v3 < -5120) {
                v3 = -5120;
            } else if (v3 > 5120) {
                v3 = 5120;
            }
            mUnk_40.mUnk_04 = v3;
            if (mUnk_20.mUnk_08 > 0) {
                mUnk_40.mUnk_08 = mUnk_40.mUnk_08 - (s32) (((s64) mUnk_58 * 1024 + 0x800) >> 12);
                s32 v4 = -mUnk_5c;
                if (mUnk_40.mUnk_08 >= v4) {
                    v4 = mUnk_40.mUnk_08;
                }
                mUnk_40.mUnk_08 = v4;
            } else {
                mUnk_40.mUnk_08 = mUnk_40.mUnk_08 + (s32) (((s64) mUnk_58 * 1024 + 0x800) >> 12);
                s32 v5 = mUnk_5c;
                if (mUnk_40.mUnk_08 <= v5) {
                    v5 = mUnk_40.mUnk_08;
                }
                mUnk_40.mUnk_08 = v5;
            }
            mUnk_84 = 2;
            mUnk_9c.func_ov130_021251b0(*data_ov129_0211897c[mUnk_84], 0, 1073741824, 2048, 0);
            mUnk_9c.mUnk_90.mUnk_04 = 0;
            func_ov129_020c2ffc(mUnk_84, mUnk_20.mUnk_04);
            func_ov129_020c3048();
        }
    } else if (mUnk_1c == 3) {
        func_v4();
        mUnk_40.mUnk_04 = (s32) (((s64) mUnk_40.mUnk_04 * -3584 + 0x800) >> 12);
    }
    s32 v6 = mUnk_40.mUnk_04;
    if (v6 > 8192) {
        func_020433f8(&mUnk_70.mUnk_06, 8192, 3072);
    } else if (v6 < -8192) {
        func_020433f8(&mUnk_70.mUnk_06, -8192, 3072);
    } else {
        func_020433f8(&mUnk_70.mUnk_06, v6, 3072);
    }
}

// non-matching: regs, sched: the mUnk_04 copy uses add r1, r6, #4 with loads into r0, not add r2 with loads into r1;
// adds r0, r6, #64 and addne follow add r1, sp, #12 and the str to [sp, #20], not before them; 10 words differ (first
// +0x20)
void UnkStruct_020c3294::func_ov129_020c252c() {
    func_ov129_020c3928(96);
    s32 v1 = mUnk_14;
    s32 v2 = mUnk_18;
    UnkStruct_02039208 *p1 = &mUnk_04;
    UnkStruct_02039208 v3(*p1);
    if (v1 < 0) {
        v1 = -v1;
    }
    s32 v4 = func_ov129_020c1ed0_dot(&mUnk_40, v3);
    {
        UnkStruct_02039208 v5 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
            &v3, (s32) (((s64) v4 * 4608 + 0x800) >> 12));
        func_ov129_020c1ed0_inline(&mUnk_40, v5);
    }
    {
        UnkStruct_02039208 v6 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
            &v3, (s32) (((s64) mUnk_58 * func_01ffc9c0(v2, v2 + v1) + 0x800) >> 12));
        mUnk_40.func_ov000_020a0aac_inline(v6);
    }
    s32 v7 = mUnk_40.mUnk_04;
    if (v7 < -10240) {
        v7 = -10240;
    } else if (v7 > 10240) {
        v7 = 10240;
    }
    mUnk_40.mUnk_04 = v7;
    if (mUnk_20.mUnk_08 > 0) {
        s32 v8 = (s32) (((s64) -mUnk_58 * 1536 + 0x800) >> 12);
        if (mUnk_40.mUnk_08 <= v8) {
            v8 = mUnk_40.mUnk_08;
        }
        mUnk_40.mUnk_08 = v8;
    } else {
        s32 v9 = (s32) (((s64) mUnk_58 * 1536 + 0x800) >> 12);
        if (mUnk_40.mUnk_08 >= v9) {
            v9 = mUnk_40.mUnk_08;
        }
        mUnk_40.mUnk_08 = v9;
    }
    func_v4();
    mUnk_88 = 0;
    if (mUnk_84 != 0) {
        mUnk_84 = 0;
    } else {
        mUnk_84 = 1;
    }
    mUnk_9c.func_ov130_021251b0(*data_ov129_0211897c[mUnk_84], 0, 1073741824, 2048, 0);
    mUnk_9c.mUnk_90.mUnk_04 = 0;
    func_ov129_020c2ffc(mUnk_84, mUnk_20.mUnk_04);
    mUnk_94 = data_ov129_02118934;
    func_ov129_020c2254();
}

void UnkStruct_020c3294::func_ov129_020c2790() {
    if (data_ov129_02121b10 == 0) {
        mUnk_40.mUnk_08 = (s32) (((s64) -mUnk_58 * 3072 + 0x800) >> 12);
        data_ov129_02121b10 = 1;
    } else {
        mUnk_40.mUnk_08 = (s32) (((s64) mUnk_58 * 3072 + 0x800) >> 12);
        data_ov129_02121b10 = 0;
    }
    func_v4();
    mUnk_88 = 0;
    mUnk_84 = 0;
    mUnk_9c.func_ov130_021251b0(data_ov129_02121ae0, 0, 1073741824, 2048, 0);
    func_ov129_020c3020(243, mUnk_20.mUnk_04);
    mUnk_8c = 0;
    mUnk_94 = data_ov129_0211892c;
}

void UnkStruct_020c3294::func_ov129_020c28a4() {
    mUnk_90--;
    if (mUnk_90 == 0) {
        mUnk_20.mUnk_08 = 0;
        mUnk_20.mUnk_04 = (func_0200e6a4() - 2048) * 192;
        if (data_ov129_02121b10 == 0) {
            mUnk_40.mUnk_08 = (s32) (((s64) -mUnk_58 * 3072 + 0x800) >> 12);
            data_ov129_02121b10 = 1;
        } else {
            mUnk_40.mUnk_08 = (s32) (((s64) mUnk_58 * 3072 + 0x800) >> 12);
            data_ov129_02121b10 = 0;
        }
        s32 v1 = mUnk_60;
        s32 v2 = func_0200e6a4() - 2048;
        mUnk_40.mUnk_04 = (s32) (((s64) (v2 << 1) * v1 + 0x800) >> 12);
        mUnk_9c.func_ov130_021251b0(data_ov129_02121ae0, 0, 1073741824, 2048, 0);
        mUnk_30.mUnk_04 = mUnk_20.mUnk_04;
        mUnk_30.mUnk_08 = mUnk_20.mUnk_08;
        mUnk_30.mUnk_0c = mUnk_20.mUnk_0c;
        func_ov129_020c393c(4096);
        func_ov129_020c2f4c();
    } else {
        mUnk_20.mUnk_08 = 0;
        mUnk_40.mUnk_08 = 0;
    }
}

void UnkStruct_020c3294::func_ov129_020c2a0c() {
    mUnk_90 = 60;
    mUnk_20.mUnk_08 = 0;
    mUnk_30.mUnk_04 = mUnk_20.mUnk_04;
    mUnk_30.mUnk_08 = mUnk_20.mUnk_08;
    mUnk_30.mUnk_0c = mUnk_20.mUnk_0c;
    mUnk_40.mUnk_08 = 0;
    mUnk_9c.func_ov130_021251b0(data_ov129_02121ae0, 0, 1073741824, 2048, 0);
    mUnk_94 = data_ov129_02118924;
}

void UnkStruct_020c3294::func_ov129_020c2a88() {
    mUnk_90--;
    if (mUnk_90 == 0) {
        data_ov129_02121b08--;
        s16 v1;
        if (mUnk_20.mUnk_08 > 0) {
            func_02043464(&data_ov129_0211891c[1], 0, 1);
            v1 = 2 - data_ov129_0211891c[1];
        } else {
            func_02043464(&data_ov129_0211891c[0], 0, 1);
            v1 = 2 - data_ov129_0211891c[0];
        }
        func_ov130_021232a8(245);
        func_v4();
        mUnk_88 = 0;
        UnkStruct_020391e8 v2 = func_ov129_020c18e4();
        if (v2.mUnk_08 >= 0) {
            v2.mUnk_08 = 786432;
        } else {
            v2.mUnk_08 = -851968 - func_ov127_02099ae0();
        }
        {
            UnkStruct_020391e8 v3(v2.mUnk_04, v2.mUnk_08);
            func_ov129_02113994(&v3, v1);
        }
        func_ov129_020c2a0c();
    } else {
        mUnk_40.mUnk_04 = (s32) (((s64) mUnk_40.mUnk_04 * 3072 + 0x800) >> 12);
        s32 v4 = mUnk_20.mUnk_04;
        if (v4 < -442368) {
            mUnk_20.mUnk_04 = -442368;
        } else if (v4 > 442368) {
            mUnk_20.mUnk_04 = 442368;
        }
    }
}

void UnkStruct_020c3294::func_ov129_020c2c1c() {
    if (data_ov129_0211891c[1] > 1 && data_ov129_0211891c[0] > 1) {
        func_ov129_020c3020(342, mUnk_20.mUnk_04);
    } else {
        func_ov130_021232a8(341);
    }
    mUnk_9c.func_ov130_021251b0(data_ov129_02121ae4, 0, 0, 2048, 0);
    mUnk_90 = 40;
    mUnk_94 = data_ov129_0211890c;
}

void UnkStruct_020c3294::func_ov129_020c2cb8() {
    if (mUnk_1c == 1) {
        func_ov129_020c252c();
        return;
    }
    if (mUnk_1c == 2) {
        func_ov129_020c1ed0();
        return;
    }
    ((UnkStruct_0209ce28D *) data_ov129_021214c4)->func_ov127_0209ce28((Vec3 *) &mUnk_20.mUnk_04, &mUnk_7c);
    s32 v1 = mUnk_20.mUnk_04;
    if ((v1 < -425984 && mUnk_40.mUnk_04 < 0) || (v1 > 425984 && mUnk_40.mUnk_04 > 0)) {
        if (v1 < -589824) {
            v1 = -589824;
        } else if (v1 > 589824) {
            v1 = 589824;
        }
        mUnk_20.mUnk_04 = v1;
        mUnk_40.mUnk_04 = (s32) (((s64) mUnk_40.mUnk_04 * -3584 + 0x800) >> 12);
        func_ov129_020c3048();
        s32 v2 = mUnk_40.mUnk_08;
        if ((v2 > -2048 && mUnk_20.mUnk_08 < 0) || (v2 < 2048 && mUnk_20.mUnk_08 > 0)) {
            if (func_02043464(&mUnk_88, 5, 1) == 0) {
                if (mUnk_20.mUnk_08 > 0) {
                    mUnk_40.mUnk_08 = -2048;
                } else {
                    mUnk_40.mUnk_08 = 2048;
                }
                mUnk_84 = 2;
                mUnk_9c.func_ov130_021251b0(*data_ov129_0211897c[mUnk_84], 0, 1073741824, 2048, 0);
                mUnk_9c.mUnk_90.mUnk_04 = 0;
                func_ov129_020c2ffc(mUnk_84, mUnk_20.mUnk_04);
                mUnk_94 = data_ov129_021188fc;
                return;
            }
        }
    } else if (mUnk_1c == 3) {
        func_v4();
        mUnk_40.mUnk_04 = (s32) (((s64) mUnk_40.mUnk_04 * -3584 + 0x800) >> 12);
    }
    s32 v3 = mUnk_40.mUnk_04;
    if (v3 > 8192) {
        func_020433f8(&mUnk_70.mUnk_06, 8192, 3072);
    } else if (v3 < -8192) {
        func_020433f8(&mUnk_70.mUnk_06, -8192, 3072);
    } else {
        func_020433f8(&mUnk_70.mUnk_06, v3, 3072);
    }
    s32 v4 = mUnk_20.mUnk_08;
    if (v4 < -966656 || v4 > 966656) {
        func_ov129_020c2c1c();
    }
}

void UnkStruct_020c3294::func_ov129_020c2f4c() {
    mUnk_94 = data_ov129_021188ec;
    func_ov129_020c2cb8();
}

void UnkStruct_020c3294::func_ov129_020c2f70() {
    if (func_0204354c(&mUnk_90, 0, 1) == 0) {
        mUnk_20.mUnk_08 = 0;
        return;
    }
    mUnk_20.mUnk_08 = 0;
    mUnk_30.mUnk_04 = mUnk_20.mUnk_04;
    mUnk_30.mUnk_08 = mUnk_20.mUnk_08;
    mUnk_30.mUnk_0c = mUnk_20.mUnk_0c;
    mUnk_92 = 1;
    func_ov129_020c2790();
}

void UnkStruct_020c3294::func_ov129_020c2fcc(s16 a) {
    mUnk_90 = a;
    func_ov129_020c393c(4096);
    mUnk_94 = data_ov129_0211896c;
}

void UnkStruct_020c3294::func_ov129_020c2ffc(s32 a, s32 b) {
    if (data_020887f0 == 1) {
        b = -b;
    }
    func_ov129_020b9c60(0, a, b);
}
