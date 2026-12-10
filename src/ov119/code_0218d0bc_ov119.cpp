#include "ov119/code_0218d0bc_ov119.h"
#include "ov000/code_020a3e04.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0201cd7c.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b2408.h"
#include "ov119/unk_types.h"
#include "main/file_ids.h"

inline Vector::Vector() {}

BOOL PathWiggler::AdvanceNormalState() {
    s32 v1 = mSegmentPos[0].x + 0x50000;
    s32 i;
    if (v1 < gSlotRectLeftRightFixed[0][1]) {
        if (v1 > gViewLeft[0] + gViewWidth[0]) {
            gTileMapView->StoreScrollLimit((v1 << 4) >> 16, 0);
        }
    } else {
        gTileMapView->StoreScrollLimit(0, 0);
    }
    if ((u16) (mUnk_3f4.mFlags & PATH_FOLLOWER_FLAG_STOPPED) == 0 && mSecondTimer == 0) {
        mWaveCount++;
        if (mWaveCount > 2) {
            mWaveCount = 0;
            if (mUnk_43e == 0) {
                mWaveKind = 1;
            } else {
                mWaveKind = 0;
            }
        } else {
            mWaveKind = 0;
        }
        mSecondTimer = gWaveTimerStart[mWaveKind];
        mWaveAnglePerFrame = gWaveAnglePerFrame[mWaveKind];
    }
    if (mUnk_3f4.AdvanceAlongPath(0)) {
        if ((u16) (mUnk_3f4.mPointBits & 0x400)) {
            mUnk_43e = 3;
        } else {
            mUnk_43e = 0;
        }
    }
    mPos.x = mUnk_424.x;
    mPos.y = mUnk_424.y;
    mPos.z = mUnk_424.z;
    mWaveAngle += mWaveAnglePerFrame;
    if (mWaveAngle < 0) {
        mWaveAngle = 0;
        mWaveAnglePerFrame = 0;
    }
    if (mWaveAngle != 0) {
        mHeightHistory[mHistoryIndex] =
            (s32) (((s64) gWaveAmplitude[mWaveKind] * data_02080304[(mWaveAngle >> 4) * 2] + 0x800) >> 12) >> 12;
        mKindHistory[mHistoryIndex] = mWaveKind;
    } else {
        mHeightHistory[mHistoryIndex] = 0;
        mKindHistory[mHistoryIndex] = 3;
    }
    for (i = 0; i < 29; i++) {
        s16 v2;
        LineAttachment *v4;
        mSegmentWaveCount[i]++;
        v2 = mHistoryIndex - i * 8;
        if (v2 < 0) {
            v2 += 232;
        }
        if (i != 0) {
            mSegmentPos[i].x = mSegmentPos[i - 1].x - gSegmentSpacing[mSegmentKind[i - 1]];
            mSegmentPos[i].y = GetNegatedY(mSegmentPos[i].x) + (mHeightHistory[v2] << 12);
        } else {
            mSegmentPos[i].x = mPos.x;
            mSegmentPos[i].y = mUnk_424.y + (mHeightHistory[v2] << 12);
        }
        if (mSegmentWaveCount[i] & 0x10) {
            mSegmentPos[i].y += 0x800;
        } else {
            mSegmentPos[i].y -= 0x800;
        }
        mPrevSegmentOutOfBounds[i] = mSegmentOutOfBounds[i];
        mSegmentOutOfBounds[i] = IsSegmentOutOfBounds(i);
        if (mPrevSegmentOutOfBounds[i] == 0 && mSegmentOutOfBounds[i] != 0) {
            mSegmentColliders[i].RemoveFromColliderList();
            mUnk_bdc[i].RemoveFromList();
            if (i == 0) {
                mUnk_bdc[29].RemoveFromList();
            }
        } else if (mPrevSegmentOutOfBounds[i] != 0 && mSegmentOutOfBounds[i] == 0) {
            mUnk_bdc[i].SetupFromArgs(this, gSegmentExtent[mSegmentKind[i]], mSegmentOffset[i].x, mSegmentOffset[i].y,
                                      mSegmentOffset[i].x, mSegmentOffset[i].y, -0x4000, 0, 0x10000, 1);
            mUnk_bdc[i].mTileType = 11;
            mUnk_bdc[i].mLineFlags = 17;
            mUnk_bdc[i].AddToList();
            if (i == 0) {
                mUnk_bdc[29].SetupFromArgs(this, 0x12000, mSegmentOffset[i].x + 0x2e000, mSegmentOffset[i].y - 0x2000,
                                           mSegmentOffset[i].x + 0x2e000, mSegmentOffset[i].y - 0x2000, -0x4000, 0,
                                           0x10000, 1);
                mUnk_bdc[29].mTileType = 11;
                mUnk_bdc[29].mLineFlags = 17;
                mUnk_bdc[29].AddToList();
            }
            mSegmentColliders[i].SetupCollider(this, &gSegmentColliderParams, 0);
            mSegmentColliders[i].AddToColliderList();
        }
        {
            Vector v3 = ComputeVectorDifference(mSegmentPos[i], mPos);
            mSegmentOffset[i].x = v3.x;
            mSegmentOffset[i].y = v3.y;
            mSegmentOffset[i].z = v3.z;
        }
        if (mSegmentOutOfBounds[i] == 0) {
            s32 v15 = mSegmentOffset[i].y;
            s32 v16 = mSegmentOffset[i].x;
            mUnk_bdc[i].mOffset.mX = v16;
            mUnk_bdc[i].mOffset.mY = v15;
            for (v4 = mUnk_bdc[i].mFirstRider; v4 != 0; v4 = v4->mNextObject) {
                ReactiveObject *v5 = v4->mOwner;
                if (v5 != 0) {
                    s32 v6 = v2 - 8;
                    s32 v7 = v6;
                    u8 v8 = mKindHistory[v2];
                    mUnk_bdc[i].mLineFlags &= ~POINT_LINE_FLAG_Y_NOT_CARRIED;
                    if (v6 < 0) {
                        v7 = v6 + 232;
                    }
                    BOOL v9 = v5->mGroup == 1 ? TRUE : FALSE;
                    if (v9) {
                        if (v8 == 2) {
                            s16 v10 = mHeightHistory[v7];
                            s16 v11 = mHeightHistory[v2];
                            if (v11 > v10) {
                                if (v11 << 12 > gWaveAmplitude[v8] >> 1) {
                                    ((SlotPlayer *) v5)
                                        ->func_ov011_0212beb8(data_ov119_0218e0f8[v8], data_ov119_0218e0e4[v8], 0, 1,
                                                              0);
                                }
                            }
                            mUnk_bdc[i].mLineFlags |= POINT_LINE_FLAG_Y_NOT_CARRIED;
                        }
                    } else {
                        if (v8 == 2) {
                            s16 v10 = mHeightHistory[v7];
                            s16 v11 = mHeightHistory[v2];
                            if (v11 > v10) {
                                if (v11 << 12 > gWaveAmplitude[v8] >> 1) {
                                    v5->mVelocity.y = gVelocityYByWaveKind[v8];
                                }
                            }
                            mUnk_bdc[i].mLineFlags |= POINT_LINE_FLAG_Y_NOT_CARRIED;
                        }
                    }
                }
            }
            mUnk_bdc[i].RefreshPointsFromOwner();
            mUnk_bdc[i].CarryRidersAlongLine();
            if (i == 0) {
                s32 v17 = mSegmentOffset[i].y - 0x2000;
                s32 v18 = mSegmentOffset[i].x + 0x2e000;
                mUnk_bdc[29].mOffset.mX = v18;
                mUnk_bdc[29].mOffset.mY = v17;
                for (v4 = mUnk_bdc[29].mFirstRider; v4 != 0; v4 = v4->mNextObject) {
                    ReactiveObject *v5 = v4->mOwner;
                    if (v5 != 0) {
                        s32 v6 = v2 - 8;
                        s32 v7 = v6;
                        u8 v8 = mKindHistory[v2];
                        mUnk_bdc[29].mLineFlags &= ~POINT_LINE_FLAG_Y_NOT_CARRIED;
                        if (v6 < 0) {
                            v7 = v6 + 232;
                        }
                        BOOL v9 = v5->mGroup == 1 ? TRUE : FALSE;
                        if (v9) {
                            if (v8 == 2) {
                                s16 v10 = mHeightHistory[v7];
                                s16 v11 = mHeightHistory[v2];
                                if (v11 > v10) {
                                    if (v11 << 12 > gWaveAmplitude[v8] >> 1) {
                                        ((SlotPlayer *) v5)
                                            ->func_ov011_0212beb8(data_ov119_0218e0f8[v8], data_ov119_0218e0e4[v8], 0,
                                                                  1, 0);
                                    }
                                }
                                mUnk_bdc[29].mLineFlags |= POINT_LINE_FLAG_Y_NOT_CARRIED;
                            }
                        } else {
                            if (v8 == 2) {
                                s16 v10 = mHeightHistory[v7];
                                s16 v11 = mHeightHistory[v2];
                                if (v11 > v10) {
                                    if (v11 << 12 > gWaveAmplitude[v8] >> 1) {
                                        v5->mVelocity.y = gVelocityYByWaveKind[v8];
                                    }
                                }
                                mUnk_bdc[29].mLineFlags |= POINT_LINE_FLAG_Y_NOT_CARRIED;
                            }
                        }
                    }
                }
                mUnk_bdc[29].RefreshPointsFromOwner();
                mUnk_bdc[29].CarryRidersAlongLine();
            }
            s32 v13 = mSegmentOffset[i].y - gSegmentExtent[mSegmentKind[i]] + 0x8000;
            s32 v14 = mSegmentOffset[i].x;
            mSegmentColliders[i].mParams.mOffsetX = v14;
            mSegmentColliders[i].mParams.mOffsetY = v13;
            s32 v19 = gSegmentExtent[mSegmentKind[i]];
            mSegmentColliders[i].mParams.mHalfWidth = v19;
            mSegmentColliders[i].mParams.mHalfHeight = v19;
            mSegmentColliders[i].ResetContactsKeepPrevBits();
        }
        mPrevSegmentPos[i].x = mSegmentPos[i].x;
        mPrevSegmentPos[i].y = mSegmentPos[i].y;
        mPrevSegmentPos[i].z = mSegmentPos[i].z;
    }
    mTHeadNsbmdAndTHanachanHeadNsbca.mFrameIndexCounter.AdvanceFrame();
    if (mWaitTimer != 0) {
        mWaitTimer--;
    } else {
        mTHanachanNsbtp.AdvanceAnimationFrame();
        if (mTHanachanNsbtp.mFrameCounter.IsAtEnd()) {
            mTHanachanNsbtp.SetFrameIndex(0);
            mWaitTimer = 0x60;
        }
    }
    mHistoryIndex++;
    if (mHistoryIndex >= 232) {
        mHistoryIndex -= 232;
    }
    return TRUE;
}

