#include "ov059/code_021737e0.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0217487c::UnkStruct_0217487c() {}

UnkStruct_0217487c::~UnkStruct_0217487c() {}

void UnkStruct_0217487c::func_ov059_021738d8(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void func_ov059_02173900(NNSG3dRS *a) {
    if (a->mC[1] == 2) {
        UnkStruct_0217487c *v1 = (UnkStruct_0217487c *) a->mRenderObj->mPtrUser;
        if (v1 != 0) {
            a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~1;
            a->mJntAnmResult->mScale.x = v1->mUnk_4f0;
            a->mJntAnmResult->mScale.y = 0x1000;
            a->mJntAnmResult->mScale.z = 0x1000;
        }
    }
    if (a->mC[1] == 3) {
        UnkStruct_0217487c *v1 = (UnkStruct_0217487c *) a->mRenderObj->mPtrUser;
        if (v1 != 0) {
            a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~1;
            a->mJntAnmResult->mScale.x = v1->mUnk_4f4;
            a->mJntAnmResult->mScale.y = 0x1000;
            a->mJntAnmResult->mScale.z = 0x1000;
        }
    }
}

void UnkStruct_0217487c::func_ov059_021739a4(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

BOOL UnkStruct_0217487c::func_v3() {
    {
        UnkStruct_02039208 v1 = mUnk_5c;
        v1.mUnk_08 += 0x8000;
        func_02022244(v1);
    }
    mUnk_484.func_ov000_020ab350();
    return TRUE;
}

BOOL UnkStruct_0217487c::func_v9() {
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

BOOL UnkStruct_0217487c::func_v20() {
    func_ov059_02173f28();
    func_ov059_02173fa4(0);
    mUnk_484.func_ov000_020ab2cc();
    return TRUE;
}

BOOL UnkStruct_0217487c::func_ov059_02173aa4() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_36c.mUnk_04 = 0x20;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_378.mUnk_04 = 0x20;
    mUnk_378.mUnk_08 = 0x20;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_484.func_ov000_020ab81c(this, -0xf000, 0x20000, 0xf000, 0, 0, 0, 0, 0, 0, 0);
    mUnk_484.func_ov000_020ab3b4();
    mUnk_500 = 0;
    mUnk_505 = 0;
    mUnk_4f0 = 0x1000;
    mUnk_4f4 = 0x1000;
    func_ov059_021738d8(func_ov059_02173900);
    func_ov059_021739a4(this);
    mUnk_4f8 = *(Unk0217487cFn *) &data_020848dc;
    func_ov059_02173fe0(data_ov059_02174848, 0);
    return TRUE;
}

// non-matching: size: rsb r0, r5, #131072 vs mov r0, #131072 and sub r0, r0, r5; size 0x9c vs 0xa0
BOOL UnkStruct_0217487c::func_ov059_02173bd4(s32 a) {
    s8 v1 = mUnk_504;
    if (v1 == 0) {
        mUnk_504 = v1 + 1;
        func_02012398(0x1c0, (Unk02012038 *) &mUnk_5c);
    } else if (v1 != -1) {
        s32 v2 = mUnk_484.mUnk_3c.mUnk_08;
        s32 v3 = ((0x20000 - v2) >> 2) + 0x200;
        if (v3 > 0x2000) {
            v3 = 0x2000;
        }
        v2 += v3;
        if (v2 > 0x20000) {
            v2 = 0x20000;
        }
        func_ov059_02173e28(v2);
        if (v2 == 0x20000) {
            func_ov059_02173fe0(data_ov059_02174840, 0);
        }
    }
    return TRUE;
}

// non-matching: size: ldrb r1, [r5, #1286] and rsb r2, r4, #65536 vs mov r0, #65536, sub r2, r0, r4 and then ldrb r1,
// [r5, #1286]; mov r0, #8192 and asr r1, r2, r1 before rsb r0, r0, #0 vs mov r0, #8192 and rsb r0, r0, #0 before asr
// r1, r2, r1; size 0xb8 vs 0xbc
BOOL UnkStruct_0217487c::func_ov059_02173c74(s32 a) {
    s8 v1 = mUnk_504;
    if (v1 == 0) {
        mUnk_504 = v1 + 1;
        func_02012398(0x1bf, (Unk02012038 *) &mUnk_5c);
    } else if (v1 != -1) {
        s32 v2 = mUnk_484.mUnk_3c.mUnk_08;
        s32 v3 = ((0x10000 - v2) >> mUnk_506) - 0x200;
        if (v3 < -0x2000) {
            v3 = -0x2000;
        }
        v2 += v3;
        if (v2 < 0x10000) {
            v2 = 0x10000;
        }
        func_ov059_02173e28(v2);
        if (v2 == 0x10000 && mUnk_505 == 0) {
            func_ov059_02173fe0(data_ov059_02174838, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217487c::func_ov059_02173d30(s32 a) {
    s8 v1 = mUnk_504;
    if (v1 == 0) {
        mUnk_504 = v1 + 1;
        func_ov059_02173e28(0x20000);
    } else if (v1 != -1) {
        switch (mUnk_505) {
            case 1:
                mUnk_500 = mUnk_500 | 1;
                mUnk_506 = 2;
                func_ov059_02173fe0(data_ov059_02174858, 0);
                break;
            case 2:
                mUnk_500 = mUnk_500 | 2;
                mUnk_506 = 0;
                func_ov059_02173fe0(data_ov059_02174850, 0);
                break;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217487c::func_ov059_02173ddc(s32 a) {
    s8 v1 = mUnk_504;
    if (v1 == 0) {
        mUnk_504 = v1 + 1;
    } else if (v1 != -1) {
        func_ov059_02173fe0(data_ov059_02174860, 0);
    }
    return TRUE;
}

void UnkStruct_0217487c::func_ov059_02173e28(s32 a) {
    {
        UnkStruct_020391e8 *v1 = &mUnk_484.mUnk_3c;
        UnkStruct_020391e8 v2 = *v1;
        UnkStruct_020391e8 *v3 = &mUnk_484.mUnk_48;
        UnkStruct_020391e8 v4 = *v3;
        v2.mUnk_08 = a;
        UnkStruct_020391e8 v5 = v2;
        UnkStruct_020391e8 v6 = v4;
        mUnk_484.func_ov000_020ab560(&v5, &v6, 0);
    }
    func_ov059_02173ed8(a);
}

void UnkStruct_0217487c::func_ov059_02173ed8(s32 a) {
    a = a - 0x8000;
    if (a < 0x1000) {
        a = 0x1000;
    }
    s32 v1 = MUL_FIXED12_ROUNDED(a, 0xaa);
    mUnk_4f0 = v1;
    mUnk_4f4 = func_01ffc968(v1);
}

s32 UnkStruct_0217487c::func_ov059_02173f28() {
    s32 v1 = 0;
    UnkStruct_020a8140 *v2 = mUnk_484.mUnk_0c;
    while (v2 != 0) {
        Unk020abcfcC *v3 = (Unk020abcfcC *) v2->mUnk_04;
        if (v3 != 0 && v3->mUnk_11c == 1) {
            if (v3 != 0) {
                if ((v3->mUnk_778 & 0x800000) != 0) {
                    mUnk_505 = 2;
                    return 2;
                }
                if (v1 != 2) {
                    v1 = 1;
                }
            }
        }
        v2 = v2->mUnk_28[0];
    }
    mUnk_505 = v1;
    return v1;
}

void UnkStruct_0217487c::func_ov059_02173fa4(s32 a) {
    (this->*mUnk_4f8)(a);
}

BOOL UnkStruct_0217487c::func_ov059_02173fe0(Unk0217487cFn a, s32 b) {
    if (mUnk_4f8 != a) {
        if (mUnk_4f8 != 0) {
            mUnk_504 = -1;
            (this->*mUnk_4f8)(b);
        }
        mUnk_4f8 = a;
        mUnk_504 = 0;
        (this->*mUnk_4f8)(b);
    }
    return TRUE;
}

BOOL UnkStruct_0217487c::func_v15() {
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5a0), 0, 0) != 0;
}

BOOL func_ov059_021740f8(void) {
    func_02009c64(0x5a0, 0);
    return TRUE;
}

UnkStruct_0217487c *func_ov059_02174118(void) {
    return new UnkStruct_0217487c;
}
