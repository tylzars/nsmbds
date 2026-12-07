#include "ov040/code_02144e80_ov040.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020d775c.h"
#include "ov000/code_020bbbdc.h"
#include "ov040/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020076ac.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020b2408.h"
#include "ov040/code_02143b94_ov040.h"
#include "code_02044cc8.h"

static inline Unk021469c4Fn func_ov040_02144e80_inline3() {
    return (Unk021469c4Fn) &KoopaKey::func_ov040_0214560c;
}

static inline Unk021469c4Fn func_ov040_02144e80_inline2() {
    return (Unk021469c4Fn) &KoopaKey::func_ov040_021455f0;
}

static inline Unk021469c4Fn func_ov040_02144e80_inline1() {
    return (Unk021469c4Fn) &KoopaKey::func_ov040_02145dec;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov040_021450e0_inline(s32 a, s32 b) {
    return a == b;
}

Process *func_ov040_021462ec(void) {
    return new KoopaKey();
}

BOOL LoadKoopaKeyNsbmd(void) {
    func_02009c64(0x575, 0);
    return TRUE;
}

BOOL KoopaKey::SetCurrentFunc(Unk021469c4Fn *newFuncEntry) {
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

void KoopaKey::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov040_02146c40);
    }
    (this->*(*mCurrentFuncEntry))();
}

s32 KoopaKey::ReactToHazard() {
    mVelocity.y = 0x2000;
}

BOOL KoopaKey::func_ov040_02146118() {
    if ((u16) (mCollider.mUnk_a0 & 1) != 0) {
        data_ov000_020ca298 = mCollider.mUnk_a7;
        mCollider.func_ov000_020a4658();
        SetCurrentFunc(&data_ov040_02146c48);
        SlotPlayer *v1;
        if (GetSlotCount() == 1) {
            v1 = GetCurrentSlotObject();
        } else {
            v1 = GetObjectBySlot(data_ov000_020ca298);
        }
        StartSoundId(0x1b5, &mPos);
        v1->mUnk_780 = v1->mUnk_780 | 0x800000;
        UnkStruct_02039208 a(mPos);
        func_02020080(&a);
    }
    return FALSE;
}

void KoopaKey::func_ov040_021460bc() {
    mUnk_520 = func_02022890(mUnk_520, 0xcd, mPos, 0, 0, 0, 0);
    mUnk_524 = func_02022890(mUnk_524, 0xce, mPos, 0, 0, 0, 0);
}

void KoopaKey::func_ov040_02146084() {
    mUnk_528 = func_02022890(mUnk_528, 0xcc, mPos, 0, 0, 0, 0);
}

