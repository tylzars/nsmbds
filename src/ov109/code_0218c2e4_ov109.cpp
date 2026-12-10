#include "ov109/code_0218c2e4_ov109.h"
#include "main/code_020119e8.h"
#include "ov109/path_tile_chain.h"
#include "code_01ffef50.h"
#include "main/second_startup_screen.h"
#include "ov109/unk_types.h"

inline Vector::Vector() {}

Process *CreatePathTileChain(void) {
    return new PathTileChain;
}

PathTileChainEnd::PathTileChainEnd() {
    if (mOwner == NULL) {
        mOwner = NULL;
    }
}

PathTileChainEnd::~PathTileChainEnd() {
    if (mOwner == NULL) {
        mOwner = NULL;
    }
}

void PathTileChainEnd::InitEnd(PathTileChain *owner, Vector *position, u16 pathIndex, s32 *pathIndexForwardPtr,
                               s32 *pathIndexReversedPtr) {
    mPos.x = position->x;
    mPos.y = position->y;
    mPos.z = position->z;
    mPrevPos.x = position->x;
    mPrevPos.y = position->y;
    mPrevPos.z = position->z;
    s32 tileStartY = position->y;
    s32 tileStartX = position->x;
    mTileStartPos.mX = tileStartX;
    mTileStartPos.mY = tileStartY;
    if (mOwner == NULL) {
        mOwner = owner;
    }
    mPathIndex = pathIndex;
    mPathIndexForward = *pathIndexForwardPtr;
    mPathIndexReversed = *pathIndexReversedPtr;
}

void PathTileChainEnd::DrawEnd() {
    DrawAtTileCenter();
}

BOOL PathTileChainEnd::AdvanceAlongPath() {
    s8 *directionCodes = mOwner->mDirectionCodes;
    if (directionCodes == NULL) {
        return FALSE;
    }
    s32 directionCode = directionCodes[mPathIndex];
    if (directionCode == 0) {
        return FALSE;
    }
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    PathTileChain *owner = mOwner;
    s32 speed = owner->mSpeed;
    if (owner->mUnk_3f3 == 0) {
        mPos.x += speed * gDirectionOffsetX[directionCode];
        mPos.y += speed * gDirectionOffsetY[directionCode];
    } else {
        mPos.x -= speed * gDirectionOffsetX[directionCode];
        mPos.y -= speed * gDirectionOffsetY[directionCode];
    }
    s32 distanceFromTileStart;
    if ((u8) (s8) (directionCode - 3) <= 1) {
        distanceFromTileStart = mPos.x - mTileStartPos.mX;
    } else if ((u8) (s8) (directionCode - 1) <= 1) {
        distanceFromTileStart = mPos.y - mTileStartPos.mY;
    }
    if (distanceFromTileStart < 0) {
        distanceFromTileStart = -distanceFromTileStart;
    }
    if (distanceFromTileStart >= 0x10000) {
        PathTileChain *endsOwner = mOwner;
        if (this == &endsOwner->mEnds[endsOwner->mUnk_3f3]) {
            StartSoundId(SE_OBJ_SNAKE_BLOCK, &mPos);
            mOwner->PushEndPosition();
            mOwner->WritePositionTiles();
        }
        AdvancePathIndex();
        s32 tileStartY = mPos.y;
        s32 tileStartX = mPos.x;
        mTileStartPos.mX = tileStartX;
        mTileStartPos.mY = tileStartY;
        return TRUE;
    }
    return FALSE;
}
