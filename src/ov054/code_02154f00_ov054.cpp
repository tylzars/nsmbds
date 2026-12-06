#include "ov054/code_02154f00_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/code_02153db4_ov054.h"
#include "ov054/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "ov054/code_021550b8_ov054.h"
#include "code_02044cc8.h"
#include "code_01ffc968.h"

extern "C" const s32 data_ov054_0216c00c[2] = {0x4000, 0x8000};
extern "C" const s32 data_ov054_0216c004[2] = {0x4400, 0x6800};
const Unk020a47a0 data_ov054_0216c06c = {0, 0xc000, 0x8000, 0xc000, 4, 0, 3, 0, 0, func_ov054_02155d78};
extern "C" const Unk0216c014 data_ov054_0216c02c = {1, -49152, 0xc000, {0x1f000}};
extern "C" const Unk0216c014 data_ov054_0216c03c = {1, 0x8000, 0x18000, {0xc000}};
extern "C" const Unk0216c014 data_ov054_0216c04c = {1, 0x3000, 0x13000, {0x8000}};
extern "C" const Unk0216c014 data_ov054_0216c05c = {1, -49152, 0xc000, {0}};
extern "C" const Unk0216c014 data_ov054_0216c020 = {0, 0, 0xf000};
extern "C" const u8 data_ov054_0216c000[4] = {0x11, 0x21, 0, 0};
extern "C" const Unk0216c014 data_ov054_0216c014 = {0, 0, 0};

Unk0204c9a4W data_ov054_0216d154 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02155ea4, 0xed, 0x32},
                                    UnkStruct_0216d168::func_ov054_02155e80};

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0216d168Fn data_ov054_02171750 = &UnkStruct_0216d168::func_ov054_021556c4;
Unk0216d168Fn data_ov054_02171758 = &UnkStruct_0216d168::func_ov054_02155520;

inline UnkStruct_0216d168::~UnkStruct_0216d168() {}

UnkStruct_0216d168 *func_ov054_02155ea4(void) {
    return new UnkStruct_0216d168;
}

BOOL UnkStruct_0216d168::func_ov054_02155e80() {
    func_02009c64(0x563, 0);
    return 1;
}

BOOL UnkStruct_0216d168::func_ov054_02155e10(UnkStruct_020a4820 *a, UnkStruct_021284e8 *b) {
    UnkStruct_02039208 v8;
    UnkStruct_02039208 *v1 = &b->mUnk_5c;
    s32 v2 = v1->x;
    s32 v3 = v1->y;
    s32 v4 = v1->z;
    BOOL v5 = 0;
    if (b->mUnk_cc.y < 0) {
        s32 v6 = a->mUnk_14.mUnk_0c << 1;
        s32 v7 = mUnk_5c.y;
        if (v6 - (v3 - v7) < 0xa000) {
            b->mUnk_778 = b->mUnk_778 | 0x40;
            b->mUnk_5c.x = v2;
            b->mUnk_5c.y = v7 + v6;
            b->mUnk_5c.z = v4;
            v5 = 1;
        }
    }
    return v5;
}

void func_ov054_02155d78(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_021284e8 *v1 = (UnkStruct_021284e8 *) b->mUnk_04;
    UnkStruct_0216d168 *v2 = (UnkStruct_0216d168 *) a->mUnk_04;
    s8 v3 = v1->mUnk_11e;
    if (v2->mUnk_4f8[v3] != 0) {
        return;
    }
    if (v2->mUnk_4f2[v3] != 0) {
        return;
    }
    if (v2->func_ov054_02155e10(a, v1) == 0) {
        return;
    }
    v2->mUnk_4f8[v3] = 1;
    v2->mUnk_4cc[v3] = v1->mUnk_5c.x;
    v2->mUnk_500 = 1;
    v1->mUnk_b4 = 0;
    if (v1->func_ov011_0212c7fc() != 0) {
        v2->mUnk_4ec[v3] = 1;
    }
}

BOOL UnkStruct_0216d168::SetCurrentFunc(Unk0216d168Fn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void UnkStruct_0216d168::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov054_02171750);
    }
    (this->*(*mCurrentFuncEntry))();
}

s32 UnkStruct_0216d168::ReactToHazard() {
    mUnk_cc.y = 0x2000;
}

void UnkStruct_0216d168::NudgeUpLight() {}

void UnkStruct_0216d168::NudgeUpHeavy() {}

