#include "ov025/code_0213f074_ov025.h"
#include "ov025/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_02021d78.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"

inline Vector::Vector() {}

ProcessKindRecord data_ov025_02141bb8 = {{func_ov025_02140c70, 0x8f, 0xa6}, LoadGessoFiles};
ProcessKindRecord data_ov025_02141ba0 = {{func_ov025_02140ba4, 0x90, 0xa7}, LoadGessoFiles};
ProcessKindRecord gGessoRecord = {{CreateGesso, 0x91, 0xa8}, LoadGessoFiles};
const TileBoundsRecord data_ov025_021414bc = {0x0, 0x0, 0x8000};
const TileBoundsRecord data_ov025_021414c8 = {0x0, 0x0, -0x8000};
const TileBoundsRecord data_ov025_021414d4 = {0x0, 0x8000, 0x0};

const ColliderParams data_ov025_02141508 = {0, 0, 0x8000, 0x8000, 4, 0, 0x83, 0xfffe, 0, ResolveGessoContact};
const s32 data_ov025_021414f4[] = {0x8000, 0x4000, 0x4000, 0x4000, 0x4000};
const s32 data_ov025_021414e0[] = {0x8000, 0x4000, 0x4000, 0x4000, 0x4000};

Process *func_ov025_02140c70(void) {
    return new Gesso;
}

Process *func_ov025_02140ba4(void) {
    return new Gesso;
}

Process *CreateGesso(void) {
    return new Gesso;
}

void Gesso::UpdateVerticalVelocityToTarget() {
    s32 v1 = mVelocity.y;
    s32 v2 = mTargetVelocity.y;
    if (v1 < v2) {
        v1 = v1 + mVerticalAcceleration;
        if (v1 > v2) {
            v1 = v2;
        }
    } else if (v1 > v2) {
        v1 = v1 - mVerticalAcceleration;
        if (v1 < v2) {
            v1 = v2;
        }
    }
    mVelocity.y = v1;
}

BOOL LoadGessoFiles(void) {
    func_02009c64(FILE_ENEMY_GESSO_NSBMD, 0);
    func_02009c64(FILE_ENEMY_GESSO_NSBCA, 0);
    return TRUE;
}

