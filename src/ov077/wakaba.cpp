#include "ov077/wakaba.h"
#include "main/code_020119e8.h"
#include "ov000/reactive_object.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/process_create_delete.h"
#include "main/code_02009560.h"
#include "ov077/unk_types.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"
#include "code_01ffcedc.h"

inline Vector::Vector() {}

inline ModelObject::~ModelObject() {}

Process *CreateWakaba(void) {
    return new Wakaba();
}

BOOL LoadWakabaFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_WAKABA_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_WAKABA_YOKO_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_WAKABA_NSBMD, 0);
    return TRUE;
}

BOOL Wakaba::SetCurrentFunc(WakabaFn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != NULL) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mPrevFuncEntry = mCurrentFuncEntry;
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

BOOL Wakaba::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == NULL) {
        SetCurrentFunc(&gHoldBeforeEntryFuncEntry);
    }
    return (this->*(*mCurrentFuncEntry))();
}

void Wakaba::UpdateSegmentPositions() {
    s32 i;
    s32 horizontalSpacing;
    s32 verticalSpacing;
    Vector trail;
    trail.x = mPos.x - mTailPos.x;
    trail.y = mPos.y - mTailPos.y;
    horizontalSpacing = trail.x / 3;
    verticalSpacing = trail.y / 3;
    if (mSegmentDepthFollowsPos == 0) {
        trail.z = -0x10000;
    } else {
        trail.z = mPos.z - 0x20000;
    }
    mSegmentPositions[2] = mTailPos;
    mSegmentPositions[1] = mSegmentPositions[2];
    mSegmentPositions[1].x = mSegmentPositions[1].x + horizontalSpacing;
    mSegmentPositions[1].y = mSegmentPositions[1].y + verticalSpacing;
    mSegmentPositions[0] = mSegmentPositions[1];
    mSegmentPositions[0].x = mSegmentPositions[0].x + horizontalSpacing;
    mSegmentPositions[0].y = mSegmentPositions[0].y + verticalSpacing;
    for (i = 0; i < 3; i++) {
        mSegmentPositions[i].z = trail.z - i * 0x1000;
    }
}

void Wakaba::ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject) {
    if (GetBlueShellSlideKind(reactiveObject) == 1) {
        return;
    }
    s32 stompResult = ResolveStompContact(collider, 0x480, 0, 1);
    if (stompResult == 1) {
        ReactiveObject::ReactToEnemyContact();
        mBehaviorState = 0;
        mVelocity.y = mVelocity.y >> 1;
        SetCurrentFunc(&gDefeatedFallFuncEntry);
        return;
    }
    if (stompResult != 0) {
        return;
    }
    if (reactiveObject->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    mRightOfPlayer = IsRightOfOther(reactiveObject);
    mReflectTimer = 2;
    reactiveObject->mMoveSpeed = 0;
}

void Wakaba::ReactToProjectile() {
    ReactiveObject::ReactToProjectile();
    mBehaviorState = 0;
    SetCurrentFunc(&gDefeatedFallFuncEntry);
}

void Wakaba::ReactToPlayerAttack() {
    ReactiveObject::ReactToPlayerAttack();
    mBehaviorState = 0;
    SetCurrentFunc(&gDefeatedFallFuncEntry);
}

void Wakaba::ReactToEnemyContact() {
    ReactiveObject::ReactToEnemyContact();
    mBehaviorState = 0;
    SetCurrentFunc(&gDefeatedFallFuncEntry);
}

void Wakaba::ReactToBlueShellSlide() {
    ReactiveObject::ReactToBlueShellSlide();
    mBehaviorState = 0;
    SetCurrentFunc(&gDefeatedFallFuncEntry);
}

void Wakaba::StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration, u8 d) {
    ReactiveObject::StartDefeatedFlight(horizontalVelocity, verticalVelocity, verticalAcceleration, d);
    mBehaviorState = 0;
    SetCurrentFunc(&gDefeatedFallFuncEntry);
}

s32 Wakaba::ReactToHazard() {
    mTargetVelocity.y = -0x4000;
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    ReactiveObject::StartDefeatedFlight(gSideVelocityX[mHazardSide], 0x3000, -0x300, 0);
    mBehaviorState = 0;
    return SetCurrentFunc(&gDefeatedFallFuncEntry);
}

void Wakaba::ReactToPowerThreeContact() {
    ReactiveObject::ReactToPowerThreeContact();
    mBehaviorState = 0;
    SetCurrentFunc(&gDefeatedFallFuncEntry);
}

BOOL Wakaba::AdvanceHoldBeforeEntry() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mTimer = 0x28;
    } else if (mCurrentFuncStep != -1) {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        } else {
            SetCurrentFunc(&gEntryMoveFuncEntry);
        }
    }
    return TRUE;
}

BOOL Wakaba::AdvanceEntryMove() {
    if (mCurrentFuncStep == 0) {
        mEntryAcceleration.x = gEntryAccelerationX[mEntryKind];
        mEntryAcceleration.y = gEntryAccelerationY[mEntryKind];
        StartSoundId(SE_EMY_WAKABA_APP, &mPos);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AddVectorInPlace(mVelocity, *&mEntryAcceleration);
        AdvancePositionByAngle();
        u8 reachedTarget = 0;
        if (mEntryKind < 2) {
            if (mEntryKind == 0) {
                if (mEntryTarget <= mPos.y) {
                    mPos.y = mEntryTarget;
                    reachedTarget++;
                }
            } else if (mEntryTarget >= mPos.y) {
                mPos.y = mEntryTarget;
                reachedTarget++;
            }
        } else if (mEntryKind == 2) {
            if (mEntryTarget <= mPos.x) {
                mPos.x = mEntryTarget;
                reachedTarget++;
            }
        } else if (mEntryTarget >= mPos.x) {
            mPos.x = mEntryTarget;
            reachedTarget++;
        }
        if (reachedTarget != 0) {
            SetCurrentFunc(&gLookAroundAfterEntryFuncEntry);
        }
    }
    return TRUE;
}

