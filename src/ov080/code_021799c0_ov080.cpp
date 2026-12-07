#include "ov080/code_021799c0_ov080.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_01ffef50.h"
#include "code_01ffe660.h"
#include "ov080/unk_types.h"
#include "ov000/code_020a0500.h"
#include "main/code_0200ce10.h"
#include "main/code_02013c00.h"
#include "main/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov080_0217b068_inline(Unk021799c0Fn *a, Unk021799c0Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov080_0217a3c8_inline(Unk021799c0Fn *a, Unk021799c0Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *func_ov080_0217b880() {
    return new Gasagoso();
}

BOOL LoadGasagosoFiles() {
    func_02009c64(0x50a, 0);
    func_02009c64(0x509, 0);
    return TRUE;
}

BOOL Gasagoso::SetCurrentFunc(Unk021799c0Fn *newFuncEntry) {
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

void Gasagoso::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov080_0217db08);
    }
    (this->*(*mCurrentFuncEntry))();
}

void Gasagoso::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    if (mBehaviorState == 2) {
        return;
    }
    s32 v1 = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        RequestStomp(b);
        return;
    }
    mUnk_5f8 = 0x40;
    mUnk_5fa = 0x1000;
    if (mUnk_600 != 0) {
        u8 v2 = (a->mUnk_3c[0] & 0x80000000) >> 31;
        if (GetBlueShellSlideKind(b) == 1) {
            if (mFacing == v2) {
                return;
            }
            if (func_ov080_0217b068_inline(mCurrentFuncEntry, &data_ov080_0217dab0)) {
                return;
            }
            SetCurrentFunc(&data_ov080_0217dab0);
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        if (func_ov080_0217b068_inline(mCurrentFuncEntry, &data_ov080_0217dad0)) {
            SetCurrentFunc(&data_ov080_0217dac8);
            mVelocity.x = 0;
        } else if (func_ov080_0217b068_inline(mCurrentFuncEntry, &data_ov080_0217dab0)) {
            SetCurrentFunc(&data_ov080_0217dad8);
            mVelocity.x = 0;
        }
        mFacing = IsRightOfOther(b);
        mUnk_5f6 = data_ov000_020c4ec8[mFacing];
        mRotation.mUnk_06 = data_ov000_020c4ec8[mFacing];
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

void Gasagoso::ReactToStomp() {
    mCollider.func_ov000_020a4658();
    if (mUnk_5ec == 1 && mUnk_5ee != 0 && mUnk_606 != 0) {
        SetCurrentFunc(&data_ov080_0217daa8);
        return;
    }
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(0, -0x800, -0x300, 0);
    func_ov080_0217b38c();
}

void Gasagoso::ReactToEnemyContact() {
    ReactiveObject::ReactToEnemyContact();
    func_ov080_0217b38c();
}

void Gasagoso::ReactToProjectile() {
    ReactiveObject::ReactToProjectile();
    func_ov080_0217b38c();
}

void Gasagoso::ReactToPlayerAttack() {
    ReactiveObject::ReactToPlayerAttack();
    func_ov080_0217b38c();
}

void Gasagoso::ReactToPowerThreeContact() {
    ReactiveObject::ReactToPowerThreeContact();
    func_ov080_0217b38c();
}

void Gasagoso::ReactToBlueShellSlide() {
    ReactiveObject::ReactToBlueShellSlide();
    func_ov080_0217b38c();
}

s32 Gasagoso::ReactToHazard() {
    ReactiveObject::ReactToHazard();
    return func_ov080_0217b38c();
}

void Gasagoso::func_ov080_0217b3cc() {
    if (-data_ov000_020cad94[gCurrentSlot] < mPos.y) {
        if (mUnk_602 != 0) {
            mCollider.func_ov000_020a4658();
            mUnk_602 = 0;
        }
    } else {
        if (mUnk_602 == 0) {
            mCollider.func_ov000_020a46bc();
            mUnk_602 = 1;
        }
    }
}

BOOL Gasagoso::func_ov080_0217b38c() {
    if (mUnk_5ee != 0) {
        return FALSE;
    }
    ((UnkStruct_020ccb50 *) &mUnk_4bc)->func_ov010_020ccb50();
    mUnk_5ee = 1;
    mUnk_5e8 = 1;
    return TRUE;
}

BOOL Gasagoso::func_ov080_0217b2a8() {
    if (mUnk_606 == 0xf) {
        return TRUE;
    }
    if ((mUnk_606 & 1) == 0) {
        if (func_020433f8(&mRotation.mUnk_04, mUnk_5f4, 0x400) != 0) {
            mUnk_606 = mUnk_606 | 1;
        }
    }
    if ((mUnk_606 & 2) == 0) {
        if (func_020433f8(&mRotation.mUnk_06, mUnk_5f6, 0x400) != 0) {
            mUnk_606 = mUnk_606 | 2;
        }
    }
    u8 v1 = mUnk_606;
    if ((v1 & 4) == 0) {
        s32 v2 = mUnk_4ac.mUnk_08 + 0x2000;
        if (v2 >= 0) {
            mUnk_606 = v1 | 4;
            v2 = 0;
        }
        mUnk_4ac.mUnk_08 = v2;
    }
    if ((mUnk_606 & 8) == 0) {
        mNodeRotationX = mNodeRotationX + 0x800;
        if (mNodeRotationX >= 0) {
            mNodeRotationX = 0;
            SetRenderObjectCallback(0);
            mUnk_606 = mUnk_606 | 8;
        }
    }
    return FALSE;
}

void Gasagoso::func_ov080_0217b26c() {
    mUnk_5cc = mUnk_5cc - data_ov080_0217d28c[mUnk_5e8];
    if (mUnk_5cc <= 0) {
        mUnk_5cc = 0;
        mUnk_5ee = 2;
    }
}

BOOL Gasagoso::func_ov080_0217b224() {
    s32 v1;
    s32 v2;
    FindNearestSlotObject(&v1, &v2);
    s32 v3 = v1;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v3 <= data_ov080_0217d26c[mUnk_5c4]) {
        return TRUE;
    }
    return FALSE;
}

BOOL Gasagoso::func_ov080_0217b190() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        s32 v2;
        s32 v3;
        FindNearestSlotObject(&v2, &v3);
        s32 v4 = v2;
        if (v4 < 0) {
            v4 = -v4;
        }
        if (v4 <= 0x60) {
            StartSoundId(0xa0, &mPos);
            SetCurrentFunc(&data_ov080_0217db00);
            mUnk_5fe = 0;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Gasagoso::func_ov080_0217b104() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (func_ov080_0217b224() != 0) {
            StartSoundId(0xa0, &mPos);
            if (mUnk_604 != 0) {
                SetCurrentFunc(&data_ov080_0217daf0);
            } else {
                SetCurrentFunc(&data_ov080_0217db00);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Gasagoso::func_ov080_0217b068() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_604 = 1;
    } else if (v1 != -1) {
        if (func_ov080_0217b224() == 0) {
            if (func_ov080_0217b068_inline(mCurrentFuncEntry, &data_ov080_0217db00)) {
                SetCurrentFunc(&data_ov080_0217dae8);
            }
        } else {
            SetCurrentFunc(&data_ov080_0217daf8);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

static inline const Unk021799c0Fn &data_ov080_0217d660_inline() {
    return &Gasagoso::func_ov080_0217ad58;
}

static inline const Unk021799c0Fn &data_ov080_0217d670_inline() {
    return &Gasagoso::func_ov080_0217a2c8;
}

static inline const Unk020ccb50Fn &data_ov080_0217d668_inline() {
    return &UnkStruct_020ccb50::func_ov010_020ccf1c;
}

static inline const Unk021799c0Fn &data_ov080_0217d678_inline() {
    return &Gasagoso::func_ov080_0217a3c8;
}

static inline const Unk021799c0Fn &data_ov080_0217d6d8_inline() {
    return &Gasagoso::func_ov080_0217b104;
}

static inline const Unk021799c0Fn &data_ov080_0217d6d0_inline() {
    return &Gasagoso::func_ov080_0217b190;
}

static inline const Unk021799c0Fn &data_ov080_0217d6c8_inline() {
    return &Gasagoso::func_ov080_0217afc4;
}

static inline const Unk020ccb50Fn &data_ov080_0217d6c0_inline() {
    return &UnkStruct_020ccb50::func_ov010_020ccfc0;
}

static inline const Unk021799c0Fn &data_ov080_0217d6b8_inline() {
    return &Gasagoso::func_ov080_0217acd8;
}

static inline const Unk021799c0Fn &data_ov080_0217d6b0_inline() {
    return &Gasagoso::func_ov080_0217aa9c;
}

static inline const Unk021799c0Fn &data_ov080_0217d6a8_inline() {
    return &Gasagoso::func_ov080_0217a858;
}

static inline const Unk021799c0Fn &data_ov080_0217d6a0_inline() {
    return &Gasagoso::func_ov080_0217a764;
}

static inline const Unk021799c0Fn &data_ov080_0217d698_inline() {
    return &Gasagoso::func_ov080_0217a6c0;
}

static inline const Unk021799c0Fn &data_ov080_0217d690_inline() {
    return &Gasagoso::func_ov080_0217a4f8;
}

static inline const Unk021799c0Fn &data_ov080_0217d688_inline() {
    return &Gasagoso::func_ov080_0217b068;
}

static inline const Unk021799c0Fn &data_ov080_0217d680_inline() {
    return &Gasagoso::func_ov080_0217a22c;
}

Unk021799c0Fn data_ov080_0217db08;
const s32 data_ov080_0217d294[2] = {0x200, 0x100};
const s32 data_ov080_0217d26c[2] = {0x100, 0x100};
const s32 data_ov080_0217d28c[2] = {0x4000, 0x8000};
const s32 data_ov080_0217d284[2] = {0x800, -0x800};
const s32 data_ov080_0217d27c[2] = {0x1000, -0x1000};
const s32 data_ov080_0217d274[2] = {0x2000, 0x1000};
Unk021799c0Fn data_ov080_0217db00;
Unk021799c0Fn data_ov080_0217daf8;
Unk021799c0Fn data_ov080_0217daf0;
Unk021799c0Fn data_ov080_0217daa0;
Unk021799c0Fn data_ov080_0217dae8;
Unk021799c0Fn data_ov080_0217dae0;
Unk021799c0Fn data_ov080_0217dad8;
Unk021799c0Fn data_ov080_0217daa8;
Unk021799c0Fn data_ov080_0217dad0;
Unk021799c0Fn data_ov080_0217dac8;
Unk021799c0Fn data_ov080_0217dac0;
Unk021799c0Fn data_ov080_0217dab8;
Unk021799c0Fn data_ov080_0217dab0;

struct Init {
    Init() {
        data_ov080_0217daa0 = data_ov080_0217d6d0_inline();
        data_ov080_0217db08 = data_ov080_0217d6d8_inline();
        data_ov080_0217db00 = data_ov080_0217d688_inline();
        data_ov080_0217daf8 = data_ov080_0217d6c8_inline();
        data_ov080_0217daf0 = data_ov080_0217d660_inline();
        data_ov080_0217dae8 = data_ov080_0217d6b8_inline();
        data_ov080_0217dae0 = data_ov080_0217d6b0_inline();
        data_ov080_0217dad8 = data_ov080_0217d6a8_inline();
        data_ov080_0217dad0 = data_ov080_0217d6a0_inline();
        data_ov080_0217dac8 = data_ov080_0217d698_inline();
        data_ov080_0217dac0 = data_ov080_0217d690_inline();
        data_ov080_0217dab8 = data_ov080_0217d678_inline();
        data_ov080_0217dab0 = data_ov080_0217d670_inline();
        data_ov080_0217daa8 = data_ov080_0217d680_inline();
    }
};
static Init sInit;

BOOL Gasagoso::func_ov080_0217afc4() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_2cc = 0x30;
    } else if (v1 != -1) {
        if (mUnk_2cc == 0) {
            mUnk_4bc.mUnk_bc = data_ov080_0217d668_inline();
            mUnk_5cc = mUnk_4bc.mUnk_d0;
            if (mUnk_5ec == 0) {
                SetCurrentFunc(&data_ov080_0217daf0);
            } else {
                SetCurrentFunc(&data_ov080_0217dae0);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Gasagoso::func_ov080_0217ae68(s32 a) {
    if (mUnk_605 == 0) {
        mUnk_5cc = mUnk_5cc - mUnk_5d8;
        if (mUnk_5cc <= mUnk_5d0 - 0x38000) {
            mUnk_5d8 = mUnk_5d8 - 0x180;
            if (mUnk_5d8 <= 0x180) {
                mUnk_5d8 = 0x180;
            }
        } else {
            mUnk_5d8 = mUnk_5d8 + 0x180;
            if (mUnk_5d8 >= 0x1800) {
                mUnk_5d8 = 0x1800;
            }
        }
        s32 v1 = mUnk_5d0 - 0x40000;
        if (mUnk_5cc <= v1) {
            mUnk_5cc = v1;
            mUnk_5f2 = 0x10;
            mUnk_605 = 1;
            mUnk_5d8 = 0;
            return TRUE;
        }
    } else {
        mUnk_5cc = mUnk_5cc + mUnk_5d8;
        if (mUnk_5cc >= mUnk_5d0 - 0x8000) {
            s32 v2 = data_ov080_0217d294[a];
            mUnk_5d8 = mUnk_5d8 - v2;
            if (mUnk_5d8 <= v2) {
                mUnk_5d8 = v2;
            }
        } else {
            mUnk_5d8 = mUnk_5d8 + data_ov080_0217d294[a];
            if (mUnk_5d8 >= data_ov080_0217d274[a]) {
                mUnk_5d8 = data_ov080_0217d274[a];
            }
        }
        if (mUnk_5cc >= mUnk_5d0) {
            mUnk_5cc = mUnk_5d0;
            mUnk_5f2 = 0x10;
            mUnk_605 = 0;
            mUnk_5d8 = 0;
            return TRUE;
        }
    }
    return FALSE;
}

BOOL Gasagoso::func_ov080_0217ad58() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_5f0 = 0;
        mUnk_605 = 1;
        mUnk_5d8 = 0;
        mUnk_5fa = 0x100;
    } else if (v1 != -1) {
        if (mUnk_5f0 == 0) {
            if (func_ov080_0217ae68(0) != 0) {
                mUnk_5f0 = 1;
            }
        } else {
            if (mUnk_5f2 != 0) {
                mUnk_5f2--;
            } else {
                func_ov080_0217ae68(1);
            }
            if (func_ov080_0217b224() == 0) {
                SetCurrentFunc(&data_ov080_0217dae8);
            }
        }
        if (mUnk_5f8 == 0) {
            mUnk_5fa -= 0x100;
            if (mUnk_5fa <= 0x100) {
                mUnk_5fa = 0x100;
            }
        }
        mRotation.mUnk_06 += mUnk_5fa;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Gasagoso::func_ov080_0217acd8() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        mUnk_5cc -= 0x1000;
        if (mUnk_5cc <= 0x40000) {
            mUnk_5cc = 0x40000;
            SetCurrentFunc(&data_ov080_0217db08);
        }
        func_020433f8(&mRotation.mUnk_06, 0, 0x800);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Gasagoso::func_ov080_0217aa9c() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVerticalAcceleration = -0x300;
        func_ov080_0217b38c();
        mAlwaysInView = 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mUnk_1d0.SetBoundsFromObject(this, &data_ov080_0217d29c, 0, &data_ov080_0217d2a8, 0);
        mUnk_5f4 = 0;
        mUnk_606 = 0;
        mFacing = func_ov000_0209acd4(this, &mPos);
        mUnk_5f6 = data_ov000_020c4ec8[mFacing];
        mUnk_5a0 = 0;
        mUnk_5a4 = MUL_FIXED12_ROUNDED(mScale.y, 0x5000);
        mUnk_5a8 = MUL_FIXED12_ROUNDED(mScale.x, 0x5000);
        mUnk_5ac = MUL_FIXED12_ROUNDED(mScale.y, 0x5000);
        mCollider.mUnk_14.mUnk_00 = mUnk_5a0;
        mCollider.mUnk_14.mUnk_04 = mUnk_5a4;
        mCollider.mUnk_14.mUnk_08 = mUnk_5a8;
        mCollider.mUnk_14.mUnk_0c = mUnk_5ac;
        s32 v2 = MUL_FIXED12_ROUNDED(mScale.y, 0x5000);
        mCenterOffset.x = 0;
        mCenterOffset.y = v2;
        mCenterOffset.z = 0;
        mUnk_5f2 = 8;
        mUnk_5fc = 0;
        mUnk_600 = 1;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_5f2 != 0) {
            mUnk_5f2--;
        } else {
            func_ov080_0217b2a8();
        }
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
            SetCurrentFunc(&data_ov080_0217dad8);
        }
        mUnk_1d0.func_01ffe778(0, 0);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void Gasagoso::func_ov080_0217aa14() {
    s32 v1 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & 0xfffff000;
    if (v1 == 0x1000 || v1 == 0x2000) {
        if (mUnk_5dc >= 0x8000) {
            mUnk_5dc = v1;
            StartSoundId(0xa1, &mPos);
        }
    }
    if (v1 == 0xe000 || v1 == 0xf000) {
        if (mUnk_5dc < 0x8000) {
            mUnk_5dc = v1;
            StartSoundId(0xa1, &mPos);
        }
    }
}

BOOL Gasagoso::func_ov080_0217a858() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_5e4 = 0;
        mUnk_5c8 = 0;
        mSpeedPerCall = 0x200;
        mUnk_5dc = 0xe000;
    } else if (v1 != -1) {
        if (func_ov080_0217b2a8() != 0) {
            mUnk_5c8 += 0x100;
            if (mUnk_5c8 >= 0x1000) {
                mUnk_5c8 = 0x1000;
            }
            mTargetVelocity.x = data_ov080_0217d284[mFacing];
            ApproachTargetVelocityX();
            AdvanceVelocityY();
            AdvancePositionByAngle();
        }
        s32 v2 = 0;
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = v2;
            v2 = 1;
        }
        if (func_ov000_02099040() != 0) {
            SetCurrentFunc(&data_ov080_0217dab0);
            mUnk_5e4 = 1;
            mUnk_5c8 = 0x1000;
        }
        if (mUnk_5e2 == 0 && mUnk_5e6 == 0) {
            if (func_ov000_02099250(0x50000, 0x50000) != 0 &&
                func_ov080_0217a3c8_inline(mCurrentFuncEntry, &data_ov080_0217dad8)) {
                if (mFacing != func_ov000_0209acd4(this, &mPos)) {
                    SetCurrentFunc(&data_ov080_0217dad0);
                } else if (v2 != 0) {
                    SetCurrentFunc(&data_ov080_0217dac8);
                }
            }
        }
        func_ov080_0217aa14();
        mUnk_3f4.mUnk_90.mUnk_08 = mUnk_5c8;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Gasagoso::func_ov080_0217a764() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        mFacing = mFacing ^ 1;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        s32 v2 = 0;
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = v2;
            v2 = 1;
        }
        if (AdvanceRotationToLimit(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0 && v2 != 0) {
            SetCurrentFunc(&data_ov080_0217dac8);
        }
        mUnk_5a0 = 0;
        mCollider.mUnk_14.mUnk_00 = mUnk_5a0;
        mCollider.mUnk_14.mUnk_04 = mUnk_5a4;
        mCollider.mUnk_14.mUnk_08 = mUnk_5a8;
        mCollider.mUnk_14.mUnk_0c = mUnk_5ac;
        func_ov080_0217aa14();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Gasagoso::func_ov080_0217a6c0() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        mVelocity.y = 0x4000;
        mVerticalAcceleration = -0x500;
        StartSoundId(0x9f, &mPos);
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
            SetCurrentFunc(&data_ov080_0217dac0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Gasagoso::func_ov080_0217a4f8() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mSpeedPerCall = 0x180;
        mUnk_5c8 = 0;
        mUnk_5e4 = 0;
        mUnk_3f4.mUnk_90.mUnk_08 = mUnk_5c8;
    } else if (v1 != -1) {
        if (func_ov080_0217b2a8() != 0) {
            mUnk_5c8 += 0x200;
            if (mUnk_5c8 >= 0x2000) {
                mUnk_5c8 = 0x2000;
            }
            mTargetVelocity.x = data_ov080_0217d27c[mFacing];
            ApproachTargetVelocityX();
            AdvanceVelocityY();
            AdvancePositionByAngle();
        }
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (func_ov000_02099040() != 0) {
            SetCurrentFunc(&data_ov080_0217dab0);
            mUnk_5e4 = 1;
            mUnk_5c8 = 0x1000;
            if (mUnk_5e6 == 0) {
                mUnk_5e6 = 0x6d;
            }
        }
        if (func_ov000_02099250(0x50000, 0x50000) == 0 &&
            func_ov080_0217a3c8_inline(mCurrentFuncEntry, &data_ov080_0217dac0)) {
            SetCurrentFunc(&data_ov080_0217dab8);
        }
        if (mUnk_5e2 == 0 && mUnk_5e6 == 0) {
            if (mFacing != func_ov000_0209acd4(this, &mPos) &&
                func_ov080_0217a3c8_inline(mCurrentFuncEntry, &data_ov080_0217dac0)) {
                SetCurrentFunc(&data_ov080_0217dab8);
            }
        }
        func_ov080_0217aa14();
        mUnk_3f4.mUnk_90.mUnk_08 = mUnk_5c8;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Gasagoso::func_ov080_0217a3c8() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mSpeedPerCall = 0x80;
        mUnk_5e4 = 0;
    } else if (v1 != -1) {
        mUnk_5c8 -= 0x100;
        if (mUnk_5c8 <= 0x1000) {
            mUnk_5c8 = 0x1000;
        }
        mTargetVelocity.x = 0;
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (func_ov000_02099040() != 0) {
            SetCurrentFunc(&data_ov080_0217dab0);
            mUnk_5e4 = 1;
            if (mUnk_5e6 == 0) {
                mUnk_5e6 = 0x6d;
            }
        }
        if (mVelocity.x == 0 && func_ov080_0217a3c8_inline(mCurrentFuncEntry, &data_ov080_0217dab8)) {
            SetCurrentFunc(&data_ov080_0217dab0);
        }
        func_ov080_0217aa14();
        mUnk_3f4.mUnk_90.mUnk_08 = mUnk_5c8;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Gasagoso::func_ov080_0217a2c8() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        mFacing = mFacing ^ 1;
        mUnk_5e2 = 0;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (AdvanceRotationToLimit(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
            if (mUnk_5e4 != 0) {
                mUnk_5e2 = 0x10;
            } else {
                mUnk_5e2 = 0;
            }
            SetCurrentFunc(&data_ov080_0217dad8);
        }
        mUnk_5a0 = 0;
        mCollider.mUnk_14.mUnk_00 = mUnk_5a0;
        mCollider.mUnk_14.mUnk_04 = mUnk_5a4;
        mCollider.mUnk_14.mUnk_08 = mUnk_5a8;
        mCollider.mUnk_14.mUnk_0c = mUnk_5ac;
        func_ov080_0217aa14();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Gasagoso::func_ov080_0217a22c() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        s32 v2 = mScale.z;
        mScale.y = 0xe66;
        mScale.z = v2;
        mUnk_5ea = 30;
        func_ov080_0217b38c();
    } else if (v1 != -1) {
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (mUnk_5ea != 0) {
            mUnk_5ea--;
        } else {
            RequestEndAndAdjustEntry(1);
        }
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceDefeatedFlightState() {
    if (mUnk_5ee != 2 && mUnk_5ee == 1) {
        func_ov080_0217b26c();
    }
    ((UnkStruct_020ccb50 *) &mUnk_4bc)->Update();
    mRotation.mUnk_04 += 0x300;
    AdvanceVelocityY();
    AdvancePosByVelocity();
    mPos.func_ov000_0209c590(&mPrevPos, mUnk_350, 1);
    mUnk_3f4.mUnk_90.func_0201feb8();
    if (mUnk_5ee == 2) {
        mUnk_4bc.mUnk_d4 = mUnk_5cc;
        if (mUnk_4bc.mUnk_e2 != 0) {
            RequestEndIfOutOfBounds(((u32) (mFlags & 2) << 15) >> 16);
        }
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceSoundStartedFlightState() {
    if (mUnk_5ee != 2 && mUnk_5ee == 1) {
        func_ov080_0217b26c();
    }
    ((UnkStruct_020ccb50 *) &mUnk_4bc)->Update();
    mRotation.mUnk_04 += 0xc00;
    AdvancePosByVelocity();
    AdvanceVelocityY();
    mUnk_3f4.mUnk_90.func_0201feb8();
    if (mUnk_5ee == 2) {
        mUnk_4bc.mUnk_d4 = mUnk_5cc;
        if (mUnk_4bc.mUnk_e2 != 0) {
            RequestEndIfOutOfBounds(((u32) (mFlags & 2) << 15) >> 16);
        }
    }
    return TRUE;
}

s32 Gasagoso::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x50a);
    void *v2 = FindSlotFileData(0x509);
    if (mUnk_3f4.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

void Gasagoso::func_ov080_0217a068(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

void WriteGasagosoNodeRotationX(NNSG3dRS *a) {
    if (a->mC[1] != 1) {
        return;
    }
    Gasagoso *v1 = (Gasagoso *) a->mRenderObj->mPtrUser;
    if (v1 == 0) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    WriteRotationMatrixX(&data_0208b6e8, v1->mNodeRotationX);
    CopyMatrix(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
}

void Gasagoso::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.SetRenderObjectCallback(a, 0, 6, 2);
}

s32 Gasagoso::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    u32 v1 = mUnk_08;
    mUnk_5ec = v1 & 0xf;
    if (mUnk_5ec != 0) {
        mUnk_5c4 = (u16) ((v1 >> 28) & 0xf);
    } else {
        mUnk_5c4 = 1;
    }
    mUnk_5d0 = (((v1 >> 4) + 5) & 0xf) << 16;
    mFlags = 0x6001;
    mUnk_2c8 = 0;
    mUnk_5ee = 0;
    mUnk_5e2 = 0;
    mUnk_5e4 = 0;
    mUnk_5e8 = 0;
    mUnk_604 = 0;
    mUnk_5f8 = 0;
    mUnk_5fa = 0x100;
    mUnk_5e6 = 0;
    mUnk_5fc = 0;
    mUnk_5fe = 0;
    mUnk_600 = 0;
    if (mUnk_5ec != 0) {
        if (mUnk_5c4 == 0) {
            mUnk_5fe = 1;
        }
    }
    SetRenderObjectCallback(WriteGasagosoNodeRotationX);
    func_ov080_0217a068(this);
    mScale.x = 0x2000;
    mScale.y = 0x2000;
    mScale.z = 0x2000;
    mCollider.func_ov000_020a47a0(this, &data_ov080_0217d2b4, 0);
    mUnk_5a0 = 0;
    mUnk_5a4 = MUL_FIXED12_ROUNDED(mScale.y, 0x1000);
    mUnk_5a8 = MUL_FIXED12_ROUNDED(mScale.x, 0x6000);
    mUnk_5ac = MUL_FIXED12_ROUNDED(mScale.y, 0x7000);
    mCollider.mUnk_14.mUnk_00 = mUnk_5a0;
    mCollider.mUnk_14.mUnk_04 = mUnk_5a4;
    mCollider.mUnk_14.mUnk_08 = mUnk_5a8;
    mCollider.mUnk_14.mUnk_0c = mUnk_5ac;
    mUnk_602 = 0;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x10000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = -0x8000;
    s32 v4 = MUL_FIXED12_ROUNDED(mScale.y, 0x1000);
    mCenterOffset.x = 0;
    mCenterOffset.y = v4;
    mCenterOffset.z = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    if (mUnk_5c4 != 0) {
        mEndBoundsSize.mUnk_04 = 0x20;
        mEndBoundsSize.mUnk_08 = 0x80;
        mBoundsOffset.mUnk_04 = 0;
        mBoundsOffset.mUnk_08 = 0;
        mViewBoundsSize.mUnk_04 = 0;
        mViewBoundsSize.mUnk_08 = 0;
    } else {
        mEndBoundsSize.mUnk_04 = 0x20;
        mEndBoundsSize.mUnk_08 = 0x100;
        mBoundsOffset.mUnk_04 = 0;
        mBoundsOffset.mUnk_08 = 0x80;
        mViewBoundsSize.mUnk_04 = 0;
        mViewBoundsSize.mUnk_08 = 0;
    }
    UnkStruct_02039208 v2(mPos.x, mPos.y + 0x8000, mPos.z - 0x20000);
    mUnk_5cc = 0x40000;
    mUnk_5d4 = mUnk_5cc;
    UnkStruct_02039208 v3;
    mUnk_5b0.x = v2.x;
    mUnk_5b0.y = v2.y;
    mUnk_5b0.z = v2.z;
    ((UnkStruct_020ccb50 *) &mUnk_4bc)->InitAtPosition(&v2);
    mUnk_4bc.mUnk_bc = data_ov080_0217d6c0_inline();
    mUnk_4bc.mUnk_d4 = 0x40000;
    ((UnkStruct_020ccb50 *) &mUnk_4bc)->Update();
    v3 = ((UnkStruct_020ccb50 *) &mUnk_4bc)->GetOffsetPosition();
    mPos.x = v3.x;
    mPos.y = v3.y;
    mRotation.mUnk_04 = 0x3c00;
    mNodeRotationX = -0x3000;
    mUnk_3f4.func_02019440(1, 0, 0x800, 0);
    if (mUnk_5fe != 0) {
        SetCurrentFunc(&data_ov080_0217daa0);
    } else {
        SetCurrentFunc(&data_ov080_0217db08);
    }
    return TRUE;
}

BOOL Gasagoso::AdvanceNormalState() {
    if (mUnk_5fe == 0) {
        ((UnkStruct_020ccb50 *) &mUnk_4bc)->Update();
    }
    if (mUnk_5ee != 2) {
        if (mUnk_5ee == 1) {
            func_ov080_0217b26c();
        }
        UnkStruct_02039208 v1;
        v1 = ((UnkStruct_020ccb50 *) &mUnk_4bc)->GetOffsetPosition();
        if (mUnk_5ee == 0) {
            mPos.x = v1.x;
            mPos.y = v1.y;
        }
    }
    if (mUnk_5e6 != 0) {
        mUnk_5e6--;
    }
    if (mUnk_5e2 != 0) {
        mUnk_5e2--;
    }
    if (mUnk_5f8 != 0) {
        mUnk_5f8--;
    }
    AdvanceCurrentFuncOrDefault();
    mUnk_4bc.mUnk_d4 = mUnk_5cc;
    func_ov080_0217b3cc();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void Gasagoso::func_v67() {
    if (mUnk_4bc.mUnk_e2 == 0) {
        ((UnkStruct_020ccb50 *) &mUnk_4bc)->FlushAndDraw();
    }
}

const Unk0216c014 data_ov080_0217d29c = {0, 0, 0};
const Unk0216c014 data_ov080_0217d2a8 = {0, 0x10000, 0x7000};
const Unk020a47a0 data_ov080_0217d2b4 = {0, 0x1000, 0x6000, 0x7000, 4, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};
Unk0204c9a4W data_ov080_0217d6e0 = {{func_ov080_0217b880, 0x75, 0x87}, LoadGasagosoFiles};
