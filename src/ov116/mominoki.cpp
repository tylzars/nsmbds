#include "ov116/mominoki.h"
#include "ov116/surface_drawer.h"
#include "registers.h"
#include "ov000/reactive_object.h"
#include "ov010/hanging_strip.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f51f0.h"
#include "ov011/slot_player_state.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02006b64.h"
#include "code_0204430c.h"
#include "code_02066e98.h"
#include "code_0205a094.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "ov116/unk_types.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "main/smoothed_value.h"
#include "main/code_02022a50.h"
#include "code_01ffef50.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_3/scratch_matrix.h"
#include "autoload_3/data_0208b320.h"
#include "code_02044cc8.h"
Process *CreateMominoki(void) {
    return new Mominoki;
}

BOOL LoadMominokiFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_MOMINOKI_EDA_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_MOMINOKI_EDA2_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_MOMINOKI_YUKI2_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_MOMINOKI_YUKI3_NSBMD, 0);
    return TRUE;
}

static inline BOOL func_ov116_0218ec28_inline(SlotPlayer *slotPlayer) {
    return gInvincibleTimers[slotPlayer->mOwnerSlot] != 0;
}

static inline BOOL func_ov116_0218ec28_inlineB(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

static inline void func_ov116_0218ec28_inlineC(Mominoki *mominoki);

inline MominokiFn Mominoki::GetNoYukiFromHoldContactPlayer() {
    return &Mominoki::AdvanceNoYukiState;
}

inline MominokiFn Mominoki::GetNoYukiFromFall() {
    return &Mominoki::AdvanceNoYukiState;
}

BOOL Mominoki::TryCreateModelsOrLocateTexture() {
    if (mModels[0].InitModelRenderObject(FindSlotFileData(FILE_ENEMY_I_MOMINOKI_YUKI2_NSBMD), 0, 0) == 0) {
        return FALSE;
    }
    if (mModels[1].InitModelRenderObject(FindSlotFileData(FILE_ENEMY_I_MOMINOKI_EDA_NSBMD), 0, 0) == 0) {
        return FALSE;
    }
    if (mModels[2].InitModelRenderObject(FindSlotFileData(FILE_ENEMY_I_MOMINOKI_EDA2_NSBMD), 0, 0) == 0) {
        return FALSE;
    }
    return mModels[3].InitModelRenderObject(FindSlotFileData(FILE_ENEMY_I_MOMINOKI_YUKI3_NSBMD), 0, 0) != 0;
}

void Mominoki::ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject) {
    mContactPlayer = (SlotPlayer *) reactiveObject;
    if (!func_ov116_0218ec28_inline(mContactPlayer) && !func_ov116_0218ec28_inlineB(mContactPlayer)) {
        mContactPlayer->TryEnterStruggleState();
        mCollider.RemoveFromColliderList();
        mYukiPos.z = 0x200000;
        func_ov116_0218ec28_inlineC(this);
    } else {
        Vector emitterPos(mYukiPos.x, mYukiPos.y, 0x200000);
        CreateEmitterAt(150, &emitterPos);
        CreateEmitterAt(151, &emitterPos);
        SetCurrentFunc(GetNoYukiOnContact(), 0);
    }
}

void Mominoki::ReactToBlueShellSlide() {
    Vector emitterPos(mYukiPos.x, mYukiPos.y, 0x200000);
    CreateEmitterAt(150, &emitterPos);
    CreateEmitterAt(151, &emitterPos);
    SetCurrentFunc(GetNoYukiOnBlueShellSlide(), 0);
}

BOOL Mominoki::SetCurrentFunc(MominokiFn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(funcArgument);
        }
    }
    return TRUE;
}

BOOL Mominoki::AdvanceUntilPlayerNear(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mVelocity.x = 0;
        mVelocity.y = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        PlaneVector nearestOffset;
        FindNearestSlotObject(&nearestOffset.mX, &nearestOffset.mY);
        s32 absoluteDistanceX = nearestOffset.mX;
        if (absoluteDistanceX < 0) {
            absoluteDistanceX = -absoluteDistanceX;
        }
        if (absoluteDistanceX < 0x50) {
            SetCurrentFunc(GetSwayWhenPlayerNear(), 0);
        }
    }
    return TRUE;
}

