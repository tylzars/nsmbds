#include "ov049/code_02146c60_ov049.h"
#include "ov049/unk_types.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02009560.h"
#include "main/code_0201a834.h"
#include "main/code_02021d78.h"
#include "ov010/code_020d9fe4.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02044cc8.h"
#include "code_01ff9010.h"

static inline Unk02148004Fn func_ov049_021471dc_inline14() {
    return (Unk02148004Fn) &UnkStruct_02148004::func_ov049_021478ec;
}

static inline Unk02148004FnB func_ov049_021471dc_inline9() {
    return (Unk02148004FnB) &UnkStruct_02148004::FlushBufferAndDrawAtPosition;
}

static inline Unk02148004Fn func_ov049_021471dc_inline1() {
    return (Unk02148004Fn) &UnkStruct_02148004::func_ov049_02147998;
}

static inline Unk02148004FnB func_ov049_021471dc_inline2() {
    return (Unk02148004FnB) &UnkStruct_02148004::func_ov049_02147ea8;
}

static inline Unk02148004Fn func_ov049_021471dc_inline3() {
    return (Unk02148004Fn) &UnkStruct_02148004::func_ov049_02147718;
}

static inline Unk02148004Fn func_ov049_021471dc_inline4() {
    return (Unk02148004Fn) &UnkStruct_02148004::func_ov049_021478ec;
}

static inline Unk02148004FnB func_ov049_021471dc_inline5() {
    return (Unk02148004FnB) &UnkStruct_02148004::FlushBufferAndDrawAtPosition;
}

static inline Unk02148004Fn func_ov049_021471dc_inline6() {
    return (Unk02148004Fn) &UnkStruct_02148004::func_ov049_021478a0;
}

static inline Unk02148004FnB func_ov049_021471dc_inline7() {
    return (Unk02148004FnB) &UnkStruct_02148004::FlushBufferAndDrawAtPosition;
}

static inline Unk02148004Fn func_ov049_021471dc_inline8() {
    return (Unk02148004Fn) &UnkStruct_02148004::func_ov049_02147718;
}

static inline Unk02148004Fn func_ov049_021471dc_inline12() {
    return (Unk02148004Fn) &UnkStruct_02148004::func_ov049_02147998;
}

static inline Unk02148004Fn func_ov049_021471dc_inline10() {
    return (Unk02148004Fn) &UnkStruct_02148004::func_ov049_021477d0;
}

static inline Unk02148004Fn func_ov049_021471dc_inline13() {
    return (Unk02148004Fn) &UnkStruct_02148004::func_ov049_02147718;
}

static inline Unk02148004FnB func_ov049_021471dc_inline11() {
    return (Unk02148004FnB) &UnkStruct_02148004::FlushBufferAndDrawAtPosition;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

const Unk020a47a0 data_ov049_02147f5c = {0, 0, 0, 0x8000, 4, 0, 1, 0, 0, func_ov049_02147d38};

Unk0204c9a4W data_ov049_02147ff0 = {{func_ov049_02147edc, 0xc0, 0xee}, func_ov049_02147ec4};

UnkStruct_0201325c *func_ov049_02147edc(void) {
    return new UnkStruct_02148004();
}

BOOL func_ov049_02147ec4(void) {
    func_ov049_021471c4();
    return ResetNextZIndex();
}

s32 UnkStruct_02148004::TryCreateModelsOrLocateTex() {
    return mUnk_544.func_ov049_021471a0();
}

void UnkStruct_02148004::func_ov049_02147ea8() {}

void UnkStruct_02148004::FlushBufferAndDrawAtPosition() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mUnk_544.func_ov049_021470bc(&mUnk_5c);
}

BOOL UnkStruct_02148004::SetCurrentFunc(Unk02148004Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02148004::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void func_ov049_02147d38(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) a->mUnk_04;
    if (v1->mUnk_11c == 1) {
        v2->ResolveContactWithPlayer(a, v1);
    }
}

void UnkStruct_02148004::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    mUnk_59d = 1;
}

void UnkStruct_02148004::func_ov049_02147d08() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].AddToList();
    v1[1].AddToList();
    v1[2].AddToList();
}

void UnkStruct_02148004::func_ov049_02147ce4() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].RemoveFromList();
    v1[1].RemoveFromList();
    v1[2].RemoveFromList();
}

