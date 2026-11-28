#include "ov130/code_021251b0_ov130.h"
#include "main/code_02023f80.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

UnkStruct_02126a38::~UnkStruct_02126a38() {}

s32 UnkStruct_02126a38::func_v7() {
    if (func_02024c54(this) == 0) {
        return 0;
    }
    func_ov130_02126fc8();
    func_ov130_021271d0();
    return 1;
}

// non-matching: data_0208b594 is stored through r0 after `ldr r0, [pc, #72]` at +0x144, not through r1 after `mov r2,
// #2`; `mov r0, #0` sits between the two strb, not after them; 6 words differ (first +0x144)
s32 UnkStruct_02126a38::func_v1() {
    if (func_02024e2c(this) == 0) {
        return 0;
    }
    func_02024ee0();
    mUnk_64 = 1;
    func_v18();
    reg_GXS_DB_DISPCNT |= 0x10000;
    func_02060d78(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & 0xffcfffef;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_02061ac4(3);
    func_02061958(0x10);
    func_020613c8(4);
    func_0206134c(8);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x10;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x10;
    func_02067258((const u8 *) data_02039218, (u16 *) (G2_GetBG1CharPtr() + 0x400));
    func_02067258((const u8 *) data_02039218, (u16 *) (G2S_GetBG1CharPtr() + 0x400));
    GX_LoadBGPltt(data_02039210, 0, 6);
    GXS_LoadBGPltt(data_02039210, 0, 6);
    mUnk_6c = 0;
    func_ov130_02126c7c();
    data_0208b594 = 2;
    data_0208b590 = 2;
    func_02023ba8(0, 0);
    func_02023b58(0, 0);
    return 1;
}