BOOL KoopaKey::func_ov040_02145dec() {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVerticalAcceleration = -0x300;
        u32 v2 = mUnk_518;
        if (v2 >= 8) {
            v2 = 0;
        }
        mMoveSpeed = 0;
        UnkStruct_02146aec *v3 = (UnkStruct_02146aec *) FindNextObjectOfKind(0x10a, 0);
        mUnk_4c8.x = data_ov040_021464e4[v2][0];
        mUnk_4c8.y = data_ov040_021464e4[v2][1];
        mUnk_4c8.z = data_ov040_021464e4[v2][2];
        if (v3 != 0) {
            Vec3 *x = &v3->mPos;
            mUnk_4c8.x = x->x;
            mUnk_4c8.y = x->y;
            mUnk_4c8.z = x->z;
            mUnk_4c8.y = mUnk_4c8.y - 0x10000;
            mUnk_4c8.x = mUnk_4c8.x - 0x8000;
        }
        mUnk_4d8.func_0200abc4(&mUnk_4c8, (s32) &mPos, 0x50000, 0x28);
        mUnk_4c8.x = mUnk_4c8.x + 0x10000;
        mUnk_520 = 0;
        mUnk_524 = 0;
        mUnk_528 = 0;
        func_ov040_021460bc();
        func_ov040_02146084();
        StartSoundId(0x1b5, &mPos);
    } else if (v1 != -1) {
        if (v1 == 1) {
            if (mUnk_4d8.func_0200ab24(&mPos) != 0) {
                mVelocity.x = 0;
                mMoveSpeed = 0;
                mCollider.func_ov000_020a46bc();
                mCurrentFuncStep = mCurrentFuncStep + 1;
                mVelocity.y = 0x2000;
                mUnk_4a8.x = mPos.x;
                mUnk_4a8.y = mPos.y;
                mUnk_4a8.z = mPos.z;
                StartSoundId(0x1b6, &mPos);
            }
            mRotation.mUnk_06 = mRotation.mUnk_06 + 0x800;
            func_ov040_02146084();
            func_ov040_021460bc();
        } else if (v1 == 2) {
            func_ov040_02146118();
            AdvanceVelocityY();
            AdvancePositionByAngle();
            if (mUnk_1d0.func_ov000_020a917c() != 0) {
                if (mVelocity.y < 0) {
                    mVelocity.y = -mVelocity.y;
                    if (mVelocity.y <= 0x300) {
                        mVelocity.y = 0;
                        mVelocity.x = 0;
                    }
                    mVelocity.y = mVelocity.y >> 1;
                    if (mVelocity.y > 0) {
                        StartSoundId(0x1b6, &mPos);
                    }
                }
            }
            mRotation.mUnk_06 = mRotation.mUnk_06 + 0x800;
            func_ov040_021460bc();
            if (mVelocity.y != 0) {
                func_ov040_02146084();
            }
        } else {
            func_ov040_02146118();
            mRotation.mUnk_06 = mRotation.mUnk_06 + 0x800;
            func_ov040_021460bc();
        }
    }
    return TRUE;
}

BOOL KoopaKey::func_ov040_02145d04(u32 a) {
    data_ov000_020cad40->WriteTileValueFromTable(mUnk_4b8.x >> 12, -mUnk_4b8.y >> 12, 0, 0);
    func_ov000_0209ee64(mUnk_4b8.x, mUnk_4b8.y, 2, 1, 0, 3, 7);
    UnkStruct_02039208 b(mUnk_4b8);
    b.z = mPos.z;
    func_02022220(b);
    mUnk_4b8.y = mUnk_4b8.y - 0x10000;
    mUnk_532 = mUnk_532 + 1;
    if (mUnk_532 >= a) {
        return TRUE;
    }
    return FALSE;
}

