#include "ov070/code_021759a0_ov070.h"
#include "ov070/code_02176ed4_ov070.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "code_01ffcedc.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "main/code_02005230.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02022a50.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

static inline BOOL func_ov070_0217606c_inline(UnkStruct_020986e0 *a) {
    return ((Unk02020608 *) a)->mUnk_79c != 0 || ((Unk02020608 *) a)->mUnk_7c1 != 0;
}

UnkStruct_0217749c::~UnkStruct_0217749c() {}

BOOL UnkStruct_0217749c::func_v6() {
    func_ov070_02175cac(0);
    return TRUE;
}

BOOL UnkStruct_0217749c::func_ov070_02175a7c() {
    mUnk_403 = (mUnk_08 & 0xff00) >> 8;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    mUnk_3f4 = *(Unk0217749cFn *) &data_020848dc;
    func_ov070_02175ce0(data_ov070_02177480, 0);
    return TRUE;
}

BOOL UnkStruct_0217749c::func_ov070_02175ad8(s32 a) {
    s8 v1 = mUnk_402;
    if (v1 == 0) {
        mUnk_3fc = 0;
        mUnk_402 = mUnk_402 + 1;
    } else if (v1 != -1) {
        UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) func_020205ec();
        if (v2 == 0) {
            func_ov000_02099884(0);
            return TRUE;
        }
        if (mUnk_2be != v2->mUnk_2be) {
            func_ov000_02099884(0);
            return TRUE;
        }
        if (func_ov000_02098908(v2, mUnk_403) != 0) {
            if (mUnk_3fc == 0) {
                if (mUnk_400 != 0) {
                    mUnk_400 = mUnk_400 - 1;
                } else {
                    mUnk_3fc = func_ov070_02175c14(v2);
                    mUnk_400 = 0x10e;
                }
            } else if (func_0204d6a8(mUnk_3fc) == 0) {
                mUnk_3fc = 0;
            }
        } else if (mUnk_3fc != 0) {
            Unk0204d2ac *v3 = func_0204d6a8(mUnk_3fc);
            if (v3 != 0) {
                *(u16 *) ((u8 *) v3 + 0x2ca) = 1;
            } else {
                mUnk_3fc = 0;
                mUnk_400 = 0;
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_0217749c::func_ov070_02175c14(UnkStruct_020986e0 *a) {
    UnkStruct_02039208 v1;
    s8 v2 = a->mUnk_11e;
    v1.mUnk_04 = data_020cae1c[v2];
    v1.mUnk_04 = v1.mUnk_04 + data_020cada4[v2];
    v1.mUnk_04 = v1.mUnk_04 + 0x10000;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = 0x80000;
    Unk0204ccec *v3 = func_ov000_020a0b64(0x6c, 0, &v1, 0, 0, 0);
    if (v3 != 0) {
        return *(s32 *) &v3->mUnk_04;
    }
    return 0;
}

void UnkStruct_0217749c::func_ov070_02175cac(s32 a) {
    (this->*mUnk_3f4)(a);
}

BOOL UnkStruct_0217749c::func_ov070_02175ce0(Unk0217749cFn a, s32 b) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_402 = -1;
            (this->*mUnk_3f4)(b);
        }
        mUnk_3f4 = a;
        mUnk_402 = 0;
        (this->*mUnk_3f4)(b);
    }
    return TRUE;
}

BOOL func_ov070_02175db4(void) {
    return func_ov070_02176e7c();
}

UnkStruct_0217749c *func_ov070_02175dc0(void) {
    return new UnkStruct_0217749c;
}

// non-matching: order: bl at +0x30 to _ZN18UnkStruct_02018f28D1Ev vs func_02018f58; 0 words differ
UnkStruct_02177634::~UnkStruct_02177634() {}

void UnkStruct_02177634::func_ov000_0209d2a0() {
    UnkStruct_020986e0::func_ov000_0209d2a0();
    mUnk_340 = 0;
    func_ov070_02176cbc(data_ov070_021775c8, 0);
}

void UnkStruct_02177634::func_ov000_0209cbf8() {
    UnkStruct_020986e0::func_ov000_0209cbf8();
    mUnk_340 = 0;
    func_ov070_02176cbc(data_ov070_021775b8, 0);
}

void UnkStruct_02177634::func_ov000_0209d43c() {
    UnkStruct_020986e0::func_ov000_0209d43c();
    mUnk_340 = 0;
    func_ov070_02176cbc(data_ov070_021775b0, 0);
}

