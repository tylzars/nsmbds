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

Unk021246d4 data_ov010_021246d4 = {func_ov010_020d5ac4, 0x117010f, 0};
Unk021246c8 data_ov010_021246c8 = {func_ov010_020d5a98, 0x116010e, 0};

UnkStruct_021246e8 *func_ov010_020d5ac4(void) {
    return new UnkStruct_021246e8();
}

UnkStruct_021246e8 *func_ov010_020d5a98(void) {
    return new UnkStruct_021246e8();
}

s32 UnkStruct_021246e8::func_v0() {
    u32 v1 = mUnk_08;
    Unk0201f184 *v2 = func_0201f184(mUnk_2be, 0);
    s16 v3;
    Unk020b2074A a;
    a.mUnk_0c = v2->mUnk_02;
    a.mUnk_0e = v2->mUnk_02 + v2->mUnk_06;
    a.mUnk_10 = v2->mUnk_00;
    a.mUnk_12 = v2->mUnk_00 + v2->mUnk_04;
    a.mUnk_00 = mUnk_5c.x >> 12;
    a.mUnk_02 = a.mUnk_00;
    a.mUnk_02 += (s16) ((v1 & 0xf00) << 3 >> 7);
    v3 = v1 & 0xff;
    a.mUnk_0a = -mUnk_5c.y >> 12;
    if (v1 & 0xf0000000) {
        v3 *= -1;
    }
    a.mUnk_14 = 0x330;
    a.mUnk_06 = a.mUnk_0a + v3;
    a.mUnk_04 = a.mUnk_06 - 0xc0;
    a.mUnk_08 = a.mUnk_0a - (s16) ((v1 & 0xf000) >> 8);
    a.mUnk_14 |= 0x800;
    if (mUnk_0c == 0x10e) {
        a.mUnk_14 |= 8;
    }
    data_ov000_020cad40->func_ov000_020b2074(&a, mUnk_2be, 0, 0);
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}
