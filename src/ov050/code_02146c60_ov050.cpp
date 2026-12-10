#include "ov050/code_02146c60_ov050.h"
#include "main/code_020119e8.h"
#include "ov050/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov018/code_0212f900_ov018.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "ov000/code_020acd84.h"

Process *CreateSurfaceJumper() {
    return new SurfaceJumper();
}

BOOL LoadPukupukuFiles() {
    func_02009c64(FILE_ENEMY_PUKUPUKU_NSBMD, 0);
    func_02009c64(FILE_ENEMY_PUKUPUKU_NSBCA, 0);
    return TRUE;
}

s32 SurfaceJumper::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_PUKUPUKU_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_PUKUPUKU_NSBCA);
    return mPukupukuNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline1() {
    return &SurfaceJumper::AdvanceJumpArc;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline14() {
    return &SurfaceJumper::AdvanceMoveBelowSurface;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline13() {
    return &SurfaceJumper::AdvanceClearChildAndEnd;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline11() {
    return &SurfaceJumper::AdvanceJumpArc;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline10() {
    return &SurfaceJumper::AdvanceDiveThenRise;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline12() {
    return &SurfaceJumper::AdvanceMoveBelowSurface;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline9() {
    return &SurfaceJumper::AdvanceDiveThenRise;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline4() {
    return &SurfaceJumper::AdvanceDefeatedFall;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline2() {
    return &SurfaceJumper::AdvanceDefeatedFall;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline3() {
    return &SurfaceJumper::AdvanceDefeatedFall;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline6() {
    return &SurfaceJumper::AdvanceDefeatedFall;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline5() {
    return &SurfaceJumper::AdvanceDefeatedFall;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline7() {
    return &SurfaceJumper::AdvanceDiveThenRise;
}

static inline Unk021483c4Fn func_ov050_02146c60_inline8() {
    return &SurfaceJumper::AdvanceDiveThenRise;
}

inline Vector::Vector() {}

const s16 gSurfaceJumperJumpAngleYByFacing[2] = {0x3000, -0x3000};
const s32 gSurfaceJumperMoveVelocityByFacing[2] = {0x1000, -0x1000};
const s32 gSurfaceJumperAngleYStepByLevel[3] = {0x400, 0x800, 0xc00};
const TileBoundsRecord gSurfaceJumperTileBounds = {0, 0, -0x10000};
const s32 gSurfaceJumperDiveAccelerations[3] = {-0x400, -0x600, -0x800};
const s32 gSurfaceJumperSpeedPerCallByLevel[3] = {0x100, 0x200, 0x400};
// Row picked by a random value from 0 to 3: the upward speed first, the sideways speed second.
const u16 gSurfaceJumperJumpVelocities[4][2] = {{0x6000, 0x2000}, {0x6400, 0x1c00}, {0x6200, 0x1e00}, {0x5e00, 0x1c00}};
const u16 data_ov050_021482e4[8] = {0x7000, 0x2000, 0x5400, 0x1c00, 0x5200, 0x1e00, 0x4e00, 0x1c00};
const s32 gSurfaceJumperMoveVelocitiesByLevel[3][2] = {{0x2000, -0x2000}, {0x3000, -0x3000}, {0x4000, -0x4000}};
const ColliderParams gSurfaceJumperColliderParams = {0, 0,    0x4000, 0x4000, 4,
                                                     0, 0x93, -2,     0,      ResolveEnemyOrPlayerContact};

ProcessKindRecord gSurfaceJumperRecord = {{CreateSurfaceJumper, 0x88, 0x9a}, LoadPukupukuFiles};

void SurfaceJumper::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    s32 v1 = 0;
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    Unk021483c4Fn v2 = func_ov050_02146c60_inline1();
    BOOL v3 = mCurrentFunc == v2;
    if (v3 != 0) {
        v1 = ResolveStompContact(a, 0x480, 1, 1);
    }
    if (v1 == 1) {
        ReactToStomp();
        mBehaviorState = 0;
        SetCurrentFunc(func_ov050_02146c60_inline2(), 0);
    } else if (v1 == 2) {
        ((SlotPlayer *) b)->TryJumpWithSpeed(0x3480, 0, 0, 1, 0);
        if (mVelocity.y > 0) {
            mVelocity.y = 0;
        }
    } else {
        b->func_v25(this, 0, 0x4000, 0);
    }
}

void SurfaceJumper::ReactToStomp() {
    mFacing = mContactSide;
    mCollider.RemoveFromColliderList();
    s16 v1 = mRotation.mAngleY;
    mTargetVelocity.y = -0x4000;
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, 0);
    StartDefeatedFlight(data_ov000_020c4ed4[mFacing], 0x3000, -0x300, 0);
    mRotation.mAngleY = v1;
}

void SurfaceJumper::ReactToProjectile() {
    ReactiveObject::ReactToProjectile();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov050_02146c60_inline3(), 1);
}

void SurfaceJumper::ReactToBlueShellSlide() {
    ReactiveObject::ReactToBlueShellSlide();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov050_02146c60_inline4(), 1);
}

void SurfaceJumper::ReactToGroundPoundDive() {
    SlotPlayer *player = GetObjectBySlot(mOwnerSlot);
    Vector centerPos = ComputeVectorSum(mPos, mCenterOffset);
    mCollider.RemoveFromColliderList();
    if (player->mStompChainCount < SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_INCREMENT_LIMIT) {
        player->mStompChainCount = player->mStompChainCount + 1;
    }
    player->mStompJumpKind = player->mStompJumpKind + 1;
    player->mStompJumpKind = player->mStompJumpKind % 4;
    if (player->mStompChainCount > SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_CLAMP) {
        player->mStompChainCount = SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_CLAMP;
    }
    AddScoreAtOffsetUnlessTwoSlots(player->mStompChainCount, 0, 0x18000, mOwnerSlot);
    {
        Vector v3;
        s32 v4 = mOwnContactPoint.mY;
        s32 v5 = mOwnContactPoint.mX;
        v3.x = v5;
        v3.y = v4;
        v3.z = 0x200000;
        CreateEmitterAt(0xba, &v3);
        CreateEmitterAt(0xbb, &v3);
        CreateEmitterAt(0xbc, &v3);
    }
    StartSoundId(SE_EMY_KAME_KERU, &centerPos);
    mBehaviorState = 0;
    SetCurrentFunc(func_ov050_02146c60_inline5(), 1);
}

void SurfaceJumper::ReactToPowerThreeContact() {
    SetCurrentFunc(func_ov050_02146c60_inline6(), 2);
    ReactiveObject::ReactToPowerThreeContact();
    mBehaviorState = 0;
}

BOOL SurfaceJumper::SetCurrentFunc(Unk021483c4Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(b);
        }
    }
    return TRUE;
}

BOOL SurfaceJumper::AdvanceMoveBelowSurface(s32 a) {
    if (mCurrentFuncStep == 0) {
        mSpeedPerCall = gSurfaceJumperSpeedPerCallByLevel[mLevel];
        if (mIsBosspukuChild != 1) {
            mVelocity.x = gSurfaceJumperMoveVelocityByFacing[mFacing];
            if (mUnk_4c2 != 0) {
                mVelocity.x = mVelocity.x << 1;
            }
            mTargetVelocity.x = mVelocity.x;
        }
        mRotation.mAngleY = data_ov000_020c4ec8[mFacing];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        ApproachTargetVelocityX();
        AdvancePositionByAngle();
        s32 surfaceHeight = data_ov000_020cae0c[gCurrentSlot];
        if (mPos.y + 0xc000 < surfaceHeight) {
            mVelocity.y = mVelocity.y + 0x200;
            if (mVelocity.y > 0x400) {
                mVelocity.y = 0x400;
            }
        } else {
            mPos.y = surfaceHeight - 0xc000;
            mVelocity.y = 0;
        }
        if (mIsBosspukuChild == 1) {
            s32 v2 = mVelocity.x;
            s32 v3 = mTargetVelocity.x;
            if (v3 == v2) {
                if ((v2 > 0 && gViewLeft[0] + gViewWidth[0] - 0x30000 < mPos.x) ||
                    (v2 < 0 && gViewLeft[0] + 0x30000 > mPos.x)) {
                    mTargetVelocity.x = -v3;
                }
            }
            mFacing = (mVelocity.x & 0x80000000) >> 31;
            s32 v4 = mTargetVelocity.x;
            if (v4 > 0 && mVelocity.x > -0x200) {
                mRotation.mAngleY = mRotation.mAngleY + gSurfaceJumperAngleYStepByLevel[mLevel];
                if (mRotation.mAngleY > data_ov000_020c4ec8[0]) {
                    mRotation.mAngleY = data_ov000_020c4ec8[0];
                }
            } else if (v4 < 0 && mVelocity.x < 0x200) {
                mRotation.mAngleY = mRotation.mAngleY - gSurfaceJumperAngleYStepByLevel[mLevel];
                if (mRotation.mAngleY < data_ov000_020c4ec8[1]) {
                    mRotation.mAngleY = data_ov000_020c4ec8[1];
                }
            }
            s32 v5 = mVelocity.x;
            s32 v6 = v5 < 0 ? -v5 : v5;
            if (v6 > 0x600) {
                s16 v7 = ComputeAngleFromComponents(-mVelocity.y, v5 * data_ov000_020c4ec4[mFacing]);
                mRotation.mAngleX = v7;
                ApproachTargetAngleByDivisorNoMin(&mRotation.mAngleX, v7, 0x40, 0x800);
            }
            mPukupukuNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
            if (mRotation.mAngleY == data_ov000_020c4ec8[mFacing]) {
                s32 v8 = 1;
                if (mUnk_4c2 == 0) {
                    PlaneVector v9;
                    FindNearestSlotObject(&v9.mX, &v9.mY);
                    if (mFacing == 0) {
                        if (v9.mX >= 0x20 && v9.mX < 0x80) {
                            v8 = 1;
                        }
                    } else {
                        if (v9.mX <= -0x20 && v9.mX > -0x80) {
                            v8 = 1;
                        }
                    }
                } else {
                    v8 = 0;
                }
                if (v8 != 0) {
                    if (mBosspukuId != 0) {
                        Process *boss = FindObjectById(mBosspukuId);
                        if (boss != 0) {
                            v8 = ((Bosspuku *) boss)->AdvanceActionOrder(mActorIndex);
                        }
                        if (v8 == 0) {
                            mUnk_4c2 = 1;
                            SetCurrentFunc(func_ov050_02146c60_inline7(), 0);
                        }
                    } else {
                        mUnk_4c2 = 1;
                        SetCurrentFunc(func_ov050_02146c60_inline8(), 0);
                    }
                }
            }
        } else {
            s32 v11 = mVelocity.x;
            s32 v12 = v11 < 0 ? -v11 : v11;
            if (v12 > 0x600) {
                s16 v13 = ComputeAngleFromComponents(-mVelocity.y, v11 * data_ov000_020c4ec4[mFacing]);
                mRotation.mAngleX = v13;
                ApproachTargetAngleByDivisorNoMin(&mRotation.mAngleX, v13, 0x40, 0x800);
            }
            s32 v15 = 0;
            s32 v16 = 0x30000;
            if (mUnk_4c2 == 0) {
                u8 v17 = mFacing;
                s32 v18 = data_ov000_020caed8[0].x;
                if (v18 < 0) {
                    v18 = -v18;
                }
                if (v18 < 0x2800) {
                    v16 = -0x10000;
                }
                s32 v19 = gViewLeft[0];
                if (v17 != 0) {
                    if (mPos.x - (v19 + 0x100000) <= v16) {
                        v15 = 1;
                    }
                } else {
                    if (v19 - mPos.x <= v16) {
                        v15 = 1;
                    }
                }
                if (mUnk_4c2 == 0 && v15 == 1) {
                    mUnk_4c2 = 1;
                    SetCurrentFunc(func_ov050_02146c60_inline9(), 0);
                }
            } else {
                mUnk_4c2 = mUnk_4c2 + 1;
                if (mUnk_4c2 == 20) {
                    SetCurrentFunc(func_ov050_02146c60_inline10(), v15);
                }
            }
            mPukupukuNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

BOOL SurfaceJumper::AdvanceDiveThenRise(s32 a) {
    FindNearestSlotObject(0, 0);
    if (mCurrentFuncStep == 0) {
        if (mIsBosspukuChild == 1) {
            if (mBosspukuId != 0) {
                Process *boss = FindObjectById(mBosspukuId);
                if (boss != 0) {
                    mLevel = ((Bosspuku *) boss)->mDamage / 30;
                }
            }
            mVerticalAcceleration = gSurfaceJumperDiveAccelerations[mLevel];
        } else {
            mVerticalAcceleration = -0x600;
            s32 v2 = data_ov000_020caed8[0].x;
            s32 v3 = 0x800;
            if (v2 < 0) {
                v2 = -v2;
            }
            if (mUnk_4c2 == 1) {
                if (v2 < 0x1800) {
                    v3 = 0x1000;
                } else if (v2 < 0x2800) {
                    v3 = 0x800;
                }
            } else {
                v3 = 0x800;
                if (v2 < 0x2800) {
                    v3 = 0x1000;
                }
            }
            mVelocity.x = v3 * data_ov000_020c4ec4[mFacing];
            mTargetVelocity.x = mVelocity.x;
        }
        mVerticalTarget = -0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        ApproachTargetVelocityY();
        AdvancePositionByAngle();
        s32 surfaceHeight = data_ov000_020cae0c[gCurrentSlot];
        if (mPos.y + 0xc000 > surfaceHeight) {
            Vector v5(mPos.x, surfaceHeight, mPos.z);
            func_020221fc(v5);
            StartSoundId(SE_OBJ_SPRAY, &mPos);
            AddSurfaceRipple(mPos.x, 1);
            SetCurrentFunc(func_ov050_02146c60_inline11(), 0);
            return TRUE;
        }
        if (mVelocity.y == mVerticalTarget) {
            mVerticalTarget = 0x4e00;
        }
        s16 v6 = ComputeAngleFromComponents(-mVelocity.y, mVelocity.x * data_ov000_020c4ec4[mFacing]);
        mRotation.mAngleX = v6;
        ApproachTargetAngleByDivisorNoMin(&mRotation.mAngleX, v6, 0x10, 0x1000);
        mPukupukuNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL SurfaceJumper::AdvanceJumpArc(s32 a) {
    FindNearestSlotObject(0, 0);
    if (mCurrentFuncStep == 0) {
        u8 randomIndex = AdvanceRandomAndSetCaller() & 3;
        mSavedVelocityX = mVelocity.x;
        mRotation.mAngleY = gSurfaceJumperJumpAngleYByFacing[mFacing];
        if (mIsBosspukuChild == 1) {
            s32 v2 = gSurfaceJumperJumpVelocities[randomIndex][0];
            mVelocity.y = v2;
            mVerticalTarget = -v2;
            PlaneVector v3;
            FindNearestSlotObject(&v3.mX, &v3.mY);
            u8 v4 = 0;
            if (mFacing == 0) {
                if (v3.mX >= -0x20 && v3.mX <= 0x30) {
                    v4 = 1;
                }
            } else {
                if (v3.mX <= 0x20 && v3.mX >= -0x30) {
                    v4 = 1;
                }
            }
            if (v4 != 0 && (AdvanceRandomAndSetCaller() & 1) == 1) {
                mVelocity.x = data_ov000_020c4ec4[mFacing] * 0x1800;
                mVelocity.y = mVelocity.y + 0x1000;
                mVerticalTarget = -mVelocity.y;
            } else {
                mVelocity.x = data_ov000_020c4ec4[mFacing] * gSurfaceJumperJumpVelocities[randomIndex][1];
            }
        } else {
            s32 v9 = data_ov050_021482e4[0];
            mVelocity.y = v9;
            mVerticalTarget = -v9;
        }
        mVerticalAcceleration = -0x300;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        if (mIsBosspukuChild == 0) {
            mVelocity.x = mSavedVelocityX;
        }
        mVerticalTarget = 0;
        mVerticalAcceleration = 0;
    } else {
        AdvancePosByVelocity();
        ApproachTargetVelocityY();
        s16 v5 = ComputeAngleFromComponents(-mVelocity.y, mVelocity.x * data_ov000_020c4ec4[mFacing]);
        if (mIsBosspukuChild == 1) {
            mRotation.mAngleX = v5;
            ApproachTargetAngleByDivisorNoMin(&mRotation.mAngleX, v5, 0x40, 0x1000);
        } else {
            ApproachTargetAngleByDivisorNoMin(&mRotation.mAngleX, v5, 12, 0x5000);
        }
        if (mVelocity.y < 0) {
            if (mUnk_4c2 != 0) {
                if (mPos.y - 0x20000 < data_ov000_020cae0c[gCurrentSlot] && mIsBosspukuChild == 1) {
                    if (mBosspukuId != 0) {
                        Process *boss = FindObjectById(mBosspukuId);
                        if (boss != 0) {
                            ((Bosspuku *) boss)->FinishActorAction(mActorIndex);
                            mUnk_4c2 = 0;
                        }
                    }
                }
            }
            s32 surfaceHeight = data_ov000_020cae0c[gCurrentSlot];
            if (mPos.y + 0xc000 < surfaceHeight) {
                Vector v8(mPos.x, surfaceHeight, mPos.z);
                func_020221fc(v8);
                StartSoundId(SE_OBJ_SPRAY, &mPos);
                AddSurfaceRipple(mPos.x, 1);
                mVelocity.x = gSurfaceJumperMoveVelocitiesByLevel[mLevel][mFacing];
                mVelocity.y = -0x1800;
                SetCurrentFunc(func_ov050_02146c60_inline12(), 0);
                return TRUE;
            }
        }
        mPukupukuNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL SurfaceJumper::AdvanceDefeatedFall(s32 a) {
    if (mCurrentFuncStep == 0) {
        mDefeatKind = a;
        if (a != 2) {
            s16 v1 = mRotation.mAngleY;
            ReactiveObject::ReactToEnemyContact();
            mRotation.mAngleY = v1;
            mBehaviorState = 0;
            mVelocity.y = mVelocity.y >> 1;
            if (mRotation.mAngleY >= 0) {
                mRotation.mAngleY = 0x4000;
            } else {
                mRotation.mAngleY = -0x4000;
            }
            mVelocity.x = 0;
            mCollider.RemoveFromColliderList();
        }
        if (mBosspukuId != 0) {
            Process *boss = FindObjectById(mBosspukuId);
            if (boss != 0) {
                ((Bosspuku *) boss)->FinishActorAction(mActorIndex);
            }
        }
        mUnk_4c2 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mDefeatKind == 2) {
            ApproachTargetVelocityX();
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mDefeatKind != 0) {
            mRotation.mAngleX = mRotation.mAngleX + 0x1000;
        } else {
            if (*(u16 *) &mRotation.mAngleZ != 0x8000) {
                mRotation.mAngleZ = mRotation.mAngleZ + 0x1000;
            }
            if (mRotation.mAngleX != 0) {
                if (mRotation.mAngleX < 0) {
                    mRotation.mAngleX = mRotation.mAngleX + 0x1000;
                    if (mRotation.mAngleX >= 0) {
                        mRotation.mAngleX = 0;
                    }
                } else {
                    mRotation.mAngleX = mRotation.mAngleX - 0x1000;
                    if (mRotation.mAngleX <= 0) {
                        mRotation.mAngleX = 0;
                    }
                }
            }
        }
        s32 surfaceHeight = data_ov000_020cae0c[gCurrentSlot];
        if (mPos.y + 0x8000 < surfaceHeight && mUnk_4c2 == 0) {
            Vector v4(mPos.x, surfaceHeight, mPos.z);
            func_020221fc(v4);
            StartSoundId(SE_OBJ_SPRAY, &mPos);
            AddSurfaceRipple(mPos.x, 1);
            mUnk_4c2 = 1;
        }
        if (mPos.y < data_ov000_020cae0c[gCurrentSlot] - 0x60000) {
            SetCurrentFunc(func_ov050_02146c60_inline13(), 0);
        }
    }
    return TRUE;
}

BOOL SurfaceJumper::AdvanceClearChildAndEnd(s32 a) {
    if (mCurrentFuncStep == 0) {
        if (mBosspukuId != 0) {
            Process *boss = FindObjectById(mBosspukuId);
            if (boss != 0) {
                ((Bosspuku *) boss)->ClearChild(mActorIndex);
            }
        }
        RequestEndAndAdjustEntry(mDefeated);
    }
    return TRUE;
}

void SurfaceJumper::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL SurfaceJumper::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    if (mIsBosspukuChild == 0) {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

s32 SurfaceJumper::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, data_0208b720) == 0) {
        return 0;
    }
    mActorIndex = mUnk_08 & 3;
    mIsBosspukuChild = (mUnk_08 >> 4) & 1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mRotation.mAngleY = data_ov000_020c4ec8[mFacing];
    mCenterOffset.x = 0;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mCollider.SetupCollider(this, &gSurfaceJumperColliderParams, 0);
    mCollider.AddToColliderList();
    mMainTileContact.SetBoundsFromObject(this, &gSurfaceJumperTileBounds, 0, 0, 0);
    mUnk_4c5 = 0;
    mUnk_4c2 = 0;
    mLevel = 0;
    if (mIsBosspukuChild == 1) {
        mVelocity.x = gSurfaceJumperMoveVelocitiesByLevel[mLevel][mFacing];
        mTargetVelocity.x = mVelocity.x;
    } else {
        mVelocity.x = gSurfaceJumperMoveVelocityByFacing[mFacing];
        mTargetVelocity.x = mVelocity.x;
    }
    mBosspukuId = 0;
    mViewLeftX = gViewLeft[0];
    mViewRightX = mViewLeftX + 0x100000;
    mPukupukuNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
    SetCurrentFunc(func_ov050_02146c60_inline14(), 0);
    return 1;
}

s32 SurfaceJumper::DrawObject() {
    Vector drawPos = mPos;
    Rotation rotation = mRotation;
    CallWrapPositionFunc(&drawPos, &rotation, 1);
    func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
    ConcatRotationsYXZ(&data_0208b6e8, rotation.mAngleX, rotation.mAngleY, rotation.mAngleZ);
    RefreshDrawScale();
    mPukupukuNsbmdAndNsbca.mDrawMatrix = data_0208b6e8;
    mPukupukuNsbmdAndNsbca.DrawWithScale(&mDrawScale);
    return 1;
}
