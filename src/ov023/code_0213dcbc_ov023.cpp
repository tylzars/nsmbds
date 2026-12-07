#include "ov023/code_0213bf00_ov023.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov023/code_0213d2c0_ov023.h"
#include "ov023/code_0213e7a0_ov023.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "code_02044cc8.h"
#include "code_01ffcedc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *func_ov023_0213e9f4() {
    return new UnkStruct_0213ed58;
}

Process *func_ov023_0213e90c() {
    return new UnkStruct_0213ed58;
}

BOOL func_ov023_0213e8b8() {
    func_02009c64(0x4fe, 0);
    func_02009c64(0x4ff, 0);
    func_02009c64(0x4fc, 0);
    func_02009c64(0x4fd, 0);
    return TRUE;
}

s32 UnkStruct_0213ed58::TryCreateModelsOrLocateTex() {
    if (mUnk_3f4.InitModelRenderObject(FindSlotFileData(0x4fe), 0, 0) == 0) {
        return FALSE;
    }
    if (((UnkStruct_02018c3c *) &mUnk_514)
            ->InitAnimationObject(&mUnk_3f4.mRenderObject, FindSlotFileData(0x4ff), 0, mUnk_3f4.mUnk_5c) == 0) {
        return FALSE;
    }
    *mUnk_514.mUnk_14 = 0;
    if (mUnk_484.InitModelRenderObject(FindSlotFileData(0x4fc), 0, 0) == 0) {
        return FALSE;
    }
    if (((UnkStruct_02018c3c *) &mUnk_534)
            ->InitAnimationObject(&mUnk_484.mRenderObject, FindSlotFileData(0x4fd), 0, mUnk_484.mUnk_5c) == 0) {
        return FALSE;
    }
    *mUnk_534.mUnk_14 = 0;
    return TRUE;
}