BOOL UnkStruct_0216d168::func_ov054_02155be0() {
    if (mUnk_500 != 0) {
        if (mUnk_506 == 0) {
            mUnk_506 = data_ov054_0216c000[mUnk_4e0];
        }
    }
    if (mUnk_500 == 0 && mUnk_506 == 0 && mUnk_505 == 0 && (u16) (mUnk_120.mUnk_a0 & 1) != 0) {
        if (func_ov000_020a0048((UnkStruct_020a0048 *) func_ov000_020a3d68((UnkStruct_020a4820 *) &mUnk_120)) != 0) {
            mUnk_120.mUnk_14.mUnk_18 = 0;
            SetCurrentFunc(&data_ov054_02171758);
        }
    }
    return 1;
}

BOOL UnkStruct_0216d168::func_ov054_02155b6c(UnkStruct_021284e8 *a, s32 b) {
    if (mUnk_4ec[b] != 0) {
        if (a->func_ov011_0212c630() == 0) {
            mUnk_4ec[b] = 0;
            return 1;
        }
    } else if (a->func_ov011_0212c63c() != 0) {
        return 1;
    }
    return 0;
}

void UnkStruct_0216d168::func_ov054_02155938(s32 a) {
    UnkStruct_021284e8 *v1 = func_02020608(a);
    if ((v1->mUnk_1d0.mUnk_7c & 0xe000) != 0) {
        mUnk_4fc[a] = 0;
        mUnk_4f8[a] = 0;
        mUnk_4ec[a] = 0;
        mUnk_4f2[a] = 8;
        return;
    }
    v1->mUnk_b4 = 0;
    if (mUnk_4e0 == 0) {
        if (func_ov054_02155b6c(v1, a) != 0) {
            mUnk_4c4[a] = data_ov054_0216c004[mUnk_4e0];
            mUnk_4fc[a] = 1;
        } else if (mUnk_506 == 1) {
            if (mUnk_4fc[a] == 0) {
                mUnk_4c4[a] = 0x2d00;
                mUnk_4fc[a] = 2;
            }
        }
    } else {
        if (func_ov054_02155b6c(v1, a) != 0) {
            mUnk_4c4[a] = data_ov054_0216c004[mUnk_4e0];
            mUnk_4fc[a] = 1;
        } else if (mUnk_506 < 3) {
            if (mUnk_4fc[a] == 0) {
                mUnk_4c4[a] = 0x2d00;
                mUnk_4fc[a] = 2;
            }
        }
    }
    v1->mUnk_5c.y = mUnk_4b4.y + data_ov054_0216c00c[mUnk_4e0];
    v1->mUnk_5c.x = mUnk_4cc[a];
    if (mUnk_506 == 1) {
        func_02012398(0x172, &mUnk_5c);
        if (mUnk_4fc[a] == 0) {
            return;
        }
        if (mUnk_4fc[a] == 2) {
            v1->func_ov011_0212be70(mUnk_4c4[a], 0, 0, 1, 0);
        } else {
            v1->func_ov011_0212be70(mUnk_4c4[a], 0, 1, 1, 0);
        }
        v1->mUnk_b4 = 0;
        mUnk_4fc[a] = 0;
        mUnk_4f8[a] = 0;
        mUnk_4ec[a] = 0;
    } else {
        v1->mUnk_77c = v1->mUnk_77c | 0x80;
    }
}

