#include "ov090/ride_height_mushroom.h"
#include "ov090/code_0217e190_ov090.h"
#include "registers.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/quad_grid.h"
#include "ov010/code_020f51f0.h"
#include "ov000/tile_contact_find.h"
#include "main/code_02009560.h"
#include "ov000/reactive_object.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_01ffe660.h"
#include "code_02061d7c.h"
#include "ov010/code_02108bec.h"
#include "main/code_02003bf8.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02021d78.h"
#include "main/code_020119e8.h"
#include "code_01ffc3d8.h"
#include "code_01ffc968.h"
#include "code_01ffef50.h"
#include "ov011/slot_player_state.h"
#include "main/frame_counter.h"
#include "code_02066e98.h"
#include "main/textured_strip.h"
#include "types.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_2/process_create_delete.h"
#include "ov090/unk_types.h"
#include "code_02044cc8.h"

inline RideHeightMushroomFn RideHeightMushroom::GetAdvanceRemovedFromTryInitOnCreate() {
    return &RideHeightMushroom::AdvanceRemoved;
}

inline RideHeightMushroomVoidNoArgFn RideHeightMushroom::GetFlushBufferAndDrawAtPositionFromAdvanceTowardStartHeight() {
    return &RideHeightMushroom::FlushBufferAndDrawAtPosition;
}

inline RideHeightMushroomVoidNoArgFn RideHeightMushroom::GetNopDrawFromAdvanceRemoved() {
    return &RideHeightMushroom::NopDraw;
}

inline RideHeightMushroomFn RideHeightMushroom::GetAdvanceTowardStartHeightFromAdvanceRemoved() {
    return &RideHeightMushroom::AdvanceTowardStartHeight;
}

inline RideHeightMushroomFn RideHeightMushroom::GetAdvanceUntilRiddenFromAdvanceRemoved() {
    return &RideHeightMushroom::AdvanceUntilRidden;
}

inline RideHeightMushroomVoidNoArgFn RideHeightMushroom::GetFlushBufferAndDrawAtPositionFromAdvanceUntilRidden() {
    return &RideHeightMushroom::FlushBufferAndDrawAtPosition;
}

inline RideHeightMushroomFn RideHeightMushroom::GetAdvanceVanishingFromAdvanceUntilRidden() {
    return &RideHeightMushroom::AdvanceVanishing;
}

inline RideHeightMushroomFn RideHeightMushroom::GetAdvanceOneWayToRiddenHeightFromAdvanceUntilRidden() {
    return &RideHeightMushroom::AdvanceOneWayToRiddenHeight;
}

inline RideHeightMushroomFn RideHeightMushroom::GetAdvanceVanishingFromAdvanceOneWayToRiddenHeight() {
    return &RideHeightMushroom::AdvanceVanishing;
}

inline RideHeightMushroomVoidNoArgFn
RideHeightMushroom::GetFlushBufferAndDrawAtPositionFromAdvanceTowardRiddenHeight() {
    return &RideHeightMushroom::FlushBufferAndDrawAtPosition;
}

inline RideHeightMushroomFn RideHeightMushroom::GetAdvanceVanishingFromAdvanceTowardRiddenHeight() {
    return &RideHeightMushroom::AdvanceVanishing;
}

inline RideHeightMushroomFn RideHeightMushroom::GetAdvanceTowardStartHeightFromAdvanceTowardRiddenHeight() {
    return &RideHeightMushroom::AdvanceTowardStartHeight;
}

inline RideHeightMushroomVoidNoArgFn RideHeightMushroom::GetFlushBufferAndDrawAtPositionFromTryInitOnCreate() {
    return &RideHeightMushroom::FlushBufferAndDrawAtPosition;
}

inline RideHeightMushroomFn RideHeightMushroom::GetAdvanceVanishingFromAdvanceTowardStartHeight() {
    return &RideHeightMushroom::AdvanceVanishing;
}

inline RideHeightMushroomFn RideHeightMushroom::GetAdvanceTowardRiddenHeightFromAdvanceTowardStartHeight() {
    return &RideHeightMushroom::AdvanceTowardRiddenHeight;
}

inline RideHeightMushroomFn RideHeightMushroom::GetAdvanceRemovedFromAdvanceVanishing() {
    return &RideHeightMushroom::AdvanceRemoved;
}

inline RideHeightMushroomFn RideHeightMushroom::GetAdvanceTowardStartHeightFromTryInitOnCreate() {
    return &RideHeightMushroom::AdvanceTowardStartHeight;
}

inline RideHeightMushroomFn RideHeightMushroom::GetAdvanceUntilRiddenFromTryInitOnCreate() {
    return &RideHeightMushroom::AdvanceUntilRidden;
}

inline AngleLine::~AngleLine() {}

inline ZIndexReactiveObject::~ZIndexReactiveObject() {}

