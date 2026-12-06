#include "ov068/code_021759a0_ov068.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02022a50.h"
#include "autoload_2/code_0204c568.h"
#include "ov068/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "code_01ffe660.h"
#include "main/code_0202509c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

static inline Unk02179194Fn func_ov068_021759a0_inline14() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_021767c0;
}

static inline Unk02179194Fn func_ov068_021759a0_inline5() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_02176f04;
}

static inline Unk02179194Fn func_ov068_021759a0_inline24() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_02176914;
}

static inline Unk02179194Fn func_ov068_021759a0_inline9() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_02176914;
}

static inline Unk02179194Fn func_ov068_021759a0_inline23() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_02176914;
}

static inline Unk02179194Fn func_ov068_021759a0_inline20() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_0217731c;
}

static inline Unk02179194Fn func_ov068_021759a0_inline11() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_02176f04;
}

static inline Unk02179194Fn func_ov068_021759a0_inline10() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_0217731c;
}

static inline Unk02179194Fn func_ov068_021759a0_inline1() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_021767c0;
}

static inline Unk02179194Fn func_ov068_021759a0_inline2() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_02176914;
}

static inline Unk02179194Fn func_ov068_021759a0_inline3() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_021767c0;
}

static inline Unk02179194Fn func_ov068_021759a0_inline18() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_021767c0;
}

static inline Unk02179194Fn func_ov068_021759a0_inline15() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_02176f04;
}

static inline Unk02179194Fn func_ov068_021759a0_inline21() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_02176f04;
}

static inline Unk02179194Fn func_ov068_021759a0_inline6() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_02176914;
}

static inline Unk02179194Fn func_ov068_021759a0_inline16() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_02176914;
}

static inline Unk02179194Fn func_ov068_021759a0_inline22() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_021767c0;
}

static inline Unk02179194Fn func_ov068_021759a0_inline8() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_0217731c;
}

static inline Unk02179194Fn func_ov068_021759a0_inline17() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_0217731c;
}

static inline Unk02179194Fn func_ov068_021759a0_inline7() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_0217731c;
}

static inline Unk02179194Fn func_ov068_021759a0_inline19() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_02176914;
}

static inline Unk02179194Fn func_ov068_021759a0_inline12() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_02176f04;
}

static inline Unk02179194Fn func_ov068_021759a0_inline13() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_0217731c;
}

static inline Unk02179194Fn func_ov068_021759a0_inline4() {
    return (Unk02179194Fn) &UnkStruct_02179194::func_ov068_021767c0;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov068_021775b4(void) {
    return new UnkStruct_02179194;
}

BOOL UnkStruct_02179194::SetCurrentFunc(Unk02179194Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc || b != 0) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02179194::func_ov068_02177454(s32 a) {
    if (mUnk_580 != 0) {
        u16 v1 = (u16) mUnk_9c.mUnk_04 + 0x800;
        if (v1 > 0x8000) {
            v1 = 0x8000;
        }
        mUnk_9c.mUnk_04 = v1;
    }
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02179194::func_ov068_0217731c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_581 = 0;
        mMetBodyNsbmdAndMetNsbca.func_02019440(0, 0, 0x1c00, 0);
        mUnk_cc.x = data_ov068_02178f7c[mUnk_2bd];
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_bc = -0x300;
        mUnk_dc.y = -0x4000;
        mUnk_57e = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mContactFlags);
        func_ov000_02099040();
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            mUnk_cc.y = 0;
        }
        if ((mUnk_1d0.mContactFlags & (0x15 << mUnk_2bd)) != 0) {
            SetCurrentFunc(func_ov068_021759a0_inline1(), 0);
            return TRUE;
        }
        mMetBodyNsbmdAndMetNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_02179194::StartSlideFromStriker(UnkStruct_020986e0 *a) {
    Unk02179194Fn f = func_ov068_021759a0_inline2();
    BOOL e = mCurrentFunc == f;
    if (e != 0) {
        UnkStruct_020986e0::StartSlideFromStriker(a);
        return;
    }
    mUnk_3df = 1;
    mUnk_5c.y = mUnk_5c.y - 0x1000;
    mUnk_580 = 1;
    mUnk_11e = a->mUnk_11e;
    mUnk_581 = 2;
    mUnk_2bd = ((a->mUnk_5c.x - mUnk_5c.x) & 0x80000000) >> 31;
    StartSlide();
    mUnk_3c6[mUnk_11e] = 0;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_dc.x = 0;
    mUnk_dc.y = -0x4800;
    mUnk_dc.z = 0;
    mUnk_340 = 9;
}

