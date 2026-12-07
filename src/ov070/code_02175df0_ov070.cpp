#include "ov070/code_02175df0_ov070.h"
#include "ov070/code_021759a0_ov070.h"
#include "ov070/code_02176f60_ov070.h"
#include "ov000/code_020986e0.h"
#include "main/code_02009560.h"
#include "ov070/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "main/code_02022a50.h"
#include "code_02044cc8.h"
#include "code_01ffcedc.h"

inline Vector::Vector() {}

static const s32 data_ov070_unused[2] = {0, 0};

static inline const Unk02177634Fn &func_ov070_02176904_inline1();
static inline const Unk02177634Fn &func_ov070_02176a58_inline1();
static inline const Unk02177634Fn &func_ov070_02176904_inline2();

static inline BOOL func_ov070_0217606c_inline(ReactiveObject *a) {
    SlotPlayer *p = (SlotPlayer *) a;
    return p->mInvulnerableTimer != 0 || p->mUnk_7c1 != 0;
}

Process *func_ov070_02176ed4(void) {
    return new UnkStruct_02177634;
}

BOOL LoadKeronpaAndKeronpaBodyFiles(void) {
    func_02009c64(0x56c, 0);
    func_02009c64(0x56b, 0);
    func_02009c64(0x56d, 0);
    func_02009c64(0x56e, 0);
    LoadKeronpaBodyFiles();
    return TRUE;
}