s32 Gesso::TryCreateModelsOrLocateTexture() {
    for (s32 i = 0; i < mUnk_104e; i++) {
        NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_GESSO_NSBMD);
        NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_GESSO_NSBCA);
        if (mUnk_3f4[i].TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL Gesso::SetCurrentFunc(Unk0213f074Fn newFunc, s32 b) {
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

void Gesso::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL Gesso::func_ov025_02140728(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4[0].StartAnimation(1, 0x40000000, 0x800, 0);
        mScale.x = 0;
        mScale.y = 0;
        mScale.z = 0;
        mUnk_1048 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if ((mFlagMask & gFlags) != 0) {
            if (mVisible == 0) {
                mVisible = 1;
                Vector v1(mPos.x + mCenterOffset.x, mPos.y + mCenterOffset.y, 0x200000);
                func_02022244(v1);
            }
            mUnk_1048 += 0x100;
            s32 v2 = mUnk_1048;
            if (v2 >= 0x1000) {
                mUnk_1048 = 0x1000;
                v2 = mUnk_1048;
                mScale.x = v2;
                mScale.y = v2;
                mScale.z = v2;
                SetupAndAddColliders();
                SetCurrentFunc(&Gesso::func_ov025_021404c0, 0);
                return TRUE;
            }
            mScale.x = v2;
            mScale.y = v2;
            mScale.z = v2;
        }
        mUnk_3f4[0].mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Gesso::func_ov025_021404c0(s32 a) {
    Vector v1;
    if (mCurrentFuncStep == 0) {
        mUnk_3f4[0].StartAnimation(1, 0x40000000, 0x800, 0);
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x800;
        mTargetVelocity.z = 0;
        mUnk_104f = 0x12;
        mUnk_1050 = 0;
        mUnk_1054 = 0x20;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_1056 != 0) {
            mUnk_3f4[0].mFrameIndexCounter.AdvanceFrame();
            return TRUE;
        }
        ApproachTargetVelocityX();
        UpdateVerticalVelocityToTarget();
        AdvancePosByVelocity();
        if (mMainTileContact.RefreshTopContactFlags(0) != 0) {
            if (mUnk_1050 == 0) {
                mUnk_3f4[0].StartAnimation(2, 0x40000000, 0x800, 0);
            }
        }
        mUnk_1050 = mMainTileContact.mContactFlags & 0x1f40;
        mMainTileContact.RefreshSideContactFlags(0, 0);
        if (mVelocity.x == 0 && mVelocity.y == -0x800) {
            if (mUnk_104f != 0) {
                mUnk_104f = mUnk_104f - 1;
            } else {
                if (mUnk_1050 != 0) {
                    if (mUnk_1054 != 0) {
                        mUnk_1054 = mUnk_1054 - 1;
                    }
                } else {
                    mUnk_1054 = 0x20;
                }
                s32 v2;
                SlotPlayer *v3 = FindNearestSlotObject(0, &v2);
                {
                    Vector v4 = func_ov011_0212bbdc(v3);
                    v1.x = v4.x;
                    v1.y = v4.y;
                    v1.z = v4.z;
                }
                s32 v5 = v2;
                if (v5 < 0) {
                    v5 = -v5;
                }
                if ((v5 < 0x30 && mUnk_1050 != 0 && mUnk_1054 == 0) || mPos.y < v1.y + 0x10000) {
                    SetCurrentFunc(&Gesso::func_ov025_021402fc, 0);
                    return TRUE;
                }
            }
        }
        mUnk_3f4[0].mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

static inline BOOL func_0213f5fc_inline(s32 a, s32 b) {
    return a == b;
}

BOOL Gesso::func_ov025_021402fc(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_1055 = mUnk_1055 + 1;
        mUnk_3f4[0].StartAnimation(0, 0x40000000, 0x800, 0);
        u32 v1;
        SlotPlayer *v2 = FindNearestSlotObject(&v1, 0);
        if ((mUnk_08 & 1) != 0) {
            mFacing = v2->mFacing;
        } else if (mUnk_1055 <= 2) {
            mFacing = (v1 & 0x80000000) >> 31;
        } else {
            mUnk_1055 = 0;
            mFacing = ((AdvanceRandomAndSetCaller() & 0x7fff) << 1) >> 15;
        }
        mTargetVelocity.x = data_ov000_020c4ec4[mFacing] * 0x2400;
        mTargetVelocity.y = 0x2400;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_1056 != 0) {
            mUnk_3f4[0].mFrameIndexCounter.AdvanceFrame();
            return TRUE;
        }
        ApproachTargetVelocityX();
        UpdateVerticalVelocityToTarget();
        AdvancePosByVelocity();
        mMainTileContact.RefreshContactFlags(0);
        mMainTileContact.RefreshSideContactFlags(0, 0);
        s32 v3 = mVelocity.y;
        if (v3 <= 0 && mTargetVelocity.y == -0x800) {
            SetCurrentFunc(&Gesso::func_ov025_021404c0, 0);
            return TRUE;
        }
        if (v3 == 0x2400) {
            mTargetVelocity.x = 0;
            mTargetVelocity.y = -0x800;
            mTargetVelocity.z = 0;
        }
        mUnk_3f4[0].mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

void Gesso::SetupAndAddColliders() {
    for (s32 i = 0; i < mUnk_104e; i++) {
        mUnk_744 = data_ov025_02141508;
        mUnk_744.mHalfWidth = data_ov025_021414f4[i];
        mUnk_744.mHalfHeight = data_ov025_021414e0[i];
        if (i != 0) {
            mUnk_744.mCategory = 5;
            mUnk_744.mCategoryMask = mUnk_744.mCategoryMask | 0x10;
        }
        mUnk_760[i].SetupCollider(this, &mUnk_744, 0);
        mUnk_760[i].mUnk_9c = i;
        mUnk_760[i].AddToColliderList();
    }
}

void Gesso::func_ov025_02140004() {
    mMainTileContact.SetBoundsFromObject(this, &data_ov025_021414c8, &data_ov025_021414bc, &data_ov025_021414d4, 0);
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x6000;
    mCenterOffset.z = 0;
    mSpeedPerCall = 0x200;
    mVerticalAcceleration = 0x200;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = 0;
    mTargetVelocity.z = 0;
    for (s32 i = 0; i < 0x30; i++) {
        mUnk_ae0[i].x = mPos.x;
        mUnk_ae0[i].y = mPos.y;
        mUnk_ae0[i].z = mPos.z;
    }
    s32 k;
    s32 j;
    for (j = 0; j < 0x30; j++) {
        mUnk_ea0[j] = 1;
        mUnk_de0[j] = 0;
    }
    for (k = 0; k < 0x30; k++) {
        mUnk_f60[k] = mRotation.mAngleZ;
    }
    if (mVisible != 0) {
        SetupAndAddColliders();
    }
    u8 v1;
    if (mKindNumber == 0x91) {
        v1 = mUnk_104e;
        mUnk_104e = 5;
    }
    for (s32 i = 0; i < mUnk_104e; i++) {
        if (i != 0) {
            u8 v2 = 0x28 - ((i - 1) << 3);
            mUnk_1038[i] = v2;
            mUnk_103d[i] = v2;
            mUnk_1042[i] = v2;
        } else {
            mUnk_1038[i] = 0;
            mUnk_103d[i] = 0;
            mUnk_1042[i] = 0;
        }
    }
    if (mKindNumber == 0x91) {
        mUnk_104e = v1;
    }
    mUnk_1055 = 0;
    mUnk_105a = 0;
    mUnk_104c = 0x3f;
}

s32 Gesso::TryInitOnCreate() {
    s32 v1;
    if (mKindNumber == 0x8f) {
        mUnk_104e = 1;
        v1 = 0x60;
    } else {
        mUnk_104e = 5;
        v1 = 0xe0;
    }
    if (TryCreateFittedHeap(v1, data_0208b720) == 0) {
        return FALSE;
    }
    if (mKindNumber == 0x91) {
        mUnk_104e = 3;
    }
    if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & gFlags) == 0) {
            mVisible = 0;
        }
    }
    func_ov025_02140004();
    func_ov025_0213fc84();
    if (mVisible != 0) {
        SetCurrentFunc(&Gesso::func_ov025_021404c0, 0);
    } else {
        SetCurrentFunc(&Gesso::func_ov025_02140728, 0);
    }
    return TRUE;
}

void Gesso::IncrementHistoryIndices() {
    for (s32 i = 0; i < mUnk_104e; i++) {
        mUnk_1038[i] = mUnk_1038[i] + 1;
        if (mUnk_1038[i] >= 0x30) {
            mUnk_1038[i] = 0;
        }
        mUnk_103d[i] = mUnk_103d[i] + 1;
        if (mUnk_103d[i] >= 0x30) {
            mUnk_103d[i] = 0;
        }
        mUnk_1042[i] = mUnk_1042[i] + 1;
        if (mUnk_1042[i] >= 0x30) {
            mUnk_1042[i] = 0;
        }
    }
}

void Gesso::func_ov025_0213fcd0() {
    UnkStruct_02003080 *v1 = &mUnk_ae0[mUnk_1038[0]];
    s32 a;
    v1->x = mPos.x;
    v1->y = mPos.y;
    v1->z = mPos.z;
    mUnk_ea0[mUnk_103d[0]] = mUnk_3f4[0].mAnimationIndex;
    mUnk_de0[mUnk_103d[0]] = mUnk_3f4[0].mFrameIndexCounter.mFramePosition;
    for (s32 i = 0; i < mUnk_104e; i++) {
        mUnk_760[i].func_ov000_020a4714();
        UnkStruct_02003080 *v2 = &mUnk_ae0[mUnk_1038[i]];
        mUnk_fc0[i].x = v2->x;
        mUnk_fc0[i].y = v2->y;
        mUnk_fc0[i].z = v2->z;
        mUnk_1024[i] = mUnk_ea0[mUnk_103d[i]];
        mUnk_1010[i] = mUnk_de0[mUnk_103d[i]];
        a = mUnk_fc0[i].y - mUnk_fc0[0].y;
        mUnk_760[i].mParams.mOffsetX = mUnk_fc0[i].x - mUnk_fc0[0].x;
        mUnk_760[i].mParams.mOffsetY = a;
        mUnk_3f4[i].StartAnimation(mUnk_1024[i], 0x40000000, 0x800, 0);
        mUnk_3f4[i].mFrameIndexCounter.mFramePosition = mUnk_1010[i];
    }
}

void Gesso::func_ov025_0213fc84() {
    u8 v1;
    if (mKindNumber == 0x91) {
        v1 = mUnk_104e;
        mUnk_104e = 5;
    }
    func_ov025_0213fcd0();
    IncrementHistoryIndices();
    if (mKindNumber == 0x91) {
        mUnk_104e = v1;
    }
}

BOOL Gesso::AdvanceNormalState() {
    s32 v1 = 0x800;
    if (mVisible != 0) {
        s32 v2 = mScale.y;
        mScale.y = (data_02088bd8 & 0x20) != 0 ? v2 + 0x20 : v2 - 0x20;
        if (mKindNumber == 0x91) {
            if (mUnk_1056 != 0) {
                mUnk_1056 = mUnk_1056 - 1;
                if (mUnk_1056 == 0) {
                    mUnk_1059 = mUnk_1057;
                    mUnk_105a = 0;
                    mUnk_ad0.x = mUnk_fc0[0].x;
                    mUnk_ad0.y = mUnk_fc0[0].y;
                    mUnk_ad0.z = mUnk_fc0[0].z;
                    for (s32 i = 1; i < 5; i++) {
                        if ((mUnk_1059 & (1 << i)) == 0) {
                            mUnk_105a++;
                        }
                        mUnk_760[i].RemoveFromColliderList();
                    }
                    mUnk_104e = 1;
                    mUnk_1057 = 0;
                }
            } else {
                mUnk_104c = mUnk_104c - 1;
                if (mUnk_104c == 0) {
                    mUnk_104c = 0x80;
                    if (mUnk_104e == 5) {
                        mUnk_1056 = 0x40;
                    } else {
                        mUnk_744 = data_ov025_02141508;
                        mUnk_744.mHalfWidth = data_ov025_021414f4[mUnk_104e];
                        mUnk_744.mHalfHeight = data_ov025_021414e0[mUnk_104e];
                        mUnk_760[mUnk_104e].SetupCollider(this, &mUnk_744, 0);
                        mUnk_760[mUnk_104e].mUnk_9c = mUnk_104e;
                        mUnk_760[mUnk_104e].AddToColliderList();
                        mUnk_104e = mUnk_104e + 1;
                    }
                }
            }
            if (mUnk_105a != 0) {
                mUnk_105a = mUnk_105a - 1;
                for (s32 i = 1; i < 5; i++) {
                    if ((mUnk_1059 & (1 << i)) == 0) {
                        mUnk_1059 |= (u8) (1 << i);
                        CreateWithStartValues(PROCESS_KIND_GESSO_CHILD, (i - 1) | 0xff0, &mUnk_ad0, 0, &v1, 0);
                    }
                }
            }
        }
    }
    AdvanceCurrentFunc(0);
    func_ov025_0213fc84();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 Gesso::DrawObject() {
    Vector v1;
    Vector v2;
    Rotation v3;
    for (s32 i = 0; i < mUnk_104e; i++) {
        if ((mUnk_1057 & (1 << i)) == 0) {
            v1.x = mUnk_fc0[i].x;
            v1.y = mUnk_fc0[i].y;
            v1.z = mUnk_fc0[i].z;
            v3.mAngleX = mRotation.mAngleX;
            v3.mAngleY = mRotation.mAngleY;
            v3.mAngleZ = mRotation.mAngleZ;
            func_ov000_020a04c0(&v1, &v3, 1);
            func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
            ConcatRotationsYXZ(&data_0208b6e8, v3.mAngleX, v3.mAngleY, v3.mAngleZ);
            mUnk_3f4[i].mDrawMatrix = data_0208b6e8;
            if (i == 0) {
                RefreshDrawScale();
                v2.x = mDrawScale.x;
                v2.y = mDrawScale.y;
                v2.z = mDrawScale.z;
            } else {
                func_ov010_02105640_inline(v2, mScale.x >> 1, mScale.y >> 1, mScale.z >> 1);
            }
            if (mUnk_1056 != 0) {
                NNS_G3dMdlSetMdlPolygonModeAll(mUnk_3f4[i].mModelResource, 2);
                mUnk_3f4[i].DrawWithScale(&v2);
                NNS_G3dMdlSetMdlPolygonModeAll(mUnk_3f4[i].mModelResource, 0);
            } else {
                mUnk_3f4[i].DrawWithScale(&v2);
            }
        }
    }
    return TRUE;
}

void Gesso::NotifyEndRequested() {}

s32 Gesso::Release() {
    for (s32 i = 0; i < mUnk_104e; i++) {
        mUnk_760[i].RemoveFromColliderList();
    }
    return TRUE;
}

void ResolveGessoContact(Collider *a, Collider *b) {
    Gesso *v1 = (Gesso *) a->mOwner;
    ReactiveObject *v2 = (ReactiveObject *) b->mOwner;
    u8 v3 = a->mUnk_9c;
    a->mDisabledBits = a->mDisabledBits | 2;
    if (v2->mGroup == 1) {
        if (func_ov000_02098dd8(v1->mPos.y, a, v2->mOwnerSlot) != 0) {
            return;
        }
        if (func_0213f5fc_inline(((SlotPlayer *) v2)->mPower, 3)) {
            if (v1->TryRequestPowerThreeContact(v2) != 0) {
                v1->mUnk_1058 = v3;
                return;
            }
        }
        BOOL v4 = gInvincibleTimers[v2->mOwnerSlot] != 0;
        if (v4) {
            if (v1->TryRequestPlayerAttack(v2) != 0) {
                v1->mUnk_1058 = v3;
                return;
            }
        }
        if (GetBlueShellSlideKind(v2) == 2) {
            if (v1->TryRequestBlueShellSlide(v2) != 0) {
                v1->mUnk_1058 = v3;
                return;
            }
        } else if (GetBlueShellSlideKind(v2) == 1) {
            return;
        }
        if (b->mParams.mCategory == 1) {
            v1->mUnk_1058 = v3;
            return;
        }
        v2->func_v25(v1, 0, 0x4000, 0);
    } else if (v2->mGroup == 2) {
        if (b->mParams.mSecondCategory == 10) {
            v1->mUnk_1058 = v3;
        }
    } else {
        if (b->mParams.mSecondCategory == 1) {
            v1->mUnk_1058 = v3;
        }
    }
}

void Gesso::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    for (s32 i = 0; i < mUnk_104e; i++) {
        mUnk_760[i].RemoveFromColliderList();
    }
    ReactiveObject::StartDefeatedFlight(0, b, c, d);
    mUnk_1056 = 0;
    mTargetVelocity.y = -0x4000;
    mVerticalAcceleration = -0x300;
    mRotation.mAngleY = 0;
    mRotation.mAngleX = -0x8000;
}

void Gesso::StartDefeatedFlightWithSound(s32 a, s32 b, s32 c) {
    StartDefeatedFlight(a, b, c, 0);
    StartSoundId(SE_PLY_STAR_ATTACK, &mPos);
}

void Gesso::ReactToEnemyContact() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        mUnk_760[v1].RemoveFromColliderList();
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(mUnk_fc0[mUnk_1058]);
        StartSoundId(SE_EMY_KAME_KERU, &mUnk_fc0[mUnk_1058]);
    } else {
        ReactiveObject::ReactToEnemyContact();
    }
}

