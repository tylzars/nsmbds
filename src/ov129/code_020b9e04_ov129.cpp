#include "ov129/code_020b9e04_ov129.h"
#include "ov129/unk_types.h"

// non-matching: regs: 0x296a5800 loaded into r1, not r2; reg_G3_LIGHT_VECTOR address in r3, not ip; 0x7fff in r0, not
// r1; reg_G3_LIGHT_COLOR address in r2, not r3; 10 words differ (first +0x18)
void UnkStruct_020b9ce0::func_v5(s32 a) {
    if (a == 2) {
        reg_G3_LIGHT_VECTOR = 0x296a5800;
        reg_G3_LIGHT_COLOR = 0x7fff;
        reg_G3_LIGHT_VECTOR = 0x696a5800;
        reg_G3_LIGHT_COLOR = 0x40007fff;
        func_ov129_020b9fb4();
        func_020087c0(data_ov129_021214d0);
        func_020087c0(data_ov129_021214cc);
    }
    data_ov130_0213ace0 = 0;
    UnkStruct_020b9698::func_v5(a);
}

void UnkStruct_020b9ce0::func_v11(s32 a) {
    s32 b = reg_GX_VCOUNT;
    if (b > 185 && b <= 192) {
        do {
            b = reg_GX_VCOUNT;
        } while (b < 192);
    }
    UnkStruct_0203d2d0::func_v11(a);
}

s32 UnkStruct_020b9ce0::func_v10() {
    if (!UnkStruct_020b9698::func_v10()) {
        return 0;
    }
    func_02022be4();
    return 1;
}

s32 UnkStruct_020b9ce0::func_v7() {
    if (!UnkStruct_020b9698::func_v7()) {
        return 0;
    }
    if (data_0208b668 & 1) {
        mUnk_708.func_02022c3c();
    }
    return 1;
}

void UnkStruct_020b9ce0::func_v2(s32 a) {
    if (a == 2) {
        mUnk_708.func_02022dd0(0);
    }
    mUnk_f00 = 0;
    UnkStruct_020b9698::func_v2(a);
}

s32 UnkStruct_020b9ce0::func_v1() {
    if (!UnkStruct_020b9698::func_v1()) {
        return 0;
    }
    mUnk_efc = 0;
    return 1;
}

void func_ov129_020b9fb4(void) {
    data_0208b5f8 = 0;
}

void UnkStruct_020b9ce0::func_v30() {
    reg_GXS_DB_DISPCNT |= 0x10000;
    data_0208b594 = 16;
    data_0208b590 = 16;
    func_ov127_0209a368();
    func_ov127_0209a3d8();
    data_0208b5f8 = 1;
    func_02024ee0();
    func_02061588(1);
    func_02061494(64);
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    func_02061844(0);
    func_02061958(16);
    func_02061ac4(2);
    data_ov129_021214d0 = func_020087f0(0xdb01);
    u8 *q = (u8 *) HW_OBJ_VRAM;
    q += 0x4000;
    func_02067258((const u8 *) data_ov129_021214d0, (u16 *) q);
    data_ov129_021214cc = func_020087f0(0xdb00);
    GX_LoadOBJPltt(data_ov129_021214cc, 0x100, 0x100);
    GXS_LoadOBJPltt(data_ov129_021214cc, 0x100, 0x100);
    func_ov127_020986e4();
    func_ov127_020998f8();
    func_ov129_020ba284();
    func_02006674(1);
    func_02060d78(1, 0, 1);
    GXS_SetGraphicsMode(5);
    reg_GX_DISPCNT = reg_GX_DISPCNT & 0xffcfffef;
    UnkStruct_0209ce28 *a;
    u8 v1 = data_020887f0;
    if (v1 == 255) {
        a = data_ov129_021214c4;
    } else {
        a = &((UnkStruct_020b9ce0 *) data_ov129_021214c0)->mUnk_c8[v1 * 2];
    }
    data_ov129_021214c4 = a;
    UnkStruct_0209ce28 *b;
    u8 v2 = data_020887f0;
    if (v2 == 255) {
        b = data_ov129_021214d4;
    } else {
        b = &((UnkStruct_020b9ce0 *) data_ov129_021214c0)->mUnk_c8[v2 * 2 + 1];
    }
    data_ov129_021214d4 = b;
    data_ov129_021214c8 = a;
}

UnkStruct_020b9ce0::~UnkStruct_020b9ce0() {}

UnkStruct_020b9ce0::UnkStruct_020b9ce0() {}