BOOL Wakaba::AdvanceLookAroundAfterEntry() {
    if (mCurrentFuncStep == 0) {
        mMainTileContact.SetBoundsFromObject(this, &gEmptyBounds, &gEmptyBounds, &gSideBounds, NULL);
        mTimer = 0x40;
        mTailPos.x = mPos.x;
        mTailPos.y = mPos.y;
        mTailPos.z = mPos.z;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mFacing = GetNearestHorizontalSignBit(this, &mPos) ^ 1;
        mCollider.AddToColliderList();
        mBodyCollider.AddToColliderList();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mPos.z = 0x80000;
    } else {
        if (mEntryKind < 2) {
            s32 facingAngle = gFacingAngleY[mFacing];
            if (mEntryKind == 1) {
                facingAngle = (s16) (0x8000 - facingAngle);
            }
            if (mLookStep == 0) {
                if (mTimer == 0) {
                    if (ApproachTargetAngleByDivisor(&mRotation.mAngleY, facingAngle, 3, 0x7000, 0x200) == 0) {
                        mTimer = 8;
                        mLookStep = 2;
                        mFacing = mFacing ^ 1;
                    }
                } else {
                    mTimer = mTimer - 1;
                }
            } else if (mLookStep == 2) {
                if (mTimer == 0) {
                    if (ApproachTargetAngleByDivisor(&mRotation.mAngleY, facingAngle, 3, 0x7000, 0x200) == 0) {
                        mStateCounter = mStateCounter + 1;
                        if (mStateCounter >= 2) {
                            if (mFacing == GetNearestHorizontalSignBit(this, &mPos)) {
                                mTimer = 8;
                                mLookStep = 5;
                            } else {
                                mFacing = GetNearestHorizontalSignBit(this, &mPos);
                                mTimer = 8;
                                mLookStep = 4;
                            }
                        } else {
                            mTimer = 8;
                            mLookStep = 0;
                            mFacing = mFacing ^ 1;
                        }
                    }
                } else {
                    mTimer = mTimer - 1;
                }
            } else if (mLookStep == 4) {
                if (mTimer == 0) {
                    if (ApproachTargetAngleByDivisor(&mRotation.mAngleY, facingAngle, 3, 0x7000, 0x200) == 0) {
                        mTimer = 8;
                        mLookStep = 5;
                    }
                } else {
                    mTimer = mTimer - 1;
                }
            } else if (mLookStep == 5) {
                if (mTimer == 0) {
                    if (mMainTileContact.RefreshTopContactWithLine() == 0) {
                        SetCurrentFunc(&gFallFuncEntry);
                    } else {
                        SetCurrentFunc(&gCrawlFuncEntry);
                    }
                } else {
                    mTimer = mTimer - 1;
                }
            }
        } else {
            if (mLookStep == 0) {
                if (mTimer == 0) {
                    if (ApproachTargetAngleByDivisor(&mRotation.mAngleZ, gLookAngleZByFacing[mFacing], 4, 0x4000,
                                                     0x200) == 0) {
                        mTimer = 8;
                        mLookStep = 2;
                        mFacing = mFacing ^ 1;
                    }
                } else {
                    mTimer = mTimer - 1;
                }
            } else if (mLookStep == 2) {
                if (mTimer == 0) {
                    if (ApproachTargetAngleByDivisor(&mRotation.mAngleZ, gLookAngleZByFacing[mFacing], 4, 0x4000,
                                                     0x200) == 0) {
                        mStateCounter = mStateCounter + 1;
                        if (mStateCounter >= 2) {
                            mFacing = mEntryKind & 1;
                            mTimer = 8;
                            mLookStep = 4;
                        } else {
                            mTimer = 8;
                            mLookStep = 0;
                            mFacing = mFacing ^ 1;
                        }
                    }
                } else {
                    mTimer = mTimer - 1;
                }
            } else if (mLookStep == 4) {
                if (mTimer == 0) {
                    if (ApproachTargetAngleByDivisor(&mRotation.mAngleZ, 0, 4, 0x4000, 0x200) == 0) {
                        mTimer = 8;
                        mLookStep = 5;
                    }
                } else {
                    mTimer = mTimer - 1;
                }
            } else if (mLookStep == 5) {
                if (mTimer == 0) {
                    mPos.x = mPos.x + gAfterLookShiftX[mEntryKind];
                    mTailPos.x = mPos.x;
                    mTailPos.y = mPos.y;
                    mTailPos.z = mPos.z;
                    mSideModelShown = 0;
                    if (mMainTileContact.RefreshTopContactWithLine() == 0) {
                        SetCurrentFunc(&gFallFuncEntry);
                    } else {
                        SetCurrentFunc(&gCrawlFuncEntry);
                    }
                } else {
                    mTimer = mTimer - 1;
                }
            }
        }
    }
    return TRUE;
}

static inline BOOL func_ov077_0217b078_inline(s32 facing, s32 entryKind) {
    return facing == entryKind;
}

