#include "ov080/code_021799c0_ov080.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "code_0204430c.h"
#include "code_02043380.h"
#include "code_01ffef50.h"
#include "code_01ffe660.h"
#include "ov080/unk_types.h"

static inline BOOL func_ov080_0217a3c8_inline(Unk021799c0Fn *a, Unk021799c0Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_ov080_021799c0::~UnkStruct_ov080_021799c0() {}

void UnkStruct_ov080_021799c0::func_v67() {
    if (mUnk_4bc.mUnk_e2 == 0) {
        ((UnkStruct_020ccb50 *) &mUnk_4bc)->func_ov010_020ccb90();
    }
}

BOOL UnkStruct_ov080_021799c0::func_v20() {
    if (mUnk_5fe == 0) {
        ((UnkStruct_020ccb50 *) &mUnk_4bc)->func_ov010_020ccc4c();
    }
    if (mUnk_5ee != 2) {
        if (mUnk_5ee == 1) {
            func_ov080_0217b26c();
        }
        UnkStruct_02039208 v1;
        v1 = ((UnkStruct_020ccb50 *) &mUnk_4bc)->func_ov010_020ccb78();
        if (mUnk_5ee == 0) {
            mUnk_5c.x = v1.x;
            mUnk_5c.y = v1.y;
        }
    }
    if (mUnk_5e6 != 0) {
        mUnk_5e6--;
    }
    if (mUnk_5e2 != 0) {
        mUnk_5e2--;
    }
    if (mUnk_5f8 != 0) {
        mUnk_5f8--;
    }
    func_ov080_0217b778();
    mUnk_4bc.mUnk_d4 = mUnk_5cc;
    func_ov080_0217b3cc();
    func_ov000_0209adb0(0);
    return TRUE;
}

// non-matching: frame, regs, order: str r0, [sp, #4] then str r0, [sp, #20] before the str r1, [sp, #8] vs str r0, [sp,
// #8] then str r2, [sp, #4], with the second str to [sp, #20] after ldr r1, [sp, #8]; the ldr of +100 into r2 vs r1; 21
// words differ (first +0x290)
s32 UnkStruct_ov080_021799c0::func_v0() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    u32 v1 = mUnk_08;
    mUnk_5ec = v1 & 0xf;
    if (mUnk_5ec != 0) {
        mUnk_5c4 = (u16) ((v1 >> 28) & 0xf);
    } else {
        mUnk_5c4 = 1;
    }
    mUnk_5d0 = (((v1 >> 4) + 5) & 0xf) << 16;
    mUnk_2c6 = 0x6001;
    mUnk_2c8 = 0;
    mUnk_5ee = 0;
    mUnk_5e2 = 0;
    mUnk_5e4 = 0;
    mUnk_5e8 = 0;
    mUnk_604 = 0;
    mUnk_5f8 = 0;
    mUnk_5fa = 0x100;
    mUnk_5e6 = 0;
    mUnk_5fc = 0;
    mUnk_5fe = 0;
    mUnk_600 = 0;
    if (mUnk_5ec != 0) {
        if (mUnk_5c4 == 0) {
            mUnk_5fe = 1;
        }
    }
    func_ov080_02179fe0((NNSG3dSbcCallBackFunc) func_ov080_0217a008);
    func_ov080_0217a068(this);
    mUnk_ec.x = 0x2000;
    mUnk_ec.y = 0x2000;
    mUnk_ec.z = 0x2000;
    mUnk_120.func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov080_0217d2b4, 0);
    mUnk_5a0 = 0;
    mUnk_5a4 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0x1000);
    mUnk_5a8 = MUL_FIXED12_ROUNDED(mUnk_ec.x, 0x6000);
    mUnk_5ac = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0x7000);
    mUnk_120.mUnk_14.mUnk_00 = mUnk_5a0;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_5a4;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_5a8;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_5ac;
    mUnk_602 = 0;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x10000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = -0x8000;
    s32 v4 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0x1000);
    mUnk_8c.x = 0;
    mUnk_8c.y = v4;
    mUnk_8c.z = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    if (mUnk_5c4 != 0) {
        mUnk_36c.mUnk_04 = 0x20;
        mUnk_36c.mUnk_08 = 0x80;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0;
        mUnk_378.mUnk_04 = 0;
        mUnk_378.mUnk_08 = 0;
    } else {
        mUnk_36c.mUnk_04 = 0x20;
        mUnk_36c.mUnk_08 = 0x100;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0x80;
        mUnk_378.mUnk_04 = 0;
        mUnk_378.mUnk_08 = 0;
    }
    UnkStruct_02039208 v2(mUnk_5c.x, mUnk_5c.y + 0x8000, mUnk_5c.z - 0x20000);
    UnkStruct_02039208 v3;
    mUnk_5cc = 0x40000;
    mUnk_5d4 = mUnk_5cc;
    mUnk_5b0.x = v2.x;
    mUnk_5b0.y = v2.y;
    mUnk_5b0.z = v2.z;
    ((UnkStruct_020ccb50 *) &mUnk_4bc)->func_ov010_020ccc80(&v2);
    mUnk_4bc.mUnk_bc = data_ov080_0217d6c0;
    mUnk_4bc.mUnk_d4 = 0x40000;
    ((UnkStruct_020ccb50 *) &mUnk_4bc)->func_ov010_020ccc4c();
    v3 = ((UnkStruct_020ccb50 *) &mUnk_4bc)->func_ov010_020ccb78();
    mUnk_5c.x = v3.x;
    mUnk_5c.y = v3.y;
    mUnk_9c.mUnk_04 = 0x3c00;
    mUnk_5e0 = -0x3000;
    mUnk_3f4.func_02019440(1, 0, 0x800, 0);
    if (mUnk_5fe != 0) {
        func_ov080_0217b7c0(&data_ov080_0217daa0);
    } else {
        func_ov080_0217b7c0(&data_ov080_0217db08);
    }
    return TRUE;
}

