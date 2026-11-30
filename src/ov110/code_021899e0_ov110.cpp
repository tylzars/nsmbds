#include "ov110/code_021899e0_ov110.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_0209ef98.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "main/code_0200da60.h"
#include "main/code_020a0edc.h"
#include "autoload_2/code_0204c568.h"
#include "code_0204430c.h"
#include "code_020459ac.h"
#include "code_01ffef50.h"

typedef UnkStruct_02039208 (*Unk02045bdcFn)(const UnkStruct_02039208 &, const Unk02039208A &);

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02123dc4D::UnkStruct_02123dc4D() : mUnk_484(0), mUnk_490(0) {}

inline UnkStruct_02123dc4D::~UnkStruct_02123dc4D() {}

inline UnkStruct_0218a814::UnkStruct_0218a814() {}

Unk0218a814Fn data_ov110_0218a940 = &UnkStruct_0218a814::func_ov110_02189f90;
Unk0218a814Fn data_ov110_0218a958 = &UnkStruct_0218a814::func_ov110_02189efc;
Unk0218a814Fn data_ov110_0218a950 = &UnkStruct_0218a814::func_ov110_02189e78;
Unk0218a814Fn data_ov110_0218a948 = &UnkStruct_0218a814::func_ov110_02189de0;

UnkStruct_0218a814::~UnkStruct_0218a814() {}

BOOL UnkStruct_0218a814::func_v9() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    mUnk_35c.mUnk_04 = mUnk_f0;
    mUnk_35c.mUnk_08 = mUnk_f4;
    mUnk_35c.mUnk_0c = mUnk_f8;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    UnkStruct_02019948 *p = &mUnk_3f4;
    p->func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    return 1;
}

BOOL UnkStruct_0218a814::func_ov110_02189c58() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    u32 v1 = mUnk_08;
    u32 v2 = v1 >> 4;
    mUnk_5c.mUnk_0c = 0x80000;
    u32 v3 = v1 & 0xf;
    v2 &= 0xf;
    if (v2 != 0) {
        if (v3 != 0) {
            mUnk_5c.mUnk_04 += v2 << 13;
        } else {
            mUnk_5c.mUnk_04 -= v2 << 13;
        }
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov110_0218a724, 0);
    mUnk_1ca = 1;
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_484.mUnk_04 = 0;
    mUnk_484.mUnk_08 = 0;
    mUnk_490.mUnk_04 = 0;
    mUnk_490.mUnk_08 = 0;
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_4ce[0] = -1;
    mUnk_4ce[1] = -1;
    if (data_ov000_020ca2a4.mUnk_00 != 0 && (data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
        func_ov110_0218a5ec(&data_ov110_0218a950);
        return 1;
    }
    func_ov110_0218a5ec(&data_ov110_0218a940);
    return 1;
}

BOOL UnkStruct_0218a814::func_v15() {
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5f4), 0, 0) != 0;
}

BOOL UnkStruct_0218a814::func_v20() {
    func_ov110_0218a5a4();
    func_ov000_0209adb0(0);
    return 1;
}

BOOL UnkStruct_0218a814::func_ov110_02189de0() {
    s8 v1 = mUnk_4d5;
    if (v1 == 0) {
        mUnk_4d5 = v1 + 1;
        mUnk_11d = 1;
        mUnk_f0 = 0;
        mUnk_f4 = 0;
        mUnk_f8 = 0;
    } else if (v1 == -1) {
        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    } else {
        mUnk_f0 += 0x400;
        if (mUnk_f0 >= 0x1000) {
            mUnk_f0 = 0x1000;
            func_ov110_0218a5ec(&data_ov110_0218a940);
        }
        mUnk_f4 = mUnk_f0;
        mUnk_f8 = mUnk_f0;
    }
    return 1;
}

BOOL UnkStruct_0218a814::func_ov110_02189e78() {
    s8 v1 = mUnk_4d5;
    if (v1 == 0) {
        mUnk_4d5 = v1 + 1;
    } else if (v1 != -1 && ((Unk0209bf10B *) this)->mUnk_33c != 0 && (mUnk_334 & data_0208af3c) == 0) {
        func_ov110_0218a5ec(&data_ov110_0218a948);
    }
    return 1;
}