void UnkStruct_02148004::func_ov049_02147c94(UnkStruct_020391e8 *a, s32 b) {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    UnkStruct_020391e8 v2;
    v1[0].mUnk_64 = b;
    v1[0].mUnk_58.mUnk_04 = a->mUnk_04;
    v1[0].mUnk_58.mUnk_08 = a->mUnk_08;
    v2.mUnk_04 = mUnk_594 + a->mUnk_04;
    v2.mUnk_08 = b + a->mUnk_08;
    v1[1].mUnk_58.mUnk_04 = v2.mUnk_04;
    v1[1].mUnk_58.mUnk_08 = v2.mUnk_08;
    v1[2].mUnk_58.mUnk_04 = -v2.mUnk_04;
    v1[2].mUnk_58.mUnk_08 = v2.mUnk_08;
}

void UnkStruct_02148004::func_ov049_02147bac(s32 a) {
    s32 v1 = a - mUnk_588;
    s32 v2 = v1 >> 2;
    s32 v3 = mUnk_598;
    if (v1 < 0) {
        if (v2 < v3) {
            v2 = v3 - 0x400;
            if (v2 < -0x2000) {
                v2 = -0x2000;
            }
            mUnk_598 = v2;
        } else if (v2 > -0x400) {
            mUnk_588 = a;
            mUnk_598 = 0;
            return;
        } else {
            mUnk_598 = v2;
        }
    } else {
        if (v2 > v3) {
            v2 = v3 + 0x400;
            if (v2 > 0x2000) {
                v2 = 0x2000;
            }
            mUnk_598 = v2;
        } else if (v2 < 0x400) {
            mUnk_588 = a;
            v2 = 0;
            mUnk_598 = 0;
        } else {
            mUnk_598 = v2;
        }
    }
    s32 v4 = mUnk_588 + v2;
    s32 v5 = v4 >> 1;
    mUnk_588 = v4;
    UnkStruct_020391e8 v6;
    v6.mUnk_04 = 0;
    v6.mUnk_08 = v5;
    func_ov049_02147c94(&v6, v5 + 0x21000);
}

s32 UnkStruct_02148004::func_ov049_02147b54() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    UnkStruct_020030e8 *v4 = v1 + 3;
    do {
        Unk0201b0e8B *v2 = v1->mUnk_10;
        while (v2 != 0) {
            UnkStruct_020986e0 *v3 = v2->mUnk_04;
            if (v3->mUnk_11c == 1) {
                if ((v3->mUnk_1d0.mContactFlags & 0x1f40) != 0) {
                    return 1;
                }
                return 2;
            }
            v2 = v2->mUnk_0c;
        }
        v1++;
    } while (v1 < v4);
    return 0;
}

void UnkStruct_02148004::func_ov049_02147aec() {
    UnkStruct_02039208 v1(mUnk_5c);
    v1.y = v1.y + mUnk_588;
    v1.y = v1.y + 0x18000;
    CreateSecondEmitterAt(0x10, v1);
    CreateSecondEmitterAt(0x11, v1);
}

