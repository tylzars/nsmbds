#include "ov128/code_020ba9ac_ov128.h"
#include "ov128/unk_types.h"

void UnkStruct_020bb3b4::func_ov128_020ba9ac() {
    s32 c = 40;
    s32 a;
    s32 b;
    mUnk_8c++;
    if (mUnk_8c >= 140) {
        mUnk_8c = 100;
    }
    a = func_ov128_020b90b4(mUnk_2518);
    if (a >= 0) {
        for (b = 0; b < a; b++) {
            if (mUnk_8c >= (5 - b) * 20) {
                func_ov128_020babc0(168, c, func_02012824(func_ov128_020b95a8(), b));
            }
            c += 24;
        }
        if (mUnk_8c >= (5 - a) * 20) {
            if (mUnk_8c < 100 || mUnk_8c - 100 < 20) {
                func_ov128_020babc0(168, c, mUnk_2518);
            } else {
                func_ov128_020babc0(168, c, -1);
            }
        }
        b = a + 1;
        c += 24;
        for (; b < 5; b++) {
            if (mUnk_8c >= (5 - b) * 20) {
                func_ov128_020babc0(168, c, func_02012824(func_ov128_020b95a8(), b));
            }
            c += 24;
        }
        return;
    }
    for (b = 0; b < 5; b++) {
        if (mUnk_8c >= (5 - b) * 20) {
            func_ov128_020babc0(168, c, func_02012824(func_ov128_020b95a8(), b));
        }
        c += 24;
    }
    if (mUnk_8c < 100) {
        return;
    }
    if (mUnk_8c - 100 < 20) {
        func_ov128_020babc0(168, c + 16, -1);
    } else {
        func_ov128_020babc0(168, c + 16, mUnk_2518);
    }
}

void UnkStruct_020bb3b4::func_ov128_020babc0(s32 a, s32 b, s32 c) {
    s32 d = 0;
    if (data_ov130_02139604.mUnk_04 == 5) {
        if (c < 0) {
            return;
        }
        func_ov128_020b8934(a - 24, b, c / 60, d, -1, 1, 10);
        func_ov127_02099dc8(data_ov128_02100dec[7], a - 16, b, -1, -1);
        func_ov128_020b8934(a - 8, b, (c % 60) * 100 / 600, 0, -1, 1, 10);
        func_ov128_020b8934(a, b, (c % 60) * 100 / 60 % 10, 0, -1, 1, 10);
        return;
    }
    if (data_ov130_02139604.mUnk_04 == 3) {
        d = 1;
    }
    switch (data_ov130_02139604.mUnk_04) {
        case 1:
            func_ov127_02099dc8(data_ov128_02100dec[9], 88, b, -1, -1);
            func_ov127_02099dc8(data_ov128_02100dec[1], 104, b, -1, -1);
            break;
        case 2:
            func_ov127_02099dc8(data_ov128_02100dec[2], 88, b, -1, -1);
            func_ov127_02099dc8(data_ov128_02100dec[1], 104, b, -1, -1);
            break;
        case 3:
            d = 1;
            break;
    }
    if (d == 1) {
        a -= 4;
    }
    if (c < 0) {
        return;
    }
    if (d == 1) {
        func_ov128_020b8934(a, b, c, 0, -1, 1, 10);
    } else {
        func_ov128_020b8ecc(a, b, c, 0, -1, 1, 0);
    }
}

void func_ov128_020bae54(s32 a) {
    func_ov127_02099ea8(data_ov128_02100dec[8], 32, 12, -1, -1);
    func_ov128_020b8934(72, 12, a, 1, -1, 2, 10);
}

// non-matching: b in r4, not r5; no `mov r4, #244` after `mov r1, #12`; `rsb r1, r1, #244` instead of `sub r1, r4, r1`;
// `sub sp, sp, #16`, not `sub sp, sp, #12`; size 0x7c vs 0x80
void func_ov128_020baeb4(s32 a, s32 b) {
    if (a >= data_ov128_020fb2a8[b]) {
        a = data_ov128_020fb2a8[b];
    }
    func_ov128_020b8934(244, 12, a, 1, -1, 1, 10);
    func_ov127_02099ea8(data_ov128_02100dec[4], 244 - (68 - ((6 - b) << 3)), 12, -1, -1);
}

void func_ov128_020baf34(s32 a) {
    if (data_ov128_02104384 == 0) {
        return;
    }
    data_ov128_02104384->func_ov128_020baf94(a);
}

