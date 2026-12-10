#include "ov054/code_021629d4_ov054.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_021621a8_ov054.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov054/code_021636f0_ov054.h"
#include "ov054/code_02163c0c_ov054.h"
#include "ov054/code_0216f70c_ov054.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0200ce10.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "ov010/code_020e6320.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"

extern "C" const TileBoundsRecord data_ov054_0216c254 = {0x86002001, -49152, 0xb000, {-32768}};
ProcessKindRecord gWYouganRecord = {{CreateWYougan, 0x79, 0x8c}, LoadWYouganNsbmdAndObjVramFiles};
extern "C" const u8 gSlotKinds[100] __attribute__((aligned(4))) = {
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 1, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0};
extern "C" const s32 gSlotVelocityY[3] = {-3328, -4864, -6400};
extern "C" const s16 gSlotVelocityX[10] = {-2176, -896, -512, -128, 0x100, 0x280, 0x400, 0x800, 0x200, 0x80};
extern "C" const u8 gSlotVelocityIndices[3][10] = {
    {8, 3, 6, 0, 4, 7, 2, 5, 9, 1}, {1, 5, 8, 6, 2, 0, 3, 9, 4, 7}, {4, 7, 1, 3, 2, 9, 5, 6, 0, 8}};
extern "C" const u16 gSlotOffsetX[60] = {0x80, 0xa0, 0x40, 0x70, 0xc0, 0x60, 0xb0, 0x30, 0x90, 0x50, 0xf0, 0x60,
                                         0x90, 0x50, 0xc0, 0x20, 0x80, 0xa0, 0x60, 0x70, 0x40, 0xe0, 0x50, 0xf0,
                                         0x70, 0xa0, 0x60, 0xb0, 0xd0, 0xc0, 0x30, 0xb0, 0x80, 0x10, 0xe0, 0x40,
                                         0x60, 0x90, 0x50, 0x20, 0x80, 0x40, 0xe0, 0xc0, 0x90, 0x30, 0x70, 0x60,
                                         0x20, 0x40, 0xb0, 0xa0, 0x60, 0xf0, 0x30, 0xd0, 0xe0, 0x60, 0x30, 0x10};
extern "C" const TileBoundsRecord data_ov054_0216c23c = {0x86002000, 0, -32768};

inline Vector::Vector() {}

static inline BOOL func_ov054_02162c44_inline(Unk02170144Fn *a, Unk02170144Fn b) {
    return *a == b;
}

static inline BOOL func_ov054_021634f4_inline(SlotPlayer *a) {
    return a->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

static inline BOOL func_ov054_021634f4_inline2(SlotPlayer *a) {
    return gInvincibleTimers[a->mOwnerSlot] != 0;
}

Process *CreateWYougan(void) {
    return new WYougan;
}

BOOL WYougan::SetCurrentFunc(Unk02170144Fn a) {
    if (mCurrentFunc != a) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)();
        }
        mCurrentFunc = a;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)();
    }
    return TRUE;
}

void WYougan::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&WYougan::AdvanceLaunchFromOwner);
    }
    (this->*mCurrentFunc)();
}

s32 WYougan::GetFreeSlotIndex() {
    s32 i;
    for (i = 0; i < 10; i++) {
        if ((u16) (mPresentMask & (u16) (1 << i)) == 0 && (u16) (mBlockedMask & (u16) (1 << i)) == 0) {
            return i;
        }
    }
    return -1;
}

void WYougan::SetupSlotAtOwner(s32 slotIndex) {
    if (((AdvanceRandomAndSetCaller() & 0x7fff) * 3) >> 15 != 0) {
        mSlotScales[slotIndex].mX = 0x200;
        mSlotScales[slotIndex].mY = 0x200;
    } else {
        mSlotScales[slotIndex].mX = 0x400;
        mSlotScales[slotIndex].mY = 0x400;
    }
    mSlotPositions[slotIndex].mX = mPos.x;
    mSlotPositions[slotIndex].mY = mPos.y;
    mSlotVelocities[slotIndex].mX = gSlotVelocityX[gSlotVelocityIndices[mUnk_d57][slotIndex]];
    mSlotVelocities[slotIndex].mY = ((((AdvanceRandomAndSetCaller() & 0x7fff) << 2) >> 15) << 9) + 0x2000;
    mSlotAngles[slotIndex].mAngleX = (((AdvanceRandomAndSetCaller() & 0x7fff) << 4) >> 15) << 12;
    mSlotDrawFlags[slotIndex] = 0x30;
    mSlotTimers[slotIndex] = 8;
    mPresentMask |= (u16) (1 << slotIndex);
    mHiddenMask &= (u16) ~(1 << slotIndex);
}

