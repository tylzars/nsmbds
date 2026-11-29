#include "ov129/code_020e4d6c_ov129.h"
#include "registers.h"
#include "main/code_02010094.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_0200aed8.h"
#include "main/unk_types.h"
#include "code_02043380.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_020625d8.h"
#include "code_02066e64.h"
#include "code_02067258.h"

void UnkStruct_020e41d4::func_ov129_020e4d6c() {
    mUnk_1714 = 240;
    mUnk_16b8.func_ov129_020bd1cc(-1);
    mUnk_f04 = data_ov129_02119f08;
}

void UnkStruct_020e41d4::func_ov129_020e4db0() {
    if (func_02043464(&mUnk_1744, 16384, 1024)) {
        mUnk_1744 = 0;
    }
    s32 a = 10240;
    s32 b = mUnk_170c - mUnk_1710;
    if (b < 16384) {
        a = 2560;
    } else if (b < 32768) {
        a = 5120;
    } else if (b < 65536) {
        a = 7680;
    }
    BOOL c = func_02043464(&mUnk_170c, mUnk_1710, a);
    mUnk_16f8 -= a >> 1;
    func_ov129_020e4ee4();
    if (func_0204354c(&mUnk_1714, 0, 1) && c) {
        func_ov129_020bdc6c();
        func_ov129_020e4d6c();
    }
}

void UnkStruct_020e41d4::func_ov129_020e4e7c() {
    mUnk_1714 = 120;
    mUnk_1716 = 60;
    mUnk_1718 = 0;
    mUnk_171a = 1200;
    mUnk_16f8 = 1048576;
    mUnk_16fc = 16384;
    mUnk_1700 = 0;
    mUnk_1704 = 4608;
    mUnk_170c = 1048576;
    mUnk_1710 = 0;
    mUnk_f04 = data_ov129_02119f10;
}

void UnkStruct_020e41d4::func_ov129_020e4ee4() {
    s32 a = (s32) (((s64) mUnk_1704 * mUnk_1704 + 0x800) >> 12);
    s32 b = (s32) (((s64) a * -768 + 0x800) >> 12);
    if (b < -10240) {
        b = -10240;
    }
    for (s32 i = 0; i < 4; i++) {
        UnkStruct_020bf710 *p = &mUnk_0f0c[i];
        if (data_02088854[p->func_v3()] & 2) {
            BOOL c = TRUE;
            BOOL d = p->mUnk_4c != data_ov129_02119ee8;
            if (d) {
                BOOL e = p->mUnk_4c != data_ov129_02119ef8;
                if (e) {
                    c = FALSE;
                }
            }
            if (!c) {
                p->func_v0()->mUnk_08 += b;
            }
        }
    }
    mUnk_16f8 += b;
    data_ov129_02118754 = 188 - (mUnk_170c >> 12);
}

BOOL UnkStruct_020e41d4::func_ov129_020e508c() {
    void *v1 = func_020087f0(0xea06);
    void *v2 = func_020087f0(0xea05);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v2, 0, 128);
    func_020087c0(v1);
    func_020087c0(v2);
    func_ov129_020e5244();
    data_0208b594 = 31;
    G3X_SetFog(0, 0, 2, 4096);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    s32 v3 = func_01ffc9c0(0xc0000, data_02080704);
    Unk021214c4 *v4 = data_ov129_021214d4;
    Unk021214c4 *v5 = data_ov129_021214c4;
    v5->mUnk_a0 = 0;
    v5->mUnk_a4 = -409600;
    v5->mUnk_a8 = 0;
    v5->mUnk_ac = 0;
    v5->mUnk_b0 = 0;
    v5->mUnk_b4 = v3;
    v5->mUnk_c4 = 2048;
    func_ov127_0209d094(v5);
    v4->mUnk_a0 = 0;
    v4->mUnk_a4 = 532480;
    v4->mUnk_a8 = 0;
    v4->mUnk_ac = 0;
    v4->mUnk_b0 = 0;
    v4->mUnk_b4 = v3;
    v4->mUnk_c4 = 2048;
    func_ov127_0209d094(v4);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x15ac)->func_ov129_020bfa50((u8 *) &mUnk_136c, 72, 8);
    if (!func_ov129_020bdd0c(&mUnk_0f0c[0], data_02088804)) {
        return FALSE;
    }
    func_ov127_02099af0(16);
    mUnk_16b8.func_ov129_020bd4a4();
    mUnk_16b8.func_ov129_020bd14c(-1);
    func_v19(-1);
    return TRUE;
}

