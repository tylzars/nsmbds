#include "ov101/code_02185e5c_ov101.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "code_0204430c.h"
#include "code_02043380.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

// non-matching: regs: ldr r2 and mov r1, #2048 vs ldr r1 and mov r2, #2048; 12 words differ (first +0x8)
void UnkStruct_02186a00::func_ov101_02185e5c() {
    mUnk_138 = MUL_FIXED12_ROUNDED(data_ov101_02187410.mUnk_04, mUnk_f0);
    mUnk_13c = MUL_FIXED12_ROUNDED(data_ov101_02187410.mUnk_08, mUnk_f0);
    mUnk_140 = MUL_FIXED12_ROUNDED(data_ov101_02187410.mUnk_0c, mUnk_f0);
}

// non-matching: regs: ldr r2 and mov r1, #2048 vs ldr r1 and mov r2, #2048; 12 words differ (first +0x8)
void UnkStruct_02186a00::func_ov101_02185ed8() {
    mUnk_138 = MUL_FIXED12_ROUNDED(data_ov101_021873f4.mUnk_04, mUnk_f0);
    mUnk_13c = MUL_FIXED12_ROUNDED(data_ov101_021873f4.mUnk_08, mUnk_f0);
    mUnk_140 = MUL_FIXED12_ROUNDED(data_ov101_021873f4.mUnk_0c, mUnk_f0);
}

// non-matching: regs: ldr r2 and mov r1, #2048 vs ldr r1 and mov r2, #2048; 12 words differ (first +0x8)
void UnkStruct_02186a00::func_ov101_02185f54() {
    mUnk_134 = MUL_FIXED12_ROUNDED(data_ov101_021873d8.mUnk_00, mUnk_f0);
    mUnk_13c = MUL_FIXED12_ROUNDED(data_ov101_021873d8.mUnk_08, mUnk_f0);
    mUnk_140 = MUL_FIXED12_ROUNDED(data_ov101_021873d8.mUnk_0c, mUnk_f0);
}

void UnkStruct_02186a00::func_ov101_02185fd0() {
    mUnk_134 = MUL_FIXED12_ROUNDED(data_ov101_021873bc[0].mUnk_00, mUnk_f0);
    mUnk_13c = MUL_FIXED12_ROUNDED(data_ov101_021873bc[0].mUnk_08, mUnk_f0);
    mUnk_140 = MUL_FIXED12_ROUNDED(data_ov101_021873bc[0].mUnk_0c, mUnk_f0);
}

