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
#include "main/code_02025f50.h"
#include "ov130/unk_types.h"
#include "code_0205a340.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

u8 data_ov130_02138678[4] = {0x00, 0x38, 0x2c, 0x24};
u8 data_ov130_0213867c[4] = {0x00, 0x2a, 0x1e, 0x12};
u8 data_ov130_02138680[4][4] = {
    {0x60, 0xd0, 0xd0, 0xd0},
    {0x30, 0x80, 0xd0, 0xd0},
    {0x20, 0x60, 0xa0, 0xd0},
    {0x18, 0x48, 0x78, 0xa8},
};

void *func_ov130_02124a5c(void *a, u32 b) {
    func_02009864(a, b);
    return a;
}

Unk0204430c *func_ov130_02124a48(Unk0204430c *a) {
    func_02044430(a);
    return a;
}

BOOL func_ov130_02124a40(Unk0204430c *a) {
    return 1;
}

NNSG3dResFileHeader *func_ov130_02124a00(Unk0204430c *a) {
    NNSG3dResFileHeader *v1 = (NNSG3dResFileHeader *) func_02044358(a);
    if (a->mReferenceCount == 1 && v1 != 0) {
        NNS_G3dResDefaultSetup((u32 *) v1);
        func_ov130_02124a40(a);
    }
    return v1;
}

void *func_ov130_021249ec(void *a, u32 b) {
    func_02009864(a, b);
    return a;
}

Unk0204430c *func_ov130_021249d8(Unk0204430c *a) {
    func_02044430(a);
    return a;
}

Unk0205a70c *func_ov130_021249cc(Unk0204430c *a) {
    return (Unk0205a70c *) func_02044358(a);
}

UnkStruct_0212497c::UnkStruct_0212497c() {}

UnkStruct_0212497c::~UnkStruct_0212497c() {}

void UnkStruct_0212497c::func_ov130_02124934(s32 a, s32 b, s32 c, s16 d, s16 e) {
    mUnk_14 = a;
    mUnk_04 = b;
    mUnk_06 = c;
    mUnk_08 = d;
    mUnk_0a = e;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_1c = 0;
    if (mUnk_14 >= 1) {
        mUnk_11 = 1;
    }
    mUnk_18 = 10;
}

void UnkStruct_0212497c::UpdateItem() {
    if (mUnk_0c <= 0) {
        return;
    }
    mUnk_0c = mUnk_0c - data_0203996c;
    if (mUnk_0c > 0) {
        return;
    }
    if (mUnk_10 != 0) {
        mUnk_10 = 0;
    } else {
        mUnk_10 = 1;
    }
}

void UnkStruct_0212497c::DrawItem() {}

BOOL UnkStruct_0212497c::func_ov130_021247e4(s32 a) {
    if (mUnk_11 == 0 || mUnk_0c != 0) {
        return 0;
    }
    if (a < 0) {
        a = data_020887f0;
    }
    s32 v1 = 0;
    s32 v2 = 0;
    if (data_0208b4c8[a].mDown != 0) {
        s32 v3 = data_0208b4c8[a].mX - mUnk_04;
        s32 v4 = data_0208b4c8[a].mY - mUnk_06;
        if (v3 >= -mUnk_08 && v3 <= mUnk_08 && v4 >= -mUnk_0a && v4 <= mUnk_0a) {
            v2 = 1;
        }
    }
    if (v2 != 0) {
        s32 v5 = mUnk_14;
        if ((v5 == 1 && data_0208b4c8[a].mUnk_01 != 0) || (v5 == 2 && mUnk_1c == 0)) {
            v1 = 1;
        }
    }
    mUnk_1c = v2;
    return v1;
}

void UnkStruct_0212497c::func_ov130_021247b8() {
    if (mUnk_10 == 0) {
        mUnk_10 = 1;
        return;
    }
    func_ov130_02124794();
}

