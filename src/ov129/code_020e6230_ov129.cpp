#include "ov129/code_020e6230_ov129.h"
#include "registers.h"
#include "main/code_02010094.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_0200aed8.h"
#include "main/code_02021108.h"
#include "main/code_02021d78.h"
#include "main/unk_types.h"
#include "code_02043380.h"
#include "code_02044cc8.h"
#include "code_020580c4.h"
#include "code_0205803c.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_020625d8.h"
#include "code_02066e64.h"
#include "code_02067258.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

s32 UnkStruct_020e561c::func_vd9() {
    UnkStruct_020391e8 *v4 = &mUnk_2854.mUnk_04;
    s32 v1 = (v4->mUnk_04 >> 12) + 128;
    s32 v2 = func_ov127_02099ae0();
    s32 v3 = (v4->mUnk_08 >> 12) - 186 - v2;
    func_ov127_0209a2d8(data_ov129_0211bc44[3], v1, v3, 0);
    func_ov129_020b8ef4(v1, v3 + 16, mUnk_2a2e, -1, -1, 0, 0);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2424)->func_ov129_020bf8f0();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2530)->func_ov129_020bf8f0();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x263c)->func_ov129_020bf8f0();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2748)->func_ov129_020bf8f0();
    mUnk_2854.func_ov129_020c06dc();
    mUnk_2950.func_ov129_020bd2a8();
    func_ov129_020e6324();
    func_ov129_020bd60c();
    func_ov127_0209fff8();
    return 1;
}

void func_ov129_020e6324(void) {
    UnkStruct_02039208 v1(0, 0, -4088);
    func_02045808((Unk02039208 *) &v1, 0);
    func_02045760((Unk02039208 *) &v1, 12288);
    NNS_G3dGlbLightColor(0, 0x7fff);
    func_020580c4(0, (s16) v1.mUnk_04, (s16) v1.mUnk_08, (s16) v1.mUnk_0c);
    UnkStruct_02039208 v2(0, 0, -4088);
    func_02045808((Unk02039208 *) &v2, 0);
    func_02045760((Unk02039208 *) &v2, 12288);
    NNS_G3dGlbLightColor(1, 0x7fff);
    func_020580c4(1, (s16) v2.mUnk_04, (s16) v2.mUnk_08, (s16) v2.mUnk_0c);
}

s32 UnkStruct_020e561c::func_vd6() {
    mUnk_2a28 = func_02022754(mUnk_2a28, 3, 524288, 1048576, -589824, 0);
    Unk02021bf0 *v1 = func_02022a04(mUnk_2a28);
    if (v1 != NULL) {
        v1->mUnk_70 = 16384;
        ((u8 *) v1)[132] = 44;
    }
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2424)->func_ov129_020bf920();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2530)->func_ov129_020bf920();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x263c)->func_ov129_020bf920();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2748)->func_ov129_020bf920();
    mUnk_2854.func_ov129_020c0afc();
    mUnk_2950.func_ov129_020bd48c();
    (this->*mUnk_f04)();
    return 1;
}

void UnkStruct_020e561c::func_ov129_020e6510() {}

void UnkStruct_020e561c::func_ov129_020e6514() {
    if (func_ov129_020bdb28() && func_ov127_0209fd4c()) {
        if (mUnk_2854.func_ov129_020bfab8()) {
            func_ov129_020b91cc(12);
        } else if (mUnk_2854.func_ov129_020bfb0c(data_020887f0)) {
            func_ov129_020b91cc(9);
        } else {
            func_ov129_020b91cc(10);
        }
        mUnk_f04 = data_ov129_02119ffc;
    }
    func_ov127_020a0050();
    func_ov129_020bd664();
}

void UnkStruct_020e561c::func_ov129_020e65b0() {
    mUnk_2a20 += mUnk_2a24;
    func_ov127_020a0050();
    func_ov129_020bd664();
    if (!func_0204354c(&mUnk_2a2c, 0, 1)) {
        return;
    }
    u8 v1[4] = {0, 0, 0, 0};
    if (!mUnk_2854.func_ov129_020bfab8()) {
        for (s32 i = 0; i < 4; i++) {
            if (data_02088854[i] & 2) {
                if (mUnk_2854.func_ov129_020bfb0c((s16) i)) {
                    v1[i] = 1;
                }
            }
        }
    }
    func_ov129_020bdbb0(v1);
    func_ov127_0209fdd4();
    mUnk_2854.func_ov129_020c0160(786432);
    mUnk_f04 = data_ov129_0211a004;
}

