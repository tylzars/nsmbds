#include "ov011/code_0212c6b0.h"

void func_ov011_0212c950(Unk02020608 *a) {
    a->mUnk_7a0 = data_02087660[a->mUnk_11e];
    a->mUnk_7a2 = data_02087664[a->mUnk_11e];
}

void func_ov011_0212c93c(Unk02020608 *a) {
    a->mUnk_7a0 = 0;
    a->mUnk_7a2 = 0;
}

void func_ov011_0212c91c(Unk02020608 *a) {
    a->mUnk_7a0 &= ~0x30;
    a->mUnk_7a2 &= ~0x30;
}

s32 func_ov011_0212c90c(Unk02020608 *a) {
    return a->mUnk_7a0 & 0xf0;
}

BOOL func_ov011_0212c8fc(Unk02020608 *a) {
    return a->mUnk_7a2 & 0xf0;
}

BOOL func_ov011_0212c8ec(Unk02020608 *a) {
    return a->mUnk_7a0 & 0x40;
}

BOOL func_ov011_0212c8dc(Unk02020608 *a) {
    return a->mUnk_7a0 & 0x80;
}

BOOL func_ov011_0212c8cc(UnkStruct_020986e0 *a) {
    return ((Unk02020608 *) a)->mUnk_7a0 & 0x20;
}

BOOL func_ov011_0212c8bc(UnkStruct_020986e0 *a) {
    return ((Unk02020608 *) a)->mUnk_7a0 & 0x10;
}

BOOL func_ov011_0212c8ac(Unk02020608 *a) {
    return a->mUnk_7a2 & 0x80;
}

BOOL func_ov011_0212c880(Unk02020608 *a) {
    return a->mUnk_7a2 & data_020876c0[a->mUnk_11e].mUnk_00;
}

BOOL func_ov011_0212c854(Unk02020608 *a) {
    return a->mUnk_7a0 & data_020876c0[a->mUnk_11e].mUnk_00;
}

BOOL func_ov011_0212c828(Unk02020608 *a) {
    return a->mUnk_7a2 & data_020876b2[a->mUnk_11e].mUnk_00;
}

BOOL func_ov011_0212c7fc(Unk02020608 *a) {
    return a->mUnk_7a0 & data_020876b2[a->mUnk_11e].mUnk_00;
}

BOOL func_ov011_0212c7d0(Unk02020608 *a) {
    return a->mUnk_7a2 & data_020876c6[a->mUnk_11e].mUnk_00;
}

BOOL func_ov011_0212c7a4(Unk02020608 *a) {
    return a->mUnk_7a0 & data_020876c6[a->mUnk_11e].mUnk_00;
}

BOOL func_ov011_0212c78c(Unk02020608 *a) {
    if (a->mUnk_7a0 & 0xb0) {
        return 0;
    }
    return a->mUnk_7a0 & 0x40;
}

BOOL func_ov011_0212c774(Unk02020608 *a) {
    if (a->mUnk_7a0 & 0x70) {
        return 0;
    }
    return a->mUnk_7a0 & 0x80;
}

BOOL func_ov011_0212c768(Unk02020608 *a) {
    return func_ov011_0212c7a4(a);
}

BOOL func_ov011_0212c75c(Unk02020608 *a) {
    return func_ov011_0212c7d0(a);
}

BOOL func_ov011_0212c720(Unk02020608 *a) {
    if ((u32) ((data_02085a0c + 0xff) & 0xff) <= 1) {
        return func_ov011_0212c854(a);
    }
    return func_ov011_0212c7a4(a);
}

BOOL func_ov011_0212c6e4(Unk02020608 *a) {
    if ((u32) ((data_02085a0c + 0xff) & 0xff) <= 1) {
        return func_ov011_0212c880(a);
    }
    return func_ov011_0212c7d0(a);
}

BOOL func_ov011_0212c6b0(Unk02020608 *a) {
    if (data_02085a0c == 2) {
        return func_ov011_0212c854(a);
    }
    return func_ov011_0212c7a4(a);
}
