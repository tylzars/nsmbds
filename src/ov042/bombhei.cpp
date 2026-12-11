#include "ov042/code_0214b39c.h"
#include "main/code_020119e8.h"
#include "ov042/code_02149f0c.h"
#include "ov000/reactive_object.h"
#include "ov010/code_02108bec.h"
#include "ov042/code_0214c758.h"
#include "ov019/chorotank.h"
#include "ov000/code_020a3e04.h"
#include "ov010/code_020f8464.h"
#include "ov010/code_020e6320.h"
#include "code_01ffe660.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_02005230.h"
#include "main/code_02012638.h"
#include "main/code_02013c00.h"
#include "ov042/code_0214db38.h"
#include "main/code_02009560.h"
#include "autoload_3/scratch_matrix.h"
#include "main/code_02025a44.h"
#include "autoload_2/process_create_delete.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020b2408.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"
#include "ov042/bombhei.h"

inline BombheiFn Bombhei::GetSlideAndHalveAtWallsFunc() {
    return &Bombhei::AdvanceSlideAndHalveAtWalls;
}

inline BombheiFn Bombhei::MoveAndCountFuseFromResolveContactWithPlayer() {
    return &Bombhei::AdvanceMoveAndCountFuse;
}

inline BombheiFn Bombhei::GetMoveFromParamVelocityFunc() {
    return &Bombhei::AdvanceMoveFromParamVelocity;
}

inline BombheiFn Bombhei::GetMoveAndReverseAtWallsFunc() {
    return &Bombhei::AdvanceMoveAndReverseAtWalls;
}

inline BombheiFn Bombhei::MoveAndReverseAtWallsFromResolveContactWithPlayer() {
    return &Bombhei::AdvanceMoveAndReverseAtWalls;
}

inline BombheiFn Bombhei::ExplodeAndBreakTilesFromBeingCarriedState() {
    return &Bombhei::AdvanceExplodeAndBreakTiles;
}

inline BombheiFn Bombhei::GetFlipFacingAndRotateFunc() {
    return &Bombhei::AdvanceFlipFacingAndRotate;
}

inline BombheiFn Bombhei::GetMoveAndCountFuseFunc() {
    return &Bombhei::AdvanceMoveAndCountFuse;
}

inline BombheiFn Bombhei::MoveAndCountFuseFromReactToProjectile() {
    return &Bombhei::AdvanceMoveAndCountFuse;
}

inline BombheiFn Bombhei::FlipFacingAndRotateFromMoveUntilWall() {
    return &Bombhei::AdvanceFlipFacingAndRotate;
}

inline BombheiFn Bombhei::ExplodeAndBreakTilesFromMoveAndCountFuse() {
    return &Bombhei::AdvanceExplodeAndBreakTiles;
}

inline BombheiFn Bombhei::ExplodeAndBreakTilesFromSlideAndHalveAtWalls() {
    return &Bombhei::AdvanceExplodeAndBreakTiles;
}

inline BombheiFn Bombhei::MoveAndCountFuseFromSlideAndHalveAtWalls() {
    return &Bombhei::AdvanceMoveAndCountFuse;
}

inline BombheiFn Bombhei::MoveUntilWallFromMoveFromParamVelocity() {
    return &Bombhei::AdvanceMoveUntilWall;
}

inline BombheiFn Bombhei::ExplodeAndBreakTilesFromReactToHazard() {
    return &Bombhei::AdvanceExplodeAndBreakTiles;
}

inline BombheiFn Bombhei::MoveFromParamVelocityFromResolveContactWithPlayer() {
    return &Bombhei::AdvanceMoveFromParamVelocity;
}

inline BombheiFn Bombhei::ExplodeAndBreakTilesFromMoveAndReverseAtWalls() {
    return &Bombhei::AdvanceExplodeAndBreakTiles;
}

inline BombheiFn Bombhei::MoveAndCountFuseFromResolveContactWithPlayerStomp() {
    return &Bombhei::AdvanceMoveAndCountFuse;
}

inline BombheiFn Bombhei::MoveAndCountFuseFromMoveAndReverseAtWalls() {
    return &Bombhei::AdvanceMoveAndCountFuse;
}

inline BombheiFn Bombhei::MoveAndCountFuseFromWhileCarried() {
    return &Bombhei::AdvanceMoveAndCountFuse;
}

inline BombheiFn Bombhei::MoveUntilWallFromResolveContactWithPlayer() {
    return &Bombhei::AdvanceMoveUntilWall;
}

inline BombheiFn Bombhei::FlipFacingAndRotateFromResolveContactWithPlayer() {
    return &Bombhei::AdvanceFlipFacingAndRotate;
}

inline BombheiFn Bombhei::MoveUntilWallFromResolveEnemyContact() {
    return &Bombhei::AdvanceMoveUntilWall;
}

inline BombheiFn Bombhei::ExplodeAndBreakTilesFromThrownReverseKeepSpeedState() {
    return &Bombhei::AdvanceExplodeAndBreakTiles;
}

inline BombheiFn Bombhei::GetWhileCarriedFunc() {
    return &Bombhei::AdvanceWhileCarried;
}

inline BombheiFn Bombhei::ExplodeAndBreakTilesFromResetStateValueAndStartExplode() {
    return &Bombhei::AdvanceExplodeAndBreakTiles;
}

inline BombheiFn Bombhei::GetMoveUntilWallFunc() {
    return &Bombhei::AdvanceMoveUntilWall;
}

inline BombheiFn Bombhei::MoveAndReverseAtWallsFromResolveContactWithPlayerHit() {
    return &Bombhei::AdvanceMoveAndReverseAtWalls;
}