BOOL UnkStruct_0216d168::func_ov054_021556c4() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_bc = -0x200;
    } else if (v1 != -1) {
        if (mUnk_506 != 0) {
            mUnk_506 = mUnk_506 - 1;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if ((func_ov000_020991f8() & 1) != 0) {
            mUnk_4f6 = 1;
            mUnk_4f0 = 0;
            mUnk_cc.x = 0;
            if (mUnk_31c.x != 0) {
                mUnk_4f0 = 1;
                mUnk_4dc = mUnk_31c.x;
            }
        } else if (mUnk_4f6 != 0) {
            mUnk_4f6 = 0;
            if (mUnk_4f0 != 0) {
                mUnk_cc.x = mUnk_4dc;
            } else {
                mUnk_cc.x = 0;
            }
            mUnk_4f0 = 0;
        }
        func_ov054_02155be0();
        if (mUnk_506 != 0) {
            if (mUnk_4f8[0] != 0) {
                func_ov054_02155938(0);
            }
            if (mUnk_4f8[1] != 0) {
                func_ov054_02155938(1);
            }
        }
        if (mUnk_506 == 1) {
            mUnk_500 = 0;
            mUnk_505 = 4;
        }
        if (mUnk_4e0 == 0) {
            u8 v2 = mUnk_506;
            if (v2 >= 12) {
                mUnk_4e4 = 0x1000 - (17 - v2) * 0x2cc;
            } else if (v2 >= 7) {
                mUnk_4e4 = 0x200;
            } else if (v2 < 3) {
                mUnk_4e4 = 0x1000;
            } else {
                mUnk_4e4 = (6 - v2) * 0x380 + 0x200;
            }
        } else {
            u8 v2 = mUnk_506;
            if (v2 >= 25) {
                mUnk_4e4 = 0x1000 - (33 - v2) * 0x1c0;
            } else if (v2 >= 15) {
                mUnk_4e4 = 0x200;
            } else if (v2 >= 3) {
                mUnk_4e4 = 0x200 + (14 - v2) * 0x12a;
            } else {
                mUnk_4e4 = 0x1000;
            }
        }
        mUnk_4e8 = FX_Div(0x1000, mUnk_4e4);
        u8 v3 = mUnk_506;
        if (v3 != 0) {
            if (v3 == 1) {
                mUnk_4a8 = mUnk_4d4;
                mUnk_4b0 = mUnk_4d8;
            } else {
                s32 v4 = FX_Div(mUnk_4d4, 0x2000 - mUnk_4e4);
                mUnk_4a8 = v4;
                mUnk_4b0 = v4;
            }
            mUnk_120.mUnk_14.mUnk_00 = mUnk_4a4;
            mUnk_120.mUnk_14.mUnk_04 = mUnk_4a8;
            mUnk_120.mUnk_14.mUnk_08 = mUnk_4ac;
            mUnk_120.mUnk_14.mUnk_0c = mUnk_4b0;
        }
    }
    return 1;
}

BOOL UnkStruct_0216d168::AdvanceThrownReverseKeepSpeedState() {
    func_ov000_020a08a4();
    func_ov000_0209c85c();
    func_ov000_020990d4();
    mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
    func_ov000_02099040();
    if (func_ov000_02098fbc() != 0) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
        func_v55();
    }
    if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
        mUnk_502 = mUnk_502 + 1;
        if (mUnk_502 <= 3) {
            func_ov000_020998e4(0x300, 0x800, 0x800);
        } else {
            mUnk_502 = 3;
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
        }
        if (mUnk_cc.y == 0) {
            mUnk_340 = 0;
            mUnk_cc.x = 0;
            UnkStruct_0216d168::StopBeingThrown();
            mUnk_11e = -1;
            return 1;
        }
    } else if ((mUnk_1d0.mUnk_7c & 0xe000) != 0) {
        mUnk_cc.y = -0xd00;
    }
    u8 v1 = mUnk_2bd;
    if ((mUnk_1d0.mUnk_7c & (0x15 << v1)) != 0) {
        mUnk_2bd = v1 ^ 1;
        mUnk_cc.x = -mUnk_cc.x;
        mUnk_dc.x = -mUnk_dc.x;
        func_02012398(0x16f, &mUnk_5c);
    }
    func_ov000_0209c820(-0x300);
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return 1;
}

BOOL UnkStruct_0216d168::func_ov054_02155520() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    }
    return 1;
}

void UnkStruct_0216d168::StartBeingCarried() {}

void UnkStruct_0216d168::StopBeingCarried() {
    if (mUnk_11e == -1) {
        return;
    }
    func_ov011_0212bde0(func_02020608(mUnk_11e), this);
    mUnk_11e = -1;
    mUnk_288.func_0201d954(0);
    mUnk_1d0.mUnk_7c = 0;
    mUnk_2c6 = mUnk_2c6 & 0xfffe;
    mUnk_502 = 0;
}

void UnkStruct_0216d168::StartBeingThrown() {
    func_ov000_020990d4();
    mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
    func_ov000_02099040();
}

void UnkStruct_0216d168::StopBeingThrown() {
    mUnk_5c.z = 0x80000;
    SetCurrentFunc(&data_ov054_02171750);
    mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov054_02155d78;
}

