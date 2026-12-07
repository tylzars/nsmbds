#include "ov090/code_02181f60_ov090.h"
#include "ov090/code_0217e190_ov090.h"
#include "registers.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f3860.h"
#include "ov010/code_020f51f0.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_02009560.h"
#include "ov000/code_020986e0.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_01ffe660.h"
#include "code_02061d7c.h"
#include "ov010/code_02108bec.h"
#include "main/code_02003bf8.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02021d78.h"
#include "main/code_020119e8.h"
#include "code_01ffc3d8.h"
#include "code_01ffc968.h"
#include "code_01ffef50.h"
#include "ov011/code_0212b160.h"
#include "main/code_0201fb30.h"
#include "code_02066e98.h"
#include "main/code_02021108.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_2/code_0204c568.h"
#include "ov090/unk_types.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}
inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

const s32 data_ov090_02184bf8[] = {0x40000, 0x18000};

ProcessKindRecord data_ov090_02185230 = {{func_ov090_021832bc, 0xc1, 0xef}, func_ov090_021832a4};

static inline Unk02185244Fn func_ov090_02185220_inline() {
    return &UnkStruct_02185244::func_ov090_02182b60;
}

static inline Unk02185244Fn func_ov090_02185218_inline() {
    return &UnkStruct_02185244::func_ov090_02182a90;
}

static inline Unk02185244Fn func_ov090_02185210_inline() {
    return &UnkStruct_02185244::func_ov090_02182a24;
}

static inline Unk02185244Fn func_ov090_02185208_inline() {
    return &UnkStruct_02185244::func_ov090_02182970;
}

static inline Unk02185244Fn func_ov090_02185200_inline() {
    return &UnkStruct_02185244::func_ov090_021828fc;
}

static inline Unk02185244Fn func_ov090_021851f8_inline() {
    return &UnkStruct_02185244::func_ov090_02182840;
}

static inline Unk02185244Fn func_ov090_021851f0_inline() {
    return &UnkStruct_02185244::func_ov090_021827d4;
}

static inline Unk02185244Fn func_ov090_021851e8_inline() {
    return &UnkStruct_02185244::func_ov090_02182bd4;
}

static inline Unk02185244Fn func_ov090_021851e0_inline() {
    return &UnkStruct_02185244::func_ov090_02182a90;
}

static inline void func_ov090_02182cac_inline(UnkStruct_02185244 *p) {
    s64 v1;
    LineAttachment *v2;
    if (p->mCurrentFunc == &UnkStruct_02185244::func_ov090_02182970) {
        s32 v5 = p->mUnk_6fc;
        s32 v6 = p->mUnk_6f4;
        if (v5 > -0x1000 && v5 < 0x1000) {
            v1 = v6 << 20;
        } else {
            v1 = FX_InvFx64c(v6, v5);
        }
        for (v2 = p->mUnk_3f4[2].mUnk_10; v2 != 0; v2 = v2->mNextObject) {
            if (p->func_ov090_0218306c(v2) != 0) {
                v2->mAttachFlags = v2->mAttachFlags | 8;
            } else {
                s32 v3 = v2->mLineDistance - p->mUnk_6fc / 2 - 0x19509;
                s32 v4 = (((s64) v1 * v3 + 0x80000000LL) >> 32);
                v4 += p->mUnk_6f4 / 2;
                v4 += 0x19509;
                if (v4 < 0) {
                    v4 = 0;
                }
                v2->mLineDistance = v4;
            }
        }
        for (v2 = p->mUnk_3f4[0].mUnk_10; v2 != 0; v2 = v2->mNextObject) {
            if (p->func_ov090_0218306c(v2) != 0) {
                v2->mAttachFlags = v2->mAttachFlags | 8;
            } else {
                s32 v3 = v2->mLineDistance - p->mUnk_6fc / 2 - 0xe000;
                s32 v4 = (((s64) v1 * v3 + 0x80000000LL) >> 32);
                v4 += p->mUnk_6f4 / 2;
                v4 += 0xe000;
                v2->mLineDistance = v4;
            }
        }
        for (v2 = p->mUnk_3f4[1].mUnk_10; v2 != 0; v2 = v2->mNextObject) {
            if (p->func_ov090_0218306c(v2) != 0) {
                v2->mAttachFlags = v2->mAttachFlags | 8;
            } else {
                s32 v3 = v2->mLineDistance + p->mUnk_6fc / 2 + 0xe000;
                s32 v4 = (s32) (((s64) v1 * v3 + 0x80000000LL) >> 32) - p->mUnk_6f4 / 2 - 0xe000;
                if (v4 > 0xb509) {
                    v4 = 0xb509;
                }
                v2->mLineDistance = v4;
            }
        }
    } else {
        v1 = FX_InvFx64c(p->mUnk_6f4 + 0x32a12, p->mUnk_6fc + 0x32a12);
        for (v2 = p->mUnk_3f4[2].mUnk_10; v2 != 0; v2 = v2->mNextObject) {
            if (p->func_ov090_0218306c(v2) != 0) {
                v2->mAttachFlags = v2->mAttachFlags | 8;
            } else {
                s32 v3 = (((s64) v1 * v2->mLineDistance + 0x80000000LL) >> 32);
                if (v3 < 0) {
                    v3 = 0;
                }
                v2->mLineDistance = v3;
            }
        }
        for (v2 = p->mUnk_3f4[0].mUnk_10; v2 != 0; v2 = v2->mNextObject) {
            if (p->func_ov090_0218306c(v2) != 0) {
                v2->mAttachFlags = v2->mAttachFlags | 8;
            } else {
                s32 v3 = v2->mLineDistance + 0xb509;
                v2->mLineDistance = (s32) (((s64) v1 * v3 + 0x80000000LL) >> 32) - 0xb509;
            }
        }
        s32 v7 = 0xb509;
        for (v2 = p->mUnk_3f4[1].mUnk_10; v2 != 0; v2 = v2->mNextObject) {
            if (p->func_ov090_0218306c(v2) != 0) {
                v2->mAttachFlags = v2->mAttachFlags | 8;
            } else {
                s32 v3 = v2->mLineDistance + v7;
                v3 += p->mUnk_6fc;
                v3 += 0x1c000;
                s32 v4 = (((s64) v1 * v3 + 0x80000000LL) >> 32);
                v4 -= v7;
                v4 -= p->mUnk_6f4;
                v4 -= 0x1c000;
                if (v4 > v7) {
                    v4 = v7;
                }
                v2->mLineDistance = v4;
            }
        }
    }
}