inline BombheiFn Bombhei::SlideAndHalveAtWallsFromResolveContactWithPlayer() {
    return &Bombhei::AdvanceSlideAndHalveAtWalls;
}

inline BombheiFn Bombhei::ExplodeAndBreakTilesFromNormalState() {
    return &Bombhei::AdvanceExplodeAndBreakTiles;
}

inline BombheiFn Bombhei::WhileCarriedFromNormalState() {
    return &Bombhei::AdvanceWhileCarried;
}

inline BombheiFn Bombhei::MoveAndCountFuseFromReactToHazard() {
    return &Bombhei::AdvanceMoveAndCountFuse;
}

inline BombheiFn Bombhei::GetExplodeAndBreakTilesFunc() {
    return &Bombhei::AdvanceExplodeAndBreakTiles;
}

const s16 gMoveVelocityXByFacing[2] = {0x800, -0x800};
const u8 gTransientInitByteByTileValue[4] = {5, 2, 1, 6};
const s16 gPushVelocityXByFacing[2] = {0x2800, -0x2800};
const s16 gYawPerCallByFacing[2] = {0x400, -0x400};
const TileBoundsRecord gBombheiTopBounds = {0, 0, 0};
const TileBoundsRecord gBombheiSideBounds = {0, 0x6000, 0x6000};
const TileBoundsRecord gBombheiUndersideBounds = {0, 0, 0x10000};
const s32 gStartVelocityXByKind[4] = {0, 0, -0x800, 0x800};
const s32 gStartVelocityYByKind[4] = {0x800, -0x800, 0, 0};
const ColliderParams gBombheiColliderParams = {0, 0x8000, 0x8000, 0x8000, 4,
                                               0, 0x93,   0xfffe, 0,      ResolveEnemyOrPlayerContact};
const u16 gExplosionTileOffsets[18] = {0xfff0, 0,      0x10,   0xfff0, 0, 0x10, 0xfff0, 0,    0x10,
                                       0xfff0, 0xfff0, 0xfff0, 0,      0, 0,    0x10,   0x10, 0x10};

ProcessKindRecord gBombheiRecord = {{CreateBombhei, 0x23, 0x30}, LoadBombheiFiles};

static inline BOOL IsCurrentFuncEqual(BombheiFn *currentFuncEntry, BombheiFn expectedFunc) {
    return *currentFuncEntry == expectedFunc;
}

Process *CreateBombhei() {
    return new Bombhei();
}

BOOL LoadBombheiFiles() {
    AcquireHeapFileInActiveSlots(0xc70904d1, 0);
    AcquireHeapFileInActiveSlots(0xc70804d0, 0);
    return TRUE;
}

BOOL Bombhei::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *modelFile = FindSlotFileData(0xc70904d1);
    NNSG3dResFileHeader *animationFile = FindSlotFileData(0xc70804d0);
    if (mBombheiNsbmdAndNsbca.TryInitModelAndAnm(modelFile, animationFile, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL Bombhei::SetCurrentFunc(BombheiFn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(funcArgument);
    }
    return TRUE;
}

void Bombhei::AdvanceCurrentFunc(s32 funcArgument) {
    (this->*mCurrentFunc)(funcArgument);
}

BOOL Bombhei::AdvanceMoveUntilWall(s32 handlerArg) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mBombheiNsbmdAndNsbca.StartAnimation(1, 0, 0x800, 0);
        mVelocity.x = gMoveVelocityXByFacing[mFacing];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshSurfaceVelocity();
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            mVelocity.y = 0;
        }
        mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
        RefreshSideContactsByMove();
        if ((mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) != 0) {
            SetCurrentFunc(FlipFacingAndRotateFromMoveUntilWall(), 0);
            return TRUE;
        }
        mBombheiNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Bombhei::AdvanceFlipFacingAndRotate(s32 handlerArg) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mBombheiNsbmdAndNsbca.StartAnimation(1, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.z = 0;
        mFacing = mFacing ^ 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshSurfaceVelocity();
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            mVelocity.y = 0;
        }
        mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
        RefreshSideContactsByMove();
        s16 yaw = mRotation.mAngleY;
        if (yaw == gFacingAngleY[mFacing]) {
            SetCurrentFunc(mPrevFunc, 0);
            return TRUE;
        }
        mRotation.mAngleY = yaw + gYawPerCallByFacing[mFacing];
        mBombheiNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Bombhei::TryExpireFuse() {
    mFuseTimer = mFuseTimer - 1;
    return mFuseTimer == 0;
}