void UnkStruct_ov080_021799c0::func_ov080_02179fe0(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void func_ov080_0217a008(NNSG3dRS *a) {
    if (a->mC[1] != 1) {
        return;
    }
    UnkStruct_ov080_021799c0 *v1 = (UnkStruct_ov080_021799c0 *) a->mRenderObj->mPtrUser;
    if (v1 == 0) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    func_02044734(&data_0208b6e8, v1->mUnk_5e0);
    func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
}

void UnkStruct_ov080_021799c0::func_ov080_0217a068(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

s32 UnkStruct_ov080_021799c0::func_v15() {
    void *v1 = func_02009cb4(0x50a);
    void *v2 = func_02009cb4(0x509);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_ov080_021799c0::func_v24() {
    if (mUnk_5ee != 2 && mUnk_5ee == 1) {
        func_ov080_0217b26c();
    }
    ((UnkStruct_020ccb50 *) &mUnk_4bc)->func_ov010_020ccc4c();
    mUnk_9c.mUnk_04 += 0xc00;
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    mUnk_3f4.mUnk_90.func_0201feb8();
    if (mUnk_5ee == 2) {
        mUnk_4bc.mUnk_d4 = mUnk_5cc;
        if (mUnk_4bc.mUnk_e2 != 0) {
            func_ov000_0209adb0(((u32) (mUnk_2c6 & 2) << 15) >> 16);
        }
    }
    return TRUE;
}

BOOL UnkStruct_ov080_021799c0::func_v23() {
    if (mUnk_5ee != 2 && mUnk_5ee == 1) {
        func_ov080_0217b26c();
    }
    ((UnkStruct_020ccb50 *) &mUnk_4bc)->func_ov010_020ccc4c();
    mUnk_9c.mUnk_04 += 0x300;
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    mUnk_5c.func_ov000_0209c590(&mUnk_6c, mUnk_350, 1);
    mUnk_3f4.mUnk_90.func_0201feb8();
    if (mUnk_5ee == 2) {
        mUnk_4bc.mUnk_d4 = mUnk_5cc;
        if (mUnk_4bc.mUnk_e2 != 0) {
            func_ov000_0209adb0(((u32) (mUnk_2c6 & 2) << 15) >> 16);
        }
    }
    return TRUE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217a22c() {
    s8 v1 = mUnk_607;
    if (v1 == 0) {
        mUnk_607 = v1 + 1;
        mUnk_cc.x = 0;
        s32 v2 = mUnk_ec.z;
        mUnk_ec.y = 0xe66;
        mUnk_ec.z = v2;
        mUnk_5ea = 30;
        func_ov080_0217b38c();
    } else if (v1 != -1) {
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (mUnk_5ea != 0) {
            mUnk_5ea--;
        } else {
            func_ov000_02099884(1);
        }
    }
    return TRUE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217a2c8() {
    s8 v1 = mUnk_607;
    if (v1 == 0) {
        mUnk_607 = v1 + 1;
        mUnk_cc.x = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_5e2 = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
            if (mUnk_5e4 != 0) {
                mUnk_5e2 = 0x10;
            } else {
                mUnk_5e2 = 0;
            }
            func_ov080_0217b7c0(&data_ov080_0217dad8);
        }
        mUnk_5a0 = 0;
        mUnk_120.mUnk_14.mUnk_00 = mUnk_5a0;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_5a4;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_5a8;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_5ac;
        func_ov080_0217aa14();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217a3c8() {
    s8 v1 = mUnk_607;
    if (v1 == 0) {
        mUnk_607 = v1 + 1;
        mUnk_c4 = 0x80;
        mUnk_5e4 = 0;
    } else if (v1 != -1) {
        mUnk_5c8 -= 0x100;
        if (mUnk_5c8 <= 0x1000) {
            mUnk_5c8 = 0x1000;
        }
        mUnk_dc.x = 0;
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (func_ov000_02099040() != 0) {
            func_ov080_0217b7c0(&data_ov080_0217dab0);
            mUnk_5e4 = 1;
            if (mUnk_5e6 == 0) {
                mUnk_5e6 = 0x6d;
            }
        }
        if (mUnk_cc.x == 0 && func_ov080_0217a3c8_inline(mUnk_5c0, &data_ov080_0217dab8)) {
            func_ov080_0217b7c0(&data_ov080_0217dab0);
        }
        func_ov080_0217aa14();
        mUnk_3f4.mUnk_90.mUnk_08 = mUnk_5c8;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217a4f8() {
    s8 v1 = mUnk_607;
    if (v1 == 0) {
        mUnk_607 = v1 + 1;
        mUnk_c4 = 0x180;
        mUnk_5c8 = 0;
        mUnk_5e4 = 0;
        mUnk_3f4.mUnk_90.mUnk_08 = mUnk_5c8;
    } else if (v1 != -1) {
        if (func_ov080_0217b2a8() != 0) {
            mUnk_5c8 += 0x200;
            if (mUnk_5c8 >= 0x2000) {
                mUnk_5c8 = 0x2000;
            }
            mUnk_dc.x = data_ov080_0217d27c[mUnk_2bd];
            func_ov000_020a08c4();
            func_ov000_020a08a4();
            func_ov000_0209c85c();
        }
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (func_ov000_02099040() != 0) {
            func_ov080_0217b7c0(&data_ov080_0217dab0);
            mUnk_5e4 = 1;
            mUnk_5c8 = 0x1000;
            if (mUnk_5e6 == 0) {
                mUnk_5e6 = 0x6d;
            }
        }
        if (func_ov000_02099250(0x50000, 0x50000) == 0 && func_ov080_0217a3c8_inline(mUnk_5c0, &data_ov080_0217dac0)) {
            func_ov080_0217b7c0(&data_ov080_0217dab8);
        }
        if (mUnk_5e2 == 0 && mUnk_5e6 == 0) {
            if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c) &&
                func_ov080_0217a3c8_inline(mUnk_5c0, &data_ov080_0217dac0)) {
                func_ov080_0217b7c0(&data_ov080_0217dab8);
            }
        }
        func_ov080_0217aa14();
        mUnk_3f4.mUnk_90.mUnk_08 = mUnk_5c8;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217a6c0() {
    s8 v1 = mUnk_607;
    if (v1 == 0) {
        mUnk_607 = v1 + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x4000;
        mUnk_bc = -0x500;
        func_02012398(0x9f, (Unk02012038 *) &mUnk_5c);
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
            func_ov080_0217b7c0(&data_ov080_0217dac0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217a764() {
    s8 v1 = mUnk_607;
    if (v1 == 0) {
        mUnk_607 = v1 + 1;
        mUnk_cc.x = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        s32 v2 = 0;
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = v2;
            v2 = 1;
        }
        if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0 && v2 != 0) {
            func_ov080_0217b7c0(&data_ov080_0217dac8);
        }
        mUnk_5a0 = 0;
        mUnk_120.mUnk_14.mUnk_00 = mUnk_5a0;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_5a4;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_5a8;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_5ac;
        func_ov080_0217aa14();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217a858() {
    s8 v1 = mUnk_607;
    if (v1 == 0) {
        mUnk_607 = v1 + 1;
        mUnk_5e4 = 0;
        mUnk_5c8 = 0;
        mUnk_c4 = 0x200;
        mUnk_5dc = 0xe000;
    } else if (v1 != -1) {
        if (func_ov080_0217b2a8() != 0) {
            mUnk_5c8 += 0x100;
            if (mUnk_5c8 >= 0x1000) {
                mUnk_5c8 = 0x1000;
            }
            mUnk_dc.x = data_ov080_0217d284[mUnk_2bd];
            func_ov000_020a08c4();
            func_ov000_020a08a4();
            func_ov000_0209c85c();
        }
        s32 v2 = 0;
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = v2;
            v2 = 1;
        }
        if (func_ov000_02099040() != 0) {
            func_ov080_0217b7c0(&data_ov080_0217dab0);
            mUnk_5e4 = 1;
            mUnk_5c8 = 0x1000;
        }
        if (mUnk_5e2 == 0 && mUnk_5e6 == 0) {
            if (func_ov000_02099250(0x50000, 0x50000) != 0 &&
                func_ov080_0217a3c8_inline(mUnk_5c0, &data_ov080_0217dad8)) {
                if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                    func_ov080_0217b7c0(&data_ov080_0217dad0);
                } else if (v2 != 0) {
                    func_ov080_0217b7c0(&data_ov080_0217dac8);
                }
            }
        }
        func_ov080_0217aa14();
        mUnk_3f4.mUnk_90.mUnk_08 = mUnk_5c8;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_ov080_021799c0::func_ov080_0217aa14() {
    s32 v1 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & 0xfffff000;
    if (v1 == 0x1000 || v1 == 0x2000) {
        if (mUnk_5dc >= 0x8000) {
            mUnk_5dc = v1;
            func_02012398(0xa1, (Unk02012038 *) &mUnk_5c);
        }
    }
    if (v1 == 0xe000 || v1 == 0xf000) {
        if (mUnk_5dc < 0x8000) {
            mUnk_5dc = v1;
            func_02012398(0xa1, (Unk02012038 *) &mUnk_5c);
        }
    }
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217aa9c() {
    s8 v1 = mUnk_607;
    if (v1 == 0) {
        mUnk_607 = v1 + 1;
        mUnk_bc = -0x300;
        func_ov080_0217b38c();
        mUnk_3e9 = 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        ((UnkStruct_020a6c28 *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov080_0217d29c, 0,
                                  (Unk020abcfcB *) data_ov080_0217d2a8, 0);
        mUnk_5f4 = 0;
        mUnk_606 = 0;
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_5f6 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_5a0 = 0;
        mUnk_5a4 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0x5000);
        mUnk_5a8 = MUL_FIXED12_ROUNDED(mUnk_ec.x, 0x5000);
        mUnk_5ac = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0x5000);
        mUnk_120.mUnk_14.mUnk_00 = mUnk_5a0;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_5a4;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_5a8;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_5ac;
        s32 v2 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0x5000);
        mUnk_8c.x = 0;
        mUnk_8c.y = v2;
        mUnk_8c.z = 0;
        mUnk_5f2 = 8;
        mUnk_5fc = 0;
        mUnk_600 = 1;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_5f2 != 0) {
            mUnk_5f2--;
        } else {
            func_ov080_0217b2a8();
        }
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
            func_ov080_0217b7c0(&data_ov080_0217dad8);
        }
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217acd8() {
    s8 v1 = mUnk_607;
    if (v1 == 0) {
        mUnk_607 = v1 + 1;
    } else if (v1 != -1) {
        mUnk_5cc -= 0x1000;
        if (mUnk_5cc <= 0x40000) {
            mUnk_5cc = 0x40000;
            func_ov080_0217b7c0(&data_ov080_0217db08);
        }
        func_020433f8(&mUnk_9c.mUnk_06, 0, 0x800);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217ad58() {
    s8 v1 = mUnk_607;
    if (v1 == 0) {
        mUnk_607 = v1 + 1;
        mUnk_5f0 = 0;
        mUnk_605 = 1;
        mUnk_5d8 = 0;
        mUnk_5fa = 0x100;
    } else if (v1 != -1) {
        if (mUnk_5f0 == 0) {
            if (func_ov080_0217ae68(0) != 0) {
                mUnk_5f0 = 1;
            }
        } else {
            if (mUnk_5f2 != 0) {
                mUnk_5f2--;
            } else {
                func_ov080_0217ae68(1);
            }
            if (func_ov080_0217b224() == 0) {
                func_ov080_0217b7c0(&data_ov080_0217dae8);
            }
        }
        if (mUnk_5f8 == 0) {
            mUnk_5fa -= 0x100;
            if (mUnk_5fa <= 0x100) {
                mUnk_5fa = 0x100;
            }
        }
        mUnk_9c.mUnk_06 += mUnk_5fa;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

Unk021799c0Fn data_ov080_0217daa0 = &UnkStruct_ov080_021799c0::func_ov080_0217b190;
Unk021799c0Fn data_ov080_0217db08 = &UnkStruct_ov080_021799c0::func_ov080_0217b104;
Unk021799c0Fn data_ov080_0217db00 = &UnkStruct_ov080_021799c0::func_ov080_0217b068;
Unk021799c0Fn data_ov080_0217daf8 = &UnkStruct_ov080_021799c0::func_ov080_0217afc4;
Unk021799c0Fn data_ov080_0217daf0 = &UnkStruct_ov080_021799c0::func_ov080_0217ad58;
Unk021799c0Fn data_ov080_0217dae8 = &UnkStruct_ov080_021799c0::func_ov080_0217acd8;
Unk021799c0Fn data_ov080_0217dae0 = &UnkStruct_ov080_021799c0::func_ov080_0217aa9c;
Unk021799c0Fn data_ov080_0217dad8 = &UnkStruct_ov080_021799c0::func_ov080_0217a858;
Unk021799c0Fn data_ov080_0217dad0 = &UnkStruct_ov080_021799c0::func_ov080_0217a764;
Unk021799c0Fn data_ov080_0217dac8 = &UnkStruct_ov080_021799c0::func_ov080_0217a6c0;
Unk021799c0Fn data_ov080_0217dac0 = &UnkStruct_ov080_021799c0::func_ov080_0217a4f8;
Unk021799c0Fn data_ov080_0217dab8 = &UnkStruct_ov080_021799c0::func_ov080_0217a3c8;
Unk021799c0Fn data_ov080_0217dab0 = &UnkStruct_ov080_021799c0::func_ov080_0217a2c8;
Unk021799c0Fn data_ov080_0217daa8 = &UnkStruct_ov080_021799c0::func_ov080_0217a22c;
