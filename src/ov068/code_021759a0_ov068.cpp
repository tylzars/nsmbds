#include "ov068/code_021759a0_ov068.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_02099b6c.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02022a50.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_02179194::~UnkStruct_02179194() {}

void UnkStruct_02179194::func_ov000_0209ce08() {
    Unk02020608 *v1 = func_02020608(mUnk_11e);
    UnkStruct_02039208 v3;
    u8 v2 = func_ov000_020a047c((UnkStruct_020986e0 *) v1);
    s32 v4 = (mUnk_390.mUnk_08 + mUnk_39c.mUnk_08) >> 1;
    s32 v5 = mUnk_390.mUnk_04 + mUnk_39c.mUnk_04;
    v3.mUnk_0c = 0x200000;
    v3.mUnk_04 = v5 >> 1;
    v3.mUnk_08 = v4;
    func_02022b64(0xb6, &v3);
    func_02022b64(0xb7, &v3);
    func_02022b64(0xb8, &v3);
    func_02022b64(0xb9, &v3);
    func_ov068_021774b8(data_ov068_021790e0, 0);
    mUnk_3df = 1;
    func_v37((UnkStruct_020986e0 *) v1);
    mUnk_e0 = data_ov000_020c1f3c[v2];
    mUnk_d0 = mUnk_e0;
}

void UnkStruct_02179194::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    UnkStruct_020986e0::func_ov000_0209c9d0(a, b, c, d);
    mUnk_581 = 2;
}

void UnkStruct_02179194::func_ov000_0209d9fc() {
    s32 v1 = mUnk_340;
    if (v1 == 7 || v1 == 9) {
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov000_020c4ecc[mUnk_2bd];
    }
}

void UnkStruct_02179194::func_ov000_0209d988() {
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    s32 v1 = mUnk_340;
    if (v1 != 0) {
        if (v1 == 9) {
            func_v39();
        } else if (v1 == 7) {
            func_v33();
        } else if (v1 == 5) {
            func_v36();
        }
        mUnk_340 = 0;
    }
    mUnk_580 = 1;
    mUnk_2bd = mUnk_3e2;
    mUnk_d0 = data_ov000_020c4ed4[mUnk_2bd] >> 1;
    mUnk_d4 = 0x3800;
    mUnk_d8 = 0;
    func_ov068_021774b8(data_ov068_021790c8, 1);
}

BOOL UnkStruct_02179194::func_v3() {
    for (s32 i = 0; i < func_020202a0(); i++) {
        Unk02020608 *v1 = func_02020608(i);
        if (v1 != 0 && v1->mUnk_688 == this) {
            func_ov011_0212bde0(v1, this);
        }
    }
    return TRUE;
}

void UnkStruct_02179194::func_v12() {}

BOOL UnkStruct_02179194::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_02044a24(&data_0208b6e8, 0, 0x6000, 0);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, -0x6000, 0);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    func_ov000_02099440();
    if (mUnk_581 == 2) {
        mUnk_49c.mUnk_60 = data_0208b6e8;
        mUnk_49c.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    } else {
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    }
    return TRUE;
}

void UnkStruct_02179194::func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    s32 v1 = mUnk_16c;
    Unk02179194Fn f1 = data_ov068_021790d0;
    BOOL e1 = mUnk_52c == f1;
    if (e1 == 0) {
        Unk02179194Fn f2 = data_ov068_021790e8;
        BOOL e2 = mUnk_52c == f2;
        if (e2 == 0) {
            return;
        }
    }
    u8 v2 = mUnk_2bd;
    if ((v2 == 1 && v1 > 0) || (v2 == 0 && v1 < 0)) {
        func_ov068_021774b8(data_ov068_02179128, 0);
    }
}

