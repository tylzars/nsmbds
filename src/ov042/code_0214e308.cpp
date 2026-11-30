#include "ov042/code_0214e308.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "code_01ffe660.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_02012638.h"
#include "main/code_02013c00.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_021526e0::~UnkStruct_021526e0() {}

Unk0204ccec *func_ov042_0214e420(UnkStruct_02039208 *a, u32 b) {
    return func_ov000_020a0b64(0x28, (b & 0x1113) | 0x8000, a, 0, 0, 0);
}

BOOL UnkStruct_021526e0::func_v21() {
    Unk0200ace4 v1;
    v1.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v1.mUnk_08 = mUnk_378.mUnk_04 << 11;
    v1.mUnk_0c = mUnk_378.mUnk_08 << 11;
    mUnk_62a = 0;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1, (s8) data_02085a7c) != 0) {
        mUnk_62a = 1;
        return 0;
    }
    return 0;
}

BOOL UnkStruct_021526e0::func_ov042_0214e4d8(UnkStruct_020986e0 *a) {
    if (a->func_v25(this, 0, 0x4000, 0) != 0) {
        u8 r = func_ov000_020a0444(a);
        if (mUnk_2bd != r) {
            mUnk_2bd = r;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_d0 = -mUnk_d0;
            mUnk_e0 = -mUnk_e0;
        }
        return 1;
    }
    return 0;
}

void UnkStruct_021526e0::func_ov000_0209ce08() {
    Unk02020608 *r5 = func_02020608(mUnk_11e);
    UnkStruct_02039208 v1;
    u8 r4 = func_ov000_020a047c((UnkStruct_020986e0 *) r5);
    Unk021526e0Fn f = data_ov042_02152628;
    BOOL e = mUnk_5bc == f;
    if (e != 0 || func_ov011_0212bba4((UnkStruct_020986e0 *) r5) == 1 || mUnk_0c == 0x7b) {
        if (func_ov011_0212bba4((UnkStruct_020986e0 *) r5) == 1 && mUnk_628 == 1) {
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            func_ov000_0209d84c();
            return;
        }
        s32 t1 = mUnk_390.mUnk_08 + mUnk_39c.mUnk_08;
        s32 t2 = mUnk_390.mUnk_04 + mUnk_39c.mUnk_04;
        s32 t3 = t1 >> 1;
        s32 t4 = t2 >> 1;
        v1.mUnk_04 = t4;
        v1.mUnk_08 = t3;
        v1.mUnk_0c = 0x200000;
        func_02022b64(0xb6, &v1);
        func_02022b64(0xb7, &v1);
        func_02022b64(0xb8, &v1);
        func_02022b64(0xb9, &v1);
        func_ov042_02151548(data_ov042_021526b8);
        mUnk_3df = 1;
        func_v37((UnkStruct_020986e0 *) r5);
        mUnk_e0 = data_ov000_020c1f3c[r4];
        mUnk_d0 = mUnk_e0;
    } else {
        func_ov042_0214e4d8((UnkStruct_020986e0 *) r5);
    }
}

void UnkStruct_021526e0::func_ov000_0209d158() {
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    UnkStruct_020986e0::func_ov000_0209d158();
}

void UnkStruct_021526e0::func_ov000_0209d2a0() {
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    UnkStruct_020986e0::func_ov000_0209d2a0();
}

void UnkStruct_021526e0::func_ov000_0209d84c() {
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    UnkStruct_020986e0::func_ov000_0209d84c();
}

void UnkStruct_021526e0::func_ov000_0209d568() {
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    UnkStruct_020986e0::func_ov000_0209d568();
}

void UnkStruct_021526e0::func_ov000_0209d920() {
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    UnkStruct_020986e0::func_ov000_0209d920();
}

void UnkStruct_021526e0::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    func_ov000_020a4658(&mUnk_120);
    if (mUnk_628 != 1 || (mUnk_08 & 0x10) == 0) {
        mUnk_628 = 2;
        mUnk_f0 = 0x1c59;
        mUnk_f4 = 0x1c59;
        mUnk_f8 = 0x1c59;
    }
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    UnkStruct_020986e0::func_ov000_0209c9d0(a, b, c, d);
}

