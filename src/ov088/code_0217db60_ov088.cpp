#include "ov088/code_0217db60_ov088.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0201a834.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"
#include "ov088/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020f51f0.h"
#include "main/code_02005eb0.h"
#include "main/code_0201da28.h"
#include "ov012/code_02130e10.h"
#include "ov000/code_020adc74.h"
#include "main/code_0200aed8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov088_02181f00 = {{func_ov088_0217e4c8, 0xe6, 0xc1}, func_ov088_0217dcb8};
Unk0201bc50A data_ov088_02181f0c[2] = {{-0x10000, 0, 0, 0x10000, 0, 0, 0}, {0x10000, 0, 0, 0, -0x10000, 0, 0}};

UnkStruct_0201325c *func_ov088_0217e4c8(void) {
    return new UnkStruct_02181f44();
}

s32 UnkStruct_02181f44::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    Unk02181f44A v1 = *(Unk02181f44A *) &mUnk_08;
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_564 = v1.mUnk_10 << 11;
    if (mUnk_564 == 0) {
        mUnk_564 = 0x3000;
    }
    mUnk_9c.mUnk_08 = mUnk_564;
    mUnk_55c = v1.mUnk_0c << 6;
    if (mUnk_55c != 0) {
        mUnk_55c = 0x40;
    }
    mUnk_568 = v1.mUnk_00;
    func_ov088_0217de68(3);
    mUnk_4d4[0].func_ov010_020db118(0);
    mUnk_4d4[1].func_ov010_020db118(1);
    UnkStruct_02039208 v2(v1.mUnk_1c << 12, 0x1000, 0x1000);
    if (v2.x == 0) {
        v2.x = 0x1000;
    }
    for (s32 i = 0; i < 2; i++) {
        if (i != 0) {
            data_ov088_02181f0c[i].mUnk_14 = -mUnk_9c.mUnk_08;
        } else {
            data_ov088_02181f0c[i].mUnk_14 = mUnk_9c.mUnk_08;
        }
        mUnk_3f4[i].func_0201bc50(this, &data_ov088_02181f0c[i], (UnkStruct_020030d8 *) &v2);
        mUnk_3f4[i].mUnk_50 = 1;
        mUnk_3f4[i].func_0201c080();
    }
    mUnk_558 = ((((s64) v2.x << 16) + 0x800) >> 12);
    mUnk_550[0] = -mUnk_558;
    mUnk_550[1] = mUnk_558;
    mUnk_3b4 = 1;
    return TRUE;
}

s32 UnkStruct_02181f44::func_v15() {
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_4d4[i].func_ov010_020db1b4(0x4ee) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 UnkStruct_02181f44::func_v3() {
    return TRUE;
}

void UnkStruct_02181f44::func_v12() {}

s32 UnkStruct_02181f44::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    UnkStruct_02039208 v3;
    UnkStruct_02039208 v4(0, 0, 0);
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    for (s32 i = 0; i < 2; i++) {
        v3 = v1;
        v3.x = v3.x + mUnk_550[i];
        reg_G3_MTX_PUSH = 0;
        mUnk_4d4[i].func_ov010_020daf10(&v3, &v4, mUnk_558, v2.mUnk_08);
        reg_G3_MTX_POP = 1;
    }
    return TRUE;
}

BOOL UnkStruct_02181f44::func_v20() {
    func_ov088_0217ddec();
    mUnk_3f4[0].func_v2();
    mUnk_3f4[1].func_v2();
    func_ov000_0209adb0(0);
    return TRUE;
}

void UnkStruct_02181f44::func_ov088_0217e0e8() {
    Unk02181f44A v1 = *(Unk02181f44A *) &mUnk_08;
    mUnk_54c = v1.mUnk_18 * 30;
}

void UnkStruct_02181f44::func_ov088_0217e0c0() {
    if (func_ov088_0217dcd8(1) != 0) {
        return;
    }
    func_ov088_0217de68(1);
}

void UnkStruct_02181f44::func_ov088_0217e0bc() {}

void UnkStruct_02181f44::func_ov088_0217e07c() {
    mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_55c;
    if (mUnk_9c.mUnk_08 >= mUnk_564) {
        func_ov088_0217de68(2);
    }
    func_ov088_0217dd7c();
}

void UnkStruct_02181f44::func_ov088_0217e054() {
    mUnk_560 = 0x100;
    mUnk_55e = mUnk_560;
    mUnk_562 = 0x20;
    mUnk_566 = 3;
}