BOOL UnkStruct_02179194::AdvanceSlideState() {
    UnkStruct_020986e0::AdvanceSlideState();
    if (mUnk_dc.x == 0 && (mUnk_1d0.mContactFlags & 0x1f40) != 0) {
        mUnk_cc.x = data_ov068_02178f78[mUnk_2bd];
        mUnk_dc.x = mUnk_cc.x;
    }
    return TRUE;
}

BOOL UnkStruct_02179194::func_ov068_02176f04(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_581 = 1;
        mMetBodyNsbmdAndMetNsbca.func_02019440(0, 0, 0x1c00, 0);
        mUnk_cc.x = data_ov068_02178f7c[mUnk_2bd];
        mUnk_9c.mUnk_06 = data_ov068_02178f74[mUnk_2bd];
        mUnk_c0 = 0x4000;
        mUnk_57e = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        UnkStruct_020391e8 v2;
        u32 v3 = data_ov000_020ca2c0;
        if (((v3 & 0xa) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[0]) != 0) ||
            ((v3 & 0x14) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[1]) != 0)) {
            StartKnockedUpward();
            return TRUE;
        }
        func_ov000_020a085c();
        AdvancePositionByAngle();
        SlotPlayer *v4 = func_ov000_020a069c(&v2.mUnk_04, &v2.mUnk_08);
        mUnk_1d0.func_ov000_020aa990(0);
        mUnk_1d0.func_01ffe778(0, 0);
        if ((mUnk_1d0.mContactFlags & 0xe000) != 0) {
            mUnk_57e = 1;
            mUnk_cc.y = 0;
        } else {
            if (mUnk_57e != 0) {
                mUnk_57e = 0;
                mUnk_5c.x = mUnk_6c.x;
                mUnk_5c.y = mUnk_6c.y;
                mUnk_5c.z = mUnk_6c.z;
                SetCurrentFunc(func_ov068_021759a0_inline3(), 0);
                return TRUE;
            }
            StartSlideFromStriker((UnkStruct_020986e0 *) v4);
            return TRUE;
        }
        if ((mUnk_1d0.mContactFlags & (0x15 << mUnk_2bd)) != 0) {
            SetCurrentFunc(func_ov068_021759a0_inline4(), 0);
            return TRUE;
        }
        if (v2.mUnk_04 > -0x40 && v2.mUnk_04 < 0x40) {
            StartSlideFromStriker((UnkStruct_020986e0 *) v4);
            return TRUE;
        }
        mMetBodyNsbmdAndMetNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_02179194::StartSlide() {
    UnkStruct_020986e0::StartSlide();
    Unk02179194Fn f = func_ov068_021759a0_inline5();
    BOOL e = mCurrentFunc == f;
    if (e != 0) {
        mUnk_558.mUnk_00 = mUnk_558.mUnk_00 | 0x2400000;
        mUnk_570.mUnk_00 = mUnk_570.mUnk_00 | 0x2400000;
        mUnk_1d0.SetBoundsFromObject(this, &data_ov068_02178fa4, &mUnk_558, &mUnk_570, 0);
        mUnk_1d0.mUnk_8e = -1;
    } else {
        mUnk_558.mUnk_00 = mUnk_558.mUnk_00 | 0x2700000;
        mUnk_570.mUnk_00 = mUnk_570.mUnk_00 | 0x2700000;
        mUnk_1d0.SetBoundsFromObject(this, &data_ov000_020c1fa8, &mUnk_558, &mUnk_570, 0);
        mUnk_1d0.mUnk_8e = mUnk_11e;
    }
    mUnk_2c6 = mUnk_2c6 | 1;
    if (mUnk_580 != 0) {
        mUnk_9c.mUnk_04 = -0x8000;
    } else {
        mUnk_9c.mUnk_04 = 0;
    }
}

