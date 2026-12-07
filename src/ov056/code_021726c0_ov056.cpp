#include "ov056/code_021726c0_ov056.h"
#include "main/code_020119e8.h"
#include "autoload_2/code_0204c568.h"
#include "ov056/unk_types.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "ov010/code_020e6320.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline Unk021726c0Fn func_ov056_021726c0_inline1() {
    return &UnkStruct_ov056_021726c0::func_ov056_021730c0;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *func_ov056_02173c40(void) {
    return new UnkStruct_ov056_021726c0;
}

Process *func_ov056_02173bd8(void) {
    return new UnkStruct_02173c9c;
}

Process *func_ov056_02173b70(void) {
    return new UnkStruct_02173d5c;
}

BOOL AllKindsLoadFilesAndTexPlttBase(void) {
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
        data_ov056_02175940 = v4->mUnk_1c;
    }
    func_02009c64(0x513, 0);
    func_02009c64(0x4db, 0);
    func_02009c64(0x527, 0);
    return TRUE;
}

BOOL UnkStruct_ov056_021726c0::SetCurrentFunc(Unk021726c0Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void UnkStruct_ov056_021726c0::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov056_02175944);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_ov056_021726c0::ResolveEnemyContact(UnkStruct_020a4820 *a, ReactiveObject *b) {}

void UnkStruct_ov056_021726c0::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    if (mBehaviorState == 2) {
        return;
    }
    s32 v1 = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        StartDefeatedFlight(0, 0, -0x300, 1);
        RequestStomp(b);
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

void UnkStruct_ov056_021726c0::ReactToStomp() {
    mCollider.func_ov000_020a4658();
}

void UnkStruct_ov056_021726c0::func_ov056_02173880(s32 a) {
    if (func_ov056_0217377c() == -1) {
        mUnk_5a2 = 1;
        mUnk_580 = 0x2000;
        mUnk_57c = 0x2000;
    }
    for (u8 v1 = 0; v1 < 3; v1++) {
        if (mUnk_594[v1] == 0) {
            mUnk_594[v1] = a;
            mUnk_59a[v1] = mUnk_58e;
            return;
        }
    }
}

void UnkStruct_ov056_021726c0::func_ov056_02173850() {
    for (u8 v1 = 0; v1 < 3; v1++) {
        if (mUnk_594[v1] != 0) {
            mUnk_594[v1] = mUnk_594[v1] - 1;
        }
    }
}

s32 UnkStruct_ov056_021726c0::func_ov056_021737ac() {
    for (s32 v1 = 0; v1 < 3; v1++) {
        if (mUnk_594[v1] == 1) {
            if (mUnk_5a0 != 0) {
                mUnk_594[v1]++;
                return -1;
            }
            mUnk_594[v1] = 0;
            if (func_ov056_0217377c() == -1) {
                mUnk_5a4 = 1;
            }
            return v1;
        }
    }
    return -1;
}

s32 UnkStruct_ov056_021726c0::func_ov056_0217377c() {
    for (s32 v1 = 0; v1 < 3; v1++) {
        if (mUnk_594[v1] != 0) {
            return v1;
        }
    }
    return -1;
}

void UnkStruct_ov056_021726c0::func_ov056_021736f4() {
    if (mUnk_5a4 == 1) {
        mUnk_57c -= 0x1000;
        if (mUnk_57c <= -0x8000) {
            mUnk_57c = -0x8000;
            mUnk_5a4 = 2;
        }
        mUnk_580 = mUnk_57c;
    } else if (mUnk_5a4 == 2) {
        mUnk_57c += 0x1000;
        if (mUnk_57c >= -0x5000) {
            mUnk_57c = -0x5000;
            mUnk_5a4 = 0;
        }
        mUnk_580 = mUnk_57c;
    }
}

