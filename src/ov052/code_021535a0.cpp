#include "ov052/code_021535a0.h"
#include "ov052/unk_types.h"

void UnkStruct_0215ae64::func_ov052_0215459c() {
    func_02020580(0, data_ov052_0215af0c[data_ov052_0215c89c]);
    func_02020580(1, data_ov052_0215af0c[data_ov052_0215c89c]);
    s32 a = data_02085a84;
    u8 b = func_ov052_02153a80();
    func_0200696c(0xf, (u8) a, 9, b, 0, data_020887f0, 3, data_0208ae54[0], data_0208ae54[1], 0, 0xff, 1, 1, 0xff, 0, 0,
                  -1);
    data_02088f48.func_02007c44();
    data_02088f48.func_02007bfc();
    data_02085a58 = 0;
    func_02011e3c(0x1e);
}

void UnkStruct_0215ae64::func_ov052_0215454c() {
    if (func_020437f4(&mUnk_12c.mUnk_08, -0xa000, 0x400, 0x28000, 0x1000) == 0) {
        mUnk_64 = 0x10;
    }
    mUnk_138.mUnk_04 = mUnk_12c.mUnk_04;
    mUnk_138.mUnk_08 = mUnk_12c.mUnk_08;
}

void UnkStruct_0215ae64::func_ov052_021544a0() {
    if (func_020437f4(&mUnk_12c.mUnk_08, 0x100000, 0x300, 0x28000, 0x3000) == 0) {
        func_ov052_02155b00();
        mUnk_12c.mUnk_04 = 0;
        MI_CpuCopy8(mUnk_124, (void *) G2S_GetBG1ScrPtr(), mUnk_128);
        if (func_02046c78() != 0) {
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1e00;
        } else {
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1c00;
        }
        mUnk_64 = 0xb;
    }
    mUnk_138.mUnk_04 = mUnk_12c.mUnk_04;
    mUnk_138.mUnk_08 = mUnk_12c.mUnk_08;
}

s32 UnkStruct_0215ae64::func_v9() {
    static Unk0215ae64Fn data_ov052_0215c960[20] = {
        &UnkStruct_0215ae64::func_ov052_02154244, &UnkStruct_0215ae64::func_ov052_02154238,
        &UnkStruct_0215ae64::func_ov052_02154220, &UnkStruct_0215ae64::func_ov052_02153d5c,
        &UnkStruct_0215ae64::func_ov052_02153d14, &UnkStruct_0215ae64::func_ov052_02153d08,
        &UnkStruct_0215ae64::func_ov052_02153b44, &UnkStruct_0215ae64::func_ov052_02153b38,
        &UnkStruct_0215ae64::func_ov052_02153b04, &UnkStruct_0215ae64::func_ov052_02153ad0,
        &UnkStruct_0215ae64::func_ov052_02153b04, &UnkStruct_0215ae64::func_ov052_0215422c,
        &UnkStruct_0215ae64::func_ov052_02153d2c, &UnkStruct_0215ae64::func_ov052_02153d20,
        &UnkStruct_0215ae64::func_ov052_02153cfc, &UnkStruct_0215ae64::func_ov052_02153ac4,
        &UnkStruct_0215ae64::func_ov052_02153ab8, &UnkStruct_0215ae64::func_ov052_02153d50,
        &UnkStruct_0215ae64::func_ov052_02153d44, &UnkStruct_0215ae64::func_ov052_02153d38,
    };
    (this->*data_ov052_0215c960[mUnk_64])();
    return 1;
}

void UnkStruct_0215ae64::func_ov052_02154244() {
    func_ov052_02153d5c();
}

void UnkStruct_0215ae64::func_ov052_02154238() {
    func_ov052_02153d5c();
}

void UnkStruct_0215ae64::func_ov052_0215422c() {
    func_ov052_02153d5c();
}

void UnkStruct_0215ae64::func_ov052_02154220() {
    func_ov052_02153d5c();
}