BOOL Mominoki::AdvanceSwayState(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mTimer = 46;
        mSwayOffset = 0;
        mIsSwayMovingDown = 0;
        StartSoundId(SE_OBJ_SNOW_FALL, &mYukiPos);
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        mTimer--;
        if (mTimer == 0) {
            if (mIsMirrored != 0) {
                mEdaRotation.mAngleZ = -0xc00;
            } else {
                mEdaRotation.mAngleZ = 0xc00;
            }
            mYukiPos.x = mYukiHomePos.x;
            mYukiPos.y = mYukiHomePos.y;
            mYukiPos.z = mYukiHomePos.z;
            SetCurrentFunc(GetStartFallAfterSway(), 0);
        } else {
            if (mIsSwayMovingDown == 0) {
                mSwayOffset += 0xc0;
                if (mSwayOffset >= 0x200) {
                    mIsSwayMovingDown = 1;
                }
                if (mIsMirrored != 0) {
                    mYukiPos.y = mYukiHomePos.y - (mSwayOffset << 3);
                    mEdaRotation.mAngleZ = mSwayOffset - 0xc00;
                } else {
                    mYukiPos.y = mYukiHomePos.y + (mSwayOffset << 3);
                    mEdaRotation.mAngleZ = mSwayOffset + 0xc00;
                }
            } else {
                mSwayOffset -= 0xc0;
                if (mSwayOffset <= -0x200) {
                    mIsSwayMovingDown = 0;
                }
                if (mIsMirrored != 0) {
                    mYukiPos.y = mYukiHomePos.y + (mSwayOffset << 3);
                    mEdaRotation.mAngleZ = -0xc00 - mSwayOffset;
                } else {
                    mYukiPos.y = mYukiHomePos.y - (mSwayOffset << 3);
                    mEdaRotation.mAngleZ = 0xc00 - mSwayOffset;
                }
            }
        }
        mRotation.mAngleZ = mEdaRotation.mAngleZ;
    }
    return TRUE;
}

BOOL Mominoki::AdvanceStartFallState(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mTimer = 16;
        mGravity = 0x80;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        mRotation.mAngleZ = mEdaRotation.mAngleZ;
        mScale.y += 0x20;
        mVelocity.y -= mGravity;
        Vector savedPos(mPos);
        mPos.x = mYukiPos.x;
        mPos.y = mYukiPos.y;
        mPos.z = mYukiPos.z;
        AdvancePositionByAngle();
        mYukiPos.x = mPos.x;
        mYukiPos.y = mPos.y;
        mYukiPos.z = mPos.z;
        mPos.x = savedPos.x;
        mPos.y = savedPos.y;
        mPos.z = savedPos.z;
        mTimer--;
        if (mTimer == 0) {
            SetCurrentFunc(GetFallAfterStartFall(), 0);
        }
    }
    return TRUE;
}

