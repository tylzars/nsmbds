#include "ov018/code_0212f900_ov018.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov018_0212fbd4_inline(Unk0213250cFn *a, Unk0213250cFn *b) {
    return *a == *b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0213250c::~UnkStruct_0213250c() {}

BOOL UnkStruct_0213250c::func_v3() {
    func_ov000_020a4658(&mUnk_120);
    return 1;
}

void UnkStruct_0213250c::func_v12() {
    func_ov000_020a4658(&mUnk_120);
}

// non-matching: order: str r3, [sp, #16] before ldrh r3, [r4, #164] and strh r3, [sp, #24], not after ldrh ip, [r4, #164] and
// strh ip, [sp, #24]; 3 words differ (first +0x4c)
BOOL UnkStruct_0213250c::func_v9() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    u16 c = *(u16 *) &mUnk_9c.mUnk_04;
    u16 d = *(u16 *) &mUnk_9c.mUnk_06;
    UnkStruct_020391f8 b;
    b.mUnk_04 = c;
    b.mUnk_06 = d;
    b.mUnk_08 = mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_020448e0(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
    if (mUnk_57e == 0) {
        ((UnkStruct_020986e0 *) this)->func_ov000_02099440();
    }
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_576 != 0) {
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 1);
        UnkStruct_020194e0 *p = &mUnk_3f4;
        p->func_v3((Vec3 *) &mUnk_35c.mUnk_04);
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 0);
    } else {
        UnkStruct_020194e0 *p = &mUnk_3f4;
        p->func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    }
    func_ov018_0212fb84();
    return 1;
}

void UnkStruct_0213250c::func_ov018_0212fb84() {
    MtxFx43 m;
    mUnk_3f4.func_0201972c(1, &m);
    Vec3 t = data_ov018_021323c8;
    MTX_MultVec43(&t, &m, (Vec3 *) &mUnk_4d8.mUnk_04);
}

void UnkStruct_0213250c::func_ov018_0212fbd4() {
    if (mUnk_540 != 0) {
        return;
    }
    if (mUnk_53c <= 0) {
        return;
    }
    mUnk_53c--;
    if ((mUnk_53c & 3) == 0) {
        mUnk_576 ^= 1;
    }
    if (mUnk_53c != 0) {
        return;
    }
    Unk0213250cFn t = data_ov018_02132490;
    if (!func_ov018_0212fbd4_inline(&mUnk_530, &t)) {
        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    }
    mUnk_576 = 0;
}

BOOL UnkStruct_0213250c::func_ov018_0212fcac() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return 0;
    }
    mUnk_f0 = 0x14cc;
    mUnk_f4 = 0x14cc;
    mUnk_f8 = 0x14cc;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_51c = 0x10000;
    mUnk_520 = 0xa000;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov018_021323fc, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &data_ov018_021323bc, 0, 0, 0);
    mUnk_578 = 0;
    mUnk_579 = 0;
    mUnk_d0 = data_ov018_021323e4[mUnk_53e / 30][mUnk_2bd];
    mUnk_e0 = mUnk_d0;
    mUnk_4f0 = 0;
    mUnk_4f4 = 0;
    mUnk_4f4 = 0;
    mUnk_4fc = 0;
    mUnk_500 = 0;
    mUnk_504 = 0;
    mUnk_57a = 0;
    mUnk_528 = 60;
    mUnk_52c = 20;
    mUnk_575 = 0;
    for (s32 i = 0; i < 4; i++) {
        mUnk_569[i] = 1;
        mUnk_571[i] = 0;
    }
    mUnk_57e = 0;
    mUnk_580.mUnk_04 = 0x1000;
    mUnk_580.mUnk_08 = 0x1000;
    mUnk_580.mUnk_0c = 0x1000;
    mUnk_540 = 0;
    mUnk_524 = 0;
    func_ov018_021317f0(data_ov018_02132498, 0);
    mUnk_3b4 = 1;
    return 1;
}

BOOL UnkStruct_0213250c::func_v20() {
    func_ov018_02130390(0);
    mUnk_514 = mUnk_4d8.mUnk_04 - mUnk_5c.mUnk_04 + ((mUnk_2bd != 0 ? -4 : 4) << 12);
    mUnk_518 = mUnk_4d8.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_134 = mUnk_514;
    mUnk_138 = mUnk_518;
    mUnk_13c = mUnk_51c;
    mUnk_140 = mUnk_520;
    func_ov018_0212ff8c();
    func_ov018_0212fbd4();
    Unk0213250cFn t = data_ov018_021324b0;
    if (!func_ov018_0212fbd4_inline(&mUnk_530, &t)) {
        {
            UnkStruct_02039208 v;
            v.mUnk_04 = mUnk_4d8.mUnk_04;
            v.mUnk_08 = mUnk_4d8.mUnk_08;
            v.mUnk_0c = mUnk_4d8.mUnk_0c;
            func_0202004c((Unk0202004c *) &v);
        }
        func_0202002c(1);
    }
    if (mUnk_524 != 0) {
        mUnk_524--;
    }
    return 1;
}

