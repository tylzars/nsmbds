#include "ov129/code_020b8920_ov129.h"
#include "ov129/unk_types.h"
#include "autoload_2/data_02080304.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020b9e04_ov129.h"
#include "main/code_02025f50.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

UnkStruct_020b9ce0::UnkStruct_020b9ce0() {}

UnkStruct_020b9ce0::~UnkStruct_020b9ce0() {}

void UnkStruct_020b9ce0::func_v30() {
    reg_GXS_DB_DISPCNT |= 0x10000;
    data_0208b594 = 16;
    data_0208b590 = 16;
    func_ov127_0209a368();
    func_ov127_0209a3d8();
    data_0208b5f8 = 1;
    func_02024ee0();
    GX_SetBankForTex(1);
    GX_SetBankForTexPltt(64);
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    GX_SetBankForBGExtPltt(0);
    GX_SetBankForOBJ(16);
    GX_SetBankForBG(2);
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
    GX_SetGraphicsMode(1, 0, 1);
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

void UnkStruct_020b9ce0::func_ov129_020b9fb4() {
    data_0208b5f8 = 0;
}

s32 UnkStruct_020b9ce0::func_v1() {
    if (!UnkStruct_020b9698::func_v1()) {
        return 0;
    }
    mUnk_efc = 0;
    return 1;
}

void UnkStruct_020b9ce0::func_v2(s32 a) {
    if (a == 2) {
        mUnk_708.func_02022dd0(0);
    }
    mUnk_f00 = 0;
    UnkStruct_020b9698::func_v2(a);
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

s32 UnkStruct_020b9ce0::func_v10() {
    if (!UnkStruct_020b9698::func_v10()) {
        return 0;
    }
    func_02022be4();
    return 1;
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

s32 UnkStruct_020b9ce0::func_v24() {
    if (!UnkStruct_020b9698::func_v24()) {
        return 0;
    }
    if (func_v28() == 0) {
        if (data_0208b584 == 0) {
            return 0;
        }
        if (data_ov127_020b6f48 == 0) {
            data_ov127_020b6f48 = 1;
            data_ov129_021214c8 = data_ov129_021214d4;
        } else {
            data_ov127_020b6f48 = 0;
            data_ov129_021214c8 = data_ov129_021214c4;
        }
        data_ov129_021214c8->func_ov127_0209d094();
        if (data_ov127_020b6f48 == 1) {
            func_ov129_020ba358();
        } else {
            func_ov129_020ba3e8();
            if (mUnk_f00 == 0) {
                mUnk_f00 = 1;
                data_0208b590 = data_0208b590 & ~4;
            }
            if (data_ov130_0213ace0 == 0) {
                reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
                data_ov130_0213ace0 = 1;
            }
        }
    }
    return 1;
}

s32 UnkStruct_020b9ce0::func_v25() {
    return UnkStruct_020b9698::func_v25() != 0;
}

s32 UnkStruct_020b9ce0::func_v27() {
    return 2;
}
