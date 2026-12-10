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

inline Vector::Vector() {}

ProcessKindRecord gKinojiRecord = {{CreateKinoji, 0x136, 0x12d}, LoadKinojiFiles};

const Unk020d98f4 data_ov009_020d98f4[5] = {
    {0xa4, 0, -0x80, 0xa8, 0, -0x8d, 0x1e, 0}, {0xd2, 0, -0x80, 0xc5, 0, -0x8c, 0x23, 0},
    {0xaa, 0, -0x87, 0xa8, 0, -0x92, 0x19, 0}, {0x93, 0, -0x83, 0x96, 0, -0x90, 0x14, 0},
    {0xaa, 0, -0x80, 0xae, 0, -0x92, 0x14, 0},
};

Kinoji *data_ov009_020dc164;

Unk020d7d24Fn data_ov009_020dc168[4] = {
    &KinojiEntry::StartJumpAfterFrames,
    &KinojiEntry::AdvanceJumpToTarget,
    &KinojiEntry::AdvanceRandomMotion,
    &KinojiEntry::AdvanceTowardPoint,
};

void func_ov009_020d88c8(s32 *a, s32 b, s16 c) {
    s32 v1 = data_02080304[((u16) c >> 4) * 2];
    *a = *a + MUL_FIXED12_ROUNDED(v1, b);
}

void func_ov009_020d8870(s32 *a, s32 b, s16 c) {
    s32 v1 = data_02080304[((u16) c >> 4) * 2 + 1];
    *a = *a + MUL_FIXED12_ROUNDED(v1, b);
}

Process *CreateKinoji(void) {
    return new Kinoji();
}

Kinoji::Kinoji() {
    mCreator = NULL;
}

Kinoji::~Kinoji() {}

KinojiEntry::KinojiEntry() {
    mState = 0;
}

KinojiEntry::~KinojiEntry() {}

s32 Kinoji::TryInitOnCreate() {
    if (!TryCreateFittedHeap(0x80, data_0208b720)) {
        return FALSE;
    }
    data_ov009_020dc164 = this;
    ResetTitleKinoji(this);
    return TRUE;
}

s32 Kinoji::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_KINOJI_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_KINOJI_NSBCA);
    return mKinojiNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0;
}

s32 Kinoji::Release() {
    data_ov009_020dc164 = NULL;
    return TRUE;
}

s32 Kinoji::DrawObject() {
    if (mCreator->mChildrenHidden != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 5; v1++) {
        if (mEntries[v1].mState != 0) {
            Vector v2(mEntries[v1].mScale, mEntries[v1].mScale, mEntries[v1].mScale);
            func_02044814(&data_0208b6e8, mEntries[v1].mPos.x, mEntries[v1].mPos.y, mEntries[v1].mPos.z);
            func_0204485c(&data_0208b6e8, mEntries[v1].mAngleZ);
            func_02044888(&data_0208b6e8, mEntries[v1].mAngle);
            mKinojiNsbmdAndNsbca.DrawWithMatrixAndScale(&data_0208b6e8, &v2);
        }
    }
    return TRUE;
}

s32 Kinoji::AdvanceOnExecute() {
    if (mCreator->mSkipUpdate != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 5; v1++) {
        mEntries[v1].AdvanceState();
    }
    mKinojiNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    return TRUE;
}

void ResetTitleKinoji(Kinoji *kinoji) {
    kinoji->mKinojiNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
    for (s32 v2 = 0; v2 < 5; v2++) {
        kinoji->mEntries[v2].InitFromTable(v2);
    }
}

BOOL LoadKinojiFiles(void) {
    func_02009c64(FILE_ENEMY_KINOJI_NSBMD, 0);
    func_02009c64(FILE_ENEMY_KINOJI_NSBCA, 0);
    return TRUE;
}

void KinojiEntry::AdvanceState() {
    if (data_ov009_020dc168[mState]) {
        (this->*data_ov009_020dc168[mState])();
    }
}

