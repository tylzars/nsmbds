#include "ov054/code_0215d25c_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_0215e238_ov054.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "ov010/code_020e6320.h"
#include "ov054/code_02152840_ov054.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

Unk0204c9a4W data_ov054_0216e16c = {{func_ov054_0215e34c, 0x45, 0x51}, func_ov054_0215e2c4};

extern "C" const Unk0216c014 data_ov054_0216c208 = {0, 0x8000, 0x8000};
extern "C" const s32 data_ov054_0216c1d4[2] = {-16384, -16384};
extern "C" const Unk0216c014 data_ov054_0216c1f0 = {0, 0, 0};
extern "C" const u16 data_ov054_0216c1cc[4] = {0x28, 0x20, 0, 0};
extern "C" const s16 data_ov054_0216c1c8[2] = {0, -32768};
extern "C" const s32 data_ov054_0216c1dc[2] = {0x10000, 0};
extern "C" const Unk0216c014 data_ov054_0216c1fc = {0, 0, 0x1c000};
extern "C" const s32 data_ov054_0216c1e4[3] = {0x3000, 0x6000, 0x6000};
const Unk020a47a0 data_ov054_0216c214 = {0, 0xe000, 0x8000, 0xe000, 4, 0, 0xd3, 0xfffe, 0, func_ov000_02098c78};
extern "C" const u16 data_ov054_0216c1c4[2] = {0, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

u16 data_ov054_02171898;
Unk0215d25cFn data_ov054_0217189c = &UnkStruct_0215d25c::func_ov054_0215d7f0;

inline UnkStruct_0215d25c::~UnkStruct_0215d25c() {}

void func_ov054_0215e444(void) {
    func_0200dee0((u8 *) data_0208b168[13], 0);
    func_02009b64();
}

void func_ov054_0215e3a4(void) {
    func_ov000_020a2eec();
    func_0200dee0((u8 *) data_0208b168[13], 0);
    ReleaseAllSlotFiles(gAlternateFileSlots, 0x80);
    if ((u8) (data_02085a20 & 2) != 0) {
        ReleaseAllSlotFiles(data_02086a30, 0x80);
    }
    func_02005a88();
    if ((data_02085acc & 4) == 0) {
        return;
    }
    CombineCourseLowBits(data_02088bdc.mUnk_20, (u8) data_02088bdc.mUnk_28, data_02085a2c);
}

Process *func_ov054_0215e34c(void) {
    return new UnkStruct_0215d25c;
}

BOOL func_ov054_0215e2c4(void) {
    NNSG3dResMdlSet *v1;
    NNSG3dResMdl *v2;
    Unk020207f4A *v3;
    Unk020207f4B *v4;

    Unk02022cb4 *v5 = func_02009c64(0x514, 0);
    if (v5 != 0) {
        v1 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v5);
        NNSG3dResDictEntryHeader *e1 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v1->mDict, v1->mDict.mOfsEntry);
        v2 = OFFSET_PTR(NNSG3dResMdl, v1, *(u32 *) e1->mData);
        v3 = OFFSET_PTR(Unk020207f4A, v2, v2->mOfsMat);
        NNSG3dResDictEntryHeader *e2 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v3->mUnk_04, v3->mUnk_04.mOfsEntry);
        v4 = OFFSET_PTR(Unk020207f4B, v3, *(u32 *) e2->mData);
        data_ov054_02171898 = v4->mUnk_1c;
    }
    func_02009c64(0x513, 0);
    func_02009c64(0x527, 0);
    return TRUE;
}

BOOL UnkStruct_0215d25c::SetCurrentFunc(Unk0215d25cFn *a) {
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

void UnkStruct_0215d25c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov054_0217189c);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_0215d25c::ResolveEnemyContact(UnkStruct_020a4820 *a, ReactiveObject *b) {}

void UnkStruct_0215d25c::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    if (mBehaviorState == 2) {
        return;
    }
    s32 v1 = this->func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        StartDefeatedFlight(0, 0, -0x300, 1);
        RequestStomp(b);
        mOwnerSlot = b->mOwnerSlot;
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    mFacing = IsRightOfOther(b);
    mRotation.mUnk_06 = data_ov000_020c4ec8[mFacing];
}