void UnkStruct_ov056_021726c0::func_ov056_021736b4() {
    if (mUnk_5a0 == 0) {
        return;
    }
    if (AdvanceRotationToLimit(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
        mUnk_5a0 = 0;
    }
}

BOOL UnkStruct_ov056_021726c0::func_ov056_0217336c() {
    s8 v6 = mCurrentFuncStep;
    if (v6 == 0) {
        mUnk_3f4.StartAnimation(0, 0, 0x1000, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_5aa = 0;
        mUnk_5a6 = 0;
        mUnk_58a = 0;
    } else if (v6 != -1) {
        u8 v1 = mFacing;
        mFacing = func_ov000_0209acd4(this, &mPos);
        if (v1 != mFacing) {
            mUnk_5a0 = 1;
        }
        mUnk_582 = mUnk_582 + 1;
        if ((mUnk_582 & 0x40) != 0) {
            mVelocity.x = 0x300;
        } else {
            mVelocity.x = -0x300;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_584 == 0) {
            if (mUnk_1d0.func_ov000_020a917c() != 0) {
                mVelocity.y = 0;
                if (mUnk_586 == 0) {
                    mUnk_586 = (func_ov000_0209a0e8() >> 16 & 0x3e) + 0xc0;
                    s32 v2 = -mPos.y & 0xfffff;
                    u8 v3;
                    if (v2 < 0x80000) {
                        v3 = 0;
                    } else if (v2 >= 0xe0000) {
                        v3 = 1;
                    } else {
                        v3 = func_ov000_0209a0e8() >> 16 & 1;
                    }
                    mVelocity.y = data_ov056_021752b8[v3];
                    mUnk_584 = data_ov056_02175298[v3];
                }
            }
            mUnk_1d0.func_01ffe778(0, 0);
        }
        if (mUnk_5a6 == 0) {
            if (mUnk_58a == 0) {
                mUnk_5a8 = 1;
                if (((AdvanceRandomAndSetCaller() & 0x7fff) * 3) >> 15 != 0) {
                    mUnk_5a8 = 3;
                }
                mUnk_5a6 = 1;
            }
        } else if (mUnk_5a6 == 1) {
            if (mUnk_58a == 0) {
                if (mUnk_5a0 == 0) {
                    func_ov056_02173880(0x10);
                    mUnk_5a6 = 2;
                }
            }
        } else if (mUnk_5a6 == 2) {
            mUnk_58a = 0xc;
        } else if (mUnk_5a6 == 3) {
            if (mUnk_58a == 0) {
                mUnk_5a8 = mUnk_5a8 - 1;
                if (mUnk_5a8 == 0) {
                    mUnk_5a6 = 0;
                    mUnk_58a = 0x50;
                } else {
                    mUnk_5a6 = 1;
                    mUnk_58a = 0x10;
                }
            }
        }
        mUnk_570.mUnk_06 = data_ov056_0217529c[mFacing];
        if (func_ov056_021737ac() != -1) {
            UnkStruct_02039208 v4 = mUnk_560;
            UnkStruct_02039208 v5(0x1000, 0x1000, 0x1000);
            AddModelProjectileWithRotation(1, &v4, 0, mFacing, &v5, 0);
            StartSoundId(0x135, &mPos);
            mUnk_5a6 = 3;
        }
        func_ov056_021736b4();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov056_021726c0::func_ov056_021730c0() {
    s8 v6 = mCurrentFuncStep;
    if (v6 == 0) {
        mUnk_3f4.StartAnimation(0, 0, 0x1000, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_590 = 0;
        mUnk_592 = 0;
        mUnk_5aa = 0x90;
        mUnk_588 = func_ov000_0209a0e8() >> 16;
    } else if (v6 != -1) {
        u8 v1 = mFacing;
        u8 v2 = 0;
        mFacing = func_ov000_0209acd4(this, &mPos);
        if (v1 != mFacing) {
            mUnk_5a0 = 1;
        }
        mUnk_582 = mUnk_582 + 1;
        if ((mUnk_582 & 0x40) != 0) {
            mVelocity.x = 0x300;
        } else {
            mVelocity.x = -0x300;
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
            v2++;
        }
        mUnk_1d0.func_01ffe778(0, 0);
        mUnk_5aa = mUnk_5aa + 1;
        if (mUnk_5aa >= 0xa0) {
            mUnk_5aa = 0;
            if ((func_ov000_0209a0e8() >> 16 & 0x80) != 0) {
                mFirstTimer = 0x50;
            } else {
                mFirstTimer = 0x30;
            }
            mVelocity.x = 0;
        }
        if (mFirstTimer != 0 && mFirstTimer == 0x20) {
            if ((func_ov000_0209a0e8() >> 16 & 0x80) == 0) {
                if (v2 != 0) {
                    mVelocity.y = 0x3800;
                }
            }
        }
        if (mFirstTimer < 0x40 && (mFirstTimer & 0x3f) == 0x1f) {
            if (mUnk_5a0 == 0) {
                func_ov056_02173880(8);
            }
        }
        if (mFirstTimer != 0 || mUnk_592 != 0) {
            if (v2 != 0) {
                mUnk_592 = 0;
            }
        } else {
            mUnk_588 = mUnk_588 + 1;
            if ((mUnk_588 & 0x1f) == 0) {
                if ((func_ov000_0209a0e8() >> 16 & 1) != 0) {
                    if (v2 != 0) {
                        mUnk_592 = mUnk_592 + 1;
                        mVelocity.y = 0x2800;
                        mVelocity.x = 0;
                    }
                }
            }
        }
        if (func_ov056_021737ac() != -1) {
            UnkStruct_02039208 v3 = mUnk_560;
            v3.AddKindThreeProjectile(mFacing);
            StartSoundId(0x168, &mPos);
        }
        func_ov056_021736b4();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_ov056_021726c0::func_ov056_02173090() {
    if (mSecondTimer == 0) {
        mUnk_590 = mUnk_590 + 1;
        mSecondTimer = 0x40;
    }
    mVelocity.x = 0;
}

void UnkStruct_ov056_021726c0::func_ov056_02173000(s32 a) {
    mVelocity.x = a;
    if (mUnk_5aa == 0) {
        if ((func_ov000_0209a0e8() >> 16 & 0x80) != 0) {
            mVelocity.y = 0x3000;
        }
    }
    if (mSecondTimer == 0) {
        mUnk_590 = mUnk_590 + 1;
        mSecondTimer = 0x10;
    }
    u16 v1 = mUnk_588 & 0xbf;
    mUnk_588++;
    if (v1 == 0x1f) {
        if (mUnk_5a0 == 0) {
            func_ov056_02173880(0x10);
        }
    }
}

BOOL UnkStruct_ov056_021726c0::func_ov056_02172e18() {
    s8 v4 = mCurrentFuncStep;
    if (v4 == 0) {
        mUnk_3f4.StartAnimation(0, 0, 0x1000, 0);
        mUnk_590 = (func_ov000_0209a0e8() >> 16) & 3;
        mUnk_588 = 0;
        mUnk_5aa = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v4 != -1) {
        mUnk_5aa = mUnk_5aa + 1;
        if ((mUnk_5aa & 0xf) == 0) {
            u8 v1 = mFacing;
            mFacing = func_ov000_0209acd4(this, &mPos);
            if (v1 != mFacing) {
                mUnk_5a0 = 1;
            }
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        mUnk_1d0.func_01ffe778(0, 0);
        if (mUnk_590 == 1) {
            func_ov056_02173000(0x800);
        } else if (mUnk_590 == 3) {
            func_ov056_02173000(-0x800);
        } else {
            func_ov056_02173090();
        }
        mUnk_590 = mUnk_590 & 3;
        if (func_ov056_021737ac() != -1) {
            UnkStruct_02039208 v2 = mUnk_560;
            UnkStruct_02039208 v3(0x1000, 0x1000, 0x1000);
            AddModelProjectileWithDirection(0, &v2, 0, mFacing, (s32) &v3);
        }
        mUnk_570.mUnk_08 = data_ov056_02175294[mFacing];
        func_ov056_021736b4();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_ov056_021726c0::func_ov056_02172e10(void *a) {
    mUnk_3f4.mRenderObject.mPtrUser = a;
}

void AllKindsWriteNodeRotationY(NNSG3dRS *a) {
    if (a->mC[1] != 2) {
        return;
    }
    UnkStruct_ov056_021726c0 *v1 = (UnkStruct_ov056_021726c0 *) a->mRenderObj->mPtrUser;
    if (v1 == 0) {
        return;
    }
    if (v1->mUnk_5a2 == 0) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    WriteRotationMatrixY(&data_0208b6e8, v1->mUnk_580);
    CopyMatrix(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
}

void UnkStruct_ov056_021726c0::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.SetRenderObjectCallback(a, 0, 6, 2);
}

s32 UnkStruct_ov056_021726c0::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x514);
    void *v2 = FindSlotFileData(0x513);
    if (mUnk_3f4.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_58e == 2) {
        if (mUnk_4bc.InitModelRenderObject(FindSlotFileData(0x4db), 0, 0) == 0) {
            return FALSE;
        }
    }
    if (mUnk_58e == 0) {
        if (mUnk_4bc.InitModelRenderObject(FindSlotFileData(0x527), 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 UnkStruct_ov056_021726c0::TryInitOnCreate() {
    if (mKindNumber == 0x44) {
        mUnk_58e = 0;
    } else if (mKindNumber == 0x58) {
        mUnk_58e = 1;
    } else {
        mUnk_58e = 2;
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    SetRenderObjectCallback(AllKindsWriteNodeRotationY);
    func_ov056_02172e10(this);
    mFacing = func_ov000_0209acd4(this, &mPos);
    mRotation.mUnk_06 = data_ov000_020c4ec8[mFacing];
    mUnk_570.mUnk_04 = 0;
    mUnk_570.mUnk_06 = 0;
    mUnk_570.mUnk_08 = 0;
    mUnk_5a0 = 0;
    mUnk_580 = 0;
    mUnk_57c = 0;
    mUnk_5a2 = 0;
    mUnk_5a4 = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_1d0.SetBoundsFromObject(this, &data_ov056_021752c0, 0, &data_ov056_021752cc, 0);
    mCollider.func_ov000_020a47a0(this, &data_ov056_021752d8, 0);
    mCollider.func_ov000_020a46bc();
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0xe000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = -0x1000;
    mEndBoundsSize.mUnk_04 = 0x10;
    mEndBoundsSize.mUnk_08 = 0x28;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0xe;
    mViewBoundsSize.mUnk_04 = 0x10;
    mViewBoundsSize.mUnk_08 = 0x28;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_58c = mUnk_58e;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mScoreKind = 1;
    if (mUnk_58e == 0) {
        SetCurrentFunc(&data_ov056_02175944);
    } else if (mUnk_58e == 1) {
        SetCurrentFunc(&data_ov056_02175954);
    } else {
        s16 a = data_ov056_02175294[mFacing];
        mUnk_570.mUnk_04 = 0;
        mUnk_570.mUnk_06 = 0x4000;
        mUnk_570.mUnk_08 = a;
        SetCurrentFunc(&data_ov056_0217594c);
    }
    return TRUE;
}

BOOL UnkStruct_ov056_021726c0::AdvanceNormalState() {
    if (mUnk_584 != 0) {
        mUnk_584--;
    }
    if (mUnk_586 != 0) {
        mUnk_586--;
    }
    if (mUnk_58a != 0) {
        mUnk_58a--;
    }
    func_ov056_02173850();
    AdvanceCurrentFuncOrDefault();
    func_ov056_021736f4();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void UnkStruct_ov056_021726c0::func_v67() {
    NNSG3dResMatData *v1 = mUnk_3f4.func_0201980c(0);
    u16 v2 = data_ov056_021752a0[mUnk_58c];
    v1->mTexPlttBase = v2 + data_ov056_02175940;
}

void UnkStruct_ov056_021726c0::RefreshNodePositionsAfterDraw() {
    mUnk_3f4.TryGetNodePosition(2, &mUnk_550);
    mUnk_560.x = mUnk_550.x;
    mUnk_560.y = mUnk_550.y;
    mUnk_560.z = mUnk_550.z;
    if (mUnk_58e == 0) {
        if (func_ov056_0217377c() == -1) {
            return;
        }
        mUnk_560.x += data_ov056_021752a8[mFacing];
        mUnk_560.y += 0x10000;
        mUnk_560.z += data_ov056_021752b0[mFacing];
        UnkStruct_020391f8 v1 = mUnk_570;
        func_02044814(&data_0208b6e8, mUnk_560.x, mUnk_560.y, mUnk_560.z);
        func_02044888(&data_0208b6e8, v1.mUnk_06);
        func_020448b4(&data_0208b6e8, v1.mUnk_04);
        func_0204485c(&data_0208b6e8, v1.mUnk_08);
        mUnk_4bc.mUnk_60 = data_0208b6e8;
        mUnk_4bc.DrawWithScale(&mScale);
    } else if (mUnk_58e == 2) {
        if (func_ov056_0217377c() == -1) {
            return;
        }
        UnkStruct_020391f8 v2 = mUnk_570;
        func_02044814(&data_0208b6e8, mUnk_560.x, mUnk_560.y, mUnk_560.z);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        ConcatTranslationMatrix(&data_0208b6e8, 0, 0x8000, 0);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        ConcatTranslationMatrix(&data_0208b6e8, 0, -0x8000, 0);
        mUnk_4bc.mUnk_60 = data_0208b6e8;
        mUnk_4bc.DrawWithScale(&mScale);
    }
}

const s16 data_ov056_0217529c[2] = {0, -0x8000};
const s16 data_ov056_02175294[2] = {0x2000, -0x2000};
const u16 data_ov056_02175298[2] = {0x28, 0x20};
const u16 data_ov056_021752a0[4] = {0, 2, 4, 0};
const s32 data_ov056_021752a8[2] = {-0x4000, -0x4000};
const s32 data_ov056_021752b8[2] = {0x3000, 0x6000};
u16 data_ov056_02175940;
static inline Unk021726c0Fn func_ov056_0217336c_inline();

static inline Unk021726c0Fn func_ov056_02172e18_inline() {
    return &UnkStruct_ov056_021726c0::func_ov056_02172e18;
}

Unk021726c0Fn data_ov056_02175944 = func_ov056_0217336c_inline();
Unk021726c0Fn data_ov056_02175954 = func_ov056_021726c0_inline1();

static inline Unk021726c0Fn func_ov056_0217336c_inline() {
    return &UnkStruct_ov056_021726c0::func_ov056_0217336c;
}

Unk021726c0Fn data_ov056_0217594c = func_ov056_02172e18_inline();
const s32 data_ov056_021752b0[2] = {0x10000, 0};
const Unk0216c014 data_ov056_021752c0 = {0, 0, 0};
const Unk0216c014 data_ov056_021752cc = {0, 0x8000, 0x8000};
const Unk020a47a0 data_ov056_021752d8 = {0, 0xe000, 0x8000, 0xe000, 4, 0, 0xd3, 0xfffe, 0, func_ov000_02098c78};
Unk0204c9a4W data_ov056_02175490 = {{func_ov056_02173b70, 0x59, 0x70}, AllKindsLoadFilesAndTexPlttBase};
Unk0204c9a4W data_ov056_02175478 = {{func_ov056_02173c40, 0x44, 0x50}, AllKindsLoadFilesAndTexPlttBase};
Unk0204c9a4W data_ov056_02175484 = {{func_ov056_02173bd8, 0x58, 0x6f}, AllKindsLoadFilesAndTexPlttBase};