BOOL WYougan::IsOutsideView() {
    return mPresentMask == mHiddenMask;
}

BOOL WYougan::AdvanceLaunchFromOwner() {
    s32 i;
    if (mCurrentFuncStep == 0) {
        mTimer = 0;
        mUnk_d57 = ((AdvanceRandomAndSetCaller() & 0x7fff) * 3) >> 15;
        mPresentMask = 0;
        mHiddenMask = 0xffff;
        mKindMask = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mPresentMask != 0 && mHiddenMask == 0xffff) {
            mPresentMask = 0;
            SetCurrentFunc(&WYougan::AdvanceStartTimerThenStartDrop);
            return 1;
        }
        if (mTimer != 0) {
            mTimer--;
        } else {
            mTimer = (((AdvanceRandomAndSetCaller() & 0x7fff) << 2) >> 15) + 2;
            s32 v1 = GetFreeSlotIndex();
            if (v1 != -1 && v1 < 10) {
                SetupSlotAtOwner(v1);
            }
        }
        for (i = 0; i < 10; i++) {
            if ((u16) (mPresentMask & (u16) (1 << i)) != 0) {
                if (mSlotTimers[i] != 0) {
                    mSlotTimers[i]--;
                    if (mSlotTimers[i] == 0) {
                        mSlotDrawFlags[i] = 0x20;
                    }
                }
                mSlotPositions[i].mX += mSlotVelocities[i].mX;
                mSlotPositions[i].mY += mSlotVelocities[i].mY;
                mSlotAngles[i].mAngleX += (s16) (mSlotVelocities[i].mX >> 2);
                mSlotScales[i].mX += 16;
                if (mSlotScales[i].mX > 0x800) {
                    mSlotScales[i].mX = 0x800;
                }
                mSlotScales[i].mY = mSlotScales[i].mX;
                mHiddenMask &= (u16) ~(1 << i);
                if (mSlotPositions[i].mY - 0x20000 > -gViewTop[mViewSlot]) {
                    mHiddenMask |= (u16) (1 << i);
                }
            }
        }
    }
    return 1;
}

BOOL WYougan::AdvanceStartTimerThenStartDrop() {
    if (mCurrentFuncStep == 0) {
        if (data_ov000_020ca294 != 0) {
            RequestEndAndAdjustEntry(1);
            return 1;
        }
        data_ov000_020ca294++;
        mFirstTimer = 0x20;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        data_ov000_020ca294--;
    } else if (mFirstTimer == 0) {
        SetCurrentFunc(&WYougan::AdvanceDropFromViewTop);
        return 1;
    }
    return 1;
}

const ColliderParams data_ov054_0216c278 = {0, 0,    0x6000, 0x6000, 9,
                                            0, 0x93, 0,      0x8000, (Unk020a4820Fn) func_ov054_021634f4};