void func_ov128_020baf64(s32 a) {
    if (data_ov128_02104384 == 0) {
        return;
    }
    data_ov128_02104384->func_ov128_020bafbc(a);
}

void UnkStruct_020bb3b4::func_ov128_020baf94(s32 a) {
    s32 b = mUnk_9c - a;
    if (b < 0) {
        b = 0;
    } else if (b > 9999) {
        b = 9999;
    }
    mUnk_9c = b;
}

void UnkStruct_020bb3b4::func_ov128_020bafbc(s32 a) {
    s32 b = mUnk_9c + a;
    if (b < 0) {
        b = 0;
    } else if (b > 9999) {
        b = 9999;
    }
    mUnk_9c = b;
}

void UnkStruct_020bb3b4::func_ov128_020bafe4(s32 a, s32 b, s32 c) {
    func_ov128_020b907c(a, b, c, -1);
    if (mUnk_a0 < 100) {
        func_ov128_020b8ecc(a + 18, b, mUnk_a0, c, -1, 2, 0);
    } else {
        func_ov128_020b8934(a + 12, b, mUnk_a0, c, -1, 2, 50);
    }
}

void UnkStruct_020bb3b4::func_ov128_020bb07c(s32 a, s32 b, s32 c) {
    func_ov128_020ba334(mUnk_a8);
}

