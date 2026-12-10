#include "ov054/code_02157a40_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200ce10.h"
#include "ov000/code_020b2408.h"
#include "ov010/code_020ced44.h"
#include "ov010/code_020d0da4.h"

RouletteBlockFn gRouletteBlockCycleIconFuncEntry = &RouletteBlock::AdvanceCycleIcon;
RouletteBlockFn gRouletteBlockBumpUpFuncEntry = &RouletteBlock::AdvanceBumpUp;
RouletteBlockFn gRouletteBlockBumpDownFuncEntry = &RouletteBlock::AdvanceBumpDown;

ProcessKindRecord gRouletteBlockRecord = {{CreateRouletteBlock, 0x101, 0x89}, 0};

extern "C" const u16 gRouletteBlockImageIndices[8] = {0, 2, 1, 4, 0, 2, 1, 0x14};
extern "C" const s32 gRouletteBlockContentKinds[8] = {8, 9, 1, 0xb, 8, 9, 1, 0x19};

BoundsRecord gRouletteBlockBoundsRecord = {-0xb000,
                                           0x13000,
                                           0xa000,
                                           0,
                                           RecordContactSlotAndStrikeObject,
                                           (BoundsContactFn) RecordStrikerSlotAndStartBump,
                                           (BoundsContactFn) RecordSideContact};

inline Vector::Vector() {}

inline RouletteBlock::~RouletteBlock() {}

Process *CreateRouletteBlock(void) {
    return new RouletteBlock;
}

BOOL RouletteBlock::SetCurrentFunc(RouletteBlockFn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return 1;
}

void RouletteBlock::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gRouletteBlockBumpUpFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL RouletteBlock::TryResolveContacts() {
    if (mCurrentFuncEntry == &gRouletteBlockCycleIconFuncEntry) {
        s8 v4;
        if (mHasGiantContact != 0) {
            s8 v1 = mGiantSlots[0];
            if (v1 != -1) {
                mStrikerSlot = v1;
                v4 = mGiantVariants[0];
            }
            v1 = mGiantSlots[1];
            if (v1 != -1) {
                mStrikerSlot = v1;
                v4 = mGiantVariants[1];
            }
            mBounds.RemoveFromList();
            CreateTimedBumpAndAddScore(mPos.x, mPos.y + 0x8000, v4, 0, 1, mStrikerSlot, 1);
            AddGaugeValueClamped(mStrikerSlot, 10);
            RequestEndAndAdjustEntry(0);
            return 1;
        }
        s32 v2 = 0;
        if (mBumpActive != 0) {
            mStrikerSlot = 0;
            s8 v3 = mStrikerSlots[0];
            if (v3 != -1) {
                mStrikerSlot = v3;
            }
            v3 = mStrikerSlots[1];
            if (v3 != -1) {
                mStrikerSlot = v3;
            }
            mStrikeKind = 2;
            v2 = 1;
        }
        if (mContactKind == 2) {
            mStrikerSlot = 0;
            s8 v3 = mContactSlots[0];
            if (v3 != -1) {
                mStrikerSlot = v3;
            }
            v3 = mContactSlots[1];
            if (v3 != -1) {
                mStrikerSlot = v3;
            }
            mStrikeKind = 3;
            v2 = 2;
        }
        if (v2 != 0) {
            mContentFacing = 0;
            if (v2 == 1) {
                SetCurrentFunc(&gRouletteBlockBumpUpFuncEntry);
            } else {
                SetCurrentFunc(&gRouletteBlockBumpDownFuncEntry);
            }
            if (mIsUsed == 0) {
                if (gRouletteBlockContentKinds[(u16) ((mIconRow << 2) + mIconIndex)] == 2) {
                    CreateAtPosition();
                    mIsUsed = 1;
                }
            }
            return 1;
        }
    }
    return 0;
}

void RouletteBlock::CreateAtPosition() {
    s32 v2 = gRouletteBlockContentKinds[(u16) ((mIconRow << 2) + mIconIndex)];
    u8 v3 = mStrikeKind;
    u8 v4 = mContentFacing;
    u32 e = v2 | 0x80000 | (v4 << 31) | (v3 << 5);
    Vector v1(mPos);
    CreateWithStartValues(PROCESS_KIND_CONTENT_OBJECT, e, &v1, 0, 0, 0);
    if (v2 != 2) {
        StartSoundId(SE_OBJ_ITEM_APPEAR, &mPos);
    } else {
        StartSoundId(SE_OBJ_GET_COIN, &mPos);
    }
}

BOOL RouletteBlock::AdvanceCycleIcon() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mIconTimer = 9;
    } else if (v1 != -1) {
        if (TryResolveContacts() != 0) {
            return 1;
        }
        if (mIsUsed == 0) {
            if (mIconTimer != 0) {
                mIconTimer = mIconTimer - 1;
            } else {
                mIconTimer = 9;
                mIconIndex = (mIconIndex + 1) & 3;
                mImageIndex = gRouletteBlockImageIndices[(u16) ((mIconRow << 2) + mIconIndex)];
            }
        }
    }
    return 1;
}