BOOL Wakaba::AdvanceFall() {
    if (mCurrentFuncStep == 0) {
        mTailPos.x = mPos.x;
        mTailPos.y = mPos.y;
        mTailPos.z = mPos.z;
        mHistoryWriteIndex = 0;
        mHistoryReadIndex = 0;
        mTimer = 5;
        mVerticalTarget = -0x3000;
        mVerticalAcceleration = -0x200;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        Vector *historyEntryPtr = &mVelocityHistory[mHistoryWriteIndex];
        historyEntryPtr->x = mVelocity.x;
        historyEntryPtr->y = mVelocity.y;
        historyEntryPtr->z = mVelocity.z;
        mHistoryWriteIndex = mHistoryWriteIndex + 1;
        if (mHistoryWriteIndex >= 64) {
            mHistoryWriteIndex = 0;
        }
        ApproachTargetVelocityY();
        AdvancePositionByAngle();
        if (mTimer == 0) {
            AddVectorInPlace(mTailPos, *&mVelocityHistory[mHistoryReadIndex]);
            mHistoryReadIndex = mHistoryReadIndex + 1;
            if (mHistoryReadIndex >= 64) {
                mHistoryReadIndex = 0;
            }
        } else {
            mTimer = mTimer - 1;
        }
        s32 isUpright = 1;
        if (mEntryKind == 1) {
            isUpright = 0;
            ApproachTargetAngle(&mRotation.mAngleY, gFacingAngleY[mFacing], 0x400);
            if (ApproachTargetAngle(&mRotation.mAngleX, isUpright, 0x800) != 0) {
                isUpright = 1;
            }
        }
        if (mMainTileContact.RefreshTopContactWithLine() != 0 && isUpright == 1) {
            SetCurrentFunc(&gLandingFuncEntry);
        }
    }
    return TRUE;
}

BOOL Wakaba::AdvanceLanding() {
    if (mCurrentFuncStep == 0) {
        mVerticalAcceleration = -0x200;
        mTargetVelocity.y = -0x2000;
        mVelocity.y = 0x1000;
        mStep = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mStep < 2) {
            if (mStep == 0) {
                AdvanceVelocityY();
                AdvancePositionByAngle();
                if (mMainTileContact.RefreshTopContactWithLine() != 0) {
                    mVelocity.y = mVelocity.y >> 1;
                    if (mVelocity.y < 0x400) {
                        mVelocity.y = 0;
                        mStep = 1;
                    }
                }
            }
            AddVectorInPlace(mTailPos, *&mVelocityHistory[mHistoryReadIndex]);
            mHistoryReadIndex = mHistoryReadIndex + 1;
            if (mHistoryReadIndex >= 64) {
                mHistoryReadIndex = 0;
            }
            if (mStep != 0) {
                if (mTailPos.y >= mPos.y) {
                    mStep = 2;
                    mTimer = 4;
                }
            }
        } else if (mTimer == 0) {
            if (mEntryKind < 2) {
                SetCurrentFunc(&gCrawlFuncEntry);
            } else {
                SetCurrentFunc(&gLookAroundAfterLandingFuncEntry);
            }
        } else {
            mTimer = mTimer - 1;
        }
    }
    return TRUE;
}

BOOL Wakaba::AdvanceLookAroundAfterLanding() {
    if (mCurrentFuncStep == 0) {
        mTimer = 1;
        mLookStep = 0;
        mStateCounter = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mEntryKind < 2) {
            if (mLookStep == 0) {
                if (mTimer == 0) {
                    if (ApproachTargetAngle(&mRotation.mAngleY, gFacingAngleY[mFacing ^ 1], 0x200) != 0) {
                        mTimer = 8;
                        mLookStep = 2;
                    }
                } else {
                    mTimer = mTimer - 1;
                }
            } else if (mLookStep == 2) {
                if (mTimer == 0) {
                    if (ApproachTargetAngle(&mRotation.mAngleY, gFacingAngleY[mFacing], 0x200) != 0) {
                        mStateCounter = mStateCounter + 1;
                        if (mStateCounter >= 1) {
                            mFacing = GetNearestHorizontalSignBit(this, &mPos);
                            if (func_ov077_0217b078_inline(mFacing, mEntryKind)) {
                                mTimer = 8;
                                mLookStep = 5;
                            } else {
                                mTimer = 8;
                                mLookStep = 4;
                            }
                        } else {
                            mTimer = 8;
                            mLookStep = 0;
                        }
                    }
                } else {
                    mTimer = mTimer - 1;
                }
            } else if (mLookStep == 4) {
                if (mTimer == 0) {
                    if (ApproachTargetAngle(&mRotation.mAngleY, gFacingAngleY[mFacing], 0x200) != 0) {
                        mTimer = 8;
                        mLookStep = 5;
                    }
                } else {
                    mTimer = mTimer - 1;
                }
            } else if (mLookStep == 5) {
                mTimer = mTimer - 1;
                if (mTimer == 0) {
                    SetCurrentFunc(&gCrawlFuncEntry);
                }
            }
        } else {
            if (mLookStep == 0) {
                if (mTimer == 0) {
                    s16 firstLookAngle;
                    if (mEntryKind == 2) {
                        firstLookAngle = 0x5000;
                    } else {
                        firstLookAngle = -0x5000;
                    }
                    if (ApproachTargetAngle(&mRotation.mAngleY, firstLookAngle, 0x200) != 0) {
                        mTimer = 8;
                        mLookStep = 2;
                    }
                } else {
                    mTimer = mTimer - 1;
                }
            } else if (mLookStep == 2) {
                if (mTimer == 0) {
                    s16 secondLookAngle;
                    if (mEntryKind == 2) {
                        secondLookAngle = 0xc00;
                    } else {
                        secondLookAngle = -0xc00;
                    }
                    if (ApproachTargetAngle(&mRotation.mAngleY, secondLookAngle, 0x200) != 0) {
                        mStateCounter = mStateCounter + 1;
                        if (mStateCounter >= 1) {
                            mFacing = GetNearestHorizontalSignBit(this, &mPos);
                            if (func_ov077_0217b078_inline(mFacing, mEntryKind)) {
                                mTimer = 8;
                                mLookStep = 5;
                            } else {
                                mTimer = 8;
                                mLookStep = 4;
                            }
                        } else {
                            mTimer = 8;
                            mLookStep = 0;
                        }
                    }
                } else {
                    mTimer = mTimer - 1;
                }
            } else if (mLookStep == 4) {
                if (mTimer == 0) {
                    if (ApproachTargetAngle(&mRotation.mAngleY, gFacingAngleY[mFacing], 0x200) != 0) {
                        mTimer = 8;
                        mLookStep = 5;
                    }
                } else {
                    mTimer = mTimer - 1;
                }
            } else if (mLookStep == 5) {
                mTimer = mTimer - 1;
                if (mTimer == 0) {
                    SetCurrentFunc(&gCrawlFuncEntry);
                }
            }
        }
    }
    return TRUE;
}