const ColliderParams gRideHeightMushroomColliderParams = {0, 0, 0, 0x8000, 4,
                                                          0, 1, 0, 0,      ResolveRideHeightPlayerContact};

ProcessKindRecord gRideHeightMushroomRecord = {{CreateRideHeightMushroom, 0xbf, 0xed}, LoadRideHeightMushroomFiles};

Process *CreateRideHeightMushroom(void) {
    return new RideHeightMushroom;
}

BOOL LoadRideHeightMushroomFiles(void) {
    LoadRideHeightMushroomDrawerFiles();
    return ResetNextZIndex();
}

BOOL RideHeightMushroom::TryCreateModelsOrLocateTexture() {
    return mDrawer.TryLocateTextures(mTextureIndex);
}

void RideHeightMushroom::NopDraw() {}

void RideHeightMushroom::FlushBufferAndDrawAtPosition() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    mDrawer.DrawAtPosition(&mPos);
}

BOOL RideHeightMushroom::SetCurrentFunc(RideHeightMushroomFn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(funcArgument);
    }
    return TRUE;
}

void RideHeightMushroom::AdvanceCurrentFunc(s32 funcArgument) {
    (this->*mCurrentFunc)(funcArgument);
}

void ResolveRideHeightPlayerContact(Collider *ownCollider, Collider *otherCollider) {
    ReactiveObject *otherOwner = (ReactiveObject *) otherCollider->mOwner;
    ReactiveObject *ownOwner = (ReactiveObject *) ownCollider->mOwner;
    if ((otherOwner)->mGroup == 1) {
        ownOwner->ResolveContactWithPlayer(ownCollider, otherOwner);
    }
}

void RideHeightMushroom::ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject) {
    mPlayerTouched = 1;
}

void RideHeightMushroom::AddLines() {
    AngleLine *lines = mLines;
    lines[0].AddToList();
    lines[1].AddToList();
    lines[2].AddToList();
}

void RideHeightMushroom::RemoveLines() {
    AngleLine *lines = mLines;
    lines[0].RemoveFromList();
    lines[1].RemoveFromList();
    lines[2].RemoveFromList();
}

void RideHeightMushroom::RefreshLines(PlaneVector *center, s32 topOffset) {
    AngleLine *lines = mLines;
    PlaneVector sidePoint;
    lines[0].mSideOffset = topOffset;
    lines[0].mOffset.mX = center->mX;
    lines[0].mOffset.mY = center->mY;
    sidePoint.mX = mHalfWidth + center->mX;
    sidePoint.mY = topOffset + center->mY;
    lines[1].mOffset.mX = sidePoint.mX;
    lines[1].mOffset.mY = sidePoint.mY;
    lines[2].mOffset.mX = -sidePoint.mX;
    lines[2].mOffset.mY = sidePoint.mY;
}

void RideHeightMushroom::AdvanceHeightToward(s32 target) {
    s32 distance = target - mHeight;
    s32 newSpeed = distance >> 2;
    s32 currentSpeed = mHeightSpeed;
    if (distance < 0) {
        if (newSpeed < currentSpeed) {
            newSpeed = currentSpeed - 0x400;
            if (newSpeed < -0x2000) {
                newSpeed = -0x2000;
            }
            mHeightSpeed = newSpeed;
        } else if (newSpeed > -0x400) {
            mHeight = target;
            mHeightSpeed = 0;
            return;
        } else {
            mHeightSpeed = newSpeed;
        }
    } else {
        if (newSpeed > currentSpeed) {
            newSpeed = currentSpeed + 0x400;
            if (newSpeed > 0x2000) {
                newSpeed = 0x2000;
            }
            mHeightSpeed = newSpeed;
        } else if (newSpeed < 0x400) {
            mHeight = target;
            newSpeed = 0;
            mHeightSpeed = 0;
        } else {
            mHeightSpeed = newSpeed;
        }
    }
    s32 newHeight = mHeight + newSpeed;
    s32 halfHeight = newHeight >> 1;
    mHeight = newHeight;
    PlaneVector center;
    center.mX = 0;
    center.mY = halfHeight;
    RefreshLines(&center, halfHeight + 0x21000);
}

void RideHeightMushroom::StartMoveSound() {
    Vector soundPos = mPos;
    soundPos.y = soundPos.y + mHeight;
    if (mHeightSpeed < 0) {
        StartSoundIdUnlessRunning(SE_OBJ_TATE_KINO_DOWN, &soundPos);
    } else if (mHeightSpeed > 0) {
        StartSoundIdUnlessRunning(SE_OBJ_TATE_KINO_UP, &soundPos);
    }
}

