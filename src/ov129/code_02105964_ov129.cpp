#include "ov129/code_0210378c_ov129.h"

s32 UnkStruct_02105e3c::func_v24() {
    if (func_v28() == 0) {
        if (data_ov127_020b6f48 == 0) {
            func_02023b94(256, (mUnk_f3c[data_020887f0].mUnk_08 >> 12) + 272);
            func_02023b80(0, (mUnk_f3c[data_020887f0].mUnk_08 >> 12) + 272);
            reg_G2_BG2OFS = (((mUnk_f3c[data_020887f0].mUnk_08 >> 12) + 272) << 16 & 0x1ff0000) | 0x100;
            reg_G2_BG3OFS = ((mUnk_f3c[data_020887f0].mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
        } else {
            func_02023b94(0, mUnk_f3c[data_020887f0].mUnk_08 >> 12);
            func_02023b80(0, mUnk_f3c[data_020887f0].mUnk_08 >> 12);
            reg_G2_BG2OFS = (mUnk_f3c[data_020887f0].mUnk_08 >> 12) << 16 & 0x1ff0000;
            reg_G2_BG3OFS = (mUnk_f3c[data_020887f0].mUnk_08 >> 12) << 16 & 0x1ff0000;
        }
    }
    return UnkStruct_020b9ce0::func_v24() != 0;
}

s32 UnkStruct_02105e3c::func_v25() {
    if (UnkStruct_020b9ce0::func_v25() == 0) {
        return 0;
    }
    func_ov129_02103550();
    return 1;
}

s32 UnkStruct_02105e3c::func_v23() {
    return UnkStruct_020b9698::func_v23() != 0;
}

s32 UnkStruct_02105e3c::func_vd3() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1014[i] != 0) {
            delete mUnk_1014[i];
            mUnk_1014[i] = 0;
        }
    }
    return 1;
}

void UnkStruct_02105e3c::func_v19(s32 a) {
    func_ov129_0210411c();
}

BOOL UnkStruct_02105e3c::func_ov129_02105b90() {
    func_02006674(1);
    reg_GX_POWCNT &= ~0x8000;
    mUnk_f2c = 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x5214;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1614;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    func_02008784(0xdf01, (void *) (G2_GetBG2CharPtr() + 0x4000));
    func_02008784(0xdf00, (void *) G2_GetBG3ScrPtr());
    void *a = func_020087f0(0xdf02);
    func_02007684(a, 256);
    GX_LoadBGPltt(a, 256, 256);
    func_020087c0(a);
    a = func_020087f0(0xe904);
    func_02067258((const u8 *) a, (u16 *) 0x6400000);
    func_020087c0(a);
    a = func_020087f0(0xe905);
    func_02007684(a, 256);
    GX_LoadOBJPltt(a, 0, 256);
    func_020087c0(a);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    G3X_SetFog(0, 0, 2, 0x1000);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    for (s32 i = 0; i < 4; i++) {
        mUnk_1014[i] = 0;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            Unk02105e3cB *b = (Unk02105e3cB *) func_0204c0d0(384);
            if (b != 0) {
                b = func_ov129_021078c0(b, this, i);
            }
            mUnk_1014[i] = b;
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1014[i] != 0) {
            func_ov129_021077c4(mUnk_1014[i]);
        }
    }
    mUnk_f70.func_ov129_020c17a0();
    mUnk_f70.func_ov129_020c13d0();
    func_ov129_0210411c();
    func_ov129_0210378c();
    func_ov129_02103578();
    func_ov129_02103550();
    data_0208b594 |= 13;
    return 1;
}

UnkStruct_02105e3c::~UnkStruct_02105e3c() {}

UnkStruct_02105e3c::UnkStruct_02105e3c() {}

BOOL Unk02105e3cB::func_ov129_02106044(UnkStruct_020391e8 *a) {
    s32 b = a->mUnk_04;
    if (b < 0) {
        return 1;
    }
    if (b >= 0x100000) {
        return 1;
    }
    s32 c = a->mUnk_08;
    if (c < 0) {
        return 0;
    }
    if (c >= mUnk_04->mUnk_103c << 16) {
        return 0;
    }
    if (c >= mUnk_04->mUnk_f3c[mUnk_08].mUnk_08 + 0x1d0000) {
        return 0;
    }
    s32 d = b >> 12;
    s32 e = c >> 12;
    s32 f = mUnk_04->mUnk_1044[d / 16][e / 16];
    s32 g = e & 15;
    s32 h = d & 15;
    s32 k = h + g;
    s32 m = h - g;
    switch (f) {
        case 0:
        case 13:
            return 0;
        case 16:
            return 1;
        case 17:
        case 27:
            return (d & 8) == 0;
        case 18:
            return k < 24;
        case 19:
            return k < 8;
        case 20:
            return m < 8;
        case 21:
            return m < -8;
        case 22:
        case 28:
            return (d & 8) != 0;
        case 23:
            return m >= 8;
        case 24:
            return m >= -8;
        case 25:
            return k >= 24;
        case 26:
            return k >= 8;
        case 12:
            return 0;
        default:
            return 0;
    }
}