BOOL Wakaba::AdvanceCrawl() {
    if (mCurrentFuncStep == 0) {
        mMainTileContact.SetCrawlSideAndDirection(0, mFacing);
        mRotation.mAngleZ = mMainTileContact.mSlopeAngle;
        mCrawlContact.SetBoundsFromObject(this, &gEmptyBounds, &gEmptyBounds, &gEmptyBounds, NULL);
        mCrawlContact.SetCrawlSideAndDirection(0, mFacing);
        mCrawlContact.mPosition = &mCrawlPos;
        u8 directionIndex = mFacing * 2;
        s32 pathHorizontal = mPos.x - gPathDirectionByFacing[directionIndex].mUnk_00;
        s32 pathVertical = mPos.y - gPathDirectionByFacing[directionIndex].mUnk_04;
        s32 directionHorizontal = gPathDirectionByFacing[directionIndex].mUnk_00;
        s32 directionVertical = gPathDirectionByFacing[directionIndex].mUnk_04;
        s32 i;
        for (i = 56; i < 72; i++) {
            mCrawlPath[i].mX = mPos.x;
            mCrawlPath[i].mY = mPos.y;
            mTailPath[i].mX = mPos.x;
            mTailPath[i].mY = mPos.y;
        }
        if (mFacing == FACING_RIGHT) {
            if (i < 128) {
                s32 pathSpacingHorizontal = MUL_FIXED12_ROUNDED(directionHorizontal, 0xa80);
                s32 pathSpacingVertical = MUL_FIXED12_ROUNDED(directionVertical, 0xa80);
                for (; i < 128; i++) {
                    mCrawlPath[i].mX = pathHorizontal;
                    mCrawlPath[i].mY = pathVertical;
                    mTailPath[i].mX = pathHorizontal;
                    mTailPath[i].mY = pathVertical;
                    pathHorizontal += pathSpacingHorizontal;
                    pathVertical += pathSpacingVertical;
                }
            }
        } else {
            if (i > 0) {
                s32 reversePathSpacingHorizontal = MUL_FIXED12_ROUNDED(directionHorizontal, 0xa80);
                s32 reversePathSpacingVertical = MUL_FIXED12_ROUNDED(directionVertical, 0xa80);
                for (; i > 0; i--) {
                    mCrawlPath[i].mX = pathHorizontal;
                    mCrawlPath[i].mY = pathVertical;
                    mTailPath[i].mX = pathHorizontal;
                    mTailPath[i].mY = pathVertical;
                    pathHorizontal += reversePathSpacingHorizontal;
                    pathVertical += reversePathSpacingVertical;
                }
            }
        }
        mPathPosIndex = 64;
        mTailPathIndex = 64;
        if (mFacing != FACING_RIGHT) {
            mPathDirection = -1;
            mPathWriteIndex = 57;
            mPathAngleIndex = 71;
            mUnk_1290 = 57;
            mUnk_1292 = 71;
        } else {
            mPathDirection = 1;
            mPathWriteIndex = 71;
            mPathAngleIndex = 57;
            mUnk_1290 = 71;
            mUnk_1292 = 57;
        }
        mCrawlPos.x = mCrawlPath[mPathWriteIndex].mX;
        mCrawlPos.y = mCrawlPath[mPathWriteIndex].mY;
        mPos.x = mCrawlPath[mPathPosIndex].mX;
        mPos.y = mCrawlPath[mPathPosIndex].mY;
        mSurfaceAngle = mMainTileContact.mSlopeAngle;
        mTailPathLag = 8;
        if (mFacing != FACING_RIGHT) {
            mTailPathLag = -8;
        }
        mTailPos.x = mPos.x;
        mTailPos.y = mPos.y;
        mTailPos.z = mPos.z;
        mMoveSpeed = gSignByDirection[mFacing] * 0xa80;
        mSlowMoveSpeed = gSignByDirection[mFacing] * 0x600;
        mStep = WAKABA_CRAWL_STEP_CRAWL_ALONG_SURFACE;
        mAlignedFrames = 0;
        mStateCounter = 0;
        mSegmentDepthFollowsPos = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s32 horizontalSpan;
        s32 verticalSpan;
        s32 colliderOffsetX;
        s32 segment0Y;
        s32 verticalOffset;
        s32 surfaceAngle;
        surfaceAngle = mSurfaceAngle;
        if ((surfaceAngle & 0x4000) == 0) {
            colliderOffsetX = mSegmentPositions[0].x - mPos.x;
            horizontalSpan = mSegmentPositions[0].x - mSegmentPositions[2].x;
            if (horizontalSpan < 0) {
                horizontalSpan = -horizontalSpan;
            }
            if ((surfaceAngle & 0x8000) == 0) {
                if (mFacing == FACING_RIGHT) {
                    colliderOffsetX = colliderOffsetX - 0x4000;
                } else {
                    colliderOffsetX = colliderOffsetX + 0x4000;
                }
                mBodyCollider.mParams.mOffsetX = colliderOffsetX;
                mBodyCollider.mParams.mOffsetY = 0x4000;
            } else {
                if (mFacing == FACING_RIGHT) {
                    colliderOffsetX = colliderOffsetX + 0x4000;
                } else {
                    colliderOffsetX = colliderOffsetX - 0x4000;
                }
                mBodyCollider.mParams.mOffsetX = colliderOffsetX;
                mBodyCollider.mParams.mOffsetY = -0x4000;
            }
            mBodyCollider.mParams.mHalfWidth = horizontalSpan;
            mBodyCollider.mParams.mHalfHeight = 0x4000;
        } else {
            segment0Y = mSegmentPositions[0].y;
            verticalOffset = segment0Y - mPos.y;
            verticalSpan = segment0Y - mSegmentPositions[2].y;
            if (verticalSpan < 0) {
                verticalSpan = -verticalSpan;
            }
            if ((surfaceAngle & 0x8000) == 0) {
                if (mFacing == FACING_RIGHT) {
                    verticalOffset = verticalOffset - 0x4000;
                } else {
                    verticalOffset = verticalOffset + 0x4000;
                }
                mBodyCollider.mParams.mOffsetX = -0x4000;
                mBodyCollider.mParams.mOffsetY = verticalOffset;
            } else {
                if (mFacing == FACING_RIGHT) {
                    verticalOffset = verticalOffset + 0x4000;
                } else {
                    verticalOffset = verticalOffset - 0x4000;
                }
                mBodyCollider.mParams.mOffsetX = 0x4000;
                mBodyCollider.mParams.mOffsetY = verticalOffset;
            }
            mBodyCollider.mParams.mHalfWidth = 0x4000;
            mBodyCollider.mParams.mHalfHeight = verticalSpan;
        }
        switch (mStep) {
            case WAKABA_CRAWL_STEP_CRAWL_ALONG_SURFACE: {
                Vector movement;
                u16 slopeAngle = mCrawlContact.mSlopeAngle;
                movement.x = MUL_FIXED12_ROUNDED(mMoveSpeed, data_02080304[(slopeAngle >> 4) * 2 + 1]);
                movement.y = MUL_FIXED12_ROUNDED(mMoveSpeed, data_02080304[(slopeAngle >> 4) * 2]);
                movement.z = 0;
                AddVectorInPlace(mCrawlPos, movement);
                if (mCrawlContact.AdvanceCrawl() == 0) {
                    mMoveSpeed = 0;
                }
                mPathWriteIndex += mPathDirection;
                mPathWriteIndex &= 0x7f;
                mPathPosIndex += mPathDirection;
                mPathPosIndex &= 0x7f;
                mPathAngleIndex += mPathDirection;
                mPathAngleIndex &= 0x7f;
                mCrawlPath[mPathWriteIndex].mX = mCrawlPos.x;
                mCrawlPath[mPathWriteIndex].mY = mCrawlPos.y;
                mTailPath[mPathWriteIndex].mX = mCrawlPos.x;
                mTailPath[mPathWriteIndex].mY = mCrawlPos.y;
                mPos.x = mCrawlPath[mPathPosIndex].mX;
                mPos.y = mCrawlPath[mPathPosIndex].mY;
                if (mFacing != FACING_RIGHT) {
                    mRotation.mAngleZ = FX_Atan2Idx(mCrawlPath[mPathAngleIndex].mY - mCrawlPos.y,
                                                    mCrawlPath[mPathAngleIndex].mX - mCrawlPos.x);
                } else {
                    mRotation.mAngleZ = FX_Atan2Idx(mCrawlPos.y - mCrawlPath[mPathAngleIndex].mY,
                                                    mCrawlPos.x - mCrawlPath[mPathAngleIndex].mX);
                }
                mCollider.SetRotatedOffset(mRotation.mAngleZ, 0, 0x8000);
                if (mSurfaceAngle == mRotation.mAngleZ) {
                    mAlignedFrames = mAlignedFrames + 1;
                    if (mAlignedFrames >= 26) {
                        mTimer = 5;
                        mStep = WAKABA_CRAWL_STEP_APPROACH_BEND_ANGLE;
                        mUnk_17c4 = 0;
                        mTailCatchingUp = 1;
                        mStateCounter = 0;
                        mUnk_17c4 = 1;
                        mStraightAngle = mRotation.mAngleZ;
                        if (mFacing == FACING_RIGHT) {
                            mBendAngle = mRotation.mAngleZ + 0xb00;
                        } else {
                            mBendAngle = mRotation.mAngleZ - 0xb00;
                        }
                    }
                } else {
                    mTimer = 5;
                    mStep = WAKABA_CRAWL_STEP_TAIL_FOLLOW_TO_CORNER;
                    mUnk_17c4 = 0;
                    mTailCatchingUp = 1;
                    mStateCounter = 0;
                    mUnk_17c4 = 1;
                }
                break;
            }
            case WAKABA_CRAWL_STEP_APPROACH_BEND_ANGLE:
                if (mTailCatchingUp != 0) {
                    mStateCounter = mStateCounter + 1;
                    mUnk_1290 += mPathDirection;
                    mUnk_1290 &= 0x7f;
                    mTailPathIndex += mPathDirection;
                    mTailPathIndex &= 0x7f;
                    mUnk_1292 += mPathDirection;
                    mUnk_1292 &= 0x7f;
                    mTailPos.x = mTailPath[mTailPathIndex].mX;
                    mTailPos.y = mTailPath[mTailPathIndex].mY;
                    if (mTailPathIndex == ((mPathPosIndex - mTailPathLag) & 0x7f)) {
                        mTailCatchingUp = 0;
                    }
                }
                if (mStateCounter >= 15) {
                    if (ApproachTargetAngle(&mRotation.mAngleZ, mBendAngle, 0x180) != 0) {
                        mStep = WAKABA_CRAWL_STEP_HOLD_BEND_ANGLE;
                        mTimer = 5;
                    }
                }
                break;
            case WAKABA_CRAWL_STEP_HOLD_BEND_ANGLE:
                if (mTailCatchingUp != 0) {
                    mStateCounter = mStateCounter + 1;
                    mUnk_1290 += mPathDirection;
                    mUnk_1290 &= 0x7f;
                    mTailPathIndex += mPathDirection;
                    mTailPathIndex &= 0x7f;
                    mUnk_1292 += mPathDirection;
                    mUnk_1292 &= 0x7f;
                    mTailPos.x = mTailPath[mTailPathIndex].mX;
                    mTailPos.y = mTailPath[mTailPathIndex].mY;
                    if (mTailPathIndex == ((mPathPosIndex - mTailPathLag) & 0x7f)) {
                        mTailCatchingUp = 0;
                    }
                } else {
                    mTimer = mTimer - 1;
                    if (mTimer == 0) {
                        mStep = WAKABA_CRAWL_STEP_APPROACH_STRAIGHT_ANGLE;
                        mTimer = 1;
                    }
                }
                break;
            case WAKABA_CRAWL_STEP_APPROACH_STRAIGHT_ANGLE:
                if (ApproachTargetAngle(&mRotation.mAngleZ, mStraightAngle, 0x180) != 0) {
                    mStep = WAKABA_CRAWL_STEP_CRAWL_ALONG_SURFACE;
                    mTimer = 0;
                    mAlignedFrames = 0;
                }
                break;
            case WAKABA_CRAWL_STEP_TAIL_FOLLOW_TO_CORNER:
                if (mTailCatchingUp != 0) {
                    mStateCounter = mStateCounter + 1;
                    mUnk_1290 += mPathDirection;
                    mUnk_1290 &= 0x7f;
                    mTailPathIndex += mPathDirection;
                    mTailPathIndex &= 0x7f;
                    mUnk_1292 += mPathDirection;
                    mUnk_1292 &= 0x7f;
                    mTailPos.x = mTailPath[mTailPathIndex].mX;
                    mTailPos.y = mTailPath[mTailPathIndex].mY;
                    if (mTailPathIndex == ((mPathPosIndex - mTailPathLag) & 0x7f)) {
                        mTailCatchingUp = 0;
                        mStep = WAKABA_CRAWL_STEP_CORNER_MOVE;
                    }
                }
                break;
            case WAKABA_CRAWL_STEP_CORNER_MOVE: {
                Vector cornerMovement;
                u16 cornerSlopeAngle = mCrawlContact.mSlopeAngle;
                cornerMovement.x = MUL_FIXED12_ROUNDED(mSlowMoveSpeed, data_02080304[(cornerSlopeAngle >> 4) * 2 + 1]);
                cornerMovement.y = MUL_FIXED12_ROUNDED(mSlowMoveSpeed, data_02080304[(cornerSlopeAngle >> 4) * 2]);
                cornerMovement.z = 0;
                AddVectorInPlace(mCrawlPos, cornerMovement);
                if (mCrawlContact.AdvanceCrawl() == 0) {
                    mMoveSpeed = 0;
                }
                mPathWriteIndex += mPathDirection;
                mPathWriteIndex &= 0x7f;
                mPathPosIndex += mPathDirection;
                mPathPosIndex &= 0x7f;
                mPathAngleIndex += mPathDirection;
                mPathAngleIndex &= 0x7f;
                mCrawlPath[mPathWriteIndex].mX = mCrawlPos.x;
                mCrawlPath[mPathWriteIndex].mY = mCrawlPos.y;
                mTailPath[mPathWriteIndex].mX = mCrawlPos.x;
                mTailPath[mPathWriteIndex].mY = mCrawlPos.y;
                mPos.x = mCrawlPath[mPathPosIndex].mX;
                mPos.y = mCrawlPath[mPathPosIndex].mY;
                mUnk_1290 += mPathDirection;
                mUnk_1290 &= 0x7f;
                mTailPathIndex += mPathDirection;
                mTailPathIndex &= 0x7f;
                mUnk_1292 += mPathDirection;
                mUnk_1292 &= 0x7f;
                mTailPos.x = mTailPath[mTailPathIndex].mX;
                mTailPos.y = mTailPath[mTailPathIndex].mY;
                if (mFacing != FACING_RIGHT) {
                    mRotation.mAngleZ = FX_Atan2Idx(mCrawlPath[mPathAngleIndex].mY - mCrawlPos.y,
                                                    mCrawlPath[mPathAngleIndex].mX - mCrawlPos.x);
                } else {
                    mRotation.mAngleZ = FX_Atan2Idx(mCrawlPos.y - mCrawlPath[mPathAngleIndex].mY,
                                                    mCrawlPos.x - mCrawlPath[mPathAngleIndex].mX);
                }
                mStraightAngle = mRotation.mAngleZ;
                mCollider.SetRotatedOffset(mRotation.mAngleZ, 0, 0x8000);
                if ((mRotation.mAngleZ & 0xfff) == 0) {
                    mSurfaceAngle = cornerSlopeAngle;
                    mStep = WAKABA_CRAWL_STEP_CRAWL_ALONG_SURFACE;
                    mTimer = 0;
                    mAlignedFrames = 0;
                }
                break;
            }
        }
    }
    return TRUE;
}

