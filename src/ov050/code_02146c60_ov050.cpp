#include "ov050/code_02146c60_ov050.h"
#include "main/code_020119e8.h"
#include "ov050/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov018/code_0212f900_ov018.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

UnkStruct_0201325c *func_ov050_02148260() {
    return new UnkStruct_021483c4();
}

BOOL LoadPukupukuFiles() {
    func_02009c64(0x5bc, 0);
    func_02009c64(0x5bb, 0);
    return 1;
}

s32 UnkStruct_021483c4::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x5bc);
    void *v2 = FindSlotFileData(0x5bb);
    return mPukupukuNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline1() {
    return (Unk021483c4Fn) &UnkStruct_021483c4::func_ov050_0214729c;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline14() {
    return (Unk021483c4Fn) &UnkStruct_021483c4::func_ov050_02147860;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline13() {
    return (Unk021483c4Fn) &UnkStruct_021483c4::func_ov050_0214702c;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline11() {
    return (Unk021483c4Fn) &UnkStruct_021483c4::func_ov050_0214729c;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline10() {
    return (Unk021483c4Fn) &UnkStruct_021483c4::func_ov050_02147618;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline12() {
    return (Unk021483c4Fn) &UnkStruct_021483c4::func_ov050_02147860;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline9() {
    return (Unk021483c4Fn) &UnkStruct_021483c4::func_ov050_02147618;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline4() {
    return (Unk021483c4Fn) &UnkStruct_021483c4::func_ov050_02147078;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline2() {
    return (Unk021483c4Fn) &UnkStruct_021483c4::func_ov050_02147078;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline3() {
    return (Unk021483c4Fn) &UnkStruct_021483c4::func_ov050_02147078;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline6() {
    return (Unk021483c4Fn) &UnkStruct_021483c4::func_ov050_02147078;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline5() {
    return (Unk021483c4Fn) &UnkStruct_021483c4::func_ov050_02147078;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline7() {
    return (Unk021483c4Fn) &UnkStruct_021483c4::func_ov050_02147618;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline8() {
    return (Unk021483c4Fn) &UnkStruct_021483c4::func_ov050_02147618;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

const s16 data_ov050_02148298[2] = {0x3000, -0x3000};
const s32 data_ov050_0214829c[2] = {0x1000, -0x1000};
const s32 data_ov050_021482b0[3] = {0x400, 0x800, 0xc00};
const Unk0216c014 data_ov050_021482bc = {0, 0, -0x10000};
const s32 data_ov050_021482c8[3] = {-0x400, -0x600, -0x800};
const s32 data_ov050_021482a4[3] = {0x100, 0x200, 0x400};
const u16 data_ov050_021482d4[4][2] = {{0x6000, 0x2000}, {0x6400, 0x1c00}, {0x6200, 0x1e00}, {0x5e00, 0x1c00}};
const u16 data_ov050_021482e4[8] = {0x7000, 0x2000, 0x5400, 0x1c00, 0x5200, 0x1e00, 0x4e00, 0x1c00};
const s32 data_ov050_021482f4[3][2] = {{0x2000, -0x2000}, {0x3000, -0x3000}, {0x4000, -0x4000}};
const Unk020a47a0 data_ov050_0214830c = {0, 0, 0x4000, 0x4000, 4, 0, 0x93, -2, 0, func_ov000_02098c78};

Unk0204c9a4W data_ov050_021483b0 = {{func_ov050_02148260, 0x88, 0x9a}, LoadPukupukuFiles};

void UnkStruct_021483c4::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    s32 v1 = 0;
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    Unk021483c4Fn v2 = func_ov050_02146c60_inline1();
    BOOL v3 = mCurrentFunc == v2;
    if (v3 != 0) {
        v1 = func_ov000_0209a80c(a, 0x480, 1, 1);
    }
    if (v1 == 1) {
        ReactToStomp();
        mUnk_340 = 0;
        SetCurrentFunc(func_ov050_02146c60_inline2(), 0);
    } else if (v1 == 2) {
        ((UnkStruct_021284e8 *) b)->TryJumpWithSpeed(0x3480, 0, 0, 1, 0);
        if (mUnk_cc.y > 0) {
            mUnk_cc.y = 0;
        }
    } else {
        b->func_v25(this, 0, 0x4000, 0);
    }
}

void UnkStruct_021483c4::ReactToStomp() {
    mUnk_2bd = mUnk_3ee;
    mUnk_120.func_ov000_020a4658();
    s16 v1 = mUnk_9c.mUnk_06;
    mUnk_dc.y = -0x4000;
    func_ov000_0209ab90(1, 0, 0x18000, 0);
    StartDefeatedFlight(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
    mUnk_9c.mUnk_06 = v1;
}

void UnkStruct_021483c4::ReactToProjectile() {
    UnkStruct_020986e0::ReactToProjectile();
    mUnk_340 = 0;
    SetCurrentFunc(func_ov050_02146c60_inline3(), 1);
}

void UnkStruct_021483c4::ReactToBlueShellSlide() {
    UnkStruct_020986e0::ReactToBlueShellSlide();
    mUnk_340 = 0;
    SetCurrentFunc(func_ov050_02146c60_inline4(), 1);
}

void UnkStruct_021483c4::ReactToGroundPoundDive() {
    UnkStruct_021284e8 *v1 = GetObjectBySlot(mUnk_11e);
    UnkStruct_02039208 v2 = ComputeVectorSum(&mUnk_5c, &mUnk_8c);
    mUnk_120.func_ov000_020a4658();
    if (v1->mUnk_7b7 < 10) {
        v1->mUnk_7b7 = v1->mUnk_7b7 + 1;
    }
    v1->mUnk_7b8 = v1->mUnk_7b8 + 1;
    v1->mUnk_7b8 = v1->mUnk_7b8 % 4;
    if (v1->mUnk_7b7 > 8) {
        v1->mUnk_7b7 = 8;
    }
    func_ov000_0209ab90(v1->mUnk_7b7, 0, 0x18000, mUnk_11e);
    {
        UnkStruct_02039208 v3;
        s32 v4 = mUnk_390.mUnk_08;
        s32 v5 = mUnk_390.mUnk_04;
        v3.x = v5;
        v3.y = v4;
        v3.z = 0x200000;
        CreateEmitterAt(0xba, &v3);
        CreateEmitterAt(0xbb, &v3);
        CreateEmitterAt(0xbc, &v3);
    }
    StartSoundId(0x70, &v2);
    mUnk_340 = 0;
    SetCurrentFunc(func_ov050_02146c60_inline5(), 1);
}

void UnkStruct_021483c4::ReactToPowerThreeContact() {
    SetCurrentFunc(func_ov050_02146c60_inline6(), 2);
    UnkStruct_020986e0::ReactToPowerThreeContact();
    mUnk_340 = 0;
}

BOOL UnkStruct_021483c4::SetCurrentFunc(Unk021483c4Fn newFunc, s32 b) {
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

BOOL UnkStruct_021483c4::func_ov050_02147860(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_c4 = data_ov050_021482a4[mUnk_4c0];
        if (mUnk_4a4 != 1) {
            mUnk_cc.x = data_ov050_0214829c[mUnk_2bd];
            if (mUnk_4c2 != 0) {
                mUnk_cc.x = mUnk_cc.x << 1;
            }
            mUnk_dc.x = mUnk_cc.x;
        }
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08c4();
        AdvancePositionByAngle();
        s32 v1 = data_ov000_020cae0c[gCurrentSlot];
        if (mUnk_5c.y + 0xc000 < v1) {
            mUnk_cc.y = mUnk_cc.y + 0x200;
            if (mUnk_cc.y > 0x400) {
                mUnk_cc.y = 0x400;
            }
        } else {
            mUnk_5c.y = v1 - 0xc000;
            mUnk_cc.y = 0;
        }
        if (mUnk_4a4 == 1) {
            s32 v2 = mUnk_cc.x;
            s32 v3 = mUnk_dc.x;
            if (v3 == v2) {
                if ((v2 > 0 && data_ov000_020cae1c[0] + data_ov000_020cada4[0] - 0x30000 < mUnk_5c.x) ||
                    (v2 < 0 && data_ov000_020cae1c[0] + 0x30000 > mUnk_5c.x)) {
                    mUnk_dc.x = -v3;
                }
            }
            mUnk_2bd = (mUnk_cc.x & 0x80000000) >> 31;
            s32 v4 = mUnk_dc.x;
            if (v4 > 0 && mUnk_cc.x > -0x200) {
                mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov050_021482b0[mUnk_4c0];
                if (mUnk_9c.mUnk_06 > data_ov000_020c4ec8[0]) {
                    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[0];
                }
            } else if (v4 < 0 && mUnk_cc.x < 0x200) {
                mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - data_ov050_021482b0[mUnk_4c0];
                if (mUnk_9c.mUnk_06 < data_ov000_020c4ec8[1]) {
                    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[1];
                }
            }
            s32 v5 = mUnk_cc.x;
            s32 v6 = v5 < 0 ? -v5 : v5;
            if (v6 > 0x600) {
                s16 v7 = func_02043b6c(-mUnk_cc.y, v5 * data_ov000_020c4ec4[mUnk_2bd]);
                mUnk_9c.mUnk_04 = v7;
                func_02043604(&mUnk_9c.mUnk_04, v7, 0x40, 0x800);
            }
            mPukupukuNsbmdAndNsbca.mUnk_90.func_0201feb8();
            if (mUnk_9c.mUnk_06 == data_ov000_020c4ec8[mUnk_2bd]) {
                s32 v8 = 1;
                if (mUnk_4c2 == 0) {
                    UnkStruct_020391e8 v9;
                    func_ov000_020a069c(&v9.mUnk_04, &v9.mUnk_08);
                    if (mUnk_2bd == 0) {
                        if (v9.mUnk_04 >= 0x20 && v9.mUnk_04 < 0x80) {
                            v8 = 1;
                        }
                    } else {
                        if (v9.mUnk_04 <= -0x20 && v9.mUnk_04 > -0x80) {
                            v8 = 1;
                        }
                    }
                } else {
                    v8 = 0;
                }
                if (v8 != 0) {
                    if (mUnk_49c != 0) {
                        UnkStruct_0201325c *v10 = func_0204d6a8(mUnk_49c);
                        if (v10 != 0) {
                            v8 = ((Bosspuku *) v10)->func_ov018_021301ac(mUnk_4a0);
                        }
                        if (v8 == 0) {
                            mUnk_4c2 = 1;
                            SetCurrentFunc(func_ov050_02146c60_inline7(), 0);
                        }
                    } else {
                        mUnk_4c2 = 1;
                        SetCurrentFunc(func_ov050_02146c60_inline8(), 0);
                    }
                }
            }
        } else {
            s32 v11 = mUnk_cc.x;
            s32 v12 = v11 < 0 ? -v11 : v11;
            if (v12 > 0x600) {
                s16 v13 = func_02043b6c(-mUnk_cc.y, v11 * data_ov000_020c4ec4[mUnk_2bd]);
                mUnk_9c.mUnk_04 = v13;
                func_02043604(&mUnk_9c.mUnk_04, v13, 0x40, 0x800);
            }
            s32 v15 = 0;
            s32 v16 = 0x30000;
            if (mUnk_4c2 == 0) {
                u8 v17 = mUnk_2bd;
                s32 v18 = data_ov000_020caed8[0].x;
                if (v18 < 0) {
                    v18 = -v18;
                }
                if (v18 < 0x2800) {
                    v16 = -0x10000;
                }
                s32 v19 = data_ov000_020cae1c[0];
                if (v17 != 0) {
                    if (mUnk_5c.x - (v19 + 0x100000) <= v16) {
                        v15 = 1;
                    }
                } else {
                    if (v19 - mUnk_5c.x <= v16) {
                        v15 = 1;
                    }
                }
                if (mUnk_4c2 == 0 && v15 == 1) {
                    mUnk_4c2 = 1;
                    SetCurrentFunc(func_ov050_02146c60_inline9(), 0);
                }
            } else {
                mUnk_4c2 = mUnk_4c2 + 1;
                if (mUnk_4c2 == 20) {
                    SetCurrentFunc(func_ov050_02146c60_inline10(), v15);
                }
            }
            mPukupukuNsbmdAndNsbca.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_021483c4::func_ov050_02147618(s32 a) {
    func_ov000_020a069c(0, 0);
    if (mCurrentFuncStep == 0) {
        if (mUnk_4a4 == 1) {
            if (mUnk_49c != 0) {
                UnkStruct_0201325c *v1 = func_0204d6a8(mUnk_49c);
                if (v1 != 0) {
                    mUnk_4c0 = ((Bosspuku *) v1)->mUnk_53e / 30;
                }
            }
            mUnk_bc = data_ov050_021482c8[mUnk_4c0];
        } else {
            mUnk_bc = -0x600;
            s32 v2 = data_ov000_020caed8[0].x;
            s32 v3 = 0x800;
            if (v2 < 0) {
                v2 = -v2;
            }
            if (mUnk_4c2 == 1) {
                if (v2 < 0x1800) {
                    v3 = 0x1000;
                } else if (v2 < 0x2800) {
                    v3 = 0x800;
                }
            } else {
                v3 = 0x800;
                if (v2 < 0x2800) {
                    v3 = 0x1000;
                }
            }
            mUnk_cc.x = v3 * data_ov000_020c4ec4[mUnk_2bd];
            mUnk_dc.x = mUnk_cc.x;
        }
        mUnk_c0 = -0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a085c();
        AdvancePositionByAngle();
        s32 v4 = data_ov000_020cae0c[gCurrentSlot];
        if (mUnk_5c.y + 0xc000 > v4) {
            UnkStruct_02039208 v5(mUnk_5c.x, v4, mUnk_5c.z);
            func_020221fc(v5);
            StartSoundId(0x173, &mUnk_5c);
            func_ov054_021646e0(mUnk_5c.x, 1);
            SetCurrentFunc(func_ov050_02146c60_inline11(), 0);
            return 1;
        }
        if (mUnk_cc.y == mUnk_c0) {
            mUnk_c0 = 0x4e00;
        }
        s16 v6 = func_02043b6c(-mUnk_cc.y, mUnk_cc.x * data_ov000_020c4ec4[mUnk_2bd]);
        mUnk_9c.mUnk_04 = v6;
        func_02043604(&mUnk_9c.mUnk_04, v6, 0x10, 0x1000);
        mPukupukuNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_021483c4::func_ov050_0214729c(s32 a) {
    func_ov000_020a069c(0, 0);
    if (mCurrentFuncStep == 0) {
        u8 v1 = AdvanceRandomAndSetCaller() & 3;
        mUnk_4b0 = mUnk_cc.x;
        mUnk_9c.mUnk_06 = data_ov050_02148298[mUnk_2bd];
        if (mUnk_4a4 == 1) {
            s32 v2 = data_ov050_021482d4[v1][0];
            mUnk_cc.y = v2;
            mUnk_c0 = -v2;
            UnkStruct_020391e8 v3;
            func_ov000_020a069c(&v3.mUnk_04, &v3.mUnk_08);
            u8 v4 = 0;
            if (mUnk_2bd == 0) {
                if (v3.mUnk_04 >= -0x20 && v3.mUnk_04 <= 0x30) {
                    v4 = 1;
                }
            } else {
                if (v3.mUnk_04 <= 0x20 && v3.mUnk_04 >= -0x30) {
                    v4 = 1;
                }
            }
            if (v4 != 0 && (AdvanceRandomAndSetCaller() & 1) == 1) {
                mUnk_cc.x = data_ov000_020c4ec4[mUnk_2bd] * 0x1800;
                mUnk_cc.y = mUnk_cc.y + 0x1000;
                mUnk_c0 = -mUnk_cc.y;
            } else {
                mUnk_cc.x = data_ov000_020c4ec4[mUnk_2bd] * data_ov050_021482d4[v1][1];
            }
        } else {
            s32 v9 = data_ov050_021482e4[0];
            mUnk_cc.y = v9;
            mUnk_c0 = -v9;
        }
        mUnk_bc = -0x300;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        if (mUnk_4a4 == 0) {
            mUnk_cc.x = mUnk_4b0;
        }
        mUnk_c0 = 0;
        mUnk_bc = 0;
    } else {
        func_ov000_020a0a70();
        func_ov000_020a085c();
        s16 v5 = func_02043b6c(-mUnk_cc.y, mUnk_cc.x * data_ov000_020c4ec4[mUnk_2bd]);
        if (mUnk_4a4 == 1) {
            mUnk_9c.mUnk_04 = v5;
            func_02043604(&mUnk_9c.mUnk_04, v5, 0x40, 0x1000);
        } else {
            func_02043604(&mUnk_9c.mUnk_04, v5, 12, 0x5000);
        }
        if (mUnk_cc.y < 0) {
            if (mUnk_4c2 != 0) {
                if (mUnk_5c.y - 0x20000 < data_ov000_020cae0c[gCurrentSlot] && mUnk_4a4 == 1) {
                    if (mUnk_49c != 0) {
                        UnkStruct_0201325c *v6 = func_0204d6a8(mUnk_49c);
                        if (v6 != 0) {
                            ((Bosspuku *) v6)->func_ov018_021300dc(mUnk_4a0);
                            mUnk_4c2 = 0;
                        }
                    }
                }
            }
            s32 v7 = data_ov000_020cae0c[gCurrentSlot];
            if (mUnk_5c.y + 0xc000 < v7) {
                UnkStruct_02039208 v8(mUnk_5c.x, v7, mUnk_5c.z);
                func_020221fc(v8);
                StartSoundId(0x173, &mUnk_5c);
                func_ov054_021646e0(mUnk_5c.x, 1);
                mUnk_cc.x = data_ov050_021482f4[mUnk_4c0][mUnk_2bd];
                mUnk_cc.y = -0x1800;
                SetCurrentFunc(func_ov050_02146c60_inline12(), 0);
                return 1;
            }
        }
        mPukupukuNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_021483c4::func_ov050_02147078(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_4c6 = a;
        if (a != 2) {
            s16 v1 = mUnk_9c.mUnk_06;
            UnkStruct_020986e0::ReactToEnemyContact();
            mUnk_9c.mUnk_06 = v1;
            mUnk_340 = 0;
            mUnk_cc.y = mUnk_cc.y >> 1;
            if (mUnk_9c.mUnk_06 >= 0) {
                mUnk_9c.mUnk_06 = 0x4000;
            } else {
                mUnk_9c.mUnk_06 = -0x4000;
            }
            mUnk_cc.x = 0;
            mUnk_120.func_ov000_020a4658();
        }
        if (mUnk_49c != 0) {
            UnkStruct_0201325c *v2 = func_0204d6a8(mUnk_49c);
            if (v2 != 0) {
                ((Bosspuku *) v2)->func_ov018_021300dc(mUnk_4a0);
            }
        }
        mUnk_4c2 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_4c6 == 2) {
            func_ov000_020a08c4();
        }
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        if (mUnk_4c6 != 0) {
            mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x1000;
        } else {
            if (*(u16 *) &mUnk_9c.mUnk_08 != 0x8000) {
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x1000;
            }
            if (mUnk_9c.mUnk_04 != 0) {
                if (mUnk_9c.mUnk_04 < 0) {
                    mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x1000;
                    if (mUnk_9c.mUnk_04 >= 0) {
                        mUnk_9c.mUnk_04 = 0;
                    }
                } else {
                    mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 - 0x1000;
                    if (mUnk_9c.mUnk_04 <= 0) {
                        mUnk_9c.mUnk_04 = 0;
                    }
                }
            }
        }
        s32 v3 = data_ov000_020cae0c[gCurrentSlot];
        if (mUnk_5c.y + 0x8000 < v3 && mUnk_4c2 == 0) {
            UnkStruct_02039208 v4(mUnk_5c.x, v3, mUnk_5c.z);
            func_020221fc(v4);
            StartSoundId(0x173, &mUnk_5c);
            func_ov054_021646e0(mUnk_5c.x, 1);
            mUnk_4c2 = 1;
        }
        if (mUnk_5c.y < data_ov000_020cae0c[gCurrentSlot] - 0x60000) {
            SetCurrentFunc(func_ov050_02146c60_inline13(), 0);
        }
    }
    return 1;
}

BOOL UnkStruct_021483c4::func_ov050_0214702c(s32 a) {
    if (mCurrentFuncStep == 0) {
        if (mUnk_49c != 0) {
            UnkStruct_0201325c *v1 = func_0204d6a8(mUnk_49c);
            if (v1 != 0) {
                ((Bosspuku *) v1)->func_ov018_021302d8(mUnk_4a0);
            }
        }
        RequestEndAndAdjustEntry(mUnk_3e4);
    }
    return 1;
}

void UnkStruct_021483c4::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_021483c4::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    if (mUnk_4a4 == 0) {
        RequestEndIfOutOfBounds(0);
    }
    return 1;
}

s32 UnkStruct_021483c4::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    mUnk_4a0 = mUnk_08 & 3;
    mUnk_4a4 = (mUnk_08 >> 4) & 1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_8c.x = 0;
    mUnk_8c.y = 0;
    mUnk_8c.z = 0;
    mUnk_120.func_ov000_020a47a0(this, &data_ov050_0214830c, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_1d0.func_ov000_020ab010(this, &data_ov050_021482bc, 0, 0, 0);
    mUnk_4c5 = 0;
    mUnk_4c2 = 0;
    mUnk_4c0 = 0;
    if (mUnk_4a4 == 1) {
        mUnk_cc.x = data_ov050_021482f4[mUnk_4c0][mUnk_2bd];
        mUnk_dc.x = mUnk_cc.x;
    } else {
        mUnk_cc.x = data_ov050_0214829c[mUnk_2bd];
        mUnk_dc.x = mUnk_cc.x;
    }
    mUnk_49c = 0;
    mUnk_4a8 = data_ov000_020cae1c[0];
    mUnk_4ac = mUnk_4a8 + 0x100000;
    mPukupukuNsbmdAndNsbca.func_02019440(0, 0, 0x800, 0);
    SetCurrentFunc(func_ov050_02146c60_inline14(), 0);
    return 1;
}

s32 UnkStruct_021483c4::DrawObject() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    func_ov000_02099440();
    mPukupukuNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    mPukupukuNsbmdAndNsbca.DrawWithScale(&mUnk_35c);
    return 1;
}