void UnkStruct_02181f44::func_ov088_0217dfd4() {
    mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - mUnk_55e;
    mUnk_55e = mUnk_55e - mUnk_562;
    if (mUnk_55e < -mUnk_560) {
        mUnk_560 /= 2;
        mUnk_55e = mUnk_560;
        mUnk_566 = mUnk_566 - 1;
        if (mUnk_566 == 0) {
            func_ov088_0217de68(3);
        }
    }
    func_ov088_0217dd7c();
}

void UnkStruct_02181f44::func_ov088_0217dfac() {
    Unk02181f44A v1 = *(Unk02181f44A *) &mUnk_08;
    mUnk_54c = v1.mUnk_14 * 30;
}

void UnkStruct_02181f44::func_ov088_0217df7c() {
    if (func_ov088_0217dcd8(0) != 0) {
        func_ov088_0217de68(4);
    }
    func_ov088_0217dd7c();
}

void UnkStruct_02181f44::func_ov088_0217df78() {}

void UnkStruct_02181f44::func_ov088_0217df3c() {
    mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - mUnk_55c;
    if (mUnk_9c.mUnk_08 <= 0) {
        func_ov088_0217de68(5);
    }
    func_ov088_0217dd7c();
}

void UnkStruct_02181f44::func_ov088_0217df14() {
    mUnk_560 = 0x100;
    mUnk_55e = mUnk_560;
    mUnk_562 = 0x20;
    mUnk_566 = 3;
}

void UnkStruct_02181f44::func_ov088_0217de94() {
    mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_55e;
    mUnk_55e = mUnk_55e - mUnk_562;
    if (mUnk_55e < -mUnk_560) {
        mUnk_560 /= 2;
        mUnk_55e = mUnk_560;
        mUnk_566 = mUnk_566 - 1;
        if (mUnk_566 == 0) {
            func_ov088_0217de68(0);
        }
    }
    func_ov088_0217dd7c();
}

void UnkStruct_02181f44::func_ov088_0217de68(s32 a) {
    mUnk_544 = a;
    mUnk_53c = data_ov088_021826d0[a];
    mUnk_548 = 1;
}

void UnkStruct_02181f44::func_ov088_0217ddec() {
    if (mUnk_548 != 0) {
        (this->*data_ov088_021826a0[mUnk_544])();
        mUnk_548 = 0;
    }
    (this->*mUnk_53c)();
}

void UnkStruct_02181f44::func_ov088_0217dd7c() {
    for (s32 i = 0; i < 2; i++) {
        Unk0201b0e8B *v1 = mUnk_3f4[i].mUnk_10;
        while (v1 != 0) {
            UnkStruct_020986e0 *v2 = v1->mUnk_04;
            if (v2->mUnk_11c == 1) {
                ((UnkStruct_021284e8 *) v2)->mUnk_9c4 = ((UnkStruct_021284e8 *) v2)->mUnk_9c4 | 1;
            }
            v1 = v1->mUnk_0c;
        }
    }
    mUnk_3f4[0].mUnk_4c = mUnk_9c.mUnk_08;
    mUnk_3f4[1].mUnk_4c = -mUnk_9c.mUnk_08;
}

BOOL UnkStruct_02181f44::func_ov088_0217dcd8(s32 a) {
    BOOL v1 = FALSE;
    if (mUnk_334 == 0) {
        mUnk_54c = mUnk_54c - 1;
        if (mUnk_54c == 0) {
            v1 = TRUE;
        }
        if (a != 0) {
            v1 = v1 ^ 1;
        }
        return v1;
    }
    if (mUnk_568 != 0) {
        if ((data_0208af3c & mUnk_334) == 0) {
            return TRUE;
        }
    } else if ((data_0208af3c & mUnk_334) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL func_ov088_0217dcb8(void) {
    func_ov010_020db1e0(0x4ee);
    return TRUE;
}

Unk02181f44Fn data_ov088_021826a0[6] = {
    &UnkStruct_02181f44::func_ov088_0217e0e8, &UnkStruct_02181f44::func_ov088_0217e0bc,
    &UnkStruct_02181f44::func_ov088_0217e054, &UnkStruct_02181f44::func_ov088_0217dfac,
    &UnkStruct_02181f44::func_ov088_0217df78, &UnkStruct_02181f44::func_ov088_0217df14,
};

Unk02181f44Fn data_ov088_021826d0[6] = {
    &UnkStruct_02181f44::func_ov088_0217e0c0, &UnkStruct_02181f44::func_ov088_0217e07c,
    &UnkStruct_02181f44::func_ov088_0217dfd4, &UnkStruct_02181f44::func_ov088_0217df7c,
    &UnkStruct_02181f44::func_ov088_0217df3c, &UnkStruct_02181f44::func_ov088_0217de94,
};