BOOL Wakaba::AdvanceDefeatedFall() {
    if (mCurrentFuncStep == 0) {
        mCollider.RemoveFromColliderList();
        mBodyCollider.RemoveFromColliderList();
        mTailPos.x = mPos.x;
        mTailPos.y = mPos.y;
        mTailPos.z = mPos.z;
        mVelocity.x = mVelocity.x >> 1;
        mHistoryWriteIndex = 0;
        mHistoryReadIndex = 0;
        mTimer = 5;
        mSegmentDepthFollowsPos = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        Vector *historyEntryPtr = &mVelocityHistory[mHistoryWriteIndex];
        historyEntryPtr->x = mVelocity.x;
        historyEntryPtr->y = mVelocity.y;
        historyEntryPtr->z = mVelocity.z;
        mHistoryWriteIndex = mHistoryWriteIndex + 1;
        if (mHistoryWriteIndex >= 64) {
            mHistoryWriteIndex = 0;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mTimer == 0) {
            AddVectorInPlace(mTailPos, *&mVelocityHistory[mHistoryReadIndex]);
            mHistoryReadIndex = mHistoryReadIndex + 1;
            if (mHistoryReadIndex >= 64) {
                mHistoryReadIndex = 0;
            }
        } else {
            mTimer = mTimer - 1;
        }
    }
    return TRUE;
}