void KinojiEntry::StartJumpAfterFrames() {
    if (data_ov009_020dc164->mCreator->mState != TITLE_SEQUENCE_STATE_ENTER_KOOPAJR_STATE_AFTER_FRAMES) {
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
    const Unk020d98f4 *tableRow = &data_ov009_020d98f4[mTableIndex];
    mLandingY = tableRow->mLandingY << 12;
}

void KinojiEntry::AdvanceJumpToTarget() {
    const Unk020d98f4 *tableRow = &data_ov009_020d98f4[mTableIndex];
    ApproachTargetValueByFractionNoMin(&mPos.x, tableRow->mTargetX << 12, 0xa000, 0x4cd);
    if (AdvanceVerticalMotion()) {
        mState = 2;
        mMotionQuadraticCoefficient = 0x29;
        mWaitFrames = 0;
        StartMotion(0, 0x11f);
        mWaitLimit = AdvanceRandomAndSetCaller() >> 16 & 0xff;
    }
    ApproachTargetValue(&mScale, 0x11f, 0x29);
    mMotionFrames = mMotionFrames + 1;
}

void KinojiEntry::AdvanceRandomMotion() {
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
            s32 distancePerCall = mDirectionSign * 0x4cd;
            func_ov009_020d88c8(&mPos.x, distancePerCall, mAngle);
            func_ov009_020d8870(&mPos.y, distancePerCall, mAngle);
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
            mWaitLimit = (AdvanceRandomAndSetCaller() >> 16 & 0xff) + 0x3c;
            mDirectionSign = mDirectionSign == 1 ? -1 : 1;
            data_ov009_020dc164->mKinojiNsbmdAndNsbca.mFrameIndexCounter.mSpeedPerCall = 0x2000;
        }
        mWaitFrames = mWaitFrames + 1;
    }
    mAngle = mAngle + 0x666;
    mMotionFrames = mMotionFrames + 1;
}

void KinojiEntry::AdvanceTowardPoint() {
    if (mMotionKind == 4) {
        if (ApproachTargetAngle(&mAngle, 0x1000, 0x222)) {
            if (ApproachTargetAngle(&mAngleZ, mAngleZTarget, 0x500)) {
                mAngleZTarget *= -1;
            }
            if (mWaitFrames > mWaitLimit) {
                s32 entryIndex;
                KinojiEntry *entryPtr = data_ov009_020dc164->mEntries;
                for (entryIndex = 0; entryIndex < 5; entryIndex++, entryPtr++) {
                    if (entryPtr->mState == 2) {
                        return;
                    }
                }
                mWaitFrames = 0;
                mMotionKind = 5;
                data_ov009_020dc164->mKinojiNsbmdAndNsbca.mFrameIndexCounter.mSpeedPerCall = 0x1000;
                mAngleZ = 0;
            }
            mWaitFrames = mWaitFrames + 1;
        } else {
            func_ov009_020d88c8(&mPos.x, mDirectionSign * 0x19a, mAngle);
            ClampPosX();
        }
    } else if (mMotionKind == 5) {
        Vector targetPoint(0xc0000, -0x8a000, 0x1000);
        const Unk020d98f4 *tableRow = &data_ov009_020d98f4[mTableIndex];
        s32 lengthPerCall = (tableRow->mUnk_08 << 12) / 100;
        mTargetAngle = ComputeAngleToPoint(&mPos, &targetPoint);
        ApproachTargetAngle(&mAngle, mTargetAngle, 0x222);
        s32 reachedBits = 0x11;
        if (mPos.x < 0xbb000 || mPos.x > 0xc5000) {
            func_ov009_020d88c8(&mPos.x, lengthPerCall, mAngle);
            reachedBits = reachedBits & 0x10;
        }
        if (mPos.y < -0x8a000) {
            reachedBits = reachedBits & 1;
            mPos.y = mPos.y + 0x19a;
        }
        if (reachedBits == 0x11) {
            mState = 0;
            mWaitFrames = 0;
            mMotionFrames = 0;
        }
    }
    ClampPosYToArea();
}

s16 KinojiEntry::ComputeAngleToPoint(Vector *fromPoint, Vector *toPoint) {
    return ComputeAngleFromComponents(toPoint->x - fromPoint->x, toPoint->y - fromPoint->y);
}

BOOL KinojiEntry::AdvanceVerticalMotion() {
    s32 v1 =
        mMotionLinearCoefficient * mMotionFrames - (mMotionQuadraticCoefficient * (mMotionFrames * mMotionFrames) >> 1);
    mPos.y = mPos.y + v1;
    if (v1 < 0 && mPos.y < mLandingY) {
        mPos.y = mLandingY;
        return TRUE;
    }
    return FALSE;
}

void KinojiEntry::StartMotion(s32 a, s32 b) {
    mMotionKind = a;
    mMotionFrames = 0;
    mMotionLinearCoefficient = b;
    mLandingY = mPos.y;
}

void KinojiEntry::StartRandomMotion(s32 a, s32 b, s32 c, u8 d) {
    if ((AdvanceRandomAndSetCaller() >> 16 & 1) == 0) {
        a = b;
    }
    StartMotion(a, c);
    if (d == 0) {
        return;
    }
    mDirectionSign = (AdvanceRandomAndSetCaller() >> 16 & 1) != 0 ? 1 : -1;
}

void KinojiEntry::ClampPosX() {
    if (mPos.x < 0x78000) {
        mPos.x = 0x78000;
        return;
    }
    if (mPos.x > 0xc3000) {
        mPos.x = 0xc3000;
    }
}

void KinojiEntry::ClampPosYToArea() {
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

void KinojiEntry::InitFromTable(s32 a) {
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
    mAngleZ = 0;
    mAngleZTarget = 0x2000;
}
