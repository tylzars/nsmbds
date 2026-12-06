#include "ov090/code_02181028_ov090.h"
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
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_2/code_0204c568.h"
#include "ov090/unk_types.h"
#include "code_02044cc8.h"

static inline Unk0218509cFnB func_ov090_02181028_inline16() {
    return (Unk0218509cFnB) &UnkStruct_0218509c::func_ov090_0218199c;
}

static inline Unk0218509cFn func_ov090_02181028_inline11() {
    return (Unk0218509cFn) &UnkStruct_0218509c::FlushBufferAndDrawAtPosition;
}

static inline Unk0218509cFn func_ov090_02181028_inline1() {
    return (Unk0218509cFn) &UnkStruct_0218509c::func_ov090_02181ea8;
}

static inline Unk0218509cFnB func_ov090_02181028_inline2() {
    return (Unk0218509cFnB) &UnkStruct_0218509c::func_ov090_021815f4;
}

static inline Unk0218509cFnB func_ov090_02181028_inline3() {
    return (Unk0218509cFnB) &UnkStruct_0218509c::func_ov090_021818ac;
}

static inline Unk0218509cFn func_ov090_02181028_inline4() {
    return (Unk0218509cFn) &UnkStruct_0218509c::FlushBufferAndDrawAtPosition;
}

static inline Unk0218509cFnB func_ov090_02181028_inline5() {
    return (Unk0218509cFnB) &UnkStruct_0218509c::func_ov090_02181580;
}

static inline Unk0218509cFnB func_ov090_02181028_inline6() {
    return (Unk0218509cFnB) &UnkStruct_0218509c::func_ov090_02181814;
}

static inline Unk0218509cFnB func_ov090_02181028_inline7() {
    return (Unk0218509cFnB) &UnkStruct_0218509c::func_ov090_02181580;
}

static inline Unk0218509cFn func_ov090_02181028_inline8() {
    return (Unk0218509cFn) &UnkStruct_0218509c::FlushBufferAndDrawAtPosition;
}

static inline Unk0218509cFnB func_ov090_02181028_inline9() {
    return (Unk0218509cFnB) &UnkStruct_0218509c::func_ov090_02181580;
}

static inline Unk0218509cFnB func_ov090_02181028_inline10() {
    return (Unk0218509cFnB) &UnkStruct_0218509c::func_ov090_021815f4;
}

static inline Unk0218509cFn func_ov090_02181028_inline15() {
    return (Unk0218509cFn) &UnkStruct_0218509c::FlushBufferAndDrawAtPosition;
}

static inline Unk0218509cFnB func_ov090_02181028_inline12() {
    return (Unk0218509cFnB) &UnkStruct_0218509c::func_ov090_02181580;
}

static inline Unk0218509cFnB func_ov090_02181028_inline13() {
    return (Unk0218509cFnB) &UnkStruct_0218509c::func_ov090_021816f8;
}

static inline Unk0218509cFnB func_ov090_02181028_inline14() {
    return (Unk0218509cFnB) &UnkStruct_0218509c::func_ov090_0218199c;
}

static inline Unk0218509cFnB func_ov090_02181028_inline17() {
    return (Unk0218509cFnB) &UnkStruct_0218509c::func_ov090_021815f4;
}

static inline Unk0218509cFnB func_ov090_02181028_inline18() {
    return (Unk0218509cFnB) &UnkStruct_0218509c::func_ov090_021818ac;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

const Unk020a47a0 data_ov090_02184bdc = {0, 0, 0, 0x8000, 4, 0, 1, 0, 0, func_ov090_02181d38};

Unk0204c9a4W data_ov090_02185088 = {{func_ov090_02181ee0, 0xbf, 0xed}, func_ov090_02181ec8};

UnkStruct_0201325c *func_ov090_02181ee0(void) {
    return new UnkStruct_0218509c;
}

BOOL func_ov090_02181ec8(void) {
    func_ov090_0217ef74();
    return ResetNextZIndex();
}

s32 UnkStruct_0218509c::TryCreateModelsOrLocateTex() {
    return mUnk_544.func_ov090_0217ef50(mUnk_59f);
}

void UnkStruct_0218509c::func_ov090_02181ea8() {}

void UnkStruct_0218509c::FlushBufferAndDrawAtPosition() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mUnk_544.func_ov090_0217ee6c(&mUnk_5c);
}

BOOL UnkStruct_0218509c::SetCurrentFunc(Unk0218509cFnB newFunc, s32 b) {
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

void UnkStruct_0218509c::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void func_ov090_02181d38(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) a->mUnk_04;
    if ((v1)->mUnk_11c == 1) {
        v2->ResolveContactWithPlayer(a, v1);
    }
}