void UnkStruct_020e41d4::func_ov129_020e5244() {
    void *v1 = func_020087f0(0xea00);
    void *v2 = func_020087f0(0xea02);
    void *v3 = func_020087f0(0xea03);
    void *v4 = func_020087f0(0xea04);
    void *v5 = func_020087f0(0xea01);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x8008;
    reg_G2_BG3CNT &= ~0x40;
    MIi_CpuClear16(0, (void *) G2_GetBG3CharPtr(), 0x3800);
    func_02067258((u8 *) v1, (u16 *) (G2_GetBG3CharPtr() + 0x3800));
    func_02067258((u8 *) v2, (u16 *) G2_GetBG3ScrPtr());
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x8408;
    reg_G2_BG2CNT &= ~0x40;
    func_02067258((u8 *) v3, (u16 *) G2_GetBG2ScrPtr());
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x8808;
    MIi_CpuClear16(0, (void *) G2_GetBG1ScrPtr(), 0x800);
    func_02067258((u8 *) v4, (u16 *) (G2_GetBG1ScrPtr() + 0x800));
    GX_LoadBGPltt(v5, 96, 416);
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v4);
    func_020087c0(v3);
    func_020087c0(v5);
}

s32 UnkStruct_020e41d4::func_v20(s32 a) {
    return 1;
}

s32 UnkStruct_020e41d4::func_v19(s32 a) {
    func_ov129_020bdb14();
    func_ov129_020bda44();
    data_ov129_0211874c = 192;
    func_ov129_020bd4d8(4608);
    data_ov129_021219fc = func_ov129_020e54e8;
    data_ov129_021219dc = 1;
    data_ov129_021219f4 = data_ov129_0211bcc0;
    OFFSET_PTR(UnkStruct_020bba38, this, 0x15ac)->func_ov129_020bf950();
    mUnk_16b8.func_ov129_020bd498();
    for (s32 i = 0; i < 4; i++) {
        mUnk_171c[i] = 3;
        for (s32 j = 0; j < 3; j++) {
            mUnk_1724[i][j] = 48;
        }
    }
    mUnk_173c = 0;
    mUnk_1740 = 0;
    mUnk_1744 = 0;
    mUnk_170c = 0;
    mUnk_1710 = 0;
    func_ov129_020e4e7c();
}

void func_ov129_020e54e8(UnkStruct_020bf710 *a) {
    UnkStruct_020391e8 v1 = a->func_ov129_020be07c();
    UnkStruct_020391e8 v2(0);
    v2.mUnk_04 = v1.mUnk_04;
    v2.mUnk_08 = 786432;
    func_ov129_020e42e0(&v2, a->func_v3());
}

inline UnkStruct_020e41d4::UnkStruct_020e41d4() {}

UnkStruct_020e41d4 *func_ov129_020e5550(void) {
    return new UnkStruct_020e41d4();
}

UnkStruct_020e42a4::UnkStruct_020e42a4() : mUnk_24(0), mUnk_30(0) {}

UnkStruct_020e561c::~UnkStruct_020e561c() {}

UnkStruct_020e582c::~UnkStruct_020e582c() {}

UnkStruct_020e5864::~UnkStruct_020e5864() {}

UnkStruct_020e589c::~UnkStruct_020e589c() {}

UnkStruct_020e58d4::~UnkStruct_020e58d4() {}

void func_ov129_020e5910(UnkStruct_020bba38 *a, UnkStruct_020391e8 *b, s16 c, s16 d) {
    Unk020bbb7cA v1(0);
    v1.mUnk_00.mUnk_04 = b->mUnk_04;
    v1.mUnk_00.mUnk_08 = b->mUnk_08;
    v1.mUnk_0c = c;
    v1.mUnk_0e = d;
    a->func_ov129_020bf9e4(&v1);
}

void UnkStruct_020e5954::func_v0(Unk020bbb7cA *a) {
    UnkStruct_020391e8 v1 = a->mUnk_00;
    func_v3(&v1, a->mUnk_0c, a->mUnk_0e);
}