void WYougan::SetupSlotAtOffset(s32 slotIndex) {
    SlotPlayer *v1 = GetObjectBySlot(mViewSlot);
    s32 v2;
    s32 b;
    if (gSlotKinds[mKindIndex * 10 + slotIndex] != 0) {
        mKindMask |= (u16) (1 << slotIndex);
        mSlotScales[slotIndex].mX = 0x1000;
        mSlotScales[slotIndex].mY = 0x1000;
        v2 = 0x10000;
    } else {
        mSlotScales[slotIndex].mX = 0x800;
        mSlotScales[slotIndex].mY = 0x800;
        v2 = 0x8000;
    }
    u16 v8 = gSlotOffsetX[mOffsetIndex * 10 + slotIndex];
    b = gViewLeft[mViewSlot];
    mSlotPositions[slotIndex].mX = b + (v1->mVelocity.x << 5) + (v8 << 12);
    mSlotPositions[slotIndex].mY = v2 - gViewTop[mViewSlot];
    ReactiveObject *v3 = (ReactiveObject *) FindNextObjectOfKind(PROCESS_KIND_GOAL_FLAG, 0);
    if (v3 != 0 && mContainingRectId == v3->mContainingRectId && mSlotPositions[slotIndex].mX > v3->mPos.x - 0x20000) {
        mBlockedMask |= (u16) (1 << slotIndex);
        return;
    }
    mSlotVelocities[slotIndex].mX = 0;
    u32 v4 = (AdvanceRandomAndSetCaller() & 0x7fff) * 3 >> 15;
    if ((u16) (mKindMask & (u16) (1 << slotIndex)) != 0 && v4 == 2) {
        if (mFastDropsRemaining != 0) {
            mFastDropsRemaining--;
        } else {
            v4 = (AdvanceRandomAndSetCaller() & 0x7fff) << 2 >> 15;
            if (v4 != 0) {
                v4 = 1;
            }
        }
    }
    mSlotVelocities[slotIndex].mY = gSlotVelocityY[v4];
    mSlotAngles[slotIndex].mAngleX = (AdvanceRandomAndSetCaller() & 0x7fff) << 4 >> 15 << 12;
    mSlotAngles[slotIndex].mAngleY = (AdvanceRandomAndSetCaller() & 0x7fff) << 4 >> 15 << 12;
    mSlotAngles[slotIndex].mAngleZ = (AdvanceRandomAndSetCaller() & 0x7fff) << 4 >> 15 << 12;
    mSlotDrawFlags[slotIndex] = 0;
    mContactMask &= (u16) (~(1 << slotIndex));
    mPresentMask |= (u16) (1 << slotIndex);
    mHiddenMask &= (u16) (~(1 << slotIndex));
    mSlotColliders[slotIndex].SetupCollider(this, &data_ov054_0216c278, 0);
    mSlotColliders[slotIndex].AddToColliderList();
    s32 v6 = mSlotPositions[slotIndex].mX - mPos.x;
    s32 v7 = mSlotPositions[slotIndex].mY - mPos.y;
    mSlotColliders[slotIndex].mParams.mOffsetX = v6;
    mSlotColliders[slotIndex].mParams.mOffsetY = v7;
    if ((u16) (mKindMask & (u16) (1 << slotIndex)) != 0) {
        mSlotColliders[slotIndex].mParams.mHalfWidth = 0x8000;
        mSlotColliders[slotIndex].mParams.mHalfHeight = 0x8000;
    } else {
        mSlotColliders[slotIndex].mParams.mHalfWidth = 0x4000;
        mSlotColliders[slotIndex].mParams.mHalfHeight = 0x4000;
    }
}

