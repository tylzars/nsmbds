#include "ov017/code_02133040.h"
#include "main/code_020119e8.h"
#include "ov017/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov017/code_02133304.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02021d78.h"
#include "ov015/code_021316b4.h"

inline Vector::Vector() {}

Process *CreateThunderJugemLightning(void) {
    return new ThunderJugemLightning();
}

BOOL ThunderJugemLightning::SetCurrentFunc(Unk02133d1cFn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void ThunderJugemLightning::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL ThunderJugemLightning::AdvanceStrike(s32 a) {
    if (mCurrentFuncStep == 0) {
        mAlwaysInView = 1;
        mCollider.SetupCollider(this, &data_ov017_02133964, 0);
        mColliderOffsetX = 0;
        mColliderOffsetY = -0x8000;
        mColliderHalfWidth = 0x4000;
        mColliderHalfHeight = 0x8000;
        mBarHalfHeight = 0x8000;
        mBarOffsetBelow = 0x8000;
        mCollider.mParams.mOffsetX = mColliderOffsetX;
        mCollider.mParams.mOffsetY = mColliderOffsetY;
        mCollider.mParams.mHalfWidth = mColliderHalfWidth;
        mCollider.mParams.mHalfHeight = mColliderHalfHeight;
        mCollider.AddToColliderList();
        mActiveTimer = 16;
        mEnding = 0;
        mImpactEmitterTimer = 7;
        mStrikeTimer = 9;
        mGrowTimer = 3;
        mShrinking = 0;
        StartSoundId(SE_AMB_THUNDER, &mPos);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mAlwaysInView = 0;
    } else {
        u8 b = mStrikeTimeout;
        mStrikeTimeout = 0;
        mPos.x = mOwner->mPos.x;
        if (mEnding == 0) {
            mActiveTimer--;
            if (mActiveTimer == 0) {
                mOwner->mLightningContact = 0;
                TryStopEmitInSecondManager(mFirstLightningEmitterEntry);
                TryStopEmitInSecondManager(mSecondLightningEmitterEntry);
                TryStopEmitInSecondManager(mThirdLightningEmitterEntry);
                mEnding = 1;
                mEndTimer = 11;
            }
        } else {
            if (mEndTimer != 0) {
                mEndTimer--;
            }
            if (mEndTimer == 4) {
                mCollider.RemoveFromColliderList();
            }
            if (mEndTimer == 0) {
                RequestEnd();
                return TRUE;
            }
        }
        if (mStrikeTimer != 0) {
            mStrikeTimer--;
        }
        if (mStrikeTimer == 0) {
            mStrikeTimeout = 1;
        }
        if (mImpactEmitterTimer != 0) {
            mImpactEmitterTimer--;
        }
        if (mImpactEmitterTimer == 0 && mEnding == 0) {
            s32 q;
            Vector v(mPos);
            q = -0xe0000;
            v.y = -0xe0000;
            mFirstImpactEmitterEntry = KeepOrCreateSecondEmitterEntry(mFirstImpactEmitterEntry, 0x14, v, 0, &q, 0, 0);
            mSecondImpactEmitterEntry = KeepOrCreateSecondEmitterEntry(mSecondImpactEmitterEntry, 0x15, v, 0, &q, 0, 0);
            mThirdImpactEmitterEntry = KeepOrCreateSecondEmitterEntry(mThirdImpactEmitterEntry, 0x16, v, 0, &q, 0, 0);
        }
        mFirstLightningEmitterEntry =
            KeepOrCreateSecondEmitterEntry(mFirstLightningEmitterEntry, 0x11, mPos, 0, 0, 0, 0);
        mSecondLightningEmitterEntry =
            KeepOrCreateSecondEmitterEntry(mSecondLightningEmitterEntry, 0x12, mPos, 0, 0, 0, 0);
        mThirdLightningEmitterEntry =
            KeepOrCreateSecondEmitterEntry(mThirdLightningEmitterEntry, 0x13, mPos, 0, 0, 0, 0);
        if (b != mStrikeTimeout && mStrikeTimeout != 0) {
            StartShakeOnMatchingSlots(6, mContainingRectId);
        }
        if (mGrowTimer != 0) {
            mGrowTimer--;
        }
        if (mShrinking == 0) {
            if (mGrowTimer == 0) {
                mBarHalfHeight += 0x8000;
                if (mBarHalfHeight >= 0x30000) {
                    mBarHalfHeight = 0x40000;
                }
            }
            mBarOffsetBelow = mBarHalfHeight;
            if (mEnding != 0) {
                mShrinking = 1;
            }
        } else {
            mBarHalfHeight -= 0x8000;
            if (mBarHalfHeight <= 0x8000) {
                mBarHalfHeight = 0x8000;
            }
            mBarOffsetBelow += 0x8000;
            if (mBarOffsetBelow >= 0x70000) {
                mBarOffsetBelow = 0x70000;
            }
        }
        mColliderOffsetY = -mBarOffsetBelow;
        mColliderHalfHeight = mBarHalfHeight;
        mCollider.mParams.mOffsetX = mColliderOffsetX;
        mCollider.mParams.mOffsetY = mColliderOffsetY;
        mCollider.mParams.mHalfWidth = mColliderHalfWidth;
        mCollider.mParams.mHalfHeight = mColliderHalfHeight;
    }
    return TRUE;
}

s32 data_ov017_02133cf8[2] = {0x80, 0x81};

s32 ThunderJugemLightning::TryInitOnCreate() {
    mContactedSlots[0] = mContactedSlots[1] = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mPos.z = 0x200000;
    mFirstLightningEmitterEntry = 0;
    mSecondLightningEmitterEntry = 0;
    mThirdLightningEmitterEntry = 0;
    mFirstImpactEmitterEntry = 0;
    mSecondImpactEmitterEntry = 0;
    mThirdImpactEmitterEntry = 0;
    mEndTimer = 0;
    mImpactEmitterTimer = 0;
    mStrikeTimeout = 0;
    mStrikeTimer = 0;
    SetCurrentFunc(&ThunderJugemLightning::AdvanceStrike, 0);
    mPendingReactions = 0;
    return 1;
}

BOOL ThunderJugemLightning::AdvanceNormalState() {
    if ((gGlobalReactionFlags & 0x100) != 0) {
        RequestEnd();
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    return TRUE;
}

s32 ThunderJugemLightning::DrawObject() {
    return 1;
}

void ThunderJugemLightning::NotifyEndRequested() {}

s32 ThunderJugemLightning::Release() {
    return 1;
}

ThunderJugemLightning *CreateThunderJugemLightningObject(Vector *a) {
    return (ThunderJugemLightning *) CreateWithStartValues(PROCESS_KIND_THUNDER_JUGEM_LIGHTNING, 0, a, 0, 0, 0);
}

void ThunderJugemLightning::SetOwner(ThunderJugem *owner) {
    mOwner = owner;
}

void Collider::RecordContactByIndex(Collider *a, Collider *b) {
    ThunderJugemLightning *q = (ThunderJugemLightning *) a->mOwner;
    ReactiveObject *p = (ReactiveObject *) b->mOwner;
    if (p->mGroup != 1) {
        return;
    }
    s8 i = p->mOwnerSlot;
    if (p->func_v25(q, 0, 0x4000, 0) == 0) {
        return;
    }
    if (q->mContactedSlots[i] != 0) {
        return;
    }
    q->mContactedSlots[i] = 1;
    Vector *s = &p->mPos;
    q->mContactPositions[i].x = s->x;
    q->mContactPositions[i].y = s->y;
    q->mContactPositions[i].z = 0x200000;
    q->mOwner->mLightningContact = 1;
    StartSoundId(data_ov017_02133cf8[i], &q->mContactPositions[i]);
}

ProcessKindRecord gThunderJugemLightningRecord = {{CreateThunderJugemLightning, 0x61, 0xfd}, 0};
const ColliderParams data_ov017_02133964 = {0, -0x60000, 0x4000, 0x60000, 6,
                                            0, 3,        0,      0,       Collider::RecordContactByIndex};