BOOL UnkStruct_0213ed58::SetCurrentFunc(Unk0213ed58Fn newFunc, s32 b) {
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

void UnkStruct_0213ed58::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void UnkStruct_0213ed58::func_ov023_0213e648() {
    UnkStruct_02039208 v;
    v.x = mPos.x;
    v.y = mPos.y;
    UnkStruct_020030d8 *p = mUnk_84c;
    UnkStruct_020030d8 *q = p + 64;
    do {
        p->mUnk_04 = v.x;
        p->mUnk_08 = v.y;
        p++;
    } while (p < q);
}

void UnkStruct_0213ed58::func_ov023_0213e5c0() {
    func_ov023_0213e648();
    mUnk_b4e = 0;
    UnkStruct_020030d8 *p = mUnk_81c;
    UnkStruct_020030d8 *q = p + 4;
    do {
        s32 a = mPos.y;
        s32 b = mPos.x;
        p->mUnk_04 = b;
        p->mUnk_08 = a;
        p++;
    } while (p < q);
    UnkStruct_020a4820 *r = mUnk_55c;
    UnkStruct_020a4820 *s = r + 4;
    do {
        r->func_ov000_020a47a0(this, &data_ov023_0213eb98, 0);
        r->func_ov000_020a46bc();
        r++;
    } while (r < s);
}

void UnkStruct_0213ed58::func_ov023_0213e58c() {
    UnkStruct_020a4820 *p = mUnk_55c;
    UnkStruct_020a4820 *q = p + 4;
    do {
        (p)->func_ov000_020a4658();
        p++;
    } while (p < q);
}

void UnkStruct_0213ed58::func_ov023_0213e4c4() {
    UnkStruct_02039208 v;
    UnkStruct_020030d8 *w = mUnk_84c;
    s32 a = mUnk_b4e;
    UnkStruct_020030d8 *g;
    mUnk_b4e = a + 1;
    g = &w[a & 63];
    v = mPos;
    g->mUnk_04 = v.x;
    g->mUnk_08 = v.y;
    UnkStruct_020030d8 *p = mUnk_81c;
    UnkStruct_020030d8 *q = p + 4;
    do {
        a -= 8;
        g = &mUnk_84c[a & 63];
        p->mUnk_04 = g->mUnk_04;
        p->mUnk_08 = g->mUnk_08;
        p++;
    } while (p < q);
    UnkStruct_020030d8 *t = mUnk_81c;
    UnkStruct_020a4820 *r = mUnk_55c;
    UnkStruct_020a4820 *s = r + 4;
    do {
        s32 a1 = t->mUnk_04;
        s32 b1 = t->mUnk_08;
        s32 c1 = mPos.x;
        s32 d1 = mPos.y;
        a1 -= c1;
        b1 -= d1;
        r->mUnk_14.mUnk_00 = a1;
        r->mUnk_14.mUnk_04 = b1 + 0x4000;
        r++;
        t++;
    } while (r < s);
}

void UnkStruct_0213ed58::func_ov023_0213e490() {
    UnkStruct_020a4820 *p = mUnk_55c;
    UnkStruct_020a4820 *q = p + 4;
    do {
        p->func_ov000_020a4714();
        p++;
    } while (p < q);
}

void UnkStruct_0213ed58::func_ov023_0213e484() {
    func_ov023_0213e58c();
}

Unk0204c9a4W data_ov023_0213ed44 = {{func_ov023_0213e9f4, 0x6a, 0x7a}, func_ov023_0213e8b8};
const Unk0216c014 data_ov023_0213eb8c = {0, 0, 0};
const s32 data_ov023_0213eb84[2] = {0x2000, 0x2800};

void UnkStruct_0213ed58::func_ov023_0213e37c() {
    UnkStruct_020030d8 *p = mUnk_81c;
    UnkStruct_020030d8 *q = p + 4;
    s32 a = mPos.z - 0x20000;
    do {
        UnkStruct_02039208 b(p->mUnk_04, p->mUnk_08, a);
        func_02044814(&data_0208b6e8, b.x, b.y, b.z);
        mUnk_484.mUnk_60 = data_0208b6e8;
        static UnkStruct_02039208 v(0x1000, 0x1000, 0x1000);
        mUnk_484.DrawWithScale(&v);
        a -= 0x1000;
        p++;
    } while (p < q);
}

void UnkStruct_0213ed58::func_ov023_0213e2e0() {
    s32 a;
    s32 b;
    UnkStruct_020391e8 v;
    if (FindNearestSlotObject(&a, &b) == 0) {
        v.mUnk_04 = 0;
        v.mUnk_08 = 0;
    } else {
        v.mUnk_04 = a << 12;
        v.mUnk_08 = b << 12;
    }
    s32 c = FX_Atan2Idx(v.mUnk_08, v.mUnk_04) >> 4;
    mRotation.mUnk_04 = -data_02080304[c * 2];
    mRotation.mUnk_06 = data_02080304[c * 2 + 1];
}

BOOL UnkStruct_0213ed58::func_ov023_0213e1ec(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mFacing = func_ov000_0209acd4(this, &mPos);
        s16 b = data_ov023_0213eb80[mFacing];
        u32 c = AdvanceRandomAndSetCaller() & 0x7fff;
        mVelocity.x = b;
        mVelocity.y = data_ov023_0213eb84[(c << 1) >> 15];
        mVelocity.z = 0;
        mTargetVelocity.x = b;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x100;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mVelocity.y < 0) {
            if (mUnk_1d0.func_01fff93c(0) != 0) {
                SetCurrentFunc(&UnkStruct_0213ed58::func_ov023_0213e180, 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213ed58::func_ov023_0213e180(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_b4d = 16;
    } else if (mCurrentFuncStep != -1) {
        mUnk_b4d = mUnk_b4d - 1;
        if (mUnk_b4d == 0) {
            SetCurrentFunc(&UnkStruct_0213ed58::func_ov023_0213e1ec, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213ed58::func_ov023_0213e0fc(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mCollider.func_ov000_020a4658();
        func_ov023_0213e484();
        mVelocity.x = 0;
        mVelocity.y = 0x3000;
        mVelocity.z = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x100;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
    }
    return TRUE;
}

const Unk020a47a0 data_ov023_0213ebb4 = {0, 0x4000, 0x4000, 0x4000, 5, 0, 0x91, 0x400, 0, func_ov000_02098c78};
Unk0204c9a4W data_ov023_0213ed38 = {{func_ov023_0213e90c, 0x2e, 0x3c}, func_ov023_0213e8b8};

s32 UnkStruct_0213ed58::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_1d0.SetBoundsFromObject(this, &data_ov023_0213eb8c, 0, 0, 0);
    mCollider.func_ov000_020a47a0(this, &data_ov023_0213ebb4, 0);
    mCollider.func_ov000_020a46bc();
    func_ov023_0213e2e0();
    mCurrentFunc = 0;
    SetCurrentFunc(&UnkStruct_0213ed58::func_ov023_0213e1ec, 0);
    func_ov023_0213e5c0();
    return TRUE;
}

const Unk020a47a0 data_ov023_0213eb98 = {0, 0x4000, 0x4000, 0x4000, 5, 0, 0x11, 0x400, 0, func_ov000_02098c78};
const s16 data_ov023_0213eb80[2] = {0x800, -0x800};

BOOL UnkStruct_0213ed58::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    func_ov023_0213e2e0();
    mUnk_b4f = mUnk_b4f + 1;
    s32 a = (mUnk_b4f & 7) << 12;
    *mUnk_514.mUnk_14 = a;
    *mUnk_534.mUnk_14 = a;
    func_ov023_0213e4c4();
    func_ov023_0213e490();
    return TRUE;
}

s32 UnkStruct_0213ed58::DrawObject() {
    RefreshDrawScale();
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    func_020448b4(&data_0208b6e8, mRotation.mUnk_04);
    func_02044888(&data_0208b6e8, mRotation.mUnk_06);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mDrawScale);
    func_ov023_0213e37c();
    return TRUE;
}

s32 UnkStruct_0213ed58::Release() {
    func_ov023_0213e58c();
    return TRUE;
}

void UnkStruct_0213ed58::NudgeUpLight() {}

void UnkStruct_0213ed58::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    ReactiveObject::StartDefeatedFlight(a, b, c, d);
    mBehaviorState = 0;
    SetCurrentFunc(&UnkStruct_0213ed58::func_ov023_0213e0fc, 0);
}

void UnkStruct_0213ed58::StartDefeatedFlightWithSound(s32 a, s32 b, s32 c) {
    ReactiveObject::StartDefeatedFlightWithSound(a, b, c);
    mBehaviorState = 0;
    SetCurrentFunc(&UnkStruct_0213ed58::func_ov023_0213e0fc, 0);
}
