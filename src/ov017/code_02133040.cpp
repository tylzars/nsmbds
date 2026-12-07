#include "ov017/code_02133040.h"
#include "main/code_020119e8.h"
#include "ov017/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov017/code_02133304.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02021d78.h"
#include "ov015/code_021316b4.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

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

BOOL ThunderJugemLightning::func_ov017_02133304(s32 a) {
    if (mCurrentFuncStep == 0) {
        mAlwaysInView = 1;
        mCollider.func_ov000_020a47a0(this, &data_ov017_02133964, 0);
        mUnk_420 = 0;
        mUnk_424 = -0x8000;
        mUnk_428 = 0x4000;
        mUnk_42c = 0x8000;
        mUnk_430 = 0x8000;
        mUnk_434 = 0x8000;
        mCollider.mUnk_14.mUnk_00 = mUnk_420;
        mCollider.mUnk_14.mUnk_04 = mUnk_424;
        mCollider.mUnk_14.mUnk_08 = mUnk_428;
        mCollider.mUnk_14.mUnk_0c = mUnk_42c;
        mCollider.func_ov000_020a46bc();
        mActiveTimer = 16;
        mEnding = 0;
        mUnk_452 = 7;
        mUnk_454 = 9;
        mUnk_456 = 3;
        mUnk_458 = 0;
        StartSoundId(0x5d, &mPos);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mAlwaysInView = 0;
    } else {
        u8 b = mUnk_45a;
        mUnk_45a = 0;
        mPos.x = mOwner->mPos.x;
        if (mEnding == 0) {
            mActiveTimer--;
            if (mActiveTimer == 0) {
                mOwner->mUnk_574 = 0;
                func_02022020(mUnk_438);
                func_02022020(mUnk_43c);
                func_02022020(mUnk_440);
                mEnding = 1;
                mEndTimer = 11;
            }
        } else {
            if (mEndTimer != 0) {
                mEndTimer--;
            }
            if (mEndTimer == 4) {
                mCollider.func_ov000_020a4658();
            }
            if (mEndTimer == 0) {
                RequestEnd();
                return TRUE;
            }
        }
        if (mUnk_454 != 0) {
            mUnk_454--;
        }
        if (mUnk_454 == 0) {
            mUnk_45a = 1;
        }
        if (mUnk_452 != 0) {
            mUnk_452--;
        }
        if (mUnk_452 == 0 && mEnding == 0) {
            s32 q;
            UnkStruct_02039208 v(mPos);
            q = -0xe0000;
            v.y = -0xe0000;
            mUnk_444 = KeepOrCreateSecondEmitterEntry(mUnk_444, 0x14, v, 0, &q, 0, 0);
            mUnk_448 = KeepOrCreateSecondEmitterEntry(mUnk_448, 0x15, v, 0, &q, 0, 0);
            mUnk_44c = KeepOrCreateSecondEmitterEntry(mUnk_44c, 0x16, v, 0, &q, 0, 0);
        }
        mUnk_438 = KeepOrCreateSecondEmitterEntry(mUnk_438, 0x11, mPos, 0, 0, 0, 0);
        mUnk_43c = KeepOrCreateSecondEmitterEntry(mUnk_43c, 0x12, mPos, 0, 0, 0, 0);
        mUnk_440 = KeepOrCreateSecondEmitterEntry(mUnk_440, 0x13, mPos, 0, 0, 0, 0);
        if (b != mUnk_45a && mUnk_45a != 0) {
            StartShakeOnMatchingSlots(6, mContainingRectId);
        }
        if (mUnk_456 != 0) {
            mUnk_456--;
        }
        if (mUnk_458 == 0) {
            if (mUnk_456 == 0) {
                mUnk_430 += 0x8000;
                if (mUnk_430 >= 0x30000) {
                    mUnk_430 = 0x40000;
                }
            }
            mUnk_434 = mUnk_430;
            if (mEnding != 0) {
                mUnk_458 = 1;
            }
        } else {
            mUnk_430 -= 0x8000;
            if (mUnk_430 <= 0x8000) {
                mUnk_430 = 0x8000;
            }
            mUnk_434 += 0x8000;
            if (mUnk_434 >= 0x70000) {
                mUnk_434 = 0x70000;
            }
        }
        mUnk_424 = -mUnk_434;
        mUnk_42c = mUnk_430;
        mCollider.mUnk_14.mUnk_00 = mUnk_420;
        mCollider.mUnk_14.mUnk_04 = mUnk_424;
        mCollider.mUnk_14.mUnk_08 = mUnk_428;
        mCollider.mUnk_14.mUnk_0c = mUnk_42c;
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
    mUnk_438 = 0;
    mUnk_43c = 0;
    mUnk_440 = 0;
    mUnk_444 = 0;
    mUnk_448 = 0;
    mUnk_44c = 0;
    mEndTimer = 0;
    mUnk_452 = 0;
    mUnk_45a = 0;
    mUnk_454 = 0;
    SetCurrentFunc((Unk02133d1cFn) &ThunderJugemLightning::func_ov017_02133304, 0);
    mPendingReactions = 0;
    return 1;
}

BOOL ThunderJugemLightning::AdvanceNormalState() {
    if ((data_ov000_020ca2c0 & 0x100) != 0) {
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

ThunderJugemLightning *CreateThunderJugemLightningObject(UnkStruct_02039208 *a) {
    return (ThunderJugemLightning *) func_ov000_020a0b64(0x61, 0, a, 0, 0, 0);
}

void ThunderJugemLightning::SetOwner(ThunderJugem *b) {
    mOwner = b;
}

void UnkStruct_020a4820::func_ov017_02133138(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    ThunderJugemLightning *q = (ThunderJugemLightning *) a->mUnk_04;
    ReactiveObject *p = (ReactiveObject *) b->mUnk_04;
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
    UnkStruct_02039208 *s = &p->mPos;
    q->mContactPositions[i].x = s->x;
    q->mContactPositions[i].y = s->y;
    q->mContactPositions[i].z = 0x200000;
    q->mOwner->mUnk_574 = 1;
    StartSoundId(data_ov017_02133cf8[i], &q->mContactPositions[i]);
}

Unk0204c9a4W data_ov017_02133d08 = {{CreateThunderJugemLightning, 0x61, 0xfd}, 0};
const Unk020a47a0 data_ov017_02133964 = {0, -0x60000, 0x4000, 0x60000, 6,
                                         0, 3,        0,      0,       UnkStruct_020a4820::func_ov017_02133138};