BOOL Bombhei::AdvanceMoveAndCountFuse(s32 handlerArg) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mRotation.mAngleY = gFacingAngleY[mFacing];
        mBombheiNsbmdAndNsbca.StartAnimation(2, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mHasCreatorBit != 0 && mHasLanded == 0) {
            mPos.x = mPos.x + gSlotViewVelocity[0].x;
        }
        if (mStartTimer != 0) {
            mStartTimer = mStartTimer - 1;
        } else {
            RefreshSurfaceVelocity();
            if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
                mHasLanded = 1;
                DecayVelocityOnGround(0x300, 0x800, 0x800);
                if (mHasCreatorBit != 0 && mVelocity.y != 0) {
                    StartSoundId(SE_OBJ_BOMB_LAND, &mPos);
                }
            }
            mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
            RefreshSideContactsByMove();
        }
        if (TryExpireFuse() != 0) {
            SetCurrentFunc(ExplodeAndBreakTilesFromMoveAndCountFuse(), 0);
            return TRUE;
        }
        mBombheiNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Bombhei::AdvanceSlideAndHalveAtWalls(s32 handlerArg) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mBombheiNsbmdAndNsbca.StartAnimation(2, 0, 0x800, 0);
        mChainCount = 0;
        mSpeedPerCall = 0x100;
        mVelocity.x = gStrikerSlideVelocityXByFacing[mFacing];
        mTargetVelocity.x = 0;
        mRotation.mAngleY = gFacingAngleY[mFacing];
        mSlotContactBlockRemaining[mOwnerSlot] = 10;
        mCollider.mParams.mSecondCategory = COLLIDER_SECOND_CATEGORY_CARRIED_OR_SLIDING;
        mCollider.mParams.mContactCallback = ResolveSlidingContact;
        StartSoundId(SE_EMY_KAME_KERU, &mPos);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step == -1) {
        mChainCount = 0;
        mSpeedPerCall = 0;
        mTargetVelocity.x = 0;
        mCollider.mParams.mSecondCategory = 0;
        mCollider.mParams.mContactCallback = ResolveEnemyOrPlayerContact;
    } else {
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        s32 contactBits = RefreshSurfaceVelocity();
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            if (mSpeedPerCall != 0) {
                DecayVelocityOnGround(0x300, 0x1000, 0x800);
            } else {
                DecayVelocityOnGround(0x300, 0x800, 0x800);
            }
        }
        mMainTileContact.RefreshContactFlags(contactBits);
        RefreshSideContactsByMove();
        if ((mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) != 0) {
            mFacing ^= 1;
            mRotation.mAngleY = gFacingAngleY[mFacing];
            mVelocity.x = -mVelocity.x >> 1;
        }
        if (TryExpireFuse() != 0) {
            SetCurrentFunc(ExplodeAndBreakTilesFromSlideAndHalveAtWalls(), 0);
            return TRUE;
        }
        if (mVelocity.x == 0) {
            SetCurrentFunc(MoveAndCountFuseFromSlideAndHalveAtWalls(), 0);
            return TRUE;
        }
        mBombheiNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

void Bombhei::StartBeingCarried() {
    mBombheiNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
    mCollider.mParams.mCategoryMask = mCollider.mParams.mCategoryMask | COLLIDER_CATEGORY_MASK_CARRIED;
    mCollider.mParams.mSecondCategory = COLLIDER_SECOND_CATEGORY_CARRIED_OR_SLIDING;
    mCollider.mParams.mContactCallback = ResolveCarriedContact;
}

void Bombhei::StopBeingCarried() {
    ReactiveObject::StopBeingCarried();
    mRotation.mAngleY = gFacingAngleY[mFacing];
    mBombheiNsbmdAndNsbca.StartAnimation(2, 0, 0x800, 0);
}

void Bombhei::StartBeingThrown() {
    ReactiveObject::StartBeingThrown();
    mCollider.mParams.mSecondCategory = 0;
    mCollider.mParams.mContactCallback = (ColliderContactFn) ResolveMovingContact;
}

void Bombhei::StopBeingThrown() {
    ReactiveObject::StopBeingThrown();
    mLastPlayerSlot = mOwnerSlot;
}

BOOL Bombhei::AdvanceBeingCarriedState() {
    if (TryExpireFuse() != 0) {
        mFacing = GetObjectBySlot(mOwnerSlot)->mFacing;
        if (RefreshSideContactAndIsCenterSolid() != 0) {
            mCollider.RemoveFromColliderList();
            StartSoundId(SE_EMY_KAME_KERU, &mPos);
            AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
            StartDefeatedFlight(0, 0x3000, -0x300, 0);
            return TRUE;
        }
        mLastPlayerSlot = mOwnerSlot;
        StopBeingCarried();
        mBehaviorState = 0;
        SetCurrentFunc(ExplodeAndBreakTilesFromBeingCarriedState(), 0);
        return TRUE;
    }
    return ReactiveObject::AdvanceBeingCarriedState();
}

BOOL Bombhei::AdvanceThrownReverseKeepSpeedState() {
    if (TryExpireFuse() != 0) {
        mLastPlayerSlot = mOwnerSlot;
        StopBeingThrown();
        mBehaviorState = 0;
        SetCurrentFunc(ExplodeAndBreakTilesFromThrownReverseKeepSpeedState(), 0);
        return TRUE;
    }
    return ReactiveObject::AdvanceThrownReverseKeepSpeedState();
}

void Bombhei::SetFacingAndPushVelocity() {
    mRotation.mAngleY = gFacingAngleY[mFacing];
    mVelocity.x = gPushVelocityXByFacing[mFacing];
    mVelocity.y = 0x2000;
    mVelocity.z = 0;
}

BOOL Bombhei::AdvanceMoveAndReverseAtWalls(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        StartSoundId(SE_EMY_KAME_KERU, &mPos);
        mChainCount = 0;
        mCollider.mParams.mContactCallback = (ColliderContactFn) ResolveMovingContact;
        mVerticalAcceleration = -0x300;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step == -1) {
        mChainCount = 0;
        mCollider.mParams.mCategoryMask = mCollider.mParams.mCategoryMask & ~COLLIDER_CATEGORY_MASK_THROWN_OR_SLIDING;
        mCollider.mParams.mContactCallback = (ColliderContactFn) ResolveEnemyOrPlayerContact;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        s32 contactBits = RefreshSurfaceVelocity();
        DecayVelocityOnGround(0x300, 0x800, 0x800);
        mMainTileContact.RefreshContactFlags(contactBits);
        RefreshSideContactsByMove();
        u8 facingBit = mFacing;
        if ((mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << facingBit)) != 0) {
            mFacing = facingBit ^ 1;
            mRotation.mAngleY = gFacingAngleY[mFacing];
            mVelocity.x = -mVelocity.x;
        }
        if (mVelocity.x == 0) {
            SetCurrentFunc(MoveAndCountFuseFromMoveAndReverseAtWalls(), 0);
            return TRUE;
        }
        if (TryExpireFuse() != 0) {
            SetCurrentFunc(ExplodeAndBreakTilesFromMoveAndReverseAtWalls(), 0);
            return TRUE;
        }
    }
    return TRUE;
}

