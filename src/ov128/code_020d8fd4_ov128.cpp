#include "ov128/code_020d8fd4_ov128.h"

BOOL UnkStruct_020d5a10::func_ov128_020d8fd4() {
    void *v1 = func_020087f0(0xd700);
    if (v1 == NULL) {
        return FALSE;
    }
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1218;
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3CharPtr());
    void *v2 = func_020087f0(0xd701);
    GX_LoadBGPltt(v2, 96, 416);
    func_020087c0(v2);
    v2 = func_020087f0(0xd702);
    func_0206368c(v2, 0, 2048);
    func_020087c0(v2);
    data_0208b594 |= 4;
    reg_G2_BG2CNT &= ~3;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1410;
    v2 = func_020087f0(0xd704);
    func_02067258((u8 *) v2, (u16 *) (G2_GetBG2CharPtr() + 16384));
    func_020087c0(v2);
    v2 = func_020087f0(0xd705);
    GX_LoadBGPltt(v2, 64, 32);
    func_020087c0(v2);
    MIi_CpuClear16(0x23e1, (void *) G2_GetBG2ScrPtr(), 2048);
    void *v3 = func_020087f0(0xd707);
    void *v4 = func_020087f0(0xd708);
    func_02067258((u8 *) v3, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v4, 0, 256);
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1210;
    v2 = func_020087f0(0xd704);
    func_02067258((u8 *) v2, (u16 *) (G2S_GetBG2CharPtr() + 16384));
    func_020087c0(v2);
    v2 = func_020087f0(0xd705);
    GXS_LoadBGPltt(v2, 480, 32);
    func_020087c0(v2);
    v2 = func_020087f0(0xd706);
    func_020636f4(v2, 0, 2048);
    func_020087c0(v2);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT &= ~3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1410;
    v2 = func_020087f0(0xd703);
    MIi_CpuClear16(0xf3e1, (void *) G2S_GetBG3ScrPtr(), 2048);
    func_020087c0(v2);
    func_02067258((u8 *) v3, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v4, 0, 256);
    func_020087c0(v3);
    func_020087c0(v4);
    mUnk_26ac_e.mUnk_c64 = 0;
    func_ov128_020d8a88();
    mUnk_26ac_e.mUnk_982 = 255;
    func_ov128_020d89ec();
    mUnk_26ac_e.mUnk_78c = 0;
    func_020087c0(v1);
    func_ov127_02099af0(48);
    mUnk_26ac_e.mUnk_980 = 10;
    func_ov127_0209987c(14, 128, 168, 1, -1, 16);
    data_ov128_020fe3f0 = 128;
    data_ov128_020fe3cc = -28;
    mUnk_a8 = 0;
    return TRUE;
}

inline UnkStruct_020d5a10::UnkStruct_020d5a10() {}

UnkStruct_020d5a10 *func_ov128_020d937c(void) {
    return new UnkStruct_020d5a10();
}
