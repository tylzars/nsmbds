#include "ov054/code_02154458_ov054.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02005eb0.h"
#include "main/code_02009560.h"
#include "main/code_0201e64c.h"
#include "main/code_02022a50.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020c090c.h"
#include "ov054/code_02153db4_ov054.h"
#include "code_02044cc8.h"

extern "C" const u8 data_ov054_0216bfc4[4] = {1, 2, 4, 0};
extern "C" const Unk020a47a0 data_ov054_0216bfe4 = {0, -4096, 0xc000, 0xd000, 6, 0, 0x93, 0x400, 0x8000, NULL};
extern "C" const Unk020a47a0 data_ov054_0216bfc8 = {0, -12288, 0xc000, 0xf000, 6, 0, 0x93, 0x400, 0x8000, NULL};
Unk0204c9a4W data_ov054_0216d01c = {{(Process * (*) (void) ) func_ov054_02154e94, 0x43, 0x9f}, func_ov054_02154e60};
Unk0216d030Fn data_ov054_02171740 = &UnkStruct_0216d030::func_ov054_02154b44;
Unk0216d030Fn data_ov054_02171748 = &UnkStruct_0216d030::func_ov054_02154918;

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_0216d030::~UnkStruct_0216d030() {}

UnkStruct_0216d030 *func_ov054_02154e94(void) {
    return new UnkStruct_0216d030;
}

BOOL func_ov054_02154e60(void) {
    func_02009c64(0x4e9, 0);
    func_02009c64(0x4c2, 0);
    return TRUE;
}

BOOL UnkStruct_0216d030::SetCurrentFunc(Unk0216d030Fn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void UnkStruct_0216d030::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov054_02171740);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_0216d030::func_ov054_02154c4c() {
    func_0202042c(mCollider.mUnk_a7);
    if (mUnk_508 == 0) {
        mUnk_518 = 1;
    }
    func_02006868(mUnk_50c);
    func_ov000_0209ab90(4, 0, 0x18000, 0);
    SetPointValue(mUnk_4f0.x, mUnk_4f0.y, 1);
    StartSoundId(0x123, &mPos);
    if (mUnk_516 != 0) {
        BOOL v2 = 0;
        if (mUnk_504 == 0) {
            v2 = 1;
        }
        func_ov000_020995a4((u8) (mUnk_516 - 1), mUnk_51d, 1, 0, v2);
    }
    UnkStruct_02039208 v1 = mPos;
    CreateEmitterAt(0xf8, &v1);
    CreateEmitterAt(0xf9, &v1);
    CreateEmitterAt(0xfa, &v1);
    if (mUnk_508 != 0) {
        mCollider.func_ov000_020a4658();
        this->RequestEnd();
    } else {
        mCollider.func_ov000_020a4658();
        SetCurrentFunc(&data_ov054_02171748);
    }
}

BOOL UnkStruct_0216d030::func_ov054_02154c14() {
    u16 v1 = mCollider.mUnk_a0 & 3;
    if (v1 == 0) {
        return FALSE;
    }
    func_ov054_02154c4c();
    return TRUE;
}

void UnkStruct_0216d030::ReactToEnemyContact() {
    if (mCollider.mUnk_a7 == -1) {
        return;
    }
    func_ov054_02154c4c();
}

s32 UnkStruct_0216d030::ReactToHazard() {}

BOOL UnkStruct_0216d030::func_ov054_02154b8c(UnkStruct_02039208 *a, Unk0216d030A *b, s32 c) {
    UnkStruct_020391e8 q;
    UnkStruct_020391e8 r;
    UnkStruct_02039208 p;
    q.mUnk_08 = b->mUnk_04;
    r.mUnk_08 = b->mUnk_0c;
    p.y = a->y + q.mUnk_08;
    return (u32) (r.mUnk_08 * 2 - (p.y + r.mUnk_08 + data_ov000_020cad94[c])) >
           (u32) (data_ov000_020cad8c[c] + r.mUnk_08 * 2);
}

BOOL UnkStruct_0216d030::func_ov054_02154b44() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov054_02154c14();
        mRotation.mUnk_06 = gSpinRotation.mUnk_06;
    }
    return TRUE;
}

