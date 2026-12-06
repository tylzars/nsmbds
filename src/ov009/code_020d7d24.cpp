#include "ov009/code_020d7d24.h"
#include "main/code_020119e8.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "ov000/code_020b16a0.h"
#include "ov009/code_020d734c.h"
#include "code_01ffc918.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov009_020dafd0 = {{func_ov009_020d8848, 0x136, 0x12d}, func_ov009_020d84e4};

const Unk020d98f4 data_ov009_020d98f4[5] = {
    {0xa4, 0, -0x80, 0xa8, 0, -0x8d, 0x1e, 0}, {0xd2, 0, -0x80, 0xc5, 0, -0x8c, 0x23, 0},
    {0xaa, 0, -0x87, 0xa8, 0, -0x92, 0x19, 0}, {0x93, 0, -0x83, 0x96, 0, -0x90, 0x14, 0},
    {0xaa, 0, -0x80, 0xae, 0, -0x92, 0x14, 0},
};

UnkStruct_020d875c *data_ov009_020dc164;

Unk020d7d24Fn data_ov009_020dc168[4] = {
    &UnkStruct_020d7d24::func_ov009_020d8400,
    &UnkStruct_020d7d24::func_ov009_020d8360,
    &UnkStruct_020d7d24::func_ov009_020d813c,
    &UnkStruct_020d7d24::func_ov009_020d7f48,
};

void func_ov009_020d88c8(s32 *a, s32 b, s16 c) {
    s32 v1 = data_02080304[((u16) c >> 4) * 2];
    *a = *a + MUL_FIXED12_ROUNDED(v1, b);
}

void func_ov009_020d8870(s32 *a, s32 b, s16 c) {
    s32 v1 = data_02080304[((u16) c >> 4) * 2 + 1];
    *a = *a + MUL_FIXED12_ROUNDED(v1, b);
}

UnkStruct_0201325c *func_ov009_020d8848(void) {
    return new UnkStruct_020d875c();
}

UnkStruct_020d875c::UnkStruct_020d875c() {
    mCreator = NULL;
}

UnkStruct_020d875c::~UnkStruct_020d875c() {}

UnkStruct_020d7d24::UnkStruct_020d7d24() {
    mState = 0;
}

UnkStruct_020d7d24::~UnkStruct_020d7d24() {}

s32 UnkStruct_020d875c::TryInitOnCreate() {
    if (!func_v13(0x80, data_0208b720)) {
        return FALSE;
    }
    data_ov009_020dc164 = this;
    func_ov009_020d8514(this);
    return TRUE;
}