void UnkStruct_0213250c::func_ov018_0212ff8c() {
    if (mUnk_57a == 0) {
        return;
    }
    Unk02130324 *p = 0;
    if (mUnk_528 == 0) {
        if (mUnk_4f0 == 0 && mUnk_571[0] == 0) {
            p = func_ov018_02130324(0);
            mUnk_4fc = p->mUnk_04;
            mUnk_4f0 = func_0204d6a8(mUnk_4fc);
            mUnk_571[0] = 1;
        } else if (mUnk_4f4 == 0 && mUnk_571[1] == 0) {
            p = func_ov018_02130324(1);
            mUnk_500 = p->mUnk_04;
            mUnk_4f4 = func_0204d6a8(mUnk_500);
            mUnk_571[1] = 1;
        } else if (mUnk_4f8 == 0 && mUnk_571[2] == 0) {
            p = func_ov018_02130324(2);
            mUnk_504 = p->mUnk_04;
            mUnk_4f8 = func_0204d6a8(mUnk_504);
            mUnk_571[2] = 1;
            mUnk_57a = 0;
        }
        if (p == 0) {
            return;
        }
        p->mUnk_49c = *(s32 *) ((u8 *) this + 4);
        if (mUnk_57a < 4) {
            mUnk_57a++;
            mUnk_528 = 80;
        } else {
            mUnk_528 = 120;
        }
    } else {
        mUnk_528--;
    }
}

void UnkStruct_0213250c::func_ov018_021300dc(s32 a) {
    mUnk_569[a] = 0;
    if (mUnk_575 < 4) {
        return;
    }
    u8 r = func_0200e6f4() & 7;
    for (s32 i = 0; i < 4; i++) {
        mUnk_56d[i] = data_ov018_02132418[r][i];
    }
    mUnk_575 = 0;
    u16 q = mUnk_53e / 30;
    u32 x = func_0200e6f4();
    mUnk_52c = x % 60 + data_ov018_021323b0[q];
}

BOOL UnkStruct_0213250c::func_ov018_021301ac(s32 a) {
    if (mUnk_52c == 0) {
        u8 r = mUnk_575;
        u8 s = mUnk_56d[r];
        if (a == s) {
            BOOL v = 0;
            for (s32 i = 0; i < 4; i++) {
                if (i != a && mUnk_569[i] != 0) {
                    v = 1;
                }
            }
            if (v == 0) {
                mUnk_569[a] = 1;
                mUnk_575++;
            }
            return v;
        }
        switch (s) {
            case 0:
                if (mUnk_4f0 == 0 && mUnk_571[0] != 0) {
                    mUnk_575 = r + 1;
                }
                break;
            case 1:
                if (mUnk_4f4 == 0 && mUnk_571[1] != 0) {
                    mUnk_575 = r + 1;
                }
                break;
            case 2:
                if (mUnk_4f8 == 0 && mUnk_571[2] != 0) {
                    mUnk_575 = r + 1;
                }
                break;
        }
        if (mUnk_575 >= 4) {
            func_ov018_021300dc(mUnk_56d[mUnk_575]);
        }
    } else {
        mUnk_52c--;
    }
    return 1;
}

void UnkStruct_0213250c::func_ov018_021302d8(s32 a) {
    if (a == 0) {
        mUnk_4fc = 0;
        mUnk_4f0 = 0;
    } else if (a == 1) {
        mUnk_500 = 0;
        mUnk_4f4 = 0;
    } else if (a == 2) {
        mUnk_504 = 0;
        mUnk_4f8 = 0;
    }
    if (mUnk_57a >= 4) {
        mUnk_528 = 120;
    }
}

Unk02130324 *UnkStruct_0213250c::func_ov018_02130324(s32 a) {
    UnkStruct_02039208 v(mUnk_4c8.mUnk_04, mUnk_4c8.mUnk_08, 0x80000);
    Unk02130324 *r = (Unk02130324 *) func_ov000_020a0b64(0x88, a | 0x10, &v, 0, 0, 0);
    mUnk_569[a] = 0;
    return r;
}

void UnkStruct_0213250c::func_ov018_02130390(s32 a) {
    (this->*mUnk_530)(a);
}
