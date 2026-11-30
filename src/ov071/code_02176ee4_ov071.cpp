#include "ov071/code_02176ee4_ov071.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_02099b6c.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffef50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_0200ce10.h"
#include "main/code_0200aed8.h"
#include "main/code_02021d78.h"
#include "main/code_02013c00.h"
#include "main/code_0200a234.h"
#include "main/code_02003bf8.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02179398::~UnkStruct_02179398() {}

static inline BOOL func_ov071_021772e4_inline(UnkStruct_020986e0 *a) {
    return ((Unk02020608 *) a)->mUnk_79c != 0 || ((Unk02020608 *) a)->mUnk_7c1 != 0;
}

void UnkStruct_02179398::func_ov071_02176ee4() {
    s32 v1 = (mUnk_f0 - 0xc00) >> 4;
    s16 v2 = v1 * 18 + 0x4400;
    s16 v3 = v1 * 25 + 0x6000;
    if (mUnk_2bd == 0) {
        mUnk_57c = func_02022890(mUnk_57c, 12, mUnk_528, 0, 0, &v2, 0);
        mUnk_580 = func_02022890(mUnk_580, 13, mUnk_528, 0, 0, &v3, 0);
    } else {
        mUnk_584 = func_02022890(mUnk_584, 14, mUnk_528, 0, 0, &v2, 0);
        mUnk_588 = func_02022890(mUnk_588, 15, mUnk_528, 0, 0, &v3, 0);
    }
}

BOOL UnkStruct_02179398::func_ov071_02176fec() {
    s32 v1[4];
    if (func_ov000_02098908(this, mUnk_5ac) == 0) {
        func_0201eef8(mUnk_5ac, v1);
        s32 v3 = v1[0] + v1[2];
        s32 v2 = v1[1] - v1[3];
        if (v1[1] <= mUnk_5c.mUnk_08) {
            mUnk_5c.mUnk_08 = v1[1];
        }
        if (mUnk_5c.mUnk_08 <= v2) {
            mUnk_5c.mUnk_08 = v2;
        }
        if (v1[0] >= mUnk_5c.mUnk_04) {
            mUnk_5c.mUnk_04 = v1[0];
        }
        if (v1[0] >= v3) {
            mUnk_5c.mUnk_04 = v1[0];
        }
        return 1;
    }
    return 0;
}

BOOL UnkStruct_02179398::func_ov071_0217707c(UnkStruct_020986e0 *a) {
    return func_ov000_02098908(a, mUnk_5ac) != 0;
}

BOOL UnkStruct_02179398::func_ov071_021770a0() {
    if (mUnk_5a2 != 0) {
        if (mUnk_560 == 1) {
            if (func_ov000_020993ec(data_ov071_02179130, data_ov071_02179134) != 0) {
                mUnk_5a2 = 0;
                return 1;
            }
        } else {
            if (func_ov000_020993ec(data_ov071_02179138, data_ov071_0217912c) != 0) {
                mUnk_5a2 = 0;
                return 1;
            }
        }
    }
    return 0;
}

BOOL UnkStruct_02179398::func_ov071_02177128() {
    Unk0200ace4 v1;
    v1.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v1.mUnk_08 = mUnk_378.mUnk_04 << 11;
    v1.mUnk_0c = mUnk_378.mUnk_08 << 11;
    return func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1, (s8) data_02085a7c) != 0;
}

void UnkStruct_02179398::func_ov071_02177194() {
    if ((s32) data_02088b94[2] > 0) {
        mUnk_5a4 = 1;
        mUnk_58c = 0;
        mUnk_590 = 0;
    }
}

