#include "ov054/code_02167afc_ov054.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_02167c7c_ov054.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov054/code_0216821c_ov054.h"
#include "ov054/code_02168418_ov054.h"
#include "ov054/code_02168bac_ov054.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02010094.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0201e64c.h"
#include "main/code_0201f624.h"
#include "main/code_020204d0.h"

FlagGateFn gFlagGateDefaultFuncEntry = &FlagGate::NopHandler;
FlagGateFn gWriteOnAllFlagsFuncEntry = &FlagGate::AdvanceWriteOnAllFlags;
FlagGateFn gWriteOnAnyFlagFuncEntry = &FlagGate::AdvanceWriteOnAnyFlag;
FlagGateFn gWriteRandomFlagFuncEntry = &FlagGate::AdvanceWriteRandomFlag;
FlagGateFn gWriteTimedFlagFuncEntry = &FlagGate::AdvanceWriteTimedFlag;
FlagGateFn gWriteOnPlayerConditionsFuncEntry = &FlagGate::AdvanceWriteOnPlayerConditions;
FlagGateFn gWriteFlagSequenceFuncEntry = &FlagGate::AdvanceWriteFlagSequence;

ProcessKindRecord gFlagGateRecord = {{CreateFlagGate, 0x14, 0x1b}, 0};
ProcessKindRecord gAllFlagsGateRecord = {{CreateAllFlagsGate, 0x89, 0x71}, 0};
ProcessKindRecord gAnyFlagGateRecord = {{CreateAnyFlagGate, 0x8a, 0x72}, 0};
ProcessKindRecord gRandomFlagGateRecord = {{CreateRandomFlagGate, 0x8b, 0x73}, 0};
ProcessKindRecord gTimedFlagGateRecord = {{CreateTimedFlagGate, 0x8c, 0x74}, 0};
ProcessKindRecord gPlayerConditionGateRecord = {{CreatePlayerConditionGate, 0x8d, 0x75}, 0};
ProcessKindRecord gFlagSequenceGateRecord = {{CreateFlagSequenceGate, 0x8e, 0x76}, 0};

extern "C" const u16 data_ov054_0216c43c[6] = {0, 1, 2, 3, 4, 5};

inline Vector::Vector() {}

static inline BOOL func_ov054_02168418_inline(s16 *a, s32 b) {
    return a[b] != 0;
}

Process *CreateFlagGate(void) {
    return new FlagGate;
}

Process *CreateAllFlagsGate(void) {
    return new AllFlagsGate;
}

Process *CreateAnyFlagGate(void) {
    return new AnyFlagGate;
}

Process *CreateRandomFlagGate(void) {
    return new RandomFlagGate;
}

Process *CreateTimedFlagGate(void) {
    return new TimedFlagGate;
}

Process *CreatePlayerConditionGate(void) {
    return new PlayerConditionGate;
}

Process *CreateFlagSequenceGate(void) {
    return new FlagSequenceGate;
}

BOOL FlagGate::SetCurrentFunc(FlagGateFn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return 1;
}

void FlagGate::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gFlagGateDefaultFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL FlagGate::NopHandler() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    }
    return 1;
}

BOOL FlagGate::AdvanceWriteOnAllFlags() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        u32 repeatMode = (mParameter >> 4) & 0xf;
        u64 maskedFlags = mFlagMask & gFlags;
        if (maskedFlags == mFlagMask) {
            if (mPrevMaskedFlags != maskedFlags) {
                mPrevMaskedFlags = maskedFlags;
                if ((mParameter & 1) != 0) {
                    WriteFlagAndFlagTimer(mOutputFlagIndex, 0, 0, 0, 0);
                } else {
                    WriteFlagAndFlagTimer(mOutputFlagIndex, 0, 1, 0, 0);
                }
                if (repeatMode == 0) {
                    this->RequestEnd();
                }
            }
        } else {
            if (repeatMode == 2) {
                if (mPrevMaskedFlags != maskedFlags) {
                    if ((mParameter & 1) != 0) {
                        WriteFlagAndFlagTimer(mOutputFlagIndex, 0, 1, 0, 0);
                    } else {
                        WriteFlagAndFlagTimer(mOutputFlagIndex, 0, 0, 0, 0);
                    }
                }
            }
            mPrevMaskedFlags = maskedFlags;
        }
    }
    return 1;
}