void UnkStruct_0215ae64::func_ov052_02153d5c() {
    s32 z = -(mUnk_12c.mUnk_08 >> 12);
    s32 x = -(mUnk_138.mUnk_04 >> 12);
    s32 y = -(mUnk_138.mUnk_08 >> 12);
    mUnk_74.func_02018060();
    u8 a;
    if (mUnk_65 == 0) {
        a = 0;
    } else {
        a = 2;
    }
    func_0200419c(2, &data_ov052_0215b864, 0, a, 0, 0, 0, 0, 0, 0, z);
    func_0200419c(3, data_ov052_0215b7a0[data_ov052_0215c894], 0, a, 0, 0, 0, 0, 0, 0, z);
    if (mUnk_65 == 1) {
        a = 0;
    } else {
        a = 2;
    }
    func_0200419c(6, &data_ov052_0215b904, 0, a, 0, 0, 0, 0, 0, 0, z);
    func_0200419c(data_ov052_0215b7ac[data_ov052_0215c88c], data_ov052_0215b7b8[data_ov052_0215c88c], 0, a, 0, 0, 0, 0,
                  0, 0, z);
    if (mUnk_65 == 2) {
        a = 0;
    } else {
        a = 2;
    }
    s32 b = data_0208ae54[data_020887f0];
    func_0200419c(data_ov052_0215b618[b], data_ov052_0215b628[b], 0, a, 0, 0, 0, 0, 0, 0, z);
    func_0200419c(data_ov052_0215b788[data_ov052_0215c89c], data_ov052_0215b794[data_ov052_0215c89c], 0, a, 0, 0, 0, 0,
                  0, 0, z);
    if (mUnk_65 == 3) {
        a = 0;
    } else {
        a = 2;
    }
    func_0200419c(0xf, &data_ov052_0215b914, 0, a, 0, 0, 0, 0, 0, 0, z);
    func_0200419c(data_ov052_0215b6a0[data_ov052_0215c888], data_ov052_0215b6b0[data_ov052_0215c888], 0, a, 0, 0, 0, 0,
                  0, 0, z);
    if (func_02046c78() == 1) {
        s32 c = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
        u8 d0 = 0;
        u8 d1 = 0;
        u8 d2 = 0;
        u8 d3 = 0;
        s32 i;
        for (i = 0; i < 8; i++) {
            u8 e;
            if (i == c - 2 ||
                ((i >> 1) == mUnk_65 && (((i & 1) == 0 && (data_02087650[data_02087634].mUnk_00 & 0x20) != 0) ||
                                         ((i & 1) == 1 && (data_02087650[data_02087634].mUnk_00 & 0x10) != 0)))) {
                e = 1;
            } else {
                e = 2;
                switch (i) {
                    case 0:
                    case 1:
                        if (mUnk_65 == 0) {
                            e = d0;
                        }
                        break;
                    case 2:
                    case 3:
                        if (mUnk_65 == 1) {
                            e = d1;
                        }
                        break;
                    case 4:
                    case 5:
                        if (mUnk_65 == 2) {
                            e = d2;
                        }
                        break;
                    case 6:
                    case 7:
                        if (mUnk_65 == 3) {
                            e = d3;
                        }
                        break;
                }
            }
            func_0200419c(data_ov052_0215b7ec[i], data_ov052_0215b728[i & 1], 0, e, 0, 0, 0, 0, 0, 0, z);
        }
        u8 f;
        if (mUnk_65 == 4) {
            if (mUnk_64 == 4 || mUnk_64 == 0x12 || mUnk_64 == 0x11 || (u8) (mUnk_64 + 0xf4) <= 1) {
                f = 1;
            } else {
                f = 0;
            }
        } else {
            f = 2;
        }
        func_0200419c(1, &data_ov052_0215b9d4, 0, f, 0, 0, 0, 0, 0, x, y);
    }
    func_020056d4(1, -x, -y);
    func_020056d4(2, mUnk_12c.mUnk_04 >> 12, -z);
}

void UnkStruct_0215ae64::func_ov052_02153d50() {
    func_ov052_02153d5c();
}

void UnkStruct_0215ae64::func_ov052_02153d44() {
    func_ov052_02153d5c();
}

void UnkStruct_0215ae64::func_ov052_02153d38() {
    func_ov052_02153b44();
}

