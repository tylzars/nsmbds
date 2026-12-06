#include "ov054/code_0215b778_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_0215ccfc_ov054.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a6d3c.h"
#include "ov000/code_020b2408.h"
#include "ov010/code_020e6320.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"

static inline Unk0216e058Fn func_ov054_0215b778_inline7() {
    return (Unk0216e058Fn) &UnkStruct_0216e058::func_ov054_0215ccb4;
}

static inline Unk0216e058FnB func_ov054_0215b778_inline6() {
    return (Unk0216e058FnB) &UnkStruct_0216e058::func_ov054_0215bbdc;
}

static inline Unk0216e058FnB func_ov054_0215b778_inline5() {
    return (Unk0216e058FnB) &UnkStruct_0216e058::func_ov054_0215bc40;
}

static inline Unk0216e058Fn func_ov054_0215b778_inline8() {
    return (Unk0216e058Fn) &UnkStruct_0216e058::func_ov054_0215ccfc;
}

static inline Unk0216e058Fn func_ov054_0215b778_inline3() {
    return (Unk0216e058Fn) &UnkStruct_0216e058::func_ov054_0215ccb4;
}

static inline Unk0216e058Fn func_ov054_0215b778_inline9() {
    return (Unk0216e058Fn) &UnkStruct_0216e058::func_ov054_0215ccb4;
}

static inline Unk0216e058Fn func_ov054_0215b778_inline4() {
    return (Unk0216e058Fn) &UnkStruct_0216e058::func_ov054_0215cdd8;
}

static inline Unk0216e058Fn func_ov054_0215b778_inline1() {
    return (Unk0216e058Fn) &UnkStruct_0216e058::func_ov054_0215cdd8;
}

static inline Unk0216e058FnB func_ov054_0215b778_inline2() {
    return (Unk0216e058FnB) &UnkStruct_0216e058::func_ov054_0215bca4;
}

static inline Unk0216e058Fn func_ov054_0215b778_inline12() {
    return (Unk0216e058Fn) &UnkStruct_0216e058::func_ov054_0215ccb4;
}

static inline Unk0216e058Fn func_ov054_0215b778_inline11() {
    return (Unk0216e058Fn) &UnkStruct_0216e058::func_ov054_0215cdd8;
}

static inline Unk0216e058Fn func_ov054_0215b778_inline10() {
    return (Unk0216e058Fn) &UnkStruct_0216e058::func_ov054_0215ccfc;
}

Unk0204c9a4W data_ov054_0216e044 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_0215d1ac, 0x105, 0x105},
                                    func_ov054_0215d148};

extern "C" const s8 data_ov054_0216c1b0[2][10] = {{0, 0, 0, 3, 3, 3, 2, 1, 1, 1}, {0, 0, 3, 3, 4, 4, 4, 4, 1, 1}};
extern "C" const Unk0216c014 data_ov054_0216c18c = {0xc0000000, 0x18000, 0x8000};
extern "C" const Vec3 data_ov054_0216c198 = {-1073741824, 0x18000, 0x8000};
extern "C" const s32 data_ov054_0216c1a4[3] = {0, 0x180, 0x199};
extern "C" const u8 data_ov054_0216c16c[8] = {4, 5, 3, 6, 7, 0, 0, 0};
extern "C" const Unk0216c014 data_ov054_0216c174 = {0xc0000000, 0, -65536};
extern "C" const Unk0216c014 data_ov054_0216c180 = {0xc0000000, 0, 0x20000};

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline u32 func_ov054_0215c490_inline(u32 v5) {
    return v5 & 0x7fff;
}

UnkStruct_0216e058 *func_ov054_0215d1ac(void) {
    return new UnkStruct_0216e058();
}

BOOL func_ov054_0215d148(void) {
    func_02009c64(0x5b4, 0);
    func_02009c64(0x5b3, 0);
    func_02009c64(0xc50b0528, 0);
    func_02009c64(0x52b, 0);
    func_02009c64(0x5b5, 0);
    return 1;
}

