#include "ov109/code_0218c2e4_ov109.h"
#include "main/code_020119e8.h"
#include "ov109/code_021899e0_ov109.h"
#include "code_01ffef50.h"
#include "main/code_020018ec.h"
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

void PathTileChainEnd::InitEnd(PathTileChain *a, Vector *b, u16 c, s32 *d, s32 *e) {
    mPos.x = b->x;
    mPos.y = b->y;
    mPos.z = b->z;
    mPrevPos.x = b->x;
    mPrevPos.y = b->y;
    mPrevPos.z = b->z;
    s32 v1 = b->y;
    s32 v2 = b->x;
    mTileStartPos.mX = v2;
    mTileStartPos.mY = v1;
    if (mOwner == NULL) {
        mOwner = a;
    }
    mPathIndex = c;
    mPathIndexForward = *d;
    mPathIndexReversed = *e;
}

void PathTileChainEnd::DrawEnd() {
    DrawAtTileCenter();
}

BOOL PathTileChainEnd::AdvanceAlongPath() {
    s8 *v1 = mOwner->mDirectionCodes;
    if (v1 == NULL) {
        return FALSE;
    }
    s32 v2 = v1[mPathIndex];
    if (v2 == 0) {
        return FALSE;
    }
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    PathTileChain *v3 = mOwner;
    s32 v4 = v3->mSpeed;
    if (v3->mUnk_3f3 == 0) {
        mPos.x += v4 * gDirectionOffsetX[v2];
        mPos.y += v4 * gDirectionOffsetY[v2];
    } else {
        mPos.x -= v4 * gDirectionOffsetX[v2];
        mPos.y -= v4 * gDirectionOffsetY[v2];
    }
    s32 v5;
    if ((u8) (s8) (v2 - 3) <= 1) {
        v5 = mPos.x - mTileStartPos.mX;
    } else if ((u8) (s8) (v2 - 1) <= 1) {
        v5 = mPos.y - mTileStartPos.mY;
    }
    if (v5 < 0) {
        v5 = -v5;
    }
    if (v5 >= 0x10000) {
        PathTileChain *v6 = mOwner;
        if (this == &v6->mEnds[v6->mUnk_3f3]) {
            StartSoundId(SE_OBJ_SNAKE_BLOCK, &mPos);
            mOwner->PushEndPosition();
            mOwner->WritePositionTiles();
        }
        AdvancePathIndex();
        s32 v7 = mPos.y;
        s32 v8 = mPos.x;
        mTileStartPos.mX = v8;
        mTileStartPos.mY = v7;
        return TRUE;
    }
    return FALSE;
}