BOOL Wakaba::AdvanceNormalState() {
    BoundsRect endBoundsRect;

    if (mReflectTimer != 0) {
        mReflectTimer = mReflectTimer - 1;
    }
    AdvanceCurrentFuncOrDefault();
    UpdateSegmentPositions();
    endBoundsRect.mOffsetX = mBoundsOffset.mX << 12;
    endBoundsRect.mOffsetY = mBoundsOffset.mY << 12;
    endBoundsRect.mHalfWidth = mEndBoundsSize.mX << 11;
    endBoundsRect.mHalfHeight = mEndBoundsSize.mY << 11;
    if (IsBoundsOutsideView(&mPos, &endBoundsRect, 0) != 0) {
        RequestEndAndAdjustEntry(mDefeated);
    }
    return TRUE;
}

BOOL Wakaba::TryCreateModelsOrLocateTexture() {
    if (mModel.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_WAKABA_NSBMD), 0, 0) == 0) {
        return FALSE;
    }
    if (mSideModel.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_WAKABA_YOKO_NSBMD), 0, 0) == 0) {
        return FALSE;
    }
    return mSegmentModel.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_I_WAKABA_NSBMD), 0, 0) != 0;
}

s32 Wakaba::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    CombineOrClearAllMaterialFlags(mModel.mModelResource, 1, 0x80);
    CombineOrClearAllMaterialFlags(mModel.mModelResource, 1, 0x400);
    CombineOrClearAllMaterialFlags(mSideModel.mModelResource, 1, 0x80);
    CombineOrClearAllMaterialFlags(mSideModel.mModelResource, 1, 0x400);
    CombineOrClearAllMaterialFlags(mSegmentModel.mModelResource, 1, 0x80);
    CombineOrClearAllMaterialFlags(mSegmentModel.mModelResource, 1, 0x400);
    mEntryKind = mCreationParam & 0xf;
    if (mEntryKind < 2) {
        mSideModelShown = 0;
        mEntryTarget = mPos.y + gEntryTargetOffsetY[mEntryKind];
    } else {
        mSideModelShown = 1;
        mEntryTarget = mPos.x + gEntryTargetOffsetX[mEntryKind];
    }
    mEndBoundsSize.mX = 0x200;
    mEndBoundsSize.mY = 0xc0;
    mViewBoundsSize.mX = 0x200;
    mViewBoundsSize.mY = 0xc0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mAlpha = 0xff;
    mUnk_49c = 0;
    mCollider.SetupCollider(this, &gHeadColliderParams, 0);
    mBodyCollider.SetupCollider(this, &gBodyColliderParams, 0);
    mPos.x = mPos.x + gEntryStartOffsetX[mEntryKind];
    mPos.y = mPos.y + gEntryStartOffsetY[mEntryKind];
    mPos.z = -0x10000;
    mTailPos.x = mPos.x;
    mTailPos.y = mPos.y;
    mTailPos.z = mPos.z;
    mRotation.mAngleX = gEntryAngleX[mEntryKind];
    mRotation.mAngleY = gEntryAngleY[mEntryKind];
    mLookStep = 0;
    mStateCounter = 0;
    mSegmentDepthFollowsPos = 0;
    mUnk_17c4 = 0;
    mReflectTimer = 0;
    mTailCatchingUp = 0;
    mAlignedFrames = 0;
    SetCurrentFunc(&gHoldBeforeEntryFuncEntry);
    return TRUE;
}

