#include "ov123/code_0218c7c0_ov123.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_0211ebe4.h"
#include "main/code_020119e8.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov123/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02025a44.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

Process *func_ov123_0218d7b0(void) {
    return new UnkStruct_ov123_0218c7c0();
}

BOOL LoadKinojiFilesAndObjVramFiles(void) {
    func_02009c64(FILE_ENEMY_KINOJI_NSBMD, 0);
    func_02009c64(FILE_ENEMY_KINOJI_NSBCA, 0);
    LoadFileTableToObjVramOnce(23);
    LoadFileTableToObjVramOnce(26);
    LoadFileTableToObjVramOnce(27);
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::SetCurrentFunc(Unk0218c7c0Fn *newFuncEntry) {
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

void UnkStruct_ov123_0218c7c0::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov123_0218f7e0);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_ov123_0218c7c0::func_ov123_0218d614() {
    u16 v1 = mUnk_50c;
    Vector v2 = mPos;
    v2.x -= 0x10000;
    v2.y += 0x18000;
    CreateWithStartValues(0x20, data_ov123_0218f110[v1] | (v1 << 8) | 0x20, &v2, 0, 0, 0);
}

void UnkStruct_ov123_0218c7c0::func_ov123_0218d5a4() {
    Vector v1 = mPos;
    v1.x -= 0x20000;
    v1.y += 0x30000;
    CreateWithStartValues(PROCESS_KIND_CHILD_BLOCK, (mKind - 1) << 16, &v1, 0, 0, 0);
}

u8 UnkStruct_ov123_0218c7c0::PickRandomFreeIndex(u32 usedMask) {
    u8 index = ((AdvanceRandomAndSetCaller() & 0x7fff) * 6) >> 15;
    for (s32 tries = 0; tries < 6; tries++) {
        if ((usedMask & (1 << index)) == 0) {
            return index;
        }
        index = index + 1;
        if (index >= 6) {
            index = 0;
        }
    }
    return index;
}

void UnkStruct_ov123_0218c7c0::func_ov123_0218d4c0() {
    s32 v1 = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
    if (v1 == 0x64000) {
        CreateEmitterAt(0xd8, &mPos);
        CreateEmitterAt(0, &mPos);
    }
    if (v1 >= 0x32000 && v1 <= 0x64000) {
        mUnk_504 = func_02022890(mUnk_504, 0xd9, mJointPos, 0, 0, 0, 0);
    }
}

BOOL UnkStruct_ov123_0218c7c0::func_ov123_0218d180() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mModel.StartAnimation(0, 0, 0x1000, 0);
        mStep = 0;
        mUnk_50c = 0;
        mUnk_51d = 0;
        mUnk_51e = 0;
        mWaitTimer = 32;
        mUnk_51f = 0;
        mCreateStep = 0;
        (GetObjectBySlot(0))->func_ov010_0211f34c(0);
    } else if (v1 != -1) {
        if (mWaitTimer != 0) {
            mWaitTimer = mWaitTimer - 1;
        }
        if (mStep == 0) {
            if (mWaitTimer == 0) {
                mModel.StartAnimation(1, 0x40000000, 0x1000, 0);
                mStep = 1;
            }
        } else if (mStep == 1) {
            func_ov123_0218d4c0();
            if (mCreateStep == 0) {
                if (((mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000) == 0x63000) {
                    StartSoundId(SE_OBJ_STICK, &mPos);
                    mCreateStep = 1;
                    func_ov123_0218d614();
                    mUnk_50c = mUnk_50c + 1;
                    func_ov123_0218d614();
                    mUnk_50c = mUnk_50c + 1;
                }
            } else if (mCreateStep == 1) {
                func_ov123_0218d614();
                mUnk_50c = mUnk_50c + 1;
                func_ov123_0218d614();
                mUnk_50c = mUnk_50c + 1;
                if (mUnk_50c >= 6) {
                    mCreateStep = 2;
                }
            }
            if (mModel.mFrameIndexCounter.IsAtEnd() != 0 && mCreateStep == 2) {
                mModel.StartAnimation(0, 0, 0x1000, 0);
                mStep = 2;
                mUnk_50c = 0;
                mWaitTimer = 60;
            }
        } else if (mStep == 2) {
            if (mWaitTimer == 0) {
                mUnk_51d = mUnk_50c + 1;
                mWaitTimer = 16;
                mUnk_50c = mUnk_50c + 1;
                if (mUnk_50c == 5) {
                    mWaitTimer = 32;
                }
                if (mUnk_50c >= 6) {
                    mStep = 3;
                    mWaitTimer = 32;
                }
            }
        } else if (mStep == 3) {
            if (mWaitTimer == 0) {
                mStep = 4;
                StartSoundId(SE_OBJ_BLOCK_SHUFFLE, &mPos);
                mUnk_51f = 1;
                mWaitTimer = 48;
            }
        } else if (mStep == 4) {
            if (mWaitTimer == 0) {
                mUnk_520 = 1;
                mStep = 5;
                mWaitTimer = 80;
                StartSoundId(SE_OBJ_BLOCK_SET, &mPos);
            }
        } else if (mStep == 5) {
            if (mWaitTimer == 0) {
                StartDefaultActionWithGroundMove(GetObjectBySlot(0));
                SetCurrentFunc(&data_ov123_0218f7e0);
                mUnk_521 = 1;
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::func_ov123_0218d028() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        s32 v2 = (1 << mUnk_51b) ^ -1;
        s32 v3 = v2 & 0x3f;
        if (v3 == (mChildMask & v2)) {
            if (mUnk_516 == 0) {
                mUnk_516 = 1;
                mSoundPending = 1;
                SetSoundRequest(29);
            }
            if (v3 == (mUnk_514 & v2)) {
                SetCurrentFunc(&data_ov123_0218f7d8);
            } else if (CountByRegisteredId(this, 32) == 0) {
                SetCurrentFunc(&data_ov123_0218f7d0);
            }
        }
        if (mUnk_517 != 0) {
            mUnk_517 = 0;
            u8 v4 = 0;
            v4 |= 1 << mUnk_51a;
            v4 |= 1 << mUnk_51c;
            v4 |= 1 << mUnk_51b;
            mUnk_51b = PickRandomFreeIndex(v4);
        }
        if (mUnk_518 != 0) {
            mUnk_518 = 0;
            u8 v5 = 0;
            v5 |= 1 << mUnk_51a;
            v5 |= 1 << mUnk_51c;
            v5 |= 1 << mUnk_51b;
            mUnk_51c = PickRandomFreeIndex(v5);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::AdvanceUntilWaitTimerEnds() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mWaitTimer = 120;
    } else if (v1 != -1) {
        if (mWaitTimer != 0) {
            mWaitTimer = mWaitTimer - 1;
        }
        if (mWaitTimer == 0) {
            mUnk_515 = 1;
            SetCurrentFunc(&data_ov123_0218f7d0);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::AdvanceUntilRegisteredIdOrTimeout() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mFirstTimer = 180;
        mTimeoutLatch = 0;
        if ((u8) (mKind + 254) <= 1) {
            GetObjectBySlot(gCurrentSlot)->mUnk_780 &= ~0x20000000;
        }
    } else if (v1 != -1) {
        if (mTimeoutLatch == 0) {
            if (CountByRegisteredId(this, 32) != 0) {
                SetCurrentFunc(&data_ov123_0218f7e0);
            } else if (mFirstTimer == 0) {
                StopSeqAndClearRequest(30);
                func_ov000_020a189c(1);
                mTimeoutLatch = 1;
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::func_ov123_0218cd00() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mModel.StartAnimation(0, 0, 0x1000, 0);
        mStep = 0;
        mWaitTimer = 32;
        mCreateStep = 0;
        mUnk_521 = 0;
        (GetObjectBySlot(0))->func_ov010_0211f34c(0);
    } else if (v1 != -1) {
        if (mWaitTimer != 0) {
            mWaitTimer = mWaitTimer - 1;
        }
        if (mStep == 0) {
            if (mWaitTimer == 0) {
                mModel.StartAnimation(1, 0x40000000, 0x1000, 0);
                mStep = 1;
            }
        } else if (mStep == 1) {
            func_ov123_0218d4c0();
            if (mCreateStep == 0) {
                if (((mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000) == 0x63000) {
                    mCreateStep = 1;
                    func_ov123_0218d5a4();
                    StartSoundId(SE_OBJ_STICK, &mPos);
                }
            }
            if (mModel.mFrameIndexCounter.IsAtEnd() != 0 && mCreateStep == 1) {
                mModel.StartAnimation(0, 0, 0x1000, 0);
                mStep = 2;
                mUnk_50c = 0;
            }
        } else if (mStep == 2) {
            if (mUnk_521 != 0) {
                StartDefaultActionWithGroundMove(GetObjectBySlot(0));
                SetCurrentFunc(&data_ov123_0218f7c0);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::AdvanceUntilChildMaskSet() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (mChildMask != 0) {
            SetCurrentFunc(&data_ov123_0218f7d0);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::func_ov123_0218cc5c() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::AdvanceUntilNoRegisteredIds() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        s32 v2 = CountByRegisteredId(this, 0x44);
        s32 v3 = CountByRegisteredId(this, 0x58);
        s32 v4 = CountByRegisteredId(this, 0x59);
        s32 v5 = CountByRegisteredId(this, 0x46);
        s32 v6 = CountByRegisteredId(this, 0x5b);
        if (v2 + v3 + v4 + v5 + v6 == 0) {
            SetCurrentFunc(&data_ov123_0218f7a8);
        }
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::AdvanceRequestEndAfterFirstTimer() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mFirstTimer = 180;
    } else if (v1 != -1) {
        if (mFirstTimer == 0) {
            RequestEnd();
            StopSeqAndClearRequest(30);
            func_ov000_020a189c(2);
        }
    }
    return TRUE;
}

s32 UnkStruct_ov123_0218c7c0::TryCreateModelsOrLocateTexture() {
    return mModel.TryInitModelAndAnm(FindSlotFileData(FILE_ENEMY_KINOJI_NSBMD),
                                     FindSlotFileData(FILE_ENEMY_KINOJI_NSBCA), 0, 0, 0) != 0;
}

s32 UnkStruct_ov123_0218c7c0::TryInitOnCreate() {
    mKind = mUnk_08 & 0xf;
    mUnk_504 = 0;
    mSoundPending = 0;
    if (mKind != 1) {
        if (TryCreateFittedHeap(0x80, data_0208b720) == 0) {
            return FALSE;
        }
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mFacing = 1;
        mRotation.mAngleY = 0;
        mChildMask = 0;
    }
    if (mKind == 0) {
        u8 v1 = 0;
        mUnk_51a = ((AdvanceRandomAndSetCaller() & 0x7fff) * 6) >> 15;
        mUnk_51c = ((AdvanceRandomAndSetCaller() & 0x7fff) * 6) >> 15;
        mUnk_51b = ((AdvanceRandomAndSetCaller() & 0x7fff) * 6) >> 15;
        if (mUnk_51a == mUnk_51c) {
            mUnk_51c++;
            if (mUnk_51c >= 6) {
                mUnk_51c = v1;
            }
        }
        v1 |= 1 << mUnk_51a;
        v1 |= 1 << mUnk_51c;
        mUnk_51b = PickRandomFreeIndex(v1);
        mUnk_518 = 0;
        mUnk_517 = 0;
        mUnk_514 = 0;
        mUnk_515 = 0;
        SetCurrentFunc(&data_ov123_0218f7a0);
        mEndBoundsSize.mX = 32;
        mEndBoundsSize.mY = 32;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 16;
        mViewBoundsSize.mX = 16;
        mViewBoundsSize.mY = 32;
        mAlpha = 255;
        mIsFogEnabled = 0;
        mUnk_49c = -1;
        mPendingReactions = 1;
    } else if ((u8) (mKind + 254) <= 1) {
        SetCurrentFunc(&data_ov123_0218f7c8);
        mEndBoundsSize.mX = 32;
        mEndBoundsSize.mY = 32;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 16;
        mViewBoundsSize.mX = 16;
        mViewBoundsSize.mY = 32;
        mAlpha = 255;
        mIsFogEnabled = 0;
        mUnk_49c = -1;
        mPendingReactions = 1;
    } else if (mKind == 4) {
        mChildMask = 1;
        SetCurrentFunc(&data_ov123_0218f7b8);
        mEndBoundsSize.mX = 32;
        mEndBoundsSize.mY = 32;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 16;
        mViewBoundsSize.mX = 16;
        mViewBoundsSize.mY = 32;
        mAlpha = 255;
        mIsFogEnabled = 0;
        mUnk_49c = -1;
        mPendingReactions = 1;
    } else {
        mVisible = 0;
        SetCurrentFunc(&data_ov123_0218f7b0);
    }
    return TRUE;
}

s32 UnkStruct_ov123_0218c7c0::AdvanceOnExecute() {
    if (mSoundPending != 0) {
        if (IsCurrentSeqSlotEmpty() != 0) {
            func_02011d94(29);
            mSoundPending = 0;
        }
    }
    AdvanceCurrentFuncOrDefault();
    return TRUE;
}

void UnkStruct_ov123_0218c7c0::RefreshNodePositionsAfterDraw() {
    mModel.TryGetNodePosition(8, &mJointPos);
}

Unk0218c7c0Fn data_ov123_0218f7a0 = &UnkStruct_ov123_0218c7c0::func_ov123_0218d180;
Unk0218c7c0Fn data_ov123_0218f7e0 = &UnkStruct_ov123_0218c7c0::func_ov123_0218d028;
Unk0218c7c0Fn data_ov123_0218f7d8 = &UnkStruct_ov123_0218c7c0::AdvanceUntilWaitTimerEnds;
Unk0218c7c0Fn data_ov123_0218f7d0 = &UnkStruct_ov123_0218c7c0::AdvanceUntilRegisteredIdOrTimeout;
Unk0218c7c0Fn data_ov123_0218f7c8 = &UnkStruct_ov123_0218c7c0::func_ov123_0218cd00;
Unk0218c7c0Fn data_ov123_0218f7c0 = &UnkStruct_ov123_0218c7c0::AdvanceUntilChildMaskSet;
Unk0218c7c0Fn data_ov123_0218f7b8 = &UnkStruct_ov123_0218c7c0::func_ov123_0218cc5c;
Unk0218c7c0Fn data_ov123_0218f7b0 = &UnkStruct_ov123_0218c7c0::AdvanceUntilNoRegisteredIds;
Unk0218c7c0Fn data_ov123_0218f7a8 = &UnkStruct_ov123_0218c7c0::AdvanceRequestEndAfterFirstTimer;

ProcessKindRecord data_ov123_0218f3e8 = {{func_ov123_0218d7b0, 0x86, 0x98}, LoadKinojiFilesAndObjVramFiles};
const u32 data_ov123_0218f110[6] = {1, 1, 1, 2, 3, 4};