void UnkStruct_02177634::func_ov000_0209d568() {
    UnkStruct_020986e0::func_ov000_0209d568();
    mUnk_340 = 0;
    func_ov070_02176cbc(data_ov070_021775e0, 0);
}

void UnkStruct_02177634::func_ov000_0209d84c() {
    UnkStruct_020986e0::func_ov000_0209d84c();
    mUnk_340 = 0;
    func_ov070_02176cbc(data_ov070_021775e8, 0);
}

void UnkStruct_02177634::func_ov000_0209d920() {
    UnkStruct_020986e0::func_ov000_0209d920();
    mUnk_340 = 0;
    func_ov070_02176cbc(data_ov070_021775c0, 0);
}

void UnkStruct_02177634::func_ov000_0209cfc0() {
    func_ov070_02176cbc(data_ov070_02177610, 0);
}

void UnkStruct_02177634::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (mUnk_84c == data_ov070_021775d0) {
        if (func_ov070_0217606c_inline(b)) {
            return;
        }
        b->func_v25(this, 0, 0x4000, 0);
        return;
    }
    s32 v1 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    switch (v1) {
        case 0:
            if (func_ov070_0217606c_inline(b)) {
                return;
            }
            if (func_ov011_0212bba4(b) == 1) {
                return;
            }
            b->func_v25(this, 0, 0x4000, 0);
            return;
        case 1:
            func_ov000_0209cfc4(b);
            return;
    }
}

// non-matching: regs, order: sub r4, r4, #1, lsl r4, r4, #7 and rsb r7, r4, #4096 before ldr r0, [r8, #104] vs sub r0,
// r4, #1, mov r4, #4096 and sub r4, r4, r0, lsl #7 after it; data_02039208 in r4 vs r5; 17 words differ (first +0x2a8)
BOOL UnkStruct_02177634::func_v9() {
    if (mUnk_84c == data_ov070_02177600) {
        return TRUE;
    }
    func_ov000_02099440();
    if (mUnk_84c == data_ov070_021775f8 && mUnk_857 == 0 && mUnk_85a < 0x40 && ((mUnk_85a >> 2) & 1) != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_020448b4(&data_0208b6e8, (s16) -data_02080304[(mUnk_854 >> 4) * 2]);
    func_02044888(&data_0208b6e8, data_02080304[(mUnk_854 >> 4) * 2 + 1]);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    s32 v1 = mUnk_857;
    s32 v2 = mUnk_858 - 1 - (mUnk_859 >> 1);
    s32 v3 = mUnk_5c.mUnk_0c - 0x20000;
    for (s32 i = 0; i < v1; i++) {
        v2 = v2 - mUnk_859;
        UnkStruct_020030d8 *v4 = &mUnk_54c[v2 & 0x3f];
        UnkStruct_02039208 v5(v4->mUnk_04, v4->mUnk_08, v3);
        func_02044814(&data_0208b6e8, v5.mUnk_04, v5.mUnk_08, v5.mUnk_0c);
        mUnk_49c.mUnk_60 = data_0208b6e8;
        static UnkStruct_02039208 v6(0xb33, 0xb33, 0xb33);
        mUnk_49c.func_v3((Vec3 *) &v6.mUnk_04);
        v3 = v3 - 0x1000;
    }
    if (mUnk_84c == data_ov070_021775d8) {
        s32 v7 = mUnk_854 >> 4;
        s32 v8 = mUnk_85a - 1;
        s32 v9 = 0x1000 - (v8 << 7);
        UnkStruct_02039208 v10(mUnk_5c.mUnk_04 + (data_02080304[v7 * 2 + 1] << 2),
                               mUnk_5c.mUnk_08 + (data_02080304[v7 * 2] << 2), mUnk_5c.mUnk_0c + 0x1f000);
        UnkStruct_02039208 v11(v9, v9, v9);
        func_02044814(&data_0208b6e8, v10.mUnk_04, v10.mUnk_08, v10.mUnk_0c);
        mUnk_49c.mUnk_60 = data_0208b6e8;
        mUnk_49c.func_v3((Vec3 *) &v11.mUnk_04);
    }
    return TRUE;
}

BOOL UnkStruct_02177634::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov070_02176c80(0);
    if (mUnk_3f4.mUnk_a4 == 1 && mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
        mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
    }
    mUnk_3f4.mUnk_90.func_0201feb8();
    mUnk_85b = mUnk_85b + 1;
    *mUnk_52c.mUnk_14 = (mUnk_85b & 7) << 12;
    u8 v1 = mUnk_858;
    mUnk_858 = mUnk_858 + 1;
    UnkStruct_020030d8 *v2 = &mUnk_54c[v1 & 0x3f];
    s32 v3 = mUnk_5c.mUnk_08;
    v2->mUnk_04 = mUnk_5c.mUnk_04;
    v2->mUnk_08 = v3;
    return TRUE;
}

