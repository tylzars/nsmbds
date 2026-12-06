#include "ov056/code_02173e1c_ov056.h"
#include "main/code_020119e8.h"
#include "autoload_2/code_0204c568.h"
#include "ov056/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov010/code_020e6320.h"
#include "ov010/code_020f8464.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov056_0217521c(void) {
    return new UnkStruct_02173e1c;
}

BOOL func_ov056_021751d8(void) {
    func_02009c64(0x522, 0);
    func_02009c64(0x521, 0);
    func_02009c64(0x589, 0);
    return TRUE;
}

BOOL UnkStruct_02173e1c::SetCurrentFunc(Unk02173e1cFn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void UnkStruct_02173e1c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov056_0217595c);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_02173e1c::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (mUnk_340 == 2) {
        return;
    }
    s32 v1 = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        StartDefeatedFlight(0, 0, -0x300, 1);
        func_ov000_0209cfc4(b);
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    mUnk_2bd = func_ov000_020a0444(b);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
}

void UnkStruct_02173e1c::ReactToStomp() {
    mUnk_120.func_ov000_020a4658();
    mUnk_4bc.func_ov000_020a4658();
}

void UnkStruct_02173e1c::ReactToEnemyContact() {
    mUnk_4bc.func_ov000_020a4658();
    UnkStruct_020986e0::ReactToEnemyContact();
}

void UnkStruct_02173e1c::ReactToProjectile() {
    mUnk_4bc.func_ov000_020a4658();
    UnkStruct_020986e0::ReactToProjectile();
}

void UnkStruct_02173e1c::ReactToPowerThreeContact() {
    mUnk_4bc.func_ov000_020a4658();
    UnkStruct_020986e0::ReactToPowerThreeContact();
}

void UnkStruct_02173e1c::func_v48() {
    mUnk_4bc.func_ov000_020a4658();
    UnkStruct_020986e0::func_v48();
}

void UnkStruct_02173e1c::ReactToGroundPoundDive() {
    mUnk_4bc.func_ov000_020a4658();
    UnkStruct_020986e0::ReactToGroundPoundDive();
}

void UnkStruct_02173e1c::ReactToBlueShellSlide() {
    mUnk_4bc.func_ov000_020a4658();
    UnkStruct_020986e0::ReactToBlueShellSlide();
}

void UnkStruct_02173e1c::func_ov056_02174e90() {
    UnkStruct_02039208 v1(mUnk_630);
    UnkStruct_02039208 v2;
    v2.x = 0x1000;
    v2.y = 0x1000;
    v2.z = 0x1000;
    AddModelProjectileWithDirection(2, &v1, 0, mUnk_2bd, (s32) &v2);
    StartSoundId(0x135, &mUnk_5c);
}

void UnkStruct_02173e1c::func_ov056_02174e50() {
    if (mUnk_68c == 0) {
        return;
    }
    if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
        mUnk_68c = 0;
    }
}

void UnkStruct_02173e1c::func_ov056_02174de4(s32 a) {
    UnkStruct_021284e8 *v1 = GetObjectBySlot(a);
    if ((v1->mUnk_1d0.mUnk_7c & 0x1f40) != 0 && v1->mUnk_2be == mUnk_2be) {
        mUnk_696[a] = a;
        v1->mUnk_b4 = 0;
        v1->TryEnterCapturedState();
        return;
    }
    mUnk_696[a] = -1;
}

void UnkStruct_02173e1c::func_ov056_02174d98() {
    if (mUnk_696[0] >= 0) {
        (GetObjectBySlot(mUnk_696[0]))->func_ov011_0212bbcc();
        mUnk_696[0] = -1;
    }
    if (mUnk_696[1] < 0) {
        return;
    }
    (GetObjectBySlot(mUnk_696[1]))->func_ov011_0212bbcc();
    mUnk_696[1] = -1;
}