BOOL UnkStruct_02148004::func_ov049_02147a7c() {
    if (mUnk_59b != 0) {
        if ((gFlags & mUnk_334) == 0) {
            func_ov049_02147aec();
            SetCurrentFunc(func_ov049_021471dc_inline1(), 0);
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_02148004::func_ov049_02147998() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_120.func_ov000_020a4658();
        func_ov049_02147ce4();
        mUnk_578 = func_ov049_021471dc_inline2();
    } else if (v1 != -1) {
        if ((gFlags & mUnk_334) != 0) {
            if (mUnk_59c != 0) {
                mUnk_588 = mUnk_58c;
                mUnk_598 = 0;
                mUnk_120.func_ov000_020a46bc();
                func_ov049_02147aec();
                SetCurrentFunc(func_ov049_021471dc_inline3(), 0);
            } else {
                SetCurrentFunc(func_ov049_021471dc_inline4(), 0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_021478ec() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_588 = mUnk_58c;
        mUnk_598 = 0;
        func_ov049_02147d08();
        if (mUnk_59b != 0) {
            func_ov049_02147aec();
        }
        mUnk_578 = func_ov049_021471dc_inline5();
    } else if (v1 != -1) {
        if (func_ov049_02147a7c() == 0) {
            if (func_ov049_02147b54() != 0) {
                SetCurrentFunc(func_ov049_021471dc_inline6(), 0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_021478a0() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (func_ov049_02147a7c() == 0) {
            func_ov049_02147bac(mUnk_590);
        }
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_021477d0() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_120.func_ov000_020a46bc();
        func_ov049_02147d08();
        mUnk_578 = func_ov049_021471dc_inline7();
    } else if (v1 != -1) {
        if (func_ov049_02147a7c() == 0) {
            if (func_ov049_02147b54() != 0) {
                func_ov049_02147bac(mUnk_590);
            } else if (mUnk_59d != 0) {
                mUnk_598 = 0;
            } else {
                SetCurrentFunc(func_ov049_021471dc_inline8(), 0);
            }
        }
        mUnk_59d = 0;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_588 + 0x1d000;
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_02147718() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_120.func_ov000_020a46bc();
        func_ov049_02147d08();
        mUnk_578 = func_ov049_021471dc_inline9();
    } else if (v1 != -1) {
        if (func_ov049_02147a7c() == 0) {
            if (func_ov049_02147b54() != 0) {
                SetCurrentFunc(func_ov049_021471dc_inline10(), 0);
            } else {
                func_ov049_02147bac(mUnk_58c);
            }
        }
        mUnk_59d = 0;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_588 + 0x1d000;
    }
    return 1;
}

s32 UnkStruct_02148004::TryInitOnCreate() {
    s32 v6;
    UnkStruct_020030e8 *v12;
    u32 v1;
    s32 v8;
    s32 v3;
    s32 v5;
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    if (UnkStruct_021256bc::TryInitOnCreate() == 0) {
        return 0;
    }
    v1 = mUnk_08;
    v12 = mUnk_3f4;
    s32 v2 = ((v1 & 0xf0) >> 4) + 1;
    v3 = v2 << 16;
    mUnk_58c = v3;
    mUnk_588 = v3;
    s32 v4 = ((v1 & 0xf00) >> 8) + 1;
    mUnk_5c.y -= v3;
    v5 = (v4 << 16) - 0x1000;
    v6 = v3 >> 1;
    s32 v7 = v1 & 0xf;
    v8 = v7 << 15;
    mUnk_590 = v5;
    mUnk_594 = v8;
    v12[0].SetupFromArgs(this, 0, v6, v6 + 0x21000, v8, -v8, 0, 0, 0);
    v12[0].mUnk_55 = 0xb;
    v12[0].mUnk_4e = 0x180;
    v12[0].mUnk_51 = 1;
    v12[0].mUnk_4e = v12[0].mUnk_4e | 0x4c00;
    v12[1].SetupFromArgs(this, 0, 0, 0, 0x17f47, 0, -0x12e4, 0, 0);
    v12[1].mUnk_55 = 0xb;
    v12[1].mUnk_4e = 0x100;
    v12[1].mUnk_51 = 1;
    v12[1].mUnk_4e = v12[1].mUnk_4e | 0x4800;
    v12[2].SetupFromArgs(this, 0, 0, 0, 0, -0x17f47, 0x12e4, 0, 0);
    v12[2].mUnk_55 = 0xb;
    v12[2].mUnk_4e = 0x80;
    v12[2].mUnk_51 = 1;
    v12[2].mUnk_4e = v12[2].mUnk_4e | 0x4400;
    {
        UnkStruct_020391e8 v9(0, v6);
        func_ov049_02147c94(&v9, v6 + 0x21000);
    }
    s32 v10 = v5 > v3 ? v5 : v3;
    mUnk_544.func_ov049_02147174(v10, (u32) v2 << 16, v7);
    mUnk_598 = 0;
    mUnk_120.func_ov000_020a47a0(this, &data_ov049_02147f5c, 0);
    if (v5 > (s32) ((u32) v2 << 16)) {
        mUnk_120.mUnk_14.mUnk_08 = v8 + 0x9000;
    } else {
        mUnk_120.mUnk_14.mUnk_08 = v8 + 0x11000;
    }
    mUnk_120.mUnk_14.mUnk_04 = v3 + 0x1d000;
    mUnk_59d = 0;
    mUnk_59c = ((v1 & 0x1000) >> 12);
    mUnk_578 = func_ov049_021471dc_inline11();
    mCurrentFunc = 0;
    if (data_ov000_020ca2cc.mUnk_00 != 0) {
        mUnk_59b = 1;
        SetCurrentFunc(func_ov049_021471dc_inline12(), 0);
    } else {
        mUnk_59b = 0;
        if (((v1 & 0x1000) >> 12) != 0) {
            SetCurrentFunc(func_ov049_021471dc_inline13(), 0);
        } else {
            SetCurrentFunc(func_ov049_021471dc_inline14(), 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02148004::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return 1;
    }
    AdvanceCurrentFunc(0);
    mUnk_544.func_ov049_02147094(mUnk_588);
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].RefreshPointsFromOwner();
    v1[1].RefreshPointsFromOwner();
    v1[2].RefreshPointsFromOwner();
    return 1;
}

s32 UnkStruct_02148004::DrawObject() {
    (this->*mUnk_578)();
    return 1;
}

s32 UnkStruct_02148004::Release() {
    func_ov049_02147ce4();
    return 1;
}
