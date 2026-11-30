#include "ov118/code_0218dd28_ov118.h"
#include "registers.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209ef98.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_02013c00.h"
#include "main/code_0201da28.h"
#include "code_0204430c.h"
#include "code_01ffef50.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0218ff00::UnkStruct_0218ff00() {}

UnkStruct_0218ff00::~UnkStruct_0218ff00() {}

BOOL UnkStruct_0218ff00::func_ov118_0218dec8() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    func_ov118_0218e150(func_ov118_0218e178);
    func_ov118_0218e25c(this);
    mUnk_4f4.mUnk_04 = 0;
    mUnk_4f4.mUnk_06 = 0;
    mUnk_4f4.mUnk_08 = -0x4000;
    mUnk_500.mUnk_04 = 0;
    mUnk_500.mUnk_06 = 0;
    mUnk_500.mUnk_08 = 0;
    mUnk_5c.mUnk_0c = 0xc0000;
    Unk0218ff00A v1 = *(Unk0218ff00A *) &mUnk_08;
    mUnk_5d4 = 1;
    func_ov118_0218e518(0);
    mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + 0x8000;
    mUnk_2bd = (u8) v1.mUnk_14 & 1;
    mUnk_9c.mUnk_06 = data_ov118_0218fea8[mUnk_2bd];
    mUnk_9c.mUnk_08 = 0;
    mUnk_484.func_0201bd60((Unk0201a834A *) this, 0, 0x1000, 0, 0x8000, -0x8000, 0, 0, (UnkStruct_020030d8 *) &pad_ec);
    mUnk_484.func_0201c080();
    mUnk_3b4 = 1;
    mUnk_36c.mUnk_04 = 0x200;
    mUnk_36c.mUnk_08 = 0x200;
    mUnk_378.mUnk_04 = 0x200;
    mUnk_378.mUnk_08 = 0x200;
    return TRUE;
}

BOOL UnkStruct_0218ff00::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    func_ov118_0218e108();
    return TRUE;
}

void UnkStruct_0218ff00::func_ov118_0218e108() {
    MtxFx43 v1;
    mUnk_3f4.func_0201972c(3, &v1);
    Vec3 v2 = data_ov118_0218fb00;
    MTX_MultVec43(&v2, &v1, (Vec3 *) &mUnk_50c.mUnk_04);
}