void UnkStruct_02179194::StopSlide() {
    UnkStruct_020986e0::StopSlide();
    mUnk_558.mUnk_00 = mUnk_558.mUnk_00 & ~0x2700000;
    mUnk_564.mUnk_00 = mUnk_564.mUnk_00 & ~0x300000;
    mUnk_570.mUnk_00 = mUnk_570.mUnk_00 & ~0x2700000;
    mUnk_1d0.SetBoundsFromObject(this, &mUnk_564, &mUnk_558, &mUnk_570, 0);
    mUnk_1d0.mUnk_8e = -1;
    mUnk_3df = 0;
    SetCurrentFunc(func_ov068_021759a0_inline6(), 1);
}

void UnkStruct_02179194::StartBeingCarried() {
    UnkStruct_020986e0::StartBeingCarried();
    if (mUnk_57e > 0x60) {
        mUnk_57c = mUnk_57e;
    }
    mUnk_581 = 2;
}

void UnkStruct_02179194::StopBeingCarried() {
    UnkStruct_020986e0::StopBeingCarried();
    mUnk_57c = 0;
}

BOOL UnkStruct_02179194::AdvanceBeingCarriedState() {
    if (func_ov068_02176a84() != 0) {
        mUnk_2bd = (GetObjectBySlot(mUnk_11e))->mUnk_2bd;
        if (func_ov000_0209ff98() != 0) {
            mUnk_120.func_ov000_020a4658();
            StartSoundId(0x70, &mUnk_5c);
            func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
            StartDefeatedFlight(0, 0x3000, -0x300, 0);
            return TRUE;
        }
        StopBeingCarried();
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_580 = 0;
        mUnk_9c.mUnk_04 = 0;
        SetCurrentFunc(func_ov068_021759a0_inline7(), 0);
        mUnk_340 = 0;
        return TRUE;
    }
    return UnkStruct_020986e0::AdvanceBeingCarriedState();
}

void UnkStruct_02179194::StartBeingThrown() {
    UnkStruct_020986e0::StartBeingThrown();
    mUnk_558.mUnk_00 = mUnk_558.mUnk_00 | 0x2700000;
    mUnk_564.mUnk_00 = mUnk_564.mUnk_00 | 0x300000;
    mUnk_570.mUnk_00 = mUnk_570.mUnk_00 | 0x2700000;
    mUnk_1d0.mUnk_8e = mUnk_11e;
    mUnk_2c6 = mUnk_2c6 | 1;
    if (mUnk_580 != 0) {
        mUnk_9c.mUnk_04 = -0x8000;
    } else {
        mUnk_9c.mUnk_04 = 0;
    }
}

void UnkStruct_02179194::StopBeingThrown() {
    UnkStruct_020986e0::StopBeingThrown();
    mUnk_558.mUnk_00 = mUnk_558.mUnk_00 & ~0x2700000;
    mUnk_564.mUnk_00 = mUnk_564.mUnk_00 & ~0x300000;
    mUnk_570.mUnk_00 = mUnk_570.mUnk_00 & ~0x2700000;
    mUnk_1d0.mUnk_8e = -1;
}

