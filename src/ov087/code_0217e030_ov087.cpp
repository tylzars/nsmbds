#include "ov087/code_0217db60_ov087.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov010/code_02101cbc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"
#include "main/code_0200ce10.h"
#include "main/code_0200da60.h"
#include "main/code_02013c00.h"
#include "main/code_02015590.h"
#include "autoload_2/code_02043380.h"
#include "code_0204430c.h"
#include "ov087/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "ov054/code_0216f70c_ov054.h"
#include "main/code_020119e8.h"
#include "ov087/code_0217e030_ov087.h"

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

static inline BOOL func_ov087_0217e578_inline(s8 a, s32 b) {
    return a == b;
}

Process *func_ov087_0217eb3c(void) {
    return new WaterCurrent;
}

Process *func_ov087_0217ead4(void) {
    return new WaterCurrent;
}

Process *func_ov087_0217ea6c(void) {
    return new WaterCurrent;
}

Process *CreateWaterCurrent(void) {
    return new WaterCurrent;
}

BOOL LoadWaterCurrentFiles(void) {
    LoadFileTableToObjVramOnce(0x12);
    return TRUE;
}

s32 WaterCurrent::TryInitOnCreate() {
    if (mKindNumber == PROCESS_KIND_FIRST_WATER_CURRENT) {
        mDirectionIndex = 0;
    } else if (mKindNumber == PROCESS_KIND_SECOND_WATER_CURRENT) {
        mDirectionIndex = 1;
    } else if (mKindNumber == PROCESS_KIND_THIRD_WATER_CURRENT) {
        mDirectionIndex = 2;
    } else {
        mDirectionIndex = 3;
    }
    mHasWatchedTile = 0;
    s32 v4 = mPos.x;
    s32 v5 = mPos.y;
    mWatchedTilePos.mX = v4;
    mWatchedTilePos.mY = v5;
    mWatchedTilePos.mX = mWatchedTilePos.mX - (gScanOffsetsHorizontal[mDirectionIndex] >> 1);
    mWatchedTilePos.mY = mWatchedTilePos.mY - (gScanOffsetsVertical[mDirectionIndex] >> 1);
    s32 v1 = 0;
    do {
        u32 v2 = GetTileValueAtFixedPos(mWatchedTilePos.mX, mWatchedTilePos.mY);
        if ((v2 & 0x1000000) != 0 && (v2 & 0x10000) != 0 && (v2 & 0x20) == 0) {
            mHasWatchedTile = 1;
            break;
        }
        v1++;
        mWatchedTilePos.mX = mWatchedTilePos.mX + gScanOffsetsHorizontal[mDirectionIndex];
        mWatchedTilePos.mY = mWatchedTilePos.mY + gScanOffsetsVertical[mDirectionIndex];
    } while (v1 < 8);
    const ColliderParams *v3 = &gWaterCurrentColliderParams[mDirectionIndex];
    mColliderParams.mOffsetX = v3->mOffsetX;
    mColliderParams.mOffsetY = v3->mOffsetY;
    mColliderParams.mHalfWidth = v3->mHalfWidth;
    mColliderParams.mHalfHeight = v3->mHalfHeight;
    mColliderParams.mCategory = v3->mCategory;
    mColliderParams.mSecondCategory = v3->mSecondCategory;
    mColliderParams.mCategoryMask = v3->mCategoryMask;
    mColliderParams.mSecondCategoryMask = v3->mSecondCategoryMask;
    mColliderParams.mFlags = v3->mFlags;
    mColliderParams.mContactCallback = v3->mContactCallback;
    mCollider.SetupCollider(this, &mColliderParams, 0);
    mCollider.AddToColliderList();
    return TRUE;
}

void WaterCurrent::StartParticle() {
    Vector v1(mPos);
    v1.x = v1.x + gParticleStartOffsets[mDirectionIndex][0];
    v1.y = v1.y + gParticleStartOffsets[mDirectionIndex][1];
    if ((mDirectionIndex & 2) != 0) {
        u32 v2 = ((AdvanceRandomAndSetCaller() & 0x7fff) * 24) >> 15;
        v1.y = v1.y + (v2 << 12);
    } else {
        u32 v2 = ((AdvanceRandomAndSetCaller() & 0x7fff) * 24) >> 15;
        v1.x = v1.x + (v2 << 12);
    }
    for (s32 i = 0; i < 3; i++) {
        if (mParticles[i].TryStart(v1.x, v1.y, mDirectionIndex, 0x28) != 0) {
            break;
        }
    }
}