BOOL Mominoki::AdvanceFallState(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mSwayOffset = 0;
        mIsSwayMovingDown = 0;
        mTimer = 20;
        mRotation.mAngleZ = 0;
        mVelocity.y = 0;
        mGravity = 0x300;
        mUnk_6b0 = 14;
        mEdaAngleZUnits = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_6b0 == 0) {
            if (mEdaAngleZUnits < 13) {
                mEdaAngleZUnits += 3;
                if (mIsMirrored == 0) {
                    mEdaRotation.mAngleZ = (mEdaAngleZUnits << 8) + 0xc00;
                } else {
                    mEdaRotation.mAngleZ = -0xc00 - (mEdaAngleZUnits << 8);
                }
            } else if (mTimer == 0) {
                if (mIsMirrored != 0) {
                    mEdaRotation.mAngleZ = -0x1800;
                } else {
                    mEdaRotation.mAngleZ = 0x1800;
                }
            } else {
                if (mIsSwayMovingDown == 0) {
                    mSwayOffset += 0x120;
                    if (mSwayOffset >= 0x200) {
                        mIsSwayMovingDown = 1;
                    }
                    if (mIsMirrored != 0) {
                        mEdaRotation.mAngleZ = mSwayOffset - 0x1800;
                    } else {
                        mEdaRotation.mAngleZ = mSwayOffset + 0x1800;
                    }
                } else {
                    mSwayOffset -= 0x120;
                    if (mSwayOffset <= -0x200) {
                        mIsSwayMovingDown = 0;
                    }
                    if (mIsMirrored == 0) {
                        mEdaRotation.mAngleZ = 0x1800 - mSwayOffset;
                    } else {
                        mEdaRotation.mAngleZ = -0x1800 - mSwayOffset;
                    }
                }
                mTimer--;
            }
        } else {
            mUnk_6b0--;
        }
        if (mRotation.mAngleZ != 0) {
            if (mIsMirrored == 0) {
                mRotation.mAngleZ -= 0x200;
            } else {
                mRotation.mAngleZ += 0x200;
            }
        }
        mScale.y += 0xc0;
        Vector savedPos(mPos);
        mPos.x = mYukiPos.x;
        mPos.y = mYukiPos.y;
        mPos.z = mYukiPos.z;
        if (mContactPlayer != NULL) {
            mPos.y = mContactPlayer->mPos.y;
        } else {
            mVelocity.y -= mGravity;
            AdvancePositionByAngle();
        }
        mYukiPos.x = mPos.x;
        mYukiPos.y = mPos.y;
        mYukiPos.z = mPos.z;
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            if (mContactPlayer == NULL) {
                Vector z(mPos);
                mYukiPos.y = z.y - 0x4000;
            }
            SetCurrentFunc(GetShrinkYukiFromFallOnTopContact(), 0);
        } else if (mContactPlayer != NULL) {
            if ((mContactPlayer->mContactFlags & 1) != 0) {
                SetCurrentFunc(GetShrinkYukiFromFallOnPlayerContactFlag(), 0);
            } else if ((mContactPlayer->mUnk_780 & 0x10000) == 0) {
                {
                    Vector emitterPos(mYukiPos.x, mYukiPos.y, 0x200000);
                    CreateEmitterAt(150, &emitterPos);
                    CreateEmitterAt(151, &emitterPos);
                }
                SetCurrentFunc(GetNoYukiFromFall(), 0);
            }
        }
        mPos = savedPos;
        mColliderOffsetY = mYukiPos.y - mYukiHomePos.y + 0x5000;
        mCollider.mParams.mOffsetX = mColliderOffsetX;
        mCollider.mParams.mOffsetY = mColliderOffsetY;
        mCollider.mParams.mHalfWidth = mColliderHalfWidth;
        mCollider.mParams.mHalfHeight = mColliderHalfHeight;
        s32 containingRect[4];
        s32 scaledBoundsOffsetY = mBoundsOffset.mY << 12;
        s32 halfEndBoundsSizeY = mEndBoundsSize.mY << 11;
        if (FindRectById(mContainingRectId, containingRect) == NULL) {
            return TRUE;
        }
        PlaneVector rectRelativeEdgeVec;
        PlaneVector negatedEdgeVec;
        PlaneVector paddedHalfSizeVec;
        s32 paddedHalfEndBoundsSizeY = halfEndBoundsSizeY + 0x30000;
        paddedHalfSizeVec.mY = paddedHalfEndBoundsSizeY;
        s32 negatedEdgeY = mYukiPos.y + scaledBoundsOffsetY;
        negatedEdgeY = -(negatedEdgeY + paddedHalfEndBoundsSizeY);
        negatedEdgeVec.mY = negatedEdgeY;
        rectRelativeEdgeVec.mY = negatedEdgeY + containingRect[1];
        if ((rectRelativeEdgeVec.mY + paddedHalfEndBoundsSizeY) >= (u32) containingRect[3]) {
            mPos.x = mHomePos.x;
            mPos.y = mHomePos.y;
            mPos.z = mHomePos.z;
            mYukiPos.x = mHomePos.x;
            mYukiPos.y = mHomePos.y;
            mYukiPos.z = mHomePos.z;
            SetCurrentFunc(GetNoYukiSilentFromFall(), 1);
        }
    }
    return TRUE;
}