BOOL UnkStruct_0218a814::func_ov110_02189efc() {
    s8 v1 = mUnk_4d5;
    if (v1 == 0) {
        mUnk_4d5 = v1 + 1;
        func_ov000_020a4658((u8 *) &mUnk_120);
        mUnk_f0 = 0x1000;
        mUnk_f4 = 0x1000;
        mUnk_f8 = 0x1000;
    } else if (v1 == -1) {
        mUnk_11d = 0;
    } else {
        mUnk_f0 -= 0x400;
        if (mUnk_f0 <= 0) {
            mUnk_f0 = 0;
            func_ov110_0218a5ec(&data_ov110_0218a950);
        }
        mUnk_f4 = mUnk_f0;
        mUnk_f8 = mUnk_f0;
    }
    return 1;
}

BOOL UnkStruct_0218a814::func_ov110_02189f90() {
    s8 v1 = mUnk_4d5;
    if (v1 == 0) {
        mUnk_4d5 = v1 + 1;
        mUnk_4d1 = 0;
        mUnk_4c8 = 0;
        mUnk_4d3[0] = -1;
        mUnk_4d3[1] = -1;
        mUnk_4ca[0] = 0;
        mUnk_4ca[1] = 0;
        mUnk_4d2 = (((u32) func_0200e6f4() & 0x7fff) << 2) >> 15;
        if (mUnk_4d2 == 1) {
            mUnk_f4 = 0x1100;
            mUnk_f0 = 0xf80;
        }
        if (mUnk_4d2 == 3) {
            mUnk_f4 = 0xf80;
            mUnk_f0 = 0x1100;
        }
    } else if (v1 != -1) {
        func_ov110_0218a2ac();
        if (mUnk_4d1 != 0) {
            if (mUnk_4c8 != 0) {
                mUnk_4c8 = mUnk_4c8 - 1;
            }
            if (mUnk_4c8 == 0) {
                mUnk_4d1 = 0;
                mUnk_4ce[0] = -1;
                mUnk_4ce[1] = -1;
                func_ov110_0218a148(0);
            } else {
                func_ov110_0218a148(1);
                if (mUnk_4c8 >= 16) {
                    if (mUnk_4ce[0] >= 0) {
                        Unk02020608 *v2 = func_02020608(0);
                        v2->mUnk_77c |= 0x80;
                    }
                    if (mUnk_4ce[1] >= 0) {
                        Unk02020608 *v3 = func_02020608(1);
                        v3->mUnk_77c |= 0x80;
                    }
                }
            }
        } else {
            func_ov110_0218a148(0);
        }
        if (((Unk0209bf10B *) this)->mUnk_33c != 0 && (mUnk_334 & data_0208af3c) != 0) {
            func_ov110_0218a5ec(&data_ov110_0218a958);
        }
    }
    return 1;
}