void UnkStruct_020bb3b4::func_v36() {
    data_ov127_020b6f54 = 0;
    reg_GXS_DB_DISPCNT |= 0x10000;
    func_02060d78(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & 0xffcfffef;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_ov127_0209a3d8();
    func_ov127_0209a368();
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    func_02061ac4(3);
    func_02061958(16);
    data_0208b594 = 16;
    func_020613c8(4);
    func_0206134c(8);
    void *a = func_020087f0(0xd404);
    u16 *b = (u16 *) HW_OBJ_VRAM;
    u16 *c = (u16 *) HW_DB_OBJ_VRAM;
    func_02067258((const u8 *) a, b + 0x2000);
    func_02067258((const u8 *) a, c + 0x2000);
    func_020087c0(a);
    a = func_020087f0(0xd403);
    func_02007684(a, 256);
    GX_LoadOBJPltt(a, 256, 256);
    GXS_LoadOBJPltt(a, 256, 256);
    func_020087c0(a);
    data_0208b590 = 16;
    func_ov127_020998f8();
    func_ov127_020996ac(47);
    func_02006674(1);
}

void UnkStruct_020bb3b4::func_v35(s32 param_1) {
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x4f00;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    func_02023ba8(0, 200);
    data_0208b594 = data_0208b594 & ~2;
    MIi_CpuClearFast(0, (u32 *) G2_GetBG1CharPtr(), 32);
    MIi_CpuClearFast(0, (u32 *) G2_GetBG1ScrPtr(), 2048);
    u32 a = G2_GetBG1CharPtr();
    u32 b = G2_GetBG1ScrPtr();
    func_02018a3c((u8 *)a, 128, 0, (u16 *)(b + 2048), 100, 24, 12);
    func_0201846c(161, 0, 0, 1, 0);
    MIi_CpuClear16(0xffff, (void *) 0x0500001e, 2);
    mUnk_98 = func_02060f04();
    func_0206134c(256);
    func_02008784(0xd405, (void *) HW_DB_OBJ_VRAM);
    func_0200e944(222, mUnk_60, 0);
    func_0206134c(mUnk_98);
}

void UnkStruct_020bb3b4::func_v34() {}

void UnkStruct_020bb3b4::func_v29() {}

UnkStruct_020bb3b4::~UnkStruct_020bb3b4() {
    data_ov128_02104384 = 0;
}

UnkStruct_020bb3b4::UnkStruct_020bb3b4() {
    mUnk_24e8 = 0;
    mUnk_24ec = 0;
    mUnk_24f0 = 0;
    mUnk_2508 = 0;
    data_ov128_02104384 = this;
    mUnk_64 = data_ov130_02139604.mUnk_24;
    mUnk_251e = data_ov128_02104380;
    mUnk_08 &= 0xffff;
    mUnk_80 = 0;
    mUnk_84 = 0;
    if (mUnk_0c == 0x155 || mUnk_0c == 0x161) {
        mUnk_88 = 60;
    } else {
        mUnk_88 = 120;
    }
    mUnk_8c = 0;
    mUnk_250c = 0;
    mUnk_2514 = 0;
    mUnk_2518 = 0;
    mUnk_90 = -1;
    func_ov128_020b956c(func_02012824(func_ov128_020b95a8(), 0));
    func_02009134(data_0208fb98[mUnk_0c]->mUnk_10, 0, 0);
}

void UnkStruct_020bb4d0::func_v33() {
    func_020613c8(mUnk_94);
    data_0208b5f8 = 1;
    UnkStruct_020bb3b4::func_v33();
    func_ov128_020bbb10();
    if (data_ov127_020b6f48 == 1) {
        func_ov128_020bbc00();
        return;
    }
    func_ov128_020bbc90();
    if (data_ov130_0213ace0 == 0) {
        data_ov130_0213ace0 = 1;
    }
}

void UnkStruct_020bb4d0::func_v32() {
    func_ov128_020bbacc();
    data_0208b5f8 = 0;
    mUnk_94 = func_02060f14();
    func_020613c8(128);
    UnkStruct_020bb3b4::func_v32();
}

void UnkStruct_020bb4d0::func_v31() {
    UnkStruct_020bb3b4::func_v31();
}

void UnkStruct_020bb4d0::func_v30() {
    UnkStruct_020bb3b4::func_v30();
}

s32 func_ov128_020bb5f8(s32 a) {
    return func_ov130_02123200(a + 0x80000);
}

void func_ov128_020bb608(s32 a, s32 b, s32 c) {
    b += data_ov128_020fb2c4[a];
    func_ov130_02123314(0, b, 4, 0, 0, func_ov128_020bb5f8(c));
}

BOOL UnkStruct_020bb4d0::func_v27() {
    return 2;
}

s32 UnkStruct_020bb4d0::func_v25() {
    return UnkStruct_020bb3b4::func_v25() != 0;
}

s32 UnkStruct_020bb4d0::func_v24() {
    if (UnkStruct_020bb3b4::func_v24() == 0) {
        return 0;
    }
    if (func_v28() == 0) {
        if (data_0208b584 == 0) {
            return 0;
        }
        if (data_ov127_020b6f48 == 0) {
            data_ov127_020b6f48 = 1;
        } else {
            data_ov127_020b6f48 = 0;
        }
        data_ov128_02104390 = &mUnk_2524[data_ov127_020b6f48];
        data_ov128_02104390->func_ov127_0209d094();
        if (data_ov127_020b6f48 == 1) {
            func_ov128_020bbc00();
        } else {
            func_ov128_020bbc90();
            if (data_ov130_0213ace0 == 0) {
                reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
                data_ov130_0213ace0 = 1;
            }
        }
    }
    return 1;
}

void UnkStruct_020bb4d0::func_v5(s32 a) {
    if (a == 2) {
        func_020580c4(0, 0, -2896, -2896);
        NNS_G3dGlbLightColor(0, 0x7fff);
        func_020580c4(1, 0, -2896, -2896);
        NNS_G3dGlbLightColor(1, 0x7fff);
        func_ov128_020bb91c();
        func_020087c0(data_ov128_02104398);
        func_020087c0(data_ov128_02104394);
    }
    data_ov130_0213ace0 = 0;
    UnkStruct_020bb3b4::func_v5(a);
}

void UnkStruct_020bb4d0::func_v11(s32 a) {
    s32 b = reg_GX_VCOUNT;
    if (b > 185 && b <= 192) {
        do {
            b = reg_GX_VCOUNT;
        } while (b < 192);
    }
    UnkStruct_0203d2d0::func_v11(a);
}

s32 UnkStruct_020bb4d0::func_v10() {
    if (UnkStruct_020bb3b4::func_v10() == 0) {
        return 0;
    }
    func_02022be4();
    return 1;
}

s32 UnkStruct_020bb4d0::func_v7() {
    if (UnkStruct_020bb3b4::func_v7() == 0) {
        return 0;
    }
    if (data_0208b668 & 1) {
        mUnk_26b4.func_02022c3c();
    }
    return 1;
}

void UnkStruct_020bb4d0::func_v2(s32 a) {
    if (a == 2) {
        mUnk_26b4.func_02022dd0(0);
    }
    UnkStruct_020bb3b4::func_v2(a);
}

s32 UnkStruct_020bb4d0::func_v1() {
    if (UnkStruct_020bb3b4::func_v1() == 0) {
        return 0;
    }
    mUnk_2ea8 = 0;
    return 1;
}

void UnkStruct_020bb4d0::func_ov128_020bb91c() {
    data_0208b5f8 = 0;
}