BOOL WYougan::AdvanceDropFromViewTop() {
    Vector v1;
    s32 i;
    u16 v4;
    if (mCurrentFuncStep == 0) {
        mTimer = 0;
        mBlockedMask = 0;
        mKindMask = 0;
        mUnk_d57 = (((AdvanceRandomAndSetCaller() & 0x7fff) << 2) >> 15) + 7;
        mOffsetIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) * 6) >> 15;
        mKindIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) * 10) >> 15;
        mFastDropsRemaining = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mPresentMask != 0 && mHiddenMask == 0xffff) {
            RequestEndAndAdjustEntry(1);
            return 1;
        }
        if (mUnk_d57 != 0) {
            if (mTimer != 0) {
                mTimer--;
            } else {
                mTimer = (((AdvanceRandomAndSetCaller() & 0x7fff) << 3) >> 15) + 16;
                s32 v2 = GetFreeSlotIndex();
                if (v2 != -1) {
                    SetupSlotAtOffset(v2);
                    mUnk_d57--;
                }
            }
        }
        for (i = 0; i < 10; i++) {
            v4 = 1 << i;
            if ((u16) (mPresentMask & v4) != 0) {
                if ((u16) (mContactMask & v4) != 0) {
                    AddTransientAtSlot(i);
                    mSlotColliders[i].RemoveFromColliderList();
                    mPresentMask &= (u16) ~(1 << i);
                    mHiddenMask |= (u16) (1 << i);
                    if (mHiddenMask == 0xffff) {
                        RequestEndAndAdjustEntry(1);
                        return 1;
                    }
                } else {
                    mSlotPositions[i].mX += mSlotVelocities[i].mX;
                    mSlotPositions[i].mY += mSlotVelocities[i].mY;
                    s32 y = mSlotPositions[i].mY;
                    v1.x = mSlotPositions[i].mX;
                    v1.y = y;
                    v1.z = 0x80000;
                    if ((u16) (mKindMask & v4) != 0) {
                        func_020225fc(v1.x, y, v1.z);
                    } else {
                        func_02022674(v1.x, y, v1.z);
                    }
                    if ((u16) (mKindMask & v4) != 0) {
                        mMainTileContact.SetBoundsFromObject(this, &data_ov054_0216c254, 0, 0, 0);
                    } else {
                        mMainTileContact.SetBoundsFromObject(this, &data_ov054_0216c23c, 0, 0, 0);
                    }
                    {
                        Vector v5 = mPos;
                        mPos.x = mSlotPositions[i].mX;
                        mPos.y = mSlotPositions[i].mY;
                        mVelocity.y = -0x800;
                        mMainTileContact.mOwnerSlot = -1;
                        u32 v6 = mMainTileContact.RefreshTopContactWithLine();
                        if (v6 != 0) {
                            AddTransientAtSlot(i);
                            if ((u16) (mKindMask & v4) != 0) {
                                func_0202245c(v1.x, v1.y, v1.z);
                            } else {
                                func_02022528(v1.x, v1.y, v1.z);
                            }
                            if ((v6 & 0x10000000) == 0) {
                                StartSoundId(SE_OBJ_ROCK, &v1);
                            }
                            mSlotColliders[i].RemoveFromColliderList();
                            mPresentMask &= (u16) ~(1 << i);
                            mHiddenMask |= (u16) (1 << i);
                            if (mHiddenMask == 0xffff) {
                                RequestEndAndAdjustEntry(1);
                                return 1;
                            }
                        }
                        mVelocity.y = 0;
                        mPos.x = v5.x;
                        mPos.y = v5.y;
                        mPos.z = v5.z;
                    }
                    mSlotAngles[i].mAngleX += 0x80;
                    mSlotAngles[i].mAngleZ += 0x700;
                    s32 v7 = mSlotPositions[i].mY - mPos.y;
                    s32 v8 = mSlotPositions[i].mX - mPos.x;
                    mSlotColliders[i].mParams.mOffsetX = v8;
                    mSlotColliders[i].mParams.mOffsetY = v7;
                    if ((u16) (mHiddenMask & v4) == 0) {
                        if (mSlotPositions[i].mY < -0x20000 - (gViewTop[mViewSlot] + gViewWidth[mViewSlot])) {
                            mHiddenMask |= (u16) (1 << i);
                            mSlotColliders[i].RemoveFromColliderList();
                        }
                    }
                }
            }
        }
    }
    return 1;
}

