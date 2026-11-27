#include "ov009/code_020cc2e0_ov009.h"

void UnkStruct_020cc2e0::func_ov009_020cc2e0() {
    mUnk_00 = 4;
}

void UnkStruct_020cc2e0::func_ov009_020cc2ec() {
    mUnk_00 = 3;
}

void UnkStruct_020cc2e0::func_ov009_020cc2f8() {
    mUnk_00 = 2;
}

void UnkStruct_020cc2e0::func_ov009_020cc304() {
    mUnk_00 = 1;
}

// non-matching: no push {r4, lr} or sub sp, sp, #16 at entry (stmfd sp!, {lr} and sub sp, sp, #4) and add sp, sp, #4 /
// ldmfd sp!, {pc} at both returns; ldr lr, [pc, #168] after the last mul, not before the add at +0x100; mul ip, lr, ip,
// not mul r4, ip, r4; 44 words differ (first +0x0)
void UnkStruct_020cc2e0::func_ov009_020cc310() {
    if (mUnk_08 == 0) {
        switch (mUnk_00) {
            case 1:
                mUnk_08 = 0x6000;
                mUnk_0c = -0x200;
                mUnk_10 = 0;
                mUnk_14 = 0x3000;
                break;
            case 2:
                mUnk_08 = 0x3000;
                mUnk_0c = -0x200;
                mUnk_10 = 0;
                mUnk_14 = 0x3000;
                break;
            case 3:
                mUnk_08 = 0x2000;
                mUnk_0c = -0x180;
                mUnk_10 = 0;
                mUnk_14 = 0x3000;
                break;
            case 4:
                mUnk_08 = 0x1000;
                mUnk_0c = -0x100;
                mUnk_10 = 0;
                mUnk_14 = 0x3000;
                break;
            default:
                return;
        }
        mUnk_00 = 0;
    }
    Unk020caa38 *p = data_020caa38;
    mUnk_10 += mUnk_14;
    mUnk_08 += mUnk_0c;
    if (mUnk_08 < 0) {
        mUnk_08 = 0;
        mUnk_0c = 0;
        mUnk_14 = 0;
    }
    s16 a = mUnk_10;
    u16 b = a;
    mUnk_04 = (mUnk_08 * data_02080304[(b >> 4) * 2 + 1]) >> 12;
    p->mUnk_d0.x = data_ov000_020cae1c[0] & -0x1000;
    p->mUnk_d0.y = -((data_ov000_020cad94[0] & -0x1000) + data_ov000_020cad8c[0] + mUnk_04);
    p->mUnk_d0.z = 0;
}

void UnkStruct_020cc2e0::func_ov009_020cc4d0() {
    mUnk_00 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
}

void UnkStruct_020cc4ec::func_ov009_020cc4ec() {
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    mUnk_00 = 1;
}

void UnkStruct_020cc4ec::func_ov009_020cc560() {
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    mUnk_00 = 0;
}

void UnkStruct_020cc5e8::func_ov009_020cc5d4() {
    data_02085b10 = 0;
}

void UnkStruct_020cc5e8::func_ov009_020cc5e8(u8 a) {
    mUnk_00 = 1;
    mUnk_01 = a;
}

// non-matching: after cmp r0, #1 the reg_GX_DISPCNT &= ~0xe000 path is movne r1, #67108864 / ldrne / bicne / strne /
// bxne lr before the block with orr r0, r0, #8192, not bne to a block after it with mov r2, #67108864; size 0xb8 vs
// 0xbc
void UnkStruct_020cc5e8::func_ov009_020cc5f8() {
    if (mUnk_00 == 0) {
        return;
    }
    mUnk_00 = 0;
    u8 b = mUnk_01;
    if (mUnk_02 == b) {
        return;
    }
    mUnk_02 = b;
    if (mUnk_02 == 1) {
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x2000;
        reg_G2_WININ = (u32) ((reg_G2_WININ & ~0x3f) | 0x1e) | 0x20;
        reg_G2_WINOUT = (u32) ((reg_G2_WINOUT & ~0x3f) | 0x1f) | 0x20;
        reg_G2_WIN0H = 0xff;
        reg_G2_WIN0V = 0xa0c0;
        return;
    }
    reg_GX_DISPCNT &= ~0xe000;
}

void UnkStruct_020cc5e8::func_ov009_020cc6b4() {
    data_02085b10 = (s32) this;
    mUnk_00 = 0;
    mUnk_01 = 0;
    mUnk_02 = 0;
}

void UnkStruct_020cc70c::func_ov009_020cc6d4(s32 a, s32 b) {
    if (a > mUnk_00) {
        mUnk_00 = a;
        mUnk_04 = b;
    }
}

