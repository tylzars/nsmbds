#include "ov010/code_020e4ef8.h"
#include "main/code_020119e8.h"
#include "main/code_0201fb30.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"



inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020e6334::func_ov010_020e4ef8() {
    s16 v1[2];
    UnkStruct_020391e8 v2;
    v1[0] = 0;
    v1[1] = 0;
    v2.mUnk_04 = 0x1000;
    v2.mUnk_08 = 0x1000;
    mUnk_14.func_0200b3f4(mUnk_2c.x, mUnk_2c.y + 0x4000, mUnk_b0 & 0xff, 0, 3, (Unk020391e8 *) &v2, 0, v1,
                          0);
}

void UnkStruct_020e6334::func_ov010_020e4f74() {
    mUnk_14.func_0200b510(data_ov011_0212ed10, 1, 2, 0x1000, 0);
}

void UnkStruct_020e6334::func_ov010_020e4fac() {
    s32 v1;
    s32 v2;
    if (mUnk_ad == 0) {
        UnkStruct_021284e8 *v3 = data_ov000_020ca858(mUnk_2c.x >> 12, mUnk_2c.y >> 12, &v1, &v2);
        mUnk_ad = mUnk_ad + 1;
        mUnk_a0 = 0;
        mUnk_3c.x = data_ov010_021219bc[v3->mUnk_2bd ^ 1];
        mUnk_3c.y = 0;
        mUnk_3c.z = 0;
        mUnk_4c.x = 0x4000;
        mUnk_4c.y = -0x8000;
        mUnk_4c.z = 0;
        mUnk_78 = -0x300;
    } else if (mUnk_ad != -1) {
        func_ov010_020e58fc();
        func_ov010_020e5940();
        mUnk_a0 = mUnk_a0 + 1;
        s32 v4 = data_ov000_020cad94[data_02085a7c];
        if (-(v4 + mUnk_2c.y) >= 0xe0000) {
            func_ov010_020e64f0(mUnk_aa);
        }
    }
}

void UnkStruct_020e6334::func_ov010_020e50b4() {
    s32 v3 = data_02085a7c;
    s32 v1;
    s32 v2 = data_ov000_020cae1c[v3];
    v1 = -data_ov000_020cad94[v3];
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
        mUnk_a0 = 0;
        mUnk_3c.x = 0x1800;
        mUnk_3c.y = 0;
        mUnk_3c.z = 0;
        mUnk_4c.x = 0x4000;
        mUnk_4c.y = -0x8000;
        mUnk_4c.z = 0;
        mUnk_78 = 0x300;
        mUnk_80 = mUnk_2c.x;
        mUnk_84 = mUnk_2c.y;
        mUnk_2c.x = v2 + mUnk_80;
        mUnk_2c.y = v1 - mUnk_84;
    } else if (mUnk_ad != -1) {
        func_ov010_020e58fc();
        mUnk_80 = mUnk_80 + mUnk_3c.x;
        mUnk_84 = mUnk_84 + mUnk_3c.y;
        mUnk_a0 = mUnk_a0 + 1;
        mUnk_2c.x = v2 + mUnk_80;
        mUnk_2c.y = v1 - mUnk_84;
        if (mUnk_84 >= 0xe0000) {
            func_ov010_020e64f0(mUnk_aa);
        }
    }
}

static inline s32 func_ov010_020e51c8_inline(s32 v2) {
    return data_ov000_020cae1c[v2];
}

void UnkStruct_020e6334::func_ov010_020e51c8() {
    s32 c;
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
        s32 v1 = func_020202e0(mUnk_af) + 1;
        if (v1 >= 8) {
            v1 = 8;
        }
        func_020202f0(mUnk_af, v1);
    } else if (mUnk_ad != -1) {
        s32 v1 = func_020202e0(mUnk_af);
        UnkStruct_02039208 a;
        UnkStruct_02039208 b;
        s32 v2 = data_02085a7c;
        s32 v4 = func_ov010_020e51c8_inline(v2);
        s32 v3 = data_ov000_020cad94[v2];
        s32 v5 = -v3;
        b.x = data_ov010_021219ec[v1 - 1];
        b.y = 0x20000;
        b.z = 0;
        c = v5 - mUnk_2c.y;
        a.x = mUnk_2c.x - v4;
        a.y = c;
        a.z = 0;
        if (func_02043e30((Unk02039208 *) (&a), (Unk02039208 *) (&b), 0x8000) == 1) {
            if (func_020202c0(mUnk_af) < v1) {
                func_020202d0(mUnk_af, v1);
            }
            func_02012398(0x17b, &mUnk_2c);
            func_ov010_020e64f0(mUnk_aa);
            return;
        }
        mUnk_2c.x = a.x + v4;
        mUnk_2c.y = v5 - a.y;
        mUnk_a0 = mUnk_a0 + 1;
    }
}