BOOL func_ov054_021634f4(Collider *a, Collider *b) {
    WYougan *v2 = (WYougan *) a->mOwner;
    SlotPlayer *v1 = (SlotPlayer *) b->mOwner;
    s32 y;
    UnkStruct_020030d8 *c;
    if (v1->mGroup == 1) {
        if (IsColliderOffViewTop(v2->mPos.y, a, v1->mOwnerSlot) != 0) {
            return 1;
        }
        if (func_ov054_021634f4_inline(v1) || func_ov054_021634f4_inline2(v1)) {
            s32 v3 = v2->GetColliderSlotIndex(a);
            if (v3 != -1) {
                UnkStruct_020030d8 *v5 = &v2->mSlotPositions[v3];
                Vector v4;
                v2->mContactMask |= (u16) (1 << v3);
                c = &v2->mSlotPositions[v3];
                y = c->mY;
                v4.x = v5->mX;
                v4.y = y;
                v4.z = 0x80000;
                StartSoundId(SE_PLY_STAR_ATTACK, &v4);
                StartSoundId(SE_OBJ_ROCK, &v4);
                v4.x -= v2->mPos.x;
                v4.y -= v2->mPos.y;
                v2->AddScoreAtOffsetUnlessTwoSlots(1, v4.x, v4.y, v1->mOwnerSlot);
            }
            a->mDisabledBits |= COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
            return 1;
        }
        v1->TryTakeDamage(v2, 0, 0x4000, 0);
    } else if (v1->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        if (v1->mKindNumber == PROCESS_KIND_CONTENT_BLOCK || v1->mKindNumber == PROCESS_KIND_HANABI) {
            s32 v3 = v2->GetColliderSlotIndex(a);
            if (v3 != -1) {
                v2->mContactMask |= (u16) (1 << v3);
                StartSoundId(SE_OBJ_ROCK, &v2->mPos);
            }
        }
    }
    return 1;
}

BOOL LoadWYouganNsbmdAndObjVramFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_W_YOUGAN_NSBMD, 0);
    LoadFileTableToObjVramOnce(0x14);
    return 1;
}

s32 WYougan::TryCreateModelsOrLocateTexture() {
    return mWYouganNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_W_YOUGAN_NSBMD), 0, 0) != 0;
}

s32 WYougan::TryInitOnCreate() {
    PlaneVector v1;
    PlaneVector v2;
    s32 v3 = gCurrentSlot;
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return 0;
    }
    CombineOrClearAllMaterialFlags(mWYouganNsbmd.mModelResource, 1, 0x80);
    CombineOrClearAllMaterialFlags(mWYouganNsbmd.mModelResource, 1, 0x400);
    mViewSlot = FindNearestSlotObject(0, 0)->mOwnerSlot;
    v1.mX = gHorizontalScrolls[v3].mMainScroll;
    v1.mY = gVerticalScrolls[v3].mMainScroll;
    v2.mX = gHorizontalScrolls[v3].mBg3Scroll;
    v2.mY = gVerticalScrolls[v3].mBg3Scroll;
    mPos.x = v2.mX + (mPos.x - v1.mX);
    mPos.y = -(v2.mY - (mPos.y + v1.mY));
    SetCurrentFunc(&WYougan::AdvanceLaunchFromOwner);
    return 1;
}

BOOL WYougan::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    return 1;
}

s32 WYougan::DrawObject() {
    Vector v2;
    Rotation v3;
    PlaneVector v4;
    PlaneVector v5;
    PlaneVector v6;
    s32 v7 = gCurrentSlot;
    if (func_ov054_02162c44_inline(&mCurrentFunc, &WYougan::AdvanceStartTimerThenStartDrop)) {
        return 1;
    }
    if (func_ov054_02162c44_inline(&mCurrentFunc, &WYougan::AdvanceLaunchFromOwner)) {
        v5.mX = gHorizontalScrolls[v7].mMainScroll;
        v5.mY = gVerticalScrolls[v7].mMainScroll;
        v6.mX = gHorizontalScrolls[v7].mBg3Scroll;
        v6.mY = gVerticalScrolls[v7].mBg3Scroll;
    }
    s32 i;
    for (i = 0; i < 10; i++) {
        u16 v13 = 1 << i;
        if ((u16) (mHiddenMask & v13) == 0) {
            if (func_ov054_02162c44_inline(&mCurrentFunc, &WYougan::AdvanceLaunchFromOwner)) {
                v4.mX = mSlotPositions[i].mX - v6.mX + v5.mX;
                s32 k = mSlotPositions[i].mY;
                v4.mY = -(v5.mY - (k + v6.mY));
                AddMainOamEntriesScrolled(&data_ov054_0216f838, v4.mX, v4.mY, mSlotDrawFlags[i], 0, 0, &mSlotScales[i],
                                          mSlotAngles[i].mAngleX, 0, 0);
            } else {
                func_ov010_02105640_inline(v2, mSlotPositions[i].mX, mSlotPositions[i].mY, 0x80000);
                v3.mAngleX = mSlotAngles[i].mAngleX;
                v3.mAngleY = mSlotAngles[i].mAngleY;
                v3.mAngleZ = mSlotAngles[i].mAngleZ;
                func_ov010_02105640_inline(mScale, mSlotScales[i].mX, mSlotScales[i].mX, mSlotScales[i].mX);
                CallWrapPositionFunc(&v2, &v3, 1);
                WriteTranslationMatrix(&gScratchMatrix, v2.x, v2.y, v2.z);
                ConcatRotationsYXZ(&gScratchMatrix, v3.mAngleX, v3.mAngleY, v3.mAngleZ);
                mWYouganNsbmd.mDrawMatrix = gScratchMatrix;
                mWYouganNsbmd.DrawWithScale(&mScale);
            }
        }
    }
    return 1;
}