void UnkStruct_020cc70c::func_ov009_020cc6e8() {
    data_02088f48.func_02007c44();
    data_02088f48.func_02007bfc();
}

void UnkStruct_020cc70c::func_ov009_020cc70c() {
    if (data_02088f48.func_02007cb0() == 0) {
        return;
    }
    if (data_02088f48.func_02007c68() == 0) {
        return;
    }
    if (mUnk_00 == 0) {
        return;
    }
    if (mUnk_04 == 0) {
        data_02088f48.mUnk_5bc[0] &= ~2;
    } else {
        data_02088f48.mUnk_5bc[0] |= 2;
    }
    switch (mUnk_00) {
        case 1:
            data_02088f48.mUnk_5c2 = 0;
            data_02088f48.mUnk_5c0[0] = 0;
            data_02088f48.mUnk_5c0[1] = 0;
            data_02088f48.func_02007bb4();
            break;
        case 2:
            data_02088f48.mUnk_5c2 = 0;
            data_02088f48.mUnk_5c0[0] = 0;
            data_02088f48.mUnk_5c0[1] = 0;
            data_02088f48.func_02007b90();
            break;
        case 3:
            data_02088f48.mUnk_5c2 = 0;
            data_02088f48.mUnk_5c0[0] = 0;
            data_02088f48.mUnk_5c0[1] = 0;
            data_02088f48.func_02007bb4();
            break;
        case 4:
            data_02088f48.mUnk_5c2 = 0;
            data_02088f48.mUnk_5c0[0] = 0;
            data_02088f48.mUnk_5c0[1] = 0;
            data_02088f48.func_02007b90();
            break;
    }
    mUnk_08 = mUnk_00;
    mUnk_00 = 0;
}

void UnkStruct_020cc70c::func_ov009_020cc810() {
    func_02013bdc();
    data_ov000_020cada4[0] = 0x100000;
    data_ov000_020cad8c[0] = 0xc0000;
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 1;
}

UnkStruct_020cc70c::~UnkStruct_020cc70c() {}

UnkStruct_020cc70c::UnkStruct_020cc70c() {}

void UnkStruct_020cc85c::func_ov009_020cc85c(s32 a) {
    mUnk_10 = 0;
    mUnk_1c = 0;
    mUnk_24 = 0;
    func_ov009_020cc87c(15);
}

void UnkStruct_020cc85c::func_ov009_020cc87c(s32 a) {
    mUnk_00 = a;
    mUnk_04 = data_ov009_020dbd24[a];
    mUnk_0c = 0;
}

void func_ov009_020cc8a8(void) {}

void UnkStruct_020cc85c::func_ov009_020cc8ac(s32 a) {
    if (mUnk_1e >= 0) {
        if (mUnk_14 > 0) {
            mUnk_20 = 17;
        } else {
            mUnk_1e = 0;
            mUnk_20 = 0;
        }
    }
    if (mUnk_10 < 0) {
        return;
    }
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_1e = 0;
    mUnk_20 = 0;
    func_ov009_020cc87c(15);
}

void UnkStruct_020cc85c::func_ov009_020cc914(s32 a) {
    if (data_ov009_020dbbb0->mUnk_004 != 17) {
        return;
    }
    mUnk_14 = -0x4000;
    mUnk_18 = 0x800;
    mUnk_1e = -0x300;
    mUnk_20 = 0x100;
    mUnk_24 = 0;
    func_ov009_020cc87c(14);
}

void UnkStruct_020cc85c::func_ov009_020cc978(s32 a) {
    if (mUnk_10 != 0) {
        return;
    }
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0x1a0;
    mUnk_1e = 0;
    mUnk_20 = 0;
    mUnk_24 = 1;
    func_ov009_020cc87c(13);
}

void UnkStruct_020cc85c::func_ov009_020cc9c4(s32 a) {
    if (mUnk_0c < 28) {
        return;
    }
    data_ov009_020dbbb0->mUnk_0c4.func_ov009_020cc2e0();
    mUnk_18 = 0x680;
    mUnk_20 = 8;
    func_ov009_020cc87c(12);
}

void UnkStruct_020cc85c::func_ov009_020cca0c(s32 a) {
    if (mUnk_10 < -0x14000) {
        return;
    }
    mUnk_10 = -0x14000;
    mUnk_14 = 0;
    mUnk_18 = 0;
    func_ov009_020cc87c(11);
}

void UnkStruct_020cc85c::func_ov009_020cca4c(s32 a) {
    if (mUnk_10 < -0x14000) {
        return;
    }
    mUnk_10 = -0x14000;
    mUnk_14 = -0x3000;
    func_ov009_020cc87c(10);
}