void UnkStruct_0212497c::func_ov130_02124794() {
    if (mUnk_10 != 0) {
        mUnk_10 = 0;
    } else {
        mUnk_10 = 1;
    }
    mUnk_0c = mUnk_18;
}

UnkStruct_021246cc::UnkStruct_021246cc() {
    mUnk_20 = data_020391e8;
    mUnk_2c = data_020391e8;
}

UnkStruct_021246cc::~UnkStruct_021246cc() {
    mUnk_2c = data_020391e8;
    mUnk_20 = data_020391e8;
}

void UnkStruct_021246cc::func_ov130_0212469c(s32 a, s32 b, s32 c, s16 d, s16 e) {
    func_ov130_02124934(a, b, c, d, e);
    mUnk_3c = 0;
}

void UnkStruct_021246cc::UpdateItem() {
    if (mUnk_3c != 0) {
        if (mUnk_3c == 2) {
            ((UnkStruct_020391e8 *) &mUnk_20)->ApproachTarget((UnkStruct_020391e8 *) &mUnk_2c, 0x400, mUnk_38, 0x800);
        } else {
            func_02043d5c((UnkStruct_020391e8 *) &mUnk_20, (UnkStruct_020391e8 *) &mUnk_2c, mUnk_38);
        }
        mUnk_04 = mUnk_24 >> 12;
        mUnk_06 = mUnk_28 >> 12;
        if (mUnk_04 == (s16) (mUnk_30 >> 12) && mUnk_06 == (s16) (mUnk_34 >> 12)) {
            mUnk_3c = 0;
        }
    }
    UnkStruct_0212497c::UpdateItem();
}

BOOL UnkStruct_021246cc::func_ov130_021245d0(s32 a) {
    if (mUnk_3c != 0) {
        return 0;
    }
    return func_ov130_021247e4(a);
}

void UnkStruct_021246cc::func_ov130_0212456c(UnkStruct_020391e8 *a, s32 b) {
    if (mUnk_04 == a->mUnk_04 >> 12 && mUnk_06 == a->mUnk_08 >> 12) {
        return;
    }
    mUnk_24 = mUnk_04 << 12;
    mUnk_28 = mUnk_06 << 12;
    mUnk_30 = a->mUnk_04;
    mUnk_34 = a->mUnk_08;
    mUnk_38 = b;
    mUnk_3c = 1;
}

void UnkStruct_021246cc::func_ov130_021244e8(UnkStruct_020391e8 *a, s32 b) {
    if (mUnk_3c == 2 && a->IsEqualTo(&mUnk_30) != 0) {
        return;
    }
    if (mUnk_04 == a->mUnk_04 >> 12 && mUnk_06 == a->mUnk_08 >> 12) {
        return;
    }
    mUnk_24 = mUnk_04 << 12;
    mUnk_28 = mUnk_06 << 12;
    mUnk_30 = a->mUnk_04;
    mUnk_34 = a->mUnk_08;
    mUnk_38 = b;
    mUnk_3c = 2;
}

UnkStruct_02124450::UnkStruct_02124450() {
    mUnk_40 = data_020391e8;
    mUnk_4c = data_020391e8;
}

UnkStruct_02124450::~UnkStruct_02124450() {
    mUnk_4c = data_020391e8;
    mUnk_40 = data_020391e8;
}

void UnkStruct_02124450::func_ov130_021243c4(s16 a, s16 b, s32 c, u8 d) {
    if (c != 0) {
        mUnk_5c = 0x46;
    } else {
        mUnk_5c = 0x9d;
    }
    mUnk_50 = a << 12;
    mUnk_54 = b << 12;
    mUnk_58 = d;
    if (d == 0) {
        b = (s16) (b + 0x30);
    }
    func_ov130_0212469c(1, a, b, 0x10, 0x10);
    s16 v1 = mUnk_04;
    s16 v2 = mUnk_06;
    mUnk_44 = v1 << 12;
    mUnk_48 = v2 << 12;
}

