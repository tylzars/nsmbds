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
#include "main/code_02025a44.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b2408.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02124ca4 data_ov010_02124ca4 = {func_ov010_020d67a0, 0x11d0115, 0};

UnkStruct_02124cb8 *func_ov010_020d67a0(void) {
    return new UnkStruct_02124cb8();
}

s32 UnkStruct_02124cb8::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    s32 v2 = gCurrentSlot;
    if (v1 & 0xf0000000) {
        u8 v3 = v1 & 1;
        if (v1 & 0x10000000) {
            v3++;
            data_ov000_020cad9c[v2] = mUnk_5c.x;
        }
        if (mUnk_08 & 0x20000000) {
            data_ov000_020cae14[v2] = 0x10000 - mUnk_5c.y;
            v3 = 4;
        }
        data_ov000_020cacac[v2] = v3;
    } else if (v1 & 0xff0) {
        s32 v4;
        Unk020b3124A a;
        a.mUnk_06 = -(mUnk_5c.y >> 12);
        s16 b = a.mUnk_06;
        b = (s32) b;
        v4 = (s16) (-data_ov000_020cae70[v2][0] >> 12);
        a.mUnk_04 = b - (s16) (mUnk_08 & 0xff0);
        if (v4 > a.mUnk_04) {
            a.mUnk_04 = v4;
        }
        if (mUnk_08 & 1) {
            a.mUnk_00 = mUnk_5c.x >> 12;
            a.mUnk_14 = 0x40;
        } else {
            a.mUnk_02 = mUnk_5c.x >> 12;
            a.mUnk_02 += 16;
            a.mUnk_14 = 0x80;
        }
        data_ov000_020cad40->func_ov000_020b3124(&a);
    } else if (v1 & 1) {
        data_ov000_020cad40->func_ov000_020b85fc(mUnk_5c.x, (u16) (v1 & 1), mUnk_2be, v2);
    } else {
        data_ov000_020cad40->func_ov000_020b85fc(mUnk_5c.x + 0x10000, (u16) (v1 & 1), mUnk_2be, v2);
    }
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}

BOOL UnkStruct_02124cb8::AdvanceNormalState() {
    this->RequestEndIfOutOfBounds(2);
    return 1;
}