void UnkStruct_0218509c::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    mUnk_59e = 1;
}

void UnkStruct_0218509c::func_ov090_02181d08() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].AddToList();
    v1[1].AddToList();
    v1[2].AddToList();
}

void UnkStruct_0218509c::func_ov090_02181ce4() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].RemoveFromList();
    v1[1].RemoveFromList();
    v1[2].RemoveFromList();
}

void UnkStruct_0218509c::func_ov090_02181c94(UnkStruct_020391e8 *a, s32 b) {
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

void UnkStruct_0218509c::func_ov090_02181bac(s32 a) {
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
    func_ov090_02181c94(&v6, v5 + 0x21000);
}

void UnkStruct_0218509c::func_ov090_02181b30() {
    UnkStruct_02039208 v1 = mUnk_5c;
    v1.y = v1.y + mUnk_588;
    if (mUnk_598 < 0) {
        StartSoundIdUnlessRunning(300, &v1);
    } else if (mUnk_598 > 0) {
        StartSoundIdUnlessRunning(304, &v1);
    }
}

s32 UnkStruct_0218509c::func_ov090_02181ad8() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    UnkStruct_020030e8 *v2 = v1 + 3;
    do {
        Unk0201b0e8B *v3 = v1->mUnk_10;
        while (v3 != 0) {
            UnkStruct_020986e0 *v4 = v3->mUnk_04;
            if (v4->mUnk_11c == 1) {
                if ((v4)->mUnk_1d0.mUnk_7c & 8000) {
                    return 1;
                }
                return 2;
            }
            v3 = v3->mUnk_0c;
        }
        v1++;
    } while (v1 < v2);
    return 0;
}

void UnkStruct_0218509c::func_ov090_02181a80() {
    UnkStruct_02039208 v1 = mUnk_5c;
    v1.y = v1.y + mUnk_588;
    v1.y = v1.y + 0x18000;
    func_02022244(v1);
}