void UnkStruct_02124450::UpdateItem() {
    if (data_0208b614->IsFadeClear() != 0) {
        if (mUnk_58 != 0) {
            func_ov130_02124248(1);
        } else {
            func_ov130_02124248(0);
        }
    }
    UnkStruct_021246cc::UpdateItem();
}

void UnkStruct_02124450::DrawItem() {
    func_ov130_02126290(data_02042590[mUnk_5c + mUnk_10], mUnk_04, mUnk_06);
}

BOOL UnkStruct_02124450::func_ov130_021242c4(s32 a) {
    BOOL v1;
    if (data_0208b614->IsFadeClear() == 0) {
        return 0;
    }
    v1 = func_ov130_021245d0(a);
    if (v1 != 0) {
        func_ov130_021247b8();
        mUnk_11 = 0;
        func_ov130_021232bc(0x1f);
    }
    return v1;
}

void UnkStruct_02124450::func_ov130_02124248(s32 a) {
    if (a != 0) {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = mUnk_50;
        v1.mUnk_08 = mUnk_54;
        func_ov130_0212456c(&v1, 0x4000);
    } else {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = mUnk_44;
        v2.mUnk_08 = mUnk_48;
        func_ov130_0212456c(&v2, 0x4000);
    }
}

UnkStruct_021241bc::UnkStruct_021241bc() {
    mUnk_40 = data_020391e8;
}

UnkStruct_021241bc::~UnkStruct_021241bc() {
    mUnk_40 = data_020391e8;
}

void UnkStruct_021241bc::func_ov130_02124154(s16 a, s16 b, u8 c, u8 d) {
    mUnk_50 = 150;
    mUnk_44 = a << 12;
    mUnk_48 = b << 12;
    mUnk_4c = d;
    if (d == 0) {
        b = (s16) (b - 0x30);
    }
    mUnk_52 = c;
    func_ov130_0212469c(0, a, b, 8, 0x38);
}

void UnkStruct_021241bc::UpdateItem() {
    if (data_0208b614->IsFadeClear() != 0 && mUnk_4c != 0) {
        func_ov130_02124088();
    }
    UnkStruct_021246cc::UpdateItem();
}

void UnkStruct_021241bc::DrawItem() {
    if (mUnk_52 == 0) {
        return;
    }
    func_ov130_02126290(data_02042590[mUnk_50 + mUnk_10], mUnk_04, mUnk_06);
}

void UnkStruct_021241bc::func_ov130_02124088() {
    UnkStruct_020391e8 a;
    a.mUnk_04 = mUnk_44;
    a.mUnk_08 = mUnk_48;
    func_ov130_0212456c(&a, 0x4000);
}

UnkStruct_02124000::UnkStruct_02124000() {}

UnkStruct_02124000::~UnkStruct_02124000() {}

void UnkStruct_02124000::func_ov130_02123f80(s32 a, s32 b, s32 c, s32 d) {
    func_ov130_0212469c(0, b, c, 0x58, 0x10);
    mUnk_40 = a;
    mUnk_42 = a;
    mUnk_43 = d;
    mUnk_44 = 0;
    mUnk_45 = 0;
    Unk02088850 *v1 = &data_02088850[a];
    if (v1->mUnk_1d == 0) {
        v1 = 0;
    }
    v1->RenderTextToObjVram(2, a, 0, 0);
}

void UnkStruct_02124000::DrawItem() {
    s32 v2;
    if (mUnk_44 != 0) {
        mUnk_45++;
        if (mUnk_45 >= 60) {
            mUnk_45 = 0;
        }
        if (mUnk_45 >= 36) {
            v2 = 5;
        } else {
            v2 = 6;
        }
    } else {
        v2 = -1;
    }
    Unk02124000A p;
    p.x = mUnk_04;
    p.y = mUnk_06;
    if (mUnk_43 != 1) {
        func_ov130_02125c28(0, data_02042590[mUnk_42 + 0xd3], p.x, p.y, -1, -1, 0x1000, 0x1000, 0, -1);
        func_ov130_02125c28(0, data_02042590[mUnk_40], p.x, p.y, v2, -1, 0x1000, 0x1000, 0, -1);
    }
    if (mUnk_43 != 0) {
        func_ov130_02126290(data_02042590[mUnk_42 + 0xd3], p.x, p.y);
        func_ov130_021262dc(data_02042590[mUnk_40], p.x, p.y, v2, -1);
    }
}

