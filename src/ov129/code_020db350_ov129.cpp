#include "ov129/code_020db350_ov129.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020d917c::UnkStruct_020d917c() : mUnk_1a08(0) {}

s32 UnkStruct_020d917c::func_vd6() {
    mUnk_129c.func_ov129_020bc9f4();
    mUnk_1a2c++;
    mUnk_12b0.func_ov127_0209eb84();
    mUnk_118c.func_ov129_020bba38();
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_1620[i].func_v1();
        }
    }
    (this->*mUnk_97c)();
    for (s32 j = 0; j < 4; j++) {
        mUnk_17c4[j].func_ov129_020bc63c();
    }
    return 1;
}

void UnkStruct_020d917c::func_v21() {}

s32 UnkStruct_020d917c::func_v20(s32 a) {
    if (func_02043750(a, 13, 16) != 0 || a == 12) {
        return 1;
    }
    if (mUnk_97c == data_ov129_02119974) {
        if (func_ov129_020db4ec() != 0) {
            return 1;
        }
        func_ov129_020da728();
    }
    return 0;
}

BOOL UnkStruct_020d917c::func_ov129_020db4ec() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_17c4[i].func_ov129_020bc25c() == 0) {
                return FALSE;
            }
        }
    }
    return mUnk_1a14 < mUnk_1a04 ? TRUE : FALSE;
}

// non-matching: frame: sub sp, sp, #68 at entry and add sp, sp, #68 at exit, not #92; ldr r1 and str r1, [sp,
// #32] before the exit add, not r0; 4 words differ (first +0x4)
void UnkStruct_020d917c::func_v19(s32 a) {
    if (a == 0) {
        mUnk_1a16++;
    }
    func_ov129_020d9f68(5);
    data_ov129_021219b0 = 0;
    data_ov129_021219a8 = 0;
    data_ov129_021219b4 = 0;
    mUnk_118c.func_ov129_020bf950();
    Unk0211554c v1 = data_ov129_021155e0;
    Unk0211554c v4 = data_ov129_021155ec;
    s32 v2 = data_02088804 - 2;
    UnkStruct_020391e8 v3 = UnkStruct_020391e8(0, v1.mUnk_00[v2]);
    s32 v5 = v4.mUnk_00[v2];
    for (s32 i = 0; i < 4; i++) {
        mUnk_17c4[i].func_ov129_020bc950();
        if (i == data_020887f0) {
            mUnk_17c4[i].mUnk_68 = 0;
            mUnk_17c4[i].mUnk_74.mUnk_04 = 0;
            mUnk_17c4[i].mUnk_74.mUnk_08 = 0;
            mUnk_1620[i].mUnk_34.mUnk_04 = 0;
            mUnk_1620[i].mUnk_34.mUnk_08 = 0x8000;
        } else {
            mUnk_17c4[i].mUnk_68 = 1;
            mUnk_17c4[i].mUnk_74.mUnk_04 = v3.mUnk_04;
            mUnk_17c4[i].mUnk_74.mUnk_08 = v3.mUnk_08;
            mUnk_1620[i].mUnk_34.mUnk_04 = v3.mUnk_04;
            mUnk_1620[i].mUnk_34.mUnk_08 = v3.mUnk_08;
            v3.mUnk_08 += v5;
        }
        UnkStruct_020391e8 v6 = mUnk_17c4[i].func_v4();
        UnkStruct_020391e8 v7 = mUnk_17c4[i].func_v2();
        if (i != data_020887f0) {
            v6.mUnk_08 -= (func_ov127_02099ae0() + 192) << 12;
            v7.mUnk_08 -= (func_ov127_02099ae0() + 192) << 12;
        }
    }
    for (s32 j = 0; j < 4; j++) {
        if ((data_02088854[j] & 2) != 0) {
            mUnk_1620[j].func_ov129_020d9bec();
        }
    }
    mUnk_1a08.mUnk_04 = 0;
    mUnk_1a08.mUnk_08 = 0;
    data_ov129_02121df4 = 0;
    data_ov129_02121df8 = 0;
    mUnk_1a30 = 0;
    if (a == 0) {
        func_ov129_020db1f8();
    } else {
        func_ov129_020db2f8();
    }
}

BOOL UnkStruct_020d917c::func_ov129_020db7f4() {
    func_ov127_02099af0(16);
    func_ov129_020b98cc(this);
    void *v1 = func_020087f0(0xcd13);
    void *v2 = func_020087f0(0xcd05);
    void *v3 = func_020087f0(0xcd12);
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
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 24, 14, 7);
    func_ov129_020b97fc(this);
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *v4 = func_020087f0(0xe101);
    void *v5 = func_020087f0(0xe100);
    func_02067258((const u8 *) v4, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v5, 0, 256);
    func_02067258((const u8 *) v4, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v5, 0, 256);
    func_020087c0(v4);
    func_020087c0(v5);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_c0.func_ov127_0209dc5c();
    if (mUnk_12b0.func_ov127_0209ec2c() == 0) {
        return FALSE;
    }
    mUnk_118c.func_ov129_020bfa50((u8 *) mUnk_98c, 64, 32);
    for (s32 i = 0; i < 4; i++) {
        mUnk_17c4[i].func_v0(30, (u8) i);
    }
    mUnk_1a1a = 0;
    mUnk_1a2e = 0;
    data_ov127_020b1760 = 8;
    data_ov129_02118560 = 128;
    data_ov129_0211856c = 160;
    func_ov129_020ba4a8(0);
    mUnk_1a14 = 0;
    mUnk_1a16 = 0;
    mUnk_1a18 = 1;
    for (s32 j = 0; j < 4; j++) {
        if ((data_02088854[j] & 2) != 0) {
            UnkStruct_020391e8 v7 = UnkStruct_020391e8(0x80000, 0x80000);
            mUnk_1620[j].func_ov129_020d9cf4(&v7, j);
            v7.mUnk_08 = 0x10000;
        }
    }
    s32 v6 = 3;
    switch (data_ov130_02139600) {
        case 1:
            v6 = 5;
            break;
        case 2:
            v6 = 7;
            break;
    }
    mUnk_1a04 = v6;
    func_v19(-1);
    return TRUE;
}

UnkStruct_020d917c *func_ov129_020dbb30(void) {
    return new UnkStruct_020d917c();
}

UnkStruct_020d9314::UnkStruct_020d9314() : mUnk_04(0), mUnk_10(0), mUnk_1c(0), mUnk_28(0), mUnk_34(0) {}