void func_ov129_020ba284(void) {
    s32 j;
    s32 a;
    s32 y;
    s32 k = 0;
    s32 r;
    *((vu32 *) 0x04001000) = *((vu32 *) 0x04001000) & ~0x60 | 0x20;
    for (a = 0; a < 128; a++) {
        data_ov129_021214d8[a].mUnk_00 = 0;
        data_ov129_021214d8[a].mUnk_04 = 0;
    }

    y = 0, r = 0;
    if (y < 192) {
        do {
            s32 t;
            j = 0, t = 0;
            if (j < 256) {
                do {
                    data_ov129_021214d8[k].mUnk_00 = y & 255 | 0xc0000c00 | (j & 0x1ff) << 16;
                    data_ov129_021214d8[k].mUnk_04h = t + ((u32) r << 5) | 0xf000;
                    j += 64, t = t + (u8) 8;
                    k++;
                } while (j < 256);
            }
            y += 64, r += 8;
        } while (y < 192);
    }
    func_02007684(data_ov129_021214d8, 1024);
    GXS_LoadOAM(data_ov129_021214d8, 0, 1024);
}

void func_ov129_020ba358(void) {
    reg_GX_POWCNT &= ~0x8000;
    func_020611c8();
    func_0206134c(8);
    func_02061474(4);
    reg_GX_DISPCAPCNT = 0x80360010;
    GXS_SetGraphicsMode(5);
    data_0208b590 |= 16;
    data_0208b590 &= ~4;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
}

void func_ov129_020ba3e8(void) {
    reg_GX_POWCNT |= 0x8000;
    func_020611b4();
    func_020613c8(4);
    func_02061474(8);
    reg_GX_DISPCAPCNT = 0x80330010;
    data_0208b590 &= ~16;
    data_0208b590 |= 4;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4284;
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG2CNT &= ~0x40;
}

void func_ov129_020ba4a8(s32 a) {
    data_ov129_02118558 = a;
}

void UnkStruct_020ba4b8::func_ov129_020ba4b8() {
    if (data_ov129_021214c0 == 0) {
        return;
    }
    if (mUnk_2c != 0) {
        return;
    }
    data_ov129_021214c0->func_ov129_020b910c(224, 160);
}