BOOL UnkStruct_02179194::func_ov068_02175fc0(UnkStruct_020986e0 *a) {
    if (a->func_v25(this, 0, 0x4000, 0) != 0) {
        u8 v1 = func_ov000_020a0444(a);
        u32 v2 = mUnk_581 & 1;
        if ((v2 == 0 && mUnk_2bd != v1) || (v2 != 0 && mUnk_2bd == v1)) {
            mUnk_2bd ^= 1;
            if ((mUnk_581 & 1) != 0) {
                mUnk_9c.mUnk_06 = data_ov068_02178f74[mUnk_2bd];
            } else {
                mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            }
            mUnk_d0 = -mUnk_d0;
            mUnk_e0 = -mUnk_e0;
        }
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_02179194::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    u8 v1 = ((*(u32 *) ((u8 *) this + 0x15c) & 0x80000000) >> 31) ^ 1;
    Unk02179194Fn f1 = data_ov068_021790f8;
    BOOL e1 = mUnk_52c == f1;
    if (e1) {
        goto hit;
    }
    {
        Unk02179194Fn f2 = data_ov068_021790c0;
        BOOL e2 = mUnk_52c == f2;
        if (e2) {
            goto hit;
        }
    }
    {
        Unk02179194Fn f3 = data_ov068_02179148;
        BOOL e3 = mUnk_52c == f3;
        if (e3 == 0) {
            goto miss;
        }
    }
hit: {
    s32 r = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    if (r != 0) {
        if (r != 1) {
            return;
        }
        mUnk_d4 = 0;
        func_ov068_021774b8(data_ov068_021790d8, 0);
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        if ((v1 != 0 && b->mUnk_b4 > 0) || (v1 == 0 && b->mUnk_b4 < 0)) {
            b->mUnk_b4 = 0;
        }
        if (mUnk_2bd != v1) {
            return;
        }
        Unk02179194Fn f4 = data_ov068_02179118;
        BOOL e4 = mUnk_52c == f4;
        if (e4 == 0) {
            return;
        }
        func_ov068_021774b8(data_ov068_02179150, 0);
    } else {
        func_ov068_02175fc0(b);
    }
    return;
}
miss: {
    Unk02179194Fn f5 = data_ov068_02179108;
    BOOL e5 = mUnk_52c == f5;
    if (e5 == 0) {
        return;
    }
    if (func_ov000_020a0048((UnkStruct_020a0048 *) b) != 0) {
        return;
    }
    func_ov000_0209f574(b);
}
}

BOOL UnkStruct_02179194::func_v20() {
    func_ov068_02177454(0);
    func_ov000_0209c820(-0x300);
    Unk02179194Fn f = data_ov068_02179100;
    BOOL e = mUnk_52c == f;
    if (e != 0) {
        mUnk_c0 = 0x4000;
    }
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_02179194::func_ov068_02176474() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_2bc = 1;
    mUnk_3c0 = 1;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x8000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_34c = 0x6f;
    mUnk_581 = mUnk_08 & 3;
    if ((mUnk_581 & 1) != 0) {
        mUnk_580 = 1;
        mUnk_9c.mUnk_04 = -0x8000;
        mUnk_9c.mUnk_06 = data_ov068_02178f74[mUnk_2bd];
    } else {
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    }
    mUnk_558 = data_ov068_02178f80;
    mUnk_564 = data_ov068_02178f8c;
    mUnk_570 = data_ov068_02178f98;
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_564, (Unk020abcfcB *) &mUnk_558,
                              (Unk020abcfcB *) &mUnk_570, 0);
    mUnk_238 = mUnk_5c.mUnk_04;
    mUnk_53c = data_ov068_02178fb4;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &mUnk_53c, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    if ((mUnk_581 & 2) != 0) {
        mUnk_581 = 2;
        mUnk_d4 = 0;
        func_ov068_021774b8(data_ov068_02179120, 0);
    } else if (mUnk_581 == 0) {
        func_ov068_021774b8(data_ov068_02179170, 0);
    } else {
        mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + 0x4000;
        func_ov068_021774b8(data_ov068_02179178, 0);
    }
    return TRUE;
}