const s8 data_ov119_0218e0e4[4] = {0, 0, 0x10, 0};
const u8 gWaveTimerStart[4] = {0x30, 0x30, 0x30, 0x30};
const s16 gVelocityYByWaveKind[4] = {0, 0, 0x5000, 0};
const s16 data_ov119_0218e0f8[4] = {0, 0, 0x2000, 0};
const s16 gWaveAnglePerFrame[4] = {0x400, 0x480, 0x300, 0};
const s32 gWaveAmplitude[4] = {0xe000, 0x26000, 0x3e000, 0};
const s32 gSegmentSpacing[5] = {0x32000, 0x30000, 0x2e000, 0x2e000, 0x2e000};
const u32 gSegmentModelFileIds[5] = {FILE_ENEMY_T_HEAD_NSBMD, FILE_ENEMY_T_BODY01_NSBMD, FILE_ENEMY_T_BODY02_NSBMD,
                                     FILE_ENEMY_T_BODY03_NSBMD, FILE_ENEMY_T_BODY04_NSBMD};
const s32 gSegmentExtent[5] = {0x28000, 0x22000, 0x26000, 0x22000, 0x26000};
const ColliderParams gSegmentColliderParams = {0, 0x8000, 0x8000, 0x8000, 4,
                                               0, 0x93,   0,      0,      (Unk020a4820Fn) ApplySegmentShiftToObject};