BOOL UnkStruct_020ba4b8::func_ov129_020ba500() {
    if (mUnk_30 == 0) {
        if (data_ov129_021214c0 != 0) {
            if (data_ov129_021214c0->func_v20(mUnk_20) != 0) {
                mUnk_30 = 1;
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

void UnkStruct_020ba4b8::func_ov129_020ba558() {
    UnkStruct_020b9698 *a = data_ov129_021214c0;
    if (func_ov129_020bb58c() != 0) {
        func_ov127_020996ac(47);
        a->func_ov127_02098c8c(mUnk_20);
        mUnk_24 = 0;
        mUnk_20 = -1;
        mUnk_28 = 0;
        func_ov129_020bb4d8();
        func_ov129_020bb550();
        return;
    }
    if (mUnk_24 != 0) {
        return;
    }
    if (func_ov129_020ba500() == 0) {
        return;
    }
    if (func_ov129_020bb568() == 0) {
        return;
    }
    func_ov127_020996ac(47);
    a->func_ov127_02098c8c(mUnk_20);
    mUnk_24 = 0;
    mUnk_20 = -1;
    mUnk_28 = 0;
    func_ov129_020bb4d8();
    func_ov129_020bb550();
}

void UnkStruct_020ba4b8::func_ov129_020ba634() {
    UnkStruct_020b9698 *a = data_ov129_021214c0;
    s32 i;
    if (func_ov129_020bb58c() != 0) {
        for (i = 0; i < 4; i++) {
            if (data_02088854[i] & 2) {
                func_ov130_021346cc(i, func_02010f68(i, mUnk_18.mUnk_04) & ~64);
            }
        }
        a->func_v29();
        func_ov130_02123588(60);
        mUnk_24 = 0;
        mUnk_20 = -1;
        mUnk_28 = 0;
        func_ov129_020bb4d8();
        func_ov129_020bb550();
        return;
    }
    if (mUnk_24 != 0) {
        return;
    }
    if (a == 0) {
        return;
    }
    if (func_ov129_020ba500() == 0) {
        return;
    }
    if (mUnk_10 == 0) {
        mUnk_10 = data_ov129_021185a0;
    }
    if (func_02021514(0) == 0) {
        return;
    }
    if (func_ov129_020ba500() == 0) {
        return;
    }
    if (mUnk_2c == 0) {
        func_ov130_021232bc(30);
    }
    if (func_ov129_020bb568() == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            func_ov130_021346cc(i, func_02010f68(i, mUnk_18.mUnk_04) & ~64);
        }
    }
    a->func_v29();
    func_ov130_02123588(60);
    mUnk_24 = 0;
    mUnk_20 = -1;
    mUnk_28 = 0;
    func_ov129_020bb4d8();
    func_ov129_020bb550();
}

void UnkStruct_020ba4b8::func_ov129_020ba804() {
    if (mUnk_24 != 0) {
        return;
    }
    mUnk_24 = 120;
    mUnk_08 = data_ov129_021186e0;
}

void UnkStruct_020ba4b8::func_ov129_020ba834() {
    s32 a;
    s32 b;
    if (func_ov129_020bb500() == 0) {
        return;
    }
    a = 0;
    for (b = 0; b < 4; b++) {
        if (data_02088854[b] & 2) {
            if (func_02010f68(b, mUnk_18.mUnk_04) == 64) {
                a |= 1 << b;
            }
        }
    }
    mUnk_24 = 6;
    data_ov127_020b6f64 = a;
    func_ov127_0209987c(46, data_ov129_02118560, data_ov129_0211856c, data_ov129_02118558, -1, 0);
    if (func_02010f68(data_020887f0, mUnk_18.mUnk_04) == 64) {
        func_ov130_021232a8(251);
    } else {
        func_ov130_021232a8(252);
    }
    mUnk_08 = data_ov129_02118598;
}

void UnkStruct_020ba4b8::func_ov129_020ba934() {
    if (mUnk_24 != 0) {
        return;
    }
    mUnk_24 = 120;
    mUnk_08 = data_ov129_021186d8;
}

void UnkStruct_020ba4b8::func_ov129_020ba964() {
    s32 a;
    s32 b;
    if (func_ov129_020bb500() == 0) {
        return;
    }
    a = 0;
    for (b = 0; b < 4; b++) {
        if (data_02088854[b] & 2) {
            if (func_02010f68(b, mUnk_18.mUnk_04) == 64) {
                a |= 1 << b;
            }
        }
    }
    mUnk_24 = 6;
    data_ov127_020b6f64 = a;
    if (func_02010f68(data_020887f0, mUnk_18.mUnk_04) == 64) {
        data_ov129_021218d8 = 1;
        func_ov127_02098d3c(23);
    } else {
        data_ov129_021218d8 = 1;
        func_ov127_02098d3c(25);
    }
    func_ov127_0209987c(46, data_ov129_02118568, data_ov129_02118554, 1, -1, 0);
    mUnk_08 = data_ov129_02118618;
}

void UnkStruct_020ba4b8::func_ov129_020baa78() {
    s32 a;
    s32 b;
    if (func_ov129_020bb500() == 0) {
        return;
    }
    a = 0;
    for (b = 0; b < 4; b++) {
        if (data_02088854[b] & 2) {
            if (func_02010f68(b, mUnk_18.mUnk_04) == 64) {
                a |= 1 << b;
            }
        }
    }
    mUnk_24 = 6;
    data_ov127_020b6f64 = a;
    if (func_02010f68(data_020887f0, mUnk_18.mUnk_04) == 64) {
        data_ov129_021218d8 = 1;
        func_ov127_02098d3c(23);
        func_ov127_0209987c(9, data_ov129_02118568, data_ov129_02118554, 0, -1, 15);
    } else {
        data_ov129_021218d8 = 1;
        func_ov127_02098d3c(25);
        func_ov127_0209987c(46, data_ov129_02118560, data_ov129_0211856c, 1, -1, 0);
        func_ov127_0209987c(10, data_ov129_0211855c, data_ov129_02118564, 0, -1, 15);
    }
    mUnk_08 = data_ov129_02118590;
}

void UnkStruct_020ba4b8::func_ov129_020babf4() {
    s32 a;
    s32 b;
    if (func_ov129_020bb500() == 0) {
        return;
    }
    a = 0;
    for (b = 0; b < 4; b++) {
        if (data_02088854[b] & 2) {
            if (func_02010f68(b, mUnk_18.mUnk_04) == 64) {
                a |= 1 << b;
            }
        }
    }
    mUnk_24 = 6;
    data_ov127_020b6f64 = a;
    if (func_02010f68(data_020887f0, mUnk_18.mUnk_04) == 64) {
        data_ov129_021218d8 = 1;
        func_ov127_02098d3c(23);
        func_ov127_0209987c(9, data_ov129_02118568, data_ov129_02118554, 0, -1, 15);
    } else {
        data_ov129_021218d8 = 1;
        func_ov127_02098d3c(25);
        func_ov127_0209987c(46, data_ov129_02118560, data_ov129_0211856c, 1, -1, 0);
        func_ov127_0209987c(10, data_ov129_0211855c, data_ov129_02118564, 0, -1, 15);
    }
    mUnk_08 = data_ov129_02118580;
}

void UnkStruct_020ba4b8::func_ov129_020bad70() {
    func_ov129_020bb4ec(67);
    mUnk_08 = data_ov129_021186d0;
}

void UnkStruct_020ba4b8::func_ov129_020bad9c() {
    func_ov129_020bb4ec(mUnk_20 + 43);
    mUnk_08 = data_ov129_02118698;
}

void UnkStruct_020ba4b8::func_ov129_020badd4() {
    func_ov129_020bb4ec(mUnk_20 + 47);
    mUnk_08 = data_ov129_02118610;
}

void UnkStruct_020ba4b8::func_ov129_020bae0c() {
    func_ov129_020bb4ec(mUnk_20 + 51);
    mUnk_08 = data_ov129_021185b8;
}

void UnkStruct_020ba4b8::func_ov129_020bae44() {
    mUnk_24 = 120;
    func_ov127_0209987c(12, data_ov129_02118548, data_ov129_0211854c, data_ov129_02118558, -1, 0);
    data_ov129_021218d8 = 1;
    func_ov127_02098d3c(24);
    func_02010fd4(mUnk_18.mUnk_04, 67);
    mUnk_08 = data_ov129_021185c0;
}

void UnkStruct_020ba4b8::func_ov129_020baed8() {
    func_ov129_020bb4ec(67);
    mUnk_08 = data_ov129_02118588;
}

void UnkStruct_020ba4b8::func_ov129_020baf04() {
    func_ov129_020bb4ec(64);
    mUnk_08 = data_ov129_02118578;
}

void UnkStruct_020ba4b8::func_ov129_020baf30() {
    if (func_ov129_020bb500() == 0) {
        return;
    }
    mUnk_24 = 6;
    mUnk_08 = data_ov129_02118570;
}

void UnkStruct_020ba4b8::func_ov129_020baf68() {
    func_ov129_020bb4ec(mUnk_20 + 59);
    data_ov129_021218d8 = 1;
    func_ov127_02098d3c(25);
    func_ov127_0209987c(10, data_ov129_0211855c, data_ov129_02118564, data_ov129_02118558, -1, 15);
    mUnk_08 = data_ov129_021186c8;
}

void UnkStruct_020ba4b8::func_ov129_020baffc() {
    func_ov129_020bb4ec(64);
    data_ov129_021218d8 = 1;
    func_ov127_02098d3c(23);
    func_ov127_0209987c(9, data_ov129_02118568, data_ov129_02118554, data_ov129_02118558, -1, 15);
    mUnk_08 = data_ov129_021186b0;
}

// non-matching: regs: ldr r1, [r2, #24] and blx r1 at +0x20, not ldr r2, [r2, #24] and blx r2; 2 words differ (first
// +0x20)
void UnkStruct_020ba4b8::func_ov129_020bb084() {
    UnkStruct_020b9698 *a = data_ov129_021214c0;
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[6])(data_0208b614) != 0) {
        if (func_ov129_020ba500() == 0) {
            return;
        }
        ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[3])(data_0208b614, 30, 0);
        func_ov127_020996ac(47);
        a->func_ov127_02098c8c(mUnk_20);
        mUnk_24 = 0;
        mUnk_20 = -1;
        mUnk_28 = 0;
        func_ov129_020bb550();
        return;
    }
    if (func_ov129_020bb58c() != 0) {
        if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[7])(data_0208b614) != 0) {
            return;
        }
        ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[4])(data_0208b614, 30, 0);
        return;
    }
    if (mUnk_24 != 0) {
        return;
    }
    if (func_ov129_020ba500() == 0) {
        return;
    }
    if (func_ov129_020bb568() == 0) {
        return;
    }
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[7])(data_0208b614) != 0) {
        return;
    }
    ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[4])(data_0208b614, 30, 0);
}