BOOL UnkStruct_02179194::func_ov068_02176a84() {
    u16 v1 = mUnk_57c;
    if (v1 != 0) {
        mUnk_57c = v1 - 1;
        return FALSE;
    }
    mUnk_57e = mUnk_57e - 1;
    if (mUnk_57e < 0x60) {
        mUnk_2c6 = mUnk_2c6 | 1;
        if (mUnk_580 != 0) {
            mUnk_9c.mUnk_04 = data_ov068_02178f70[(mUnk_57e & 2) >> 1] + 0x8000;
        } else {
            mUnk_9c.mUnk_04 = data_ov068_02178f70[(mUnk_57e & 2) >> 1];
        }
        if (mUnk_57e == 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_02179194::func_ov068_02176914(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_581 = 2;
        mUnk_2c6 = mUnk_2c6 & 0xfffe;
        mUnk_57e = 0x1ff;
        mUnk_bc = -0x300;
        mUnk_dc.y = -0x4000;
        mUnk_3dd = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 == -1) {
        mUnk_2c6 = mUnk_2c6 | 1;
    } else {
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mContactFlags);
        func_ov000_02099040();
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            func_ov000_020998e4(0x300, 0x800, 0x800);
        }
        if ((mUnk_1d0.mContactFlags & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        if ((mUnk_1d0.mContactFlags & (0x15 << mUnk_2bd)) != 0) {
            mUnk_2bd ^= 1;
            mUnk_cc.x = -mUnk_cc.x;
            mUnk_dc.x = -mUnk_dc.x;
        }
        if (func_ov068_02176a84() != 0) {
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            mUnk_580 = 0;
            mUnk_9c.mUnk_04 = 0;
            SetCurrentFunc(func_ov068_021759a0_inline8(), 0);
            return TRUE;
        }
    }
    return TRUE;
}

BOOL UnkStruct_02179194::func_ov068_021767c0(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mMetBodyNsbmdAndMetNsbca.func_02019440(0, 0, 0x1c00, 0);
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_cc.x = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        s16 v3;
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mContactFlags);
        func_ov000_02099040();
        if (mUnk_581 == 0) {
            if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
                mUnk_cc.y = 0;
            }
            v3 = data_ov000_020c4ec8[mUnk_2bd];
        } else {
            if ((mUnk_1d0.mContactFlags & 0xe000) != 0) {
                mUnk_cc.y = 0;
            }
            v3 = data_ov068_02178f74[mUnk_2bd];
        }
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov000_020c4ed0[mUnk_2bd];
        if (mUnk_9c.mUnk_06 == v3) {
            SetCurrentFunc(mPrevFunc, 0);
            return TRUE;
        }
        mMetBodyNsbmdAndMetNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL LoadMetBodyMetShellNsbmdAndMetNsbca(void) {
    func_02009c64(0x590, 0);
    func_02009c64(0x591, 0);
    func_02009c64(0x58f, 0);
    return TRUE;
}

s32 UnkStruct_02179194::TryCreateModelsOrLocateTex() {
    if (mMetBodyNsbmdAndMetNsbca.TryInitModelAndAnm(FindSlotFileData(0x590), FindSlotFileData(0x58f), 0, 0, 0) == 0) {
        return FALSE;
    }
    return mMetShellNsbmd.InitModelRenderObject(FindSlotFileData(0x591), 0, 0) != 0;
}

s32 UnkStruct_02179194::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_2bc = 1;
    mUnk_3c0 = 1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x8000;
    mUnk_8c.z = 0;
    mUnk_34c = 0x6f;
    mUnk_581 = mUnk_08 & 3;
    if ((mUnk_581 & 1) != 0) {
        mUnk_580 = 1;
        mUnk_9c.mUnk_04 = -0x8000;
        mUnk_9c.mUnk_06 = data_ov068_02178f74[mUnk_2bd];
    } else {
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    }
    mUnk_558 = data_ov068_02178f80;
    mUnk_564 = data_ov068_02178f8c;
    mUnk_570 = data_ov068_02178f98;
    mUnk_1d0.SetBoundsFromObject(this, &mUnk_564, &mUnk_558, &mUnk_570, 0);
    mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    mUnk_53c = data_ov068_02178fb4;
    mUnk_120.func_ov000_020a47a0(this, &mUnk_53c, 0);
    mUnk_120.func_ov000_020a46bc();
    if ((mUnk_581 & 2) != 0) {
        mUnk_581 = 2;
        mUnk_cc.y = 0;
        SetCurrentFunc(func_ov068_021759a0_inline9(), 0);
    } else if (mUnk_581 == 0) {
        SetCurrentFunc(func_ov068_021759a0_inline10(), 0);
    } else {
        mUnk_5c.y = mUnk_5c.y + 0x4000;
        SetCurrentFunc(func_ov068_021759a0_inline11(), 0);
    }
    return TRUE;
}