BOOL Bombhei::AdvanceExplodeAndBreakTiles(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        CreateEmitterAt(19, &mPos);
        CreateEmitterAt(20, &mPos);
        CreateEmitterAt(21, &mPos);
        CreateEmitterAt(22, &mPos);
        CreateEmitterAt(23, &mPos);
        CreateEmitterAt(24, &mPos);
        CreateEmitterAt(25, &mPos);
        StartSoundId(SE_EMY_BH_BOMB, &mPos);
        if (mHasCreatorBit != 0) {
            StartShakeOnMatchingSlots(4, mContainingRectId);
        }
        mExplosionFrames = 0;
        mColliderStartTimer = 1;
        mCollider.mParams.mCategoryMask = 0;
        mCollider.mParams.mContactCallback = NULL;
        mRotation.mAngleY = gFacingAngleY[mFacing];
        mPos.y = mPos.y + 0x8000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        if (mColliderStartTimer != 0) {
            mColliderStartTimer = mColliderStartTimer - 1;
            if (mColliderStartTimer != 0) {
                return TRUE;
            }
            mCollider.mParams.mSecondCategory = COLLIDER_SECOND_CATEGORY_CARRIED_OR_SLIDING;
            mCollider.mParams.mCategoryMask = mCollider.mParams.mCategoryMask | 0x1b3;
            mCollider.mParams.mSecondCategoryMask = 0;
            mCollider.mParams.mOffsetX = 0;
            mCollider.mParams.mOffsetY = 0;
            mCollider.mParams.mHalfWidth = 0x12000;
            mCollider.mParams.mHalfHeight = 0x12000;
            mCollider.mParams.mContactCallback = (ColliderContactFn) ResolveExplosionContact;
        }
        u16 offsetIndex = mExplosionFrames;
        if (offsetIndex < 9) {
            s32 cellIndex = 0;
            s32 pixelRow = -mPos.y >> 12;
            s32 centerRow = (pixelRow & 0xfff0) + 8;
            s32 centerColumn = (0xfff0 & (mPos.x >> 12)) + 8;
            u16 blockColumn = (u16) centerColumn;
            u16 blockRow = (u16) centerRow;
            blockColumn += gExplosionTileOffsets[offsetIndex];
            blockRow += gExplosionTileOffsets[offsetIndex + 9];
            s32 blockWorldY = -blockRow << 12;
            s32 l8 = cellIndex;
            s32 zeroInitByte = cellIndex;
            s32 l14 = cellIndex;
            s32 transientKind = 22;
            for (; cellIndex < 2; cellIndex++) {
                s32 tileFlags = gTileMapView->GetTileFlagsForSlot(blockColumn, blockRow, gCurrentSlot);
                if ((tileFlags & 0x1c0000) != 0) {
                    gTileMapView->WriteTileValueFromTable(blockColumn, blockRow, l8, l8);
                    Vector piecePosition(blockColumn << 12, blockWorldY, 0x200000);
                    u32 initByte;
                    if ((tileFlags & 0x40000) != 0) {
                        initByte = 3;
                    } else if ((tileFlags & 0x100000) != 0) {
                        initByte = zeroInitByte;
                    } else {
                        initByte = gTransientInitByteByTileValue[0x80003 - tileFlags];
                    }
                    AddTransientToPool(transientKind, &piecePosition, l14, l14, 3, (initByte << 8) | 2);
                    StartSoundId(SE_OBJ_BLOCK_BREAK, &piecePosition);
                }
                blockColumn = blockColumn + 16;
            }
        }
        mExplosionFrames = mExplosionFrames + 1;
        if (mExplosionFrames < 16) {
            return TRUE;
        }
        RequestEndAndAdjustEntry(1);
    }
    return TRUE;
}

