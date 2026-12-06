#include "ov100/code_02185a80_ov100.h"
#include "autoload_2/code_0204c568.h"
#include "ov000/code_020986e0.h"
#include "main/code_02003bf8.h"
#include "main/code_0201cd7c.h"
#include "ov100/unk_types.h"
#include "autoload_3/data_0208af3c.h"

static inline Unk021891ccFn func_ov100_02185a80_inline26() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_021865f4;
}

static inline Unk021891ccFn func_ov100_02185a80_inline2() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_021866a0;
}

static inline Unk021891ccFn func_ov100_02185a80_inline3() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_021864a4;
}

static inline Unk021891ccFn func_ov100_02185a80_inline4() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_0218656c;
}

static inline Unk021891ccFn func_ov100_02185a80_inline5() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_0218636c;
}

static inline Unk021891ccFn func_ov100_02185a80_inline6() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_0218656c;
}

static inline Unk021891ccFn func_ov100_02185a80_inline7() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_021864a4;
}

static inline Unk021891ccFn func_ov100_02185a80_inline8() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_0218621c;
}

static inline Unk021891ccFn func_ov100_02185a80_inline9() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_021862e4;
}

static inline Unk021891ccFn func_ov100_02185a80_inline10() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_021860f4;
}

static inline Unk021891ccFn func_ov100_02185a80_inline11() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_021862e4;
}

static inline Unk021891ccFn func_ov100_02185a80_inline12() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_0218621c;
}

static inline Unk021891ccFn func_ov100_02185a80_inline13() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_02185f20;
}

static inline Unk021891ccFn func_ov100_02185a80_inline14() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_0218606c;
}

static inline Unk021891ccFn func_ov100_02185a80_inline25() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_021866a0;
}

static inline Unk021891ccFn func_ov100_02185a80_inline24() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_021865f4;
}

static inline Unk021891ccFn func_ov100_02185a80_inline1() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_021865f4;
}

static inline Unk021891ccFn func_ov100_02185a80_inline15() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_0218621c;
}

static inline Unk021891ccFn func_ov100_02185a80_inline16() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_021862e4;
}

static inline Unk021891ccFn func_ov100_02185a80_inline17() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_0218621c;
}

static inline Unk021891ccFn func_ov100_02185a80_inline18() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_021864a4;
}

static inline Unk021891ccFn func_ov100_02185a80_inline19() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_0218656c;
}

static inline Unk021891ccFn func_ov100_02185a80_inline20() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_021864a4;
}

static inline Unk021891ccFn func_ov100_02185a80_inline21() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_02185f20;
}

static inline Unk021891ccFn func_ov100_02185a80_inline22() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_0218606c;
}

static inline Unk021891ccFn func_ov100_02185a80_inline23() {
    return (Unk021891ccFn) &UnkStruct_021891cc::func_ov100_02185f20;
}

