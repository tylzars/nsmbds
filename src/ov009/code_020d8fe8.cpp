#include "ov009/code_020d8fe8.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "ov000/code_020b16a0.h"
#include "ov009/code_020cd84c.h"
#include "ov009/code_020d88c8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

TtlBird *data_ov009_020dc1a0;

const Unk020d9930 data_ov009_020d9930[2] = {{0x28, -30, 0x6500}, {0x32, -40, -0x6000}};

ProcessKindRecord gTtlBirdRecord = {{CreateTtlBird, 0x139, 0x130}, LoadTtlBirdFiles};

Unk020d8fe8Fn data_ov009_020dc1a4[4] = {
    &TtlBirdEntry::StartWhenChildrenShown,
    &TtlBirdEntry::AdvanceUntilHalt,
    &TtlBirdEntry::AdvanceUntilSurprise,
    &TtlBirdEntry::ShrinkUntilOffScreen,
};

Process *CreateTtlBird(void) {
    return new TtlBird();
}

TtlBird::TtlBird() {
    mCreator = NULL;
}

TtlBird::~TtlBird() {}

TtlBirdEntry::TtlBirdEntry() {
    mState = 0;
}

TtlBirdEntry::~TtlBirdEntry() {}

s32 TtlBird::TryInitOnCreate() {
    if (!TryCreateFittedHeap(0x60, data_0208b720)) {
        return FALSE;
    }
    data_ov009_020dc1a0 = this;
    ResetTitleTtlBird(this);
    return TRUE;
}

s32 TtlBird::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_TTL_BIRD_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_TTL_BIRD_NSBCA);
    return mTtlBirdNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0;
}

s32 TtlBird::Release() {
    data_ov009_020dc1a0 = NULL;
    return TRUE;
}

s32 TtlBird::DrawObject() {
    if (mCreator->mChildrenHidden != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 2; v1++) {
        if (mEntries[v1].mState != 0) {
            Vector v2(mEntries[v1].mScale, mEntries[v1].mScale, mEntries[v1].mScale);
            func_02044814(&data_0208b6e8, mEntries[v1].mPos.x, mEntries[v1].mPos.y, mEntries[v1].mPos.z);
            func_02044888(&data_0208b6e8, mEntries[v1].mAngleX);
            mTtlBirdNsbmdAndNsbca.DrawWithMatrixAndScale(&data_0208b6e8, &v2);
        }
    }
    return TRUE;
}

s32 TtlBird::AdvanceOnExecute() {
    if (mCreator->mSkipUpdate != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 2; v1++) {
        mEntries[v1].AdvanceState();
    }
    mTtlBirdNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    return TRUE;
}

void ResetTitleTtlBird(TtlBird *ttlBird) {
    ttlBird->mTtlBirdNsbmdAndNsbca.StartAnimation(0, 0, 0x400, 0);
    for (s32 v2 = 0; v2 < 2; v2++) {
        ttlBird->mEntries[v2].InitFromTable(v2);
    }
}

BOOL LoadTtlBirdFiles(void) {
    func_02009c64(FILE_ENEMY_TTL_BIRD_NSBMD, 0);
    func_02009c64(FILE_ENEMY_TTL_BIRD_NSBCA, 0);
    return TRUE;
}

void TtlBirdEntry::AdvanceState() {
    if (data_ov009_020dc1a4[mState] != NULL) {
        (this->*data_ov009_020dc1a4[mState])();
    }
    if (mState == 0) {
        return;
    }
    s32 v1 = data_02080304[((u16) mAngleY >> 4) * 2];
    mPos.y = mPos.y + MUL_FIXED12_ROUNDED(v1, mAmplitudeY);
    s32 v2 = data_02080304[((u16) mAngleX >> 4) * 2];
    mPos.x = mPos.x + MUL_FIXED12_ROUNDED(v2, mAmplitudeX);
}

void TtlBirdEntry::StartWhenChildrenShown() {
    if (data_ov009_020dc1a0->mCreator->mState == TITLE_SEQUENCE_STATE_START_SOUND_AFTER_FRAMES) {
        mState = 1;
    }
}

void TtlBirdEntry::AdvanceUntilHalt() {
    if (data_ov009_020dc1a0->mCreator->mState == TITLE_SEQUENCE_STATE_LEAVE_HALT_STATE_AFTER_FRAMES) {
        mState = 2;
        data_ov009_020dc1a0->mTtlBirdNsbmdAndNsbca.mFrameIndexCounter.mSpeedPerCall = 0x800;
        return;
    }
    mAngleY = mAngleY + (((AdvanceRandomAndSetCaller() >> 16) & 0x7ff) + 0x100);
}

void TtlBirdEntry::AdvanceUntilSurprise() {
    TtlBird *birdObject = data_ov009_020dc1a0;
    if (birdObject->mCreator->mState == TITLE_SEQUENCE_STATE_ENTER_KOOPAJR_STATE_AFTER_FRAMES) {
        birdObject->mTtlBirdNsbmdAndNsbca.mFrameIndexCounter.mSpeedPerCall = 0x800;
        mState = 3;
        mAmplitudeX = 0x14cd;
        mAngleY = 0x4000;
        return;
    }
    ApproachTargetValue(&mAmplitudeX, 0x333, 4);
    mAngleY = mAngleY + (((AdvanceRandomAndSetCaller() >> 16) & 0x7ff) + 0x100);
}

void TtlBirdEntry::ShrinkUntilOffScreen() {
    const Unk020d9930 *tableRow = &data_ov009_020d9930[mTableIndex];
    ApproachTargetAngle(&mAngleX, tableRow->mTargetAngleX, 0x550);
    ApproachTargetValue(&mScale, 0, 10);
    if (mPos.x > 0x120000 || mPos.x < -0x20000) {
        mState = 0;
        mAmplitudeX = 0;
        mAmplitudeY = 0;
    }
}

void TtlBirdEntry::InitFromTable(s32 a) {
    s8 c;
    u32 d;
    s32 b;
    mState = 0;
    c = ((const Unk020d9930 *) (&data_ov009_020d9930[a]))->mStartY;
    d = (&data_ov009_020d9930[a])->mStartOffsetX;
    b = c << 1 << 11;
    mPos.x = -0x20000 - (d << 12);
    mPos.y = b;
    mPos.z = 0;
    mTableIndex = a;
    mAmplitudeX = 0x733;
    mAmplitudeY = 0x400;
    mAngleX = 0x4000;
    mAngleY = a << 14;
    mScale = 0xc00;
}