void UnkStruct_02173e1c::func_ov056_02174b24() {
    if (mUnk_68a == 0) {
        return;
    }
    if (mUnk_690 == 1) {
        mUnk_3f4.mUnk_90.func_0201fe74(0x40000000);
        mUnk_690 = 2;
        return;
    }
    if (mUnk_690 == 2) {
        if (mUnk_3f4.mUnk_90.func_0201fe34() == 0) {
            return;
        }
        mUnk_690 = 3;
        if (mUnk_2bd != 0) {
            mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
        } else {
            mUnk_3f4.func_02019440(5, 0x40000000, 0x800, 0);
        }
        mUnk_678 = 0;
        s32 v1 = mUnk_678;
        mUnk_650.x = v1;
        mUnk_650.y = v1;
        mUnk_650.z = v1;
        mUnk_682 = 3;
        mUnk_660.mUnk_08 = 0;
        return;
    }
    if (mUnk_690 == 3) {
        mUnk_682 = 3;
        mUnk_678 += 0x200;
        if (mUnk_678 >= 0x1000) {
            mUnk_678 = 0x1000;
        }
        s32 v2 = mUnk_678;
        mUnk_650.x = v2;
        mUnk_650.y = v2;
        mUnk_650.z = v2;
        if (mUnk_2bd != 0) {
            mUnk_660.mUnk_08 -= 0x400;
            if (mUnk_660.mUnk_08 <= -0x2000) {
                mUnk_660.mUnk_08 = -0x2000;
            }
        } else {
            mUnk_660.mUnk_08 += 0x400;
            if (mUnk_660.mUnk_08 >= 0x2000) {
                mUnk_660.mUnk_08 = 0x2000;
            }
        }
        if (((mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000) != 0xa000) {
            return;
        }
        mUnk_682 = 3;
        mUnk_690 = 4;
        return;
    }
    if (mUnk_690 == 4) {
        if (mUnk_682 == 0) {
            return;
        }
        mUnk_682--;
        if (mUnk_682 != 0) {
            return;
        }
        func_ov056_02174e90();
        mUnk_3f4.mUnk_90.mUnk_08 = 0x1000;
        mUnk_690 = 5;
        return;
    }
    if (mUnk_690 != 5) {
        return;
    }
    if (mUnk_3f4.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    mUnk_690 = 0;
    mUnk_68a = 0;
    if (mUnk_3f4.mUnk_a4 == 0) {
        return;
    }
    mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
}

void UnkStruct_02173e1c::func_ov056_02174aa4() {
    if (mUnk_2cc == 0x7c || mUnk_2cc == 0x34) {
        if (mUnk_68c == 0 && mUnk_68a == 0) {
            if (mUnk_3f4.mUnk_a4 != 0) {
                mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
            }
            mUnk_68a = 1;
            mUnk_690 = 1;
        }
    }
    func_ov056_02174b24();
}

BOOL UnkStruct_02173e1c::func_ov056_02174804() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_694 = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_68e != 0) {
            mUnk_68e--;
            if (mUnk_68e == 1) {
                func_ov056_02174d98();
            }
        }
        func_ov056_02174aa4();
        if (mUnk_2cc == 0 || mUnk_694 != 0) {
            if (mUnk_2cc == 0) {
                mUnk_2cc = 0x91;
            }
            if (mUnk_68e == 0) {
                s32 v1 = 0;
                if (mUnk_68a == 0) {
                    v1 = 1;
                } else if (mUnk_690 == 1) {
                    v1 = 1;
                }
                if (v1 != 0) {
                    mUnk_694 = 0;
                    u8 v2 = (AdvanceRandomAndSetCaller() & 0x7fff) * 4 >> 15;
                    if ((v2 & 3) != 0) {
                        if (v2 == 1) {
                            SetCurrentFunc(&data_ov056_0217597c);
                            mUnk_692 = 2;
                        } else {
                            SetCurrentFunc(&data_ov056_02175964);
                            mUnk_68a = 1;
                            mUnk_690 = 1;
                            mUnk_692 = 1;
                        }
                        func_ov056_02174e50();
                        mUnk_3f4.mUnk_90.func_0201feb8();
                        return TRUE;
                    }
                } else {
                    mUnk_694 = 1;
                }
            }
        }
        if (mUnk_686 != 0) {
            mUnk_686--;
        }
        if (mUnk_684 == 0) {
            if (mUnk_686 == 0) {
                mUnk_684++;
                mUnk_686 = 0x20;
            }
            mUnk_cc.x = -0x400;
        } else if (mUnk_684 == 1 || mUnk_684 == 3) {
            if (mUnk_686 == 0) {
                mUnk_684++;
                mUnk_686 = 0x40;
                if (mUnk_68a == 0 && mUnk_3f4.mUnk_a4 != 0) {
                    mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
                }
            }
            mUnk_cc.x = 0;
        } else {
            if (mUnk_686 == 0) {
                mUnk_684++;
                mUnk_686 = 0x20;
            }
            mUnk_cc.x = 0x400;
        }
        mUnk_684 &= 3;
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        func_ov056_02174e50();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173e1c::func_ov056_02174758() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_cc.x = 0;
    } else if (mCurrentFuncStep != -1) {
        func_ov056_02174aa4();
        if (mUnk_2cc == 0) {
            mUnk_2cc = 0x91;
        }
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (mUnk_690 >= 3) {
            SetCurrentFunc(&data_ov056_02175974);
        }
        func_ov056_02174e50();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173e1c::func_ov056_02174684() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_cc.x = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_2cc == 0) {
            mUnk_2cc = 0x91;
        }
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(&data_ov056_02175974);
        }
        func_ov056_02174e50();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173e1c::func_ov056_021744ec() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x5800;
        CreateEmitterAt(0xa0, &mUnk_5c);
    } else if (mCurrentFuncStep == -1) {
        mUnk_610.mUnk_00 = 1;
    } else {
        if (mUnk_692 != 2) {
            func_ov056_02174aa4();
        }
        if (mUnk_2cc == 0) {
            mUnk_2cc = 0x91;
        }
        AdvancePositionByAngle();
        s32 v1 = mUnk_cc.y;
        s32 v2 = v1;
        if (v1 > -0x7000) {
            if (v1 > 0) {
                v2 = -v1;
            }
            v2 >>= 2;
            if (v1 > 0) {
                v2 >>= 2;
            }
            mUnk_cc.y = mUnk_cc.y + (v2 - 0x100);
        }
        if (mUnk_692 == 2) {
            if (mUnk_cc.y < 0) {
                mUnk_610.mUnk_00 = 0x16002001;
            } else {
                mUnk_610.mUnk_00 = 1;
            }
        }
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
            CreateEmitterAt(0xa0, &mUnk_5c);
            if (mUnk_692 == 2) {
                mUnk_68e = 0x2d;
                SetCurrentFunc(&data_ov056_0217596c);
                StartShakeOnMatchingSlots(3, mUnk_2be);
                StartSoundId(0x8a, &mUnk_5c);
                func_ov056_02174de4(GetCurrentSlotObject()->mUnk_11e);
            } else {
                mUnk_692 = 0;
                SetCurrentFunc(&data_ov056_0217595c);
            }
        }
        func_ov056_02174e50();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173e1c::func_ov056_021743f4() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        if (mUnk_2cc == 0) {
            mUnk_2cc = 0x91;
        }
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(&data_ov056_0217595c);
            if (mUnk_3f4.mUnk_a4 != 0) {
                mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
            }
            mUnk_692 = 0;
        }
        func_ov056_02174e50();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