BOOL UnkStruct_02179194::AdvanceNormalState() {
    func_ov068_02177454(0);
    func_ov000_0209c820(-0x300);
    Unk02179194Fn f = func_ov068_021759a0_inline12();
    BOOL e = mCurrentFunc == f;
    if (e != 0) {
        mUnk_c0 = 0x4000;
    }
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void UnkStruct_02179194::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    u8 v1 = ((mUnk_120.mUnk_3c[0] & 0x80000000) >> 31) ^ 1;
    Unk02179194Fn f1 = func_ov068_021759a0_inline13();
    BOOL e1 = mCurrentFunc == f1;
    if (e1) {
        goto hit;
    }
    {
        Unk02179194Fn f2 = func_ov068_021759a0_inline14();
        BOOL e2 = mCurrentFunc == f2;
        if (e2) {
            goto hit;
        }
    }
    {
        Unk02179194Fn f3 = func_ov068_021759a0_inline15();
        BOOL e3 = mCurrentFunc == f3;
        if (e3 == 0) {
            goto miss;
        }
    }
hit: {
    s32 r = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (r != 0) {
        if (r != 1) {
            return;
        }
        mUnk_cc.y = 0;
        SetCurrentFunc(func_ov068_021759a0_inline16(), 0);
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        if ((v1 != 0 && b->mUnk_b4 > 0) || (v1 == 0 && b->mUnk_b4 < 0)) {
            b->mUnk_b4 = 0;
        }
        if (mUnk_2bd != v1) {
            return;
        }
        Unk02179194Fn f4 = func_ov068_021759a0_inline17();
        BOOL e4 = mCurrentFunc == f4;
        if (e4 == 0) {
            return;
        }
        SetCurrentFunc(func_ov068_021759a0_inline18(), 0);
    } else {
        func_ov068_02175fc0(b);
    }
    return;
}
miss: {
    Unk02179194Fn f5 = func_ov068_021759a0_inline19();
    BOOL e5 = mCurrentFunc == f5;
    if (e5 == 0) {
        return;
    }
    if (func_ov000_020a0048((SlotPlayer *) b) != 0) {
        return;
    }
    UnkStruct_020986e0::StartSlideFromStriker(b);
}
}

BOOL UnkStruct_02179194::func_ov068_02175fc0(UnkStruct_020986e0 *a) {
    if (a->func_v25(this, 0, 0x4000, 0) != 0) {
        u8 v1 = func_ov000_020a0444(a);
        u32 v2 = mUnk_581 & 1;
        if ((v2 == 0 && mUnk_2bd != v1) || (v2 != 0 && mUnk_2bd == v1)) {
            mUnk_2bd ^= 1;
            if ((mUnk_581 & 1) != 0) {
                mUnk_9c.mUnk_06 = data_ov068_02178f74[mUnk_2bd];
            } else {
                mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            }
            mUnk_cc.x = -mUnk_cc.x;
            mUnk_dc.x = -mUnk_dc.x;
        }
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_02179194::ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    s32 v1 = mUnk_120.mUnk_3c[4];
    Unk02179194Fn f1 = func_ov068_021759a0_inline20();
    BOOL e1 = mCurrentFunc == f1;
    if (e1 == 0) {
        Unk02179194Fn f2 = func_ov068_021759a0_inline21();
        BOOL e2 = mCurrentFunc == f2;
        if (e2 == 0) {
            return;
        }
    }
    u8 v2 = mUnk_2bd;
    if ((v2 == 1 && v1 > 0) || (v2 == 0 && v1 < 0)) {
        SetCurrentFunc(func_ov068_021759a0_inline22(), 0);
    }
}

s32 UnkStruct_02179194::DrawObject() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    ConcatTranslationMatrix(&data_0208b6e8, 0, 0x6000, 0);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    ConcatTranslationMatrix(&data_0208b6e8, 0, -0x6000, 0);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    func_ov000_02099440();
    if (mUnk_581 == 2) {
        mMetShellNsbmd.mUnk_60 = data_0208b6e8;
        mMetShellNsbmd.DrawWithScale(&mUnk_35c);
    } else {
        mMetBodyNsbmdAndMetNsbca.mUnk_60 = data_0208b6e8;
        mMetBodyNsbmdAndMetNsbca.DrawWithScale(&mUnk_35c);
    }
    return TRUE;
}