BOOL UnkStruct_0218509c::func_ov090_0218199c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_120.func_ov000_020a4658();
        func_ov090_02181ce4();
        mUnk_578 = func_ov090_02181028_inline1();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            if (mUnk_59c != 0) {
                mUnk_588 = mUnk_58c;
                mUnk_598 = 0;
                mUnk_120.func_ov000_020a46bc();
                func_ov090_02181a80();
                SetCurrentFunc(func_ov090_02181028_inline2(), 0);
            } else {
                SetCurrentFunc(func_ov090_02181028_inline3(), 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218509c::func_ov090_021818ac(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_588 = mUnk_58c;
        mUnk_598 = 0;
        func_ov090_02181d08();
        if (mUnk_59b != 0) {
            func_ov090_02181a80();
        }
        mUnk_578 = func_ov090_02181028_inline4();
    } else if (v1 != -1) {
        if (mUnk_59b != 0 && (data_0208af3c & mUnk_334) == 0) {
            SetCurrentFunc(func_ov090_02181028_inline5(), 0);
        } else if (func_ov090_02181ad8() != 0) {
            SetCurrentFunc(func_ov090_02181028_inline6(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218509c::func_ov090_02181814(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (mUnk_59b != 0 && (data_0208af3c & mUnk_334) == 0) {
            SetCurrentFunc(func_ov090_02181028_inline7(), 0);
        } else {
            func_ov090_02181bac(mUnk_590);
            func_ov090_02181b30();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218509c::func_ov090_021816f8(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_120.func_ov000_020a46bc();
        func_ov090_02181d08();
        mUnk_578 = func_ov090_02181028_inline8();
    } else if (v1 != -1) {
        if (mUnk_59b != 0 && (data_0208af3c & mUnk_334) == 0) {
            SetCurrentFunc(func_ov090_02181028_inline9(), 0);
        } else if (func_ov090_02181ad8() != 0) {
            func_ov090_02181bac(mUnk_590);
            func_ov090_02181b30();
        } else if (mUnk_59e != 0) {
            mUnk_598 = 0;
        } else {
            SetCurrentFunc(func_ov090_02181028_inline10(), 0);
        }
        mUnk_59e = 0;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_588 + 0x1d000;
    }
    return TRUE;
}

BOOL UnkStruct_0218509c::func_ov090_021815f4(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_120.func_ov000_020a46bc();
        func_ov090_02181d08();
        mUnk_578 = func_ov090_02181028_inline11();
    } else if (v1 != -1) {
        if (mUnk_59b != 0 && (data_0208af3c & mUnk_334) == 0) {
            SetCurrentFunc(func_ov090_02181028_inline12(), 0);
        } else if (func_ov090_02181ad8() != 0) {
            SetCurrentFunc(func_ov090_02181028_inline13(), 0);
        } else {
            func_ov090_02181bac(mUnk_58c);
            func_ov090_02181b30();
        }
        mUnk_59e = 0;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_588 + 0x1d000;
    }
    return TRUE;
}

BOOL UnkStruct_0218509c::func_ov090_02181580(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mTimer = 16;
        func_ov090_02181a80();
    } else if (v1 != -1) {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            SetCurrentFunc(func_ov090_02181028_inline14(), 0);
        }
    }
    return TRUE;
}

s32 UnkStruct_0218509c::TryInitOnCreate() {
    s32 v4;
    s32 v9;
    UnkStruct_020030e8 *v11;
    u32 v1;
    s32 v5;
    s32 v6;
    v1 = mUnk_08;
    u32 v2 = (v1 & 0xf0) >> 4;
    u32 v3 = (v1 & 0xf00) >> 8;
    if (v3 < v2) {
        mUnk_59f = 1;
    } else {
        mUnk_59f = 0;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::TryInitOnCreate() == 0) {
        return FALSE;
    }
    v4 = v2 + 1;
    v5 = v4 << 16;
    mUnk_58c = v5;
    mUnk_588 = v5;
    mUnk_5c.y -= v5;
    v6 = ((v3 + 1) << 16) - 0x1000;
    s32 v7 = v1 & 0xf;
    s32 v8 = v7 << 15;
    mUnk_590 = v6;
    v9 = v5 >> 1;
    s32 v10 = v8 + 0x6000;
    mUnk_594 = v10;
    v11 = mUnk_3f4;
    v11[0].SetupFromArgs(this, 0, v9, v9 + 0x21000, v10, -v10, 0, 0, 0);
    v11[0].mUnk_55 = 11;
    v11[0].mUnk_4e = 0x180;
    v11[0].mUnk_51 = 1;
    v11[0].mUnk_4e = v11[0].mUnk_4e | 0xc00;
    v11[1].SetupFromArgs(this, 0, 0, 0, 0x1138c, 0, -0x12e4, 0, 0);
    v11[1].mUnk_55 = 11;
    v11[1].mUnk_4e = 0x100;
    v11[1].mUnk_51 = 1;
    v11[1].mUnk_4e = v11[1].mUnk_4e | 0x800;
    v11[2].SetupFromArgs(this, 0, 0, 0, 0, -0x1138c, 0x12e4, 0, 0);
    v11[2].mUnk_55 = 11;
    v11[2].mUnk_4e = 0x80;
    v11[2].mUnk_51 = 1;
    v11[2].mUnk_4e = v11[2].mUnk_4e | 0x400;
    {
        UnkStruct_020391e8 v12(0, v9);
        func_ov090_02181c94(&v12, v9 + 0x21000);
    }
    mUnk_544.func_ov090_0217ef24(v6 > v5 ? v6 : v5, (u32) v4 << 16, v7);
    mUnk_598 = 0;
    mUnk_120.func_ov000_020a47a0(this, &data_ov090_02184bdc, 0);
    if (v6 > (s32) ((u32) v4 << 16)) {
        mUnk_120.mUnk_14.mUnk_08 = v8 + 0x9000;
    } else {
        mUnk_120.mUnk_14.mUnk_08 = v8 + 0x11000;
    }
    mUnk_120.mUnk_14.mUnk_04 = v5 + 0x1d000;
    u32 v13 = (v1 & 0x1000) >> 12;
    mUnk_59e = 0;
    mUnk_59c = v13;
    mUnk_578 = func_ov090_02181028_inline15();
    mCurrentFunc = 0;
    if (data_ov000_020ca2cc.mUnk_00 != 0) {
        mUnk_59b = 1;
        SetCurrentFunc(func_ov090_02181028_inline16(), 0);
    } else {
        mUnk_59b = 0;
        if (v13 != 0) {
            SetCurrentFunc(func_ov090_02181028_inline17(), 0);
        } else {
            SetCurrentFunc(func_ov090_02181028_inline18(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218509c::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    mUnk_544.func_ov090_0217ee44(mUnk_588);
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].RefreshPointsFromOwner();
    v1[1].RefreshPointsFromOwner();
    v1[2].RefreshPointsFromOwner();
    return TRUE;
}

s32 UnkStruct_0218509c::DrawObject() {
    (this->*mUnk_578)();
    return TRUE;
}

s32 UnkStruct_0218509c::Release() {
    func_ov090_02181ce4();
    return TRUE;
}