void UnkStruct_020cc85c::func_ov009_020cca8c(s32 a) {
    if (data_ov009_020dbbb0->mUnk_004 != 15) {
        return;
    }
    UnkStruct_02039208 v(0x78000, -0x20000, 0);
    func_02012398(0x10f, (Unk02012038 *) &v);
    mUnk_14 = 0x8000;
    mUnk_18 = 0x800;
    mUnk_22 = 0;
    mUnk_1c = 0;
    func_ov009_020cc87c(9);
}

void UnkStruct_020cc85c::func_ov009_020ccb24(s32 a) {
    if (mUnk_1e >= 0) {
        if (mUnk_14 > 0) {
            mUnk_20 = 26;
        } else {
            mUnk_1e = 0;
            mUnk_20 = 0;
        }
    }
    if (mUnk_10 < 0) {
        return;
    }
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_1e = 0;
    mUnk_20 = 0;
    func_ov009_020cc87c(15);
}

void UnkStruct_020cc85c::func_ov009_020ccb8c(s32 a) {
    if (data_ov009_020dbbb0->mUnk_004 != 17) {
        return;
    }
    mUnk_14 = -0x4000;
    mUnk_18 = 0x800;
    mUnk_1e = 0x300;
    mUnk_20 = -0x100;
    mUnk_24 = 0;
    func_ov009_020cc87c(7);
}

void UnkStruct_020cc85c::func_ov009_020ccbec(s32 a) {
    if (mUnk_1e >= 0) {
        mUnk_1e = 0;
        mUnk_20 = 0;
    }
    if (mUnk_10 < 0) {
        return;
    }
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0xfbda;
    mUnk_1e = 0;
    mUnk_20 = 0;
    mUnk_24 = 1;
    func_ov009_020cc87c(6);
}

void UnkStruct_020cc85c::func_ov009_020ccc50(s32 a) {
    if (mUnk_10 < -0xd000) {
        return;
    }
    mUnk_10 = -0xd000;
    mUnk_14 = -0x4000;
    mUnk_1e = -0x300;
    mUnk_20 = 0xc0;
    func_ov009_020cc87c(5);
    data_ov009_020dbbb0->mUnk_0c4.func_ov009_020cc2ec();
}

void UnkStruct_020cc85c::func_ov009_020cccb8(s32 a) {
    if (data_ov009_020dbbb0->mUnk_004 != 15) {
        return;
    }
    UnkStruct_02039208 v(0x90000, -0x190000, 0);
    func_02012398(0x110, (Unk02012038 *) &v);
    mUnk_14 = 0x8000;
    mUnk_18 = 0x800;
    mUnk_22 = 0;
    mUnk_1c = 0;
    func_ov009_020cc87c(4);
}

void UnkStruct_020cc85c::func_ov009_020ccd4c(s32 a) {
    if (mUnk_0c <= 180) {
        return;
    }
    data_ov009_020dbbb0->func_ov009_020cd41c(19);
    func_ov009_020cc87c(15);
}

void UnkStruct_020cc85c::func_ov009_020ccd84(s32 a) {
    if (mUnk_10 < 0) {
        return;
    }
    UnkStruct_02039208 v(0x42000, 0x22000, 0);
    func_02012398(0x10e, (Unk02012038 *) &v);
    data_ov009_020dbbb0->mUnk_0c4.func_ov009_020cc2f8();
    data_ov009_020dbbb0->func_ov009_020cd41c(19);
    func_ov009_020cc87c(15);
}

void UnkStruct_020cc85c::func_ov009_020cce14(s32 a) {
    if (data_ov009_020dbbb0->mUnk_004 != 17) {
        return;
    }
    UnkStruct_02039208 v(0x42000, -0x64000, 0);
    func_02012398(0x10d, (Unk02012038 *) &v);
    mUnk_14 = 0x4000;
    func_ov009_020cc87c(1);
}

void UnkStruct_020cc85c::func_ov009_020cce98(s32 a) {
    mUnk_14 += mUnk_18;
    if (mUnk_14 > 0x8000) {
        mUnk_14 = 0x8000;
    }
    mUnk_10 += mUnk_14;
    if (mUnk_10 > 0) {
        mUnk_10 = 0;
    }
    mUnk_1e += mUnk_20;
    mUnk_1c = (s16) mUnk_1c + mUnk_1e;
    mUnk_0c++;
    (this->*mUnk_04)(a);
}