s32 UnkStruct_02177634::TryCreateModelsOrLocateTex() {
    if (mKeronpaNsbmdAndNsbca.TryInitModelAndAnm(FindSlotFileData(0x56c), FindSlotFileData(0x56b), 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mKeronpaBodyNsbmd.InitModelRenderObject(FindSlotFileData(0x56d), 0, 0) == 0) {
        return FALSE;
    }
    if (((UnkStruct_02018c3c *) &mKeronpaBodyNsbtp)
            ->InitAnimationObject(&mKeronpaBodyNsbmd.mRenderObject, FindSlotFileData(0x56e), 0,
                                  mKeronpaBodyNsbmd.mUnk_5c) == 0) {
        return FALSE;
    }
    *mKeronpaBodyNsbtp.mUnk_14 = 0;
    return TRUE;
}

BOOL UnkStruct_02177634::SetCurrentFunc(Unk02177634Fn newFunc, s32 b) {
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

void UnkStruct_02177634::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void UnkStruct_02177634::func_ov070_02176c50() {
    UnkStruct_020030d8 *v1 = mUnk_54c;
    UnkStruct_020030d8 *v2 = v1 + 64;
    do {
        s32 v3 = mPos.y;
        v1->mX = mPos.x;
        v1->mY = v3;
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02177634::func_ov070_02176c00(PlaneVector *a) {
    s32 v1;
    s32 v2;
    if (FindNearestSlotObject(&v1, &v2) == 0) {
        a->mX = 0;
        a->mY = 0;
    } else {
        s32 v3 = v1;
        s32 v4 = v2;
        a->mX = v3 << 12;
        a->mY = v4 << 12;
    }
}

u16 UnkStruct_02177634::func_ov070_02176bbc() {
    PlaneVector v1;
    func_ov070_02176c00(&v1);
    u16 v2 = FX_Atan2Idx(v1.mY, v1.mX);
    mUnk_854 = v2;
    return v2;
}

void UnkStruct_02177634::func_ov070_02176af4() {
    func_ov000_020a0aac_inline(mPos, *&mVelocity);
    u16 v5 = func_ov070_02176bbc();
    Vector *v4 = &mPrevPos;
    mPos.x = v4->x;
    mPos.y = v4->y;
    mPos.z = v4->z;
    s32 v1 = v5 >> 4;
    s32 v2 = mVelocity.x + (data_02080304[v1 * 2 + 1] >> 5);
    if (v2 < -0x1100) {
        v2 = -0x1100;
    } else if (v2 > 0x1100) {
        v2 = 0x1100;
    }
    mVelocity.x = v2;
    mTargetVelocity.x = v2;
    s32 v3 = mVelocity.y + (data_02080304[v1 * 2] >> 5);
    if (v3 < -0x1100) {
        v3 = -0x1100;
    } else if (v3 > 0x1100) {
        v3 = 0x1100;
    }
    mVelocity.y = v3;
    mTargetVelocity.y = v3;
}

static inline const Unk02177634Fn &func_ov070_02176770_inline2() {
    return &UnkStruct_02177634::func_ov070_02176770;
}

static inline const Unk02177634Fn &func_ov070_02176a58_inline3() {
    return &UnkStruct_02177634::func_ov070_02176a58;
}

static inline const Unk02177634Fn &func_ov070_02176808_inline1() {
    return &UnkStruct_02177634::func_ov070_02176808;
}

BOOL UnkStruct_02177634::func_ov070_02176a58(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        func_ov070_02176af4();
        AdvancePosByVelocity();
        if (mUnk_85a != 0) {
            mUnk_85a = mUnk_85a - 1;
        }
        if (mUnk_85a == 0) {
            if (mUnk_857 != 0) {
                SetCurrentFunc(func_ov070_02176904_inline1(), 0);
            } else {
                SetCurrentFunc(func_ov070_02176808_inline1(), 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_02177634::func_ov070_02176904(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov070_02176bbc();
        mUnk_85a = 0x20;
        mKeronpaNsbmdAndNsbca.StartAnimation(1, 0x40000000, 0x1000, 0);
    } else if (v1 != -1) {
        mUnk_85a = mUnk_85a - 1;
        if (mUnk_85a == 1) {
            s32 v2 = mUnk_854 >> 4;
            Vector v3(mPos.x + (data_02080304[v2 * 2 + 1] << 2), mPos.y + (data_02080304[v2 * 2] << 2),
                      mPos.z + 0x20000);
            Process *v4 = CreateWithStartValues(0x6d, 0, &v3, 0, 0, 0);
            if (v4 != 0) {
                StartSoundId(0x8c, &mPos);
                ((KeronpaBody *) v4)->func_ov070_02177108(mUnk_854);
            }
        } else if (mUnk_85a == 0) {
            mUnk_857 = mUnk_857 - 1;
            mUnk_85a = 0xc0;
            SetCurrentFunc(func_ov070_02176a58_inline1(), 0);
        }
    }
    return TRUE;
}

ProcessKindRecord data_ov070_02177620 = {{func_ov070_02176ed4, 0x6c, 0x7c}, LoadKeronpaAndKeronpaBodyFiles};

static inline const Unk02177634Fn &func_ov070_02176770_inline1() {
    return &UnkStruct_02177634::func_ov070_02176770;
}

static inline const Unk02177634Fn &func_ov070_02176a58_inline2() {
    return &UnkStruct_02177634::func_ov070_02176a58;
}

static inline const Unk02177634Fn &func_ov070_02176808_inline2() {
    return &UnkStruct_02177634::func_ov070_02176808;
}

BOOL UnkStruct_02177634::func_ov070_02176808(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_85a = 0x10;
        mCollider.RemoveFromColliderList();
        CreateEmitterAt(0x13, &mPos);
        CreateEmitterAt(0x14, &mPos);
        CreateEmitterAt(0x15, &mPos);
        CreateEmitterAt(0x16, &mPos);
        CreateEmitterAt(0x17, &mPos);
        CreateEmitterAt(0x18, &mPos);
        CreateEmitterAt(0x19, &mPos);
        StartSoundId(0x69, &mPos);
        mCollider.mUnk_14.mSecondCategoryMask = 0;
        mCollider.mUnk_14.mHalfWidth = 0x12000;
        mCollider.mUnk_14.mHalfHeight = 0x12000;
        mFlags = 0x67f0;
        mUnk_2c8 = 0;
    } else if (v1 != -1) {
        mCollider.AddToColliderList();
        mUnk_85a = mUnk_85a - 1;
        if (mUnk_85a == 0) {
            RequestEnd();
        }
    }
    return TRUE;
}

BOOL UnkStruct_02177634::func_ov070_02176770(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mCollider.RemoveFromColliderList();
        mVelocity.x = 0;
        mVelocity.y = 0x3000;
        mVelocity.z = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x300;
    } else if (v1 != -1) {
        s32 v2 = mUnk_859 - 1;
        if (v2 < 2) {
            v2 = 2;
        }
        mUnk_859 = v2;
        AdvanceVelocityY();
        AdvancePosByVelocity();
    }
    return TRUE;
}

s32 UnkStruct_02177634::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mEndBoundsSize.mX = 0x80;
    mEndBoundsSize.mY = 0x80;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0;
    mViewBoundsSize.mX = 0x80;
    mViewBoundsSize.mY = 0x80;
    mFlags = 0;
    mUnk_2c8 = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    func_ov070_02176bbc();
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = 0;
    mTargetVelocity.z = 0;
    mVerticalAcceleration = 0;
    mCollider.SetupCollider(this, &data_ov070_02177444, 0);
    mCollider.AddToColliderList();
    mKeronpaNsbmdAndNsbca.StartAnimation(0, 0, 0x1000, 0);
    mUnk_859 = 8;
    mUnk_85a = 0x40;
    mCurrentFunc = 0;
    SetCurrentFunc(func_ov070_02176a58_inline2(), 0);
    func_ov070_02176c50();
    mUnk_857 = 4;
    mUnk_858 = 0;
    mUnk_85b = 0;
    return TRUE;
}

BOOL UnkStruct_02177634::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    if (mKeronpaNsbmdAndNsbca.mUnk_a4 == 1 && mKeronpaNsbmdAndNsbca.mUnk_90.func_0201fe34() != 0) {
        mKeronpaNsbmdAndNsbca.StartAnimation(0, 0, 0x1000, 0);
    }
    mKeronpaNsbmdAndNsbca.mUnk_90.func_0201feb8();
    mUnk_85b = mUnk_85b + 1;
    *mKeronpaBodyNsbtp.mUnk_14 = (mUnk_85b & 7) << 12;
    u8 v1 = mUnk_858;
    mUnk_858 = mUnk_858 + 1;
    UnkStruct_020030d8 *v2 = &mUnk_54c[v1 & 0x3f];
    s32 v3 = mPos.y;
    v2->mX = mPos.x;
    v2->mY = v3;
    return TRUE;
}

s32 UnkStruct_02177634::DrawObject() {
    if (mCurrentFunc == func_ov070_02176808_inline2()) {
        return TRUE;
    }
    RefreshDrawScale();
    if (mCurrentFunc == func_ov070_02176a58_inline3() && mUnk_857 == 0 && mUnk_85a < 0x40 &&
        ((mUnk_85a >> 2) & 1) != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    func_020448b4(&data_0208b6e8, -data_02080304[(mUnk_854 >> 4) * 2]);
    func_02044888(&data_0208b6e8, data_02080304[(mUnk_854 >> 4) * 2 + 1]);
    mKeronpaNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    mKeronpaNsbmdAndNsbca.DrawWithScale(&mDrawScale);
    s32 v1 = mUnk_857;
    s32 v2 = mUnk_858 - 1 - (mUnk_859 >> 1);
    s32 v3 = mPos.z - 0x20000;
    for (s32 i = 0; i < v1; i++) {
        v2 = v2 - mUnk_859;
        UnkStruct_020030d8 *v4 = &mUnk_54c[v2 & 0x3f];
        Vector v5(v4->mX, v4->mY, v3);
        func_02044814(&data_0208b6e8, v5.x, v5.y, v5.z);
        mKeronpaBodyNsbmd.mUnk_60 = data_0208b6e8;
        static Vector v6(0xb33, 0xb33, 0xb33);
        mKeronpaBodyNsbmd.DrawWithScale(&v6);
        v3 = v3 - 0x1000;
    }
    if (mCurrentFunc == func_ov070_02176904_inline2()) {
        s32 v7 = mUnk_854 >> 4;
        s32 v8 = mUnk_85a - 1;
        s32 v9 = 0x1000;
        v9 -= (v8 << 7);
        Vector v10(mPos.x + (data_02080304[v7 * 2 + 1] << 2), mPos.y + (data_02080304[v7 * 2] << 2), mPos.z + 0x1f000);
        Vector v11(v9, v9, v9);
        func_02044814(&data_0208b6e8, v10.x, v10.y, v10.z);
        mKeronpaBodyNsbmd.mUnk_60 = data_0208b6e8;
        mKeronpaBodyNsbmd.DrawWithScale(&v11);
    }
    return TRUE;
}

static inline const Unk02177634Fn &func_ov070_02176770_inline4() {
    return &UnkStruct_02177634::func_ov070_02176770;
}

static inline const Unk02177634Fn &func_ov070_02176904_inline2() {
    return &UnkStruct_02177634::func_ov070_02176904;
}

static inline const Unk02177634Fn &func_ov070_02176a58_inline1() {
    return &UnkStruct_02177634::func_ov070_02176a58;
}

static inline const Unk02177634Fn &func_ov070_02176770_inline5() {
    return &UnkStruct_02177634::func_ov070_02176770;
}

static inline const Unk02177634Fn &func_ov070_02176770_inline7() {
    return &UnkStruct_02177634::func_ov070_02176770;
}

static inline const Unk02177634Fn &func_ov070_02176770_inline3() {
    return &UnkStruct_02177634::func_ov070_02176770;
}

static inline const Unk02177634Fn &func_ov070_02176770_inline6() {
    return &UnkStruct_02177634::func_ov070_02176770;
}

static inline const Unk02177634Fn &func_ov070_02176808_inline3() {
    return &UnkStruct_02177634::func_ov070_02176808;
}

static inline const Unk02177634Fn &func_ov070_02176904_inline1() {
    return &UnkStruct_02177634::func_ov070_02176904;
}

void UnkStruct_02177634::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    if (mCurrentFunc == func_ov070_02176808_inline3()) {
        if (func_ov070_0217606c_inline(b)) {
            return;
        }
        b->func_v25(this, 0, 0x4000, 0);
        return;
    }
    s32 v1 = func_ov000_0209a80c(a, 0x480, 1, 0);
    switch (v1) {
        case 0:
            if (func_ov070_0217606c_inline(b)) {
                return;
            }
            if (GetBlueShellSlideKind(b) == 1) {
                return;
            }
            b->func_v25(this, 0, 0x4000, 0);
            return;
        case 1:
            RequestStomp(b);
            return;
    }
}

void UnkStruct_02177634::ReactToStomp() {
    SetCurrentFunc(func_ov070_02176770_inline1(), 0);
}

void UnkStruct_02177634::ReactToEnemyContact() {
    ReactiveObject::ReactToEnemyContact();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov070_02176770_inline2(), 0);
}

void UnkStruct_02177634::ReactToProjectile() {
    ReactiveObject::ReactToProjectile();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov070_02176770_inline3(), 0);
}

void UnkStruct_02177634::ReactToPlayerAttack() {
    ReactiveObject::ReactToPlayerAttack();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov070_02176770_inline4(), 0);
}

void UnkStruct_02177634::ReactToMovingPlayer() {
    ReactiveObject::ReactToMovingPlayer();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov070_02176770_inline5(), 0);
}

void UnkStruct_02177634::ReactToBlueShellSlide() {
    ReactiveObject::ReactToBlueShellSlide();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov070_02176770_inline6(), 0);
}

void UnkStruct_02177634::ReactToPowerThreeContact() {
    ReactiveObject::ReactToPowerThreeContact();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov070_02176770_inline7(), 0);
}

const ColliderParams data_ov070_02177444 = {0, 0, 0x8000, 0x8000, 5, 0, 0x93, 0x402, 0, func_ov000_02098c78};