BOOL WaterCurrent::TryPushPlayer() {
    if ((u16) (mCollider.mContactCategoryBits & 1) == 0) {
        return FALSE;
    }
    SlotPlayer *v1 = GetContactSlotPlayer(&mCollider);
    Vector v2 = mPos;
    if ((mDirectionIndex & 2) != 0) {
        s32 v3 = v1->mMoveSpeed;
        s32 v4 = v3 < 0 ? -v3 : v3;
        if (v4 < 0x2000) {
            if ((mDirectionIndex & 1) == 0) {
                v2.x = v2.x + 0x20000;
            }
            v4 = v1->mPos.x + v1->mCenterOffset.x - v2.x;
            if (v4 < 0) {
                v4 = -v4;
            }
            if ((mDirectionIndex & 1) != 0) {
                v3 = v3 + gPushByDistance[v4 >> 16];
            } else {
                v3 = v3 - gPushByDistance[v4 >> 16];
            }
            v1->mMoveSpeed = v3;
        }
    } else {
        s32 v3 = v1->mVelocity.y;
        s32 v6 = 0;
        u32 v7;
        s32 v4 = v3 < 0 ? -v3 : v3;
        if (v4 <= 0x2000) {
            if ((mDirectionIndex & 1) != 0) {
                v2.y = v2.y - 0x20000;
            }
            v4 = v1->mPos.y + v1->mCenterOffset.y - v2.y;
            if (v4 < 0) {
                v4 = -v4;
            }
            if (mDirectionIndex != 0) {
                if (v3 > -0x3b00) {
                    v6 = gPushByDistance[v4 >> 16];
                }
            } else {
                v7 = v1->mContactFlags;
                if ((v7 & 2) == 0) {
                    if (v3 < 0x3c00) {
                        v6 = -gPushByDistance[v4 >> 16];
                    }
                }
                if ((v7 & 1) != 0) {
                    v1->TryForceSwim();
                }
                if (func_ov087_0217e578_inline(v1->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
                    v6 = v6 + 0x40;
                }
            }
            v1->mVelocity.y = v1->mVelocity.y + v6;
        }
    }
    return TRUE;
}

BOOL WaterCurrent::AdvanceNormalState() {
    for (s32 i = 0; i < 3; i++) {
        mParticles[i].Advance();
    }
    if (mHasWatchedTile != 0) {
        if (GetTileValueAtFixedPos(mWatchedTilePos.mX, mWatchedTilePos.mY) == 0) {
            mDefeated = 1;
            RequestEndIfOutOfBounds(0);
            return TRUE;
        }
    }
    if (mFlagMask != 0 && (gFlags & mFlagMask) == 0) {
        RequestEndIfOutOfBounds(0);
        return TRUE;
    }
    StartSoundIdUnlessRunning(SE_AMB_DOKAN_AWA, &mPos);
    mParticleFrames = mParticleFrames + 1;
    if ((mParticleFrames & 0xf) == 0) {
        StartParticle();
    }
    TryPushPlayer();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 WaterCurrent::DrawObject() {
    for (s32 i = 0; i < 3; i++) {
        mParticles[i].Draw();
    }
    return TRUE;
}

void WaterCurrent::NotifyEndRequested() {}

s32 WaterCurrent::Release() {
    return TRUE;
}

CurrentParticle::CurrentParticle() {
    mIsActive = 0;
}

BOOL CurrentParticle::TryStart(s32 a, s32 b, s32 c, u8 d) {
    if (mIsActive != 0) {
        return FALSE;
    }
    mPos.mX = a;
    mPos.mY = b;
    mDirectionIndex = c;
    mTimer = d;
    mDriftFrames = ((AdvanceRandomAndSetCaller() & 0x7fff) * 49) >> 15;
    mIsDrifting = 0;
    mVelocity.mX = gParticleStartSpeedsHorizontal[c];
    mVelocity.mY = gParticleStartSpeedsVertical[c];
    mIsActive = 1;
    return TRUE;
}

void CurrentParticle::Advance() {
    if (mIsActive == 0) {
        return;
    }
    if (mTimer != 0) {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            mIsActive = 0;
            return;
        }
    }
    if (mIsDrifting != 0) {
        mDriftFrames = mDriftFrames + 1;
        if ((mDriftFrames & 0x30) == 0) {
            return;
        }
        if (mDirectionIndex == 2) {
            mPos.mX = mPos.mX - 0x1000;
        } else if (mDirectionIndex == 3) {
            mPos.mX = mPos.mX + 0x1000;
        } else {
            mPos.mY = mPos.mY + 0x1000;
        }
        return;
    }
    mPos.mX = mPos.mX + mVelocity.mX;
    mPos.mY = mPos.mY + mVelocity.mY;
    if (mDirectionIndex == 0) {
        if (mVelocity.mY >= 0) {
            mVelocity.mY = mVelocity.mY - 0x700;
        } else {
            mIsDrifting = mIsDrifting + 1;
        }
    } else if (mDirectionIndex == 1) {
        if (mVelocity.mY <= 0) {
            mVelocity.mY = mVelocity.mY + 0x700;
        } else {
            mIsDrifting = mIsDrifting + 1;
        }
    } else if (mDirectionIndex == 2) {
        if (mVelocity.mX >= 0) {
            mVelocity.mX = mVelocity.mX - 0x700;
        } else {
            mIsDrifting = mIsDrifting + 1;
        }
    } else {
        if (mVelocity.mX <= 0) {
            mVelocity.mX = mVelocity.mX + 0x700;
        } else {
            mIsDrifting = mIsDrifting + 1;
        }
    }
}

void CurrentParticle::Draw() {
    PlaneVector v1;
    if (mIsActive == 0) {
        return;
    }
    v1.mX = mPos.mX;
    v1.mY = mPos.mY;
    if ((mDirectionIndex & 2) != 0) {
        v1.mY = v1.mY + (gParticleSwayOffsets[((u32) data_02088bd8 & 0xc) >> 2] << 12);
    } else {
        v1.mX = v1.mX + (gParticleSwayOffsets[((u32) data_02088bd8 & 0xc) >> 2] << 12);
    }
    PlaneVector v2(0x1000, 0x1000);
    AddMainOamEntriesScrolled(data_ov054_0216f714, v1.mX, v1.mY, 0x20, 0, 3, &v2, 0, 0, 0);
}

CurrentParticle::~CurrentParticle() {}
const s8 gParticleSwayOffsets[4] = {0, 1, 0, -1};
const s32 gParticleStartSpeedsVertical[4] = {0x8000, -0x8000, 0, 0};
const s32 gParticleStartSpeedsHorizontal[4] = {0, 0, 0x8000, -0x8000};
const s16 gPushByDistance[8] = {-0x180, -0x180, -0x100, -0x100, -0x80, -0x80, -0x80, -0x80};
const s32 gScanOffsetsHorizontal[4] = {0, 0, 0x10000, -0x10000};
const s32 gScanOffsetsVertical[4] = {0x10000, -0x10000, 0, 0};
const s32 gParticleStartOffsets[4][2] = {{-0xc000, 0x4000}, {-0xc000, -0x4000}, {0x4000, -0xc000}, {-0x4000, -0xc000}};
const ColliderParams gWaterCurrentColliderParams[4] = {
    {0x0, 0x30000, 0xe000, 0x30000, 4, 0, 0x3, 0xfffe, 0x0, 0},
    {0x0, -0x30000, 0xe000, 0x30000, 4, 0, 0x3, 0xfffe, 0x0, 0},
    {0x30000, 0x0, 0x30000, 0xe000, 4, 0, 0x3, 0xfffe, 0x0, 0},
    {-0x30000, 0x0, 0x30000, 0xe000, 4, 0, 0x3, 0xfffe, 0x0, 0},
};

ProcessKindRecord gFourthWaterCurrentRecord = {{CreateWaterCurrent, 0x35, 0x43}, LoadWaterCurrentFiles};

ProcessKindRecord gFirstWaterCurrentRecord = {{func_ov087_0217eb3c, 0x32, 0x40}, LoadWaterCurrentFiles};

ProcessKindRecord gSecondWaterCurrentRecord = {{func_ov087_0217ead4, 0x33, 0x41}, LoadWaterCurrentFiles};

ProcessKindRecord gThirdWaterCurrentRecord = {{func_ov087_0217ea6c, 0x34, 0x42}, LoadWaterCurrentFiles};