static inline Unk02185244Fn func_ov090_021851d0_inline() {
    return &UnkStruct_02185244::func_ov090_021827d4;
}

static inline Unk02185244Fn func_ov090_021851c8_inline() {
    return &UnkStruct_02185244::func_ov090_02182bd4;
}

static inline Unk02185244Fn func_ov090_021851c0_inline() {
    return &UnkStruct_02185244::func_ov090_02182b60;
}

static inline Unk02185244Fn func_ov090_021851b8_inline() {
    return &UnkStruct_02185244::func_ov090_02182a24;
}

static inline Unk02185244Fn func_ov090_021851d8_inline() {
    return &UnkStruct_02185244::func_ov090_02182840;
}

static inline Unk02185244Fn func_ov090_021851a8_inline() {
    return &UnkStruct_02185244::func_ov090_021828fc;
}

static inline Unk02185244Fn func_ov090_021851b0_inline() {
    return &UnkStruct_02185244::func_ov090_02182970;
}

static inline s32 func_ov090_021830a4_inline(const s32 &a) {
    return (a >> 1) + 0xe000;
}

Process *func_ov090_021832bc(void) {
    return new UnkStruct_02185244;
}

BOOL func_ov090_021832a4(void) {
    func_ov090_0217e878();
    return ResetNextZIndex();
}

s32 UnkStruct_02185244::TryCreateModelsOrLocateTex() {
    return mUnk_544.func_ov090_0217e854();
}