void Gesso::ReactToPlayerAttack() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        mUnk_760[v1].RemoveFromColliderList();
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(mUnk_fc0[mUnk_1058]);
        StartSoundId(SE_EMY_KAME_KERU, &mUnk_fc0[mUnk_1058]);
    } else {
        ReactiveObject::ReactToPlayerAttack();
    }
}

void Gesso::ReactToProjectile() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        UnkStruct_02003080 *v4 = &mUnk_fc0[v1];
        Vector v2;
        v2.x = v4->x;
        v2.y = v4->y;
        v2.z = v4->z;
        ReactiveObject *v3 = (ReactiveObject *) CreateWithStartValues(PROCESS_KIND_COIN, 5, &v2, 0, 0, 0);
        if (v3 != 0) {
            v3->mPos.x = v3->mPos.x - 0x8000;
        }
        mUnk_760[mUnk_1058].RemoveFromColliderList();
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(mUnk_fc0[mUnk_1058]);
        StartSoundId(SE_EMY_KAME_KERU, &mUnk_fc0[mUnk_1058]);
    } else {
        ReactiveObject::ReactToProjectile();
    }
}

void Gesso::ReactToPowerThreeContact() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        mUnk_760[v1].RemoveFromColliderList();
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(mUnk_fc0[mUnk_1058]);
        StartSoundId(SE_EMY_KAME_KERU, &mUnk_fc0[mUnk_1058]);
    } else {
        ReactiveObject::ReactToPowerThreeContact();
    }
}

void Gesso::func_v47() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        mUnk_760[v1].RemoveFromColliderList();
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(mUnk_fc0[mUnk_1058]);
        StartSoundId(SE_EMY_KAME_KERU, &mUnk_fc0[mUnk_1058]);
    } else {
        ReactiveObject::func_v47();
    }
}

BOOL Gesso::AdvanceDefeatedFlightState() {
    AdvanceVelocityY();
    AdvancePositionByAngle();
    func_ov025_0213fc84();
    RefreshFallSlowdownAndAddRipple(-0x300);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 Gesso::ReactToHazard() {}

inline Gesso::~Gesso() {}