void UnkStruct_020cc85c::func_ov009_020ccf38(s32 a) {
    Unk020d9684 *t = &data_ov009_020d9684[a][mUnk_24];
    u16 h;
    if (mUnk_24 == 0) {
        h = mUnk_1c;
    } else {
        h = 0;
    }
    func_0200421c(t->mUnk_00, t->mUnk_04, 16, t->mUnk_08, 0, 0, h, 0, 0, t->mUnk_09,
                  t->mUnk_0a + ((mUnk_10 - data_ov009_020dbbb0->mUnk_0c4.mUnk_04) >> 12));
}

void UnkStruct_020cc85c::func_ov009_020ccfc8(s32 a) {
    mUnk_10 = data_ov009_020d966c[a][0];
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_1e = 0;
    mUnk_20 = 0;
    mUnk_24 = 0;
    func_ov009_020cc87c(data_ov009_020d9670[a][0]);
}

void UnkStruct_020cd014::func_ov009_020cd014() {
    if (mUnk_78 != 0) {
        func_0200421c(3, data_ov009_020db9f4, 0, 0, 0, 0, 0, 0, 0, 1, -data_ov009_020dbbb0->mUnk_0c4.mUnk_04 >> 12);
        func_0200421c(4, data_ov009_020dba70, 0, 0, 0, 0, 0, 0, 0, 0, -data_ov009_020dbbb0->mUnk_0c4.mUnk_04 >> 12);
        func_0200421c(5, data_ov009_020dba98, 0, 0, 0, 0, 0, 0, 0, 3, -data_ov009_020dbbb0->mUnk_0c4.mUnk_04 >> 12);
    }
    for (s32 i = 0; i < 3; i++) {
        mUnk_00[i].func_ov009_020ccf38(i);
    }
}

void UnkStruct_020cd014::func_ov009_020cd138() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_00[i].func_ov009_020cc85c(i);
    }
    mUnk_78 = 1;
}

void UnkStruct_020cd014::func_ov009_020cd170() {
    if (data_ov009_020dbbb0->mUnk_906 != 0) {
        return;
    }
    for (s32 i = 0; i < 3; i++) {
        mUnk_00[i].func_ov009_020cce98(i);
    }
}

void UnkStruct_020cd014::func_ov009_020cd1c0() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_00[i].func_ov009_020ccfc8(i);
    }
    mUnk_78 = 0;
}

void UnkStruct_020cd014::func_ov009_020cd1f8() {
    data_0208588c[0] = (Unk02003bf8E *) func_02009c64(0x7a3, 0);
}

void UnkStruct_020cd224::func_ov009_020cd224(Unk020cd224 *a) {
    s32 d = a->mUnk_d0;
    if ((d < 0 ? -d : d) <= 0x800) {
        return;
    }
    s32 x = a->mUnk_60;
    if ((x - 0x59000 < 0 ? -(x - 0x59000) : x - 0x59000) < 0x4000) {
        if (d > 0) {
            func_ov009_020d8cf4(mUnk_30, a, 1);
        } else {
            func_ov009_020d8cf4(mUnk_30, a, 2);
        }
        return;
    }
    if ((x - 0xd8000 < 0 ? -(x - 0xd8000) : x - 0xd8000) >= 0x4000) {
        return;
    }
    if (d > 0) {
        func_ov009_020d8cf4(mUnk_34, a, 1);
    } else {
        func_ov009_020d8cf4(mUnk_34, a, 2);
    }
}

void Unk020dbbb0::func_ov009_020cd2d0() {
    s32 a = 4;
    s32 b = 26;
    if (mUnk_0dc.mUnk_08 == 2) {
        a = 3;
        b = 27;
    }
    mUnk_0dc.func_ov009_020cc6d4(a, 0);
    mUnk_040 = 0;
    func_ov009_020cd41c(b);
    func_ov009_020d4bd8(mUnk_024);
    mUnk_0c4.func_ov009_020cc4d0();
    mUnk_906 = 1;
}

// non-matching: ldr lr, [r0, #68], mul r0, ip, r1, asr, add ip, mul r1, lr, r1 in that order, not ldr r0, [r0, #68],
// mul lr, ip, r1, mul r1, r0, r1 and then asr ip, lr, #12 and add ip; 8 words differ (first +0x68)
void Unk020dbbb0::func_ov009_020cd334() {
    if (mUnk_004 > 1) {
        mUnk_040 -= 20;
    }
    if (mUnk_040 < 0) {
        mUnk_040 = 0;
    }
    mUnk_044 += mUnk_040;
    s32 a = mUnk_044 + -0x58d9c;
    s32 b = mUnk_0c4.mUnk_04 + 0x120000;
    data_02085bf4[2] = a;
    data_02085be4[2] = b;
    s32 c = mUnk_0c4.mUnk_04 * 0x666;
    s32 d = mUnk_044 * 0x666;
    data_02085be4[3] = (c >> 12) + 0x120000;
    data_02085bf4[3] = -0x23881 + (d >> 12);
}

