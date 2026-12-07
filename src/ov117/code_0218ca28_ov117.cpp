#include "ov117/code_0218ca28_ov117.h"
#include "ov117/code_0218c7c0_ov117.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov117/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "ov000/code_020986e0.h"
#include "main/code_02009560.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

static inline BOOL func_ov117_0218dc30_inline(Unk0218e0c4Fn *a, Unk0218e0c4Fn *b) {
    return *a != *b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline Unk0218e0c4Fn func_ov117_0218e010_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d970;
}

static inline Unk0218e0c4Fn func_ov117_0218e008_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d3b4;
}

static inline Unk0218e0c4Fn func_ov117_0218e000_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d970;
}

static inline Unk0218e0c4Fn func_ov117_0218e0a8_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d050;
}

static inline BOOL func_ov117_0218dc30_inline2(UnkStruct_020a4820 *a) {
    UnkStruct_0218e0c4 *v1 = (UnkStruct_0218e0c4 *) a->mUnk_04;
    Unk0218e0c4Fn v2 = &UnkStruct_0218e0c4::func_ov117_0218d970;
    BOOL v3 = !func_ov117_0218dc30_inline(&v1->mCurrentFunc, &v2);
    if (v3) {
        if (v1->mFacing == 4 || v1->mFacing == 6) {
            v1->mUnk_59d = 1;
        }
    }
    return TRUE;
}

static inline Unk0218e0c4Fn func_ov117_0218e098_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d6d8;
}

static inline Unk0218e0c4Fn func_ov117_0218e090_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d450;
}

static inline Unk0218e0c4Fn func_ov117_0218e088_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d450;
}

static inline Unk0218e0c4Fn func_ov117_0218e080_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d450;
}

static inline Unk0218e0c4Fn func_ov117_0218e078_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d450;
}

static inline Unk0218e0c4Fn func_ov117_0218e070_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d450;
}

static inline Unk0218e0c4Fn func_ov117_0218e068_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d450;
}

static inline Unk0218e0c4Fn func_ov117_0218e060_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d450;
}

static inline Unk0218e0c4Fn func_ov117_0218e058_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d450;
}

static inline Unk0218e0c4Fn func_ov117_0218e050_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d970;
}

static inline Unk0218e0c4Fn func_ov117_0218e048_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d970;
}

static inline Unk0218e0c4Fn func_ov117_0218e040_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d970;
}

static inline Unk0218e0c4Fn func_ov117_0218e038_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d970;
}

static inline Unk0218e0c4Fn func_ov117_0218e030_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d970;
}

static inline Unk0218e0c4Fn func_ov117_0218e028_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d970;
}

static inline void func_ov117_0218dccc_inline(UnkStruct_0218e0c4 *a) {
    if (a->mCurrentFunc == &UnkStruct_0218e0c4::func_ov117_0218d970) {
        if (a->mFacing < 4) {
            a->mUnk_59d = 1;
        }
    }
}

static inline Unk0218e0c4Fn func_ov117_0218e018_inline() {
    return &UnkStruct_0218e0c4::func_ov117_0218d970;
}

Process *func_ov117_0218de24(void) {
    return new UnkStruct_0218e0c4;
}

BOOL func_ov117_0218ddf0(void) {
    func_02009c64(0x5f5, 0);
    func_02009c64(0x5f6, 0);
    return TRUE;
}

s32 UnkStruct_0218e0c4::TryCreateModelsOrLocateTex() {
    if (!mUnk_3f4[0].InitModelRenderObject(FindSlotFileData(0x5f5), 0, 0)) {
        return 0;
    }
    return mUnk_3f4[1].InitModelRenderObject(FindSlotFileData(0x5f6), 0, 0) ? 1 : 0;
}

void func_ov117_0218dd4c(UnkStruct_0218e0c4 *a, ReactiveObject *b) {
    BOOL v1 = b->mGroup == 2;
    if (v1) {
        return;
    }
    if (a->mFacing == 5 || a->mFacing == 7) {
        a->mUnk_59d = 1;
    }
}

void func_ov117_0218dd34(UnkStruct_0218e0c4 *a, ReactiveObject *b) {
    BOOL v1 = b->mGroup == 2;
    if (v1) {
        return;
    }
}