s32 Wakaba::DrawObject() {
    Vector drawPos = mPos;
    Rotation drawRotation = mRotation;

    RefreshDrawScale();
    if (mReflectTimer != 0) {
        if (mRightOfPlayer == 0) {
            drawRotation.mAngleY = 0x2000;
        } else {
            drawRotation.mAngleY = -0x2000;
        }
    }
    CallWrapPositionFunc(&drawPos, &drawRotation, 1);
    WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
    ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
    if (mFacing != FACING_RIGHT) {
        ConcatRotationMatrixX(&gScratchMatrix, drawRotation.mAngleX);
    } else {
        ConcatRotationMatrixX(&gScratchMatrix, -drawRotation.mAngleX);
    }
    ConcatRotationMatrixY(&gScratchMatrix, drawRotation.mAngleY);
    if (mSideModelShown == 0) {
        mModel.mDrawMatrix = gScratchMatrix;
        mModel.DrawWithScale(&mDrawScale);
    } else {
        mSideModel.mDrawMatrix = gScratchMatrix;
        mSideModel.DrawWithScale(&mDrawScale);
    }
    drawRotation.mAngleX = 0;
    drawRotation.mAngleY = 0;
    drawRotation.mAngleZ = mRotation.mAngleZ;
    for (s32 i = 0; i < 3; i++) {
        drawPos.x = mSegmentPositions[i].x;
        drawPos.y = mSegmentPositions[i].y;
        drawPos.z = mSegmentPositions[i].z;
        CallWrapPositionFunc(&drawPos, &drawRotation, 1);
        WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationMatrixY(&gScratchMatrix, drawRotation.mAngleY);
        if (mFacing != FACING_RIGHT) {
            ConcatRotationMatrixX(&gScratchMatrix, drawRotation.mAngleX);
        } else {
            ConcatRotationMatrixX(&gScratchMatrix, -drawRotation.mAngleX);
        }
        ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
        mSegmentModel.mDrawMatrix = gScratchMatrix;
        mSegmentModel.DrawWithScale(&mScale);
    }
    return TRUE;
}