s32 UnkStruct_02173e1c::TryCreateModelsOrLocateTex() {
    void *v1 = FindSlotFileData(0x522);
    void *v2 = FindSlotFileData(0x521);
    if (mUnk_3f4.TryInitModelAndAnm((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = FindSlotFileData(0x589);
    return mUnk_57c.InitModelRenderObject((NNSG3dResFileHeader *) v3, 0, 0) != 0;
}

s32 UnkStruct_02173e1c::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_650.x = 0x1000;
    mUnk_650.y = 0x1000;
    mUnk_650.z = 0x1000;
    mUnk_610.mUnk_00 = 1;
    mUnk_610.mUnk_04 = -0x8000;
    mUnk_610.mUnk_08 = 0x8000;
    mUnk_610.mUnk_0c = 0;
    mUnk_1d0.func_ov000_020ab010(this, (Unk0216c014 *) &mUnk_610, 0, 0, 0);
    mUnk_120.func_ov000_020a47a0(this, &data_ov056_021752f4, 0);
    mUnk_4bc.func_ov000_020a47a0(this, &data_ov056_02175310, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_4bc.func_ov000_020a46bc();
    mUnk_56c = 0;
    mUnk_570 = 0;
    mUnk_574 = 0x6000;
    mUnk_578 = 0x4000;
    mUnk_120.mUnk_14.mUnk_00 = mUnk_56c;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_570;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_574;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_578;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x1e000;
    mUnk_8c.z = 0;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x14000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = -0x1000;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_dc.x = 0x2000;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_bc = -0x300;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_684 = 0;
    mUnk_2cc = ((AdvanceRandomAndSetCaller() >> 16) & 0x3f) + 0x50;
    mUnk_660.mUnk_04 = 0;
    mUnk_660.mUnk_06 = 0;
    mUnk_660.mUnk_08 = 0;
    mUnk_66c.mUnk_06 = 0;
    mUnk_66c.mUnk_08 = 0;
    mUnk_688 = 0;
    mUnk_68a = 0;
    mUnk_68c = 0;
    mUnk_696[0] = -1;
    mUnk_696[1] = -1;
    mUnk_68e = 0;
    mUnk_682 = 0;
    mUnk_690 = 0;
    mUnk_692 = 0;
    mUnk_694 = 0;
    mUnk_3de = 1;
    mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
    SetCurrentFunc(&data_ov056_0217595c);
    return TRUE;
}

Unk02173e1cFn data_ov056_02175964;
Unk02173e1cFn data_ov056_0217595c;
Unk02173e1cFn data_ov056_0217596c;
Unk02173e1cFn data_ov056_0217597c;
Unk02173e1cFn data_ov056_02175974;

static inline Unk02173e1cFn func_ov056_021743f4_inline() {
    return &UnkStruct_02173e1c::func_ov056_021743f4;
}

static inline Unk02173e1cFn func_ov056_02174804_inline() {
    return &UnkStruct_02173e1c::func_ov056_02174804;
}

static inline Unk02173e1cFn func_ov056_02174758_inline() {
    return &UnkStruct_02173e1c::func_ov056_02174758;
}

static inline Unk02173e1cFn func_ov056_02174684_inline() {
    return &UnkStruct_02173e1c::func_ov056_02174684;
}

static inline Unk02173e1cFn func_ov056_021744ec_inline() {
    return &UnkStruct_02173e1c::func_ov056_021744ec;
}

struct Init {
    Init() {
        data_ov056_0217595c = func_ov056_02174804_inline();
        data_ov056_02175964 = func_ov056_02174758_inline();
        data_ov056_0217597c = func_ov056_02174684_inline();
        data_ov056_02175974 = func_ov056_021744ec_inline();
        data_ov056_0217596c = func_ov056_021743f4_inline();
    }
};
static Init sInit;

BOOL UnkStruct_02173e1c::AdvanceNormalState() {
    mUnk_56c = mUnk_640.x - mUnk_5c.x;
    mUnk_570 = mUnk_640.y - mUnk_5c.y;
    mUnk_120.mUnk_14.mUnk_00 = mUnk_56c;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_570;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_574;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_578;
    if (mUnk_68a == 0) {
        u8 v1 = mUnk_2bd;
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        if (v1 != mUnk_2bd) {
            mUnk_68c = 1;
        }
    }
    AdvanceCurrentFuncOrDefault();
    if (mUnk_696[0] == -1 && mUnk_696[1] == -1) {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

void UnkStruct_02173e1c::RefreshNodePositionsAfterDraw() {
    mUnk_3f4.TryGetNodePosition(5, &mUnk_640);
    if (mUnk_2bd != 0) {
        mUnk_3f4.TryGetNodePosition(4, &mUnk_620);
    } else {
        mUnk_3f4.TryGetNodePosition(2, &mUnk_620);
    }
    if (mUnk_682 == 0) {
        return;
    }
    mUnk_630.x = mUnk_620.x;
    mUnk_630.y = mUnk_620.y;
    mUnk_630.z = mUnk_620.z;
    UnkStruct_020391f8 v1 = mUnk_660;
    func_02044814(&data_0208b6e8, mUnk_630.x, mUnk_630.y, mUnk_630.z);
    func_02044888(&data_0208b6e8, v1.mUnk_06);
    func_020448b4(&data_0208b6e8, v1.mUnk_04);
    func_0204485c(&data_0208b6e8, v1.mUnk_08);
    mUnk_57c.mUnk_60 = data_0208b6e8;
    mUnk_57c.DrawWithScale(&mUnk_650);
}

s32 UnkStruct_02173e1c::Release() {
    if (mUnk_68e != 0) {
        func_ov056_02174d98();
    }
    mUnk_4bc.func_ov000_020a4658();
    return TRUE;
}

const Unk020a47a0 data_ov056_02175310 = {0, 0x8000, 0xc000, 0x8000, 4, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};
const Unk020a47a0 data_ov056_021752f4 = {0, 0x14000, 0x8000, 0x4000, 4, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};
Unk0204c9a4W data_ov056_02175818 = {{func_ov056_0217521c, 0x46, 0x52}, func_ov056_021751d8};