void UnkStruct_02179398::func_ov071_021771c4() {
    if (mUnk_598 == 0) {
        mUnk_5a0 = mUnk_5a0 + 1;
        if (mUnk_5a0 >= 8) {
            mUnk_5a0 = 0;
            mUnk_59c = mUnk_59c + 1;
            if (mUnk_59c >= 4) {
                mUnk_59c = 0;
            }
        }
        mUnk_59e = data_ov071_0217913c[mUnk_59c];
    } else if (mUnk_598 == 1) {
        if (mUnk_5a6 != 0) {
            return;
        }
        mUnk_5a0 = mUnk_5a0 + 1;
        if (mUnk_5a0 >= 2) {
            mUnk_5a0 = 0;
            mUnk_59c = mUnk_59c + 1;
            if (mUnk_59c >= 3) {
                mUnk_59c = 0;
                mUnk_5a2 = 0;
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_59e = data_ov071_0217913c[mUnk_59c];
                mUnk_598 = 0;
                return;
            }
        }
        mUnk_59e = data_ov071_02179144[mUnk_59c + (u8) (mUnk_2bd << 2)];
    } else {
        mUnk_59e = 3;
    }
}

void UnkStruct_02179398::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    UnkStruct_02179398 *v1 = (UnkStruct_02179398 *) a->mUnk_04;
    if (func_ov071_021772e4_inline(b)) {
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    if (v1->mUnk_564 != 0) {
        return;
    }
    if (func_020202a0() == 1) {
        mUnk_3d2 = 2;
    }
}

void UnkStruct_02179398::func_ov071_02177394() {
    if (mUnk_548 == 0) {
        func_ov071_021773dc(&data_ov071_021799a8);
    }
    (this->*(*mUnk_548))();
}

BOOL UnkStruct_02179398::func_ov071_021773dc(Unk02179398Fn *a) {
    if (mUnk_548 != a) {
        if (mUnk_548 != 0) {
            mUnk_5ad = -1;
            (this->*(*mUnk_548))();
        }
        mUnk_548 = a;
        mUnk_5ad = 0;
        (this->*(*mUnk_548))();
    }
    return 1;
}

BOOL func_ov071_02177468(void) {
    func_0200b83c(22);
    return 1;
}

BOOL func_ov071_02177484(void) {
    func_02009c64(0x4b4, 0);
    func_02009c64(0x4b3, 0);
    func_02009c64(0x4b5, 0);
    return 1;
}

UnkStruct_021794b4 *func_ov071_021774c8(void) {
    return new UnkStruct_021794b4;
}

UnkStruct_02179398 *func_ov071_0217752c(void) {
    return new UnkStruct_02179398;
}

UnkStruct_021794b4::~UnkStruct_021794b4() {}

// non-matching: size, frame: addeq r0, r1, #1 and strbeq r0, [r4, #1232] followed by a second beq vs bne after cmp r1,
// #0 and unpredicated add r0, r1, #1 and strb followed by b; size 0x150 vs 0x154
BOOL UnkStruct_02177be4::func_ov071_02177644(s32 a) {
    UnkStruct_02039208 v1 = data_ov000_020ca918;
    UnkStruct_020391e8 v2(0);
    s8 v3 = mUnk_4d0;
    if (v3 != -1) {
        if (v3 == 0) {
            mUnk_4d0 = v3 + 1;
        } else {
            v2.mUnk_04 = v1.mUnk_04 - mUnk_5c.mUnk_04;
            v2.mUnk_08 = v1.mUnk_08 - mUnk_5c.mUnk_08;
            func_02043674(&mUnk_9c.mUnk_06, (s16) (func_02043b6c(-v2.mUnk_08, -v2.mUnk_04) - 0x4000), 16, 0x2000,
                          0x100);
            if (data_ov000_020ca874 != 0 && (v2.mUnk_04 < 0 ? -v2.mUnk_04 : v2.mUnk_04) < 0x20000) {
                if (mUnk_3f4.mUnk_b0 != 0) {
                    mUnk_3f4.func_02018fb8(0, 10, 0, 0x1000, 0);
                }
            } else {
                if (mUnk_3f4.mUnk_b0 != 1) {
                    mUnk_3f4.func_02018fb8(1, 10, 0, 0x1000, 0);
                }
            }
        }
    }
    return 1;
}