BOOL KoopaKey::func_ov040_0214560c() {
    s32 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_504 = 80;
        mRotation.mUnk_06 = 0;
        mUnk_530 = 0;
        mUnk_51c = 0;
        StartZoomChange(0xc00, 30, 0, 0);
    } else if (s != -1) {
        if (GetObjectBySlot(data_ov000_020ca298)->mActionsBlocked != 0) {
            mUnk_536 = 0;
        }
        switch (mUnk_530) {
            case 0:
                if ((data_ov000_020ca8c0 & 0x80000) != 0) {
                    data_ov000_020ca8c0 |= 0x20000;
                    if (func_020129b0() == 0 || mUnk_518 == 0 || mUnk_518 == 2) {
                        mUnk_4b8.x = mUnk_4c8.x;
                        mUnk_4b8.y = mUnk_4c8.y;
                        mUnk_4b8.z = mUnk_4c8.z;
                        mUnk_4b8.x = mUnk_4b8.x + 0x10000;
                        mUnk_4b8.y = mUnk_4b8.y + 0x40000;
                        if ((mUnk_08 & 1) != 0) {
                            mUnk_50c = (data_ov000_020cae1c[0] + (data_ov000_020cada4[0] + 0xa0000)) & 0x0ffff000;
                        } else {
                            mUnk_50c = (data_ov000_020cae1c[0] + data_ov000_020cada4[0]) & 0x0ffff000;
                        }
                        if (mUnk_518 != 5) {
                            switch (mUnk_518) {
                                case 0:
                                case 3:
                                case 4:
                                    break;
                                case 1:
                                case 2:
                                    mUnk_4b8.y = mUnk_4b8.y + 0x10000;
                                    break;
                            }
                            UnkStruct_02039208 z(0, 0, 0);
                            mUnk_532 = z.x;
                            mUnk_504 = 68;
                            mUnk_530 = 2;
                        } else {
                            mUnk_504 = 68;
                            mUnk_530 = 41;
                        }
                    } else {
                        mUnk_530 = 30;
                    }
                }
                break;
            case 1:
                break;
            case 2:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    if (mUnk_532 == 0) {
                        data_ov000_020ca8c0 |= 0x4000000;
                        data_ov000_020ca8d0 |= 0x8000;
                    }
                    mUnk_504 = 8;
                    BOOL r = 0;
                    switch (mUnk_518) {
                        case 0:
                            r = func_ov040_02145d04(4);
                            break;
                        case 1:
                            r = func_ov040_02145d04(5);
                            break;
                        case 2:
                            r = func_ov040_02145d04(5);
                            break;
                        case 3:
                            r = func_ov040_02145d04(4);
                            break;
                        case 4:
                            r = func_ov040_02145d04(4);
                            break;
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                            break;
                    }
                    if (r != 0) {
                        mUnk_504 = 31;
                        mUnk_530 = 40;
                    }
                }
                break;
            case 40:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    StartZoomChange(0x1000, 20, 0, 0);
                    data_ov000_020cacf4 = mUnk_50c;
                    data_ov000_020cac70 = 1;
                    if (mUnk_518 != 5) {
                        mUnk_504 = 30;
                    } else {
                        mUnk_504 = 10;
                    }
                    mUnk_530 = 3;
                }
                break;
            case 41:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    data_ov000_020ca8c0 |= 0x4000000;
                    mUnk_504 = 8;
                    mUnk_530 = 40;
                }
                break;
            case 3:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    data_ov000_020ca8c0 |= 0x40000;
                    mUnk_530 = 4;
                }
                break;
            case 4:
                if (data_ov000_020cae1c[0] >= mUnk_50c - 0x50000) {
                    data_ov000_020ca8c0 &= ~0x40000;
                    if (func_020129b0() == 0) {
                        mUnk_530 = 5;
                    } else {
                        mUnk_504 = 30;
                        mUnk_530 = 10;
                    }
                }
                break;
            case 5:
                if (data_ov000_020cae1c[0] >= mUnk_50c - 0x38000) {
                    data_ov000_020ca8c0 |= 0x200000;
                    mUnk_530 = 6;
                }
                break;
            case 6:
                if (mUnk_50c == data_ov000_020cae1c[0]) {
                    data_ov000_020cad40->StoreScrollLimit((mUnk_50c << 4) >> 16, 1);
                    data_ov000_020cad40->StoreScrollLimit((s16) ((mUnk_50c >> 12) + 0x100), 0);
                    data_ov000_020cac80 = 1;
                    StartZoomChange(0xc00, 20, 0, 0);
                    mUnk_530 = 7;
                    mUnk_504 = 300;
                }
                break;
            case 7:
                if ((data_ov000_020ca8c0 & 0x100000) != 0) {
                    data_ov000_020ca8c0 |= 0x10;
                    mUnk_530 = 20;
                }
                break;
            case 8:
            case 9:
                break;
            case 10:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    UnkStruct_02039208 a(GetObjectBySlot(0)->mPos);
                    StartSoundId(0x197, &a);
                    ((UnkStruct_02146884 *) FindNextObjectOfKind(0x73, 0))->mUnk_568 = 1;
                    mUnk_504 = 60;
                    mUnk_530 = 11;
                }
                break;
            case 11:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    data_ov000_020ca8c0 |= 0x40000;
                    mUnk_504 = 120;
                    mUnk_530 = 12;
                }
                break;
            case 12:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    data_ov000_020ca8c0 |= 0x10;
                    mUnk_530 = 20;
                }
                break;
            case 30:
                if ((data_ov000_020ca8c0 & 0x20000) == 0) {
                    mUnk_504 = 90;
                    mUnk_530 = 31;
                }
                break;
            case 31:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    u32 c = data_ov000_020ca8c0;
                    data_02088f48.mUnk_00.mUnk_5a8 = 3;
                    data_ov000_020ca8c0 = c | 0x10;
                    mUnk_530 = 20;
                }
                break;
        }
    }
    return TRUE;
}