BOOL UnkStruct_02185244::SetCurrentFunc(Unk02185244Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*(BOOL(UnkStruct_02185244::*)(s32)) mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*(BOOL(UnkStruct_02185244::*)(s32)) mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02185244::AdvanceCurrentFunc(s32 a) {
    (this->*(BOOL(UnkStruct_02185244::*)(s32)) mCurrentFunc)(a);
}

s32 UnkStruct_02185244::func_ov090_021830f4(u16 a) {
    s16 v1 = data_02080304[(a >> 4) * 2 + 1];
    s32 v2 = mUnk_6f0;
    s32 v4 = MUL_FIXED12_ROUNDED(v2, -v1);
    v4 += v2;
    mUnk_544.func_ov090_0217e734(MUL_FIXED12_ROUNDED(mUnk_700, v1) + 0x18000);
    return v4;
}

static inline BOOL func_ov090_0218306c_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_02185244::func_ov090_021830a4() {
    UnkStruct_020030e8 *v2 = mUnk_3f4;
    s32 v1 = mUnk_6f4;
    s32 v3 = (v1 >> 1) + 0xe000;
    s32 v4 = -v3;
    v2->func_0201bbe4(v4, v3);
    s32 v6 = mUnk_704;
    v2[1].mUnk_58 = PlaneVector(func_ov090_021830a4_inline(v1), v6);
    func_ov000_020a8de8_inline(v2[2].mUnk_58, v4, v6);
}

BOOL UnkStruct_02185244::func_ov090_0218306c(LineAttachment *a) {
    ReactiveObject *v1 = a->mOwner;
    if (func_ov090_0218306c_inline(v1->mGroup, 2)) {
        return func_ov090_0218306c_inline(v1->mBehaviorState, 9);
    }
    return FALSE;
}

void UnkStruct_02185244::func_ov090_02182cac() {
    func_ov090_02182cac_inline(this);
}

void UnkStruct_02185244::func_ov090_02182c94() {
    func_ov090_02182cac();
    func_ov090_021830a4();
}

BOOL UnkStruct_02185244::func_ov090_02182bd4() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 == -1) {
        mUnk_708 = -0x8000;
        mTimer = 80;
    } else {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            SetCurrentFunc(func_ov090_02185220_inline(), 0);
        } else {
            mUnk_708 = mUnk_708 + 712;
            if (mUnk_708 < 0) {
                mUnk_708 = -0x8000;
            }
        }
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        func_ov090_02182c94();
        mUnk_6f8 = mUnk_6f4;
    }
    return TRUE;
}

BOOL UnkStruct_02185244::func_ov090_02182b60() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 == -1) {
        mUnk_70a = 0;
        mTimer = 32;
    } else {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            SetCurrentFunc(func_ov090_02185218_inline(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02185244::func_ov090_02182a90() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        StartSoundId(0x12e, &mPos);
    } else if (v1 == -1) {
        mUnk_708 = -0x8000;
        mTimer = 16;
    } else {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            SetCurrentFunc(func_ov090_02185210_inline(), 0);
        } else {
            s32 v3 = data_02080304[(mUnk_70a >> 4) * 2];
            mUnk_70a += 0x800;
            mUnk_6f8 = func_ov090_021830f4((u16) (v3 + (v3 >> 2)) + 0x8000);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02185244::func_ov090_02182a24() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 == -1) {
        mTimer = 46;
    } else {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            SetCurrentFunc(func_ov090_02185208_inline(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02185244::func_ov090_02182970() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 == -1) {
        mUnk_708 = 0;
        mTimer = 80;
    } else {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            SetCurrentFunc(func_ov090_02185200_inline(), 0);
        } else {
            mUnk_708 = mUnk_708 + 712;
            if (mUnk_708 >= 0) {
                mUnk_708 = 0;
            }
        }
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        func_ov090_02182c94();
        mUnk_6f8 = mUnk_6f4;
    }
    return TRUE;
}

BOOL UnkStruct_02185244::func_ov090_021828fc() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 == -1) {
        mUnk_70a = 0;
        mTimer = 32;
    } else {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            SetCurrentFunc(func_ov090_021851f8_inline(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02185244::func_ov090_02182840() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        StartSoundId(0x12d, &mPos);
    } else if (v1 == -1) {
        mUnk_708 = 0;
        mTimer = 16;
    } else {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            SetCurrentFunc(func_ov090_021851f0_inline(), 0);
        } else {
            s32 v3 = data_02080304[(mUnk_70a >> 4) * 2];
            mUnk_70a += 0x800;
            mUnk_6f8 = func_ov090_021830f4(v3 + (v3 >> 2));
        }
    }
    return TRUE;
}

BOOL UnkStruct_02185244::func_ov090_021827d4() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 == -1) {
        mTimer = 46;
    } else {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            SetCurrentFunc(func_ov090_021851e8_inline(), 0);
        }
    }
    return TRUE;
}