BOOL Mominoki::AdvanceShrinkYukiState(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mCollider.RemoveFromColliderList();
        mYukiPos.z = 0x200000;
        StartSoundId(SE_OBJ_YUKIDAMA_BREAK, &mYukiPos);
        mYukiModelKind = 4;
        if (mContactPlayer != NULL) {
            mYukiPos.y -= 0x4000;
        }
        {
            Vector emitterPos(mYukiPos.x, mYukiPos.y + 0x8000, mYukiPos.z + 0x40000);
            CreateEmitterAt(0xe1, &emitterPos);
        }
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_6b0 == 0) {
            if (mEdaAngleZUnits < 13) {
                mEdaAngleZUnits += 3;
                if (mIsMirrored == 0) {
                    mEdaRotation.mAngleZ = (mEdaAngleZUnits << 8) + 0xc00;
                } else {
                    mEdaRotation.mAngleZ = -0xc00 - (mEdaAngleZUnits << 8);
                }
            } else if (mTimer == 0) {
                if (mIsMirrored != 0) {
                    mEdaRotation.mAngleZ = -0x1800;
                } else {
                    mEdaRotation.mAngleZ = 0x1800;
                }
            } else {
                if (mIsSwayMovingDown == 0) {
                    mSwayOffset += 0x120;
                    if (mSwayOffset >= 0x200) {
                        mIsSwayMovingDown = 1;
                    }
                    if (mIsMirrored != 0) {
                        mEdaRotation.mAngleZ = mSwayOffset - 0x1800;
                    } else {
                        mEdaRotation.mAngleZ = mSwayOffset + 0x1800;
                    }
                } else {
                    mSwayOffset -= 0x120;
                    if (mSwayOffset <= -0x200) {
                        mIsSwayMovingDown = 0;
                    }
                    if (mIsMirrored == 0) {
                        mEdaRotation.mAngleZ = 0x1800 - mSwayOffset;
                    } else {
                        mEdaRotation.mAngleZ = -0x1800 - mSwayOffset;
                    }
                }
                mTimer--;
            }
        } else {
            mUnk_6b0--;
        }
        if (mScale.y > 0) {
            mScale.y -= 0x800;
            if (mScale.y < 0) {
                mScale.y = 0;
                SetCurrentFunc(GetHoldAfterShrinkReachesZero(), 0);
            }
        } else {
            mScale.y = 0;
            SetCurrentFunc(GetHoldAfterShrinkAlreadyZero(), 0);
        }
    }
    return TRUE;
}

BOOL Mominoki::AdvanceHoldThenNoYuki(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        if (mContactPlayer != NULL) {
            mUnk_6b0 = 0;
        } else {
            mUnk_6b0 = 0xa0;
        }
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        if (mTimer == 0) {
            if (mIsMirrored != 0) {
                mEdaRotation.mAngleZ = -0x1800;
            } else {
                mEdaRotation.mAngleZ = 0x1800;
            }
        } else {
            if (mIsSwayMovingDown == 0) {
                mSwayOffset += 0x120;
                if (mSwayOffset >= 0x200) {
                    mIsSwayMovingDown = 1;
                }
                if (mIsMirrored != 0) {
                    mEdaRotation.mAngleZ = mSwayOffset - 0x1800;
                } else {
                    mEdaRotation.mAngleZ = mSwayOffset + 0x1800;
                }
            } else {
                mSwayOffset -= 0x120;
                if (mSwayOffset <= -0x200) {
                    mIsSwayMovingDown = 0;
                }
                if (mIsMirrored == 0) {
                    mEdaRotation.mAngleZ = 0x1800 - mSwayOffset;
                } else {
                    mEdaRotation.mAngleZ = -0x1800 - mSwayOffset;
                }
            }
            mTimer--;
        }
        if (mContactPlayer == NULL && mUnk_6b0 < 70 && mLandedYukiScale.y > 0) {
            mLandedYukiScale.y -= 0x40;
            if (mLandedYukiScale.y < 0) {
                mLandedYukiScale.y = 0;
            }
        }
        if (mContactPlayer != NULL) {
            if ((mContactPlayer->mUnk_780 & 0x10000) == 0) {
                Vector emitterPos(mYukiPos.x, mYukiPos.y, 0x200000);
                CreateEmitterAt(150, &emitterPos);
                CreateEmitterAt(151, &emitterPos);
                SetCurrentFunc(GetNoYukiFromHoldContactPlayer(), 0);
            } else if (mUnk_6b0 == 0) {
                if ((mContactPlayer)->GetPressedDirectionJumpRunBits() != 0) {
                    mUnk_6b0 = 1;
                }
            } else {
                if (mUnk_6b0 < 3) {
                    mLandedYukiScale.y += mUnk_6b0 * 0xc0;
                } else {
                    mLandedYukiScale.y -= (mUnk_6b0 - 3) * 0xc0;
                }
                mUnk_6b0++;
                if (mUnk_6b0 >= 6) {
                    mUnk_6b0 = 0;
                }
            }
        } else if (mUnk_6b0 != 0) {
            mUnk_6b0--;
        } else {
            SetCurrentFunc(GetNoYukiFromHoldNoContactPlayer(), 0);
        }
    }
    return TRUE;
}