void func_ov117_0218dccc(UnkStruct_0218e0c4 *a, ReactiveObject *b) {
    BOOL v1 = b->mGroup == 2;
    if (v1) {
        return;
    }
    func_ov117_0218dccc_inline(a);
}

BOOL func_ov117_0218dc30(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    return func_ov117_0218dc30_inline2(a);
}

BOOL UnkStruct_0218e0c4::SetCurrentFunc(Unk0218e0c4Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(b);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218e0c4::func_ov117_0218d970(s32 a) {
    s16 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (mUnk_59d != 0) {
            UnkStruct_020391e8 v2;
            FindNearestSlotObject(&v2.mUnk_04, &v2.mUnk_08);
            UnkStruct_02039208 *v3 = 0;
            s32 v4 = (s32) v3;
            switch (mFacing) {
                case 0:
                    if (v2.mUnk_04 < 0) {
                        v4 = 1;
                    }
                    break;
                case 1:
                    if (v2.mUnk_04 > 0) {
                        v4 = 1;
                    }
                    break;
                case 2:
                    if (v2.mUnk_04 < 0) {
                        v4 = 1;
                    }
                    break;
                case 3:
                    if (v2.mUnk_04 > 0) {
                        v4 = 1;
                    }
                    break;
                case 4:
                case 6:
                    v4 = 1;
                    mUnk_520.func_ov000_020ab6bc(-0x8000, 0x2a000, 0x8000, (s32) v3, v3);
                    break;
                case 5:
                    if (v2.mUnk_04 > 10 && v2.mUnk_04 <= 45 && v2.mUnk_08 > 0) {
                        v4 = 1;
                        mUnk_520.func_ov000_020ab6bc(-0x8000, (s32) v3, 0x8000, -0x28000, v3);
                    }
                    break;
                case 7:
                    if (v2.mUnk_04 < -8 && v2.mUnk_04 > -56 && v2.mUnk_08 > 0) {
                        v4 = 1;
                        mUnk_520.func_ov000_020ab6bc(-0x8000, (s32) v3, 0x8000, -0x28000, v3);
                    }
                    break;
            }
            if (v4 != 1) {
                mUnk_59d = 0;
            } else {
                SetCurrentFunc(func_ov117_0218e098_inline(), 0);
                mUnk_59d = 0;
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218e0c4::func_ov117_0218d6d8(s32 a) {
    s16 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 == -1) {
        switch (mFacing) {
            case 0:
            case 2:
                mUnk_520.func_ov000_020ab6bc(0, 0x8000, 0x2a000, -0x8000, 0);
                break;
            case 1:
            case 3:
                mUnk_520.func_ov000_020ab6bc(-0x2a000, 0x8000, 0, -0x8000, 0);
                break;
        }
    } else {
        switch (mFacing) {
            case 0:
                mRotation.mUnk_08 = mRotation.mUnk_08 - 0x400;
                if (mRotation.mUnk_08 <= -0x4000) {
                    mRotation.mUnk_08 = -0x4000;
                    SetCurrentFunc(func_ov117_0218e090_inline(), 0);
                }
                break;
            case 1:
                mRotation.mUnk_08 = mRotation.mUnk_08 + 0x400;
                if (mRotation.mUnk_08 >= 0x4000) {
                    mRotation.mUnk_08 = 0x4000;
                    SetCurrentFunc(func_ov117_0218e088_inline(), 0);
                }
                break;
            case 2:
                mRotation.mUnk_08 = mRotation.mUnk_08 + 0x400;
                if (mRotation.mUnk_08 >= -0x4000) {
                    mRotation.mUnk_08 = -0x4000;
                    SetCurrentFunc(func_ov117_0218e080_inline(), 0);
                }
                break;
            case 3:
                mRotation.mUnk_08 = mRotation.mUnk_08 - 0x400;
                if (mRotation.mUnk_08 <= 0x4000) {
                    mRotation.mUnk_08 = 0x4000;
                    SetCurrentFunc(func_ov117_0218e078_inline(), 0);
                }
                break;
            case 4:
                mRotation.mUnk_08 = mRotation.mUnk_08 + 0x800;
                if (mRotation.mUnk_08 >= 0) {
                    mRotation.mUnk_08 = 0;
                    SetCurrentFunc(func_ov117_0218e070_inline(), 0);
                }
                break;
            case 5:
                mRotation.mUnk_08 = mRotation.mUnk_08 - 0x800;
                if ((u16) mRotation.mUnk_08 <= 0x8000) {
                    mRotation.mUnk_08 = -0x8000;
                    SetCurrentFunc(func_ov117_0218e068_inline(), 0);
                }
                break;
            case 6:
                mRotation.mUnk_08 = mRotation.mUnk_08 - 0x800;
                if (mRotation.mUnk_08 <= 0) {
                    mRotation.mUnk_08 = 0;
                    SetCurrentFunc(func_ov117_0218e060_inline(), 0);
                }
                break;
            case 7:
                mRotation.mUnk_08 = mRotation.mUnk_08 + 0x800;
                if ((u16) mRotation.mUnk_08 >= 0x8000) {
                    mRotation.mUnk_08 = -0x8000;
                    SetCurrentFunc(func_ov117_0218e058_inline(), 0);
                }
                break;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218e0c4::func_ov117_0218d450(s32 a) {
    s16 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        StartSoundId(0xb, &mPos);
        mUnk_514.mUnk_08 = mRotation.mUnk_08;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        UnkStruct_020391e8 v2;
        FindNearestSlotObject(&v2.mUnk_04, &v2.mUnk_08);
        s8 v6 = GetObjectBySlot(0)->mPower;
        s32 v3 = 0x40;
        if (v6 == 3) {
            v3 = 0x50;
        }
        s32 v4 = 0;
        s32 v5;
        switch (mFacing) {
            case 0:
                if (v2.mUnk_04 >= -0x10 && v2.mUnk_04 <= 0x35) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= v3) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 1:
                if (v2.mUnk_04 >= -0x32 && v2.mUnk_04 <= 0x12) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= v3) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 2:
                if (v2.mUnk_04 >= -0x10 && v2.mUnk_04 <= 0x35) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 3:
                if (v2.mUnk_04 >= -0x32 && v2.mUnk_04 <= 0x12) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 4:
                if (v2.mUnk_04 >= -0x10 && v2.mUnk_04 <= 0x35) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 5:
                if (v2.mUnk_04 >= -0x10 && v2.mUnk_04 <= 0x35) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 6:
                if (v2.mUnk_04 >= -0x32 && v2.mUnk_04 <= 0x12) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 7:
                if (v2.mUnk_04 >= -0x32 && v2.mUnk_04 <= 0x12) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
        }
        if (v4 == 1) {
            SetCurrentFunc(func_ov117_0218e008_inline(), 0);
        }
    }
    return TRUE;
}

const Unk020a47a0 data_ov117_0218deb8 = {-0x18000, -0x4000, 0x10000, 0xc000, 4,
                                         0,        3,       0,       0,      (Unk020a4820Fn) func_ov117_0218dc30};
const Unk020a47a0 data_ov117_0218de9c = {0x18000, -0x4000, 0x10000, 0xc000, 4,
                                         0,       3,       0,       0,      (Unk020a4820Fn) func_ov117_0218dc30};

BOOL UnkStruct_0218e0c4::func_ov117_0218d3b4(s32 a) {
    s16 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mTimer = 4;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 == -1) {
        mRotation.mUnk_08 = mUnk_514.mUnk_08;
    } else {
        if (mTimer & 1) {
            mRotation.mUnk_08 = mUnk_514.mUnk_08 + 0x200;
        } else {
            mRotation.mUnk_08 = mUnk_514.mUnk_08 - 0x200;
        }
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            SetCurrentFunc(func_ov117_0218e0a8_inline(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218e0c4::func_ov117_0218d050(s32 a) {
    s16 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        switch (mFacing) {
            case 0:
            case 1:
                mUnk_520.func_ov000_020ab6bc(-0x8000, 0x2a000, 0x8000, 0, 0);
                break;
            case 2:
            case 3:
                mUnk_520.func_ov000_020ab6bc(-0x8000, 0, 0x8000, -0x28000, 0);
                break;
            case 4:
                mUnk_520.func_ov000_020ab6bc(0, 0x8000, 0x2a000, 0x2000, 0);
                break;
            case 5:
                mUnk_520.func_ov000_020ab6bc(0, 0x8000, 0x2a000, -0x8000, 0);
                break;
            case 6:
                mUnk_520.func_ov000_020ab6bc(-0x2a000, 0x8000, 0, 0x2000, 0);
                break;
            case 7:
                mUnk_520.func_ov000_020ab6bc(-0x2a000, 0x8000, 0, -0x8000, 0);
                break;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 == -1) {
        mUnk_514.mUnk_08 = mRotation.mUnk_08;
        StartSoundId(0xb, &mPos);
    } else {
        switch (mFacing) {
            case 0:
                mRotation.mUnk_08 = mRotation.mUnk_08 + 0x800;
                if (mRotation.mUnk_08 >= 0) {
                    mRotation.mUnk_08 = 0;
                    SetCurrentFunc(func_ov117_0218e040_inline(), 0);
                }
                break;
            case 1:
                mRotation.mUnk_08 = mRotation.mUnk_08 - 0x800;
                if (mRotation.mUnk_08 <= 0) {
                    mRotation.mUnk_08 = 0;
                    SetCurrentFunc(func_ov117_0218e038_inline(), 0);
                }
                break;
            case 2:
                mRotation.mUnk_08 = mRotation.mUnk_08 - 0x800;
                if ((u16) mRotation.mUnk_08 <= 0x8000) {
                    mRotation.mUnk_08 = -0x8000;
                    SetCurrentFunc(func_ov117_0218e030_inline(), 0);
                }
                break;
            case 3:
                mRotation.mUnk_08 = mRotation.mUnk_08 + 0x800;
                if ((u16) mRotation.mUnk_08 >= 0x8000) {
                    mRotation.mUnk_08 = -0x8000;
                    SetCurrentFunc(func_ov117_0218e028_inline(), 0);
                }
                break;
            case 4:
                mRotation.mUnk_08 = mRotation.mUnk_08 - 0x800;
                if (mRotation.mUnk_08 <= -0x4000) {
                    mRotation.mUnk_08 = -0x4000;
                    SetCurrentFunc(func_ov117_0218e000_inline(), 0);
                }
                break;
            case 5:
                mRotation.mUnk_08 = mRotation.mUnk_08 + 0x800;
                if (mRotation.mUnk_08 >= -0x4000) {
                    mRotation.mUnk_08 = -0x4000;
                    SetCurrentFunc(func_ov117_0218e048_inline(), 0);
                }
                break;
            case 6:
                mRotation.mUnk_08 = mRotation.mUnk_08 + 0x800;
                if (mRotation.mUnk_08 >= 0x4000) {
                    mRotation.mUnk_08 = 0x4000;
                    SetCurrentFunc(func_ov117_0218e010_inline(), 0);
                }
                break;
            case 7:
                mRotation.mUnk_08 = mRotation.mUnk_08 - 0x800;
                if (mRotation.mUnk_08 <= 0x4000) {
                    mRotation.mUnk_08 = 0x4000;
                    SetCurrentFunc(func_ov117_0218e050_inline(), 0);
                }
                break;
        }
    }
    return TRUE;
}

Unk0204c9a4W data_ov117_0218e0b0 = {{func_ov117_0218de24, 0xd5, 0x103}, func_ov117_0218ddf0};

BOOL UnkStruct_0218e0c4::AdvanceNormalState() {
    (this->*mCurrentFunc)(0);
    RequestEndIfOutOfBounds(0);
    mUnk_59d = 0;
    mUnk_520.func_ov000_020ab2cc();
    return TRUE;
}

s32 UnkStruct_0218e0c4::DrawObject() {
    UnkStruct_02039208 v1 = mPos;
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&data_0208b6e8, mRotation.mUnk_04, mRotation.mUnk_06, mRotation.mUnk_08);
    mUnk_3f4[mUnk_59c].mUnk_60 = data_0208b6e8;
    mUnk_3f4[mUnk_59c].DrawWithScale(&mScale);
    return TRUE;
}

s32 UnkStruct_0218e0c4::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mPendingReactions = 1;
    Unk0218e0c4A v1 = *(Unk0218e0c4A *) &mUnk_08;
    mFacing = v1.mUnk_00;
    mPos.z = 0x60000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    switch (mFacing) {
        case 1:
            mPos.x = mPos.x - 0x1000;
        case 0:
            mUnk_520.func_ov000_020ab81c(this, -0x8000, 0x2a000, 0x8000, 0, (void *) func_ov117_0218dd4c,
                                         (Unk020abcfcFn) func_ov117_0218dd34, (Unk020abcfcFn) func_ov117_0218dccc, 0, 0,
                                         0);
            mRotation.mUnk_08 = 0;
            mUnk_59c = mFacing & 1;
            break;
        case 2:
        case 3:
            mPos.y = mPos.y + 0x1000;
            mUnk_520.func_ov000_020ab81c(this, -0x8000, 0, 0x8000, -0x28000, (void *) func_ov117_0218dd4c,
                                         (Unk020abcfcFn) func_ov117_0218dd34, (Unk020abcfcFn) func_ov117_0218dccc, 0, 0,
                                         0);
            mRotation.mUnk_08 = -0x8000;
            mUnk_59c = (mFacing & 1) ^ 1;
            break;
        case 4:
            mUnk_520.func_ov000_020ab81c(this, 0, 0x8000, 0x2a000, 0x2000, (void *) func_ov117_0218dd4c,
                                         (Unk020abcfcFn) func_ov117_0218dd34, (Unk020abcfcFn) func_ov117_0218dccc, 0, 0,
                                         0);
            mRotation.mUnk_08 = -0x4000;
            mUnk_59c = (mFacing & 1) ^ 1;
            break;
        case 5:
            mPos.y = mPos.y + 0x1000;
            mUnk_520.func_ov000_020ab81c(this, 0, 0x8000, 0x2a000, -0x8000, (void *) func_ov117_0218dd4c,
                                         (Unk020abcfcFn) func_ov117_0218dd34, (Unk020abcfcFn) func_ov117_0218dccc, 0, 0,
                                         0);
            mUnk_520.mUnk_6b = 8;
            mRotation.mUnk_08 = -0x4000;
            mUnk_59c = (mFacing & 1) ^ 1;
            break;
        case 6:
            mPos.x = mPos.x - 0x1000;
            mUnk_520.func_ov000_020ab81c(this, -0x2a000, 0x8000, 0, 0x2000, (void *) func_ov117_0218dd4c,
                                         (Unk020abcfcFn) func_ov117_0218dd34, (Unk020abcfcFn) func_ov117_0218dccc, 0, 0,
                                         0);
            mRotation.mUnk_08 = 0x4000;
            mUnk_59c = mFacing & 1;
            break;
        case 7:
            mPos.y = mPos.y + 0x2000;
            mUnk_520.func_ov000_020ab81c(this, -0x2a000, 0x8000, 0, -0x8000, (void *) func_ov117_0218dd4c,
                                         (Unk020abcfcFn) func_ov117_0218dd34, (Unk020abcfcFn) func_ov117_0218dccc, 0, 0,
                                         0);
            mUnk_520.mUnk_6b = 8;
            mRotation.mUnk_08 = 0x4000;
            mUnk_59c = mFacing & 1;
            break;
    }
    if (mFacing == 4) {
        mCollider.func_ov000_020a47a0(this, &data_ov117_0218de9c, 0);
        mCollider.func_ov000_020a46bc();
    } else if (mFacing == 6) {
        mCollider.func_ov000_020a47a0(this, &data_ov117_0218deb8, 0);
        mCollider.func_ov000_020a46bc();
    }
    mUnk_520.func_ov000_020ab3b4();
    mUnk_514.mUnk_04 = mRotation.mUnk_04;
    mUnk_514.mUnk_06 = mRotation.mUnk_06;
    mUnk_514.mUnk_08 = mRotation.mUnk_08;
    mUnk_59d = 0;
    SetCurrentFunc(func_ov117_0218e018_inline(), 0);
    return TRUE;
}