BOOL FlagGate::AdvanceWriteOnAnyFlag() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        u32 repeatMode = (mParameter >> 4) & 0xf;
        u64 maskedFlags = mFlagMask & gFlags;
        if (maskedFlags != 0) {
            if (mPrevMaskedFlags != maskedFlags) {
                mPrevMaskedFlags = maskedFlags;
                if ((mParameter & 1) != 0) {
                    WriteFlagAndFlagTimer(mOutputFlagIndex, 0, 0, 0, 0);
                } else {
                    WriteFlagAndFlagTimer(mOutputFlagIndex, 0, 1, 0, 0);
                }
                if (repeatMode == 0) {
                    this->RequestEnd();
                }
            }
        } else {
            if (repeatMode == 2) {
                if (mPrevMaskedFlags != maskedFlags) {
                    if ((mParameter & 1) != 0) {
                        WriteFlagAndFlagTimer(mOutputFlagIndex, 0, 1, 0, 0);
                    } else {
                        WriteFlagAndFlagTimer(mOutputFlagIndex, 0, 0, 0, 0);
                    }
                }
            }
            mPrevMaskedFlags = maskedFlags;
        }
    }
    return 1;
}

BOOL FlagGate::AdvanceWriteRandomFlag() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        u64 maskedFlags = mFlagMask & gFlags;
        u32 repeatMode = (mParameter >> 4) & 0xf;
        if ((gFlags & ((u64) 1 << mOutputFlagIndex)) != 0) {
            if (mPrevMaskedFlags != maskedFlags) {
                mPrevMaskedFlags = maskedFlags;
                u32 randomIndex = (AdvanceRandomAndSetCallerWrapper() >> 16) & 3;
                u8 i;
                u8 chosenFlag;
                u8 candidateFlags[4];
                u8 v7 = mFirstChoiceFlag;
                candidateFlags[0] = v7;
                u8 v8 = mSecondChoiceFlag;
                candidateFlags[1] = v8;
                u8 v9 = mThirdChoiceFlag;
                candidateFlags[2] = v9;
                u8 v10 = mFourthChoiceFlag;
                candidateFlags[3] = v10;
                for (i = 0; i < 4; i++) {
                    if (candidateFlags[i] != 0xff) {
                        chosenFlag = candidateFlags[i];
                    }
                }
                if (randomIndex == 1) {
                    v7 = v8;
                } else if (randomIndex == 2) {
                    v7 = v9;
                } else if (randomIndex == 3) {
                    v7 = v10;
                }
                if (v7 != 0xff) {
                    chosenFlag = v7;
                }
                if ((mParameter & 1) != 0) {
                    WriteFlagAndFlagTimer(chosenFlag, 0, 0, 0, 0);
                } else {
                    WriteFlagAndFlagTimer(chosenFlag, 0, 1, 0, 0);
                }
                if (repeatMode == 0) {
                    this->RequestEnd();
                }
            }
        } else {
            mPrevMaskedFlags = maskedFlags;
        }
    }
    return 1;
}

BOOL FlagGate::AdvanceWriteTimedFlag() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        u64 maskedFlags = mFlagMask & gFlags;
        u32 repeatMode = (mParameter >> 4) & 0xf;
        u8 isTimedMode = mUnk_416b ^ 1;
        u8 conditionCount = 0;
        if (mIsWatchedFlagInverted == 0) {
            if ((gFlags & ((u64) 1 << mWatchedFlagIndex)) != 0) {
                conditionCount++;
            }
        } else {
            if ((gFlags & ((u64) 1 << mWatchedFlagIndex)) == 0) {
                conditionCount++;
            }
        }
        if (conditionCount != 0) {
            if (mPrevMaskedFlags != maskedFlags) {
                mPrevMaskedFlags = maskedFlags;
                if ((mParameter & 1) != 0) {
                    WriteFlagAndFlagTimer(mOutputFlagIndex, (u8) mFlagTimerValue, 0, isTimedMode, 0);
                } else {
                    WriteFlagAndFlagTimer(mOutputFlagIndex, (u8) mFlagTimerValue, 1, isTimedMode, 0);
                }
                if (repeatMode == 0) {
                    this->RequestEnd();
                }
            }
        } else {
            if (repeatMode == 2) {
                if (mPrevMaskedFlags != maskedFlags) {
                    if ((mParameter & 1) != 0) {
                        WriteFlagAndFlagTimer(mOutputFlagIndex, (u8) mFlagTimerValue, 1, isTimedMode, 0);
                    } else {
                        WriteFlagAndFlagTimer(mOutputFlagIndex, (u8) mFlagTimerValue, 0, isTimedMode, 0);
                    }
                }
            }
            mPrevMaskedFlags = maskedFlags;
        }
    }
    return 1;
}