BOOL UnkStruct_02179194::func_v15() {
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) func_02009cb4(0x590), func_02009cb4(0x58f), 0, 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_49c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x591), 0, 0) != 0;
}

BOOL func_ov068_02176780(void) {
    func_02009c64(0x590, 0);
    func_02009c64(0x591, 0);
    func_02009c64(0x58f, 0);
    return TRUE;
}

BOOL UnkStruct_02179194::func_ov068_021767c0(s32 a) {
    s8 v1 = mUnk_582;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x1c00, 0);
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_d0 = 0;
        mUnk_582 = mUnk_582 + 1;
    } else if (v1 != -1) {
        s16 v3;
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_24c);
        func_ov000_02099040();
        if (mUnk_581 == 0) {
            if ((mUnk_24c & 0x1f40) != 0) {
                mUnk_d4 = 0;
            }
            v3 = data_ov000_020c4ec8[mUnk_2bd];
        } else {
            if ((mUnk_24c & 0xe000) != 0) {
                mUnk_d4 = 0;
            }
            v3 = data_ov068_02178f74[mUnk_2bd];
        }
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov000_020c4ed0[mUnk_2bd];
        if (mUnk_9c.mUnk_06 == v3) {
            func_ov068_021774b8(mUnk_534, 0);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

// non-matching: regs: v2 in r2 and the mUnk_24c load in r0 (ldrb r2 and ldr r0 at +0xe4/+0xe8) vs r0 and r2; lsl r1,
// r1, r2 vs lsl r1, r1, r0; ands r0, r1, r0 vs ands r1, r2, r1; eor r0, r2, #1 vs eor r0, r0, #1; 5 words differ (first
// +0xe4)
BOOL UnkStruct_02179194::func_ov068_02176914(s32 a) {
    s8 v1 = mUnk_582;
    if (v1 == 0) {
        mUnk_581 = 2;
        mUnk_2c6 = mUnk_2c6 & 0xfffe;
        mUnk_57e = 0x1ff;
        mUnk_bc = -0x300;
        mUnk_e4 = -0x4000;
        mUnk_3dd = 0;
        mUnk_582 = mUnk_582 + 1;
    } else if (v1 == -1) {
        mUnk_2c6 = mUnk_2c6 | 1;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_24c);
        func_ov000_02099040();
        if ((mUnk_24c & 0x1f40) != 0) {
            func_ov000_020998e4(0x300, 0x800, 0x800);
        }
        if ((mUnk_24c & 0xe000) != 0) {
            mUnk_d4 = 0;
        }
        u8 v2 = mUnk_2bd;
        if (((0x15 << v2) & mUnk_24c) != 0) {
            mUnk_2bd = v2 ^ 1;
            mUnk_d0 = -mUnk_d0;
            mUnk_e0 = -mUnk_e0;
        }
        if (func_ov068_02176a84() != 0) {
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            mUnk_580 = 0;
            mUnk_9c.mUnk_04 = 0;
            func_ov068_021774b8(data_ov068_02179110, 0);
            return TRUE;
        }
    }
    return TRUE;
}

BOOL UnkStruct_02179194::func_ov068_02176a84() {
    u16 v1 = mUnk_57c;
    if (v1 != 0) {
        mUnk_57c = v1 - 1;
        return FALSE;
    }
    mUnk_57e = mUnk_57e - 1;
    if (mUnk_57e < 0x60) {
        mUnk_2c6 = mUnk_2c6 | 1;
        if (mUnk_580 != 0) {
            mUnk_9c.mUnk_04 = data_ov068_02178f70[(mUnk_57e & 2) >> 1] + 0x8000;
        } else {
            mUnk_9c.mUnk_04 = data_ov068_02178f70[(mUnk_57e & 2) >> 1];
        }
        if (mUnk_57e == 0) {
            return TRUE;
        }
    }
    return FALSE;
}

