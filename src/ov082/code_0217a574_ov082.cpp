#include "ov082/code_0217a574_ov082.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "code_01ffbcac.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "code_02043380.h"
#include "code_0205a094.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0217babc::~UnkStruct_0217babc() {}

BOOL UnkStruct_0217babc::func_v21() {
    mUnk_59a = 0;
    if (((UnkStruct_0209a0f4 *) this)->UnkStruct_0209a0f4::func_ov000_0209ad1c() != 0) {
        mUnk_59a = 1;
    }
    return FALSE;
}

static inline BOOL func_ov082_0217a6ac_inline(Unk0217babcFn *a, Unk0217babcFn b) {
    return *a == b;
}

BOOL UnkStruct_0217babc::func_ov082_0217a6ac() {
    s32 v3 = 0;
    if (func_ov082_0217a6ac_inline(&mUnk_52c, data_ov082_0217ba60) ||
        func_ov082_0217a6ac_inline(&mUnk_52c, data_ov082_0217ba68)) {
        return func_ov000_0209adb0(0);
    }
    if ((data_02085abc & 2) != 0) {
        return FALSE;
    }
    if (func_ov000_020a6c9c(&mUnk_1d0) != 0) {
        return FALSE;
    }
    Unk0200ace4 v4;
    v4.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v4.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v4.mUnk_08 = mUnk_36c.mUnk_04 << 11;
    v4.mUnk_0c = mUnk_36c.mUnk_08 << 11;
    if (func_0200aed8((Unk0200ace4 *) &mUnk_5c, &v4, mUnk_2be) != 0 ||
        func_ov000_0209ae88(&mUnk_5c, &v4, mUnk_2be) != 0) {
        v3 = v3 + 1;
    }
    v4.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v4.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v4.mUnk_08 = 0x18000;
    v4.mUnk_0c = 0x18000;
    if (func_0200aed8((Unk0200ace4 *) &mUnk_55c, &v4, mUnk_2be) != 0 ||
        func_ov000_0209ae88(&mUnk_55c, &v4, mUnk_2be) != 0) {
        v3 = v3 + 1;
    }
    if (v3 != 2) {
        return FALSE;
    }
    func_ov000_02099884(mUnk_3e4);
    return TRUE;
}

void UnkStruct_0217babc::func_ov000_0209d9fc() {
    if (func_ov082_0217a6ac_inline(&mUnk_52c, data_ov082_0217ba48)) {
        if (mUnk_3f4.mUnk_90.mUnk_04 < 0xc000) {
            mUnk_55c.mUnk_04 = mUnk_53c.mUnk_04;
            mUnk_55c.mUnk_08 = mUnk_53c.mUnk_08;
            mUnk_55c.mUnk_0c = mUnk_53c.mUnk_0c;
            return;
        }
        mUnk_55c.mUnk_04 = mUnk_55c.mUnk_04 + mUnk_58c.mUnk_04;
        mUnk_55c.mUnk_08 = mUnk_55c.mUnk_08 + mUnk_58c.mUnk_08;
        mUnk_58c.mUnk_08 = mUnk_58c.mUnk_08 - 0x300;
        return;
    }
    if (func_ov082_0217a6ac_inline(&mUnk_52c, data_ov082_0217ba80)) {
        mUnk_55c.mUnk_04 = mUnk_54c.mUnk_04;
        mUnk_55c.mUnk_08 = mUnk_54c.mUnk_08;
        mUnk_55c.mUnk_0c = mUnk_54c.mUnk_0c;
        return;
    }
    if (func_ov082_0217a6ac_inline(&mUnk_52c, data_ov082_0217ba70)) {
        if (mUnk_3f4.mUnk_90.mUnk_04 < 0xc000) {
            mUnk_55c.mUnk_04 = mUnk_54c.mUnk_04;
            mUnk_55c.mUnk_08 = mUnk_54c.mUnk_08;
            mUnk_55c.mUnk_0c = mUnk_54c.mUnk_0c;
        }
    }
}

BOOL UnkStruct_0217babc::func_v3() {
    return TRUE;
}

void UnkStruct_0217babc::func_v12() {}