void UnkStruct_02177be4::func_ov071_02177798(s32 a) {
    if (mUnk_4b8 == 0) {
        func_ov071_02177800(data_ov071_021795c8, 0);
    }
    (this->*mUnk_4b8)(a);
}

BOOL UnkStruct_02177be4::func_ov071_02177800(Unk02177be4Fn a, s32 b) {
    if (mUnk_4b8 != a) {
        if (mUnk_4b8 != 0) {
            mUnk_4d0 = -1;
            (this->*mUnk_4b8)(b);
        }
        mUnk_4c0 = mUnk_4b8;
        mUnk_4b8 = a;
        mUnk_4d0 = 0;
        (this->*mUnk_4b8)(b);
    }
    return 1;
}

BOOL UnkStruct_02177be4::func_v20() {
    func_ov071_02177798(0);
    mUnk_3f4.func_02019138();
    func_ov000_0209adb0(2);
    return 1;
}

BOOL UnkStruct_02177be4::func_v9() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v2.mUnk_04 = mUnk_9c.mUnk_04;
    v2.mUnk_06 = mUnk_9c.mUnk_06;
    v2.mUnk_08 = mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&v1, &v2, 0);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    return 1;
}

BOOL UnkStruct_02177be4::func_ov071_02177a18() {
    u32 v1 = mUnk_08 & 0xf;
    if (v1 != 0) {
        if (((1 << v1) & data_ov000_020ca8b0) != 0) {
            return 0;
        }
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x400);
    mUnk_9c.mUnk_04 = 0x2000;
    mUnk_5c.mUnk_0c = -0x100000;
    return 1;
}

BOOL UnkStruct_02177be4::func_v15() {
    void *v1 = func_02009cb4(0x501);
    void *v2 = func_02009cb4(0x500);
    if (mUnk_3f4.func_020192a8((NNSG3dResFileHeader *) v1, v2, 0, 1, 0) != 0) {
        return 1;
    }
    return 0;
}

UnkStruct_02177be4::~UnkStruct_02177be4() {}

UnkStruct_02177be4::UnkStruct_02177be4() {
    Unk02177be4Fn v1 = *(Unk02177be4Fn *) &data_020848dc;
    mUnk_4b8 = v1;
    mUnk_4c0 = v1;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
}

BOOL func_ov071_02177c54(void) {
    func_02009c64(0x501, 0);
    func_02009c64(0x500, 0);
    return 1;
}

UnkStruct_02177be4 *func_ov071_02177c84(void) {
    return new UnkStruct_02177be4;
}