void UnkStruct_0216d168::func_ov054_0215545c(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

void func_ov054_021553b8(NNSG3dRS *a) {
    if (a->mC[1] == 1) {
        UnkStruct_0216d168 *v1 = (UnkStruct_0216d168 *) a->mRenderObj->mPtrUser;
        if (v1 != 0) {
            a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~1;
            a->mJntAnmResult->mScale.x = v1->mUnk_4e4;
            a->mJntAnmResult->mScale.y = 0x1000;
            a->mJntAnmResult->mScale.z = 0x1000;
        }
    }
    if (a->mC[1] == 2) {
        UnkStruct_0216d168 *v1 = (UnkStruct_0216d168 *) a->mRenderObj->mPtrUser;
        if (v1 != 0) {
            a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~1;
            a->mJntAnmResult->mScale.x = v1->mUnk_4e8;
            a->mJntAnmResult->mScale.y = 0x1000;
            a->mJntAnmResult->mScale.z = 0x1000;
        }
    }
}

void UnkStruct_0216d168::func_ov054_02155390(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

s32 UnkStruct_0216d168::TryCreateModelsOrLocateTex() {
    return mUnk_3f4.func_02019948(func_02009cb4(0x563), 0, 0) != 0;
}

s32 UnkStruct_0216d168::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_ov054_02155390(func_ov054_021553b8);
    func_ov054_0215545c(this);
    mUnk_3e9 = 1;
    u32 v1 = mUnk_08;
    mUnk_4e0 = v1 & 0xf;
    if (((v1 >> 4) & 0xf) != 0) {
        mUnk_5c.x = mUnk_5c.x + 0x8000;
    }
    mUnk_4e4 = 0x1000;
    mUnk_4e8 = mUnk_4e4;
    if (mUnk_4e0 == 0) {
        mUnk_1d0.func_ov000_020ab010(this, &data_ov054_0216c014, &data_ov054_0216c020, &data_ov054_0216c04c, 0);
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mUnk_2bc = 1;
        mUnk_3c0 = 1;
    } else {
        mUnk_1d0.func_ov000_020ab010(this, &data_ov054_0216c05c, &data_ov054_0216c02c, &data_ov054_0216c03c, 0);
        mScale.x = 0x2000;
        mScale.y = 0x2000;
        mScale.z = 0x2000;
        mUnk_2bc = 2;
        mUnk_3c0 = 2;
    }
    mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    mUnk_120.func_ov000_020a47a0(this, &data_ov054_0216c06c, 0);
    mUnk_4d4 = MUL_FIXED12_ROUNDED(mScale.y, 0xc000);
    mUnk_4d8 = MUL_FIXED12_ROUNDED(mScale.y, 0xc000);
    mUnk_4a4 = 0;
    mUnk_4a8 = mUnk_4d4;
    mUnk_4ac = MUL_FIXED12_ROUNDED(mScale.x, 0x8000);
    mUnk_4b0 = mUnk_4d8;
    mUnk_120.mUnk_14.mUnk_00 = mUnk_4a4;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_4a8;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_4ac;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_4b0;
    mUnk_120.func_ov000_020a46bc();
    mUnk_8c.func_ov010_02105640_inline(mUnk_4a4, mUnk_4a8, 0);
    mUnk_506 = 0;
    mUnk_505 = 0;
    mUnk_4ec[0] = 0;
    mUnk_4ec[1] = 0;
    mUnk_4f2[0] = 0;
    mUnk_4f2[1] = 0;
    mUnk_bc = -0x200;
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    mUnk_484.mUnk_04 = 0;
    mUnk_484.mUnk_08 = 0;
    mUnk_490.mUnk_04 = 0;
    mUnk_490.mUnk_08 = 0;
    mUnk_3b4 = mUnk_3b4 & ~6;
    SetCurrentFunc(&data_ov054_02171750);
    return 1;
}

BOOL UnkStruct_0216d168::AdvanceNormalState() {
    if (mUnk_505 != 0) {
        mUnk_505 = mUnk_505 - 1;
    }
    if (mUnk_4f2[0] != 0) {
        mUnk_4f2[0] = mUnk_4f2[0] - 1;
    }
    if (mUnk_4f2[1] != 0) {
        mUnk_4f2[1] = mUnk_4f2[1] - 1;
    }
    AdvanceCurrentFuncOrDefault();
    func_ov000_0209adb0(0);
    return TRUE;
}

void UnkStruct_0216d168::func_v67() {}

void UnkStruct_0216d168::RefreshNodePositionsAfterDraw() {
    mUnk_3f4.func_020196dc(2, &mUnk_4b4);
}

BOOL UnkStruct_0216d168::AdvanceBeingCarriedState() {
    UnkStruct_020986e0::AdvanceBeingCarriedState();
    mUnk_9c.mUnk_06 = 0;
    return TRUE;
}