BOOL UnkStruct_0217babc::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    if (mUnk_3d2 != 0) {
        v2.mUnk_06 = mUnk_598;
    }
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_02044a24(&data_0208b6e8, 0, 0x10000, 0);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, -0x10000, 0);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    func_ov000_02099440();
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_59a != 0) {
        mUnk_3f4.mUnk_04.mFlag |= 4;
    } else {
        mUnk_3f4.mUnk_04.mFlag &= ~4;
    }
    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    mUnk_3f4.func_020196dc(7, (Unk020196dc *) &mUnk_53c);
    MtxFx43 v4;
    Vec3 v3 = data_ov082_0217b8c0;
    mUnk_3f4.func_0201972c(data_ov082_0217b8a8[mUnk_2bd], &v4);
    MTX_MultVec43(&v3, &v4, (Vec3 *) &mUnk_54c.mUnk_04);
    if (mUnk_59b != 0 && mUnk_59a == 0) {
        v1.mUnk_04 = mUnk_55c.mUnk_04;
        v1.mUnk_08 = mUnk_55c.mUnk_08;
        v1.mUnk_0c = mUnk_55c.mUnk_0c;
        v2.mUnk_04 = 0;
        v2.mUnk_06 = 0;
        v2.mUnk_08 = 0;
        func_ov000_020a04c0(&v1, &v2, 1);
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
        mUnk_49c.mUnk_60 = data_0208b6e8;
        mUnk_49c.func_v3((Vec3 *) &mUnk_57c.mUnk_04);
    }
    return TRUE;
}

void UnkStruct_0217babc::func_ov000_0209cfc0() {
    func_ov000_020a4658((u8 *) &mUnk_120);
    mUnk_2bd = mUnk_3ee;
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(0, 0xc00, -0x300, 0);
}

BOOL UnkStruct_0217babc::func_ov082_0217ada8(UnkStruct_020986e0 *a) {
    if (a->func_v25(this, 0, 0x4000, 0) != 0) {
        u8 v1 = func_ov000_020a0444(a);
        mUnk_3d2 = 2;
        mUnk_598 = mUnk_9c.mUnk_06;
        if (mUnk_2bd != v1) {
            mUnk_598 = data_ov082_0217b8a4[v1];
        }
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_0217babc::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    u8 v1 = ((u32) a->mUnk_30.mUnk_04.z & 0x80000000) >> 31;
    s32 v2 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    switch (v2) {
        case 1:
            mUnk_11e = b->mUnk_11e;
            mUnk_3ee = v1;
            mUnk_3b4 = mUnk_3b4 | 0x2000;
            return;
        case 0:
            if (func_ov011_0212bba4(b) == 1) {
                return;
            }
            func_ov082_0217ada8(b);
            return;
    }
}

BOOL UnkStruct_0217babc::func_v20() {
    func_ov082_0217b704();
    func_ov082_0217a6ac();
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return TRUE;
}

BOOL UnkStruct_0217babc::func_ov082_0217aef4() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x400);
    func_0205a2d8((Unk0205a094 *) mUnk_49c.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_49c.mUnk_58, 1, 0x400);
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov082_0217b8a4[mUnk_2bd];
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x10000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_34c = 0x6f;
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, &data_ov082_0217b8d8, &data_ov082_0217b8cc, &data_ov082_0217b8e4, 0);
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov082_0217b8f0, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    func_ov082_0217b740(data_ov082_0217ba88);
    return TRUE;
}

BOOL UnkStruct_0217babc::func_v15() {
    void *v1 = func_02009cb4(0x506);
    void *v2 = func_02009cb4(0x505);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_49c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x55c), 0, 0) != 0;
}

BOOL func_ov082_0217b0bc(void) {
    func_02009c64(0x506, 0);
    func_02009c64(0x505, 0);
    func_02009c64(0x55c, 0);
    return TRUE;
}

