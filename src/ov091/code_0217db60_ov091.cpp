#include "ov091/code_0217db60_ov091.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "main/code_02006b64.h"
#include "main/code_0200a234.h"
#include "code_02066e98.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0217e228::UnkStruct_0217e228() {}

inline UnkStruct_0217e348::UnkStruct_0217e348() {}

inline UnkStruct_0217e228::~UnkStruct_0217e228() {}

UnkStruct_0217e348::~UnkStruct_0217e348() {}

BOOL UnkStruct_0217e228::func_v9() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    s32 v3 = mUnk_5c.mUnk_0c;
    s32 v5 = 0;
    s32 *v4 = mUnk_3f4;
    s32 v2 = mUnk_5c.mUnk_08;
    s32 v1 = mUnk_5c.mUnk_04;
    reg_G3_MTX_TRANS = v1;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_DIF_AMB = 0x8000;
    reg_G3_SPE_EMI = v5;
    reg_G3_POLYGON_ATTR = 0x100080;
    reg_G3_TEXIMAGE_PARAM = v5;
    reg_G3_BEGIN_VTXS = 3;
    reg_G3_COLOR = 0x3ff;
    reg_G3_VTX_16 = (u16) ((mUnk_3f4[0] << 10) >> 16) << 16;
    reg_G3_VTX_16 = v5;
    reg_G3_COLOR = 0x210;
    reg_G3_VTX_XY = v5;
    s32 *v7 = v4 + 33;
    v5 += 0x200;
    v4++;
    do {
        reg_G3_COLOR = 0x3ff;
        u16 v6 = (s16) v5;
        reg_G3_VTX_XY = v6 | (u16) ((*v4 << 10) >> 16) << 16;
        reg_G3_COLOR = 0x210;
        v4++;
        reg_G3_VTX_XY = v6;
        v5 += 0x200;
    } while (v4 < v7);
    reg_G3_END_VTXS = 0;
    return TRUE;
}

BOOL UnkStruct_0217e228::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov091_0217de70();
    func_ov091_0217de34();
    return TRUE;
}

BOOL UnkStruct_0217e228::func_ov091_0217de04() {
    mUnk_3b4 = 1;
    func_02066e98(0, (u32 *) mUnk_3f4, 0x84);
    func_ov091_0217dec8();
    return TRUE;
}

void UnkStruct_0217e228::func_ov091_0217de34() {
    UnkStruct_020030a4 *v1 = mUnk_478;
    UnkStruct_020030a4 *v2 = v1 + 32;
    do {
        v1->func_v2();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_0217e228::func_ov091_0217de70() {
    UnkStruct_020030a4 *v2 = mUnk_478;
    UnkStruct_020030a4 *v3 = v2 + 32;
    s32 v4 = 0;
    s32 *v1 = mUnk_3f4;
    do {
        v2->func_0201b88c(v4, v1[0], v4 + 0x8000, v1[1]);
        v2++;
        v4 += 0x8000;
        v1++;
    } while (v2 < v3);
}

void UnkStruct_0217e228::func_ov091_0217dec8() {
    UnkStruct_020030a4 *v1 = mUnk_478;
    UnkStruct_020030a4 *v2 = v1 + 32;
    s32 v3 = 0;
    do {
        v1->func_0201b918((Unk0201a834A *) this, v3, 0, v3 + 0x8000, 0);
        v1->mUnk_4e |= 1;
        v1->func_0201c080();
        v1++;
        v3 += 0x8000;
    } while (v1 < v2);
}

BOOL UnkStruct_0217e348::func_v20() {
    mUnk_1278 += 0x200;
    func_ov091_0217e0b4();
    return UnkStruct_0217e228::func_v20();
}

BOOL UnkStruct_0217e348::func_ov091_0217e080() {
    if (func_ov091_0217de04() == 0) {
        return FALSE;
    }
    mUnk_1278 = 0;
    func_ov091_0217e0b4();
    return TRUE;
}

void UnkStruct_0217e228::func_ov091_0217e0b4() {
    u16 v1 = mUnk_1278;
    s32 *v2 = &mUnk_3f4[1];
    s32 *v3 = v2 + 32;
    do {
        *v2++ = (data_02080304[(v1 >> 4) * 2] << 4) + 0x20000;
        v1 += 0x2000;
    } while (v2 < v3);
    s32 *v5 = &mUnk_3f4[0];
    s32 *v4 = &mUnk_3f4[33];
    *v5 = 0x30000;
    *--v4 = 0x30000;
    v5++;
    s32 v6 = 0;
    s32 *v7 = v5 + 4;
    do {
        *v5 = MUL_FIXED12_ROUNDED(*v5 - 0x30000, v6) + 0x30000;
        v5++;
        v4--;
        *v4 = MUL_FIXED12_ROUNDED(*v4 - 0x30000, v6) + 0x30000;
        v6 += 0x400;
    } while (v5 < v7);
}

UnkStruct_0217e348 *func_ov091_0217e190(void) {
    return new UnkStruct_0217e348;
}