// non-matching: size: addeq, strbeq, moveq, strheq after cmp r2, #0 and beq after them vs bne after cmp r2, #0 then
// add, strb, mov, strh and b; size 0x148 vs 0x14c
BOOL UnkStruct_02186a00::func_ov101_0218604c(s32 a) {
    s8 v1 = mUnk_5f0;
    if (v1 != -1) {
        if (v1 == 0) {
            mUnk_5f0 = v1 + 1;
            mUnk_5e8 = 0x5a;
        } else {
            if (v1 == 1) {
                mUnk_5f0 = v1 + 1;
                func_02012398(0x86, (Unk02012038 *) &mUnk_5c);
            }
            if (func_020433b0(&mUnk_5e8) == 0 || (data_ov000_020ca8c0 & 3) != 0) {
                mUnk_f0 -= 0x1e0;
                if (mUnk_f0 < 0x100) {
                    mUnk_f0 = 0x100;
                    func_ov101_02186310(data_ov101_02187588, 0);
                }
                mUnk_f4 = mUnk_f0;
            } else {
                mUnk_f0 += 0x1e0;
                if (mUnk_f0 > 0x1000) {
                    mUnk_f0 = 0x1000;
                }
                mUnk_f4 = mUnk_f0;
            }
            switch (mUnk_5f1) {
                case 2:
                    func_ov101_02185ed8();
                    break;
                case 3:
                    func_ov101_02185e5c();
                    break;
                case 1:
                    func_ov101_02185f54();
                    break;
                case 0:
                default:
                    func_ov101_02185fd0();
                    break;
            }
            func_ov000_020a44b0((UnkStruct_020a4820 *) &mUnk_120, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02186a00::func_ov101_02186198(s32 a) {
    s8 v1 = mUnk_5f0;
    if (v1 == 0) {
        mUnk_5f0 = v1 + 1;
        mUnk_5e8 = 0x78;
    } else if (v1 != -1) {
        if ((data_ov000_020ca8c0 & 3) == 0) {
            if (mUnk_5e8 < 0x2d) {
                Unk0218738c *v2 = &data_ov101_0218738c[mUnk_5f1];
                UnkStruct_02039208 v3(mUnk_5c.mUnk_04 + v2->mUnk_00, mUnk_5c.mUnk_08 + v2->mUnk_04, mUnk_5c.mUnk_0c);
                mUnk_5e4 = func_02022890(mUnk_5e4, 0x6a, v3, mUnk_55c, 0, 0, 0);
            }
            if (func_020433b0(&mUnk_5e8) == 0) {
                func_ov101_02186310(data_ov101_021875a8, 0);
            }
        }
    }
    return TRUE;
}

void UnkStruct_02186a00::func_ov101_021862b0(s32 a) {
    if (mUnk_5d0 == 0) {
        func_ov101_02186310(data_ov101_02187590, 0);
    }
    (this->*mUnk_5d0)(a);
}

BOOL UnkStruct_02186a00::func_ov101_02186310(Unk02186a00Fn a, s32 b) {
    if (mUnk_5d0 != a) {
        if (mUnk_5d0 != 0) {
            mUnk_5f0 = -1;
            (this->*mUnk_5d0)(b);
        }
        mUnk_5d8 = mUnk_5d0;
        mUnk_5d0 = a;
        mUnk_5f0 = 0;
        (this->*mUnk_5d0)(b);
    }
    return TRUE;
}

BOOL UnkStruct_02186a00::func_v20() {
    func_ov101_021862b0(0);
    func_ov000_0209adb0(0);
    mUnk_514.func_02018c54();
    mUnk_564.func_ov000_020ab2cc();
    return TRUE;
}

BOOL UnkStruct_02186a00::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_550;
    func_ov000_020a04c0(&v1, &v2, 0);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_484.mUnk_60 = data_0208b6e8;
    mUnk_484.func_v3((Vec3 *) &mUnk_540.mUnk_04);
    Unk02186a00Fn v4 = data_ov101_021875a0;
    BOOL v5 = mUnk_5d0 == v4;
    if (v5 != 0) {
        Unk0218738c *v3 = &data_ov101_0218738c[mUnk_5f1];
        s32 v6 = mUnk_5c.mUnk_04 + v3->mUnk_00;
        s32 v8 = mUnk_5c.mUnk_0c + v3->mUnk_08;
        s32 v7 = mUnk_5c.mUnk_08 + v3->mUnk_04;
        v1.mUnk_04 = v6;
        v1.mUnk_0c = v8;
        v1.mUnk_08 = v7;
        v2.mUnk_04 = mUnk_9c.mUnk_04;
        v2.mUnk_06 = mUnk_9c.mUnk_06;
        v2.mUnk_08 = mUnk_9c.mUnk_08;
        func_ov000_020a04c0(&v1, &v2, 0);
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    }
    return TRUE;
}

BOOL UnkStruct_02186a00::func_ov101_0218665c() {
    s8 v1 = mUnk_5f1;
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_36c.mUnk_04 = 0xb0;
    mUnk_36c.mUnk_08 = 0xb0;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0xb0;
    mUnk_378.mUnk_08 = 0xb0;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_5c.mUnk_0c = 0x100000;
    mUnk_5e0 = 1;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_08 = data_ov101_02187348[v1];
    mUnk_540.mUnk_04 = 0x1000;
    mUnk_540.mUnk_08 = 0x1000;
    mUnk_540.mUnk_0c = 0x1000;
    mUnk_550.mUnk_04 = 0;
    mUnk_550.mUnk_06 = 0;
    mUnk_550.mUnk_08 = data_ov101_02187350[v1];
    mUnk_5e4 = 0;
    mUnk_55c[0] = data_ov101_02187358[v1][0];
    mUnk_55c[1] = data_ov101_02187358[v1][1];
    mUnk_55c[2] = data_ov101_02187358[v1][2];
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov101_021873bc[v1], 0);
    mUnk_564.func_ov000_020ab7b8(this, &data_ov101_02187370, 0, 0, 0);
    mUnk_564.func_ov000_020ab3b4();
    func_ov101_02186310(data_ov101_02187598, 0);
    if (data_0208b168[0]->mUnk_0c == 0x2f) {
        mUnk_3e6 = 1;
    }
    return TRUE;
}

BOOL UnkStruct_02186a00::func_v15() {
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x4e3), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_514.func_02018cf4((Unk02018e74B *) &mUnk_3f4.mUnk_04, func_02009cb4(0x4e4), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_484.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x502), 0, 0) != 0;
}

UnkStruct_02186a00::~UnkStruct_02186a00() {}

UnkStruct_02186a00::UnkStruct_02186a00() {
    Unk02186a00Fn v1 = *(Unk02186a00Fn *) &data_020848dc;
    mUnk_5d0 = v1;
    mUnk_5d8 = v1;
    mUnk_5f1 = func_ov101_02186ab4(mUnk_08);
}

s8 func_ov101_02186ab4(u32 a) {
    return a & 3;
}

void func_ov101_02186ac4(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_020986e0 *v1 = a->mUnk_04;
    UnkStruct_020986e0 *v2 = b->mUnk_04;
    BOOL v3 = v2->mUnk_11c == 1;
    if (v3 != 0) {
        v2->func_v25(v1, 0, 0x4000, 0);
    }
}

BOOL func_ov101_02186b14(void) {
    func_02009c64(0x4e3, 0);
    func_02009c64(0x502, 0);
    func_02009c64(0x4e4, 0);
    return TRUE;
}
