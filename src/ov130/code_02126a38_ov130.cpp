#include "ov130/code_021251b0_ov130.h"
#include "main/code_02023f80.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

UnkStruct_02126a38::~UnkStruct_02126a38() {}

s32 UnkStruct_02126a38::func_v7() {
    if (UnkStruct_0203d2d0::func_v7() == 0) {
        return 0;
    }
    func_ov130_02126fc8();
    func_ov130_021271d0();
    return 1;
}

s32 UnkStruct_02126a38::func_v1() {
    u32 a;
    u32 b;
    if (UnkStruct_0203d2d0::func_v1() == 0) {
        return 0;
    }
    func_02024ee0();
    mUnk_64 = 1;
    func_v18();
    *((vu32 *) 0x04001000) |= 0x10000;
    func_02060d78(1, 0, 0);
    GXS_SetGraphicsMode(0);
    *((vu32 *) 0x04001000) = *((vu32 *) 0x04001000) & 0xffcfffef;
    *((vu32 *) 0x04000000) = *((vu32 *) 0x04000000) & ~0x7000000;
    *((vu32 *) 0x04000000) = *((vu32 *) 0x04000000) & ~0x38000000;
    *((vu16 *) 0x04000304) = *((vu16 *) 0x04000304) | 0x8000;
    func_02061ac4(3);
    func_02061958(0x10);
    func_020613c8(4);
    func_0206134c(8);
    *((vu16 *) 0x04000304) = *((vu16 *) 0x04000304) | 0x8000;
    *((vu16 *) 0x0400000a) = *((vu16 *) 0x0400000a) & 0x43 | (u8) 0x10;
    *((vu16 *) 0x0400100a) = *((vu16 *) 0x0400100a) & 0x43 | 0x10;
    b = G2_GetBG1CharPtr() + 0x400;
    func_02067258((const u8 *) data_02039218, (u16 *) b);
    a = (s32) G2S_GetBG1CharPtr() + 0x400;
    func_02067258((const u8 *) data_02039218, (u16 *) a);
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