s32 RideHeightMushroom::GetRiderContactCode() {
    AngleLine *line = mLines;
    AngleLine *linesEnd = line + 3;
    do {
        LineAttachment *attachment = line->mFirstRider;
        while (attachment != NULL) {
            ReactiveObject *owner = attachment->mOwner;
            if (owner->mGroup == 1) {
                if ((owner)->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) {
                    return 1;
                }
                return 2;
            }
            attachment = attachment->mNextObject;
        }
        line++;
    } while (line < linesEnd);
    return 0;
}

void RideHeightMushroom::StartParticlesAtTop() {
    Vector particlePos = mPos;
    particlePos.y = particlePos.y + mHeight;
    particlePos.y = particlePos.y + 0x18000;
    CreateEmitters118To120At(particlePos);
}

BOOL RideHeightMushroom::AdvanceRemoved(s32 funcArgument) {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mCollider.RemoveFromColliderList();
        RemoveLines();
        mDrawFunc = GetNopDrawFromAdvanceRemoved();
    } else if (funcStep != -1) {
        if ((gFlags & mFlagMask) != 0) {
            if (mMovesBothWays != 0) {
                mHeight = mStartHeight;
                mHeightSpeed = 0;
                mCollider.AddToColliderList();
                StartParticlesAtTop();
                SetCurrentFunc(GetAdvanceTowardStartHeightFromAdvanceRemoved(), 0);
            } else {
                SetCurrentFunc(GetAdvanceUntilRiddenFromAdvanceRemoved(), 0);
            }
        }
    }
    return TRUE;
}

BOOL RideHeightMushroom::AdvanceUntilRidden(s32 funcArgument) {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mHeight = mStartHeight;
        mHeightSpeed = 0;
        AddLines();
        if (mIsFlagControlled != 0) {
            StartParticlesAtTop();
        }
        mDrawFunc = GetFlushBufferAndDrawAtPositionFromAdvanceUntilRidden();
    } else if (funcStep != -1) {
        if (mIsFlagControlled != 0 && (gFlags & mFlagMask) == 0) {
            SetCurrentFunc(GetAdvanceVanishingFromAdvanceUntilRidden(), 0);
        } else if (GetRiderContactCode() != 0) {
            SetCurrentFunc(GetAdvanceOneWayToRiddenHeightFromAdvanceUntilRidden(), 0);
        }
    }
    return TRUE;
}

BOOL RideHeightMushroom::AdvanceOneWayToRiddenHeight(s32 funcArgument) {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
    } else if (funcStep != -1) {
        if (mIsFlagControlled != 0 && (gFlags & mFlagMask) == 0) {
            SetCurrentFunc(GetAdvanceVanishingFromAdvanceOneWayToRiddenHeight(), 0);
        } else {
            AdvanceHeightToward(mRiddenHeight);
            StartMoveSound();
        }
    }
    return TRUE;
}

BOOL RideHeightMushroom::AdvanceTowardRiddenHeight(s32 funcArgument) {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mCollider.AddToColliderList();
        AddLines();
        mDrawFunc = GetFlushBufferAndDrawAtPositionFromAdvanceTowardRiddenHeight();
    } else if (funcStep != -1) {
        if (mIsFlagControlled != 0 && (gFlags & mFlagMask) == 0) {
            SetCurrentFunc(GetAdvanceVanishingFromAdvanceTowardRiddenHeight(), 0);
        } else if (GetRiderContactCode() != 0) {
            AdvanceHeightToward(mRiddenHeight);
            StartMoveSound();
        } else if (mPlayerTouched != 0) {
            mHeightSpeed = 0;
        } else {
            SetCurrentFunc(GetAdvanceTowardStartHeightFromAdvanceTowardRiddenHeight(), 0);
        }
        mPlayerTouched = 0;
        mCollider.mParams.mOffsetY = mHeight + 0x1d000;
    }
    return TRUE;
}

BOOL RideHeightMushroom::AdvanceTowardStartHeight(s32 funcArgument) {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mCollider.AddToColliderList();
        AddLines();
        mDrawFunc = GetFlushBufferAndDrawAtPositionFromAdvanceTowardStartHeight();
    } else if (funcStep != -1) {
        if (mIsFlagControlled != 0 && (gFlags & mFlagMask) == 0) {
            SetCurrentFunc(GetAdvanceVanishingFromAdvanceTowardStartHeight(), 0);
        } else if (GetRiderContactCode() != 0) {
            SetCurrentFunc(GetAdvanceTowardRiddenHeightFromAdvanceTowardStartHeight(), 0);
        } else {
            AdvanceHeightToward(mStartHeight);
            StartMoveSound();
        }
        mPlayerTouched = 0;
        mCollider.mParams.mOffsetY = mHeight + 0x1d000;
    }
    return TRUE;
}

BOOL RideHeightMushroom::AdvanceVanishing(s32 funcArgument) {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        mTimer = 16;
        StartParticlesAtTop();
    } else if (funcStep != -1) {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            SetCurrentFunc(GetAdvanceRemovedFromAdvanceVanishing(), 0);
        }
    }
    return TRUE;
}