BOOL UnkStruct_0217babc::func_ov082_0217b100() {
    s8 v1 = mUnk_59c;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
        mUnk_55c.mUnk_04 = mUnk_54c.mUnk_04;
        mUnk_55c.mUnk_08 = mUnk_54c.mUnk_08;
        mUnk_55c.mUnk_0c = mUnk_54c.mUnk_0c;
        mUnk_59c = mUnk_59c + 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_2cc = 0x80;
            func_ov082_0217b740(data_ov082_0217ba50);
            return TRUE;
        }
        mUnk_55c.mUnk_04 = mUnk_54c.mUnk_04;
        mUnk_55c.mUnk_08 = mUnk_54c.mUnk_08;
        mUnk_55c.mUnk_0c = mUnk_54c.mUnk_0c;
        if (mUnk_3f4.mUnk_90.mUnk_04 == 0xc000) {
            mUnk_59b = 0;
            UnkStruct_02039208 v2 = mUnk_55c;
            v2.mUnk_08 = v2.mUnk_08 - 0x8000;
            Unk0204ccec *v3 = func_ov000_020a0b64(0x9c, 0, &v2, 0, 0, 0);
            if (v3 != 0) {
                ((UnkStruct_020986e0 *) v3)->mUnk_d0 = data_ov082_0217b8b8[mUnk_2bd];
                ((UnkStruct_020986e0 *) v3)->mUnk_d4 = 0;
                ((UnkStruct_020986e0 *) v3)->mUnk_d8 = 0;
                func_02012398(0xb4, (Unk02012038 *) &mUnk_5c);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217babc::func_ov082_0217b294() {
    s8 v1 = mUnk_59c;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_55c.mUnk_04 = mUnk_54c.mUnk_04;
        mUnk_55c.mUnk_08 = mUnk_54c.mUnk_08;
        mUnk_55c.mUnk_0c = mUnk_54c.mUnk_0c;
        mUnk_59c = mUnk_59c + 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        mUnk_55c.mUnk_04 = mUnk_54c.mUnk_04;
        mUnk_55c.mUnk_08 = mUnk_54c.mUnk_08;
        mUnk_55c.mUnk_0c = mUnk_54c.mUnk_0c;
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov082_0217b740(data_ov082_0217ba78);
            return TRUE;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217babc::func_ov082_0217b38c() {
    s8 v1 = mUnk_59c;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
        func_02012398(0xb3, (Unk02012038 *) &mUnk_5c);
        mUnk_59b = 1;
        mUnk_55c.mUnk_04 = mUnk_53c.mUnk_04;
        mUnk_55c.mUnk_08 = mUnk_53c.mUnk_08;
        mUnk_55c.mUnk_0c = mUnk_53c.mUnk_0c;
        mUnk_59c = mUnk_59c + 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        s32 v2 = mUnk_3f4.mUnk_90.mUnk_04;
        if (v2 < 0xc000) {
            mUnk_55c.mUnk_04 = mUnk_53c.mUnk_04;
            mUnk_55c.mUnk_08 = mUnk_53c.mUnk_08;
            mUnk_55c.mUnk_0c = mUnk_53c.mUnk_0c;
        } else if (v2 == 0xc000) {
            mUnk_58c.mUnk_04 = data_ov082_0217b8b0[mUnk_2bd];
            mUnk_58c.mUnk_08 = 0x3000;
        } else if (v2 > 0xc000) {
            mUnk_55c.mUnk_04 = mUnk_55c.mUnk_04 + mUnk_58c.mUnk_04;
            mUnk_55c.mUnk_08 = mUnk_55c.mUnk_08 + mUnk_58c.mUnk_08;
            mUnk_58c.mUnk_08 = mUnk_58c.mUnk_08 - 0x300;
            if (mUnk_58c.mUnk_08 < 0 && mUnk_55c.mUnk_08 < mUnk_54c.mUnk_08) {
                func_ov082_0217b740(data_ov082_0217ba58);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217babc::func_ov082_0217b500() {
    s8 v1 = mUnk_59c;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_59c = mUnk_59c + 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov000_020c4ed0[mUnk_2bd];
        if (mUnk_9c.mUnk_06 == data_ov082_0217b8a4[mUnk_2bd]) {
            func_ov082_0217b740(data_ov082_0217ba90);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217babc::func_ov082_0217b5fc() {
    s8 v1 = mUnk_59c;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_57c.mUnk_04 = 0x400;
        mUnk_57c.mUnk_08 = 0x400;
        mUnk_57c.mUnk_0c = 0x400;
        mUnk_59c = mUnk_59c + 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (mUnk_2cc != 0) {
            u32 v2;
            func_ov000_020a069c(&v2, 0);
            if (((v2 & 0x80000000) >> 31) != mUnk_2bd) {
                func_ov082_0217b740(data_ov082_0217baa0);
                return TRUE;
            }
        } else {
            func_ov082_0217b740(data_ov082_0217ba98);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_0217babc::func_ov082_0217b704() {
    (this->*mUnk_52c)();
}

BOOL UnkStruct_0217babc::func_ov082_0217b740(Unk0217babcFn a) {
    if (mUnk_52c != 0) {
        mUnk_59c = -1;
        (this->*mUnk_52c)();
    }
    mUnk_534 = mUnk_52c;
    mUnk_52c = a;
    mUnk_59c = 0;
    (this->*mUnk_52c)();
    return TRUE;
}

UnkStruct_0217babc *func_ov082_0217b7ec(void) {
    return new UnkStruct_0217babc;
}