void UnkStruct_02185244::func_ov090_02182450() {
    s32 v3;
    s32 v1 = data_02088bd8;
    if ((mUnk_08 & 0x10) != 0) {
        v1 = v1 + 174;
    }
    u32 v2 = FX_ModS32(v1 & 0x7fffffff, 348);
    if (v2 < 80) {
        mUnk_708 = 0;
        mTimer = 80 - v2;
        SetCurrentFunc(func_ov090_021851a8_inline(), 0);
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        mUnk_6f8 = mUnk_6f4;
        return;
    }
    if (v2 < 112) {
        mUnk_708 = 0;
        mUnk_70a = (v2 - 80) << 11;
        v3 = data_02080304[(mUnk_70a >> 4) * 2];
        v3 += v3 >> 2;
        mTimer = 112 - v2;
        SetCurrentFunc(func_ov090_021851d8_inline(), 0);
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        mUnk_6f8 = func_ov090_021830f4(v3);
        return;
    }
    if (v2 < 128) {
        mUnk_708 = 0;
        mTimer = 128 - v2;
        SetCurrentFunc(func_ov090_021851d0_inline(), 0);
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        mUnk_6f8 = mUnk_6f4;
        return;
    }
    if (v2 < 174) {
        mUnk_708 = (v2 - 128) * 712;
        mTimer = 174 - v2;
        SetCurrentFunc(func_ov090_021851c8_inline(), 0);
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        mUnk_6f8 = mUnk_6f4;
        return;
    }
    if (v2 < 254) {
        mUnk_708 = -0x8000;
        mTimer = 254 - v2;
        SetCurrentFunc(func_ov090_021851c0_inline(), 0);
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        mUnk_6f8 = mUnk_6f4;
        return;
    }
    if (v2 < 286) {
        mUnk_708 = -0x8000;
        mUnk_70a = (v2 - 254) << 11;
        v3 = data_02080304[(mUnk_70a >> 4) * 2];
        mTimer = 286 - v2;
        v3 += v3 >> 2;
        SetCurrentFunc(func_ov090_021851e0_inline(), 0);
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        mUnk_6f8 = func_ov090_021830f4((u16) v3 + 0x8000);
        return;
    }
    if (v2 < 302) {
        mUnk_708 = -0x8000;
        mTimer = 302 - v2;
        SetCurrentFunc(func_ov090_021851b8_inline(), 0);
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        mUnk_6f8 = mUnk_6f4;
        return;
    }
    mUnk_708 = (v2 - 302) * 712 - 0x8000;
    mTimer = 348 - v2;
    SetCurrentFunc(func_ov090_021851b0_inline(), 0);
    mUnk_6f4 = func_ov090_021830f4(mUnk_708);
    mUnk_6f8 = mUnk_6f4;
}

s32 UnkStruct_02185244::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::TryInitOnCreate() == 0) {
        return FALSE;
    }
    u32 v1 = mUnk_08;
    s32 v2 = (v1 & 7) + 2;
    v2 = v2 << 16;
    mUnk_6d8.x = mPos.x;
    mUnk_6d8.y = mPos.y;
    mUnk_6d8.z = mPos.z;
    mPos.y = mPos.y - v2;
    mUnk_700 = 0x8000;
    mUnk_544.func_ov090_0217e7ec(&mPos, v2, 0x20000);
    mUnk_6f0 = data_ov090_02184bf8[(v1 & 0x100) >> 8];
    UnkStruct_020030e8 *v4 = mUnk_3f4;
    mUnk_704 = v2;
    v4[0].SetupFromArgs(this, 0, 0, v2, 0, 0, 0, 0, 0);
    v4[0].mUnk_55 = 11;
    v4[0].mUnk_4e = 0x180;
    v4[0].mUnk_4e = v4[0].mUnk_4e | 0xc00;
    v4[1].SetupFromArgs(this, 0, 0, 0, 0xb509, 0, -0x2000, 0, 0);
    v4[1].mUnk_55 = 11;
    v4[1].mUnk_4e = 0x100;
    v4[1].mUnk_4e = v4[1].mUnk_4e | 0x800;
    v4[2].SetupFromArgs(this, 0, 0, 0, 0, -0xb509, 0x2000, 0, 0);
    v4[2].mUnk_55 = 11;
    v4[2].mUnk_4e = 0x80;
    v4[2].mUnk_4e = v4[2].mUnk_4e | 0x400;
    UnkStruct_020030e8 *v5 = mUnk_3f4;
    v5[0].AddToList();
    v5[1].AddToList();
    v5[2].AddToList();
    mUnk_6f4 = 0;
    mUnk_6f8 = 0;
    mUnk_708 = 0;
    mUnk_70a = 0;
    mTimer = 0;
    func_ov090_02182450();
    func_ov090_02182c94();
    mUnk_6fc = mUnk_6f4;
    return TRUE;
}

BOOL UnkStruct_02185244::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    mUnk_6fc = mUnk_6f4;
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].RefreshPointsFromOwner();
    v1[1].RefreshPointsFromOwner();
    v1[2].RefreshPointsFromOwner();
    return TRUE;
}

s32 UnkStruct_02185244::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mUnk_544.func_ov090_0217e75c(mUnk_6f8);
    return TRUE;
}

s32 UnkStruct_02185244::Release() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].RemoveFromList();
    v1[1].RemoveFromList();
    v1[2].RemoveFromList();
    return TRUE;
}