void UnkStruct_02179194::func_v33() {
    func_ov000_0209faac();
    mUnk_558.mUnk_00 = mUnk_558.mUnk_00 & ~0x2700000;
    mUnk_564.mUnk_00 = mUnk_564.mUnk_00 & ~0x300000;
    mUnk_570.mUnk_00 = mUnk_570.mUnk_00 & ~0x2700000;
    mUnk_25e = -1;
}

void UnkStruct_02179194::func_v32() {
    func_ov000_0209faf4();
    mUnk_558.mUnk_00 = mUnk_558.mUnk_00 | 0x2700000;
    mUnk_564.mUnk_00 = mUnk_564.mUnk_00 | 0x300000;
    mUnk_570.mUnk_00 = mUnk_570.mUnk_00 | 0x2700000;
    mUnk_25e = mUnk_11e;
    mUnk_2c6 = mUnk_2c6 | 1;
    if (mUnk_580 != 0) {
        mUnk_9c.mUnk_04 = -0x8000;
    } else {
        mUnk_9c.mUnk_04 = 0;
    }
}

BOOL UnkStruct_02179194::func_v26() {
    if (func_ov068_02176a84() != 0) {
        mUnk_2bd = ((UnkStruct_020986e0 *) func_02020608(mUnk_11e))->mUnk_2bd;
        if (func_ov000_0209ff98() != 0) {
            func_ov000_020a4658((u8 *) &mUnk_120);
            func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
            func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
            func_ov000_0209c9d0(0, 0x3000, -0x300, 0);
            return TRUE;
        }
        func_v36();
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_580 = 0;
        mUnk_9c.mUnk_04 = 0;
        func_ov068_021774b8(data_ov068_02179130, 0);
        mUnk_340 = 0;
        return TRUE;
    }
    return func_ov000_0209fb3c();
}

void UnkStruct_02179194::func_v36() {
    func_ov000_020a00ac();
    mUnk_57c = 0;
}

void UnkStruct_02179194::func_v35() {
    func_ov000_020a012c();
    if (mUnk_57e > 0x60) {
        mUnk_57c = mUnk_57e;
    }
    mUnk_581 = 2;
}

void UnkStruct_02179194::func_v39() {
    func_ov000_0209f354();
    mUnk_558.mUnk_00 = mUnk_558.mUnk_00 & ~0x2700000;
    mUnk_564.mUnk_00 = mUnk_564.mUnk_00 & ~0x300000;
    mUnk_570.mUnk_00 = mUnk_570.mUnk_00 & ~0x2700000;
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_564, (Unk020abcfcB *) &mUnk_558,
                              (Unk020abcfcB *) &mUnk_570, 0);
    mUnk_25e = -1;
    mUnk_3df = 0;
    func_ov068_021774b8(data_ov068_02179138, 1);
}

void UnkStruct_02179194::func_v38() {
    func_ov000_0209f3d8();
    Unk02179194Fn f = data_ov068_02179140;
    BOOL e = mUnk_52c == f;
    if (e != 0) {
        mUnk_558.mUnk_00 = mUnk_558.mUnk_00 | 0x2400000;
        mUnk_570.mUnk_00 = mUnk_570.mUnk_00 | 0x2400000;
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, &data_ov068_02178fa4, (Unk020abcfcB *) &mUnk_558,
                                  (Unk020abcfcB *) &mUnk_570, 0);
        mUnk_25e = -1;
    } else {
        mUnk_558.mUnk_00 = mUnk_558.mUnk_00 | 0x2700000;
        mUnk_570.mUnk_00 = mUnk_570.mUnk_00 | 0x2700000;
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, &data_ov000_020c1fa8, (Unk020abcfcB *) &mUnk_558,
                                  (Unk020abcfcB *) &mUnk_570, 0);
        mUnk_25e = mUnk_11e;
    }
    mUnk_2c6 = mUnk_2c6 | 1;
    if (mUnk_580 != 0) {
        mUnk_9c.mUnk_04 = -0x8000;
    } else {
        mUnk_9c.mUnk_04 = 0;
    }
}
