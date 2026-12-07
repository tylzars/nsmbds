#include "ov109/code_0218c2e4_ov109.h"
#include "main/code_020119e8.h"
#include "ov109/code_021899e0_ov109.h"
#include "code_01ffef50.h"
#include "main/code_020018ec.h"
#include "ov109/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *func_ov109_0218c558(void) {
    return new UnkStruct_0218ba40;
}

UnkStruct_0218c4d0::UnkStruct_0218c4d0() {
    if (mOwner == NULL) {
        mOwner = NULL;
    }
}

UnkStruct_0218c4d0::~UnkStruct_0218c4d0() {
    if (mOwner == NULL) {
        mOwner = NULL;
    }
}

void UnkStruct_0218c4d0::InitEnd(UnkStruct_0218ba40 *a, UnkStruct_02039208 *b, u16 c, s32 *d, s32 *e) {
    mPos.x = b->x;
    mPos.y = b->y;
    mPos.z = b->z;
    mPrevPos.x = b->x;
    mPrevPos.y = b->y;
    mPrevPos.z = b->z;
    s32 v1 = b->y;
    s32 v2 = b->x;
    mTileStartPos.mUnk_04 = v2;
    mTileStartPos.mUnk_08 = v1;
    if (mOwner == NULL) {
        mOwner = a;
    }
    mPathIndex = c;
    mPathIndexForward = *d;
    mPathIndexReversed = *e;
}

void UnkStruct_0218c4d0::DrawEnd() {
    mPos.DrawAtTileCenter();
}

BOOL UnkStruct_0218c4d0::AdvanceAlongPath() {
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
    UnkStruct_0218ba40 *v3 = mOwner;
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
        v5 = mPos.x - mTileStartPos.mUnk_04;
    } else if ((u8) (s8) (v2 - 1) <= 1) {
        v5 = mPos.y - mTileStartPos.mUnk_08;
    }
    if (v5 < 0) {
        v5 = -v5;
    }
    if (v5 >= 0x10000) {
        UnkStruct_0218ba40 *v6 = mOwner;
        if (this == &v6->mEnds[v6->mUnk_3f3]) {
            StartSoundId(0x85, &mPos);
            mOwner->PushEndPosition();
            mOwner->WritePositionTiles();
        }
        AdvancePathIndex();
        s32 v7 = mPos.y;
        s32 v8 = mPos.x;
        mTileStartPos.mUnk_04 = v8;
        mTileStartPos.mUnk_08 = v7;
        return TRUE;
    }
    return FALSE;
}