void UnkStruct_0215ae64::func_ov052_02153d2c() {
    func_ov052_02153d5c();
}

void UnkStruct_0215ae64::func_ov052_02153d20() {
    func_ov052_02153d5c();
}

void UnkStruct_0215ae64::func_ov052_02153d14() {
    func_ov052_02153d5c();
}

void UnkStruct_0215ae64::func_ov052_02153d08() {
    func_ov052_02153b44();
}

void UnkStruct_0215ae64::func_ov052_02153cfc() {
    func_ov052_02153b44();
}

void UnkStruct_0215ae64::func_ov052_02153b44() {
    s32 v = -(mUnk_12c.mUnk_08 >> 12);
    mUnk_74.func_02018060();
    func_0200419c(1, data_ov052_0215b7c4[data_ov052_0215c884], 0, 0, 0, 0, 0, 0, 0, 0, v);
    func_0200419c(0, &data_ov052_0215ba84, 0, 0, 0, 0, 0, 0, 0, 0, v);
    s32 i;
    for (i = 0; i < 5; i++) {
        u8 a;
        if (i == data_ov052_0215c890 && mUnk_64 >= 7 && mUnk_64 <= 10 && mUnk_68 == 0) {
            a = 1;
        } else {
            a = 0;
        }
        func_0200419c(i + 6, data_ov052_0215b7d8[i], 0, a, 0, 0, 0, 0, 0, 0, v);
    }
    if (func_02046c78() == 1 && data_ov052_0215c884 == 0) {
        u8 b;
        if (mUnk_68 == 1) {
            b = 1;
        } else {
            b = 0;
        }
        func_0200419c(0xb, &data_ov052_0215b87c, 0, b, 0, 0, 0, 0, 0, 0, -v);
    }
    func_020056d4(1, mUnk_138.mUnk_04 >> 12, mUnk_138.mUnk_08 >> 12);
    func_020056d4(2, mUnk_12c.mUnk_04 >> 12, -v);
}

void UnkStruct_0215ae64::func_ov052_02153b38() {
    func_ov052_02153b44();
}

void UnkStruct_0215ae64::func_ov052_02153b04() {
    if (data_ov052_0215c888 == 0) {
        func_ov052_02153d5c();
    } else {
        func_ov052_02153b44();
    }
}

void UnkStruct_0215ae64::func_ov052_02153ad0() {
    if (data_ov052_0215c888 == 0) {
        func_ov052_02153d5c();
    } else {
        func_ov052_02153b44();
    }
}

void UnkStruct_0215ae64::func_ov052_02153ac4() {
    func_ov052_02153b44();
}

void UnkStruct_0215ae64::func_ov052_02153ab8() {
    func_ov052_02153b44();
}

u8 func_ov052_02153a9c(void) {
    return data_ov052_0215aee4[data_ov052_0215c88c];
}

u8 func_ov052_02153a80(void) {
    return data_ov052_0215aeec[data_ov052_0215c890];
}

u8 func_ov052_02153a64(void) {
    return data_ov052_0215aee8[data_ov052_0215c894];
}

void UnkStruct_0215ae64::func_ov052_02153a1c() {
    data_ov052_0215c898 = data_ov052_0215c898 | (1 << data_ov052_0215c890);
    mUnk_64 = 8;
    data_02088f48.func_02007bb4();
}

// non-matching: size: sub r2, ip, r2, lsl #12 instead of lsl r2, r2, #12, rsb r2, r2, #0 and add r2, ip, r2; sub r1,
// r2, r1, lsl #12 instead of lsl r1, r1, #12, rsb r1, r1, #0 and add r1, r2, r1; size 0x44 vs 0x54
void UnkStruct_0215ae64::func_ov052_021539c8() {
    mUnk_138.mUnk_04 = mUnk_12c.mUnk_04 - (data_ov052_0215aef4[data_ov052_0215c890] << 12);
    mUnk_138.mUnk_08 = mUnk_12c.mUnk_08 - (data_ov052_0215af00[data_ov052_0215c890] << 12);
}