void UnkStruct_020e561c::func_ov129_020e66bc() {
    mUnk_2a2c = 32;
    func_ov130_02122d50();
    mUnk_2950.func_ov129_020bd18c(-1);
    mUnk_f04 = data_ov129_02119fe4;
}

void UnkStruct_020e561c::func_ov129_020e6704() {
    s32 v1 = (s32) data_ov127_020b865c;
    mUnk_2a20 += mUnk_2a24;
    s32 v2 = 0;
    switch (data_ov127_020b8640) {
        case 0:
            v2 = 1;
            break;
        case 1:
            if (func_0204354c(&mUnk_2a2c, v2, 2)) {
                v2 = 1;
            }
            break;
        default:
            if (func_0204354c(&mUnk_2a2c, v2, 1)) {
                v2 = 1;
            }
            break;
    }
    if (v2 != 0 && data_ov127_020b8640 < data_ov127_020b8660) {
        func_ov127_0209ff10();
        mUnk_2a2c = 240 - (s32) data_ov127_020b865c * 6;
        s32 v3 = mUnk_2a2c;
        if (v3 < 60) {
            v3 = 60;
        }
        mUnk_2a2c = v3;
    }
    func_ov127_020a0050();
    s32 v4 = ((60 - mUnk_2a2e) << 6) + 5632;
    if (v4 > 12288) {
        v4 = 12288;
    }
    func_ov129_020bd4d8(v4);
    func_ov129_020bd664();
    if (v1 != (s32) data_ov127_020b865c) {
        switch ((s32) data_ov127_020b865c) {
            case 3:
                data_ov127_020b8660 = 4;
                break;
            case 6:
                data_ov127_020b8660 = 5;
                break;
            case 15:
                data_ov127_020b8660 = 6;
                break;
        }
    }
    if (!func_0204354c(&mUnk_2a30, 60, 1)) {
        return;
    }
    mUnk_2a30 = 0;
    if (func_0204354c(&mUnk_2a2e, 0, 1)) {
        func_ov130_021232a8(70);
        func_ov129_020e66bc();
        return;
    }
    s32 v5 = mUnk_2a2e;
    if (v5 <= 3) {
        func_ov130_021232a8(67);
    } else if (v5 <= 6) {
        func_ov130_021232a8(68);
    } else if (v5 <= 10) {
        func_ov130_021232a8(69);
    }
}

void UnkStruct_020e561c::func_ov129_020e6908() {
    mUnk_2a2c = 240;
    mUnk_2950.func_ov129_020bd1cc(-1);
    mUnk_f04 = data_ov129_02119fec;
}

void UnkStruct_020e561c::func_ov129_020e694c() {
    mUnk_2a2c--;
    if (mUnk_2a2c == 0) {
        func_ov129_020bdc6c();
        func_ov129_020e6908();
    }
    func_ov127_020a0050();
}

void UnkStruct_020e561c::func_ov129_020e6984() {
    mUnk_2a2c = 120;
    mUnk_2a2e = 60;
    mUnk_2a30 = 0;
    mUnk_2a20 = 0;
    mUnk_2a24 = -2048;
    mUnk_f04 = data_ov129_02119ff4;
}

BOOL UnkStruct_020e561c::func_ov129_020e69d0() {
    void *v1 = func_020087f0(0xd105);
    void *v2 = func_020087f0(0xd104);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v2, 0, 128);
    func_020087c0(v1);
    func_020087c0(v2);
    func_ov129_020e6c88();
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 46, 16, 16);
    data_0208b594 = 21;
    G3X_SetFog(0, 0, 2, 4096);
    s32 v3 = func_01ffc9c0(786432, data_02080704);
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
    if (!func_ov127_020a0414(&mUnk_136c, 6)) {
        return FALSE;
    }
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2424)->func_ov129_020bfa50((u8 *) &mUnk_1b64, 52, 16);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2530)->func_ov129_020bfa50((u8 *) &mUnk_1ea4, 52, 8);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x263c)->func_ov129_020bfa50((u8 *) &mUnk_2044, 52, 8);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2748)->func_ov129_020bfa50((u8 *) &mUnk_21e4, 72, 8);
    mUnk_2854.func_ov129_020c0b54();
    data_ov127_020b8634 = 1;
    if (!func_ov129_020bdd0c(&mUnk_0f0c[0], data_02088804)) {
        return FALSE;
    }
    data_ov129_02121a1c = func_ov129_020e6f98;
    data_ov129_021219fc = func_ov129_020e6f14;
    func_ov127_02099af0(16);
    mUnk_2950.func_ov129_020bd4a4();
    mUnk_2950.func_ov129_020bd14c(-1);
    func_v19(-1);
    return TRUE;
}