BOOL Bombhei::AdvanceWhileCarried(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mBombheiNsbmdAndNsbca.StartAnimation(2, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step == -1) {
        mCollider.SetupCollider(this, &gBombheiColliderParams, 0);
        mCollider.AddToColliderList();
        mRotation.mAngleY = gFacingAngleY[mFacing];
    } else {
        if (mIsCarried == 0) {
            mLastPlayerSlot = 0;
            SetCurrentFunc(MoveAndCountFuseFromWhileCarried(), 0);
            return TRUE;
        }
        mBombheiNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Bombhei::AdvanceMoveFromParamVelocity(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        u8 kindBits = mCreationParam & 3;
        mBombheiNsbmdAndNsbca.StartAnimation(1, 0, 0x800, 0);
        mCollider.SetupCollider(this, &gBombheiColliderParams, 0);
        mCollider.AddToColliderList();
        if ((kindBits & 2) != 0) {
            mFacing = (kindBits & 1) ^ 1;
        } else {
            mFacing = GetNearestHorizontalSignBit(this, &mPos);
        }
        mRotation.mAngleY = gFacingAngleY[mFacing];
        mVelocity.x = gStartVelocityXByKind[kindBits];
        mVelocity.y = gStartVelocityYByKind[kindBits];
        mVelocity.z = 0;
        mFirstTimer = 0x20;
        mCollider.mParams.mCategoryMask = mCollider.mParams.mCategoryMask & ~0x10;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step == -1) {
        mCollider.mParams.mCategoryMask = mCollider.mParams.mCategoryMask | 0x10;
        mPos.z = 0x80000;
    } else {
        if (mFirstTimer == 0) {
            SetCurrentFunc(MoveUntilWallFromMoveFromParamVelocity(), 0);
            return TRUE;
        }
        AdvancePosByVelocity();
        mBombheiNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

void Bombhei::StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration, u8 d) {
    mCollider.RemoveFromColliderList();
    ReactiveObject::StartDefeatedFlight(horizontalVelocity, verticalVelocity, verticalAcceleration, d);
}

s32 Bombhei::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return 0;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mHasLanded = 0;
    mCarrierObjectId = 0;
    mCarryKind = 1;
    mThrowKind = 1;
    mFuseTimer = 0xf0;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    mFlags = 1;
    mEndBoundsSize.mX = 16;
    mEndBoundsSize.mY = 16;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 8;
    mViewBoundsSize.mX = 16;
    mViewBoundsSize.mY = 16;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mMainTileContact.SetBoundsFromObject(this, &gBombheiTopBounds, &gBombheiUndersideBounds, &gBombheiSideBounds, NULL);
    mMainTileContact.mPrevPos.mX = mPos.x;
    mStartTimer = 0;
    u32 parameter = mCreationParam;
    if ((parameter & 0x80000000) != 0) {
        mHasCreatorBit = 1;
        SetCurrentFunc(GetWhileCarriedFunc(), 0);
    } else if ((parameter & 0x40000000) != 0) {
        SetCurrentFunc(GetMoveFromParamVelocityFunc(), 0);
    } else if ((parameter & 0x20000000) != 0) {
        mHasCreatorBit = 1;
        mStartTimer = 5;
        mCollider.SetupCollider(this, &gBombheiColliderParams, 0);
        mCollider.AddToColliderList();
        SetCurrentFunc(GetMoveAndCountFuseFunc(), 0);
    } else {
        mFacing = GetNearestHorizontalSignBit(this, &mPos);
        mRotation.mAngleY = gFacingAngleY[mFacing];
        mCollider.SetupCollider(this, &gBombheiColliderParams, 0);
        mCollider.AddToColliderList();
        SetCurrentFunc(GetMoveUntilWallFunc(), 0);
    }
    return 1;
}

void Bombhei::ResolveContactWithPlayer(Collider *collider, ReactiveObject *other) {
    if (mIsCarried != 0) {
        return;
    }
    s32 sideValue;
    u8 contactSide = (collider->mHalfOverlapColumns[0] & 0x80000000) >> 31;
    BombheiFn countFuseFunc = MoveAndCountFuseFromResolveContactWithPlayer();
    BOOL isCountFuse = mCurrentFunc == countFuseFunc;
    if (isCountFuse) {
        goto hit;
    }
    {
        BombheiFn slideFunc = SlideAndHalveAtWallsFromResolveContactWithPlayer();
        BOOL isSlide = mCurrentFunc == slideFunc;
        if (isSlide) {
            goto hit;
        }
    }
    {
        BombheiFn reverseFunc = MoveAndReverseAtWallsFromResolveContactWithPlayer();
        BOOL isReverse = mCurrentFunc == reverseFunc;
        if (isReverse == 0) {
            goto miss;
        }
    }
hit: {
    if (TryStartBeingCarriedBy((SlotPlayer *) other) != 0) {
        return;
    }
    mFacing = contactSide;
    SetFacingAndPushVelocity();
    mLastPlayerSlot = other->mOwnerSlot;
    mCurrentFuncStep = 0;
    SetCurrentFunc(MoveAndReverseAtWallsFromResolveContactWithPlayerHit(), 0);
    return;
}
miss:
    s32 contactResult = ResolveStompContact(collider, 0x480, 1, 0);
    if (contactResult != 0) {
        if (contactResult != 1) {
            return;
        }
        BombheiFn paramVelocityFunc = MoveFromParamVelocityFromResolveContactWithPlayer();
        BOOL isParamVelocity = mCurrentFunc == paramVelocityFunc;
        if (isParamVelocity) {
            sideValue = gSignByDirection[mFacing ^ 1];
            mMainTileContact.RefreshSideContactFlags((u32 *) &sideValue, 0);
        }
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mLastPlayerSlot = other->mOwnerSlot;
        SetCurrentFunc(MoveAndCountFuseFromResolveContactWithPlayerStomp(), 0);
        return;
    }
    if (GetBlueShellSlideKind(other) == 1) {
        if ((contactSide == 0 && other->mMoveSpeed > 0) || (contactSide != 0 && other->mMoveSpeed < 0)) {
            other->mMoveSpeed = 0;
        }
        if (mFacing == contactSide) {
            return;
        }
        BombheiFn moveUntilWallFunc = MoveUntilWallFromResolveContactWithPlayer();
        BOOL isMoveUntilWall = mCurrentFunc == moveUntilWallFunc;
        if (isMoveUntilWall == 0) {
            return;
        }
        SetCurrentFunc(FlipFacingAndRotateFromResolveContactWithPlayer(), 0);
    } else {
        other->TryTakeDamage(this, 0, 0x4000, 0);
    }
}

void Bombhei::ResolveEnemyContact(Collider *collider, ReactiveObject *other) {
    if (mHasCreatorBit != 0 && other->mKindNumber == PROCESS_KIND_CHOROTANK) {
        if (mBehaviorState == 0) {
            BombheiFn reverseFunc = GetMoveAndReverseAtWallsFunc();
            BOOL isReverse = mCurrentFunc == reverseFunc;
            if (isReverse == 0) {
                goto skip;
            }
        }
        ResetStateValueAndStartExplode();
        return;
    }
skip:
    BombheiFn moveUntilWallFunc = MoveUntilWallFromResolveEnemyContact();
    BOOL isMoveUntilWall = mCurrentFunc == moveUntilWallFunc;
    if (isMoveUntilWall == 0) {
        return;
    }
    u8 facingBit = mFacing;
    s32 contactEntry = collider->mHalfOverlapColumns[4];
    if ((facingBit == 1 && contactEntry > 0) || (facingBit == 0 && contactEntry < 0)) {
        SetCurrentFunc(GetFlipFacingAndRotateFunc(), 0);
    }
}

BOOL Bombhei::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    if (IsPushedIntoSurface() != 0) {
        SetCurrentFunc(ExplodeAndBreakTilesFromNormalState(), 0);
    }
    BombheiFn carriedFunc = WhileCarriedFromNormalState();
    BOOL isCarriedFunc = mCurrentFunc == carriedFunc;
    if (isCarriedFunc == 0) {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

s32 Bombhei::DrawObject() {
    if (mIsCarried != 0) {
        Chorotank *carrier = (Chorotank *) FindObjectById(mCarrierObjectId);
        if (carrier != NULL) {
            Vector *carrierPosition = &carrier->mNodeOffsetPos;
            mPos.x = carrierPosition->x;
            mPos.y = carrierPosition->y;
            mPos.z = carrierPosition->z;
            Rotation *carrierAngles = &carrier->mChoropuRotation;
            mRotation.mAngleX = carrierAngles->mAngleX;
            mRotation.mAngleY = carrierAngles->mAngleY;
            mRotation.mAngleZ = carrierAngles->mAngleZ;
        }
    }
    Vector drawPosition = mPos;
    Rotation drawAngles = mRotation;
    if (IsCurrentFuncEqual(&mCurrentFunc, GetExplodeAndBreakTilesFunc())) {
        return 1;
    }
    CallWrapPositionFunc(&drawPosition, &drawAngles, 1);
    RefreshDrawScale();
    WriteTranslationMatrix(&gScratchMatrix, drawPosition.x, drawPosition.y, drawPosition.z);
    ConcatRotationMatrixY(&gScratchMatrix, drawAngles.mAngleY);
    ConcatTranslationMatrix(&gScratchMatrix, 0, 0x6000, 0);
    ConcatRotationMatrixX(&gScratchMatrix, drawAngles.mAngleX);
    ConcatTranslationMatrix(&gScratchMatrix, 0, -0x6000, 0);
    mBombheiNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    u16 fuseRemaining = mFuseTimer;
    if (fuseRemaining != 0) {
        if (fuseRemaining < 60) {
            if ((gCourseFrames & 2) != 0) {
                NNS_G3dMdlSetMdlFogEnableFlagAll(mBombheiNsbmdAndNsbca.mModelResource, 1);
                mBombheiNsbmdAndNsbca.DrawWithScale(&mDrawScale);
                NNS_G3dMdlSetMdlFogEnableFlagAll(mBombheiNsbmdAndNsbca.mModelResource, 0);
            } else {
                mBombheiNsbmdAndNsbca.DrawWithScale(&mDrawScale);
            }
        } else {
            mBombheiNsbmdAndNsbca.DrawWithScale(&mDrawScale);
        }
    } else {
        mBombheiNsbmdAndNsbca.DrawWithScale(&mDrawScale);
    }
    return 1;
}

s32 Bombhei::ReactToHazard() {
    BombheiFn explodeFunc = ExplodeAndBreakTilesFromReactToHazard();
    BOOL isExploding = mCurrentFunc == explodeFunc;
    if (isExploding) {
        return isExploding;
    }
    s32 stateValue = mBehaviorState;
    if (stateValue != 0) {
        if (stateValue == 7) {
            StopBeingThrown();
        } else if (stateValue == 5) {
            StopBeingCarried();
        }
        mBehaviorState = 0;
    }
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    mFacing = mHazardSide;
    mVelocity.x = gSideVelocityX[mFacing];
    mVelocity.y = 0x3000;
    mVelocity.z = 0;
    mCurrentFuncStep = 0;
    return SetCurrentFunc(MoveAndCountFuseFromReactToHazard(), 0);
}

void Bombhei::NotifyEndRequested() {}

s32 Bombhei::Release() {
    return 1;
}

void Bombhei::AdvanceVisualsAfterMove() {
    mBombheiNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
}

void Bombhei::ReactToProjectile() {
    mLastPlayerSlot = mOwnerSlot;
    mFacing = mContactSide;
    mRotation.mAngleY = gFacingAngleY[mFacing];
    mVelocity.x = gSignByDirection[mFacing] << 11;
    mVelocity.y = 0x1800;
    mTargetVelocity.x = 0;
    SetCurrentFunc(MoveAndCountFuseFromReactToProjectile(), 0);
}

void Bombhei::ReactToGroundPoundDive() {
    mFacing = mContactSide;
    mLastPlayerSlot = mOwnerSlot;
    mCurrentFuncStep = 0;
    SetCurrentFunc(GetSlideAndHalveAtWallsFunc(), 0);
}

void ResolveExplosionContact(Collider *ownCollider, Collider *otherCollider) {
    Bombhei *bomb = (Bombhei *) ownCollider->mOwner;
    ReactiveObject *other = (ReactiveObject *) otherCollider->mOwner;
    u8 side = bomb->IsLeftOfOther(other);
    PlaneVector *ownPointPtr = &ownCollider->mBoxCenter;
    PlaneVector *otherPointPtr = &otherCollider->mBoxCenter;
    bomb->mOwnContactPoint.mX = ownPointPtr->mX;
    bomb->mOwnContactPoint.mY = ownPointPtr->mY;
    bomb->mOtherContactPoint.mX = otherPointPtr->mX;
    bomb->mOtherContactPoint.mY = otherPointPtr->mY;
    if (other->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        if ((otherCollider->mParams.mSecondCategoryMask & COLLIDER_SECOND_BIT_CARRIED_OR_SLIDING) == 0) {
            return;
        }
        if (bomb->mChainCount < other->mChainCount) {
            return;
        }
        other->mContactSide = side ^ 1;
        other->SetOwnerSlot(bomb->mLastPlayerSlot);
        other->mPendingReactions = other->mPendingReactions | REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
        ownCollider->mDisabledBits = ownCollider->mDisabledBits | COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
        if (other->mScoreKind == REACTIVE_OBJECT_SCORE_KIND_NO_SCORE) {
            return;
        }
        u8 chainCount = bomb->mChainCount;
        if (chainCount < 8) {
            chainCount = chainCount + 1;
        }
        bomb->mChainCount = chainCount;
        s8 scoreSlot = bomb->mLastPlayerSlot;
        if (scoreSlot != -1) {
            if (other->mScoreKind == 0) {
                other->AddScoreAtOffsetUnlessTwoSlots(chainCount, 0, 0x18000, scoreSlot);
            } else if (other->mScoreKind == 1) {
                other->AddScoreAtOffset(chainCount, 0, 0x18000, scoreSlot);
            }
        }
        if (chainCount < 8) {
            StartSoundId(0x70 + chainCount, &other->mPos);
        } else {
            StartSoundId(SE_EMY_KAME_HIT_7, &other->mPos);
        }
    } else if (other->mGroup == 1) {
        if (IsColliderOffViewTop(bomb->mPos.y, ownCollider, other->mOwnerSlot) != 0) {
            return;
        }
        other->TryTakeDamage(bomb, 0, 0x4000, 0);
    }
}

void ResolveMovingContact(Collider *ownCollider, Collider *otherCollider) {
    Bombhei *bomb = (Bombhei *) ownCollider->mOwner;
    ReactiveObject *other = (ReactiveObject *) otherCollider->mOwner;
    u8 side = bomb->IsLeftOfOther(other);
    PlaneVector *ownPointPtr = &ownCollider->mBoxCenter;
    PlaneVector *otherPointPtr;
    bomb->mOwnContactPoint.mX = ownPointPtr->mX;
    bomb->mOwnContactPoint.mY = ownPointPtr->mY;
    otherPointPtr = &otherCollider->mBoxCenter;
    bomb->mOtherContactPoint.mX = otherPointPtr->mX;
    bomb->mOtherContactPoint.mY = otherPointPtr->mY;
    if (other->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        if ((otherCollider->mParams.mSecondCategoryMask & COLLIDER_SECOND_BIT_CARRIED_OR_SLIDING) == 0) {
            u8 colliderBit = ownCollider->mSecondMismatchBits & COLLIDER_SECOND_MISMATCH_FIRST_BIT;
            if (colliderBit == 0) {
                return;
            }
            u16 otherFlagBit = otherCollider->mParams.mFlags & COLLIDER_FLAG_IGNORED_BY_REACTIVE_OBJECTS;
            if (otherFlagBit != 0) {
                return;
            }
            if (otherCollider->mParams.mSecondCategory != 0) {
                return;
            }
            bomb->mFacing = side;
            u32 velocitySignForKindTwo = (bomb->mVelocity.x & 0x80000000) >> 31;
            if ((side ^ velocitySignForKindTwo) == 0) {
                return;
            }
            bomb->mVelocity.x = -bomb->mVelocity.x;
            bomb->mTargetVelocity.x = -bomb->mTargetVelocity.x;
            StartSoundId(SE_OBJ_KOURA, &bomb->mPos);
            return;
        }
        if (bomb->mHasCreatorBit != 0 && other->mKindNumber == PROCESS_KIND_CHOROTANK) {
            bomb->ResetStateValueAndStartExplode();
            return;
        }
        other->mContactSide = side ^ 1;
        other->SetOwnerSlot(bomb->mLastPlayerSlot);
        other->mPendingReactions = other->mPendingReactions | REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
        if (other->mScoreKind != REACTIVE_OBJECT_SCORE_KIND_NO_SCORE) {
            if (other->mScoreKind == 0) {
                other->AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, bomb->mLastPlayerSlot);
            } else if (other->mScoreKind == 1) {
                other->AddScoreAtOffset(4, 0, 0x18000, bomb->mLastPlayerSlot);
            }
            StartSoundId(SE_EMY_KAME_KERU, &bomb->mPos);
        }
        ownCollider->mDisabledBits = ownCollider->mDisabledBits | COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
    } else if (other->mGroup == 1) {
        if (IsColliderOffViewTop(bomb->mPos.y, ownCollider, other->mOwnerSlot) != 0) {
            return;
        }
        if (bomb->mSlotContactBlockRemaining[other->mOwnerSlot] != 0) {
            return;
        }
        bomb->mSlotContactBlockRemaining[other->mOwnerSlot] = 5;
        if (bomb->TryClaimContactFromPlayer(ownCollider, otherCollider) != 0) {
            ownCollider->mDisabledBits = ownCollider->mDisabledBits | COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
            return;
        }
        u16 otherWordBit = otherCollider->mContactCategoryBits & COLLIDER_CONTACT_CATEGORY_SLOT_PLAYER_SECOND;
        if (otherWordBit != 0) {
            return;
        }
        if (GetBlueShellSlideKind(other) == 1) {
            u32 velocitySignForKindOne = (bomb->mVelocity.x & 0x80000000) >> 31;
            if ((side ^ velocitySignForKindOne) != 0) {
                bomb->mVelocity.x = -bomb->mVelocity.x;
                bomb->mTargetVelocity.x = -bomb->mTargetVelocity.x;
                bomb->mFacing = side;
            }
        }
        bomb->ResolveContactWithPlayer(ownCollider, other);
    }
}

void ResolveSlidingContact(Collider *ownCollider, Collider *otherCollider) {
    Bombhei *bomb = (Bombhei *) ownCollider->mOwner;
    ReactiveObject *other = (ReactiveObject *) otherCollider->mOwner;
    u8 side = bomb->IsLeftOfOther(other);
    PlaneVector *ownPointPtr = &ownCollider->mBoxCenter;
    PlaneVector *otherPointPtr = &otherCollider->mBoxCenter;
    bomb->mOwnContactPoint.mX = ownPointPtr->mX;
    bomb->mOwnContactPoint.mY = ownPointPtr->mY;
    bomb->mOtherContactPoint.mX = otherPointPtr->mX;
    bomb->mOtherContactPoint.mY = otherPointPtr->mY;
    if (other->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        if ((otherCollider->mParams.mSecondCategoryMask & COLLIDER_SECOND_BIT_CARRIED_OR_SLIDING) == 0) {
            u8 colliderBit = ownCollider->mSecondMismatchBits & COLLIDER_SECOND_MISMATCH_FIRST_BIT;
            if (colliderBit == 0) {
                return;
            }
            u16 otherFlagBit = otherCollider->mParams.mFlags & COLLIDER_FLAG_IGNORED_BY_REACTIVE_OBJECTS;
            if (otherFlagBit != 0) {
                return;
            }
            if (otherCollider->mParams.mSecondCategory != 0) {
                return;
            }
            bomb->mFacing = side;
            u32 velocitySignBit = (bomb->mVelocity.x & 0x80000000) >> 31;
            if ((side ^ velocitySignBit) == 0) {
                return;
            }
            bomb->mVelocity.x = -bomb->mVelocity.x;
            bomb->mTargetVelocity.x = -bomb->mTargetVelocity.x;
            StartSoundId(SE_OBJ_KOURA, &bomb->mPos);
            return;
        }
        if (bomb->mChainCount < other->mChainCount) {
            return;
        }
        u16 colliderBits = ownCollider->mContactSecondCategoryBits & COLLIDER_NONZERO_SECOND_CATEGORY_BITS;
        if (colliderBits != 0) {
            bomb->mContactSide = side;
            bomb->mPendingReactions = bomb->mPendingReactions | REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
        }
        other->mContactSide = side ^ 1;
        other->SetOwnerSlot(bomb->mOwnerSlot);
        other->mPendingReactions = other->mPendingReactions | REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
        ownCollider->mDisabledBits = ownCollider->mDisabledBits | COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
        if (other->mScoreKind == REACTIVE_OBJECT_SCORE_KIND_NO_SCORE) {
            return;
        }
        u8 chainCount = bomb->mChainCount;
        if (chainCount < 8) {
            chainCount = chainCount + 1;
        }
        bomb->mChainCount = chainCount;
        if (other->mScoreKind == 0) {
            other->AddScoreAtOffsetUnlessTwoSlots(chainCount, 0, 0x18000, bomb->mOwnerSlot);
        } else if (other->mScoreKind == 1) {
            other->AddScoreAtOffset(chainCount, 0, 0x18000, bomb->mOwnerSlot);
        }
        if (chainCount < 8) {
            StartSoundId(0x70 + chainCount, &bomb->mPos);
        } else {
            StartSoundId(SE_EMY_KAME_HIT_7, &bomb->mPos);
        }
    } else if (other->mGroup == 1) {
        if (IsColliderOffViewTop(bomb->mPos.y, ownCollider, other->mOwnerSlot) != 0) {
            return;
        }
        if (bomb->mSlotContactBlockRemaining[other->mOwnerSlot] != 0) {
            return;
        }
        bomb->mSlotContactBlockRemaining[other->mOwnerSlot] = 5;
        if (bomb->TryClaimContactFromPlayer(ownCollider, otherCollider) != 0) {
            ownCollider->mDisabledBits = ownCollider->mDisabledBits | COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
            return;
        }
        u16 otherWordBit = otherCollider->mContactCategoryBits & COLLIDER_CONTACT_CATEGORY_SLOT_PLAYER_SECOND;
        if (otherWordBit != 0) {
            return;
        }
        bomb->ResolveContactWithPlayer(ownCollider, other);
    }
}

BOOL Bombhei::ResetStateValueAndStartExplode() {
    s32 stateValue = mBehaviorState;
    if (stateValue != 0) {
        if (stateValue == 7) {
            StopBeingThrown();
        } else if (stateValue == 5) {
            StopBeingCarried();
        }
        mBehaviorState = 0;
    }
    return SetCurrentFunc(ExplodeAndBreakTilesFromResetStateValueAndStartExplode(), 0);
}

Bombhei *CreateBombheiByKind(Vector *position, s32 kind) {
    return CreateWithStartValuesAs<Bombhei>(PROCESS_KIND_BOMBHEI, kind == 0 ? 0x80000000 : 0x20000000, position, NULL,
                                          NULL, NULL);
}

inline Bombhei::~Bombhei() {}
