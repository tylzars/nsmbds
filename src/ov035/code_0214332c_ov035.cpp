#include "ov035/code_02141e80_ov035.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov000_02098a10_inline(SlotPlayer *p) {
    return p->mInvulnerableTimer != 0 || p->mUnk_7c1 != 0;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *func_ov035_021439bc(void) {
    return new Bakudan;
}

BOOL LoadBakudanFiles(void) {
    func_02009c64(0x4b0, 0);
    func_02009c64(0x4af, 0);
    func_02009c64(0x4b1, 0);
    return TRUE;
}

s32 Bakudan::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x4b0);
    void *v2 = FindSlotFileData(0x4af);
    if (mBakudanNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = FindSlotFileData(0x4b1);
    if (((UnkStruct_02018c3c *) &mBakudanNsbtp)
            ->InitAnimationObject(&mBakudanNsbmdAndNsbca.mRenderObject, v3, 0, mBakudanNsbmdAndNsbca.mUnk_5c) == 0) {
        return FALSE;
    }
    *mBakudanNsbtp.mUnk_14 = 0;
    return TRUE;
}

void Bakudan::ResolveEnemyContact(UnkStruct_020a4820 *a, ReactiveObject *b) {}

void Bakudan::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    if (func_ov000_02098a10_inline((SlotPlayer *) b)) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
    mPendingReactions = mPendingReactions | 0x2000;
}

const Unk0216c014 data_ov035_02143a38 = {0x86002001, -0x8000, 0x7000, {0}};
Unk0204c9a4W data_ov035_02143c18 = {{func_ov035_021439bc, 0x7a, 0x8d}, LoadBakudanFiles};

void Bakudan::ReactToStomp() {
    StartSoundId(0x70, &mPos);
    func_ov035_02143428();
}

s32 Bakudan::ReactToHazard() {
    mFacing = mHazardSide;
    StartSoundId(0x70, &mPos);
    func_ov035_02143428();
}

void Bakudan::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    func_ov035_02143428();
}

BOOL Bakudan::AdvanceDefeatedFlightState() {
    if (mFacing != 0) {
        mRotation.mUnk_08 = mRotation.mUnk_08 + 0x300;
    } else {
        mRotation.mUnk_08 = mRotation.mUnk_08 - 0x300;
    }
    AdvanceVelocityY();
    AdvancePosByVelocity();
    AdvanceVisualsAfterMove();
    RequestEndIfOutOfBounds((u32) ((mFlags & 2) << 15) >> 16);
    return TRUE;
}

BOOL Bakudan::SetCurrentFunc(Unk02143c2cFn newFunc, s32 b) {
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

void Bakudan::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL Bakudan::func_ov035_021434ac(s32 a) {
    if (mCurrentFuncStep == 0) {
        mBakudanNsbmdAndNsbca.StartAnimation(0, 0, 0x1000, 0);
        mVelocity.x = 0;
        mVelocity.y = -0x3400;
        mVelocity.z = 0;
        mUnk_4cc = 0;
        mUnk_4cd = 0;
        mUnk_4ce = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov035_02143484();
        AdvancePositionByAngle();
        s32 v = data_ov000_020cae0c[gCurrentSlot];
        if (mPos.y <= v) {
            UnkStruct_02039208 b;
            if (mUnk_4cd == 0) {
                s32 v2 = mPos.z;
                s32 v1 = mPos.x;
                b.x = v1;
                b.y = v;
                b.z = v2;
                func_020221fc(b);
                StartSoundId(0x173, &mPos);
                func_ov054_021646e0(mPos.x, 1);
                mUnk_4cd = 1;
            } else if (mUnk_4cd == 1) {
                s32 t = mPos.y;
                if (t <= v - 0x16a00) {
                    if (mUnk_4ce != 0) {
                        s32 v4 = mPos.z;
                        s32 v3 = mPos.x;
                        b.x = v3;
                        b.y = t + 0x8000;
                        b.z = v4;
                        CreateEmitterAt(0xdb, &b);
                        CreateEmitterAt(0xdc, &b);
                    }
                    mUnk_4cd = 2;
                }
            }
        } else {
            mPos.y = v;
        }
        u32 r = mUnk_1d0.func_ov000_020a917c();
        if (r != 0 && (r & 0x10000000) == 0) {
            ReactToStomp();
            return TRUE;
        }
        mBakudanNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void Bakudan::func_ov035_02143484() {
    UnkStruct_02039208 *p = &mVelocity;
    p->y = p->y + 0x400;
    if (p->y > -0xa00) {
        p->y = -0xa00;
    }
}

void Bakudan::func_ov035_02143428() {
    UnkStruct_02039208 a;
    UnkStruct_02039208 *p = &mPos;
    a.x = p->x;
    a.y = p->y;
    a.z = p->z;
    a.z = 0x200000;
    func_02022220(*p);
    RequestEndAndAdjustEntry(1);
}

s32 Bakudan::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mFlags = 0x21;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    StartSoundId(0x96, &mPos);
    mUnk_1d0.SetBoundsFromObject(this, &data_ov035_02143a38, 0, 0, 0);
    mUnk_4c4 = data_ov000_020cae0c[gCurrentSlot];
    mCollider.func_ov000_020a47a0(this, &data_ov035_02143a48, 0);
    mCollider.func_ov000_020a46bc();
    mEndBoundsSize.mUnk_04 = 0x10;
    mEndBoundsSize.mUnk_08 = 0x10;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0;
    mViewBoundsSize.mUnk_04 = 0x10;
    mViewBoundsSize.mUnk_08 = 0x10;
    SetCurrentFunc(&Bakudan::func_ov035_021434ac, 0);
    return TRUE;
}

BOOL Bakudan::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    RequestEndIfOutOfBounds(0);
    mUnk_4c4 = data_ov000_020cae0c[gCurrentSlot];
    return TRUE;
}

s32 Bakudan::TryPassDrawGate() {
    mUnk_4ce = ReactiveObject::TryPassDrawGate();
    return mUnk_4ce;
}

s32 Bakudan::DrawObject() {
    UnkStruct_02039208 a = mPos;
    UnkStruct_020391f8 b = mRotation;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    ConcatRotationsYXZ(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
    mBakudanNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    mBakudanNsbmdAndNsbca.DrawWithScale(&mScale);
    return TRUE;
}

void Bakudan::NotifyEndRequested() {
    mCollider.func_ov000_020a4658();
}

s32 Bakudan::Release() {
    return TRUE;
}

const Unk020a47a0 data_ov035_02143a48 = {0, 0, 0x8000, 0x8000, 4, 0xa, 0x83, -2, 0, func_ov000_02098c78};