BOOL UnkStruct_021891cc::SetCurrentFunc(Unk021891ccFn newFunc, s32 b) {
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

void UnkStruct_021891cc::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void UnkStruct_021891cc::func_ov100_021869dc() {
    mUnk_496 = 0;
    mUnk_498 = 0x1000;
    mUnk_49a = 0;
    mUnk_4a2 = 0;
}

void UnkStruct_021891cc::func_ov100_021868f8() {
    if (mUnk_4a2 == 1) {
        s16 v1 = mUnk_498;
        s32 v2 = v1 - ((v1 >> 4) + 0x80);
        if (v2 < 0) {
            v2 = 0;
        }
        s32 v3;
        if (v2 == 0) {
            mUnk_4a2 = 2;
            v3 = 0x1000;
        } else {
            u16 v4 = mUnk_49a + 0x1000;
            mUnk_49a = v4;
            s32 v6 = MUL_FIXED12_ROUNDED(v2, data_02080304[(v4 >> 4) * 2 + 1]);
            v3 = 0x1000;
            v3 -= v6;
        }
        mUnk_498 = v2;
        mUnk_496 = v3;
        mScale.x = v3;
        mScale.y = v3;
        mScale.z = v3;
    } else if (mUnk_4a2 == 3) {
        s32 v5 = mUnk_496 - 0x1c0;
        if (v5 <= 0x200) {
            v5 = 0;
            mUnk_4a2 = 0;
        }
        mUnk_496 = v5;
        mScale.x = v5;
        mScale.y = v5;
        mScale.z = v5;
    }
}

void UnkStruct_021891cc::func_ov100_021868d0() {
    mUnk_496 = 0;
    mUnk_498 = 0x1000;
    mUnk_49a = 0x2000;
    mUnk_4a2 = 1;
}

void UnkStruct_021891cc::func_ov100_021868b0() {
    if (mUnk_496 != 0) {
        mUnk_4a2 = 3;
    } else {
        mUnk_4a2 = 0;
    }
}

void UnkStruct_021891cc::func_ov100_0218688c() {
    mUnk_496 = 0x1000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_4a2 = 2;
}

void UnkStruct_021891cc::func_ov100_02186820() {
    TileFollower *v8 = &mUnk_3f4;
    s32 v1 = mUnk_494;
    s32 v2;
    switch (v8->mHandlerKind) {
        case 2:
            if (v1 < 0) {
                v2 = v1 * -10;
            } else {
                v2 = v1 * -21;
            }
            break;
        case 3:
            if (v1 < 0) {
                v2 = v1 * -21;
            } else {
                v2 = v1 * -10;
            }
            break;
        default:
            v2 = v1 * -14;
            break;
    }
    v8->SetSpeedWithDirection(v2);
}

void UnkStruct_021891cc::func_ov100_0218678c() {
    TileFollower *v8 = &mUnk_3f4;
    mUnk_5c.x = mUnk_47c.x;
    mUnk_5c.y = mUnk_47c.y;
    mUnk_5c.z = mUnk_47c.z;
    mUnk_9c.mUnk_08 = 0;
    mUnk_4a1 = 0;
    {
        UnkStruct_020030d8 v1(mUnk_5c.x, mUnk_5c.y);
        v8->InitAtPosWithSpeed(&v1, 0, 1);
    }
    if (mUnk_49e != 0) {
        v8->StartOnLeftTileOrFall();
    }
    mUnk_479 = 1;
    func_ov100_021868d0();
}

void UnkStruct_021891cc::func_ov100_02186778() {
    mUnk_479 = 0;
    func_ov100_021868b0();
}

s32 UnkStruct_021891cc::func_ov100_02186728() {
    s32 v1 = 0;
    UnkStruct_020986e0 **v2 = func_ov100_02185720();
    UnkStruct_020986e0 **v3 = v2 + 2;
    do {
        if (*v2 != 0) {
            if ((*v2)->mUnk_5c.x - mUnk_5c.x < 0) {
                v1 += 8;
            } else {
                v1 -= 8;
            }
        }
        v2++;
    } while (v2 < v3);
    return v1;
}

BOOL UnkStruct_021891cc::func_ov100_021866a0(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov100_02186778();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            func_ov100_0218678c();
            SetCurrentFunc(func_ov100_02185a80_inline1(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_021865f4(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        BOOL v2 = FALSE;
        if (mUnk_49d != 0) {
            v2 = !(data_0208af3c & mUnk_334);
        }
        if (v2 != 0) {
            SetCurrentFunc(func_ov100_02185a80_inline2(), 0);
        } else {
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_494;
        }
    }
    func_ov100_02186820();
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_0218656c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov100_02186778();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            func_ov100_0218678c();
            SetCurrentFunc(func_ov100_02185a80_inline3(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_021864a4(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4a0 = mUnk_49f;
    } else if (v1 != -1) {
        BOOL v2 = FALSE;
        if (mUnk_49d != 0) {
            v2 = !(data_0208af3c & mUnk_334);
        }
        if (v2 != 0) {
            SetCurrentFunc(func_ov100_02185a80_inline4(), 0);
        } else {
            mUnk_4a0 = mUnk_4a0 - 1;
            if (mUnk_4a0 == 0) {
                SetCurrentFunc(func_ov100_02185a80_inline5(), 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_0218636c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov100_02186820();
        const Unk02188e4cA *v5 = mUnk_468;
        mUnk_4a1 = mUnk_4a1 + 1;
        if (mUnk_4a1 >= v5->mUnk_04) {
            mUnk_4a1 = 0;
        }
    } else if (v1 == -1) {
        mUnk_3f4.SetSpeedWithDirection(0);
    } else {
        BOOL v2 = FALSE;
        if (mUnk_49d != 0) {
            v2 = !(data_0208af3c & mUnk_334);
        }
        if (v2 != 0) {
            SetCurrentFunc(func_ov100_02185a80_inline6(), 0);
        } else {
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_494;
            const Unk02188e4cB *v3 = mUnk_468->mUnk_00 + mUnk_4a1;
            u16 v4 = v3->mUnk_0c;
            s16 v5 = v4 - mUnk_9c.mUnk_08;
            if (v5 <= 0) {
                mUnk_9c.mUnk_08 = v4;
                SetCurrentFunc(func_ov100_02185a80_inline7(), 0);
            } else {
                func_ov100_02186820();
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_021862e4(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov100_02186778();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            func_ov100_0218678c();
            SetCurrentFunc(func_ov100_02185a80_inline8(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_0218621c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4a0 = mUnk_49f;
    } else if (v1 != -1) {
        BOOL v2 = FALSE;
        if (mUnk_49d != 0) {
            v2 = !(data_0208af3c & mUnk_334);
        }
        if (v2 != 0) {
            SetCurrentFunc(func_ov100_02185a80_inline9(), 0);
        } else {
            mUnk_4a0 = mUnk_4a0 - 1;
            if (mUnk_4a0 == 0) {
                SetCurrentFunc(func_ov100_02185a80_inline10(), 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_021860f4(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov100_02186820();
        u8 v2 = mUnk_4a1;
        if (v2 == 0) {
            v2 = mUnk_468->mUnk_04;
        }
        mUnk_4a1 = v2 - 1;
    } else if (v1 == -1) {
        mUnk_3f4.SetSpeedWithDirection(0);
    } else {
        BOOL v3 = FALSE;
        if (mUnk_49d != 0) {
            v3 = !(data_0208af3c & mUnk_334);
        }
        if (v3 != 0) {
            SetCurrentFunc(func_ov100_02185a80_inline11(), 0);
        } else {
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_494;
            const Unk02188e4cB *v4 = mUnk_468->mUnk_00 + mUnk_4a1;
            u16 v5 = v4->mUnk_0c;
            s16 v6 = v5 - mUnk_9c.mUnk_08;
            if (v6 >= 0) {
                mUnk_9c.mUnk_08 = v5;
                SetCurrentFunc(func_ov100_02185a80_inline12(), 0);
            } else {
                func_ov100_02186820();
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_0218606c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov100_02186778();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            func_ov100_0218678c();
            SetCurrentFunc(func_ov100_02185a80_inline13(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_02185f20(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_494 = 0;
    } else if (v1 != -1) {
        BOOL v2 = 0;
        if (mUnk_49d != 0) {
            v2 = !(data_0208af3c & mUnk_334);
        }
        if (v2 != 0) {
            SetCurrentFunc(func_ov100_02185a80_inline14(), 0);
        } else {
            mUnk_494 += (s16) func_ov100_02186728();
            s16 *v4 = &mUnk_494;
            if (mUnk_494 < 0) {
                *v4 += 2;
                if (mUnk_494 > 0) {
                    mUnk_494 = 0;
                }
            } else {
                *v4 -= 2;
                if (mUnk_494 < 0) {
                    mUnk_494 = 0;
                }
            }
            if (mUnk_494 < -0xa0) {
                mUnk_494 = -0xa0;
            } else if (mUnk_494 > 0xa0) {
                mUnk_494 = 0xa0;
            }
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_494;
        }
    }
    func_ov100_02186820();
    return TRUE;
}

s32 UnkStruct_021891cc::TryInitOnCreate() {
    if (UnkStruct_02188fe8::TryInitOnCreate() == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    func_ov100_021869dc();
    u32 v1 = mUnk_08;
    mUnk_5c.y = mUnk_5c.y - (((v1 & 0x10000000) >> 28) << 15);
    mUnk_47c.x = mUnk_5c.x;
    mUnk_47c.y = mUnk_5c.y;
    mUnk_47c.z = mUnk_5c.z;
    mUnk_9c.mUnk_08 = 0;
    u8 v2 = data_ov000_020ca2cc.mUnk_00 != 0;
    mUnk_49d = v2;
    u32 v9 = (v1 & 0x100000) >> 20;
    mUnk_49e = v9;
    TileFollower *v8 = &mUnk_3f4;
    if (v9 != 0) {
        v8->StartOnLeftTileOrFall();
    }
    mCurrentFunc = 0;
    u32 v3 = (v1 & 0x300) >> 8;
    u32 v4 = (v1 & 0x1000000) >> 24;
    switch (v3) {
        case 1:
            mUnk_4a1 = 0;
            mUnk_49f = data_ov100_02188e54[v4];
            u32 v5 = (v1 & 0x10000) >> 16;
            mUnk_494 = data_ov100_02188e58[v4][v5];
            if (v5 != 0) {
                if (v2 != 0) {
                    if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
                        func_ov100_0218678c();
                        func_ov100_0218688c();
                        SetCurrentFunc(func_ov100_02185a80_inline15(), 0);
                    } else {
                        SetCurrentFunc(func_ov100_02185a80_inline16(), 0);
                    }
                } else {
                    func_ov100_0218678c();
                    func_ov100_0218688c();
                    SetCurrentFunc(func_ov100_02185a80_inline17(), 0);
                }
            } else {
                if (v2 != 0) {
                    if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
                        func_ov100_0218678c();
                        func_ov100_0218688c();
                        SetCurrentFunc(func_ov100_02185a80_inline18(), 0);
                    } else {
                        SetCurrentFunc(func_ov100_02185a80_inline19(), 0);
                    }
                } else {
                    func_ov100_0218678c();
                    func_ov100_0218688c();
                    SetCurrentFunc(func_ov100_02185a80_inline20(), 0);
                }
            }
            break;
        case 2:
            if (v2 != 0) {
                if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
                    func_ov100_0218678c();
                    func_ov100_0218688c();
                    SetCurrentFunc(func_ov100_02185a80_inline21(), 0);
                } else {
                    SetCurrentFunc(func_ov100_02185a80_inline22(), 0);
                }
            } else {
                func_ov100_0218678c();
                func_ov100_0218688c();
                SetCurrentFunc(func_ov100_02185a80_inline23(), 0);
            }
            break;
        default:
            mUnk_494 = data_ov100_02188e60[v4][(v1 & 0x10000) >> 16];
            if (v2 != 0) {
                if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
                    func_ov100_0218678c();
                    func_ov100_0218688c();
                    SetCurrentFunc(func_ov100_02185a80_inline24(), 0);
                } else {
                    SetCurrentFunc(func_ov100_02185a80_inline25(), 0);
                }
            } else {
                func_ov100_0218678c();
                func_ov100_0218688c();
                SetCurrentFunc(func_ov100_02185a80_inline26(), 0);
            }
            break;
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    TileFollower *v2 = &mUnk_3f4;
    v2->AdvanceUnlessStopped();
    {
        UnkStruct_020030d8 v1 = v2->GetPos();
        mUnk_5c.x = v1.mUnk_04;
        mUnk_5c.y = v1.mUnk_08;
    }
    func_ov100_021868f8();
    return UnkStruct_02188fe8::AdvanceNormalState();
}

const u8 data_ov100_02188e54[4] = {0x80, 0x40, 0, 0};
const s16 data_ov100_02188e58[2][2] = {{0x180, -0x180}, {0x300, -0x300}};
const s16 data_ov100_02188e60[2][2] = {{0x80, -0x80}, {0x100, -0x100}};
