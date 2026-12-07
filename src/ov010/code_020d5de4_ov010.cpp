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
#include "ov000/code_020b2408.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02124944 data_ov010_02124944 = {func_ov010_020d6198, 0x11a0112, 0};
Unk02124938 data_ov010_02124938 = {func_ov010_020d616c, 0x11b0113, 0};
Unk0212492c data_ov010_0212492c = {func_ov010_020d6140, 0x11f011b, 0};
Unk02124920 data_ov010_02124920 = {func_ov010_020d6114, 0x120011c, 0};

UnkStruct_02124958 *func_ov010_020d6198(void) {
    return new UnkStruct_02124958();
}

UnkStruct_02124958 *func_ov010_020d616c(void) {
    return new UnkStruct_02124958();
}

UnkStruct_02124958 *func_ov010_020d6140(void) {
    return new UnkStruct_02124958();
}

UnkStruct_02124958 *func_ov010_020d6114(void) {
    return new UnkStruct_02124958();
}

s32 UnkStruct_02124958::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    Unk0201f184 *v2 = FindRectById(mContainingRectId, 0);
    Unk020b2074A a;
    a.mUnk_0c = v2->mUnk_02;
    a.mUnk_0e = v2->mUnk_02 + v2->mUnk_06;
    a.mUnk_10 = v2->mUnk_00;
    a.mUnk_12 = v2->mUnk_00 + v2->mUnk_04;
    a.mUnk_0a = -mPos.y >> 12;
    if (v1 & 0xf0000000) {
        a.mUnk_08 = a.mUnk_0a;
        a.mUnk_08 -= 16;
        a.mUnk_04 = a.mUnk_08;
        a.mUnk_04 -= (s16) (v1 & 0xff);
        a.mUnk_0a = v2->mUnk_02 + v2->mUnk_06;
        a.mUnk_14 = 16;
        a.mUnk_06 = a.mUnk_0a;
        if ((v1 & 0xff) == 0) {
            a.mUnk_04 -= 16;
        }
        if ((a.mUnk_04 & 0xf) == 0 && (v1 & 0xff) != 0) {
            a.mUnk_04 -= 16;
        }
        if (!(v1 & 0x1000)) {
            a.mUnk_14 |= 0x100;
        }
    } else {
        a.mUnk_08 = v2->mUnk_02;
        a.mUnk_04 = a.mUnk_08;
        if (mKindNumber == 0x112 || mKindNumber == 0x113) {
            a.mUnk_06 = a.mUnk_0a + (s16) (v1 & 0xff);
        } else {
            a.mUnk_06 = a.mUnk_0a;
            a.mUnk_06 += (s16) (v1 & 0xff);
        }
        a.mUnk_14 = 0x20;
        if (!(v1 & 0x1000)) {
            a.mUnk_14 |= 0x200;
        }
    }
    if (mKindNumber == 0x112 || mKindNumber == 0x11b) {
        if (mKindNumber == 0x11b) {
            a.mUnk_14 |= 8;
        }
        a.mUnk_00 = mPos.x >> 12;
        a.mUnk_02 = 0;
        data_ov000_020cad40->AddAttributeRect(&a, mContainingRectId, 1, (u8) ((v1 >> 8) & 0xf));
    }
    if (mKindNumber == 0x113 || mKindNumber == 0x11c) {
        if (mKindNumber == 0x11c) {
            a.mUnk_14 |= 8;
        }
        a.mUnk_00 = 0;
        a.mUnk_02 = mPos.x >> 12;
        data_ov000_020cad40->AddAttributeRect(&a, mContainingRectId, 2, (u8) ((v1 >> 8) & 0xf));
    }
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}