void UnkStruct_02124000::func_ov130_02123e18() {
    if (mUnk_42 == data_020887f0) {
        mUnk_44 = 1;
        mUnk_45 = 0;
    }
}

UnkStruct_02123db0::UnkStruct_02123db0() {}

UnkStruct_02123db0::~UnkStruct_02123db0() {}

void UnkStruct_02123db0::func_ov130_02123d8c(s32 a) {
    func_ov130_02123f80(a, 0x180, 0x60, 1);
}

void UnkStruct_02123db0::func_ov130_02123c98() {
    if (mUnk_42 != data_020887f0) {
        mUnk_04 = 0x168;
        mUnk_06 = data_ov130_02138680[data_02088804 - 1][mUnk_42];
    }
    s32 v1 = data_ov130_02138680[data_02088804 - 1][mUnk_42] << 12;
    UnkStruct_020391e8 a(0x80000, v1);
    {
        UnkStruct_020391e8 b(0x80000, v1);
        func_ov130_021244e8(&b, 0x20000);
    }
    Unk02088850 *v2 = &data_02088850[mUnk_42];
    if (v2->mUnk_1d == 0) {
        v2 = 0;
    }
    v2->RenderTextToObjVram(1, mUnk_42, 0, 0);
}

UnkStruct_02123c30::UnkStruct_02123c30() {}

UnkStruct_02123c30::~UnkStruct_02123c30() {}

void UnkStruct_02123c30::func_ov130_02123b20(s32 a, s32 b, s32 c) {
    u8 v1;
    s32 v2;
    s32 v3;
    for (v1 = 0; a != data_ov130_0213accc[v1]; v1++) {
    }
    v2 = data_02088804 - 1;
    v3 = (u8) (v1 * data_ov130_02138678[v2] + data_ov130_0213867c[v2]);
    if (c != 0) {
        func_ov130_02123f80(a, (s16) (v1 * 12 + 120), v3, b);
    } else {
        func_ov130_02123f80(a, 0x80, v3, b);
    }
    func_ov130_02123e18();
    mUnk_48 = data_ov130_0213acd8[data_ov130_0213accc[v1]];
    mUnk_4d = data_ov130_0213acd0[(u8) a];
    v2 = data_02088804 - 1;
    if (mUnk_4d >= v2) {
        mUnk_4d = v2;
    }
    mUnk_4c = c;
}

void UnkStruct_02123c30::DrawItem() {
    if (mUnk_4c != 0) {
        func_ov130_02125c28(0, data_02042590[mUnk_4d + 0x35], mUnk_04 - 88, mUnk_06 + 8, -1, -1, 0x1000, 0x1000, 0, -1);
        s32 v1 = mUnk_48;
        BOOL v2 = 0;
        if (v1 >= 100) {
            func_ov130_02125c28(0, data_02042590[v1 / 100 + 4], mUnk_04 + 60, mUnk_06 + 4, -1, -1, 0x1000, 0x1000, 0,
                                -1);
            v1 = v1 % 100;
            v2 = 1;
        }
        if (v2 != 0 || v1 >= 10) {
            func_ov130_02125c28(0, data_02042590[v1 / 10 + 4], mUnk_04 + 68, mUnk_06 + 4, -1, -1, 0x1000, 0x1000, 0,
                                -1);
        }
        func_ov130_02125c28(0, data_02042590[v1 % 10 + 4], mUnk_04 + 76, mUnk_06 + 4, -1, -1, 0x1000, 0x1000, 0, -1);
    }
    UnkStruct_02124000::DrawItem();
}