BOOL UnkStruct_02178264::func_ov071_02177cb0(s32 a) {
    s8 v1 = mUnk_3f2;
    if (v1 != -1) {
        if (v1 == 0) {
            mUnk_3f2 = v1 + 1;
            mUnk_d0 = 0;
            mUnk_d4 = 0;
            mUnk_c4 = 0;
            mUnk_bc = 0;
            mUnk_424 = 0x3c;
            mUnk_11d = 1;
        } else {
            if (func_020433b0(&mUnk_424) == 0) {
                func_ov071_02177e74(data_ov071_02179700, 0);
                return 1;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02178264::func_ov071_02177d48(s32 a) {
    s8 v1 = mUnk_3f2;
    if (v1 != -1) {
        if (v1 == 0) {
            mUnk_3f2 = v1 + 1;
            mUnk_e0 = data_ov071_02179280[mUnk_2bd];
            mUnk_c4 = 0x100;
            mUnk_bc = -0x100;
            mUnk_11d = 0;
        } else if (mUnk_2bd != 0 && mUnk_2bd == 1) {
            if (mUnk_414 > mUnk_5c.mUnk_04) {
                mUnk_2bd = 0;
                mUnk_e0 = data_ov071_02179280[mUnk_2bd];
            }
        } else {
            if (mUnk_418 < mUnk_5c.mUnk_04) {
                mUnk_2bd = 1;
                mUnk_e0 = data_ov071_02179280[mUnk_2bd];
            }
        }
    }
    return 1;
}

void UnkStruct_02178264::func_ov071_02177e0c(s32 a) {
    if (mUnk_404 == 0) {
        func_ov071_02177e74(data_ov071_021796f8, 0);
    }
    (this->*mUnk_404)(a);
}

BOOL UnkStruct_02178264::func_ov071_02177e74(Unk02178264Fn a, s32 b) {
    if (mUnk_404 != a) {
        if (mUnk_404 != 0) {
            mUnk_3f2 = -1;
            (this->*mUnk_404)(b);
        }
        mUnk_40c = mUnk_404;
        mUnk_404 = a;
        mUnk_3f2 = 0;
        (this->*mUnk_404)(b);
    }
    return 1;
}

BOOL UnkStruct_02178264::func_v20() {
    func_ov000_020a08c4();
    func_ov000_020a085c();
    func_ov000_0209c85c();
    func_ov071_02177e0c(0);
    func_ov000_0209adb0(0);
    data_ov000_020ca918.mUnk_04 = mUnk_5c.mUnk_04;
    data_ov000_020ca918.mUnk_08 = mUnk_5c.mUnk_08;
    data_ov000_020ca918.mUnk_0c = mUnk_5c.mUnk_0c;
    data_ov000_020ca874 = 1;
    return 1;
}

void UnkStruct_02178264::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    func_ov071_02177e74(data_ov071_021796f0, 0);
}

BOOL UnkStruct_02178264::func_v9() {
    UnkStruct_02039208 v1(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, 0);
    func_0200d578(data_0216fd78[0], v1.mUnk_04, v1.mUnk_08, 0, 0, 3, 0, 0, 0, 0);
    return 1;
}

BOOL UnkStruct_02178264::func_ov071_021780a0() {
    mUnk_414 = mUnk_5c.mUnk_04 - 0x60000;
    mUnk_418 = mUnk_5c.mUnk_04 + 0x60000;
    mUnk_41c = mUnk_5c.mUnk_08 + 0x8000;
    mUnk_420 = mUnk_5c.mUnk_08 - 0x8000;
    mUnk_c4 = 0x100;
    mUnk_e0 = data_ov071_02179280[mUnk_2bd];
    mUnk_bc = 0;
    mUnk_c0 = 0;
    data_ov000_020ca918.mUnk_04 = mUnk_5c.mUnk_04;
    data_ov000_020ca918.mUnk_08 = mUnk_5c.mUnk_08;
    data_ov000_020ca918.mUnk_0c = mUnk_5c.mUnk_0c;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov071_02179288, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0xc0;
    func_ov071_02177e74(data_ov071_02179708, 0);
    return 1;
}

BOOL UnkStruct_02178264::func_v15() {
    return 1;
}

UnkStruct_02178264::~UnkStruct_02178264() {
    data_ov000_020ca874 = 0;
}

// non-matching: sched: movge r1, #1 before movlt r1, #0 vs movlt r1, #0 before movge r1, #1; 2 words differ (first
// +0x4c)
UnkStruct_02178264::UnkStruct_02178264() {
    UnkStruct_02039208 v1 = ((UnkStruct_020986e0 *) func_ov000_020a069c(0, 0))->func_ov000_020a0728();
    mUnk_2bd = !(mUnk_5c.mUnk_04 < v1.mUnk_04);
    Unk02178264Fn v2 = *(Unk02178264Fn *) &data_020848dc;
    mUnk_404 = v2;
    mUnk_40c = v2;
    mUnk_3f4.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_3f4.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_3f4.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_42c = 1;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
}

BOOL func_ov071_02178334(void) {
    func_0200b83c(21);
    return 1;
}

UnkStruct_02178264 *func_ov071_02178350(void) {
    return new UnkStruct_02178264;
}