s32 UnkStruct_020d875c::TryCreateModelsOrLocateTex() {
    void *v1 = func_02009cb4(0x571);
    void *v2 = func_02009cb4(0x570);
    return mUnk_120.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

s32 UnkStruct_020d875c::Release() {
    data_ov009_020dc164 = NULL;
    return TRUE;
}

s32 UnkStruct_020d875c::DrawObject() {
    if (mCreator->mChildrenHidden != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 5; v1++) {
        if (mEntries[v1].mState != 0) {
            UnkStruct_02039208 v2(mEntries[v1].mScale, mEntries[v1].mScale, mEntries[v1].mScale);
            func_02044814(&data_0208b6e8, mEntries[v1].mPos.x, mEntries[v1].mPos.y, mEntries[v1].mPos.z);
            func_0204485c(&data_0208b6e8, mEntries[v1].mUnk_06);
            func_02044888(&data_0208b6e8, mEntries[v1].mAngle);
            mUnk_120.DrawWithMatrixAndScale(&data_0208b6e8, &v2);
        }
    }
    return TRUE;
}

s32 UnkStruct_020d875c::AdvanceOnExecute() {
    if (mCreator->mSkipUpdate != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 5; v1++) {
        mEntries[v1].AdvanceState();
    }
    mUnk_120.mUnk_90.func_0201feb8();
    return TRUE;
}

void func_ov009_020d8514(UnkStruct_020d875c *a) {
    a->mUnk_120.func_02019440(0, 0, 0x800, 0);
    for (s32 v2 = 0; v2 < 5; v2++) {
        a->mEntries[v2].InitFromTable(v2);
    }
}

BOOL func_ov009_020d84e4(void) {
    func_02009c64(0x571, 0);
    func_02009c64(0x570, 0);
    return TRUE;
}

void UnkStruct_020d7d24::AdvanceState() {
    if (data_ov009_020dc168[mState]) {
        (this->*data_ov009_020dc168[mState])();
    }
}

void UnkStruct_020d7d24::func_ov009_020d8400() {
    if (data_ov009_020dc164->mCreator->mState != 5) {
        return;
    }
    mWaitFrames = mWaitFrames + 1;
    if (mWaitFrames <= mTableIndex * 15 + 8) {
        return;
    }
    mState = 1;
    mMotionQuadraticCoefficient = 0x10;
    mWaitFrames = 0;
    StartMotion(1, 0x87);
    const Unk020d98f4 *v1 = &data_ov009_020d98f4[mTableIndex];
    mUnk_20 = v1->mUnk_06 << 12;
}

void UnkStruct_020d7d24::func_ov009_020d8360() {
    const Unk020d98f4 *v1 = &data_ov009_020d98f4[mTableIndex];
    func_020437a4(&mPos.x, v1->mTargetX << 12, 0xa000, 0x4cd);
    if (AdvanceVerticalMotion()) {
        mState = 2;
        mMotionQuadraticCoefficient = 0x29;
        mWaitFrames = 0;
        StartMotion(0, 0x11f);
        mWaitLimit = func_0200e6f4() >> 16 & 0xff;
    }
    func_02043464(&mScale, 0x11f, 0x29);
    mMotionFrames = mMotionFrames + 1;
}

void UnkStruct_020d7d24::func_ov009_020d813c() {
    switch (mMotionKind) {
        case 0:
            if (AdvanceVerticalMotion() && mMotionFrames > 0x1e) {
                StartRandomMotion(2, 3, 0, 1);
            }
            break;
        case 1:
            func_ov009_020d8870(&mPos.x, 0x4cd, mAngle);
            if (AdvanceVerticalMotion() && mMotionFrames > 0x3c) {
                StartRandomMotion(2, 3, 0, 1);
            }
            break;
        case 2: {
            s32 v1 = mDirectionSign * 0x4cd;
            func_ov009_020d88c8(&mPos.x, v1, mAngle);
            func_ov009_020d8870(&mPos.y, v1, mAngle);
            ClampPosYToArea();
            if (mMotionFrames > 0x19) {
                StartRandomMotion(0, 1, 0x11f, 0);
            }
            break;
        }
        case 3:
            func_ov009_020d88c8(&mPos.x, mDirectionSign << 11, mAngle);
            ClampPosYToArea();
            if (mMotionFrames > 0x19) {
                StartRandomMotion(0, 1, 0x171, 0);
            }
            break;
    }
    ClampPosX();
    if (data_ov009_020dc164->mCreator->mState >= 9) {
        if (mWaitFrames > mWaitLimit && mMotionFrames == 0) {
            mWaitFrames = 0;
            mState = 3;
            mMotionKind = 4;
            mAngle = 0x4000;
            mWaitLimit = (func_0200e6f4() >> 16 & 0xff) + 0x3c;
            mDirectionSign = mDirectionSign == 1 ? -1 : 1;
            data_ov009_020dc164->mUnk_120.mUnk_90.mUnk_08 = 0x2000;
        }
        mWaitFrames = mWaitFrames + 1;
    }
    mAngle = mAngle + 0x666;
    mMotionFrames = mMotionFrames + 1;
}

void UnkStruct_020d7d24::func_ov009_020d7f48() {
    if (mMotionKind == 4) {
        if (func_020433f8(&mAngle, 0x1000, 0x222)) {
            if (func_020433f8(&mUnk_06, mUnk_08, 0x500)) {
                mUnk_08 *= -1;
            }
            if (mWaitFrames > mWaitLimit) {
                s32 v2;
                UnkStruct_020d7d24 *v1 = data_ov009_020dc164->mEntries;
                for (v2 = 0; v2 < 5; v2++, v1++) {
                    if (v1->mState == 2) {
                        return;
                    }
                }
                mWaitFrames = 0;
                mMotionKind = 5;
                data_ov009_020dc164->mUnk_120.mUnk_90.mUnk_08 = 0x1000;
                mUnk_06 = 0;
            }
            mWaitFrames = mWaitFrames + 1;
        } else {
            func_ov009_020d88c8(&mPos.x, mDirectionSign * 0x19a, mAngle);
            ClampPosX();
        }
    } else if (mMotionKind == 5) {
        UnkStruct_02039208 v3(0xc0000, -0x8a000, 0x1000);
        const Unk020d98f4 *v6 = &data_ov009_020d98f4[mTableIndex];
        s32 v4 = (v6->mUnk_08 << 12) / 100;
        mUnk_0a = func_ov009_020d7f24(&mPos, &v3);
        func_020433f8(&mAngle, mUnk_0a, 0x222);
        s32 v5 = 0x11;
        if (mPos.x < 0xbb000 || mPos.x > 0xc5000) {
            func_ov009_020d88c8(&mPos.x, v4, mAngle);
            v5 = v5 & 0x10;
        }
        if (mPos.y < -0x8a000) {
            v5 = v5 & 1;
            mPos.y = mPos.y + 0x19a;
        }
        if (v5 == 0x11) {
            mState = 0;
            mWaitFrames = 0;
            mMotionFrames = 0;
        }
    }
    ClampPosYToArea();
}

s16 UnkStruct_020d7d24::func_ov009_020d7f24(UnkStruct_02039208 *a, UnkStruct_02039208 *b) {
    return func_02043b6c(b->x - a->x, b->y - a->y);
}

BOOL UnkStruct_020d7d24::AdvanceVerticalMotion() {
    s32 v1 =
        mMotionLinearCoefficient * mMotionFrames - (mMotionQuadraticCoefficient * (mMotionFrames * mMotionFrames) >> 1);
    mPos.y = mPos.y + v1;
    if (v1 < 0 && mPos.y < mUnk_20) {
        mPos.y = mUnk_20;
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_020d7d24::StartMotion(s32 a, s32 b) {
    mMotionKind = a;
    mMotionFrames = 0;
    mMotionLinearCoefficient = b;
    mUnk_20 = mPos.y;
}

void UnkStruct_020d7d24::StartRandomMotion(s32 a, s32 b, s32 c, u8 d) {
    if ((func_0200e6f4() >> 16 & 1) == 0) {
        a = b;
    }
    StartMotion(a, c);
    if (d == 0) {
        return;
    }
    mDirectionSign = (func_0200e6f4() >> 16 & 1) != 0 ? 1 : -1;
}

void UnkStruct_020d7d24::ClampPosX() {
    if (mPos.x < 0x78000) {
        mPos.x = 0x78000;
        return;
    }
    if (mPos.x > 0xc3000) {
        mPos.x = 0xc3000;
    }
}

void UnkStruct_020d7d24::ClampPosYToArea() {
    s32 v1 = mPos.y;
    if (v1 < -0x92000) {
        mPos.y = -0x92000;
        return;
    }
    s32 v2 = mPos.x - 0xbb000;
    s32 v3 = v1 + 0x17f000;
    s32 v4 = 0xec64000 - MUL_FIXED12_ROUNDED(v2, v2);
    if (MUL_FIXED12_ROUNDED(v3, v3) <= v4) {
        return;
    }
    mPos.y = FX_Sqrt(v4) - 0x17f000;
}

void UnkStruct_020d7d24::InitFromTable(s32 a) {
    u32 b;
    mState = 0;
    const Unk020d98f4 *v1 = &data_ov009_020d98f4[a];
    b = v1->mStartY;
    mPos.x = v1->mStartX << 12;
    mPos.y = b << 12;
    mPos.z = -0x64000;
    mScale = 0x66;
    mWaitFrames = 0;
    mMotionFrames = 0;
    mTableIndex = a;
    mMotionKind = 1;
    mDirectionSign = 1;
    mUnk_06 = 0;
    mUnk_08 = 0x2000;
}
