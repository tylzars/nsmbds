#include "ov129/code_020d8980_ov129.h"
#include "registers.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

s32 UnkStruct_020d9000::func_v20(s32 a) {
    if (func_02043750(a, 13, 16) != 0 || a == 12) {
        return 1;
    }
    if (mUnk_97c == data_ov129_021197c8) {
        if (func_ov129_020d8a30() != 0) {
            func_ov127_020996ac(47);
            return 1;
        }
        func_ov129_020d78c8();
    }
    return 0;
}

BOOL UnkStruct_020d9000::func_ov129_020d8a30() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_1cc0[i].func_ov129_020bc25c() <= 0) {
                return FALSE;
            }
        }
    }
    return mUnk_1f1c < mUnk_1f18 ? TRUE : FALSE;
}

// non-matching: frame: sub sp, sp, #68 at entry and add sp, sp, #68 at exit, not #92; ldr r1 before str r1, [sp,
// #28] at exit, not r0; 4 words differ (first +0x4)
void UnkStruct_020d9000::func_v19(s32 a) {
    if (a == 0) {
        mUnk_1f1e++;
    }
    func_ov129_020d713c(5);
    data_ov129_021219b0 = 0;
    data_ov129_021219a8 = 0;
    data_ov129_021219b4 = 0;
    mUnk_118c.func_ov129_020bf950();
    Unk0211554c v1 = data_ov129_0211554c;
    Unk0211554c v4 = data_ov129_02115558;
    s32 v2 = data_02088804 - 2;
    UnkStruct_020391e8 v3 = UnkStruct_020391e8(0, v1.mUnk_00[v2]);
    s32 v5 = v4.mUnk_00[v2];
    for (s32 i = 0; i < 4; i++) {
        UnkStruct_020d5ee8 *v8 = &mUnk_1bc0[i];
        UnkStruct_020d53f8 *v9 = &mUnk_1cc0[i];
        v8->func_ov129_020d5e24();
        v9->func_ov129_020bc950();
        if (i == data_020887f0) {
            mUnk_1bc0[i].mUnk_04.mUnk_04 = 0;
            mUnk_1bc0[i].mUnk_04.mUnk_08 = 0;
            mUnk_1bc0[i].mUnk_10.mUnk_04 = 0;
            mUnk_1bc0[i].mUnk_10.mUnk_08 = 0;
        } else {
            mUnk_1bc0[i].mUnk_04.mUnk_04 = v3.mUnk_04;
            mUnk_1bc0[i].mUnk_04.mUnk_08 = v3.mUnk_08;
            mUnk_1bc0[i].mUnk_10.mUnk_04 = v3.mUnk_04;
            mUnk_1bc0[i].mUnk_10.mUnk_08 = v3.mUnk_08;
            mUnk_1bc0[i].mUnk_34 = 1;
            mUnk_1cc0[i].mUnk_68 = 1;
            v3.mUnk_08 += v5;
        }
        mUnk_1cc0[i].mUnk_74 = &v8->mUnk_04;
        UnkStruct_020391e8 v6(v9->func_v4());
        UnkStruct_020391e8 v7(v9->func_v2());
        if (i != data_020887f0) {
            v6.mUnk_08 -= (func_ov127_02099ae0() + 192) << 12;
            v7.mUnk_08 -= (func_ov127_02099ae0() + 192) << 12;
        }
    }
    data_ov129_02121d9c = 0;
    data_ov129_02121d98 = 0;
    func_ov129_020d87f0();
    for (s32 j = 0; j < 4; j++) {
        mUnk_1f38[j] = 0;
        mUnk_1f40[j] = 0;
    }
    if (a == 0) {
        func_ov129_020d861c();
    } else {
        func_ov129_020d8738();
    }
}

