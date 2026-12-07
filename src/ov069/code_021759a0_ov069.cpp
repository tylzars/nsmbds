#include "ov069/code_021759a0_ov069.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "code_01ffe660.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02022a50.h"
#include "ov069/unk_types.h"
#include "ov010/code_02108bec.h"
#include "main/code_0201a834.h"
#include "main/code_0201fb30.h"
#include "main/code_02021d78.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_020204d0.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"

static inline s32 func_ov069_0217743c_inline(s32 a) {
    return a < 0 ? -a : a;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

Process *func_ov069_02178148() {
    return new UnkStruct_02178464;
}

BOOL func_ov069_021780e4() {
    func_02009c64(0x50f, 0);
    func_02009c64(0x512, 0);
    func_02009c64(0x50d, 0);
    func_02009c64(0x50e, 0);
    func_02009c64(0x511, 0);
    return TRUE;
}

BOOL UnkStruct_02178464::SetCurrentFunc(Unk02178464Fn *newFuncEntry) {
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

void UnkStruct_02178464::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov069_02178598);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_02178464::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    UnkStruct_020a4820 *v1 = a;
    UnkStruct_02178464 *v2 = (UnkStruct_02178464 *) v1->mUnk_04;
    u8 v5;
    s32 v3 = v1->mUnk_64[0];
    s32 v4 = v1->mUnk_3c[0];
    s32 v6;
    if (v2->mUnk_6f8 == 0 && v3 < 0) {
        v6 = v3 * 2;
        if (v6 < 0) {
            v6 = -v6;
        }
        if (v6 < 0x8000) {
            if (((SlotPlayer *) b)->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
                RequestStomp(b);
            }
            return;
        }
    }
    v5 = 0;
    v6 = v3 * 2;
    if (v6 < 0) {
        v6 = -v6;
    }
    if (v6 < 0x8000) {
        if (v2->mVelocity.y < 0) {
            if (GetBlueShellSlideKind(b) != 1) {
                b->func_v25(this, 0, 0x4000, 0);
            }
        } else {
            v5++;
        }
    } else {
        v5++;
    }
    v2->mUnk_6e8 = 1;
    if (v5 == 0) {
        return;
    }
    SlotPlayer *p = (SlotPlayer *) b;
    p->mMoveSpeed = 0;
    TryAddClampedPosX(p, -v4 * 2);
}

void UnkStruct_02178464::ResolveEnemyContact(UnkStruct_020a4820 *a, ReactiveObject *b) {
    s32 v2 = mCollider.mUnk_3c[4];
    u8 v1 = mFacing;
    if ((v1 == 1 && v2 > 0) || (v1 == 0 && v2 < 0)) {
        Unk02178464Fn *v3 = mCurrentFuncEntry;
        BOOL e = v3 == &data_ov069_021785c0;
        if (e) {
            SetCurrentFunc(&data_ov069_021785b0);
        }
    }
}

void UnkStruct_02178464::ReactToStomp() {
    UnkStruct_02039208 v1(mPos);
    v1.y += 0x10000;
    func_02022244(v1);
    func_ov069_02177b84();
    mUnk_5a4.RemoveFromList();
    mCollider.func_ov000_020a4658();
    RequestEndAndAdjustEntry(1);
}

void UnkStruct_02178464::ReactToPowerThreeContact() {
    func_ov069_02177c08();
    if (mUnk_6f8 == 0) {
        mUnk_5a4.RemoveFromList();
    } else {
        mUnk_61c.func_ov000_020ab350();
    }
    func_020200d4(mOwnerSlot, 10);
    ReactiveObject::ReactToBlueShellSlide();
}

void UnkStruct_02178464::ReactToGroundPoundDive() {}

void UnkStruct_02178464::ReactToProjectile() {}

void UnkStruct_02178464::ReactToBlueShellSlide() {
    if (mUnk_6f8 == 0) {
        mUnk_5a4.RemoveFromList();
    } else {
        mUnk_61c.func_ov000_020ab350();
    }
    ReactiveObject::ReactToBlueShellSlide();
}

void UnkStruct_02178464::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    mUnk_5a4.RemoveFromList();
    mUnk_61c.func_ov000_020ab350();
    ReactiveObject::StartDefeatedFlight(a, b, c, d);
}