void func_ov129_020e59a4(UnkStruct_020391e8 *a, s16 b) {
    UnkStruct_020391e8 v1 = *a;
    OFFSET_PTR(UnkStruct_020bba38, data_ov129_021214c0, 0x2748)->func_ov129_020bf864(&v1, b);
}

void func_ov129_020e59fc(UnkStruct_020391e8 *a, s16 b) {
    UnkStruct_020391e8 v1 = *a;
    func_ov129_020e5910(OFFSET_PTR(UnkStruct_020bba38, data_ov129_021214c0, 0x263c), &v1, b, 2);
}

void func_ov129_020e5a58(UnkStruct_020391e8 *a, s16 b) {
    UnkStruct_020391e8 v1 = *a;
    func_ov129_020e5910(OFFSET_PTR(UnkStruct_020bba38, data_ov129_021214c0, 0x2530), &v1, b, 2);
}

void func_ov129_020e5ab4(UnkStruct_020391e8 *a, s16 b, s16 c) {
    UnkStruct_020391e8 v1 = *a;
    func_ov129_020e5910(OFFSET_PTR(UnkStruct_020bba38, data_ov129_021214c0, 0x2424), &v1, b, c);
}

s32 UnkStruct_020e561c::func_v24() {
    if (!UnkStruct_020b9ce0::func_v24()) {
        return 0;
    }
    if (data_ov127_020b6f48 == 0) {
        s32 a = mUnk_2a20 >> 12;
        func_02023b94(0, a);
        reg_G2_BG2OFS = (a << 16) & 0x1ff0000;
    } else {
        s32 b = (mUnk_2a20 >> 12) + 192 + func_ov127_02099ae0();
        func_02023b94(0, b);
        reg_G2_BG2OFS = (b << 16) & 0x1ff0000;
    }
    return 1;
}

// non-matching: regs: ldrh in r2, ldr [r6, #12] in r3 and ldr [pc, #196] in r1, not r3, r1 and r2; ldr [r6, #64] in r2,
// not r3; asr r4, r3, #12, not asr r4, r1, #12; smull r5, r3, r2, r1, not smull r5, r2, r3, r2; adds in r2, not r3; 12
// words differ (first +0x24)
void UnkStruct_020e58d4::func_v2() {
    if (mUnk_20 != data_020887f0) {
        return;
    }
    s32 v3;
    s32 v1 = mUnk_04.mUnk_08 >> 12;
    s32 v2 = (s32) ((s64) mUnk_40 * data_02080304[(u16) mUnk_44 >> 4 << 1] + 0x800 >> 12);
    v3 = (mUnk_04.mUnk_04 + v2) >> 12;
    func_ov127_0209a2d8(data_ov129_0211bc44[mUnk_20 + 14], v3, v1, 0);
    s32 v4;
    switch (mUnk_20) {
        case 0:
            v4 = 20;
            break;
        case 1:
            v4 = 80;
            break;
        case 2:
            v4 = 0;
            break;
        case 3:
            v4 = 40;
            break;
        default:
            v4 = 60;
            break;
    }
    func_ov129_020b8ef4(v3 + 16, v1, 5, -1, -1, 0, v4);
}

void UnkStruct_020e58d4::func_v1() {
    mUnk_44 += 512;
    mUnk_40 = (s32) (((s64) mUnk_40 * mUnk_3c + 0x800) >> 12);
    mUnk_30.mUnk_08 -= 64;
    func_02043464(&mUnk_3c, 2048, 16);
    if (func_0204354c(&mUnk_10, 0, 1)) {
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
        return;
    }
    mUnk_04.mUnk_04 += mUnk_30.mUnk_04;
    mUnk_04.mUnk_08 += mUnk_30.mUnk_08;
}

void UnkStruct_020e58d4::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    s32 v1 = mUnk_04.mUnk_04;
    if (v1 < 131072) {
        v1 = 131072;
    } else if (v1 > 917504) {
        v1 = 917504;
    }
    mUnk_04.mUnk_04 = v1;
    mUnk_30.mUnk_04 = 0;
    mUnk_30.mUnk_08 = -1024;
    mUnk_44 = 0;
    mUnk_3c = 4096;
    mUnk_40 = 196608;
    mUnk_20 = b;
    mUnk_14 = 1;
    mUnk_10 = 90;
}