BOOL UnkStruct_020d9000::func_ov129_020d8cfc() {
    func_ov127_02099af0(16);
    func_ov129_020b98cc(this);
    void *v1 = func_020087f0(0xcd13);
    void *v2 = func_020087f0(0xcd05);
    void *v3 = func_020087f0(0xcd06);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x410;
    func_02067258((const u8 *) v1, (u16 *) G2_GetBG2CharPtr());
    GX_LoadBGPltt(v2, 448, 64);
    func_0206375c(v3, 0, 2048);
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 24, 14, 4);
    func_ov129_020b97fc(this);
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *v4 = func_020087f0(0xcd14);
    void *v5 = func_020087f0(0xcd07);
    func_02067258((const u8 *) v4, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v5, 0, 256);
    func_02067258((const u8 *) v4, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v5, 0, 256);
    func_020087c0(v4);
    func_020087c0(v5);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_c0.func_ov127_0209dc5c();
    if (mUnk_129c.func_ov127_0209ec2c() == 0) {
        return FALSE;
    }
    mUnk_118c.func_ov129_020bfa50((u8 *) mUnk_98c, 64, 32);
    s32 i = 0;
    UnkStruct_020d53d0 *v7 = mUnk_1620;
    for (; i < 4; i++) {
        mUnk_1bc0[i].func_ov129_020d5e6c(v7, i);
        mUnk_1cc0[i].func_v0(30, (u8) i);
        mUnk_1cc0[i].mUnk_50 = 0;
        v7 += 5;
    }
    mUnk_1f26 = 0;
    mUnk_1f36 = 0;
    data_ov127_020b1760 = 8;
    data_ov129_02118560 = 128;
    data_ov129_0211856c = 160;
    func_ov129_020ba4a8(0);
    mUnk_1f1c = 0;
    mUnk_1f1e = 0;
    mUnk_1f20 = 1;
    s32 v6 = 3;
    switch (data_ov130_02139600) {
        case 1:
            v6 = 5;
            break;
        case 2:
            v6 = 7;
            break;
    }
    mUnk_1f18 = v6;
    func_v19(-1);
    return TRUE;
}

inline UnkStruct_020d9000::UnkStruct_020d9000() {}

UnkStruct_020d9000 *func_ov129_020d9000(void) {
    return new UnkStruct_020d9000();
}

UnkStruct_020d53d0::UnkStruct_020d53d0() : mUnk_04(0), mUnk_10(0), mUnk_1c(0), mUnk_28(0) {}

UnkStruct_020bbea0::UnkStruct_020bbea0() : mUnk_20(0), mUnk_2c(0) {}

inline UnkStruct_020b979c::~UnkStruct_020b979c() {}

UnkStruct_020d917c::~UnkStruct_020d917c() {}

UnkStruct_020d9314::~UnkStruct_020d9314() {}

UnkStruct_020d977c::~UnkStruct_020d977c() {}

BOOL func_ov129_020d937c(UnkStruct_020d977c *a) {
    BOOL v1 = TRUE;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (func_02043d5c((Unk020391e8 *) &a->mUnk_74, (Unk020391e8 *) &a->mUnk_80, a->mUnk_8c) == 0) {
                v1 = FALSE;
            }
        }
        a++;
    }
    return v1;
}

void UnkStruct_020d977c::func_ov129_020d93d8(Unk020391e8 *a) {
    if (mUnk_68 == 1) {
        mUnk_74.mUnk_08 -= (func_ov127_02099ae0() + 192) << 12;
        mUnk_68 = -1;
    }
    Unk020391e8 v1;
    func_02045fb8(&v1, a, &mUnk_28.mUnk_04);
    mUnk_80.mUnk_04 = v1.mUnk_04;
    mUnk_80.mUnk_08 = v1.mUnk_08;
    v1.mUnk_00 = data_020391e8;
    Unk020391e8 v2;
    func_02045fb8(&v2, (Unk020391e8 *) &mUnk_74, &mUnk_80.mUnk_04);
    mUnk_8c = func_02045e10(&v2);
    v2.mUnk_00 = data_020391e8;
    mUnk_8c = mUnk_8c / 32;
}