void UnkStruct_020ba4b8::func_ov129_020bb1f4() {
    mUnk_24 = 15;
    mUnk_08 = data_ov129_02118690;
}

void UnkStruct_020ba4b8::func_ov129_020bb218() {
    UnkStruct_020b9698 *a = data_ov129_021214c0;
    if (func_ov129_020bb58c() != 0) {
        func_ov127_020996ac(47);
        a->func_ov127_02098c8c(mUnk_20);
        mUnk_24 = 0;
        mUnk_20 = -1;
        mUnk_28 = 0;
        func_ov129_020bb550();
        return;
    }
    if (mUnk_24 != 0) {
        return;
    }
    if (func_ov129_020ba500() == 0) {
        return;
    }
    if (func_ov129_020bb568() == 0) {
        return;
    }
    func_ov127_020996ac(47);
    a->func_ov127_02098c8c(mUnk_20);
    mUnk_24 = 0;
    mUnk_20 = -1;
    mUnk_28 = 0;
    func_ov129_020bb550();
}

void UnkStruct_020ba4b8::func_ov129_020bb2e4() {
    mUnk_24 = 120;
    func_ov127_0209987c(12, data_ov129_02118548, data_ov129_0211854c, data_ov129_02118558, -1, 0);
    mUnk_08 = data_ov129_02118630;
}

void UnkStruct_020ba4b8::func_ov129_020bb354() {
    func_ov129_020bb4ec(67);
    mUnk_08 = data_ov129_02118608;
}