void Wakaba::NotifyEndRequested() {
    mCollider.RemoveFromColliderList();
    mBodyCollider.RemoveFromColliderList();
}

s32 Wakaba::Release() {
    mCollider.RemoveFromColliderList();
    mBodyCollider.RemoveFromColliderList();
    return TRUE;
}

WakabaFn gCrawlFuncEntry;
const TileBoundsRecord gSideBounds = {0, 0x4000, 0x4000};
WakabaFn gEntryMoveFuncEntry;
WakabaFn gLookAroundAfterLandingFuncEntry;
const ColliderParams gHeadColliderParams = {0, 0x8000, 0x6000, 0x6000, 4,
                                            0, 0xd3,   0xfffe, 0,      ResolveEnemyOrPlayerContact};
const s32 gEntryStartOffsetY[4] = {-0x20000, 0x8000, -0x18000, -0x18000};
WakabaFn gDefeatedFallFuncEntry;
s16 gLookAngleZByFacing[2] = {0x1000, -0x1000};
const s32 gEntryAccelerationX[4] = {0, 0, 0x400, -0x400};
const s32 gEntryAccelerationY[4] = {0x400, -0x400, 0, 0};
ProcessKindRecord gWakabaRecord = {{CreateWakaba, 0x7e, 0x91}, LoadWakabaFiles};
WakabaFn gHoldBeforeEntryFuncEntry;
const s16 gEntryAngleY[4] = {0, -0x8000, 0x2000, -0x2000};
const s32 gEntryTargetOffsetX[4] = {0, 0, 0x12000, -0x2000};
WakabaFn gLandingFuncEntry;
const s32 gAfterLookShiftX[4] = {0, 0, 0x4000, -0x4000};
const ColliderParams gBodyColliderParams = {0, 0x2000, 0x4000, 0x4000, 4,
                                            0, 0xc3,   0xfffe, 0,      ResolveEnemyOrPlayerContact};
const s32 gEntryTargetOffsetY[4] = {0, -0x10000, 0, 0};
WakabaFn gFallFuncEntry;
const s32 gEntryStartOffsetX[4] = {0x10000, 0x10000, -0x8000, 0x18000};
const TileBoundsRecord gEmptyBounds = {0, 0, 0, {0}};
const s16 gEntryAngleX[4] = {0, -0x8000, 0, 0};
WakabaFn gLookAroundAfterEntryFuncEntry;
PathDirection gPathDirectionByFacing[4] = {{0x1000, 0}, {0, 0x1000}, {-0x1000, 0}, {0, -0x1000}};

inline WakabaFn Wakaba::GetAdvanceHoldBeforeEntryFunc() {
    return &Wakaba::AdvanceHoldBeforeEntry;
}

inline WakabaFn Wakaba::GetAdvanceEntryMoveFunc() {
    return &Wakaba::AdvanceEntryMove;
}

inline WakabaFn Wakaba::GetAdvanceDefeatedFallFunc() {
    return &Wakaba::AdvanceDefeatedFall;
}

inline WakabaFn Wakaba::GetAdvanceLookAroundAfterLandingFunc() {
    return &Wakaba::AdvanceLookAroundAfterLanding;
}

inline WakabaFn Wakaba::GetAdvanceLookAroundAfterEntryFunc() {
    return &Wakaba::AdvanceLookAroundAfterEntry;
}

inline WakabaFn Wakaba::GetAdvanceFallFunc() {
    return &Wakaba::AdvanceFall;
}

inline WakabaFn Wakaba::GetAdvanceLandingFunc() {
    return &Wakaba::AdvanceLanding;
}

inline WakabaFn Wakaba::GetAdvanceCrawlFunc() {
    return &Wakaba::AdvanceCrawl;
}

struct Init {
    Init() {
        gHoldBeforeEntryFuncEntry = Wakaba::GetAdvanceHoldBeforeEntryFunc();
        gEntryMoveFuncEntry = Wakaba::GetAdvanceEntryMoveFunc();
        gLookAroundAfterEntryFuncEntry = Wakaba::GetAdvanceLookAroundAfterEntryFunc();
        gFallFuncEntry = Wakaba::GetAdvanceFallFunc();
        gLandingFuncEntry = Wakaba::GetAdvanceLandingFunc();
        gLookAroundAfterLandingFuncEntry = Wakaba::GetAdvanceLookAroundAfterLandingFunc();
        gCrawlFuncEntry = Wakaba::GetAdvanceCrawlFunc();
        gDefeatedFallFuncEntry = Wakaba::GetAdvanceDefeatedFallFunc();
    }
};
static Init sInit;