BOOL func_ov129_020d947c(UnkStruct_020d977c *a, s16 *b, s16 *c) {
    BOOL v1 = FALSE;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && data_ov129_021219b8[i] != 0) {
            v1 = TRUE;
        }
    }
    if (v1 == 0) {
        return TRUE;
    }
    if ((func_0200eb10(data_020887f0) & 3) == 0) {
        s32 v2 = 0;
        for (s32 j = 0; j < 4; j++) {
            UnkStruct_020d977c *v3 = 0;
            s32 k = 0;
            UnkStruct_020d977c *v4 = a;
            for (; k < 4; k++) {
                if ((data_02088854[k] & 2) != 0 && v4->func_ov129_020bc254() != 0) {
                    v3 = &a[k];
                    break;
                }
                v4++;
            }
            if (v3 == 0) {
                break;
            }
            if ((data_02088854[j] & 2) != 0 && data_ov129_021219b8[j] != 0) {
                v3->func_ov129_020bc194(1);
                UnkStruct_020391e8 v5 = v3->func_v4();
                func_ov129_020bba58(&v5, j, 1, v3->mUnk_68);
                v2 = 1;
            }
        }
        if (v2 != 0) {
            func_ov130_021232a8(269);
        }
    }
    if (data_ov129_021219b0 <= 0) {
        BOOL v6 = data_ov129_021219ac->mUnk_10c == 0 ? TRUE : FALSE;
        if (v6 != 0) {
            if (func_0204354c(b, 0, 1) != 0) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void UnkStruct_020d977c::func_v1(s32 a) {
    UnkStruct_020bc97c::func_v1(a);
}

UnkStruct_020391e8 UnkStruct_020d977c::func_v5() {
    return ((UnkStruct_020391e8(*)(Unk020391e8 *, s32 *)) func_02045ff4)((Unk020391e8 *) &mUnk_28, &mUnk_74.mUnk_04);
}

UnkStruct_020391e8 UnkStruct_020d977c::func_v4() {
    return ((UnkStruct_020391e8(*)(Unk020391e8 *, s32 *)) func_02045ff4)((Unk020391e8 *) &mUnk_10, &mUnk_74.mUnk_04);
}

UnkStruct_020391e8 UnkStruct_020d977c::func_v3() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_04.mUnk_04;
    v1.mUnk_08 = mUnk_04.mUnk_08;
    v1.mUnk_08 += mUnk_34;
    return v1;
}

UnkStruct_020391e8 UnkStruct_020d977c::func_v2() {
    return ((UnkStruct_020391e8(*)(Unk020391e8 *, s32 *)) func_02045ff4)((Unk020391e8 *) &mUnk_1c, &mUnk_74.mUnk_04);
}

void UnkStruct_020d977c::func_v0(s32 a, s32 b) {
    func_ov129_020bc97c(a, b);
    mUnk_1c.mUnk_04 = 32768;
    mUnk_1c.mUnk_08 = 655360;
    mUnk_04.mUnk_04 = 524288;
    mUnk_04.mUnk_08 = 73728;
    if (b == data_020887f0) {
        mUnk_10.mUnk_04 = 851968;
        mUnk_10.mUnk_08 = 65536;
        mUnk_28.mUnk_04 = 65536;
        mUnk_28.mUnk_08 = 65536;
        mUnk_1c.mUnk_04 = 32768;
        mUnk_1c.mUnk_08 = 163840;
    } else {
        mUnk_10.mUnk_04 = 851968;
        mUnk_10.mUnk_08 = 524288;
        mUnk_28.mUnk_04 = 65536;
        mUnk_28.mUnk_08 = 557056;
        mUnk_1c.mUnk_04 = 32768;
        mUnk_1c.mUnk_08 = 655360;
    }
    mUnk_04.mUnk_04 = 524288;
    mUnk_04.mUnk_08 = 73728;
}

UnkStruct_020d977c::UnkStruct_020d977c() : mUnk_74(0), mUnk_80(0) {}

void UnkStruct_020d9314::func_ov129_020d97b8() {
    mUnk_28.mUnk_04 = -163840;
    mUnk_28.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_48 = (524288 - mUnk_04.mUnk_04) / 65536;
    mUnk_1c.mUnk_04 = 65536;
    mUnk_1c.mUnk_08 = 0;
    mUnk_4e = 7;
}

void UnkStruct_020d917c::func_ov129_020d9800() {
    u8 v1 = data_020887f0;
    if (mUnk_17c4[v1].mUnk_38 == 0) {
        return;
    }
    u8 v2 = (mUnk_bc + (u8) (s32) data_ov129_02121df8) & 3;
    if (v2 == v1) {
        return;
    }
    if ((data_02088854[v2] & 2) == 0) {
        return;
    }
    func_ov129_020b90e4(v2, 120, 80, 0, -1);
    if ((data_0208b668 & 16) != 0) {
        func_ov127_02099dc8(data_ov129_02121410.mUnk_00, 156, 80, -1, -1);
    } else {
        func_ov127_02099dc8(data_ov129_02121410.mUnk_04, 156, 80, -1, -1);
    }
}

s32 UnkStruct_020d9314::func_v2() {
    return -393216;
}

void UnkStruct_020d9314::func_v0(UnkStruct_020391e8 *a) {
    if (mUnk_4e == 0) {
        return;
    }
    if (mUnk_4a != 0 && (data_0208b668 & 8) != 0) {
        return;
    }
    Unk020391e8 v1;
    func_02045ff4(&v1, (Unk020391e8 *) &mUnk_04, &a->mUnk_04);
    s32 v2 = v1.mUnk_04 >> 12;
    s32 v3 = (v1.mUnk_08 >> 12) + 24;
    s32 v4 = 0;
    if (mUnk_44 != data_020887f0 || mUnk_50 != 0) {
        v4 = mUnk_40 >> 12;
    }
    if (v4 > 2) {
        u8 v5 = mUnk_4b;
        if (v4 == 3) {
            v4 = 4;
        } else {
            v4 = 3;
        }
        v4 += v5 << 1;
    }
    if (mUnk_44 == data_020887f0) {
        func_ov127_02099dc8(data_ov129_02119964[v4], v2, v3, -1, -1);
    } else {
        func_ov127_02099ea8(data_ov129_02119964[v4], v2, v3, -1, -1);
    }
    v1.mUnk_00 = data_020391e8;
}

void UnkStruct_020d9314::func_v1() {
    if (mUnk_4e == 0) {
        return;
    }
    if (mUnk_4e == 1) {
        if (mUnk_48 != 0) {
            func_0204354c(&mUnk_48, 0, 1);
            return;
        }
        BOOL v1 = func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
        if (func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04) != 0 && v1 != 0) {
            if (mUnk_44 != data_020887f0) {
                func_ov130_021232a8(264);
            }
            mUnk_4e = 2;
            mUnk_4f = 1;
        }
    }
    if (mUnk_4f != 0) {
        func_02043464(&mUnk_40, 16384, 512);
    } else {
        func_02043464(&mUnk_40, 0, 512);
    }
    if (mUnk_4e == 3) {
        func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08 - 65536, 8192);
        return;
    }
    if (mUnk_4e == 4) {
        BOOL v2 = func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
        if (func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04) == 0) {
            return;
        }
        if (v2 == 0) {
            return;
        }
        func_ov130_021232a8(264);
        mUnk_4e = 2;
        mUnk_4f = 1;
        return;
    }
    if (mUnk_4e == 2) {
        func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, 16384);
        return;
    }
    if (mUnk_4e == 6) {
        func_02043464(&mUnk_04.mUnk_08, 524288, 24576);
        return;
    }
    if (mUnk_4e != 7) {
        return;
    }
    if (func_0204354c(&mUnk_48, 0, 1) == 0) {
        return;
    }
    func_02043464(&mUnk_04.mUnk_04, mUnk_28.mUnk_04, mUnk_1c.mUnk_04);
}