BOOL KoopaKey::func_ov040_021455f0() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    }
    return TRUE;
}

void KoopaKey::StartBeingThrown() {
    mRotation.mUnk_06 = 0;
}

void KoopaKey::StopBeingThrown() {
    mCollider.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov000_02099fb4;
    SetCurrentFunc(&data_ov040_02146c40);
}

s32 KoopaKey::TryCreateModelsOrLocateTex() {
    return mUnk_3f4.InitModelRenderObject(FindSlotFileData(0x575), 0, 0) != 0;
}

s32 KoopaKey::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mEndBoundsSize.mUnk_04 = 0x20;
    mEndBoundsSize.mUnk_08 = 0x20;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0x20;
    mViewBoundsSize.mUnk_04 = 0x40;
    mViewBoundsSize.mUnk_08 = 0x40;
    mUnk_484.mUnk_04 = 0;
    mUnk_484.mUnk_08 = 0;
    mUnk_490.mUnk_04 = 0;
    mUnk_490.mUnk_08 = 0;
    mPos.z = 0x180000;
    mScale.x = 0x4800;
    mScale.y = 0x4800;
    mScale.z = 0x4800;
    mCollider.func_ov000_020a47a0(this, &data_ov040_021464c8, 0);
    mCollider.func_ov000_020a4658();
    mUnk_1d0.SetBoundsFromObject(this, &data_ov040_021464bc, 0, &data_ov040_021464b0, 0);
    mFacing = func_ov000_0209acd4(this, &mPos);
    mUnk_49d = 0xff;
    if (mUnk_08 & 1) {
        s32 v1 = data_ov000_020cae1c[0] << 4 >> 16;
        data_ov000_020cad40->StoreScrollLimit(v1, 1);
        data_ov000_020cad40->StoreScrollLimit((s16) (v1 + 0x100), 0);
        UnkStruct_02146aec *v2 = (UnkStruct_02146aec *) FindNextObjectOfKind(0x10a, 0);
        UnkStruct_02039208 *w = &v2->mPos;
        UnkStruct_02039208 a = *w;
        a.x = (data_ov000_020cae1c[0] & 0x0ffff000) + 0xf0000;
        v2->mPos = a;
        a.y = a.y - 0x10000;
        a.x = (data_ov000_020cae1c[0] & 0x0ffff000) + 0x230000;
        func_ov000_020a0b64(0x72, 0x15, &a, 0, 0, 0);
        u16 v3 = ((vu32) (data_ov000_020cae1c[0] << 4) >> 16) + 15 & 0xfff0;
        u16 v4 = ((u32) (data_ov000_020cad94[0] << 4) >> 16) + 15 & 0xfff0;
        data_ov000_020cad40->CopyTileRegion(v3 + 0x180, v4, 0, v4 + 0x100);
    }
    mUnk_4a4 = FindNextObjectOfKind(0x72, 0)->mId;
    mUnk_510 = func_0204d6a8(mUnk_4a4)->mUnk_08;
    mUnk_518 = mUnk_510 & 0xf;
    mUnk_514 = mUnk_510 >> 20 & 0xff;
    if (mUnk_518 == 3) {
        UnkStruct_02039208 b;
        ReactiveObject *v5 = (ReactiveObject *) FindNextObjectOfKind(0xf2, 0);
        UnkStruct_02039208 *w2 = &v5->mPos;
        b.x = w2->x;
        b.y = w2->y;
        b.z = w2->z;
        b.y = b.y + 0x10000;
        func_02022220(b);
        v5->RequestEnd();
        UnkStruct_02148004 *v6 = (UnkStruct_02148004 *) FindNextObjectOfKind(0xc0, 0);
        while (1) {
            if (v6 == 0) {
                break;
            }
            BOOL v7 = v6->mCurrentFunc == (Unk02148004Fn) &UnkStruct_02148004::func_ov049_02147998;
            if (v7 == 0) {
                UnkStruct_02039208 *w = &v6->mPos;
                b.x = w->x;
                b.y = w->y;
                b.z = w->z;
                b.y = b.y + 0x30000;
                func_02022244(b);
                v6->RequestEnd();
            }
            v6 = (UnkStruct_02148004 *) FindNextObjectOfKind(0xc0, v6);
        }
    }
    SetCurrentFunc(&data_ov040_02146c40);
    mPendingReactions = 1;
    mUnk_3e6 = 1;
    mUnk_536 = 1;
    return 1;
}