void Unk020dbbb0::func_ov009_020cd3dc() {
    mUnk_03c++;
    (this->*mUnk_008)();
}

void Unk020dbbb0::func_ov009_020cd41c(s32 a) {
    if (mUnk_004 == 26 && mUnk_906 == 0) {
        return;
    }
    mUnk_004 = a;
    mUnk_03c = 0;
    mUnk_008 = data_ov009_020dbe4c[a];
}

void func_ov009_020cd460(void) {}

void Unk020dbbb0::func_ov009_020cd464() {
    if (data_02088f48.func_02007cb0() == 0) {
        return;
    }
    s32 v = data_ov009_020da620 == 0 ? 600 : 300;
    func_02021808();
    if (func_0200a4c8(0, 0xffff) || (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) ||
        data_ov009_020dbb80 != 0) {
        mUnk_03c = 0;
    }
    if (mUnk_03c < v) {
        return;
    }
    data_ov009_020da620 = 0;
    mUnk_0dc.func_ov009_020cc6d4(4, 0);
    func_ov009_020cd41c(28);
}

void Unk020dbbb0::func_ov009_020cd54c() {
    if (data_02088f48.func_02007c68() == 0) {
        return;
    }
    if (mUnk_03c < 20) {
        return;
    }
    func_ov009_020cdaac();
}

void Unk020dbbb0::func_ov009_020cd580() {
    if (data_02088f48.func_02007c68() == 0) {
        return;
    }
    if (mUnk_03c < 20) {
        return;
    }
    u32 v = ((func_0200e6f4() & 0x7fff) << 2) >> 15;
    func_ov009_020cd9ec();
    if (v == 0) {
        mUnk_905 = 1;
    } else {
        mUnk_905 = 0;
    }
}

void Unk020dbbb0::func_ov009_020cd5f0() {
    if (mUnk_03c < 600) {
        return;
    }
    mUnk_906 = 1;
    mUnk_0ec.func_ov009_020cc560();
    mUnk_0dc.func_ov009_020cc6d4(2, 0);
    func_ov009_020cd41c(25);
}

void Unk020dbbb0::func_ov009_020cd634() {
    if (mUnk_03c < 220) {
        return;
    }
    mUnk_0ec.func_ov009_020cc4ec();
    func_ov009_020cd41c(23);
}

void Unk020dbbb0::func_ov009_020cd660() {
    if (mUnk_03c < 360) {
        return;
    }
    func_ov009_020cd41c(21);
}

void Unk020dbbb0::func_ov009_020cd688() {
    if (mUnk_03c < 48) {
        return;
    }
    func_ov009_020cd41c(16);
}

void Unk020dbbb0::func_ov009_020cd6b0() {
    if (mUnk_03c < 30) {
        return;
    }
    func_ov009_020cd41c(12);
}

void Unk020dbbb0::func_ov009_020cd6d8() {
    if (data_ov009_020dbba8->mUnk_08 != 0) {
        if (mUnk_03c < 60) {
            return;
        }
        func_020131fc(9, 0);
        mUnk_906 = 1;
        func_ov009_020cd41c(29);
        return;
    }
    if (mUnk_03c < 80) {
        return;
    }
    func_ov009_020cd41c(13);
}

void Unk020dbbb0::func_ov009_020cd740() {
    if (mUnk_03c < 80) {
        return;
    }
    mUnk_0e8.func_ov009_020cc5e8(0);
    func_ov009_020cd41c(9);
}

void Unk020dbbb0::func_ov009_020cd770() {
    if (mUnk_03c < 192) {
        return;
    }
    func_ov009_020cd41c(6);
}

void Unk020dbbb0::func_ov009_020cd798() {
    if (mUnk_03c < 160) {
        return;
    }
    mUnk_0e8.func_ov009_020cc5e8(1);
    func_ov009_020cd41c(5);
}

void Unk020dbbb0::func_ov009_020cd7c8() {
    if (mUnk_03c < 4) {
        return;
    }
    func_ov009_020cd41c(4);
}

void Unk020dbbb0::func_ov009_020cd7f0() {
    if (mUnk_03c < 200) {
        return;
    }
    func_ov009_020cd41c(3);
}

void Unk020dbbb0::func_ov009_020cd818() {
    if (mUnk_03c < 128) {
        return;
    }
    func_02012398(0x101, 0);
    func_ov009_020cd41c(2);
}