void UnkStruct_020e6334::func_ov010_020e5338() {
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
        mUnk_3c.y = 0x2800;
        mUnk_ae = 0x28;
        mUnk_a0 = 0;
    } else if (mUnk_ad != -1) {
        mUnk_3c.y = mUnk_3c.y - 0x100;
        if (mUnk_3c.y < 0) {
            mUnk_3c.y = 0;
        }
        if (mUnk_ae == 0) {
            func_ov010_020e59f8(data_ov010_021267cc);
        } else {
            mUnk_ae = mUnk_ae - 1;
            func_ov010_020e5940();
            mUnk_a0 = mUnk_a0 + 1;
        }
    }
}

void UnkStruct_020e6334::func_ov010_020e53dc() {
    func_0200d578(&data_ov052_0215c4a8, mUnk_2c.x, mUnk_2c.y, 12, 0, 1, 0, 0, 0, 0);
}

void UnkStruct_020e6334::func_ov010_020e5424() {}

void UnkStruct_020e6334::func_ov010_020e5428() {
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
        mUnk_ae = 0;
    } else if (mUnk_ad != -1) {
        mUnk_ae = mUnk_ae + 1;
        if (mUnk_ae >= data_ov010_021219ac[mUnk_a4]) {
            mUnk_ae = 0;
            mUnk_a0 = mUnk_a0 + 1;
            if (mUnk_a0 >= data_ov010_021219b4[mUnk_a4]) {
                func_ov010_020e64f0(mUnk_aa);
                return;
            }
        }
        mUnk_a2 = data_ov010_02121a2c[(u8) (mUnk_a4 << 3) + mUnk_a0];
    }
}

void UnkStruct_020e6334::func_ov010_020e54f0() {
    func_0200d578(data_ov011_0212f08c[mUnk_a2], mUnk_2c.x, mUnk_2c.y, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_020e6334::func_ov010_020e553c() {
    mUnk_a0 = 0;
    mUnk_a2 = 0;
    mUnk_a4 = mUnk_ac - 10;
    mUnk_a6 = 0;
}

void UnkStruct_020e6334::func_ov010_020e555c() {
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
        mUnk_3c.y = 0x3000;
        mUnk_4c.y = -0x4000;
        mUnk_78 = -0x300;
        mUnk_5c.x = 0x1000;
        mUnk_5c.y = 0x1000;
        mUnk_a0 = 0;
        mUnk_a2 = 0;
        mUnk_a4 = 0;
        mUnk_a6 = 0;
        mUnk_90 = 5;
        mUnk_94 = 0;
        return;
    }
    if (mUnk_ad == -1) {
        return;
    }
    if (mUnk_a0 == 0) {
        func_ov010_020e58fc();
        func_ov010_020e5940();
        if (mUnk_3c.y <= -0x1800) {
            mUnk_ae = 8;
            mUnk_a0 = 1;
        }
    } else if (mUnk_a0 == 1) {
        if (mUnk_ae != 0) {
            mUnk_ae = mUnk_ae - 1;
        }
        if (mUnk_ae == 0) {
            if (mUnk_b0 == 7) {
                mUnk_a0 = 2;
            } else {
                func_ov010_020e64f0(mUnk_aa);
            }
        }
    }
    if (mUnk_b0 != 7) {
        return;
    }
    if (mUnk_a2 == 0) {
        mUnk_5c.x = mUnk_5c.x + 0x80;
        if (mUnk_5c.x >= 0x1800) {
            mUnk_5c.x = 0x1800;
            mUnk_a2 = 1;
        }
    } else {
        mUnk_5c.x = mUnk_5c.x - 0x80;
        if (mUnk_5c.x <= 0x1000) {
            mUnk_5c.x = 0x1000;
            mUnk_a2 = 0;
            mUnk_a4 = mUnk_a4 + 1;
            if (mUnk_a4 >= 4) {
                func_ov010_020e64f0(mUnk_aa);
            }
        }
    }
    mUnk_5c.y = mUnk_5c.x;
    if (mUnk_90 != 0) {
        mUnk_90 = mUnk_90 - 1;
    }
    if (mUnk_90 != 0) {
        return;
    }
    mUnk_90 = 5;
    mUnk_a6 = mUnk_a6 + 1;
    if (mUnk_a6 >= 4) {
        mUnk_a6 = 0;
    }
    mUnk_94 = data_ov010_021219c4[mUnk_a6];
}

void UnkStruct_020e6334::func_ov010_020e573c() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_5c.x;
    v1.mUnk_08 = mUnk_5c.y;
    func_0200d578(data_ov011_0212ee74[mUnk_b0], mUnk_2c.x, mUnk_2c.y + 0x8000, 0, (u8) mUnk_94, 3,
                  (s32 *) &v1, 0, 0, 0);
}