void UnkStruct_021526e0::func_ov000_0209d988() {
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    s32 s = mUnk_340;
    if (s != 0) {
        if (s == 9) {
            func_v39();
        } else if (s == 7) {
            func_v33();
        } else if (s == 5) {
            func_v36();
        }
        mUnk_340 = 0;
    }
    mUnk_2bd = mUnk_3e2;
    if (mUnk_628 == 1 && (mUnk_08 & 0x10) != 0) {
        func_ov000_0209c9d0(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
        return;
    }
    mUnk_626 = 1;
    mUnk_d0 = data_ov000_020c4ed4[mUnk_2bd] >> 1;
    mUnk_d4 = 0x3800;
    mUnk_d8 = 0;
    mUnk_629 = 0;
    func_ov042_02151548(data_ov042_021526b0);
}

void UnkStruct_021526e0::func_ov000_0209d9fc() {
    s32 s = mUnk_340;
    if (s == 7 || s == 9) {
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov000_020c4ecc[mUnk_2bd];
    }
}

BOOL UnkStruct_021526e0::func_v3() {
    s32 i;
    for (i = 0; i < func_020202a0(); i++) {
        Unk02020608 *q = func_02020608(i);
        if (q != 0 && (UnkStruct_020986e0 *) q->mUnk_688 == this) {
            func_ov011_0212bde0(q, this);
        }
    }
    return 1;
}

void UnkStruct_021526e0::func_v12() {}

BOOL UnkStruct_021526e0::func_v9() {
    if (mUnk_627 != 0) {
        Unk0214e308B *p = (Unk0214e308B *) func_0204d6a8(mUnk_5e8);
        if (p != 0) {
            Unk0214e308A *q = &p->mUnk_59c;
            mUnk_5c.mUnk_04 = q->mUnk_04;
            mUnk_5c.mUnk_08 = q->mUnk_08;
            mUnk_5c.mUnk_0c = q->mUnk_0c;
        } else {
            p = (Unk0214e308B *) func_0204d6a8(mUnk_5ec);
            if (p != 0) {
                Unk0214e308A *q = &p->mUnk_4c8;
                mUnk_5c.mUnk_04 = q->mUnk_04;
                mUnk_5c.mUnk_08 = q->mUnk_08;
                mUnk_5c.mUnk_0c = q->mUnk_0c;
            }
        }
    }
    if (mUnk_62a != 0) {
        return 1;
    }
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_ov000_02099440();
    if (mUnk_628 == 1) {
        v1.mUnk_08 = v1.mUnk_08 + 0x6000;
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        mUnk_49c.mUnk_60 = data_0208b6e8;
        mUnk_49c.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    } else {
        v1.mUnk_08 = v1.mUnk_08 - 0x1000;
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        func_02044a24(&data_0208b6e8, 0, 0x6000, 0);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        func_02044a24(&data_0208b6e8, 0, -0x6000, 0);
        if (mUnk_628 == 0 || mUnk_628 == 4) {
            mUnk_3f4.mUnk_60 = data_0208b6e8;
            mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
        } else {
            mUnk_52c.mUnk_60 = data_0208b6e8;
            mUnk_52c.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
        }
        if (data_02085a98 == 1) {
            s32 r1 = v1.mUnk_04;
            s32 f = 0;
            if (r1 < 0x10000) {
                v1.mUnk_04 = r1 + 0x100000;
                f = 1;
            } else if (r1 > 0xf0000) {
                v1.mUnk_04 = r1 - 0x100000;
                f = 1;
            }
            if (f != 0) {
                func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
                func_02044888(&data_0208b6e8, v2.mUnk_06);
                func_0204485c(&data_0208b6e8, v2.mUnk_08);
                func_02044a24(&data_0208b6e8, 0, 0x6000, 0);
                func_020448b4(&data_0208b6e8, v2.mUnk_04);
                func_02044a24(&data_0208b6e8, 0, -0x6000, 0);
                if (mUnk_628 == 0 || mUnk_628 == 4) {
                    mUnk_3f4.mUnk_60 = data_0208b6e8;
                    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
                } else {
                    mUnk_52c.mUnk_60 = data_0208b6e8;
                    mUnk_52c.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
                }
            }
        }
    }
    return 1;
}

void UnkStruct_021526e0::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (mUnk_627 != 0) {
        return;
    }
    BOOL t = ((Unk02020608 *) b)->mUnk_7a9 == 6;
    if (t) {
        mUnk_3c6[b->mUnk_11e] = 0x20;
        return;
    }
    u32 u = (*(u32 *) ((u8 *) a + 0x3c) & 0x80000000) >> 31;
    u8 r5 = u;
    s32 r4 = *(s32 *) ((u8 *) a + 0x64);
    if (func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        if ((r5 == 0 && b->mUnk_b4 > 0) || (r5 != 0 && b->mUnk_b4 < 0)) {
            b->mUnk_b4 = 0;
        }
        if (mUnk_2bd == r5) {
            return;
        }
        Unk021526e0Fn f = data_ov042_02152630;
        BOOL e = mUnk_5bc == f;
        if (e == 0) {
            return;
        }
        func_ov042_02151548(data_ov042_02152610);
    } else {
        Unk021526e0Fn f = data_ov042_021525c0;
        BOOL e = mUnk_5bc == f;
        if (e != 0) {
            if (func_ov000_020a0048((UnkStruct_020a0048 *) b) != 0) {
                return;
            }
            func_v37(b);
            return;
        }
        if (mUnk_62c != 0 && r4 < 0 && -(r4 << 1) < 0x6000) {
            mUnk_3c6[b->mUnk_11e] = 0;
            return;
        }
        func_ov042_0214e4d8(b);
    }
}
