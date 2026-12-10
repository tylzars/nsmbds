#include "ov079/code_021799c0_ov079.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_02025a44.h"
#include "ov079/unk_types.h"

BOOL Moray::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    if (mKind == 2) {
        if (mBoundToRect == 0) {
            RequestEndIfOutOfBounds(0);
        } else {
            s32 horizontalOffset;
            s32 verticalOffset;
            FindNearestSlotObject(&horizontalOffset, &verticalOffset);
            s32 absoluteVerticalOffset = verticalOffset;
            if (absoluteVerticalOffset < 0) {
                absoluteVerticalOffset = -absoluteVerticalOffset;
            }
            if (absoluteVerticalOffset >= 0x100) {
                RequestEndIfOutOfBounds(0);
            }
        }
        mFirstPartCollider.ResetContactsKeepPrevBits();
        mSecondPartCollider.ResetContactsKeepPrevBits();
        mThirdPartCollider.ResetContactsKeepPrevBits();
        mFourthPartCollider.ResetContactsKeepPrevBits();
        mFifthPartCollider.ResetContactsKeepPrevBits();
        mSixthPartCollider.ResetContactsKeepPrevBits();
        mFirstSegmentCollider.ResetContactsKeepPrevBits();
        mSecondSegmentCollider.ResetContactsKeepPrevBits();
        mThirdSegmentCollider.ResetContactsKeepPrevBits();
        mFourthSegmentCollider.ResetContactsKeepPrevBits();
        mFifthSegmentCollider.ResetContactsKeepPrevBits();
    } else {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

void Moray::NotifyBeforeDraw() {
    if (mKind != 2) {
        return;
    }
    if ((mOutsideEndBounds & 1) != 0) {
        mModel.mRenderObject.mFlag |= 4;
    } else {
        mModel.mRenderObject.mFlag &= ~4;
    }
}

void Moray::RefreshNodePositionsAfterDraw() {
    if (mKind == 2) {
        mModel.TryGetNodePosition(2, &mSecondChainPos);
        mModel.TryGetNodePosition(3, &mThirdChainPos);
        mModel.TryGetNodePosition(4, &mFourthChainPos);
        mModel.TryGetNodePosition(5, &mFifthChainPos);
        mModel.TryGetNodePosition(6, &mSixthChainPos);
        mModel.TryGetNodePosition(7, &mFirstChainPos);
        mModel.TryGetNodePosition(8, &mFirstPartPos);
        mModel.TryGetNodePosition(10, &mSecondPartPos);
        mModel.TryGetNodePosition(9, &mThirdPartPos);
        mModel.TryGetNodePosition(11, &mFourthPartPos);
        mModel.TryGetNodePosition(13, &mFifthPartPos);
        mModel.TryGetNodePosition(12, &mSixthPartPos);
    } else {
        mModel.TryGetNodePosition(5, &mStrikeNodePos);
    }
}

void Moray::NotifyEndRequested() {}

s32 Moray::Release() {
    if (mKind == 2) {
        mFirstPartCollider.RemoveFromColliderList();
        mSecondPartCollider.RemoveFromColliderList();
        mThirdPartCollider.RemoveFromColliderList();
        mFourthPartCollider.RemoveFromColliderList();
        mFifthPartCollider.RemoveFromColliderList();
        mSixthPartCollider.RemoveFromColliderList();
        mFirstSegmentCollider.RemoveFromColliderList();
        mSecondSegmentCollider.RemoveFromColliderList();
        mThirdSegmentCollider.RemoveFromColliderList();
        mFourthSegmentCollider.RemoveFromColliderList();
        mFifthSegmentCollider.RemoveFromColliderList();
    }
    return TRUE;
}

BOOL Moray::IsOutsideView() {
    if (mKind == 2) {
        mOutsideEndBounds = 0;
        BoundsRect boundsRect;
        boundsRect.mOffsetX = mBoundsOffset.mX << 12;
        boundsRect.mOffsetY = mBoundsOffset.mY << 12;
        boundsRect.mHalfWidth = mEndBoundsSize.mX << 11;
        boundsRect.mHalfHeight = mEndBoundsSize.mY << 11;
        if (IsBoundsOutsideView(&mPos, &boundsRect, gCurrentSlot) != 0) {
            mOutsideEndBounds = 1;
        }
        return FALSE;
    }
    return ReactiveObject::IsOutsideView();
}