void UnkStruct_020e6334::func_ov010_020e57c0() {}

void UnkStruct_020e6334::func_ov010_020e57c4() {
    UnkStruct_021284e8 *v1 = func_02020608(mUnk_af);
    if (mUnk_a0 != v1->mUnk_2be) {
        func_ov010_020e64f0(mUnk_aa);
        return;
    }
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
        mUnk_ae = 0x28;
        return;
    }
    if (mUnk_ad == -1) {
        return;
    }
    mUnk_3c.y = mUnk_3c.y + 0x100;
    if (mUnk_3c.y > 0xc00) {
        mUnk_3c.y = 0xc00;
    }
    func_ov010_020e5940();
    s32 v2 = -data_ov000_020cad94[mUnk_af];
    if (mUnk_ac == 8) {
        v2 = v2 - 0x8000;
    } else {
        v2 = v2 - 0x3000;
    }
    if (mUnk_2c.y > v2) {
        mUnk_2c.y = v2;
    }
    if (mUnk_ae != 0) {
        mUnk_ae = mUnk_ae - 1;
    } else {
        func_ov010_020e64f0(mUnk_aa);
    }
}

void UnkStruct_020e6334::func_ov010_020e588c() {
    func_0200d578(data_ov054_0216fd50[mUnk_ac], mUnk_2c.x, mUnk_2c.y, 12, 0, 1, 0, 0, 0, 0);
}

void UnkStruct_020e6334::func_ov010_020e58e0() {
    mUnk_a0 = func_02020608(mUnk_af)->mUnk_2be;
}

void UnkStruct_020e6334::func_ov010_020e58fc() {
    mUnk_3c.y = mUnk_3c.y + mUnk_78;
    if (mUnk_3c.y < mUnk_4c.y) {
        mUnk_3c.y = mUnk_4c.y;
    }
}

static inline Vec3 *func_ov010_020e5920_inline(UnkStruct_02039208 *p) {
    return p;
}

void UnkStruct_020e6334::func_ov010_020e5920(UnkStruct_02039208 *a) {
    VEC_Add(func_ov010_020e5920_inline(&mUnk_2c), (Vec3 *) &a->x, func_ov010_020e5920_inline(&mUnk_2c));
}

void UnkStruct_020e6334::func_ov010_020e5940() {
    VEC_Add(func_ov010_020e5920_inline(&mUnk_2c), (Vec3 *) &mUnk_3c.x, func_ov010_020e5920_inline(&mUnk_2c));
}

void UnkStruct_020e6334::func_ov010_020e5964() {
    if (mUnk_0c != 0) {
        (this->*mUnk_0c)();
    }
}

void UnkStruct_020e6334::func_ov010_020e59a8() {
    if (mUnk_04 != 0) {
        (this->*mUnk_04)();
    }
}

void UnkStruct_020e6334::func_ov010_020e59ec() {
    mUnk_ab = 0;
}

void UnkStruct_020e6334::func_ov010_020e59f8(Unk020e6334Fn a) {
    if (mUnk_0c == a) {
        return;
    }
    if (mUnk_0c != 0) {
        mUnk_ad = -1;
        (this->*mUnk_0c)();
    }
    mUnk_0c = a;
    mUnk_ad = 0;
    (this->*mUnk_0c)();
}