void UnkStruct_0218ff00::func_ov118_0218e150(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void func_ov118_0218e178(NNSG3dRS *a) {
    UnkStruct_0218ff00 *v1 = (UnkStruct_0218ff00 *) a->mRenderObj->mPtrUser;
    if (a->mC[1] == 2) {
        a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
        func_020446b4(&data_0208b6e8, v1->mUnk_4f4.mUnk_08);
        func_02044888(&data_0208b6e8, v1->mUnk_4f4.mUnk_06);
        func_020448b4(&data_0208b6e8, v1->mUnk_4f4.mUnk_04);
        func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
    }
    if (a->mC[1] == 3) {
        a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
        func_020446b4(&data_0208b6e8, v1->mUnk_500.mUnk_08);
        func_02044888(&data_0208b6e8, v1->mUnk_500.mUnk_06);
        func_020448b4(&data_0208b6e8, v1->mUnk_500.mUnk_04);
        func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
    }
}

void UnkStruct_0218ff00::func_ov118_0218e25c(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

BOOL func_ov118_0218e264(void) {
    func_02009c64(0x608, 0);
    return TRUE;
}

static inline BOOL func_ov118_0218e288_inline(UnkStruct_0209a0f4 *a) {
    if (a->mUnk_11c == 1) {
        return FALSE;
    }
    return TRUE;
}

UnkStruct_0209a0f4 *UnkStruct_0218ff00::func_ov118_0218e288(s32 *a) {
    Unk0201b0e8B *v1 = mUnk_484.mUnk_10;
    while (v1 != 0) {
        UnkStruct_0209a0f4 *v2 = (UnkStruct_0209a0f4 *) v1->mUnk_04;
        if (func_ov118_0218e288_inline(v2) == 0) {
            if (mUnk_5db == 0) {
                if (a != 0) {
                    *a = v1->mUnk_28;
                }
            } else if (a != 0) {
                UnkStruct_020391e8 v3;
                UnkStruct_02039208 *v5 = &v2->mUnk_5c;
                UnkStruct_02039208 v4 = *v5;
                v3.mUnk_04 = v4.mUnk_04 - mUnk_5c.mUnk_04;
                v3.mUnk_08 = v4.mUnk_08 - mUnk_5c.mUnk_08;
                *a = func_02045e10((Unk020391e8 *) &v3);
            }
            return v2;
        }
        v1 = v1->mUnk_0c;
    }
    return 0;
}

s32 UnkStruct_0218ff00::func_ov118_0218e374(s32 a, s32 b) {
    s16 v1 = b - 0x4000;
    if (v1 >= -0x4000 && v1 <= 0x4000) {
        return (MUL_FIXED12_ROUNDED(a, data_02080304[(((u16) v1) >> 4) * 2 + 1]) >> 7) + 0x1000;
    }
    s16 v3 = b - 0x4000;
    s32 v2 = (MUL_FIXED12_ROUNDED(a, data_02080304[(((u16) v3) >> 4) * 2 + 1]) >> 8) + 0x1000;
    if (v2 < 0x800) {
        v2 = 0x800;
    }
    return v2;
}

void UnkStruct_0218ff00::func_ov118_0218e438() {
    if (mUnk_5c4 != 0) {
        (this->*data_ov118_021901bc[mUnk_5c0])();
        mUnk_5c4 = 0;
    }
    (this->*mUnk_5b8)();
    s32 v1 = mUnk_33d - 1;
    u64 v2 = (u64) 1 << v1;
    if ((data_0208af3c & v2) != 0) {
        data_0208af3c = data_0208af3c & ~v2;
    }
}

void UnkStruct_0218ff00::func_ov118_0218e518(s32 a) {
    mUnk_5c0 = a;
    mUnk_5b8 = data_ov118_0219019c[a];
    mUnk_5c4 = 1;
}

void UnkStruct_0218ff00::func_ov118_0218e544() {
    s32 v1;
    s32 v2;
    BOOL v3 = FALSE;
    if (mUnk_5d0 == 0) {
        UnkStruct_0209a0f4 *v4 = func_ov118_0218e288(&v1);
        func_ov118_0218e518(3);
        mUnk_484.func_0201c01c();
        if (v4 != 0) {
            if (mUnk_5d4 != 0) {
                mUnk_528 = v4;
                if (mUnk_5db == 0) {
                    if ((mUnk_2bd & 1) == 0) {
                        mUnk_5cc = v1;
                    } else {
                        mUnk_5cc = -(mUnk_484.mUnk_6c + v1);
                    }
                } else if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
                    mUnk_5cc = v1;
                } else {
                    mUnk_5cc = -v1;
                }
                UnkStruct_02039208 *v5 = &v4->mUnk_5c;
                UnkStruct_020391f8 *v6 = &((UnkStruct_020986e0 *) v4)->mUnk_9c;
                mUnk_52c.mUnk_04 = v5->mUnk_04;
                mUnk_52c.mUnk_08 = v5->mUnk_08;
                mUnk_52c.mUnk_0c = v5->mUnk_0c;
                mUnk_53c.mUnk_04 = v6->mUnk_04;
                mUnk_53c.mUnk_06 = v6->mUnk_06;
                mUnk_53c.mUnk_08 = v6->mUnk_08;
                mUnk_5da = 2;
            }
            v3 = TRUE;
        } else {
            mUnk_5da = -1;
        }
    } else if (func_ov118_0218e288(&v2) == 0) {
        mUnk_5d0 = v3;
    }
    if (v3 != 0) {
        mUnk_5d4 = 0;
    } else {
        mUnk_5d4 = 1;
    }
}

void UnkStruct_0218ff00::func_ov118_0218e698() {
    mUnk_5d0 = 0x5a;
}

// non-matching: regs: v4 in r4 vs r2 (add r4, r4, r0 vs add r2, r4, r1); ldr r1, [r4, #1300] and ldr r0, [pc, #704] vs
// ldr r0, [r4, #1300] and ldr r1, [pc, #704]; add r1, r4, #1024 and ldrsh r2, [r1, #252] vs add r0, r4, #1024 and ldrsh
// ip, [r0, #252]; 10 words differ (first +0x9c)
void UnkStruct_0218ff00::func_ov118_0218e6a8() {
    BOOL v1 = FALSE;
    u16 v2 = mUnk_5d0;
    if (v2 == 0) {
        UnkStruct_0209a0f4 *v3 = mUnk_528;
        if (func_ov118_0218e288(0) == v3) {
            if (v3->func_v49() != 1) {
                return;
            }
            mUnk_5d0 = 1;
            mUnk_484.func_0201c01c();
            return;
        }
        if (mUnk_5da < 0) {
            return;
        }
        func_ov118_0218e518(0);
        return;
    }
    if (v2 == 1) {
        mUnk_52c.mUnk_08 = mUnk_50c.mUnk_08;
        s16 *v4 = &mUnk_500.mUnk_08;
        mUnk_4f4.mUnk_08 = mUnk_4f4.mUnk_08 + 0x100;
        mUnk_500.mUnk_08 = mUnk_500.mUnk_08 - 0x100;
        if ((u16) mUnk_500.mUnk_08 != 0xfc00) {
            return;
        }
        *v4 = *v4 + 0x100;
        mUnk_5d2 = 2;
        mUnk_5d0 = 2;
        return;
    }
    if (v2 == 2) {
        mUnk_52c.mUnk_08 = mUnk_50c.mUnk_08;
        mUnk_5d2 = mUnk_5d2 - 1;
        if (mUnk_5d2 != 0) {
            return;
        }
        func_02012398(10, (Unk02012038 *) &mUnk_5c);
        mUnk_5d0 = 30;
        return;
    }
    if (v2 == 10) {
        mUnk_4f4.mUnk_08 = mUnk_4f4.mUnk_08 - 0x200;
        mUnk_500.mUnk_08 = mUnk_500.mUnk_08 + 0x200;
        if ((u16) mUnk_500.mUnk_08 != 0x100) {
            return;
        }
        mUnk_4f4.mUnk_08 = -0x4000;
        mUnk_500.mUnk_08 = 0;
        func_02012398(10, (Unk02012038 *) &mUnk_5c);
        mUnk_5d0 = 30;
        return;
    }
    if (mUnk_5da >= 0) {
        mUnk_53c.mUnk_06 = mUnk_53c.mUnk_06 + data_ov118_0218fafc[mUnk_2bd];
    }
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov118_0218fafc[mUnk_2bd];
    mUnk_5d6 = mUnk_5d6 - 1;
    if (mUnk_5d6 == 0) {
        v1 = TRUE;
    }
    if (v1 != 0) {
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_9c.mUnk_06 = data_ov118_0218fea8[mUnk_2bd];
        if (mUnk_5da >= 0) {
            mUnk_528->mUnk_2bd = mUnk_528->mUnk_2bd ^ 1;
            mUnk_528->func_v46();
        }
        if (mUnk_5da == 0) {
            data_ov000_020ca8d0 = data_ov000_020ca8d0 | 4;
            mUnk_11f = mUnk_11f | 4;
            func_ov118_0218e518(2);
        } else {
            func_ov118_0218e518(0);
            mUnk_484.func_0201c080();
        }
    }
    if (mUnk_5d0 == 0) {
        return;
    }
    if (mUnk_5da < 0) {
        return;
    }
    mUnk_52c.mUnk_08 = mUnk_50c.mUnk_08;
    mUnk_52c.mUnk_04 = mUnk_50c.mUnk_04;
    mUnk_52c.mUnk_0c = MUL_FIXED12_ROUNDED(mUnk_5cc, data_02080304[(((u16) mUnk_9c.mUnk_06) >> 4) * 2 + 1]) + 0x100000;
    mUnk_528->func_v47(func_ov118_0218e374(0x20000, mUnk_9c.mUnk_06), &mUnk_53c, &mUnk_52c);
}

void UnkStruct_0218ff00::func_ov118_0218ea2c() {
    if (mUnk_5da >= 0) {
        mUnk_5d0 = 0;
    } else {
        mUnk_484.func_0201c01c();
        mUnk_5d0 = 10;
    }
    mUnk_5d6 = 0x40;
}

void UnkStruct_0218ff00::func_ov118_0218ea78() {
    s32 v1;
    BOOL v2 = FALSE;
    UnkStruct_0209a0f4 *v3 = func_ov118_0218e288(&v1);
    if (v3 != 0) {
        if (mUnk_5d4 != 0) {
            mUnk_528 = v3;
            data_ov000_020ca8d0 = data_ov000_020ca8d0 | 1;
            mUnk_11f = mUnk_11f & ~4;
            func_ov118_0218e518(1);
            if (mUnk_5db == 0) {
                if ((mUnk_2bd & 1) == 0) {
                    mUnk_5cc = v1;
                } else {
                    mUnk_5cc = -(mUnk_484.mUnk_6c + v1);
                }
            } else if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
                mUnk_5cc = -v1;
            } else {
                mUnk_5cc = v1;
            }
            UnkStruct_02039208 *v4 = &v3->mUnk_5c;
            UnkStruct_020391f8 *v5 = &((UnkStruct_020986e0 *) v3)->mUnk_9c;
            mUnk_52c.mUnk_04 = v4->mUnk_04;
            mUnk_52c.mUnk_08 = v4->mUnk_08;
            mUnk_52c.mUnk_0c = v4->mUnk_0c;
            mUnk_53c.mUnk_04 = v5->mUnk_04;
            mUnk_53c.mUnk_06 = v5->mUnk_06;
            mUnk_53c.mUnk_08 = v5->mUnk_08;
        }
        v2 = TRUE;
    }
    if (v2 != 0) {
        mUnk_5d4 = 0;
    } else {
        mUnk_5d4 = 1;
    }
}