BOOL UnkStruct_02177634::func_ov070_02176638() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_36c.mUnk_04 = 0x80;
    mUnk_36c.mUnk_08 = 0x80;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0x80;
    mUnk_378.mUnk_08 = 0x80;
    mUnk_2c6 = 0;
    *(u16 *) ((u8 *) this + 0x2c8) = 0;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    func_ov070_02176bbc();
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_e0 = 0;
    mUnk_e4 = 0;
    mUnk_e8 = 0;
    mUnk_bc = 0;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov070_02177444, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
    mUnk_859 = 8;
    mUnk_85a = 0x40;
    mUnk_84c = *(Unk02177634Fn *) &data_020848dc;
    func_ov070_02176cbc(data_ov070_02177608, 0);
    func_ov070_02176c50();
    mUnk_857 = 4;
    mUnk_858 = 0;
    mUnk_85b = 0;
    return TRUE;
}

BOOL UnkStruct_02177634::func_ov070_02176770(s32 a) {
    s8 v1 = mUnk_856;
    if (v1 == 0) {
        mUnk_856 = v1 + 1;
        func_ov000_020a4658(&mUnk_120);
        mUnk_d0 = 0;
        mUnk_d4 = 0x3000;
        mUnk_d8 = 0;
        mUnk_e0 = 0;
        mUnk_e4 = -0x4000;
        mUnk_e8 = 0;
        mUnk_bc = -0x300;
    } else if (v1 != -1) {
        s32 v2 = mUnk_859 - 1;
        if (v2 < 2) {
            v2 = 2;
        }
        mUnk_859 = v2;
        func_ov000_020a08a4();
        func_ov000_020a0a70();
    }
    return TRUE;
}

