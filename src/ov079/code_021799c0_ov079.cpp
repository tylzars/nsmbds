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
            s32 v1;
            s32 v2;
            FindNearestSlotObject(&v1, &v2);
            s32 v3 = v2;
            if (v3 < 0) {
                v3 = -v3;
            }
            if (v3 >= 0x100) {
                RequestEndIfOutOfBounds(0);
            }
        }
        mFirstPartCollider.func_ov000_020a4714();
        mSecondPartCollider.func_ov000_020a4714();
        mThirdPartCollider.func_ov000_020a4714();
        mFourthPartCollider.func_ov000_020a4714();
        mFifthPartCollider.func_ov000_020a4714();
        mSixthPartCollider.func_ov000_020a4714();
        mFirstSegmentCollider.func_ov000_020a4714();
        mSecondSegmentCollider.func_ov000_020a4714();
        mThirdSegmentCollider.func_ov000_020a4714();
        mFourthSegmentCollider.func_ov000_020a4714();
        mFifthSegmentCollider.func_ov000_020a4714();
    } else {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

void Moray::func_v67() {
    if (mKind != 2) {
        return;
    }
    if ((mOutsideEndBounds & 1) != 0) {
        mUnk_3f4.mRenderObject.mFlag |= 4;
    } else {
        mUnk_3f4.mRenderObject.mFlag &= ~4;
    }
}

void Moray::RefreshNodePositionsAfterDraw() {
    if (mKind == 2) {
        mUnk_3f4.TryGetNodePosition(2, &mSecondChainPos);
        mUnk_3f4.TryGetNodePosition(3, &mThirdChainPos);
        mUnk_3f4.TryGetNodePosition(4, &mFourthChainPos);
        mUnk_3f4.TryGetNodePosition(5, &mFifthChainPos);
        mUnk_3f4.TryGetNodePosition(6, &mSixthChainPos);
        mUnk_3f4.TryGetNodePosition(7, &mFirstChainPos);
        mUnk_3f4.TryGetNodePosition(8, &mFirstPartPos);
        mUnk_3f4.TryGetNodePosition(10, &mSecondPartPos);
        mUnk_3f4.TryGetNodePosition(9, &mThirdPartPos);
        mUnk_3f4.TryGetNodePosition(11, &mFourthPartPos);
        mUnk_3f4.TryGetNodePosition(13, &mFifthPartPos);
        mUnk_3f4.TryGetNodePosition(12, &mSixthPartPos);
    } else {
        mUnk_3f4.TryGetNodePosition(5, &mStrikeNodePos);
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
        Unk0200ace4 v1;
        v1.mUnk_00 = mBoundsOffset.mUnk_04 << 12;
        v1.mUnk_04 = mBoundsOffset.mUnk_08 << 12;
        v1.mUnk_08 = mEndBoundsSize.mUnk_04 << 11;
        v1.mUnk_0c = mEndBoundsSize.mUnk_08 << 11;
        if (func_0200ae9c(&mPos, &v1, gCurrentSlot) != 0) {
            mOutsideEndBounds = 1;
        }
        return FALSE;
    }
    return ReactiveObject::IsOutsideView();
}