void UnkStruct_0218ff00::func_ov118_0218eb98() {
    mUnk_5da = 0;
}

BOOL UnkStruct_0218ff00::func_v20() {
    func_ov118_0218e438();
    s32 v1 = mUnk_50c.mUnk_04 - mUnk_5c.mUnk_04;
    s32 v2 = mUnk_50c.mUnk_08 - mUnk_5c.mUnk_08;
    if (mUnk_5c0 != 3) {
        mUnk_484.func_0201bd60((Unk0201a834A *) this, v1, v2, -0x1000, 0x10000, -0x10000, 0, 0, 0);
        mUnk_484.func_0201c080();
        mUnk_484.func_v2();
    } else {
        mUnk_484.func_0201c01c();
    }
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0218ff00::func_v3() {
    mUnk_484.func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_0218ff00::func_v15() {
    void *v1 = func_02009cb4(0x608);
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0;
}

UnkStruct_0218ff00 *func_ov118_0218ecbc(void) {
    return new UnkStruct_0218ff00;
}

// non-matching: regs: ldr r6, [r4, #4] and ldr r2, [r4, #8] vs ldr r2, [r4, #4] and ldr r6, [r4, #8] after str ip,
// [r3]; asr lr, r6, #16 and lsl r2, lr, #16 vs asr r2, r2, #16 and lsl r2, r2, #16; 7 words differ (first +0xa4)
void func_ov118_0218ed5c(u16 *a, UnkStruct_02039208 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d,
                         UnkStruct_020391e8 *e) {
    Unk020cccf8 *v1 = func_ov010_020f4800((Unk020cccf8 *) c, (Unk020cccf8 *) d, (Unk020cccf8 *) e, 4, 0x400);
    s32 v2 = b->mUnk_0c;
    s32 v3 = b->mUnk_08;
    s32 v4 = b->mUnk_04;
    reg_G3_MTX_TRANS = v4;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_DIF_AMB = 0x8000;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x100080;
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_BEGIN_VTXS = 3;
    reg_G3_COLOR = 0x3ff;
    u16 v6 = (e->mUnk_04 << 10) >> 16;
    u16 v7 = (e->mUnk_08 << 10) >> 16;
    reg_G3_VTX_16 = v6 | (v7 << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_COLOR = 0x210;
    reg_G3_VTX_XY = v6 | (*a << 16);
    e++;
    do {
        reg_G3_COLOR = 0x3ff;
        u16 v8 = (e->mUnk_04 << 10) >> 16;
        u16 v9 = (e->mUnk_08 << 10) >> 16;
        reg_G3_VTX_XY = v8 | (v9 << 16);
        reg_G3_COLOR = 0x210;
        e++;
        reg_G3_VTX_XY = v8 | (*a << 16);
    } while (e < (UnkStruct_020391e8 *) v1);
    reg_G3_END_VTXS = 0;
}

void func_ov118_0218eeec(u16 *a, s32 b) {
    *a = b >> 6;
}