BOOL RouletteBlock::AdvanceBumpUp() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mVelocity.y = 0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mVelocity.y = mVelocity.y - 0x400;
        if (mVelocity.y <= -0x2000) {
            mVelocity.y = -0x2000;
        }
        if (mVelocity.y > 0) {
            mBumpScale.mX = mBumpScale.mX + 0x80;
            if (mBumpScale.mX >= 0x1480) {
                mBumpScale.mX = 0x1480;
            }
        } else {
            mBumpScale.mX = mBumpScale.mX - 0x80;
            if (mBumpScale.mX <= 0x1000) {
                mBumpScale.mX = 0x1000;
            }
        }
        mBumpScale.mY = mBumpScale.mX;
        AdvancePosByVelocity();
        TryResolveContacts();
        if (mHomeY >= mPos.y) {
            mPos.y = mHomeY;
            mSlotLaunched[0] = 0;
            mSlotLaunched[1] = 0;
            mBumpScale.mX = 0x1000;
            mBumpScale.mY = 0x1000;
            gTileMapView->WriteTileValueFromTable((mPos.x - 0x8000) >> 12, -((mPos.y + 0x10000) >> 12), 1, 0);
            SetPointValue(mPointValuePos.x, mPointValuePos.y, 1);
            mIsUsed = 1;
            if (gRouletteBlockContentKinds[(u16) ((mIconRow << 2) + mIconIndex)] != 2) {
                CreateAtPosition();
            }
            this->RequestEnd();
        }
    }
    return 1;
}

BOOL RouletteBlock::AdvanceBumpDown() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mVelocity.y = -0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mVelocity.y = mVelocity.y + 0x400;
        if (mVelocity.y >= 0x2000) {
            mVelocity.y = 0x2000;
        }
        if (mVelocity.y > 0) {
            mBumpScale.mX = mBumpScale.mX + 0x80;
            if (mBumpScale.mX >= 0x1480) {
                mBumpScale.mX = 0x1480;
            }
        } else {
            mBumpScale.mX = mBumpScale.mX - 0x80;
            if (mBumpScale.mX <= 0x1000) {
                mBumpScale.mX = 0x1000;
            }
        }
        mBumpScale.mY = mBumpScale.mX;
        AdvancePosByVelocity();
        TryResolveContacts();
        if (mHomeY <= mPos.y) {
            mPos.y = mHomeY;
            mSlotLaunched[0] = 0;
            mSlotLaunched[1] = 0;
            mBumpScale.mX = 0x1000;
            mBumpScale.mY = 0x1000;
            gTileMapView->WriteTileValueFromTable((mPos.x - 0x8000) >> 12, -((mPos.y + 0x10000) >> 12), 1, 0);
            SetPointValue(mPointValuePos.x, mPointValuePos.y, 1);
            mIsUsed = 1;
            if (gRouletteBlockContentKinds[(u16) ((mIconRow << 2) + mIconIndex)] != 2) {
                CreateAtPosition();
            }
            this->RequestEnd();
        }
    }
    return 1;
}

s32 RouletteBlock::TryInitOnCreate() {
    mPointValuePos.x = mPos.x;
    mPointValuePos.y = mPos.y;
    mPointValuePos.z = mPos.z;
    if (GetPointValue(mPos.x, mPos.y) != 0) {
        mIsUsed = 1;
        *gLastEntryFlagsPointer |= 1;
        gTileMapView->WriteTileValueFromTable((mPos.x - 0x8000) >> 12, -((mPos.y + 0x10000) >> 12), 1, 0);
        return 0;
    }
    mIconRow = mUnk_08 & 0xf;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mBoundsScale.x = mScale.x;
    mBoundsScale.y = mScale.y;
    mBoundsScale.z = mScale.z;
    mIconScale.mX = 0x1000;
    mIconScale.mY = 0x1000;
    mBounds.InitFromRecord(this, &gRouletteBlockBoundsRecord, 0, 0, &mBoundsScale);
    mBounds.AddToList();
    mChainCount = 1;
    mHomeY = mPos.y;
    mIconIndex = 0;
    mImageIndex = 0;
    ((BumpingBlock *) this)->ResetBumpState();
    SetCurrentFunc(&gRouletteBlockCycleIconFuncEntry);
    RouletteBlock::DrawObject();
    return 1;
}

s32 RouletteBlock::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    mBounds.RefreshBounds();
    mBumpActive = 0;
    mContactKind = 0;
    mContactSlots[0] = -1;
    mContactSlots[1] = -1;
    mStrikerSlots[0] = -1;
    mStrikerSlots[1] = -1;
    mGiantSlots[0] = -1;
    mGiantSlots[1] = -1;
    mHasGiantContact = 0;
    return 1;
}

s32 RouletteBlock::DrawObject() {
    AddMainOamEntriesScrolled(data_ov011_0212f180[8], mPos.x, mPos.y + mBumpScale.mY * 8, 0x20, 0, 0, &mBumpScale, 0, 0,
                              0);
    if (mIsUsed == 0) {
        AddMainOamEntriesScrolled(data_ov011_0212f0d8[mImageIndex], mPos.x,
                                  mPos.y + MUL_FIXED12_ROUNDED(mIconScale.mY, 0x8000), 0x20, 0, 3, &mIconScale, 0, 0,
                                  0);
    }
    return 1;
}

s32 RouletteBlock::Release() {
    mBounds.RemoveFromList();
    return 1;
}