void WYougan::NotifyEndRequested() {}

s32 WYougan::Release() {
    s32 i;
    for (i = 0; i < 10; i++) {
        mSlotColliders[i].RemoveFromColliderList();
    }
    return 1;
}

s32 func_ov054_02162f00(Vector &pos, u8 b) {
    BoundsRect v1;
    v1.mOffsetX = 0;
    v1.mOffsetY = 0;
    v1.mHalfWidth = 0x8000;
    v1.mHalfHeight = 0x8000;
    if (IsBoundsOutsideEverySlotView(&pos, &v1, b) != 0) {
        return 0;
    }
    StartSoundId(SE_AMB_ERUPT, &pos);
    return (s32) CreateWithStartValues(PROCESS_KIND_W_YOUGAN, 0, &pos, NULL, NULL, NULL);
}

void WYougan::RequestEndOnEvent(ReactiveObject *a) {
    s32 i;
    for (i = 0; i < 10; i++) {
        if ((u16) (mPresentMask & (u16) (1 << i)) != 0 && (u16) (mHiddenMask & (u16) (1 << i)) == 0) {
            AddTransientAtSlot(i);
            mSlotColliders[i].RemoveFromColliderList();
            mHiddenMask |= (u16) (1 << i);
            mPresentMask &= (u16) ~(1 << i);
        }
    }
    this->RequestEnd();
}

void WYougan::AddTransientAtSlot(s32 slotIndex) {
    Vector transientPos;
    PlaneVector v2;
    PlaneVector v3;
    s32 currentSlot = gCurrentSlot;
    transientPos.z = 0x200000;
    if (func_ov054_02162c44_inline(&mCurrentFunc, &WYougan::AdvanceLaunchFromOwner)) {
        v2.mX = gHorizontalScrolls[currentSlot].mMainScroll;
        v2.mY = gVerticalScrolls[currentSlot].mMainScroll;
        v3.mX = gHorizontalScrolls[currentSlot].mBg3Scroll;
        v3.mY = gVerticalScrolls[currentSlot].mBg3Scroll;
    }
    if (func_ov054_02162c44_inline(&mCurrentFunc, &WYougan::AdvanceLaunchFromOwner)) {
        transientPos.x = v2.mX + (mSlotPositions[slotIndex].mX - v3.mX);
        s32 k = mSlotPositions[slotIndex].mY;
        transientPos.y = -(v2.mY - (k + v3.mY));
    } else {
        transientPos.x = mSlotPositions[slotIndex].mX;
        transientPos.y = mSlotPositions[slotIndex].mY;
    }
    AddTransientToPool(0x17, &transientPos, 0, 0, -1, (u16) (mKindMask & (u16) (1 << slotIndex)) != 0);
}

s32 WYougan::GetColliderSlotIndex(Collider *a) {
    s32 i;
    for (i = 0; i < 10; i++) {
        if ((u16) (mPresentMask & (u16) (1 << i)) != 0 && a == &mSlotColliders[i]) {
            return i;
        }
    }
    return -1;
}

s32 WYougan::ReactToHazard() {}

inline WYougan::~WYougan() {}
