#include "ov119/code_0218d0bc_ov119.h"
#include "ov000/code_020a3e04.h"
#include "ov011/slot_player_state.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0201cd7c.h"
#include "ov000/tile_contact_find.h"
#include "ov000/code_020b2408.h"
#include "ov119/unk_types.h"
#include "main/file_ids.h"

inline Vector::Vector() {}

BOOL PathWiggler::AdvanceNormalState() {
    s32 scrollLimitPosX = mSegmentPos[0].x + 0x50000;
    s32 i;
    if (scrollLimitPosX < gSlotRectLeftRightFixed[0][1]) {
        if (scrollLimitPosX > gViewLeft[0] + gViewWidth[0]) {
            gTileMapView->StoreScrollLimit((scrollLimitPosX << 4) >> 16, 0);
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
    if (mUnk_3f4.AdvanceAlongPath(NULL)) {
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
        s16 historyIndexForSegment;
        LineAttachment *rider;
        mSegmentWaveCount[i]++;
        historyIndexForSegment = mHistoryIndex - i * 8;
        if (historyIndexForSegment < 0) {
            historyIndexForSegment += 232;
        }
        if (i != 0) {
            mSegmentPos[i].x = mSegmentPos[i - 1].x - gSegmentSpacing[mSegmentKind[i - 1]];
            mSegmentPos[i].y = GetNegatedY(mSegmentPos[i].x) + (mHeightHistory[historyIndexForSegment] << 12);
        } else {
            mSegmentPos[i].x = mPos.x;
            mSegmentPos[i].y = mUnk_424.y + (mHeightHistory[historyIndexForSegment] << 12);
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
            mRiderCarryLines[i].RemoveFromList();
            if (i == 0) {
                mRiderCarryLines[29].RemoveFromList();
            }
        } else if (mPrevSegmentOutOfBounds[i] != 0 && mSegmentOutOfBounds[i] == 0) {
            mRiderCarryLines[i].SetupFromArgs(this, gSegmentExtent[mSegmentKind[i]], mSegmentOffset[i].x,
                                              mSegmentOffset[i].y, mSegmentOffset[i].x, mSegmentOffset[i].y, -0x4000, 0,
                                              0x10000, 1);
            mRiderCarryLines[i].mTileType = 11;
            mRiderCarryLines[i].mLineFlags = 17;
            mRiderCarryLines[i].AddToList();
            if (i == 0) {
                mRiderCarryLines[29].SetupFromArgs(this, 0x12000, mSegmentOffset[i].x + 0x2e000,
                                                   mSegmentOffset[i].y - 0x2000, mSegmentOffset[i].x + 0x2e000,
                                                   mSegmentOffset[i].y - 0x2000, -0x4000, 0, 0x10000, 1);
                mRiderCarryLines[29].mTileType = 11;
                mRiderCarryLines[29].mLineFlags = 17;
                mRiderCarryLines[29].AddToList();
            }
            mSegmentColliders[i].SetupCollider(this, &gSegmentColliderParams, 0);
            mSegmentColliders[i].AddToColliderList();
        }
        {
            Vector segmentOffsetFromPos = ComputeVectorDifference(mSegmentPos[i], mPos);
            mSegmentOffset[i].x = segmentOffsetFromPos.x;
            mSegmentOffset[i].y = segmentOffsetFromPos.y;
            mSegmentOffset[i].z = segmentOffsetFromPos.z;
        }
        if (mSegmentOutOfBounds[i] == 0) {
            s32 offsetY = mSegmentOffset[i].y;
            s32 offsetX = mSegmentOffset[i].x;
            mRiderCarryLines[i].mOffset.mX = offsetX;
            mRiderCarryLines[i].mOffset.mY = offsetY;
            for (rider = mRiderCarryLines[i].mFirstRider; rider != NULL; rider = rider->mNextObject) {
                ReactiveObject *riderOwner = rider->mOwner;
                if (riderOwner != NULL) {
                    s32 earlierIndexRaw = historyIndexForSegment - 8;
                    s32 earlierHistoryIndex = earlierIndexRaw;
                    u8 waveKindAtSegment = mKindHistory[historyIndexForSegment];
                    mRiderCarryLines[i].mLineFlags &= ~POINT_LINE_FLAG_Y_NOT_CARRIED;
                    if (earlierIndexRaw < 0) {
                        earlierHistoryIndex = earlierIndexRaw + 232;
                    }
                    BOOL isGroupOne = riderOwner->mGroup == 1 ? TRUE : FALSE;
                    if (isGroupOne) {
                        if (waveKindAtSegment == 2) {
                            s16 earlierHeight = mHeightHistory[earlierHistoryIndex];
                            s16 currentHeight = mHeightHistory[historyIndexForSegment];
                            if (currentHeight > earlierHeight) {
                                if (currentHeight << 12 > gWaveAmplitude[waveKindAtSegment] >> 1) {
                                    ((SlotPlayer *) riderOwner)
                                        ->TryJumpWithSpeedIgnoreJumpKey(data_ov119_0218e0f8[waveKindAtSegment],
                                                                        data_ov119_0218e0e4[waveKindAtSegment], 0, 1,
                                                                        0);
                                }
                            }
                            mRiderCarryLines[i].mLineFlags |= POINT_LINE_FLAG_Y_NOT_CARRIED;
                        }
                    } else {
                        if (waveKindAtSegment == 2) {
                            s16 earlierHeight = mHeightHistory[earlierHistoryIndex];
                            s16 currentHeight = mHeightHistory[historyIndexForSegment];
                            if (currentHeight > earlierHeight) {
                                if (currentHeight << 12 > gWaveAmplitude[waveKindAtSegment] >> 1) {
                                    riderOwner->mVelocity.y = gVelocityYByWaveKind[waveKindAtSegment];
                                }
                            }
                            mRiderCarryLines[i].mLineFlags |= POINT_LINE_FLAG_Y_NOT_CARRIED;
                        }
                    }
                }
            }
            mRiderCarryLines[i].RefreshPointsFromOwner();
            mRiderCarryLines[i].CarryRidersAlongLine();
            if (i == 0) {
                s32 extraLineOffsetY = mSegmentOffset[i].y - 0x2000;
                s32 extraLineOffsetX = mSegmentOffset[i].x + 0x2e000;
                mRiderCarryLines[29].mOffset.mX = extraLineOffsetX;
                mRiderCarryLines[29].mOffset.mY = extraLineOffsetY;
                for (rider = mRiderCarryLines[29].mFirstRider; rider != NULL; rider = rider->mNextObject) {
                    ReactiveObject *riderOwner = rider->mOwner;
                    if (riderOwner != NULL) {
                        s32 earlierIndexRaw = historyIndexForSegment - 8;
                        s32 earlierHistoryIndex = earlierIndexRaw;
                        u8 waveKindAtSegment = mKindHistory[historyIndexForSegment];
                        mRiderCarryLines[29].mLineFlags &= ~POINT_LINE_FLAG_Y_NOT_CARRIED;
                        if (earlierIndexRaw < 0) {
                            earlierHistoryIndex = earlierIndexRaw + 232;
                        }
                        BOOL isGroupOne = riderOwner->mGroup == 1 ? TRUE : FALSE;
                        if (isGroupOne) {
                            if (waveKindAtSegment == 2) {
                                s16 earlierHeight = mHeightHistory[earlierHistoryIndex];
                                s16 currentHeight = mHeightHistory[historyIndexForSegment];
                                if (currentHeight > earlierHeight) {
                                    if (currentHeight << 12 > gWaveAmplitude[waveKindAtSegment] >> 1) {
                                        ((SlotPlayer *) riderOwner)
                                            ->TryJumpWithSpeedIgnoreJumpKey(data_ov119_0218e0f8[waveKindAtSegment],
                                                                            data_ov119_0218e0e4[waveKindAtSegment], 0,
                                                                            1, 0);
                                    }
                                }
                                mRiderCarryLines[29].mLineFlags |= POINT_LINE_FLAG_Y_NOT_CARRIED;
                            }
                        } else {
                            if (waveKindAtSegment == 2) {
                                s16 earlierHeight = mHeightHistory[earlierHistoryIndex];
                                s16 currentHeight = mHeightHistory[historyIndexForSegment];
                                if (currentHeight > earlierHeight) {
                                    if (currentHeight << 12 > gWaveAmplitude[waveKindAtSegment] >> 1) {
                                        riderOwner->mVelocity.y = gVelocityYByWaveKind[waveKindAtSegment];
                                    }
                                }
                                mRiderCarryLines[29].mLineFlags |= POINT_LINE_FLAG_Y_NOT_CARRIED;
                            }
                        }
                    }
                }
                mRiderCarryLines[29].RefreshPointsFromOwner();
                mRiderCarryLines[29].CarryRidersAlongLine();
            }
            s32 colliderOffsetY = mSegmentOffset[i].y - gSegmentExtent[mSegmentKind[i]] + 0x8000;
            s32 colliderOffsetX = mSegmentOffset[i].x;
            mSegmentColliders[i].mParams.mOffsetX = colliderOffsetX;
            mSegmentColliders[i].mParams.mOffsetY = colliderOffsetY;
            s32 segmentExtent = gSegmentExtent[mSegmentKind[i]];
            mSegmentColliders[i].mParams.mHalfWidth = segmentExtent;
            mSegmentColliders[i].mParams.mHalfHeight = segmentExtent;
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
const ColliderParams gSegmentColliderParams = {
    0, 0x8000, 0x8000, 0x8000, 4, 0, 0x93, 0, 0, (ColliderContactFn) ApplySegmentShiftToObject};