void UnkStruct_02178464::func_ov069_02177c08() {
    u16 v1 = mUnk_6f8;
    if (v1 == 0) {
        return;
    }
    s32 v2 = mUnk_6c4.y - 0x8000 + mUnk_6d8;
    while (v1 != 0) {
        s32 v3 = v1 << 12;
        func_ov000_0209ee64(mPos.x - 0x8000, v2 + (s32) (((s64) v3 * 0x10000 + 0x800) >> 12), 2, 1, 0, mOwnerSlot, 0);
        v1--;
    }
    mUnk_6f8 = 0;
    mUnk_61c.func_ov000_020ab350();
    mUnk_5a4.SetupFromRecord(this, &data_ov069_02178444, &mScale);
    mUnk_5a4.mUnk_51 = 1;
    mUnk_5a4.AddToList();
    mUnk_61c.func_ov000_020ab350();
}

void UnkStruct_02178464::func_ov069_02177b84() {
    if (mUnk_6e0 == 0) {
        return;
    }
    UnkStruct_02039208 v1(mPos.x, mPos.y + 0x10000, 0);
    func_ov000_0209e49c(&v1, data_ov069_021781f4[mUnk_6e0], mOwnerSlot, 0x30000000, 1, 0);
}

void func_ov069_02177adc(UnkStruct_02178464 *a, SlotPlayer *b) {
    BOOL v1 = b->mGroup == 1;
    if (v1 == 0) {
        return;
    }
    a->mUnk_6fe = 8;
    s8 v2 = b->mPower;
    if (v2 == 4) {
        return;
    }
    if ((b->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
        if (v2 == 0) {
            a->mUnk_6ec = 0x10;
        } else {
            a->mUnk_6ec = 1;
        }
        a->mOwnerSlot = b->mOwnerSlot;
        Unk02178464Fn *v3 = a->mCurrentFuncEntry;
        BOOL e = v3 == &data_ov069_02178580;
        if (e) {
            a->mVelocity.y = -0x2000;
        }
    } else if (v2 == 3) {
        a->mUnk_6ec = 1;
        a->mOwnerSlot = b->mOwnerSlot;
    }
}

void func_ov069_02177a7c(UnkStruct_02178464 *a, SlotPlayer *b) {
    BOOL v1 = b->mGroup == 1;
    if (v1 == 0) {
        return;
    }
    s8 v2 = b->mPower;
    if (v2 == 3) {
        a->mUnk_6ea = 1;
    } else if (v2 == 5) {
        if (GetBlueShellSlideKind(b) != 0) {
            a->mUnk_6ea = 2;
        }
    }
}

void UnkStruct_02178464::func_ov069_02177864() {
    s32 a;
    if (mUnk_6ea != 0) {
        func_ov069_02177c08();
    }
    if (mUnk_6ee != 0) {
        return;
    }
    if (mUnk_6fe != 0) {
        SlotPlayer *v1 = GetObjectBySlot(gCurrentSlot);
        if ((v1->mUnk_1d0.mContactFlags & 0xe000) != 0) {
            if (mVelocity.y > 0) {
                mVelocity.y = -0x2000;
            }
        }
    }
    if (mUnk_6ec == 0) {
        return;
    }
    if (mUnk_6f8 == 0) {
        return;
    }
    mUnk_6f8--;
    mUnk_6ee = mUnk_6ec;
    s32 v2 = mUnk_6f8 << 12;
    s32 v3 = mUnk_6d8 + (mUnk_6c4.y - mPos.y);
    v3 += (s32) ((s64) v2 * 0x10000 + 0x800 >> 12);
    v3 -= 0x8000;
    a = mPos.y;
    a += v3;
    func_ov000_0209ee64(mPos.x - 0x8000, a, 2, 1, 0, mOwnerSlot, 0);
    Unk02178464Fn *v5 = mCurrentFuncEntry;
    BOOL e1 = v5 == &data_ov069_02178590;
    if (!e1) {
        BOOL e2 = v5 == &data_ov069_02178588;
        if (!e2) {
            BOOL e3 = v5 == &data_ov069_02178580;
            if (!e3) {
                SetCurrentFunc(&data_ov069_021785a0);
            }
        }
    }
    if (mUnk_6f8 == 0) {
        mUnk_61c.func_ov000_020ab350();
        mUnk_5a4.SetupFromRecord(this, &data_ov069_02178444, &mScale);
        mUnk_5a4.mUnk_51 = 1;
        mUnk_5a4.AddToList();
    }
    Unk02178464Fn *v6 = mCurrentFuncEntry;
    BOOL e4 = v6 == &data_ov069_02178598;
    if (e4) {
        func_ov069_02177600();
    } else {
        func_ov069_021774ec();
    }
}

void UnkStruct_02178464::func_ov069_02177718() {
    u8 v2 = 0;
    Unk0201b0e8B *v1 = mUnk_5a4.mUnk_10;
    while (v1 != 0) {
        SlotPlayer *v3 = (SlotPlayer *) v1->mUnk_04;
        if (v3->mGroup == 1) {
            mUnk_6fe = 8;
            s8 v4 = v3->mPower;
            if (v4 != 4) {
                if ((v3->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
                    if (mUnk_6ee == 0) {
                        v2++;
                        mOwnerSlot = v3->mOwnerSlot;
                    }
                } else if (v4 == 3) {
                    v2++;
                    mOwnerSlot = v3->mOwnerSlot;
                }
            }
        }
        v1 = v1->mUnk_0c;
    }
    if (v2 == 0) {
        return;
    }
    if (mUnk_6f8 != 0) {
        return;
    }
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    UnkStruct_02039208 v5(mPos);
    v5.y += 0x10000;
    func_02022244(v5);
    func_ov069_02177b84();
    mUnk_5a4.RemoveFromList();
    mCollider.func_ov000_020a4658();
    RequestEndAndAdjustEntry(1);
}

void UnkStruct_02178464::func_ov069_02177600() {
    u16 v1 = mUnk_6f8;
    if (v1 != 0) {
        mUnk_688.mUnk_00 = -0x8000;
        s32 v2 = mUnk_6f8 << 12;
        mUnk_688.mUnk_04 = (s32) (((s64) v2 * 0x10000 + 0x800) >> 12) + 0x10000;
        mUnk_688.mUnk_08 = 0x8000;
        mUnk_688.mUnk_0c = 0x10000;
        mUnk_61c.func_ov000_020ab7b8(this, &mUnk_688, 0, 0, &mScale);
        s32 v3 = mUnk_6f8 << 12;
        mUnk_6b4.mUnk_08 = (s32) (((s64) v3 * 0x10000 + 0x800) >> 12) + 0xc000;
    } else {
        mUnk_5a4.func_0201bc30(mUnk_6c4.y - mPos.y + data_ov069_0217821c[v1], mScale.y);
        mUnk_6b4.mUnk_08 = 0x10000;
    }
}

void UnkStruct_02178464::func_ov069_021774ec() {
    u16 v1 = mUnk_6f8;
    if (v1 != 0) {
        s32 v2 = v1 << 12;
        s32 v3 = mUnk_6d8 + (mUnk_6c4.y - mPos.y);
        mUnk_688.mUnk_04 = v3 + (s32) (((s64) v2 * 0x10000 + 0x800) >> 12);
        mUnk_688.mUnk_0c = v3;
        mUnk_61c.func_ov000_020ab7b8(this, &mUnk_688, 0, 0, &mScale);
        s32 v4 = mUnk_6f8 << 12;
        mUnk_6b4.mUnk_08 = (s32) (((s64) v4 * 0x10000 + 0x800) >> 12) + 0xc000;
    } else {
        mUnk_5a4.func_0201bc30(mUnk_6c4.y - mPos.y + data_ov069_02178208[v1], mScale.y);
        mUnk_6b4.mUnk_08 = 0x10000;
    }
}

BOOL UnkStruct_02178464::func_ov069_021774a0() {
    if (mUnk_6fa != 0) {
        if (AdvanceRotationToLimit(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
            mUnk_6fa = 0;
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_02178464::func_ov069_0217743c(s32 a, s32 b) {
    UnkStruct_02039208 *v4 = &GetCurrentSlotObject()->mPos;
    s32 x = v4->x;
    s32 y = v4->y;
    s32 v2 = func_ov069_0217743c_inline(x - mPos.x);
    s32 v3 = y - mPos.y;
    UnkStruct_02039208 v5 = mPos;
    if (v2 < a) {
        if (func_ov069_0217743c_inline(v3) < b) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_02178464::func_ov069_02177424() {
    return mUnk_6fe != 0;
}

BOOL UnkStruct_02178464::func_ov069_02177370(s32 a) {
    if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
        if ((s32) data_02088b94[2] > 0) {
            if (a != 0) {
                Unk02178464Fn *v1 = mCurrentFuncEntry;
                BOOL e = v1 == &data_ov069_02178598;
                if (e && mUnk_6fe == 0) {
                    mVelocity.y = 0x4000;
                } else {
                    mVelocity.y = 0x6000;
                }
                if (mUnk_6f8 == 0) {
                    mUnk_5a4.mUnk_4e |= 0x2000;
                }
                CreateEmitterAt(0xa0, &mPos);
                mUnk_700 = 1;
            }
            return TRUE;
        }
    }
    return FALSE;
}

void UnkStruct_02178464::func_ov069_02177320() {
    if (mUnk_700 == 0) {
        return;
    }
    CreateEmitterAt(0xa0, &mPos);
    mUnk_700 = 0;
    if (mUnk_6f8 == 0) {
        mUnk_5a4.mUnk_4e &= ~0x2000;
    }
}

void UnkStruct_02178464::func_ov069_021772f0() {
    if (mUnk_6fe == 0) {
        return;
    }
    SetCurrentFunc(&data_ov069_02178588);
    mUnk_3f4.mUnk_90.mUnk_04 = 0;
}

void UnkStruct_02178464::func_ov069_0217723c() {
    SlotPlayer *v1;
    s32 v5;
    s32 v2;
    s8 v3;
    s32 v4;
    UnkStruct_02039208 *v6;

    if (mUnk_6f8 == 0) {
        return;
    }
    if (mUnk_6e8 == 0) {
        return;
    }
    v1 = GetCurrentSlotObject();
    v6 = &v1->mPos;
    v2 = v6->x + v1->mCollider.mUnk_14.mUnk_00;
    v3 = v1->mPower;
    v4 = 0;
    if (v3 == 3) {
        return;
    }
    if (v3 != 4) {
        v4 = 1;
    }
    if (mPos.y - 0x4000 >= v6->y) {
        return;
    }
    v5 = v2 - mPos.x;
    if (v5 < 0) {
        v5 = -v5;
    }
    if (v5 > data_ov069_021781e4[v4]) {
        return;
    }
    if (v2 > mPos.x) {
        mVelocity.x = -0x4000;
    } else {
        mVelocity.x = 0x4000;
    }
    mSpeedPerCall = 0x200;
    mTargetVelocity.x = 0;
}

BOOL UnkStruct_02178464::func_ov069_02177110() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.StartAnimation(0, 0, 0x800, 0);
        mVelocity.x = 0;
    } else if (v1 != -1) {
        if (mUnk_6f4 != 0) {
            mUnk_6f4--;
        }
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
            func_ov069_02177320();
        }
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0 && mUnk_6f4 == 0) {
            if (func_ov069_0217743c(0x50000, 0x60000) != 0) {
                SetCurrentFunc(&data_ov069_02178590);
            }
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            mVelocity.x = 0;
        }
        func_ov069_0217723c();
        func_ov069_02177600();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_02176f84() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.StartAnimation(2, 0, 0x800, 0);
    } else if (v1 != -1) {
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
            func_ov069_02177320();
        }
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0 && mUnk_6fe == 0) {
            if (func_ov069_02177370(0) != 0) {
                SetCurrentFunc(&data_ov069_02178588);
            }
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            mVelocity.x = 0;
        }
        if (func_ov069_0217743c(0x50000, 0x60000) == 0) {
            Unk02178464Fn *v2 = mCurrentFuncEntry;
            BOOL e1 = v2 == &data_ov069_02178590;
            if (e1) {
                SetCurrentFunc(&data_ov069_02178598);
            }
        }
        if (mUnk_6fe != 0) {
            Unk02178464Fn *v3 = mCurrentFuncEntry;
            BOOL e2 = v3 == &data_ov069_02178590;
            if (e2) {
                SetCurrentFunc(&data_ov069_02178588);
            }
        }
        func_ov069_0217723c();
        StartSoundIdUnlessRunning(0xb2, &mPos);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_02176d0c() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.StartAnimation(3, 0x40000000, 0x800, 0);
        mUnk_702 = 0;
        if (mUnk_6fe == 0) {
            mUnk_3f4.mUnk_90.mUnk_04 = mUnk_3f4.mUnk_90.func_0201fe88() << 12;
            mUnk_702 = 1;
        }
        func_ov069_021774ec();
    } else if (v1 == -1) {
        mUnk_702 = 0;
    } else {
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        u8 v2 = 0;
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
            v2 = mUnk_700;
            func_ov069_02177320();
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            mVelocity.x = 0;
        }
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            func_ov069_02177370(1);
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_6a4.mUnk_00 = 0;
                mUnk_6a4.mUnk_04 = (((s64) mScale.y * 0xc000 + 0x800) >> 12);
                mUnk_6a4.mUnk_08 = (((s64) mScale.x * 0x8000 + 0x800) >> 12);
                mUnk_6a4.mUnk_0c = (((s64) mScale.y * 0xc000 + 0x800) >> 12);
                mCollider.mUnk_14.mUnk_00 = mUnk_6a4.mUnk_00;
                mCollider.mUnk_14.mUnk_04 = mUnk_6a4.mUnk_04;
                mCollider.mUnk_14.mUnk_08 = mUnk_6a4.mUnk_08;
                mCollider.mUnk_14.mUnk_0c = mUnk_6a4.mUnk_0c;
                if (mUnk_702 != 0) {
                    SetCurrentFunc(&data_ov069_02178580);
                } else if (mUnk_6fe != 0 || v2 != 0 || mUnk_700 == 0) {
                    SetCurrentFunc(&data_ov069_021785c8);
                    mUnk_6f2 = 4;
                } else {
                    SetCurrentFunc(&data_ov069_02178580);
                }
            } else {
                StartSoundIdUnlessRunning(0xb2, &mPos);
            }
        }
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_02176bd0() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mFacing = func_ov000_0209acd4(this, &mPos);
        mUnk_6fa = 1;
        mVelocity.x = data_ov069_021781d4[mFacing];
        mVelocity.y = 0x6000;
        CreateEmitterAt(0xa0, &mPos);
        StartSoundId(0xb1, &mPos);
        if (mUnk_6f8 == 0) {
            mUnk_5a4.mUnk_4e |= 0x2000;
        }
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.x = 0;
            mVelocity.y = 0;
            SetCurrentFunc(&data_ov069_021785d0);
            CreateEmitterAt(0xa0, &mPos);
            if (mUnk_6f8 == 0) {
                mUnk_5a4.mUnk_4e &= ~0x2000;
            }
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            mVelocity.x = 0;
        }
        func_ov069_021774a0();
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_02176ad4() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.StartAnimation(1, 0x40000000, 0x800, 0);
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                if (mUnk_6fe != 0) {
                    SetCurrentFunc(&data_ov069_021785c8);
                    mUnk_6f2 = 0x80;
                } else {
                    SetCurrentFunc(&data_ov069_021785a8);
                }
            }
        }
        func_ov069_021774a0();
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_021769ac() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.StartAnimation(4, 0, 0x800, 0);
        mVelocity.x = 0;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
            func_ov069_02177320();
        }
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            if (mUnk_6f2 != 0) {
                mUnk_6f2--;
            }
            if (mUnk_6f2 == 0) {
                SlotPlayer *v2 = FindNearestSlotObject(0, 0);
                u8 v3 = v2->mFacing;
                if (v3 == mFacing && mRotation.mUnk_06 != 0) {
                    SetCurrentFunc(&data_ov069_021785c0);
                } else {
                    SetCurrentFunc(&data_ov069_021785b8);
                    mFacing = v3;
                }
            }
        }
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_021767b0() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.StartAnimation(5, 0, 0x1000, 0);
        mVelocity.x = data_ov069_021781dc[mFacing];
        mVelocity.y = 0;
        mUnk_6dc = 0;
        mUnk_6f0 = ((func_ov000_0209a0e8() >> 16) & 0x1f) + 0x30;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        BOOL v2 = FALSE;
        if (mUnk_1d0.func_ov000_020a917c() == 0) {
            v2 = TRUE;
            mPos.x = mPrevPos.x;
        } else {
            mVelocity.y = 0;
            func_ov069_02177320();
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            v2 = TRUE;
        }
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            if (mUnk_6f0 != 0) {
                mUnk_6f0--;
            }
            if (func_ov069_02177424() == 0) {
                SetCurrentFunc(&data_ov069_021785b0);
            }
            if (v2 != 0) {
                Unk02178464Fn *v3 = mCurrentFuncEntry;
                BOOL e = v3 == &data_ov069_021785c0;
                if (e) {
                    SetCurrentFunc(&data_ov069_021785b0);
                }
            } else if (mUnk_6f0 == 0) {
                Unk02178464Fn *v4 = mCurrentFuncEntry;
                BOOL f = v4 == &data_ov069_021785c0;
                if (f) {
                    SetCurrentFunc(&data_ov069_021785c8);
                    mUnk_6f2 = 0x10;
                }
            }
            s32 v5 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
            if (v5 == 0x1000 || v5 == 0xd000) {
                if (mUnk_6dc != v5) {
                    StartSoundId(0xb0, &mPos);
                    mUnk_6dc = v5;
                }
            }
        }
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_021766cc() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        mFacing = mFacing ^ 1;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
            func_ov069_02177320();
        }
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            if (AdvanceRotationToLimit(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
                SetCurrentFunc(&data_ov069_021785c0);
                mUnk_6f0 = ((func_ov000_0209a0e8() >> 16) & 0x1f) + 0x30;
            }
        }
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_02176618() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
            func_ov069_02177320();
        }
        if (func_020433f8(&mRotation.mUnk_06, 0, 0x400) != 0 && (mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            SetCurrentFunc(&data_ov069_021785a8);
        }
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_02176424() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        mUnk_3f4.StartAnimation(3, 0x40000000, -0x800, mUnk_3f4.mUnk_90.func_0201fe88());
        mUnk_6a4.mUnk_00 = 0;
        mUnk_6a4.mUnk_04 = (((s64) mScale.y * 0x8000 + 0x800) >> 12);
        mUnk_6a4.mUnk_08 = (((s64) mScale.x * 0x8000 + 0x800) >> 12);
        mUnk_6a4.mUnk_0c = (((s64) mScale.y * 0x8000 + 0x800) >> 12);
        mCollider.mUnk_14.mUnk_00 = mUnk_6a4.mUnk_00;
        mCollider.mUnk_14.mUnk_04 = mUnk_6a4.mUnk_04;
        mCollider.mUnk_14.mUnk_08 = mUnk_6a4.mUnk_08;
        mCollider.mUnk_14.mUnk_0c = mUnk_6a4.mUnk_0c;
        StartSoundId(0xaf, &mPos);
        mUnk_6f6 = 8;
    } else if (v1 != -1) {
        if (mUnk_6f6 != 0) {
            mUnk_6f6--;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
            func_ov069_02177320();
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && (mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            Unk02178464Fn *v3 = mCurrentFuncEntry;
            BOOL e = v3 == &data_ov069_021785a8;
            if (e) {
                SetCurrentFunc(&data_ov069_02178598);
                mUnk_6f4 = 0x18;
            }
        }
        func_ov069_021774ec();
        if (mUnk_6f6 == 0) {
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_021762c8() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mUnk_3f4.StartAnimation(3, 0x40000000, 0x800, 0);
        mUnk_6f2 = 0x30;
        mUnk_6fc = 0;
    } else if (v1 == -1) {
        mScale.y = 0x1000;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (mUnk_6f2 != 0) {
            mUnk_6f2--;
        }
        if (mUnk_6f2 == 0) {
            if (mRotation.mUnk_06 == data_ov000_020c4ec8[0] || mRotation.mUnk_06 == data_ov000_020c4ec8[1]) {
                SlotPlayer *v2 = FindNearestSlotObject(0, 0);
                if (v2->mFacing == mFacing) {
                    SetCurrentFunc(&data_ov069_021785c0);
                } else {
                    SetCurrentFunc(&data_ov069_021785b8);
                }
            } else {
                u8 v3 = mFacing;
                SetCurrentFunc(&data_ov069_021785b8);
                mFacing = v3;
            }
        }
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::AdvanceDefeatedFlightState() {
    AdvanceVelocityY();
    AdvancePosByVelocity();
    AdvanceVisualsAfterMove();
    RequestEndIfOutOfBounds(((u32) (mFlags & 2) << 15) >> 16);
    return TRUE;
}

s32 UnkStruct_02178464::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x50f);
    void *v2 = FindSlotFileData(0x50d);
    if (mUnk_3f4.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_4bc.InitModelRenderObject(FindSlotFileData(0x512), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_54c.func_02018cf4(&mUnk_3f4.mRenderObject, FindSlotFileData(0x50e), 0, mUnk_3f4.mUnk_5c) == 0) {
        return FALSE;
    }
    return mUnk_578.func_02018cf4(&mUnk_4bc.mRenderObject, FindSlotFileData(0x511), 0, mUnk_4bc.mUnk_5c) != 0;
}

s32 UnkStruct_02178464::TryInitOnCreate() {
    if (func_v13(0xc0, data_0208b720) == 0) {
        return FALSE;
    }
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x400);
    func_0205a2d8(mUnk_4bc.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_4bc.mUnk_58, 1, 0x400);
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    u32 v1 = mUnk_08;
    mUnk_6e0 = (v1 >> 8) & 0xf;
    u8 v2 = (v1 >> 4) & 0xf;
    if (v2 >= 2) {
        v2 = 1;
    }
    mUnk_54c.func_02018c3c(v2);
    mUnk_578.func_02018c3c(1);
    mUnk_6f8 = v1 & 0xf;
    if (mUnk_6f8 == 0) {
        mUnk_6f8 = 1;
    }
    mUnk_6d8 = 0x4000;
    mUnk_688.mUnk_00 = -0x8000;
    s32 v3 = mUnk_6f8 << 12;
    mUnk_688.mUnk_04 = (s32) (((s64) v3 * 0x10000 + 0x800) >> 12) + 0x10000;
    mUnk_688.mUnk_08 = 0x8000;
    mUnk_688.mUnk_0c = 0x10000;
    mUnk_688.mUnk_10 = func_ov069_02177adc;
    mUnk_688.mUnk_14 = 0;
    mUnk_688.mUnk_18 = (Unk020abcfcFn) func_ov069_02177a7c;
    mUnk_61c.func_ov000_020ab7b8(this, &mUnk_688, 0, 0, &mScale);
    mUnk_61c.func_ov000_020ab3b4();
    mUnk_6b4.mUnk_00 = 1;
    mUnk_6b4.mUnk_04 = 0x8000;
    s32 v4 = mUnk_6f8 << 12;
    mUnk_6b4.mUnk_08 = (s32) (((s64) v4 * 0x10000 + 0x800) >> 12) + 0xc000;
    mUnk_6b4.mUnk_0c = 0xc000;
    mUnk_1d0.SetBoundsFromObject(this, (const Unk0216c014 *) data_ov069_021781ec, 0, (Unk0216c014 *) &mUnk_6b4, 0);
    mCollider.func_ov000_020a47a0(this, &data_ov069_02178230, 0);
    mCollider.func_ov000_020a46bc();
    mUnk_6a4.mUnk_00 = 0;
    mUnk_6a4.mUnk_04 = (((s64) mScale.y * 0x8000 + 0x800) >> 12);
    mUnk_6a4.mUnk_08 = (((s64) mScale.x * 0x8000 + 0x800) >> 12);
    mUnk_6a4.mUnk_0c = (((s64) mScale.y * 0x8000 + 0x800) >> 12);
    mCollider.mUnk_14.mUnk_00 = mUnk_6a4.mUnk_00;
    mCollider.mUnk_14.mUnk_04 = mUnk_6a4.mUnk_04;
    mCollider.mUnk_14.mUnk_08 = mUnk_6a4.mUnk_08;
    mCollider.mUnk_14.mUnk_0c = mUnk_6a4.mUnk_0c;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = -0x1000;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x10000;
    mCenterOffset.z = 0;
    mVerticalAcceleration = -0x400;
    mEndBoundsSize.mUnk_04 = 0x80;
    mEndBoundsSize.mUnk_08 = 0x80;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0x40;
    mViewBoundsSize.mUnk_04 = 0;
    mViewBoundsSize.mUnk_08 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mUnk_6fa = 0;
    mUnk_6f0 = 0;
    mUnk_6f2 = 0;
    mUnk_6f4 = 0;
    mUnk_6ee = 0;
    mUnk_6ec = 0;
    mUnk_6fe = 0;
    mUnk_6e4 = 1;
    mUnk_700 = 0;
    mUnk_6ea = 0;
    mUnk_6e8 = 0;
    mRotation.mUnk_06 = 0;
    SetCurrentFunc(&data_ov069_02178598);
    return TRUE;
}

BOOL UnkStruct_02178464::AdvanceNormalState() {
    if (mUnk_6ee != 0) {
        mUnk_6ee--;
    }
    if (mUnk_6fe != 0) {
        mUnk_6fe--;
    }
    Unk02178464Fn *v1 = mCurrentFuncEntry;
    BOOL e1 = v1 == &data_ov069_02178580;
    if (!e1) {
        BOOL e2 = v1 == &data_ov069_02178590;
        if (!e2) {
            BOOL e3 = v1 == &data_ov069_02178588;
            if (!e3) {
                BOOL e4 = v1 == &data_ov069_021785d0;
                if (!e4) {
                    BOOL e5 = v1 == &data_ov069_021785a0;
                    if (!e5) {
                        if (func_ov069_02177370(1) != 0) {
                            func_ov069_021772f0();
                        }
                    }
                }
            }
        }
    }
    if (mUnk_6f8 == 0) {
        func_ov069_02177718();
    } else {
        func_ov069_02177864();
    }
    AdvanceCurrentFuncOrDefault();
    if (mUnk_6f8 == 0) {
        mUnk_5a4.RefreshPointsFromOwner();
    } else {
        mUnk_61c.func_ov000_020ab2cc();
    }
    RequestEndIfOutOfBounds(0);
    mUnk_6ec = 0;
    mUnk_6ea = 0;
    mUnk_6e8 = 0;
    return TRUE;
}

s32 UnkStruct_02178464::Release() {
    if (mUnk_6f8 == 0) {
        mUnk_5a4.RemoveFromList();
    } else {
        mUnk_61c.func_ov000_020ab350();
    }
    return TRUE;
}

void UnkStruct_02178464::RefreshNodePositionsAfterDraw() {
    mUnk_3f4.TryGetNodePosition(5, &mUnk_6c4);
    if (mUnk_6f8 != 0) {
        UnkStruct_02039208 v1 = mUnk_6c4;
        s32 v3 = v1.y + mUnk_6d8;
        v1.y = v3 + mUnk_4ac.mUnk_08;
        s32 v2 = 0;
        while (v2 < mUnk_6f8) {
            func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
            func_02044888(&data_0208b6e8, mRotation.mUnk_06);
            func_020448b4(&data_0208b6e8, mRotation.mUnk_04);
            func_0204485c(&data_0208b6e8, mRotation.mUnk_08);
            mUnk_4bc.mUnk_60 = data_0208b6e8;
            mUnk_4bc.DrawWithScale(&mScale);
            v1.y += 0x10000;
            v2++;
        }
    }
}

static inline Unk02178464Fn func_ov069_02177110_inline();
static inline Unk02178464Fn func_ov069_02176f84_inline();
static inline Unk02178464Fn func_ov069_02176d0c_inline();
static inline Unk02178464Fn func_ov069_02176bd0_inline();
static inline Unk02178464Fn func_ov069_02176ad4_inline();
static inline Unk02178464Fn func_ov069_021769ac_inline();
static inline Unk02178464Fn func_ov069_021767b0_inline();
static inline Unk02178464Fn func_ov069_021766cc_inline();
static inline Unk02178464Fn func_ov069_02176618_inline();
static inline Unk02178464Fn func_ov069_02176424_inline();
static inline Unk02178464Fn func_ov069_021762c8_inline();

Unk02178464Fn data_ov069_02178598 = func_ov069_02177110_inline();
const s32 data_ov069_0217821c[5] = {0x3000, 0x14000, 0x24000, 0x34000, 0x44000};
const s32 data_ov069_021781dc[2] = {0x1000, -0x1000};
Unk02178464Fn data_ov069_02178590 = func_ov069_02176f84_inline();
Unk02178464Fn data_ov069_02178588 = func_ov069_02176d0c_inline();
Unk02178464Fn data_ov069_02178580 = func_ov069_02176bd0_inline();
Unk02178464Fn data_ov069_021785d0 = func_ov069_02176ad4_inline();
Unk02178464Fn data_ov069_021785c8 = func_ov069_021769ac_inline();
Unk02178464Fn data_ov069_021785c0 = func_ov069_021767b0_inline();
Unk02178464Fn data_ov069_021785b8 = func_ov069_021766cc_inline();
Unk02178464Fn data_ov069_021785b0 = func_ov069_02176618_inline();
Unk02178464Fn data_ov069_021785a8 = func_ov069_02176424_inline();
Unk02178464Fn data_ov069_021785a0 = func_ov069_021762c8_inline();
static inline Unk02178464Fn func_ov069_021769ac_inline() {
    return &UnkStruct_02178464::func_ov069_021769ac;
}

static inline Unk02178464Fn func_ov069_021767b0_inline() {
    return &UnkStruct_02178464::func_ov069_021767b0;
}

static inline Unk02178464Fn func_ov069_021766cc_inline() {
    return &UnkStruct_02178464::func_ov069_021766cc;
}

static inline Unk02178464Fn func_ov069_02176618_inline() {
    return &UnkStruct_02178464::func_ov069_02176618;
}

static inline Unk02178464Fn func_ov069_02176ad4_inline() {
    return &UnkStruct_02178464::func_ov069_02176ad4;
}

const s32 data_ov069_021781ec[2] = {0, 0};
Unk0201bc50A data_ov069_02178444 = {0, 0, 0x18000, 0xc000, -0xc000, 0, 0};
const s32 data_ov069_021781e4[2] = {0x9000, 0xb000};
const Unk020a47a0 data_ov069_02178230 = {0, 0, 0, 0, 4, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};
const s32 data_ov069_021781f4[5] = {0, 0, 1, 3, 0};
const s32 data_ov069_02178208[5] = {0x6000, 0x14000, 0x24000, 0x34000, 0x44000};
const s32 data_ov069_021781d4[2] = {0x1200, -0x1200};
static inline Unk02178464Fn func_ov069_02176424_inline() {
    return &UnkStruct_02178464::func_ov069_02176424;
}

static inline Unk02178464Fn func_ov069_021762c8_inline() {
    return &UnkStruct_02178464::func_ov069_021762c8;
}

static inline Unk02178464Fn func_ov069_02177110_inline() {
    return &UnkStruct_02178464::func_ov069_02177110;
}

static inline Unk02178464Fn func_ov069_02176f84_inline() {
    return &UnkStruct_02178464::func_ov069_02176f84;
}

static inline Unk02178464Fn func_ov069_02176d0c_inline() {
    return &UnkStruct_02178464::func_ov069_02176d0c;
}

static inline Unk02178464Fn func_ov069_02176bd0_inline() {
    return &UnkStruct_02178464::func_ov069_02176bd0;
}

Unk0204c9a4W data_ov069_02178438 = {{func_ov069_02178148, 0x103, 0x90}, func_ov069_021780e4};