void UnkStruct_020e589c::func_v2() {
    if (mUnk_20 != data_020887f0) {
        return;
    }
    s32 v2 = (mUnk_04.mUnk_04 - 8) >> 12;
    s32 v1 = mUnk_04.mUnk_08 >> 12;
    func_ov127_0209a2d8(data_ov129_0211bc44[mUnk_20 + 14], v2, v1, 0);
    s32 v3;
    switch (mUnk_20) {
        case 0:
            v3 = 20;
            break;
        case 1:
            v3 = 80;
            break;
        case 2:
            v3 = 0;
            break;
        case 3:
            v3 = 40;
            break;
        default:
            v3 = 60;
            break;
    }
    func_ov129_020b8ef4(v2 + 16, v1, mUnk_30, -1, -1, 0, v3);
}

void UnkStruct_020e589c::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    }
    func_02043f10((Unk020391e8 *) &mUnk_04, (Unk020391e8 *) &mUnk_24, 2048, 4096);
}

void UnkStruct_020e589c::func_v3(UnkStruct_020391e8 *a, s16 b, s16 c) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 += 65536;
    mUnk_20 = b;
    mUnk_30 = c;
    func_ov129_020c03d4(mUnk_20, c);
    mUnk_14 = 1;
    mUnk_10 = 64;
}

void UnkStruct_020e5864::func_v2() {
    if (mUnk_20 != data_020887f0) {
        return;
    }
    s32 v2 = (mUnk_04.mUnk_04 - 8) >> 12;
    s32 v1 = mUnk_04.mUnk_08 >> 12;
    func_ov127_0209a2d8(data_ov129_0211bc44[mUnk_20 + 8], v2, v1, 0);
    s32 v3;
    switch (mUnk_20) {
        case 0:
            v3 = 20;
            break;
        case 1:
            v3 = 80;
            break;
        case 2:
            v3 = 0;
            break;
        case 3:
            v3 = 40;
            break;
        default:
            v3 = 60;
            break;
    }
    func_ov129_020b8ef4(v2 + 16, v1, mUnk_30, -1, -1, 0, v3);
}

void UnkStruct_020e5864::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    }
    func_02043f10((Unk020391e8 *) &mUnk_04, (Unk020391e8 *) &mUnk_24, 2048, 4096);
}

void UnkStruct_020e5864::func_v3(UnkStruct_020391e8 *a, s16 b, s16 c) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 -= 65536;
    mUnk_20 = b;
    mUnk_30 = c;
    func_ov129_020c0428(mUnk_20, c);
    mUnk_14 = 1;
    mUnk_10 = 64;
}

void UnkStruct_020e582c::func_v2() {
    if (mUnk_10 >= 64) {
        return;
    }
    if (mUnk_20 != data_020887f0) {
        return;
    }
    s32 v1 = mUnk_04.mUnk_04 >> 12;
    s32 v3 = v1 - 8;
    s32 v2 = mUnk_04.mUnk_08 >> 12;
    func_ov127_0209a2d8(data_ov129_0211bc44[mUnk_20 + 8], v3, v2, 0);
    s32 v4;
    switch (mUnk_20) {
        case 0:
            v4 = 20;
            break;
        case 1:
            v4 = 80;
            break;
        case 2:
            v4 = 0;
            break;
        case 3:
            v4 = 40;
            break;
        default:
            v4 = 60;
            break;
    }
    func_ov129_020b8ef4(v3 + 16, v2, mUnk_30, -1, -1, 0, v4);
}

void UnkStruct_020e582c::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    }
    if (mUnk_10 < 64) {
        func_02043f10((Unk020391e8 *) &mUnk_04, (Unk020391e8 *) &mUnk_24, 2048, 4096);
    }
}

void UnkStruct_020e582c::func_v3(UnkStruct_020391e8 *a, s16 b, s16 c) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 -= 65536;
    mUnk_20 = b;
    mUnk_30 = c;
    func_ov129_020c0428(mUnk_20, c);
    mUnk_14 = 1;
    mUnk_10 = 80;
}

s32 UnkStruct_020e561c::func_vd3() {
    return 1;
}