void UnkStruct_020d9314::func_ov129_020d9bec() {
    mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
    mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
    mUnk_04.mUnk_08 = func_v2();
    mUnk_04.mUnk_04 = 524288;
    Unk020391e8 v1;
    func_02045fb8(&v1, (Unk020391e8 *) &mUnk_10, &mUnk_04.mUnk_04);
    Unk020391e8 v2;
    func_02045f60(&v2, &v1, 256);
    mUnk_1c.mUnk_04 = v2.mUnk_04;
    mUnk_1c.mUnk_08 = v2.mUnk_08;
    v2.mUnk_00 = data_020391e8;
    v1.mUnk_00 = data_020391e8;
    if (mUnk_1c.mUnk_04 < 0) {
        mUnk_1c.mUnk_04 = -mUnk_1c.mUnk_04;
    }
    mUnk_4a = 0;
    mUnk_4e = 0;
    mUnk_40 = 0;
    mUnk_4f = 0;
    mUnk_50 = 0;
    mUnk_48 = 0;
    mUnk_51 = 0;
    mUnk_4b = func_ov129_020d9e04();
    mUnk_4c = mUnk_4b % 13;
    mUnk_4d = data_ov129_021155d8[mUnk_4b / 13];
}

void UnkStruct_020d9314::func_ov129_020d9cf4(UnkStruct_020391e8 *a, s32 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 *v3 = &mUnk_04;
    mUnk_10.mUnk_04 = v3->mUnk_04;
    mUnk_10.mUnk_08 = v3->mUnk_08;
    mUnk_04.mUnk_08 = func_v2();
    mUnk_44 = b;
    mUnk_04.mUnk_04 = 524288;
    Unk020391e8 v1;
    func_02045fb8(&v1, (Unk020391e8 *) &mUnk_10, &mUnk_04.mUnk_04);
    Unk020391e8 v2;
    func_02045f60(&v2, &v1, 256);
    mUnk_1c.mUnk_04 = v2.mUnk_04;
    mUnk_1c.mUnk_08 = v2.mUnk_08;
    v2.mUnk_00 = data_020391e8;
    v1.mUnk_00 = data_020391e8;
    if (mUnk_1c.mUnk_04 < 0) {
        mUnk_1c.mUnk_04 = -mUnk_1c.mUnk_04;
    }
    mUnk_40 = 0;
    mUnk_4f = 0;
    mUnk_4b = func_ov129_020d9e04();
    mUnk_4c = mUnk_4b % 13;
    mUnk_4d = data_ov129_021155d8[mUnk_4b / 13];
}