void UnkStruct_020e561c::func_ov129_020e6c88() {
    void *v1 = func_020087f0(0xd100);
    void *v2 = func_020087f0(0xd102);
    void *v3 = func_020087f0(0xd101);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x8008;
    reg_G2_BG2CNT &= ~0x40;
    MIi_CpuClear16(0, (void *) G2_GetBG2CharPtr(), 16384);
    func_02067258((u8 *) v1, (u16 *) (G2_GetBG2CharPtr() + 16384));
    func_02067258((u8 *) v2, (u16 *) G2_GetBG2ScrPtr());
    GX_LoadBGPltt(v3, 96, 416);
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
}

s32 UnkStruct_020e561c::func_v20(s32 a) {
    return 1;
}

void UnkStruct_020e561c::func_v19(s32 a) {
    func_ov129_020bdb14();
    func_ov129_020bda44();
    data_ov127_020b8660 = 3;
    func_ov127_020a027c(0, 0);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2424)->func_ov129_020bf950();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2530)->func_ov129_020bf950();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x263c)->func_ov129_020bf950();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2748)->func_ov129_020bf950();
    mUnk_2854.func_ov129_020c0b14();
    mUnk_2854.func_ov129_020c022c(1, -1);
    mUnk_2854.func_ov129_020c0210(3);
    for (s32 i = 0; i < 4; i++) {
        UnkStruct_020391e8 v1(0);
        if (i & 1) {
            v1.mUnk_04 = 753664;
        } else {
            v1.mUnk_04 = 131072;
        }
        if (i & 2) {
            v1.mUnk_08 = -688128 - (func_ov127_02099ae0() << 12);
        } else {
            v1.mUnk_08 = -753664 - (func_ov127_02099ae0() << 12);
        }
        mUnk_2854.func_ov129_020c0610(v1.mUnk_04, -1, i);
        mUnk_2854.func_ov129_020c0530(v1.mUnk_08, -1, i);
        v1.mUnk_04 += 196608;
        mUnk_2854.func_ov129_020c05a0(v1.mUnk_04, -1, i);
        mUnk_2854.func_ov129_020c04c0(v1.mUnk_08, -1, i);
    }
    mUnk_2854.mUnk_ee = 1;
    mUnk_2950.func_ov129_020bd498();
    func_ov129_020e6984();
}

void func_ov129_020e6f14(UnkStruct_020bf710 *a) {
    func_ov129_020c03d4((s16) a->func_v3(), 5);
    UnkStruct_020391e8 v1 = a->func_ov129_020be07c();
    UnkStruct_020391e8 v2(0);
    v2.mUnk_04 = v1.mUnk_04;
    v2.mUnk_08 = 786432;
    func_ov129_020e59a4(&v2, a->func_v3());
}

void func_ov129_020e6f98(UnkStruct_020bf710 *a, UnkStruct_020bf710 *b) {
    {
        UnkStruct_020391e8 v1 = a->func_ov129_020be07c();
        func_ov129_020e5a58(&v1, a->func_v3());
    }
    UnkStruct_020391e8 v2 = b->func_ov129_020be07c();
    func_ov129_020e59fc(&v2, b->func_v3());
}

inline UnkStruct_020e561c::UnkStruct_020e561c() {}

UnkStruct_020e561c *func_ov129_020e701c(void) {
    return new UnkStruct_020e561c();
}

UnkStruct_020e58d4::UnkStruct_020e58d4() : mUnk_24(0), mUnk_30(0) {}

UnkStruct_020e589c::UnkStruct_020e589c() : mUnk_24(0) {}

UnkStruct_020e5864::UnkStruct_020e5864() : mUnk_24(0) {}

UnkStruct_020e582c::UnkStruct_020e582c() : mUnk_24(0) {}

UnkStruct_020e7260::~UnkStruct_020e7260() {}

