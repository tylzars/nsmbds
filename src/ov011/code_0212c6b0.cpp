#include "ov011/code_0212c6b0.h"

void Unk02020608::func_ov011_0212c950() {
    mUnk_7a0 = data_02087660[mUnk_11e];
    mUnk_7a2 = data_02087664[mUnk_11e];
}

void Unk02020608::func_ov011_0212c93c() {
    mUnk_7a0 = 0;
    mUnk_7a2 = 0;
}

void Unk02020608::func_ov011_0212c91c() {
    mUnk_7a0 &= ~0x30;
    mUnk_7a2 &= ~0x30;
}

s32 Unk02020608::func_ov011_0212c90c() {
    return mUnk_7a0 & 0xf0;
}

BOOL Unk02020608::func_ov011_0212c8fc() {
    return mUnk_7a2 & 0xf0;
}

BOOL Unk02020608::func_ov011_0212c8ec() {
    return mUnk_7a0 & 0x40;
}

BOOL Unk02020608::func_ov011_0212c8dc() {
    return mUnk_7a0 & 0x80;
}

BOOL UnkStruct_020986e0::func_ov011_0212c8cc() {
    return ((Unk02020608 *) this)->mUnk_7a0 & 0x20;
}

BOOL UnkStruct_020986e0::func_ov011_0212c8bc() {
    return ((Unk02020608 *) this)->mUnk_7a0 & 0x10;
}

BOOL Unk02020608::func_ov011_0212c8ac() {
    return mUnk_7a2 & 0x80;
}

BOOL Unk02020608::func_ov011_0212c880() {
    return mUnk_7a2 & data_020876c0[mUnk_11e].mUnk_00;
}

BOOL Unk02020608::func_ov011_0212c854() {
    return mUnk_7a0 & data_020876c0[mUnk_11e].mUnk_00;
}

BOOL Unk02020608::func_ov011_0212c828() {
    return mUnk_7a2 & data_020876b2[mUnk_11e].mUnk_00;
}

BOOL Unk02020608::func_ov011_0212c7fc() {
    return mUnk_7a0 & data_020876b2[mUnk_11e].mUnk_00;
}

BOOL Unk02020608::func_ov011_0212c7d0() {
    return mUnk_7a2 & data_020876c6[mUnk_11e].mUnk_00;
}

BOOL Unk02020608::func_ov011_0212c7a4() {
    return mUnk_7a0 & data_020876c6[mUnk_11e].mUnk_00;
}

BOOL Unk02020608::func_ov011_0212c78c() {
    if (mUnk_7a0 & 0xb0) {
        return 0;
    }
    return mUnk_7a0 & 0x40;
}

BOOL Unk02020608::func_ov011_0212c774() {
    if (mUnk_7a0 & 0x70) {
        return 0;
    }
    return mUnk_7a0 & 0x80;
}

BOOL Unk02020608::func_ov011_0212c768() {
    return func_ov011_0212c7a4();
}

BOOL Unk02020608::func_ov011_0212c75c() {
    return func_ov011_0212c7d0();
}

BOOL Unk02020608::func_ov011_0212c720() {
    if ((u32) ((data_02085a0c + 0xff) & 0xff) <= 1) {
        return func_ov011_0212c854();
    }
    return func_ov011_0212c7a4();
}

BOOL Unk02020608::func_ov011_0212c6e4() {
    if ((u32) ((data_02085a0c + 0xff) & 0xff) <= 1) {
        return func_ov011_0212c880();
    }
    return func_ov011_0212c7d0();
}

BOOL Unk02020608::func_ov011_0212c6b0() {
    if (data_02085a0c == 2) {
        return func_ov011_0212c854();
    }
    return func_ov011_0212c7a4();
}