BOOL UnkStruct_0216d030::func_ov054_02154918() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = 0;
        mVelocity.y = 0x3800;
        mVelocity.z = 0;
        mVerticalAcceleration = -0x300;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x6000;
        mTargetVelocity.z = 0;
        mUnk_51a = 0;
        mUnk_514 = 0;
        mUnk_51c = 0;
        if ((u8) (data_0208b098[0] & 1) != 0) {
            mUnk_51c = 1;
        }
    } else if (mCurrentFuncStep != -1) {
        mRotation.mUnk_06 += 0x1800;
        if (mUnk_51a == 0) {
            AdvanceVelocityY();
            AdvancePositionByAngle();
            if (mVelocity.y < 0) {
                if (mPos.y <= mUnk_4e0.y) {
                    mPos.y = mUnk_4e0.y;
                    mUnk_51a = 1;
                    mUnk_514 = 0x38;
                }
            }
        } else if (mUnk_51a == 1) {
            if (mUnk_514 != 0) {
                mUnk_514 = mUnk_514 - 1;
            }
            if (mUnk_514 == 0) {
                mUnk_51a = 2;
                mVelocity.y = 0;
                mVerticalAcceleration = -0x700;
                if (mUnk_51c != 0) {
                    mTargetVelocity.x = 0;
                    mTargetVelocity.y = 0x8000;
                    mTargetVelocity.z = 0;
                } else {
                    mTargetVelocity.x = 0;
                    mTargetVelocity.y = -0x8000;
                    mTargetVelocity.z = 0;
                }
            }
        } else {
            if (mUnk_51c == 0) {
                AdvanceVelocityY();
            } else {
                s32 v1 = mVelocity.y + 0x700;
                if (v1 > mTargetVelocity.y) {
                    v1 = mTargetVelocity.y;
                }
                mVelocity.y = v1;
            }
            AdvancePositionByAngle();
            Unk0216d030A v2;
            v2.mUnk_00 = mBoundsOffset.mUnk_04 << 12;
            v2.mUnk_04 = mBoundsOffset.mUnk_08 << 12;
            v2.mUnk_08 = mEndBoundsSize.mUnk_04 << 11;
            v2.mUnk_0c = 0x80000;
            if (func_ov054_02154b8c(&mPos, &v2, (s8) gCurrentSlot) != 0) {
                data_ov000_020cc0b8 = data_ov054_0216bfc4[mUnk_50c];
                mUnk_518 = 0;
                this->RequestEnd();
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_0216d030::TryCreateModelsOrLocateTex() {
    if (mUnk_508 == 0) {
        if (mUnk_3f4.InitModelRenderObject(FindSlotFileData(0x4e9), 0, 0) == 0) {
            return FALSE;
        }
    } else {
        if (mUnk_3f4.InitModelRenderObject(FindSlotFileData(0x4c2), 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 UnkStruct_0216d030::TryInitOnCreate() {
    mUnk_4f0.x = mPos.x;
    mUnk_4f0.y = mPos.y;
    mUnk_4f0.z = mPos.z;
    if (GetPointValue(mPos.x, mPos.y) != 0) {
        *data_ov000_020ca2ac |= 1;
        return FALSE;
    }
    u32 v1 = mUnk_08;
    mUnk_50c = (v1 >> 8) & 0xf;
    mUnk_508 = 0;
    if (GetCurrentCourseLowBit(mUnk_50c) != 0) {
        mUnk_508 = 1;
    } else if ((u8) (data_02085a2c & (1 << mUnk_50c)) != 0) {
        return FALSE;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (data_ov000_020cacb8[0] != 0) {
        return FALSE;
    }
    mUnk_504 = (v1 >> 20) & 0xf;
    mPos.x += 0x10000;
    mPos.y -= 0x10000;
    mPos.z = 0x180000;
    mUnk_510 = (v1 >> 12) & 0xf;
    mRotation.mUnk_06 = gSpinRotation.mUnk_06;
    mUnk_518 = 0;
    mUnk_3de = 2;
    if ((v1 & 0xf) != 0) {
        mPos.y -= 0x8000;
    }
    if (((v1 >> 4) & 0xf) != 0) {
        mPos.x += 0x8000;
    }
    mUnk_4e0.x = mPos.x;
    mUnk_4e0.y = mPos.y;
    mUnk_4e0.z = mPos.z;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    if (((v1 >> 16) & 0xf) != 0) {
        mCollider.func_ov000_020a47a0(this, &data_ov054_0216bfe4, 0);
    } else {
        mCollider.func_ov000_020a47a0(this, &data_ov054_0216bfc8, 0);
    }
    mCollider.func_ov000_020a46bc();
    if (mUnk_510 != 0) {
        if (mUnk_510 == 2) {
            mPos.z = 0x100000;
        } else {
            mPos.z = -0x100000;
            mCollider.mUnk_a4 = data_ov000_020c4ec0[mUnk_510];
        }
    }
    mUnk_516 = data_ov000_020ca2a4.mUnk_00b[1];
    if (mUnk_516 != 0 && mUnk_504 == 0) {
        mUnk_51d = 0x36;
    } else {
        mUnk_51d = 0;
    }
    mPendingReactions = 1;
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    SetCurrentFunc(&data_ov054_02171740);
    return TRUE;
}

BOOL UnkStruct_0216d030::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    BOOL v1 = mCurrentFuncEntry == &data_ov054_02171748;
    if (v1 == 0) {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

s32 UnkStruct_0216d030::Release() {
    if (mUnk_518 != 0) {
        data_ov000_020cc0b8 = data_ov054_0216bfc4[mUnk_50c];
    }
    return TRUE;
}