s32 RideHeightMushroom::TryInitOnCreate() {
    s32 startSize;
    s32 halfStartHeight;
    AngleLine *lines;
    u32 creationValue;
    s32 startHeight;
    s32 riddenHeight;
    creationValue = mCreationParam;
    u32 startIndex = (creationValue & 0xf0) >> 4;
    u32 riddenIndex = (creationValue & 0xf00) >> 8;
    if (riddenIndex < startIndex) {
        mTextureIndex = 1;
    } else {
        mTextureIndex = 0;
    }
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    if (ZIndexReactiveObject::TryInitOnCreate() == 0) {
        return FALSE;
    }
    startSize = startIndex + 1;
    startHeight = startSize << 16;
    mStartHeight = startHeight;
    mHeight = startHeight;
    mPos.y -= startHeight;
    riddenHeight = ((riddenIndex + 1) << 16) - 0x1000;
    s32 widthBits = creationValue & 0xf;
    s32 widthExtent = widthBits << 15;
    mRiddenHeight = riddenHeight;
    halfStartHeight = startHeight >> 1;
    s32 halfWidth = widthExtent + 0x6000;
    mHalfWidth = halfWidth;
    lines = mLines;
    lines[0].SetupFromArgs(this, 0, halfStartHeight, halfStartHeight + 0x21000, halfWidth, -halfWidth, 0, 0, NULL);
    lines[0].mTileType = 11;
    lines[0].mLineFlags = POINT_LINE_FLAG_END_BLOCKED | POINT_LINE_FLAG_START_BLOCKED;
    lines[0].mCarryByMovement = 1;
    lines[0].mLineFlags = lines[0].mLineFlags | (POINT_LINE_FLAG_NO_END_EXTENSION | POINT_LINE_FLAG_NO_START_EXTENSION);
    lines[1].SetupFromArgs(this, 0, 0, 0, 0x1138c, 0, -0x12e4, 0, NULL);
    lines[1].mTileType = 11;
    lines[1].mLineFlags = POINT_LINE_FLAG_START_BLOCKED;
    lines[1].mCarryByMovement = 1;
    lines[1].mLineFlags = lines[1].mLineFlags | POINT_LINE_FLAG_NO_START_EXTENSION;
    lines[2].SetupFromArgs(this, 0, 0, 0, 0, -0x1138c, 0x12e4, 0, NULL);
    lines[2].mTileType = 11;
    lines[2].mLineFlags = POINT_LINE_FLAG_END_BLOCKED;
    lines[2].mCarryByMovement = 1;
    lines[2].mLineFlags = lines[2].mLineFlags | POINT_LINE_FLAG_NO_END_EXTENSION;
    {
        PlaneVector centerPos(0, halfStartHeight);
        RefreshLines(&centerPos, halfStartHeight + 0x21000);
    }
    mDrawer.InitSizes(riddenHeight > startHeight ? riddenHeight : startHeight, (u32) startSize << 16, widthBits);
    mHeightSpeed = 0;
    mCollider.SetupCollider(this, &gRideHeightMushroomColliderParams, 0);
    if (riddenHeight > (s32) ((u32) startSize << 16)) {
        mCollider.mParams.mHalfWidth = widthExtent + 0x9000;
    } else {
        mCollider.mParams.mHalfWidth = widthExtent + 0x11000;
    }
    mCollider.mParams.mOffsetY = startHeight + 0x1d000;
    u32 movesBothWays = (creationValue & 0x1000) >> 12;
    mPlayerTouched = 0;
    mMovesBothWays = movesBothWays;
    mDrawFunc = GetFlushBufferAndDrawAtPositionFromTryInitOnCreate();
    mCurrentFunc = 0;
    if (gCreationFlagMask != 0) {
        mIsFlagControlled = 1;
        SetCurrentFunc(GetAdvanceRemovedFromTryInitOnCreate(), 0);
    } else {
        mIsFlagControlled = 0;
        if (movesBothWays != 0) {
            SetCurrentFunc(GetAdvanceTowardStartHeightFromTryInitOnCreate(), 0);
        } else {
            SetCurrentFunc(GetAdvanceUntilRiddenFromTryInitOnCreate(), 0);
        }
    }
    return TRUE;
}

BOOL RideHeightMushroom::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    mDrawer.SetHeight(mHeight);
    AngleLine *lines = mLines;
    lines[0].RefreshPointsFromOwner();
    lines[1].RefreshPointsFromOwner();
    lines[2].RefreshPointsFromOwner();
    return TRUE;
}

s32 RideHeightMushroom::DrawObject() {
    (this->*mDrawFunc)();
    return TRUE;
}

s32 RideHeightMushroom::Release() {
    RemoveLines();
    return TRUE;
}
