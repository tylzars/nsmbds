#include "ov130/code_021226e0_ov130.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "main/code_020132a0.h"
#include "main/code_0201f2e0.h"
#include "main/code_020236bc.h"
#include "main/code_02023f80.h"
#include "main/code_02024f1c.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205d1b0.h"
#include "code_0205f7fc.h"
#include "code_0206054c.h"
#include "code_02067e84.h"
#include "ov130/code_02123944_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"
#include "main/code_02005eb0.h"
#include "main/code_020204d0.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043fe0.h"
#include "code_01ff8f20.h"
#include "code_01ffc968.h"
#include "code_02059220.h"
#include "code_0205a050.h"
#include "code_0205a70c.h"
#include "code_02057ba8.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02018fb8.h"
#include "code_01ff8be0.h"
#include "code_02066e98.h"
#include "code_02057b8c.h"
#include "code_020580c4.h"
#include "main/code_0200bed4.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "code_0207d1b8.h"
#include "autoload_3/data_0208b584.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

s32 UnkStruct_02126a38::func_v1() {
    u8 *a;
    u8 *b;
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
    b = (u8 *) G2_GetBG1CharPtr() + 0x400;
    func_02067258((const u8 *) data_02039218, (u16 *) b);
    a = (u8 *) G2S_GetBG1CharPtr() + 0x400;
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

s32 UnkStruct_02126a38::func_v7() {
    if (UnkStruct_0203d2d0::func_v7() == 0) {
        return 0;
    }
    func_ov130_02126fc8();
    func_ov130_021271d0();
    return 1;
}

UnkStruct_02126a38::~UnkStruct_02126a38() {}