void UnkStruct_0218a814::func_ov110_0218a148(s32 a) {
    s32 v1;
    if (a != 0) {
        mUnk_4bc = 0x100;
        v1 = mUnk_4c0;
    } else {
        if (mUnk_4c0 > 0x1200) {
            mUnk_4c0 = mUnk_4c0 - 8;
        } else {
            mUnk_4c0 = 0x1200;
        }
        if (mUnk_4bc > 0x20) {
            mUnk_4bc = mUnk_4bc - 4;
        } else {
            mUnk_4bc = 0x20;
        }
        v1 = mUnk_4c0;
    }
    if (mUnk_4d2 == 0) {
        mUnk_f4 = mUnk_f4 + mUnk_4bc;
        mUnk_f0 = mUnk_f0 - (mUnk_4bc >> 1);
        if (mUnk_f4 >= v1) {
            mUnk_4d2 = (mUnk_4d2 + 1) & 3;
        }
        return;
    }
    if (mUnk_4d2 == 1) {
        mUnk_f4 = mUnk_f4 - mUnk_4bc;
        mUnk_f0 = mUnk_f0 + (mUnk_4bc >> 1);
        if (mUnk_f4 <= 0x1000) {
            mUnk_4d2 = (mUnk_4d2 + 1) & 3;
        }
        return;
    }
    if (mUnk_4d2 == 2) {
        mUnk_f0 = mUnk_f0 + mUnk_4bc;
        mUnk_f4 = mUnk_f4 - (mUnk_4bc >> 1);
        if (mUnk_f0 >= v1) {
            mUnk_4d2 = (mUnk_4d2 + 1) & 3;
        }
        return;
    }
    mUnk_f0 = mUnk_f0 - mUnk_4bc;
    mUnk_f4 = mUnk_f4 + (mUnk_4bc >> 1);
    if (mUnk_f0 > 0x1000) {
        return;
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_4d2 = (mUnk_4d2 + 1) & 3;
}

void UnkStruct_0218a814::func_ov110_0218a2ac() {
    if (mUnk_4d3[0] >= 0) {
        func_ov110_0218a2ec(0);
    }
    if (mUnk_4d3[1] < 0) {
        return;
    }
    func_ov110_0218a2ec(1);
}

// non-matching: size: bne 0x68 after cmp r1, #0 before add r1, r5, r4, mvn r2, #0, strb r2, [r1, #1235], mov r1, #0 and
// strh r1, [r0, #202] vs those instructions as addeq, mvneq, strbeq, moveq, strheq, then addeq sp and popeq; size 0xb4
// vs 0xb0
void UnkStruct_0218a814::func_ov110_0218a2ec(s32 a) {
    if (mUnk_4ca[a] != 0) {
        u16 *v2 = mUnk_4ca;
        v2[a] = v2[a] - 1;
    }
    if (mUnk_4ca[a] == 0) {
        mUnk_4d3[a] = -1;
        mUnk_4ca[a] = 0;
    } else {
        Unk02020608 *v1 = func_02020608(mUnk_4d3[a]);
        v1->mUnk_b4 = mUnk_4a4[a].mUnk_04;
        v1->mUnk_cc.mUnk_08 = mUnk_4a4[a].mUnk_08;
        mUnk_4ce[a] = a;
        func_02012398(0x15e, (Unk02012038 *) &mUnk_5c);
    }
}

void UnkStruct_0218a814::func_ov000_0209d568() {}

void UnkStruct_0218a814::func_ov000_0209d84c() {}

void UnkStruct_0218a814::func_ov000_0209d988() {}

void UnkStruct_0218a814::func_ov000_0209cfc0() {}

void UnkStruct_0218a814::func_ov000_0209d2a0() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    func_02022244(v1);
    UnkStruct_020986e0::func_ov000_0209d2a0();
}

void UnkStruct_0218a814::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    UnkStruct_020986e0 *v1 = a->mUnk_04;
    UnkStruct_02039208 *v10 = &v1->mUnk_5c;
    UnkStruct_02039208 v2 = *v10;
    UnkStruct_02039208 *v11 = &b->mUnk_5c;
    UnkStruct_02039208 v3 = *v11;
    UnkStruct_02039208 *v13 = (UnkStruct_02039208 *) &b->mUnk_8c;
    UnkStruct_02039208 v4 = *v13;
    UnkStruct_02039208 *v12 = (UnkStruct_02039208 *) &v1->mUnk_8c;
    UnkStruct_02039208 v5 = *v12;
    UnkStruct_02039208 v6 = ((Unk02045bdcFn) func_02045b90)(((Unk02045bdcFn) func_02045bdc)(v2, v5),
                                                            ((Unk02045bdcFn) func_02045bdc)(v3, v4));
    v6.mUnk_0c = 0;
    v6 = func_ov000_02098814(v6);
    func_02045abc((Unk02039208 *) &v6, 0x1700);
    s32 v9 = b->mUnk_11e;
    mUnk_4d3[v9] = v9;
    mUnk_4ca[v9] = 4;
    mUnk_4a4[v9].mUnk_04 = -v6.mUnk_04;
    mUnk_4a4[v9].mUnk_08 = -v6.mUnk_08;
    mUnk_4d1 = 1;
    mUnk_4d0 = 0;
    mUnk_4c8 = 0x40;
    mUnk_4c0 = 0x1300;
    mUnk_4c4 = 0x100;
}

void UnkStruct_0218a814::func_ov110_0218a5a4() {
    if (mUnk_4a0 == 0) {
        func_ov110_0218a5ec(&data_ov110_0218a940);
    }
    (this->*(*mUnk_4a0))();
}

BOOL UnkStruct_0218a814::func_ov110_0218a5ec(Unk0218a814Fn *a) {
    if (mUnk_4a0 != a) {
        if (mUnk_4a0 != 0) {
            mUnk_4d5 = -1;
            (this->*(*mUnk_4a0))();
        }
        mUnk_4a0 = a;
        mUnk_4d5 = 0;
        (this->*(*mUnk_4a0))();
    }
    return 1;
}

BOOL func_ov110_0218a678(void) {
    func_02009c64(0x5f4, 0);
    return 1;
}

UnkStruct_0218a814 *func_ov110_0218a69c(void) {
    return new UnkStruct_0218a814();
}
