#include "ov119/code_0218dafc_ov119.h"
#include "ov119/unk_types.h"
#include "ov000/reactive_object.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "ov000/code_020b2408.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

Process *CreatePathWiggler(void) {
    return new PathWiggler;
}

BOOL LoadPathWigglerFiles(void) {
    s32 i;
    for (i = 0; i < 5; i++) {
        AcquireHeapFileInActiveSlots(gSegmentModelFileIds[i], 0);
    }
    AcquireHeapFileInActiveSlots(FILE_ENEMY_T_HANACHAN_HEAD_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_T_HANACHAN_NSBTP, 0);
    return TRUE;
}

BOOL PathWiggler::TryCreateModelsOrLocateTexture() {
    s32 i;
    NNSG3dResFileHeader *modelFileData = FindSlotFileData(FILE_ENEMY_T_HEAD_NSBMD);
    if (mTHeadNsbmdAndTHanachanHeadNsbca.TryInitModelAndAnm(
            modelFileData, FindSlotFileData(FILE_ENEMY_T_HANACHAN_HEAD_NSBCA), 0, 0, 0) == 0) {
        return FALSE;
    }
    mTHeadNsbmdAndTHanachanHeadNsbca.StartAnimation(0, 0, 0x800, 0);
    if (mTHanachanNsbtp.InitAnimationObjectAndCounter(&mTHeadNsbmdAndTHanachanHeadNsbca.mRenderObject,
                                                      FindSlotFileData(FILE_ENEMY_T_HANACHAN_NSBTP), 0,
                                                      mTHeadNsbmdAndTHanachanHeadNsbca.mTextureResource) == 0) {
        return FALSE;
    }
    mTHanachanNsbtp.StartAnimation(0, 0x40000000, 0x800, 0);
    mWaitTimer = 0;
    for (i = 0; i < 4; i++) {
        if (mSegmentModels[i].InitModelRenderObject(FindSlotFileData(gSegmentModelFileIds[i + 1]), 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 PathWiggler::GetNegatedY(s32 x) {
    return -mPathFollower.mPoints->mY << 12;
}

s32 PathWiggler::TryInitOnCreate() {
    Vector v1;
    s32 i;
    if (TryCreateFittedHeap(0xa0, gProcessHeap) == 0) {
        return FALSE;
    }
    mPathFollower.TryStartOnPath(mCreationParam & 0xf, &mPathPos, &mVelocity, &mMoveSpeed, 0, 0);
    mPos.x = mPathPos.x;
    mPos.y = mPathPos.y;
    mPos.z = mPathPos.z;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mRotation.mAngleY = gFacingAngleY[0];
    mWaveKind = 3;
    mWaveCount = 0;
    mWaveAnglePerFrame = 0;
    mSecondTimer = 0;
    mHistoryIndex = 0;
    gTileMapView->StoreScrollLimit(((gViewLeft[0] + gViewWidth[0]) << 4) >> 16, 0);
    if ((u16) (mPathFollower.mPointBits & 0x100)) {
        mUnk_43e = 1;
    } else if ((u16) (mPathFollower.mPointBits & 0x200)) {
        mUnk_43e = 2;
    } else {
        mUnk_43e = 0;
    }
    for (i = 0; i < 232; i++) {
        mHeightHistory[i] = 0;
        mKindHistory[i] = 3;
    }
    for (i = 0; i < 29; i++) {
        mSegmentOutOfBounds[i] = 1;
        if ((i & 3) != 0) {
            mSegmentKind[i] = i & 3;
        } else if (i != 0) {
            if (i == 28) {
                mSegmentKind[i] = 4;
            } else {
                mSegmentKind[i] = 2;
            }
        } else {
            mSegmentKind[i] = 0;
        }
        mSegmentWaveCount[i] = ((AdvanceRandomAndSetCaller() & 0x7fff) * 15) >> 15;
        if (i != 0) {
            mSegmentPos[i].x = mSegmentPos[i - 1].x - gSegmentSpacing[mSegmentKind[i - 1]];
            mSegmentPos[i].y = GetNegatedY(mSegmentPos[i].x);
            mSegmentPos[i].z = mPos.z;
        } else {
            mSegmentPos[i].x = mPos.x;
            mSegmentPos[i].y = mPos.y;
            mSegmentPos[i].z = mPos.z;
            mSegmentPos[i].x += 0x2000;
        }
        mPrevSegmentPos[i].x = mSegmentPos[i].x;
        mPrevSegmentPos[i].y = mSegmentPos[i].y;
        mPrevSegmentPos[i].z = mSegmentPos[i].z;
        Vector offsetFromPos = ComputeVectorDifference(mSegmentPos[i], mPos);
        mSegmentOffset[i].x = offsetFromPos.x;
        mSegmentOffset[i].y = offsetFromPos.y;
        mSegmentOffset[i].z = offsetFromPos.z;
    }
    mPendingReactions = 1;
    return TRUE;
}