UnkStruct_020e7330::~UnkStruct_020e7330() {}

UnkStruct_020e7368::~UnkStruct_020e7368() {}

// non-matching: regs, order: ldrsh r2, [r6, #32] and ldrb r0, [r1] first, ldr r1, [r6, #44] and ldr r3, [r6, #8] after
// the cmp, not ldr r0, [r6, #44] and ldr r4, [r6, #8] first; v1 in r5 and v2 in r4, not v1 in r4 and v2 in r5; 29 words
// differ (first +0x10)
void UnkStruct_020e7368::func_v2() {
    if (mUnk_20 != data_020887f0) {
        func_ov127_02099e54(data_ov129_0211bc44[30], mUnk_04.mUnk_04 >> 12, (mUnk_24.mUnk_08 - 196608) >> 12, 0);
    }
    s32 v1 = mUnk_04.mUnk_08 >> 12;
    if (v1 >= 240) {
        v1 = 240;
    }
    s32 v2 = mUnk_04.mUnk_04 >> 12;
    if (v2 >= 240) {
        v2 = 240;
    }
    if (v2 <= 16) {
        v2 = 16;
    }
    func_ov129_020b90e4(mUnk_20, v2, v1 - 8, -1, -1);
    func_ov127_02099e54(data_ov129_0211bc44[mUnk_20 + 14], v2 - 8, v1 + 8, 0);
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
    func_ov127_02099e54(data_ov129_021201a8[v3 + 1], v2 + 8, v1 + 8, 0);
}

void UnkStruct_020e7368::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        func_ov129_020c03d4(mUnk_20, 1);
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    }
    func_02043f10((Unk020391e8 *) &mUnk_04, (Unk020391e8 *) &mUnk_24, 2048, 4096);
}

void UnkStruct_020e7368::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 += 131072;
    mUnk_20 = b;
    mUnk_14 = 1;
    mUnk_10 = 64;
}

// non-matching: regs, order: ldrsh r2, [r6, #32] and ldrb r0, [r1] first, ldr r1, [r6, #44] and ldr r3, [r6, #8] after
// the cmp, not ldr r0, [r6, #44] and ldr r4, [r6, #8] first; v1 in r5 and v2 in r4, not v1 in r4 and v2 in r5; 29 words
// differ (first +0x10)
void UnkStruct_020e7330::func_v2() {
    if (mUnk_20 != data_020887f0) {
        func_ov127_02099e54(data_ov129_0211bc44[30], mUnk_04.mUnk_04 >> 12, (mUnk_24.mUnk_08 + 65536) >> 12, 0);
    }
    s32 v1 = mUnk_04.mUnk_08 >> 12;
    if (v1 <= 8) {
        v1 = 8;
    }
    s32 v2 = mUnk_04.mUnk_04 >> 12;
    if (v2 >= 248) {
        v2 = 248;
    }
    if (v2 <= 8) {
        v2 = 8;
    }
    func_ov129_020b90e4(mUnk_20, v2, v1, -1, -1);
    func_ov127_02099e54(data_ov129_0211bc44[mUnk_20 + 8], v2 - 8, v1 + 16, 0);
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
    func_ov127_02099e54(data_ov129_021201a8[v3 + 1], v2 + 8, v1 + 16, 0);
}

void UnkStruct_020e7330::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        func_ov129_020c0428(mUnk_20, 1);
        func_ov129_020c029c(mUnk_20, 3);
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    }
    func_02043f10((Unk020391e8 *) &mUnk_04, (Unk020391e8 *) &mUnk_24, 2048, 4096);
}

void UnkStruct_020e7330::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 -= 131072;
    mUnk_20 = b;
    mUnk_14 = 1;
    mUnk_10 = 64;
}

void UnkStruct_020e7260::func_ov129_020e770c() {}

void UnkStruct_020e7260::func_ov129_020e7710() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_354[i].mUnk_00 != 0) {
            mUnk_354[i].mUnk_00--;
        }
    }
}

void UnkStruct_020e7260::func_ov129_020e7738(s32 a, s32 b, s32 c) {
    mUnk_354[c].mUnk_04 = a;
    mUnk_354[c].mUnk_08 = b;
    mUnk_354[c].mUnk_00 = 64;
}

void UnkStruct_020e7260::func_ov129_020e7754() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_354[i].mUnk_00 = 0;
    }
}