BOOL UnkStruct_02177634::func_ov070_02176808(s32 a) {
    s8 v1 = mUnk_856;
    if (v1 == 0) {
        mUnk_856 = v1 + 1;
        mUnk_85a = 0x10;
        func_ov000_020a4658(&mUnk_120);
        func_02022b64(0x13, &mUnk_5c);
        func_02022b64(0x14, &mUnk_5c);
        func_02022b64(0x15, &mUnk_5c);
        func_02022b64(0x16, &mUnk_5c);
        func_02022b64(0x17, &mUnk_5c);
        func_02022b64(0x18, &mUnk_5c);
        func_02022b64(0x19, &mUnk_5c);
        func_02012398(0x69, (Unk02012038 *) &mUnk_5c);
        *(u16 *) ((u8 *) this + 0x148) = 0;
        mUnk_13c = 0x12000;
        mUnk_140 = 0x12000;
        mUnk_2c6 = 0x67f0;
        *(u16 *) ((u8 *) this + 0x2c8) = 0;
    } else if (v1 != -1) {
        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
        mUnk_85a = mUnk_85a - 1;
        if (mUnk_85a == 0) {
            func_0204d08c((Unk0204ccec *) this);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02177634::func_ov070_02176904(s32 a) {
    s8 v1 = mUnk_856;
    if (v1 == 0) {
        mUnk_856 = v1 + 1;
        func_ov070_02176bbc();
        mUnk_85a = 0x20;
        mUnk_3f4.func_02019440(1, 0x40000000, 0x1000, 0);
    } else if (v1 != -1) {
        mUnk_85a = mUnk_85a - 1;
        if (mUnk_85a == 1) {
            s32 v2 = mUnk_854 >> 4;
            UnkStruct_02039208 v3(mUnk_5c.mUnk_04 + (data_02080304[v2 * 2 + 1] << 2),
                                  mUnk_5c.mUnk_08 + (data_02080304[v2 * 2] << 2), mUnk_5c.mUnk_0c + 0x20000);
            Unk0204ccec *v4 = func_ov000_020a0b64(0x6d, 0, &v3, 0, 0, 0);
            if (v4 != 0) {
                func_02012398(0x8c, (Unk02012038 *) &mUnk_5c);
                ((UnkStruct_02177754 *) v4)->func_ov070_02177108(mUnk_854);
            }
        } else if (mUnk_85a == 0) {
            mUnk_857 = mUnk_857 - 1;
            mUnk_85a = 0xc0;
            func_ov070_02176cbc(data_ov070_02177618, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02177634::func_ov070_02176a58(s32 a) {
    s8 v1 = mUnk_856;
    if (v1 == 0) {
        mUnk_856 = v1 + 1;
    } else if (v1 != -1) {
        func_ov070_02176af4();
        func_ov000_020a0a70();
        if (mUnk_85a != 0) {
            mUnk_85a = mUnk_85a - 1;
        }
        if (mUnk_85a == 0) {
            if (mUnk_857 != 0) {
                func_ov070_02176cbc(data_ov070_021775f0, 0);
            } else {
                func_ov070_02176cbc(data_ov070_021775a8, 0);
            }
        }
    }
    return TRUE;
}

void UnkStruct_02177634::func_ov070_02176af4() {
    mUnk_5c.func_ov000_020a0aac_inline(*(Unk02039208A *) &mUnk_d0);
    u16 v5 = func_ov070_02176bbc();
    UnkStruct_02039208 *v4 = &mUnk_6c;
    mUnk_5c.mUnk_04 = v4->mUnk_04;
    mUnk_5c.mUnk_08 = v4->mUnk_08;
    mUnk_5c.mUnk_0c = v4->mUnk_0c;
    s32 v1 = v5 >> 4;
    s32 v2 = mUnk_d0 + (data_02080304[v1 * 2 + 1] >> 5);
    if (v2 < -0x1100) {
        v2 = -0x1100;
    } else if (v2 > 0x1100) {
        v2 = 0x1100;
    }
    mUnk_d0 = v2;
    mUnk_e0 = v2;
    s32 v3 = mUnk_d4 + (data_02080304[v1 * 2] >> 5);
    if (v3 < -0x1100) {
        v3 = -0x1100;
    } else if (v3 > 0x1100) {
        v3 = 0x1100;
    }
    mUnk_d4 = v3;
    mUnk_e4 = v3;
}

u16 UnkStruct_02177634::func_ov070_02176bbc() {
    UnkStruct_020391e8 v1(0);
    func_ov070_02176c00(&v1);
    u16 v2 = func_01ffcedc(v1.mUnk_08, v1.mUnk_04);
    mUnk_854 = v2;
    return v2;
}

void UnkStruct_02177634::func_ov070_02176c00(UnkStruct_020391e8 *a) {
    s32 v1;
    s32 v2;
    if (func_ov000_020a069c(&v1, &v2) == 0) {
        a->mUnk_04 = 0;
        a->mUnk_08 = 0;
    } else {
        s32 v3 = v1;
        s32 v4 = v2;
        a->mUnk_04 = v3 << 12;
        a->mUnk_08 = v4 << 12;
    }
}

void UnkStruct_02177634::func_ov070_02176c50() {
    UnkStruct_020030d8 *v1 = mUnk_54c;
    UnkStruct_020030d8 *v2 = v1 + 64;
    do {
        s32 v3 = mUnk_5c.mUnk_08;
        v1->mUnk_04 = mUnk_5c.mUnk_04;
        v1->mUnk_08 = v3;
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02177634::func_ov070_02176c80(s32 a) {
    (this->*mUnk_84c)(a);
}

BOOL UnkStruct_02177634::func_ov070_02176cbc(Unk02177634Fn a, s32 b) {
    if (mUnk_84c != a) {
        if (mUnk_84c != 0) {
            mUnk_856 = -1;
            (this->*mUnk_84c)(b);
        }
        mUnk_84c = a;
        mUnk_856 = 0;
        (this->*mUnk_84c)(b);
    }
    return TRUE;
}

BOOL UnkStruct_02177634::func_v15() {
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) func_02009cb4(0x56c), func_02009cb4(0x56b), 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_49c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x56d), 0, 0) == 0) {
        return FALSE;
    }
    if (((UnkStruct_02018c3c *) &mUnk_52c)
            ->func_02018e74((Unk02018e74B *) &mUnk_49c.mUnk_04, func_02009cb4(0x56e), 0, (u32) mUnk_49c.mUnk_5c) == 0) {
        return FALSE;
    }
    *mUnk_52c.mUnk_14 = 0;
    return TRUE;
}

BOOL func_ov070_02176e7c(void) {
    func_02009c64(0x56c, 0);
    func_02009c64(0x56b, 0);
    func_02009c64(0x56d, 0);
    func_02009c64(0x56e, 0);
    func_ov070_021773cc();
    return TRUE;
}