// non-matching: regs: strh r1, [r6, r0] with add r6, sl, lr, lsl #1 and lsl r0, r7, #1 instead of strh r2, [r1, r0]
// with add r0, sl, lr, lsl #1 and lsl r1, r7, #1, in each of the four loop nests; loop counters and bases in other
// registers; 70 words differ (first +0x44)
void UnkStruct_0215ae64::func_ov052_02153780() {
    s32 a;
    s32 b;
    if (data_0208ae54[0] == 0) {
        a = data_ov052_0215c8a0[0];
        b = data_ov052_0215c8a0[1];
    } else {
        a = data_ov052_0215c8a0[1];
        b = data_ov052_0215c8a0[0];
    }
    u16 *p = (u16 *) (G2S_GetBG2ScrPtr() + 0x840);
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < a; i++) {
        for (j = 0; j < 3; j++) {
            u16 *q = p + j * 32;
            s32 v = 0x60a6 + j * 32;
            for (k = 0; k < 3; k++) {
                q[k] = v + k;
            }
        }
        p += 3;
    }
    s32 c = data_ov052_0215aee8[data_ov052_0215c894];
    p = (u16 *) (G2S_GetBG2ScrPtr() + 0x840) + c * 3;
    for (; c < 3; c++) {
        for (j = 0; j < 3; j++) {
            u16 *q = p + j * 32;
            s32 v = 0x60a0 + j * 32;
            for (k = 0; k < 3; k++) {
                q[k] = v + k;
            }
        }
        p += 3;
    }
    p = (u16 *) (G2S_GetBG2ScrPtr() + 0x87a);
    for (i = 0; i < b; i++) {
        for (j = 0; j < 3; j++) {
            u16 *q = p + j * 32;
            s32 v = 0x60a9 + j * 32;
            for (k = 0; k < 3; k++) {
                q[k] = v + k;
            }
        }
        p -= 3;
    }
    c = data_ov052_0215aee8[data_ov052_0215c894];
    p = (u16 *) (G2S_GetBG2ScrPtr() + 0x87a) - c * 3;
    for (; c < 3; c++) {
        for (j = 0; j < 3; j++) {
            u16 *q = p + j * 32;
            s32 v = 0x60a0 + j * 32;
            for (k = 0; k < 3; k++) {
                q[k] = v + k;
            }
        }
        p -= 3;
    }
}

void UnkStruct_0215ae64::func_ov052_02153760() {
    func_02066f28((const u32 *) 0x05000460, (u32 *) 0x05000440, 0x20);
}

void func_ov052_021535a0(void) {
    data_02085acc = 0;
    func_ov000_020a3168();
    func_02009510((u32) SDK_OVERLAY_OV022_ID);
    func_02009510((u32) SDK_OVERLAY_OV032_ID);
    func_02009510((u32) SDK_OVERLAY_OV042_ID);
    func_02009510((u32) SDK_OVERLAY_OV020_ID);
    func_02009510((u32) SDK_OVERLAY_OV053_ID);
    func_02009190(9, 0);
    func_ov053_0215cc9c();
    func_02009190(0, func_ov053_0215cc60());
    func_02009190(7, func_ov053_0215cc60());
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            func_02009c64(data_020c6d54[i][j], 1);
        }
    }
    if (data_0208ae54[data_020887f0] == 0) {
        func_0200b740(0xe);
    } else {
        func_0200b740(0xf);
    }
    func_020202b0(2);
    func_02020290(3);
    func_0200b87c();
    data_02087700 = 0xe00;
    func_0200b83c(0);
    func_0200b83c(8);
    func_0200b83c(9);
    func_0200b83c(0x10);
    func_0200b83c(0xb);
    func_ov000_020a1758();
    data_02087710 = (Unk02087710 *) data_02087700;
    func_ov000_020adff0(data_ov000_020cad40);
    func_020232f8((Unk02022cb4 *) func_020087f0(0x6cd));
    data_020ca8d4 = func_02009c64(0xc00e0797, 0);
    data_020ca8cc = func_02009c64(func_02017190(4), 0);
}

UnkStruct_02010dc4 data_ov052_0215c8ac;