void UnkStruct_02179194::NotifyEndRequested() {}

s32 UnkStruct_02179194::Release() {
    for (s32 i = 0; i < GetSlotCount(); i++) {
        SlotPlayer *v1 = GetObjectBySlot(i);
        if (v1 != 0 && v1->mLinkedObject == this) {
            TryUnlinkObject(v1, this);
        }
    }
    return TRUE;
}

s32 UnkStruct_02179194::ReactToHazard() {
    StartSoundId(0x70, &mUnk_5c);
    s32 v1 = mUnk_340;
    if (v1 != 0) {
        if (v1 == 9) {
            StopSlide();
        } else if (v1 == 7) {
            StopBeingThrown();
        } else if (v1 == 5) {
            StopBeingCarried();
        }
        mUnk_340 = 0;
    }
    mUnk_580 = 1;
    mUnk_2bd = mUnk_3e2;
    mUnk_cc.x = data_ov000_020c4ed4[mUnk_2bd] >> 1;
    mUnk_cc.y = 0x3800;
    mUnk_cc.z = 0;
    return SetCurrentFunc(func_ov068_021759a0_inline23(), 1);
}

void UnkStruct_02179194::AdvanceVisualsAfterMove() {
    s32 v1 = mUnk_340;
    if (v1 == 7 || v1 == 9) {
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov000_020c4ecc[mUnk_2bd];
    }
}

void UnkStruct_02179194::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    UnkStruct_020986e0::StartDefeatedFlight(a, b, c, d);
    mUnk_581 = 2;
}

void UnkStruct_02179194::ReactToGroundPoundDive() {
    SlotPlayer *v1 = GetObjectBySlot(mUnk_11e);
    UnkStruct_02039208 v3;
    u8 v2 = func_ov000_020a047c((UnkStruct_020986e0 *) v1);
    s32 v4 = (mUnk_390.mUnk_08 + mUnk_39c.mUnk_08) >> 1;
    s32 v5 = mUnk_390.mUnk_04 + mUnk_39c.mUnk_04;
    v3.z = 0x200000;
    v3.x = v5 >> 1;
    v3.y = v4;
    CreateEmitterAt(0xb6, &v3);
    CreateEmitterAt(0xb7, &v3);
    CreateEmitterAt(0xb8, &v3);
    CreateEmitterAt(0xb9, &v3);
    SetCurrentFunc(func_ov068_021759a0_inline24(), 0);
    mUnk_3df = 1;
    StartSlideFromStriker((UnkStruct_020986e0 *) v1);
    mUnk_dc.x = data_ov000_020c1f3c[v2];
    mUnk_cc.x = mUnk_dc.x;
}

const s16 data_ov068_02178f78[2] = {0x1800, -0x1800};
const s16 data_ov068_02178f74[2] = {-0x6000, 0x6000};
const u16 data_ov068_02178f70[2] = {0xa00, 0xf600};
const s16 data_ov068_02178f7c[2] = {0x800, -0x800};
const Unk0216c014 data_ov068_02178f80 = {0x0, 0x0, 0xc000};
const Unk0216c014 data_ov068_02178f8c = {0x0, 0x0, 0x0};
const Unk0216c014 data_ov068_02178f98 = {0x0, 0x6000, 0x6000};
const Unk0216c014 data_ov068_02178fa4 = {0x1, -0x3000, 0x2000, {0x0}};
const Unk020a47a0 data_ov068_02178fb4 = {0x0, 0x7800, 0x8000, 0x7800, 0x4, 0x0, 0x93, 0xfffc, 0x0, func_ov000_02098c78};
Unk0204c9a4W data_ov068_02179180 = {{func_ov068_021775b4, 0x36, 0x44}, LoadMetBodyMetShellNsbmdAndMetNsbca};