void UnkStruct_0215d25c::ReactToStomp() {
    func_ov054_0215de14();
    mCollider.RemoveFromColliderList();
}

void UnkStruct_0215d25c::ReactToPowerThreeContact() {
    ReactiveObject::ReactToPowerThreeContact();
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::ReactToGroundPoundDive() {
    ReactiveObject::ReactToGroundPoundDive();
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::ReactToProjectile() {
    mFacing = mContactSide;
    mCollider.RemoveFromColliderList();
    if (mScoreKind == 0) {
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    } else if (mScoreKind == 1) {
        AddScoreAtOffsetUnlessTwoSlots(4, 0, 0x18000, mOwnerSlot);
    }
    StartSoundId(0x70, &mPos);
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(data_ov000_020c4ed4[mFacing], 0x3000, -0x300, 0);
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::ReactToMovingPlayer() {
    ReactiveObject::ReactToMovingPlayer();
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::ReactToPlayerAttack() {
    ReactiveObject::ReactToPlayerAttack();
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::ReactToEnemyContact() {
    ReactiveObject::ReactToEnemyContact();
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::ReactToBlueShellSlide() {
    ReactiveObject::ReactToBlueShellSlide();
    func_ov054_0215de14();
}

s32 UnkStruct_0215d25c::ReactToHazard() {
    ReactiveObject::ReactToHazard();
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::StartKnockedUpward() {
    mCollider.RemoveFromColliderList();
    StartDefeatedFlight(0, 0x2000, -0x300, 0);
    func_ov054_0215de14();
}

void UnkStruct_0215d25c::func_ov054_0215de14() {
    u32 v1 = (u16) (((AdvanceRandomAndSetCaller() & 0x7fff) * 10) >> 15);
    s32 v2;
    if (mUnk_5b4 == 0) {
        if (v1 <= 2) {
            v2 = 4;
        } else if (v1 <= 5) {
            v2 = 5;
        } else if (v1 <= 8) {
            v2 = 6;
        } else {
            v2 = 3;
        }
    } else {
        if (v1 <= 1) {
            v2 = 4;
        } else if (v1 <= 3) {
            v2 = 5;
        } else if (v1 <= 5) {
            v2 = 6;
        } else {
            v2 = 7;
        }
    }
    UnkStruct_02039208 v3(mPos.x, mPos.y + 0x10000, 0);
    func_ov000_0209e49c(&v3, v2, GetCurrentSlotObject()->mOwnerSlot, 0x1000000, 1, 0);
    func_0201293c(0);
}

void UnkStruct_0215d25c::func_ov054_0215dda4(s32 a) {
    if (func_ov054_0215dca0() == -1) {
        mUnk_5b0 = 1;
        mUnk_590 = 0x2000;
        mUnk_57c = 0x2000;
    }
    for (u8 v1 = 0; v1 < 3; v1++) {
        if (mUnk_5a2[v1] == 0) {
            mUnk_5a2[v1] = a;
            return;
        }
    }
}

void UnkStruct_0215d25c::func_ov054_0215dd74() {
    for (u8 v1 = 0; v1 < 3; v1++) {
        if (mUnk_5a2[v1] != 0) {
            mUnk_5a2[v1] = mUnk_5a2[v1] - 1;
        }
    }
}

s32 UnkStruct_0215d25c::func_ov054_0215dcd0() {
    for (s32 v1 = 0; v1 < 3; v1++) {
        if (mUnk_5a2[v1] == 1) {
            if (mUnk_5ae != 0) {
                mUnk_5a2[v1]++;
                return -1;
            }
            mUnk_5a2[v1] = 0;
            if (func_ov054_0215dca0() == -1) {
                mUnk_5b2 = 1;
            }
            return v1;
        }
    }
    return -1;
}

s32 UnkStruct_0215d25c::func_ov054_0215dca0() {
    for (s32 v1 = 0; v1 < 3; v1++) {
        if (mUnk_5a2[v1] != 0) {
            return v1;
        }
    }
    return -1;
}

void UnkStruct_0215d25c::func_ov054_0215dc18() {
    if (mUnk_5b2 == 1) {
        mUnk_57c -= 0x1000;
        if (mUnk_57c <= -0x8000) {
            mUnk_57c = -0x8000;
            mUnk_5b2 = 2;
        }
        mUnk_590 = mUnk_57c;
    } else if (mUnk_5b2 == 2) {
        mUnk_57c += 0x1000;
        if (mUnk_57c >= -0x5000) {
            mUnk_57c = -0x5000;
            mUnk_5b2 = 0;
        }
        mUnk_590 = mUnk_57c;
    }
}

void UnkStruct_0215d25c::func_ov054_0215db94() {
    mFacing = func_ov000_0209acd4(this, &mPos);
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0) {
        return;
    }
    if (data_02085aa4 != 0xfffff) {
        return;
    }
    SlotPlayer *v1 = FindNearestSlotObject(0, 0);
    mFacing = 0;
    if (mPos.x >= (v1->mPos.x & 0xfffff)) {
        mFacing = 1;
    }
}

void UnkStruct_0215d25c::func_ov054_0215db54() {
    if (mUnk_5ae == 0) {
        return;
    }
    if (AdvanceRotationToLimit(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
        mUnk_5ae = 0;
    }
}

BOOL UnkStruct_0215d25c::func_ov054_0215d7f0() {
    s8 v6 = mCurrentFuncStep;
    if (v6 == 0) {
        mUnk_3f4.StartAnimation(0, 0, 0x1000, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_5bc = 0;
        mUnk_5b6 = 0;
        mUnk_598 = 0;
    } else if (v6 != -1) {
        u8 v1 = mFacing;
        func_ov054_0215db94();
        if (v1 != mFacing) {
            mUnk_5ae = 1;
        }
        mUnk_592 = mUnk_592 + 1;
        if ((mUnk_592 & 0x40) != 0) {
            mVelocity.x = 0x300;
        } else {
            mVelocity.x = -0x300;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_5ba == 0) {
            if (mUnk_1d0.func_ov000_020a917c() != 0) {
                mVelocity.y = 0;
                if (mUnk_594 == 0) {
                    mUnk_594 = ((func_ov000_0209a0e8() >> 16) & 0x3e) + 0xc0;
                    s32 v2 = 0;
                    if (mUnk_58c != 0) {
                        v2 = 2;
                    } else {
                        s32 v3 = mPos.y;
                        if (mUnk_588 > v3) {
                            v2 = 1;
                        }
                        if (mUnk_588 <= v3 && mUnk_584 >= v3) {
                            v2 = 1;
                        }
                    }
                    mVelocity.y = data_ov054_0216c1e4[v2];
                    mUnk_5ba = data_ov054_0216c1cc[v2];
                }
            }
            mUnk_1d0.func_01ffe778(0, 0);
            if (TryCreateEmittersAtEndPos(&mPos) != 0) {
                func_v55();
            }
        }
        if (mUnk_5b6 == 0) {
            if (mUnk_598 == 0) {
                mUnk_5b8 = 1;
                if (((AdvanceRandomAndSetCaller() & 0x7fff) * 3) >> 15 != 0) {
                    mUnk_5b8 = 3;
                }
                mUnk_5b6 = 1;
            }
        } else if (mUnk_5b6 == 1) {
            if (mUnk_598 == 0) {
                if (mUnk_5ae == 0) {
                    func_ov054_0215dda4(0x10);
                    mUnk_5b6 = 2;
                }
            }
        } else if (mUnk_5b6 == 2) {
            mUnk_598 = 0xc;
        } else if (mUnk_5b6 == 3) {
            if (mUnk_598 == 0) {
                mUnk_5b8 = mUnk_5b8 - 1;
                if (mUnk_5b8 == 0) {
                    mUnk_5b6 = 0;
                    mUnk_598 = 0x80;
                } else {
                    mUnk_5b6 = 1;
                    mUnk_598 = 0x10;
                }
            }
        }
        mUnk_570.mUnk_06 = data_ov054_0216c1c8[mFacing];
        if (func_ov054_0215dcd0() != -1) {
            UnkStruct_02039208 v4 = mUnk_560;
            UnkStruct_02039208 v5(0x1000, 0x1000, 0x1000);
            AddModelProjectileWithRotation(1, &v4, 0, mFacing | 0x10, &v5, 0);
            mUnk_5b6 = 3;
            StartSoundId(0x135, &mPos);
        }
        func_ov054_0215db54();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_0215d25c::func_ov054_0215d7e8(void *a) {
    mUnk_3f4.mRenderObject.mPtrUser = a;
}

void func_ov054_0215d77c(NNSG3dRS *a) {
    if (a->mC[1] != 2) {
        return;
    }
    UnkStruct_0215d25c *v1 = (UnkStruct_0215d25c *) a->mRenderObj->mPtrUser;
    if (v1 == 0) {
        return;
    }
    if (v1->mUnk_5b0 == 0) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    WriteRotationMatrixY(&data_0208b6e8, v1->mUnk_590);
    CopyMatrix(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
}

void UnkStruct_0215d25c::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.SetRenderObjectCallback(a, 0, 6, 2);
}

s32 UnkStruct_0215d25c::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x514);
    void *v2 = FindSlotFileData(0x513);
    if (mUnk_3f4.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_4bc.InitModelRenderObject(FindSlotFileData(0x527), 0, 0) != 0;
}

s32 UnkStruct_0215d25c::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    mUnk_5b4 = v1 & 0xf;
    mUnk_58c = (v1 >> 8) & 0xf;
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    SetRenderObjectCallback(func_ov054_0215d77c);
    func_ov054_0215d7e8(this);
    mUnk_584 = mPos.y + 0x10000;
    mUnk_588 = mPos.y - 0x10000;
    func_ov054_0215db94();
    mRotation.mUnk_06 = data_ov000_020c4ec8[mFacing];
    mUnk_570.mUnk_04 = 0;
    mUnk_570.mUnk_06 = 0;
    mUnk_570.mUnk_08 = 0;
    mUnk_5ae = 0;
    mUnk_590 = 0;
    mUnk_57c = 0;
    mUnk_5b0 = 0;
    mUnk_5b2 = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_1d0.SetBoundsFromObject(this, &data_ov054_0216c1f0, &data_ov054_0216c1fc, &data_ov054_0216c208, 0);
    mCollider.SetupCollider(this, &data_ov054_0216c214, 0);
    mCollider.AddToColliderList();
    mEndBoundsSize.mUnk_04 = 0x10;
    mEndBoundsSize.mUnk_08 = 0x28;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0xe;
    mViewBoundsSize.mUnk_04 = 0x10;
    mViewBoundsSize.mUnk_08 = 0x28;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0xe000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = -0x1000;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_59a = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mScoreKind = 1;
    mUnk_594 = 0x78;
    SetCurrentFunc(&data_ov054_0217189c);
    return TRUE;
}

BOOL UnkStruct_0215d25c::AdvanceNormalState() {
    if (mUnk_594 != 0) {
        mUnk_594--;
    }
    if (mUnk_5ba != 0) {
        mUnk_5ba--;
    }
    if (mUnk_598 != 0) {
        mUnk_598--;
    }
    func_ov054_0215dd74();
    AdvanceCurrentFuncOrDefault();
    func_ov054_0215dc18();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void UnkStruct_0215d25c::func_v67() {
    NNSG3dResMatData *v1 = mUnk_3f4.func_0201980c(0);
    u16 v2 = data_ov054_0216c1c4[mUnk_59a];
    v1->mTexPlttBase = v2 + data_ov054_02171898;
}

void UnkStruct_0215d25c::RefreshNodePositionsAfterDraw() {
    mUnk_3f4.TryGetNodePosition(2, &mUnk_550);
    mUnk_560.x = mUnk_550.x;
    mUnk_560.y = mUnk_550.y;
    mUnk_560.z = mUnk_550.z;
    if (func_ov054_0215dca0() == -1) {
        return;
    }
    mUnk_560.x += data_ov054_0216c1d4[mFacing];
    mUnk_560.y += 0x10000;
    mUnk_560.z += data_ov054_0216c1dc[mFacing];
    UnkStruct_020391f8 v1 = mUnk_570;
    func_02044814(&data_0208b6e8, mUnk_560.x, mUnk_560.y, mUnk_560.z);
    func_02044888(&data_0208b6e8, v1.mUnk_06);
    func_020448b4(&data_0208b6e8, v1.mUnk_04);
    func_0204485c(&data_0208b6e8, v1.mUnk_08);
    mUnk_4bc.mUnk_60 = data_0208b6e8;
    mUnk_4bc.DrawWithScale(&mScale);
}