BOOL FlagGate::IsEveryEntryInZoneFlagged() {
    s32 zoneRect[4];
    ObjectEntry *entry = (ObjectEntry *) gCourseTables[6];
    u8 *entryFlag = gEntryFlagTable;
    FindZoneRectById(mEntryZoneId, zoneRect);
    s32 rectRight = zoneRect[0] + zoneRect[2];
    s32 rectBottom = zoneRect[1] - zoneRect[3];
    for (; entry->mUnk_00 != 0xffff; entry++, entryFlag++) {
        s32 entryColumn = entry->mUnk_02 << 16;
        s32 entryRow = -(entry->mUnk_04 << 16);
        if ((data_ov000_020c529c[entry->mUnk_00].mUnk_10 & 0x2000) == 0 && zoneRect[0] <= entryColumn &&
            entryColumn <= rectRight && zoneRect[1] >= entryRow && entryRow >= rectBottom) {
            if ((*entryFlag & 8) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

BOOL FlagGate::AdvanceWriteOnPlayerConditions() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        u8 v2 = 0;
        if (mPositionZoneId == 0xff) {
            v2 |= 1;
        } else {
            s32 v3[4];
            u8 v6;
            SlotPlayer *v7;
            SlotPlayer *v8;
            Vector *v9;
            Vector *v10;
            FindZoneRectById(mPositionZoneId, v3);
            s32 v4 = v3[0] + v3[2];
            s32 v5 = v3[1] - v3[3];
            if (mPlayerSlotPlusOne != 0) {
                v6 = mPlayerSlotPlusOne - 1;
                if (GetSlotCount() == 2) {
                    v7 = GetObjectBySlot(0);
                    v8 = GetObjectBySlot(1);
                    if (v6 == v7->mOwnerSlot || v6 == v8->mOwnerSlot) {
                        if (v6 == v8->mOwnerSlot) {
                            v7 = v8;
                        }
                        v9 = &v7->mPos;
                        if (v3[0] <= v9->x && v9->x <= v4 && v3[1] >= v9->y && v9->y >= v5) {
                            v2 |= 1;
                        }
                    }
                } else {
                    v7 = GetCurrentSlotObject();
                    if (v6 == v7->mOwnerSlot) {
                        v9 = &v7->mPos;
                        if (v3[0] <= v9->x && v9->x <= v4 && v3[1] >= v9->y && v9->y >= v5) {
                            v2 |= 1;
                        }
                    }
                }
            } else {
                if (GetSlotCount() == 2) {
                    v7 = GetObjectBySlot(v2);
                    v8 = GetObjectBySlot(1);
                    v9 = &v7->mPos;
                    v10 = &v8->mPos;
                    if (v3[0] <= v9->x && v9->x <= v4 && v3[1] >= v9->y && v9->y >= v5) {
                        v2 |= 1;
                    }
                    if (v3[0] <= v10->x && v10->x <= v4 && v3[1] >= v10->y && v10->y >= v5) {
                        v2 |= 1;
                    }
                } else {
                    v7 = GetCurrentSlotObject();
                    v9 = &v7->mPos;
                    if (v3[0] <= v9->x && v9->x <= v4 && v3[1] >= v9->y && v9->y >= v5) {
                        v2 |= 1;
                    }
                }
            }
        }
        if (mEntryZoneId == 0xff) {
            v2 |= 2;
        } else if (IsEveryEntryInZoneFlagged() != 0) {
            v2 |= 2;
        }
        if (mPowerCondition == 0) {
            v2 |= 4;
        } else {
            if (mPlayerSlotPlusOne != 0) {
                u8 v6 = mPlayerSlotPlusOne - 1;
                if (GetSlotCount() == 2) {
                    SlotPlayer *v7 = GetObjectBySlot(0);
                    SlotPlayer *v8 = GetObjectBySlot(1);
                    if (v6 == v7->mOwnerSlot || v6 == v8->mOwnerSlot) {
                        if (v6 == v8->mOwnerSlot) {
                            v7 = v8;
                        }
                        u16 v13 = data_ov054_0216c43c[mPowerCondition - 1];
                        if (v13 == v7->mPower) {
                            v2 |= 4;
                        }
                    }
                } else {
                    SlotPlayer *v7 = GetCurrentSlotObject();
                    if (mPowerCondition >= 7) {
                        if (func_ov054_02168418_inline(gInvincibleTimers, v7->mOwnerSlot)) {
                            v2 |= 4;
                        }
                    } else if (v6 == v7->mOwnerSlot) {
                        u16 v13 = data_ov054_0216c43c[mPowerCondition - 1];
                        if (v13 == v7->mPower) {
                            v2 |= 4;
                        }
                    }
                }
            } else {
                if (GetSlotCount() == 2) {
                    SlotPlayer *v7 = GetObjectBySlot(0);
                    SlotPlayer *v8 = GetObjectBySlot(1);
                    u16 v9 = data_ov054_0216c43c[mPowerCondition - 1];
                    if (v9 == v7->mPower) {
                        v2 |= 4;
                    }
                    if (v9 == v8->mPower) {
                        v2 |= 4;
                    }
                } else {
                    SlotPlayer *v7 = GetCurrentSlotObject();
                    if (mPowerCondition >= 7) {
                        if (func_ov054_02168418_inline(gInvincibleTimers, v7->mOwnerSlot)) {
                            v2 |= 4;
                        }
                    } else {
                        u16 v13 = data_ov054_0216c43c[mPowerCondition - 1];
                        if (v13 == v7->mPower) {
                            v2 |= 4;
                        }
                    }
                }
            }
        }
        if (mContactCondition == 0) {
            v2 |= 8;
        } else {
            if (mPlayerSlotPlusOne != 0) {
                u8 v6 = mPlayerSlotPlusOne - 1;
                if (GetSlotCount() == 2) {
                    SlotPlayer *v7 = GetObjectBySlot(0);
                    SlotPlayer *v8 = GetObjectBySlot(1);
                    if (v6 == v7->mOwnerSlot || v6 == v8->mOwnerSlot) {
                        if (v6 == v8->mOwnerSlot) {
                            v7 = v8;
                        }
                        u8 v9 = mContactCondition;
                        if (v9 == 1) {
                            if ((v7->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
                                v2 |= 8;
                            }
                        }
                        if (v9 == 2) {
                            if ((v7->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
                                v2 |= 8;
                            }
                        } else if (v9 == 3) {
                            if ((v7->mUnk_778 & PLAYER_FLAG_ON_NET_OR_PEA_PLANT) != 0) {
                                v2 |= 8;
                            }
                        }
                    }
                } else {
                    SlotPlayer *v7 = GetCurrentSlotObject();
                    if (v6 == v7->mOwnerSlot) {
                        u8 v9 = mContactCondition;
                        if (v9 == 1) {
                            if ((v7->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
                                v2 |= 8;
                            }
                        }
                        if (v9 == 2) {
                            if ((v7->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
                                v2 |= 8;
                            }
                        } else if (v9 == 3) {
                            if ((v7->mUnk_778 & PLAYER_FLAG_ON_NET_OR_PEA_PLANT) != 0) {
                                v2 |= 8;
                            }
                        }
                    }
                }
            } else {
                if (GetSlotCount() == 2) {
                    SlotPlayer *v7 = GetObjectBySlot(0);
                    SlotPlayer *v8 = GetObjectBySlot(1);
                    u8 v9 = mContactCondition;
                    if (v9 == 1) {
                        if ((v7->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
                            v2 |= 8;
                        }
                        if ((v8->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
                            v2 |= 8;
                        }
                    } else if (v9 == 2) {
                        if ((v7->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
                            v2 |= 8;
                        }
                        if ((v8->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
                            v2 |= 8;
                        }
                    } else if (v9 == 3) {
                        if ((v7->mUnk_778 & PLAYER_FLAG_ON_NET_OR_PEA_PLANT) != 0) {
                            v2 |= 8;
                        }
                        if ((v8->mUnk_778 & PLAYER_FLAG_ON_NET_OR_PEA_PLANT) != 0) {
                            v2 |= 8;
                        }
                    }
                } else {
                    SlotPlayer *v7 = GetCurrentSlotObject();
                    u8 v9 = mContactCondition;
                    if (v9 == 1) {
                        if ((v7->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
                            v2 |= 8;
                        }
                    }
                    if (v9 == 2) {
                        if ((v7->mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
                            v2 |= 8;
                        }
                    } else if (v9 == 3) {
                        if ((v7->mUnk_778 & PLAYER_FLAG_ON_NET_OR_PEA_PLANT) != 0) {
                            v2 |= 8;
                        }
                    }
                }
            }
        }
        u64 v10 = mFlagMask & gFlags;
        u8 v12 = 0;
        u32 v11 = (mParameter >> 4) & 0xf;
        if (v2 == 0xf) {
            if ((mParameter & 1) != 0) {
                if (v10 != 0) {
                    WriteFlagAndFlagTimer(mOutputFlagIndex, 0, 0, 0, 0);
                    v12++;
                }
            } else {
                if (v10 == 0) {
                    WriteFlagAndFlagTimer(mOutputFlagIndex, 0, 1, 0, 0);
                    v12++;
                }
            }
            if (v11 == 0 && v12 != 0) {
                this->RequestEnd();
            }
        } else if (v11 == 2) {
            if ((mParameter & 1) != 0) {
                if (v10 == 0) {
                    WriteFlagAndFlagTimer(mOutputFlagIndex, 0, 1, 0, 0);
                }
            } else {
                if (v10 != 0) {
                    WriteFlagAndFlagTimer(mOutputFlagIndex, 0, 0, 0, 0);
                }
            }
        }
    }
    return 1;
}

BOOL FlagGate::AdvanceWriteFlagSequence() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mState = 0;
    } else if (step != -1) {
        if (mWriteTimer != 0) {
            mWriteTimer -= 1;
        }
        if (mState == 0) {
            if ((gFlags & ((u64) 1 << mStartFlagIndex)) != 0) {
                mState = 1;
                mWriteTimer = mPeriodFrameCounts;
                mNextFlagIndex = mStartFlagIndex + 1;
            }
        } else if (mState == 1) {
            if (mWriteTimer == 0) {
                mWriteTimer = mPeriodFrameCounts;
                WriteFlagAndFlagTimer(mNextFlagIndex, 0, 1, 0, 0);
                mNextFlagIndex = mNextFlagIndex + 1;
                if (mNextFlagIndex > mOutputFlagIndex) {
                    if (mIsRepeating != 0) {
                        mState = 2;
                    } else {
                        this->RequestEnd();
                    }
                }
            }
        } else if (mState == 2) {
            if ((gFlags & ((u64) 1 << mStartFlagIndex)) == 0) {
                mState = 3;
                mWriteTimer = mPeriodFrameCounts;
                mNextFlagIndex = mStartFlagIndex + 1;
            }
        } else {
            if (mWriteTimer == 0) {
                mWriteTimer = mPeriodFrameCounts;
                WriteFlagAndFlagTimer(mNextFlagIndex, 0, 0, 0, 0);
                mNextFlagIndex = mNextFlagIndex + 1;
                if (mNextFlagIndex > mOutputFlagIndex) {
                    mState = 0;
                }
            }
        }
    }
    return 1;
}

s32 FlagGate::TryInitOnCreate() {
    u16 v1 = mKindNumber;
    mParameter = mUnk_08;
    mFlagMask = 0;
    mPrevMaskedFlags = 0;
    mOutputFlagIndex = gCreationFlagHandles.mUnk_00b[0] - 1;
    mPendingReactions = 1;
    if (v1 == 0x89) {
        if (gCreationFlagHandles.mUnk_00b[1] != 0) {
            mFlagMask |= (u64) 1 << (gCreationFlagHandles.mUnk_00b[1] - 1);
        }
        u8 v2 = mParameter >> 24;
        if (v2 != 0) {
            mFlagMask |= (u64) 1 << (v2 - 1);
        }
        u8 v3 = mParameter >> 16;
        if (v3 != 0) {
            mFlagMask |= (u64) 1 << (v3 - 1);
        }
        u8 v4 = mParameter >> 8;
        if (v4 != 0) {
            mFlagMask |= (u64) 1 << (v4 - 1);
        }
        SetCurrentFunc(&gWriteOnAllFlagsFuncEntry);
    } else if (v1 == 0x8a) {
        if (gCreationFlagHandles.mUnk_00b[1] != 0) {
            mFlagMask |= (u64) 1 << (gCreationFlagHandles.mUnk_00b[1] - 1);
        }
        u8 v5 = mParameter >> 24;
        if (v5 != 0) {
            mFlagMask |= (u64) 1 << (v5 - 1);
        }
        u8 v6 = mParameter >> 16;
        if (v6 != 0) {
            mFlagMask |= (u64) 1 << (v6 - 1);
        }
        u8 v7 = mParameter >> 8;
        if (v7 != 0) {
            mFlagMask |= (u64) 1 << (v7 - 1);
        }
        SetCurrentFunc(&gWriteOnAnyFlagFuncEntry);
    } else if (v1 == 0x8b) {
        mFirstChoiceFlag = mSecondChoiceFlag = mThirdChoiceFlag = mFourthChoiceFlag = 0xff;
        if (gCreationFlagHandles.mUnk_00b[1] != 0) {
            mFirstChoiceFlag = gCreationFlagHandles.mUnk_00b[1] - 1;
        }
        u8 v8 = mParameter >> 24;
        if (v8 != 0) {
            mSecondChoiceFlag = v8 - 1;
        }
        u8 v9 = mParameter >> 16;
        if (v9 != 0) {
            mThirdChoiceFlag = v9 - 1;
        }
        u8 v10 = mParameter >> 8;
        if (v10 != 0) {
            mFourthChoiceFlag = v10 - 1;
        }
        mFlagMask |= (u64) 1 << mOutputFlagIndex;
        SetCurrentFunc(&gWriteRandomFlagFuncEntry);
    } else if (v1 == 0x8c) {
        mFlagTimerValue = (u8) (mParameter >> 24);
        mIsWatchedFlagInverted = (mParameter >> 16) & 0xf;
        mUnk_416b = (mParameter >> 20) & 0xf;
        mWatchedFlagIndex = gCreationFlagHandles.mUnk_00b[1] - 1;
        mFlagMask |= (u64) 1 << mWatchedFlagIndex;
        SetCurrentFunc(&gWriteTimedFlagFuncEntry);
    } else if (v1 == 0x8d) {
        mPlayerSlotPlusOne = gCreationFlagHandles.mUnk_00b[1];
        mPositionZoneId = mParameter >> 24;
        mEntryZoneId = mParameter >> 16;
        mPowerCondition = (mParameter >> 12) & 0xf;
        mContactCondition = (mParameter >> 8) & 0xf;
        mFlagMask |= (u64) 1 << mOutputFlagIndex;
        SetCurrentFunc(&gWriteOnPlayerConditionsFuncEntry);
    } else if (v1 == 0x8e) {
        mStartFlagIndex = gCreationFlagHandles.mUnk_00b[1] - 1;
        mPeriodTens = mParameter >> 24;
        mNextFlagIndex = mStartFlagIndex;
        mIsRepeating = (mParameter >> 4) & 0xf;
        mPeriodFrameCounts = mPeriodTens * 10;
        SetCurrentFunc(&gWriteFlagSequenceFuncEntry);
    } else {
        u32 v11 = mParameter;
        s32 v12 = 0;
        BOOL v13 = 0;
        if ((v11 & 1) == 0) {
            if ((v11 & 0x10) != 0) {
                v13 = 1;
                v12 = (u8) (mUnk_08 >> 24);
            }
            if (gCreationFlagHandles.mUnk_00b[0] != 0) {
                WriteFlagAndFlagTimer((gCreationFlagHandles.mUnk_00b[0] - 1), v12, v13, 0, 0);
            }
            if (gCreationFlagHandles.mUnk_00b[1] != 0) {
                WriteFlagAndFlagTimer((gCreationFlagHandles.mUnk_00b[1] - 1), v12, v13, 0, 0);
            }
        }
        this->RequestEnd();
    }
    return 1;
}

void FlagGate::RequestEndIfNoPlayerInZone() {
    if (GetSlotCount() == 1) {
        SlotPlayer *slotPlayer = GetObjectBySlot(gOwnParticipantIndex);
        if (slotPlayer->mContainingRectId == mContainingRectId) {
            return;
        }
        RequestEndAndAdjustEntry(0);
    } else {
        u8 firstRectId = GetObjectBySlot(0)->mContainingRectId;
        u8 secondRectId = GetObjectBySlot(1)->mContainingRectId;
        if (firstRectId == mContainingRectId) {
            return;
        }
        if (secondRectId == mContainingRectId) {
            return;
        }
        RequestEndAndAdjustEntry(0);
    }
}

BOOL FlagGate::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfNoPlayerInZone();
    return 1;
}

void FlagGate::NotifyEndRequested() {}

s32 FlagGate::Release() {
    return 1;
}
