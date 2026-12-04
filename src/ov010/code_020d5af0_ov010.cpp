#include "ov010/code_020d0288.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020ced44.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020d3e00.h"
#include "ov010/code_020d2898.h"
#include "ov010/code_020d1fd8.h"
#include "ov010/code_020d141c.h"
#include "ov010/code_020d1378_ov010.h"
#include "ov010/code_020d0da4.h"
#include "ov010/code_020d5358.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02124800 data_ov010_02124800 = {func_ov010_020d5db8, 0x1180110, 0};
Unk021247f4 data_ov010_021247f4 = {func_ov010_020d5d8c, 0x1190111, 0};

UnkStruct_02124814 *func_ov010_020d5db8(void) {
    return new UnkStruct_02124814();
}

UnkStruct_02124814 *func_ov010_020d5d8c(void) {
    return new UnkStruct_02124814();
}

s32 UnkStruct_02124814::func_v0() {
    u32 v1 = mUnk_08;
    Unk0201f184 *v2 = func_0201f184(mUnk_2be, 0);
    Unk020b2074A a;
    a.mUnk_0c = v2->mUnk_02;
    a.mUnk_0e = v2->mUnk_02 + v2->mUnk_06;
    a.mUnk_10 = v2->mUnk_00;
    a.mUnk_12 = v2->mUnk_00 + v2->mUnk_04;
    a.mUnk_08 = v2->mUnk_02;
    if (v1 & 0xf0000000) {
        a.mUnk_04 = -mUnk_5c.y >> 12;
        a.mUnk_04 -= (s16) (v1 & 0xff);
        a.mUnk_0a = a.mUnk_04 + 0xc0;
        a.mUnk_06 = a.mUnk_0a;
        if ((v1 & 0xff) == 0) {
            a.mUnk_04 -= 16;
        }
        a.mUnk_04 -= 16;
    } else {
        a.mUnk_0a = -mUnk_5c.y >> 12;
        a.mUnk_06 = a.mUnk_0a;
        a.mUnk_06 += (s16) (v1 & 0xff);
        a.mUnk_04 = a.mUnk_06 - 0xc0;
        if ((v1 & 0xff) == 0) {
            a.mUnk_04 -= 16;
        }
    }
    a.mUnk_14 = 0x330;
    a.mUnk_14 |= 0x800;
    if (mUnk_0c == 0x110) {
        a.mUnk_00 = mUnk_5c.x >> 12;
        a.mUnk_02 = 0;
        data_ov000_020cad40->func_ov000_020b2074(&a, mUnk_2be, 1, (u8) ((v1 >> 8) & 0xf));
    }
    if (mUnk_0c == 0x111) {
        u8 v3 = (v1 >> 8) & 0xf;
        a.mUnk_00 = 0;
        a.mUnk_02 = mUnk_5c.x >> 12;
        a.mUnk_02 += (s16) ((v1 & 0xf00) >> 4);
        data_ov000_020cad40->func_ov000_020b2074(&a, mUnk_2be, 2, v3);
    }
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}