BOOL KoopaKey::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    return 1;
}

void KoopaKey::func_ov040_021450e0() {
    s32 b = 0x4000;
    s32 a = -0x2000;
    if (mCurrentFuncEntry != &data_ov040_02146c48) {
        return;
    }
    if (data_ov000_020ca298 == -1) {
        return;
    }
    mOwnerSlot = data_ov000_020ca298;
    SlotPlayer *p = GetObjectBySlot(data_ov000_020ca298);
    s32 v = p->mPower;
    if (func_ov040_021450e0_inline(v, 0)) {
        b += 0x1000;
        if (p->func_ov011_0212c610()) {
            a += 0x2000;
        }
    } else if (func_ov040_021450e0_inline(v, 1)) {
        if (p->func_ov011_0212c610()) {
            a += 0x1000;
        }
    }
    PlaceAtCarrier(b, a, 0);
}

s32 KoopaKey::DrawObject() {
    if (mUnk_536 != 0) {
        func_ov040_021450e0();
        UnkStruct_02039208 a(mPos);
        UnkStruct_020391f8 b(mRotation);
        a.y = a.y + 0xc000;
        RefreshDrawScale();
        func_ov000_020a04c0(&a, &b, 1);
        func_02044814(&data_0208b6e8, a.x, a.y, a.z);
        func_020448b4(&data_0208b6e8, b.mUnk_04);
        func_02044888(&data_0208b6e8, b.mUnk_06);
        func_0204485c(&data_0208b6e8, b.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.DrawWithScale(&mDrawScale);
    }
    return 1;
}

Unk021469c4Fn data_ov040_02146c40 = func_ov040_02144e80_inline1();
Unk021469c4Fn data_ov040_02146c50 = func_ov040_02144e80_inline2();
Unk021469c4Fn data_ov040_02146c48 = func_ov040_02144e80_inline3();
const Unk0216c014 data_ov040_021464b0 = {0, 0xc000, 0x8000};
const Unk0216c014 data_ov040_021464bc = {0, 0, 0};
const Unk020a47a0 data_ov040_021464c8 = {0, 0x12000, 0xc000, 0x12000, 6, 0, 3, 0xfffe, 0, 0};
const s32 data_ov040_021464e4[8][3] = {{0x2e8000, 0xffe30000, 0},
                                       {0x388000, 0xfff20000, 0},
                                       {0x208000, 0xffe20000, 0},
                                       {0x278000, 0xffe30000, 0},
                                       {0x2f8000, 0xffe80000, 0},
                                       {0, 0, 0},
                                       {0, 0, 0},
                                       {0, 0, 0}};
Unk0204c9a4W data_ov040_021469b0 = {{func_ov040_021462ec, 0x5d, 0x79}, LoadKoopaKeyNsbmd};