BOOL Mominoki::AdvanceNoYukiState(s32 isSoundSuppressed) {
    if (mCurrentFuncStep == 0) {
        mCollider.RemoveFromColliderList();
        if (isSoundSuppressed == 0) {
            StartSoundId(SE_OBJ_YUKIDAMA_BREAK, &mPos);
        }
        mCurrentFuncStep++;
    }
    return TRUE;
}

BOOL Mominoki::AdvanceNormalState() {
    (this->*mCurrentFunc)(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 Mominoki::DrawObject() {
    Vector drawPos(mYukiPos);
    if (mCurrentFunc != &Mominoki::AdvanceNoYukiState) {
        WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationsYXZ(&gScratchMatrix, mRotation.mAngleX, mRotation.mAngleY, mRotation.mAngleZ);
        if (mYukiModelKind == 4) {
            if (mLandedYukiScale.y > 0) {
                mModels[3].mDrawMatrix = gScratchMatrix;
                mModels[3].DrawWithScale(&mLandedYukiScale);
            }
        } else if (mScale.y > 0) {
            mModels[0].mDrawMatrix = gScratchMatrix;
            mModels[0].DrawWithScale(&mScale);
        }
    }
    drawPos = mEdaPos;
    drawPos.z = -0x1000;
    Vector scale(0x1000, 0x1000, 0x1000);
    WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
    ConcatRotationsYXZ(&gScratchMatrix, mEdaRotation.mAngleX, mEdaRotation.mAngleY, mEdaRotation.mAngleZ);
    mModels[mIsMirrored + 1].mDrawMatrix = gScratchMatrix;
    mModels[mIsMirrored + 1].DrawWithScale(&scale);
    return TRUE;
}

s32 Mominoki::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    mPendingReactions = 1;
    for (s32 modelIndex = 0; modelIndex < 4; modelIndex++) {
        CombineOrClearAllMaterialFlags(mModels[modelIndex].mModelResource, 1, 0x80);
        CombineOrClearAllMaterialFlags(mModels[modelIndex].mModelResource, 1, 0x400);
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mCollider.SetupCollider(this, &gMominokiColliderParams, 0);
    mCollider.AddToColliderList();
    mMainTileContact.SetBoundsFromObject(this, &gMominokiTopBounds, NULL, NULL, NULL);
    mMainTileContact.mLineAttachment = NULL;
    mIsMirrored = (mCreationParam & 1) != 0;
    mEdaRotation.mAngleX = mRotation.mAngleX;
    mEdaRotation.mAngleY = mRotation.mAngleY;
    mEdaRotation.mAngleZ = mRotation.mAngleZ;
    mHomePos.x = mPos.x;
    mHomePos.y = mPos.y;
    mHomePos.z = mPos.z;
    mYukiPos.x = mPos.x;
    mYukiPos.y = mPos.y;
    mYukiPos.z = mPos.z;
    mEdaPos.x = mPos.x;
    mEdaPos.y = mPos.y;
    mEdaPos.z = mPos.z;
    if (mIsMirrored == 0) {
        mEdaPos.x += 0x5000;
        mYukiPos.x += 0x17000;
        mYukiPos.y += 0x5000;
        mEdaRotation.mAngleZ = 0xc00;
        mColliderOffsetX = 0x17000;
        mColliderOffsetY = 0x5000;
    } else {
        mEdaPos.x -= 0x5000;
        mYukiPos.x -= 0x17000;
        mYukiPos.y += 0x5000;
        mEdaRotation.mAngleZ = -0xc00;
        mColliderOffsetX = -0x17000;
        mColliderOffsetY = 0x5000;
    }
    mColliderHalfWidth = 0xc000;
    mColliderHalfHeight = 0x6000;
    mCollider.mParams.mOffsetX = mColliderOffsetX;
    mCollider.mParams.mOffsetY = mColliderOffsetY;
    mCollider.mParams.mHalfWidth = mColliderHalfWidth;
    mCollider.mParams.mHalfHeight = mColliderHalfHeight;
    mRotation.mAngleZ = mEdaRotation.mAngleZ;
    mYukiHomePos.x = mYukiPos.x;
    mYukiHomePos.y = mYukiPos.y;
    mYukiHomePos.z = mYukiPos.z;
    mEdaAngleZUnits = 0;
    mContactPlayer = NULL;
    mLandedYukiScale.x = mScale.x;
    mLandedYukiScale.y = mScale.y;
    mLandedYukiScale.z = mScale.z;
    mYukiModelKind = 0;
    SetCurrentFunc(GetUntilPlayerNearFromTryInitOnCreate(), 0);
    return TRUE;
}

static inline void func_ov116_0218ec28_inlineC(Mominoki *mominoki) {
    if (mominoki->mCurrentFunc != &Mominoki::AdvanceFallState) {
        mominoki->SetCurrentFunc(mominoki->GetFallWhenContacted(), 0);
    }
}

inline MominokiFn Mominoki::GetFallWhenContacted() {
    return &Mominoki::AdvanceFallState;
}

inline MominokiFn Mominoki::GetNoYukiOnContact() {
    return &Mominoki::AdvanceNoYukiState;
}

inline MominokiFn Mominoki::GetNoYukiOnBlueShellSlide() {
    return &Mominoki::AdvanceNoYukiState;
}

inline MominokiFn Mominoki::GetSwayWhenPlayerNear() {
    return &Mominoki::AdvanceSwayState;
}

inline MominokiFn Mominoki::GetStartFallAfterSway() {
    return &Mominoki::AdvanceStartFallState;
}

inline MominokiFn Mominoki::GetFallAfterStartFall() {
    return &Mominoki::AdvanceFallState;
}

inline MominokiFn Mominoki::GetShrinkYukiFromFallOnTopContact() {
    return &Mominoki::AdvanceShrinkYukiState;
}

inline MominokiFn Mominoki::GetUntilPlayerNearFromTryInitOnCreate() {
    return &Mominoki::AdvanceUntilPlayerNear;
}

inline MominokiFn Mominoki::GetNoYukiFromHoldNoContactPlayer() {
    return &Mominoki::AdvanceNoYukiState;
}

inline MominokiFn Mominoki::GetNoYukiSilentFromFall() {
    return &Mominoki::AdvanceNoYukiState;
}

inline MominokiFn Mominoki::GetHoldAfterShrinkReachesZero() {
    return &Mominoki::AdvanceHoldThenNoYuki;
}

inline MominokiFn Mominoki::GetHoldAfterShrinkAlreadyZero() {
    return &Mominoki::AdvanceHoldThenNoYuki;
}

inline MominokiFn Mominoki::GetShrinkYukiFromFallOnPlayerContactFlag() {
    return &Mominoki::AdvanceShrinkYukiState;
}

ProcessKindRecord gMominokiRecord = {{CreateMominoki, 0xd4, 0x102}, LoadMominokiFiles};
const TileBoundsRecord gMominokiTopBounds = {0, 0x8000, 0};
const ColliderParams gMominokiColliderParams = {0, 0, 0xc000, 0x6000, 4, 0, 3, 0, 0, ResolveEnemyOrPlayerContact};