s32 UnkStruct_0216e058::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x5b4);
    void *v2 = FindSlotFileData(0x5b3);
    if (mUnk_3f4.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    void *v3 = FindSlotFileData(0x5b5);
    if (((UnkStruct_02018c3c *) &mUnk_5bc)->InitAnmObj(&mUnk_3f4.mUnk_04, v3, 0, mUnk_3f4.mUnk_5c) == 0) {
        return 0;
    }
    if (mUnk_49c.InitModelRenderObject(FindSlotFileData(0x52b), 0, 0) == 0) {
        return 0;
    }
    return mUnk_52c.InitModelRenderObject(FindSlotFileData(0xc50b0528), 0, 0) != 0;
}

void UnkStruct_0216e058::SetCurrentFunc(Unk0216e058Fn a, s32 b) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)(b);
    }
    mCurrentFunc = a;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)(b);
}

void UnkStruct_0216e058::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_0216e058::func_ov054_0215cdd8(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_640 = 0x200;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_649 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s8 v1 = func_ov000_020a6e70(mUnk_620.x, mUnk_620.y, 0, -1);
        if (v1 != mUnk_649) {
            if (v1 != 0) {
                mUnk_640 = 0x100;
                if (mUnk_cc.x > 0) {
                    mUnk_cc.x = 0x500;
                } else if (mUnk_cc.x < 0) {
                    mUnk_cc.x = -0x500;
                }
                mUnk_3f4.func_02019440(1, 0, 0x800, 0);
            } else {
                mUnk_640 = 0x200;
                if (mUnk_cc.x > 0) {
                    mUnk_cc.x = 0xa00;
                } else if (mUnk_cc.x < 0) {
                    mUnk_cc.x = -0xa00;
                }
                mUnk_3f4.func_02019440(0, 0, 0x800, 0);
            }
            mUnk_649 = v1;
        }
        u32 v2 = (mUnk_08 >> 20) & 0xf;
        if (v2 != 0) {
            mUnk_650 = mUnk_650 - 1;
            if (mUnk_650 <= 0) {
                mUnk_cc.x = -mUnk_cc.x;
                mUnk_61c = mUnk_cc.x;
                mUnk_650 = data_ov054_0216c1a4[v2];
            }
        }
        func_ov054_0215cbd0();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_0216e058::func_ov054_0215ccfc(s32 a) {
    UnkStruct_02039208 *v1 = &mUnk_620;
    if (mCurrentFuncStep == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x2000;
        mUnk_cc.z = 0;
        v1->x = mUnk_5c.x;
        v1->y = mUnk_5c.y;
        v1->z = mUnk_5c.z;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_cc.y = mUnk_cc.y - 0x480;
        if (mUnk_cc.y <= -0x2000) {
            mUnk_cc.y = -0x2000;
        }
        mUnk_5c.y = mUnk_5c.y + mUnk_cc.y;
        if (mUnk_5c.y <= v1->y) {
            mUnk_5c.x = v1->x;
            mUnk_5c.y = v1->y;
            mUnk_5c.z = v1->z;
            SetCurrentFunc(func_ov054_0215b778_inline9(), 1);
        }
    }
    return 1;
}

BOOL UnkStruct_0216e058::func_ov054_0215ccb4() {
    if (mCurrentFuncStep == 0) {
        mUnk_70c.mUnk_6b = 0;
        mUnk_70c.mUnk_6b = 16;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_605 = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    }
    return 1;
}

BOOL UnkStruct_0216e058::func_ov054_0215cbd0() {
    s32 v1 = MUL_FIXED12_ROUNDED(data_02080304[(mUnk_63c >> 4) * 2], 0x10000);
    mUnk_620.func_ov000_020a0aac_inline(*&mUnk_cc);
    mUnk_5c.x = mUnk_620.x;
    mUnk_5c.y = mUnk_620.y + v1;
    mUnk_5c.z = mUnk_620.z;
    mUnk_63c = (mUnk_63c + mUnk_640) & 0xffff;
    if (((mUnk_08 >> 12) & 0xf) == 1) {
        s32 v2 = mUnk_63c;
        s32 v3 = v2 - mUnk_640;
        if (v2 >= 0x8000 && v3 < 0x8000) {
            mUnk_cc.x = -mUnk_cc.x;
            mUnk_61c = mUnk_cc.x;
        }
    }
    return 1;
}

BOOL UnkStruct_0216e058::func_ov054_0215cb1c(s32 a) {
    if (mUnk_644 == 2) {
        data_ov000_020cad40->func_ov000_020af844(mUnk_630.mUnk_04, mUnk_630.mUnk_08);
    }
    if (func_ov054_0215c934(a) == 0) {
        return 0;
    }
    mUnk_3e4 = 1;
    if (a == 0x80000) {
        SetCurrentFunc(func_ov054_0215b778_inline10(), a);
    } else {
        SetCurrentFunc(func_ov054_0215b778_inline3(), a);
    }
    return 1;
}

BOOL UnkStruct_0216e058::func_ov054_0215c934(s32 a) {
    Unk0216e058Fn v2 = func_ov054_0215b778_inline1();
    BOOL v3 = mCurrentFunc == v2;
    if (v3 == 0) {
        return 0;
    }
    if (a == 0x80000 && mUnk_654.func_ov000_020aa990(0) != 0) {
        a = 0xc0000;
    } else if (a == 0xc0000 && mUnk_654.func_01fff93c(0) != 0) {
        a = 0x80000;
    }
    UnkStruct_02039208 v1;
    if (a == 0x80000) {
        v1.func_ov010_02105640_inline(mUnk_5c.x, mUnk_5c.y + 0x3000, mUnk_5c.z);
    } else {
        v1.func_ov010_02105640_inline(mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    }
    s32 v4 = func_ov054_0215c824();
    mUnk_61c = mUnk_cc.x;
    u8 v5 = data_ov054_0216c16c[mUnk_644];
    if (v4 < 0) {
        if (v5 == 5) {
            v1.y = v1.y - 0x2000;
        } else if (v5 == 7) {
            v1.y = v1.y - 0x3000;
            v1.z = v1.z - 0x4000;
        }
        func_ov000_0209e49c(&v1, v5, mUnk_646, a, 0, 1);
    } else {
        u32 v6 = 0x50000000;
        if (a != 0x80000) {
            if (a == 0xc0000) {
                v6 = 0x60000000;
            }
        }
        func_ov000_0209e3f8(&v1, v5, mUnk_646, v6, v4);
    }
    func_0201293c(1);
    return 1;
}

s32 UnkStruct_0216e058::func_ov054_0215c824() {
    static UnkStruct_020a6c28 v1;
    Vec3 v2 = data_ov054_0216c198;
    for (s32 v3 = 0; v3 < 2; v3++) {
        v1.func_ov000_020ab010(this, 0, 0, (Unk0216c014 *) &v2, 0);
        u32 v4 = -0x1000;
        if (v1.func_01ffe778(&v4, 0) != 0) {
            return 0;
        }
        v4 = 0x1000;
        if (v1.func_01ffe778(&v4, 0) != 0) {
            return 1;
        }
        v2.y = v2.y - 0x10000;
    }
    return -1;
}

s32 UnkStruct_0216e058::TryInitOnCreate() {
    mUnk_630.mUnk_04 = mUnk_5c.x >> 12;
    mUnk_630.mUnk_08 = -(mUnk_5c.y >> 12);
    if (data_ov000_020cad40->func_ov000_020af790(mUnk_630.mUnk_04, mUnk_630.mUnk_08) != 0) {
        return 0;
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    *mUnk_5bc.mUnk_00.mUnk_14 = 0x1000;
    if (((mUnk_08 >> 12) & 0xf) == 2) {
        mUnk_61c = 0;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    } else if (((mUnk_08 >> 8) & 1) != 0) {
        mUnk_61c = 0xa00;
        mUnk_cc.x = 0xa00;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    } else {
        mUnk_61c = -0xa00;
        mUnk_cc.x = -0xa00;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    }
    Unk0216e058FnB v1[3];
    v1[0] = func_ov054_0215b778_inline2();
    v1[1] = func_ov054_0215b778_inline5();
    v1[2] = func_ov054_0215b778_inline6();
    mUnk_5fc = v1[(mUnk_08 >> 12) & 0xf];
    func_ov054_0215c490();
    mUnk_63c = 0;
    mUnk_620.x = mUnk_5c.x;
    mUnk_620.y = mUnk_5c.y;
    mUnk_620.z = mUnk_5c.z;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_605 = 0;
    mUnk_647 = 0;
    func_ov054_0215c3f4();
    mUnk_654.func_ov000_020ab010(this, &data_ov054_0216c174, &data_ov054_0216c180, &data_ov054_0216c18c, 0);
    mUnk_606 = 0;
    mUnk_64c = 0;
    u32 v2 = (mUnk_08 >> 20) & 0xf;
    if (v2 == 1) {
        mUnk_650 = 0xc0;
    } else if (v2 == 2) {
        mUnk_650 = 0x199;
    }
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x60;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    mUnk_648 = 0;
    mUnk_605 = 0;
    mUnk_647 = -1;
    mUnk_604 = 1;
    SetCurrentFunc(func_ov054_0215b778_inline4(), 1);
    return 1;
}

void UnkStruct_0216e058::func_ov054_0215c490() {
    s32 v1 = mUnk_08 & 1;
    u32 v2 = AdvanceRandomAndSetCaller();
    u32 v3 = (vu32) (v2 & 0x7fff) * 0x7fff >> 15;
    s32 v9 = data_02088bdc.mUnk_3c;
    const s8 *v10 = data_ov054_0216c1b0[0] + v1 * 10;
    s8 v4 = v10[v3 % 10];
    if (v9 == 0 && v4 == 1) {
        if (v1 == 0) {
            u32 v5 = AdvanceRandomAndSetCaller();
            u32 v6 = (vu32) (func_ov054_0215c490_inline(v5) * 0x7fff) >> 15;
            v4 = data_ov054_0216c1b0[0][v6 % 7];
        } else if (v1 == 1) {
            u32 v7 = AdvanceRandomAndSetCaller();
            u32 v8 = (v7 & 0x7fff) * 0x7fff >> 15;
            v4 = data_ov054_0216c1b0[1][v8 & 7];
        }
    }
    mUnk_644 = v4;
}

void UnkStruct_0216e058::func_ov054_0215c3f4() {
    Unk020ab18cA v1;
    v1.mUnk_00 = -0x8000;
    v1.mUnk_04 = 0xf000;
    v1.mUnk_08 = 0x6000;
    v1.mUnk_0c = 0;
    v1.mUnk_10 = (void *) func_ov054_0215c184;
    v1.mUnk_14 = (Unk020abcfcFn) func_ov054_0215c368;
    v1.mUnk_18 = (Unk020abcfcFn) func_ov054_0215bfd0;
    mUnk_70c.func_ov000_020ab7b8(this, &v1, 0, 0, &mScale);
    mUnk_70c.mUnk_60 = 0x40000;
    mUnk_70c.mUnk_6b = 16;
    mUnk_70c.func_ov000_020ab3b4();
}

void func_ov054_0215c368(UnkStruct_0216e058 *a, SlotPlayer *b) {
    if (a->mUnk_647 > 0) {
        return;
    }
    if (b->mUnk_0c != 0x15) {
        return;
    }
    a->mUnk_646 = b->mUnk_11e;
    BOOL isGiant = b->mPower == 3;
    if (isGiant == 0 && b->mUnk_cc.y >= 0) {
        a->func_ov054_0215cb1c(0x80000);
        return;
    }
    if ((b->mPrevContactFlags & 2) != 0) {
        a->mUnk_605 = 1;
        a->mUnk_647 = 1;
    }
}

void func_ov054_0215c184(UnkStruct_0216e058 *a, SlotPlayer *b) {
    if (a->mUnk_647 > 0) {
        return;
    }
    switch (b->mUnk_0c) {
        case 0x15: {
            a->mUnk_646 = b->mUnk_11e;
            if ((b->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
                BOOL v1 = b->mPower == 3;
                if (v1 == 0) {
                    a->func_ov054_0215cb1c(0xc0000);
                    return;
                }
            }
            if ((b->mPrevContactFlags & 2) == 0) {
                return;
            }
            BOOL v2 = b->mPower == 3;
            if (v2 != 0) {
                b->func_ov010_02102108();
                return;
            }
            a->mUnk_647 = 0x18;
            a->mUnk_605 = 1;
            UnkStruct_020391e8 v3;
            if (a->mUnk_61c > 0) {
                v3 = UnkStruct_020391e8(-0x800, 0);
            } else if (a->mUnk_61c < 0) {
                v3 = UnkStruct_020391e8(0x800, 0);
            } else if (func_ov000_0209acd4(a, &a->mUnk_5c) != 0) {
                v3 = UnkStruct_020391e8(-0x800, 0);
            } else {
                v3 = UnkStruct_020391e8(0x800, 0);
            }
            b->mUnk_b4 = v3.mUnk_04;
            b->mUnk_b8 = v3.mUnk_04;
            return;
        }
        case 0x36:
        case 0x7b:
            if (b->mUnk_11e < 0) {
                return;
            }
            a->func_ov054_0215cb1c(0xc0000);
            return;
        case 0x1f: {
            UnkStruct_02039208 *v4 = &b->mUnk_5c;
            b->mUnk_5c.func_ov010_02105640_inline(v4->x, a->mUnk_5c.y + 0x8000, v4->z);
            return;
        }
        default:
            return;
    }
}

void func_ov054_0215bfd0(UnkStruct_0216e058 *a, SlotPlayer *b) {
    if (a->mUnk_647 > 0) {
        return;
    }
    switch (b->mUnk_0c) {
        case 0x15: {
            if (GetBlueShellSlideKind(b) == 2) {
                a->func_ov054_0215cb1c(0x80000);
                return;
            }
            s32 v1 = a->mUnk_61c;
            s32 v2 = a->mUnk_5c.x;
            s32 v3 = b->mUnk_5c.x;
            if (v1 < 0) {
                if (v3 + 0x4000 >= v2 + 0x8000) {
                    return;
                }
                if ((b->mPrevContactFlags & 0x400) == 0) {
                    return;
                }
                if (a->mUnk_605 == 0) {
                    a->mUnk_cc.x = 0xa00;
                    a->mUnk_647 = 1;
                } else {
                    a->mUnk_647 = 0x20;
                }
            } else {
                if (v1 <= 0) {
                    return;
                }
                if (v3 - 0x4000 <= v2 - 0x8000) {
                    return;
                }
                if ((b->mPrevContactFlags & 0x800) == 0) {
                    return;
                }
                if (a->mUnk_605 != 0) {
                    a->mUnk_647 = 0x20;
                    return;
                }
                a->mUnk_cc.x = -0xa00;
                a->mUnk_647 = 1;
            }
            return;
        }
        case 0x28:
        case 0x36:
        case 0x5e:
        case 0x5f:
        case 0x7b:
            if (b->mUnk_11e < 0) {
                return;
            }
            a->func_ov054_0215cb1c(0x80000);
            return;
        default:
            return;
    }
}

BOOL UnkStruct_0216e058::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    if (mUnk_647 <= 0) {
        if ((mUnk_70c.mUnk_64 & 0x20000000) != 0) {
            s32 v1 = gCurrentSlot;
            if ((u8) (data_ov000_020ca850 & 0x24) != 0) {
                return 1;
            }
            s32 v2 = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
            Unk0216e058Fn v3 = func_ov054_0215b778_inline12();
            BOOL v4 = mCurrentFunc == v3;
            s32 v5;
            if (v4) {
                v5 = 0x600;
            } else {
                v5 = 0x300;
            }
            func_020200d4((s8) v1, 10);
            AddTransientToPool(0x16, &mUnk_5c, 0, 0, mUnk_11e, v5 | v2);
            StartSoundId(0x177, &mUnk_5c);
            mUnk_70c.func_ov000_020ab350();
            mUnk_648 = 1;
            RequestEndAndAdjustEntry(1);
            return 1;
        } else {
            mUnk_70c.func_ov000_020ab2cc();
        }
    } else {
        mUnk_647 = mUnk_647 - 1;
        if (mUnk_605 == 0) {
            mUnk_70c.func_ov000_020ab2cc();
            if (mUnk_647 == 0) {
                mUnk_cc.x = mUnk_61c;
            }
        } else {
            mUnk_70c.func_ov000_020ab350();
            if (mUnk_647 == 0) {
                func_ov054_0215c3f4();
            }
        }
    }
    if (func_ov054_0215bd6c() != 0) {
        RequestEndAndAdjustEntry(1);
    }
    return 1;
}

BOOL UnkStruct_0216e058::func_ov054_0215bd6c() {
    if ((data_02085abc & 2) != 0) {
        return 0;
    }
    if (func_ov000_020a6c9c(&mUnk_654) != 0) {
        return 0;
    }
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) != 0) {
        return 0;
    }
    return (this->*mUnk_5fc)();
}

BOOL UnkStruct_0216e058::func_ov054_0215bca4() {
    if (mUnk_5c.x < -0x18000) {
        return 1;
    }
    UnkStruct_02039208 v1(GetObjectBySlot(gCurrentSlot)->mUnk_5c);
    s32 v2 = v1.x;
    s32 v3 = v1.y;
    s32 v4 = mUnk_5c.x - v2;
    if (v4 < 0) {
        v4 = -v4;
    }
    s32 v5 = mUnk_5c.y - v3;
    if (v5 < 0) {
        v5 = -v5;
    }
    if (v5 >= 0x180000) {
        return 1;
    }
    if (v4 >= 0x180000) {
        if (mUnk_61c < 0) {
            if (mUnk_5c.x < v2) {
                return 1;
            }
        } else if (mUnk_61c > 0) {
            if (mUnk_5c.x > v2) {
                return 1;
            }
        } else {
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_0216e058::func_ov054_0215bc40() {
    UnkStruct_02039208 v1(GetObjectBySlot(gCurrentSlot)->mUnk_5c);
    s32 v2 = mUnk_5c.x - v1.x;
    if (v2 < 0) {
        v2 = -v2;
    }
    if (v2 >= 0x180000) {
        return 1;
    }
    s32 v3 = mUnk_5c.y - v1.y;
    if (v3 < 0) {
        v3 = -v3;
    }
    return v3 >= 0x180000;
}

BOOL UnkStruct_0216e058::func_ov054_0215bbdc() {
    UnkStruct_02039208 v1(GetObjectBySlot(gCurrentSlot)->mUnk_5c);
    s32 v2 = mUnk_5c.x - v1.x;
    if (v2 < 0) {
        v2 = -v2;
    }
    if (v2 >= 0x180000) {
        return 1;
    }
    s32 v3 = mUnk_5c.y - v1.y;
    if (v3 < 0) {
        v3 = -v3;
    }
    return v3 >= 0x180000;
}

s32 UnkStruct_0216e058::DrawObject() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    func_ov000_020a04c0(&mUnk_5c, &mUnk_9c, 1);
    v1.x = mUnk_5c.x;
    v1.y = mUnk_5c.y;
    v1.z = mUnk_5c.z;
    v2.mUnk_04 = mUnk_9c.mUnk_04;
    v2.mUnk_06 = mUnk_9c.mUnk_06;
    v2.mUnk_08 = mUnk_9c.mUnk_08;
    UnkStruct_02019948 *v3;
    Unk0216e058Fn v4 = func_ov054_0215b778_inline11();
    BOOL v5 = mCurrentFunc == v4;
    if (v5) {
        v3 = &mUnk_3f4;
    } else {
        Unk0216e058Fn v6 = func_ov054_0215b778_inline8();
        BOOL v7 = mCurrentFunc == v6;
        if (v7) {
            v1.y = v1.y + 0x8000;
            v3 = &mUnk_49c;
        } else {
            Unk0216e058Fn v8 = func_ov054_0215b778_inline7();
            BOOL v9 = mCurrentFunc == v8;
            if (v9) {
                v1.y = v1.y + 0x8000;
                v3 = &mUnk_52c;
            }
        }
    }
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    func_0205a2d8(v3->mUnk_58, 1, 0x80);
    func_0205a2d8(v3->mUnk_58, 1, 0x400);
    v3->mUnk_60 = data_0208b6e8;
    v3->DrawWithScale(&mScale);
    return 1;
}

void UnkStruct_0216e058::NotifyEndRequested() {}

s32 UnkStruct_0216e058::Release() {
    mUnk_70c.func_ov000_020ab350();
    if (mUnk_648 == 0 && mUnk_64c != 0) {
        UnkStruct_0201325c *v1 = func_0204d6a8(mUnk_64c);
        if (v1 != 0) {
            v1->RequestEnd();
        }
    }
    return 1;
}

BOOL UnkStruct_0216e058::IsOutsideView() {
    return 0;
}

inline UnkStruct_0216e058::~UnkStruct_0216e058() {}
