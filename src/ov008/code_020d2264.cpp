#include "ov054/code_0216e72c_ov054.h"
#include "ov008/code_020d9dc8.h"
#include "ov008/code_020d8a0c.h"
#include "ov008/code_020d81d8.h"
#include "ov008/code_020d81cc.h"
#include "ov008/code_020d7734.h"
#include "ov008/code_020d6e30.h"
#include "ov008/code_020d65dc.h"
#include "ov008/code_020d582c.h"
#include "ov008/code_020d52f0.h"
#include "ov008/code_020d4cdc.h"
#include "ov008/code_020d3774.h"
#include "ov008/code_020d2264.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "main/code_020076ac.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_020119e8.h"
#include "main/code_02013c00.h"
#include "main/code_020148b4.h"
#include "main/code_0201e64c.h"
#include "main/code_02021d78.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020b16a0.h"
#include "ov008/code_020cd6e8.h"
#include "ov008/code_020cf7c8.h"
#include "ov008/code_020d113c.h"
#include "ov008/code_020daaac.h"
#include "code_01ffbcac.h"
#include "code_02044cc8.h"
#include "code_02059220.h"
#include "code_0205a094.h"
#include "code_02064cb4.h"
#include "code_0207d1b8.h"
#include "main/code_0200a3d0.h"
#include "ov000/code_020a3a5c.h"

inline Vector::Vector() {}

static inline Unk020d2264Fn data_ov008_020e945c_inline() {
    return &WorldMap::EnterRevealPaths;
}
static inline Unk020d2264Fn data_ov008_020e9414_inline() {
    return &WorldMap::AdvanceTravel;
}
static inline Unk020d2264Fn data_ov008_020e9434_inline() {
    return &WorldMap::EnterScriptedTravelTimer;
}
static inline Unk020d2264Fn data_ov008_020e9404_inline() {
    return &WorldMap::func_ov008_020d4784;
}
static inline Unk020d2264Fn data_ov008_020e9424_inline() {
    return &WorldMap::AdvanceLeaveTimer;
}
static inline Unk020d2264Fn data_ov008_020e940c_inline() {
    return &WorldMap::AdvanceScriptedTravel;
}
static inline Unk020d2264Fn data_ov008_020e9444_inline() {
    return &WorldMap::EnterBridge;
}
static inline Unk020d2264Fn data_ov008_020e93fc_inline() {
    return &WorldMap::EnterRequirementMessage;
}
static inline Unk020d2264Fn data_ov008_020e93c4_inline() {
    return &WorldMap::AdvanceApproachCursor;
}
static inline Unk020d2264Fn data_ov008_020e941c_inline() {
    return &WorldMap::AdvanceTravel;
}
static inline Unk020d2264Fn data_ov008_020e93f4_inline() {
    return &WorldMap::EnterRemoveKinoko;
}
static inline Unk020d2264Fn data_ov008_020e93bc_inline() {
    return &WorldMap::EnterScriptedCursor;
}
static inline Unk020d2264Fn data_ov008_020e93cc_inline() {
    return &WorldMap::AdvanceScrollView;
}
static inline Unk020d2264Fn data_ov008_020e93a4_inline() {
    return &WorldMap::AdvanceRevealPaths;
}
u32 gInAirEmitterKinds[2] = {0xd, 0xe};
static inline Unk020d2264Fn data_ov008_020e942c_inline() {
    return &WorldMap::AdvanceNodeOpen;
}
static inline Unk020d2264Fn data_ov008_020e93d4_inline() {
    return &WorldMap::AdvanceRemoveDragon;
}
static inline Unk020d2264Fn data_ov008_020e944c_inline() {
    return &WorldMap::EnterAppearKinoko;
}
static inline Unk020d2264Fn data_ov008_020e93dc_inline() {
    return &WorldMap::EnterBlinkFanfareAndPulseScale;
}
static inline Unk020d2264Fn data_ov008_020e93ac_inline() {
    return &WorldMap::AdvanceAppearKinoko;
}
static inline Unk020d2264Fn data_ov008_020e9454_inline() {
    return &WorldMap::AdvanceRoamingMove;
}
static inline Unk020d2264Fn data_ov008_020e93e4_inline() {
    return &WorldMap::EnterRemoveDragon;
}
u32 gOnGroundObjectKinds[2] = {0x15, 0x16};
static inline Unk020d2264Fn data_ov008_020e9394_inline() {
    return &WorldMap::AdvanceInput;
}
static inline Unk020d2264Fn data_ov008_020e93b4_inline() {
    return &WorldMap::AdvanceRemoveKinoko;
}
static inline Unk020d2264Fn data_ov008_020e939c_inline() {
    return &WorldMap::AdvanceRemoveRoaming;
}
static inline Unk020d2264Fn data_ov008_020e94dc_inline() {
    return &WorldMap::AdvanceRequirementMessage;
}
static inline Unk020d2264Fn data_ov008_020e94d4_inline() {
    return &WorldMap::EnterInput;
}
static inline Unk020d2264Fn data_ov008_020e94cc_inline() {
    return &WorldMap::EnterLeaveTimer;
}
static inline Unk020d2264Fn data_ov008_020e94c4_inline() {
    return &WorldMap::EnterTravel;
}
static inline Unk020d2264Fn data_ov008_020e94bc_inline() {
    return &WorldMap::EnterTravel;
}
static inline Unk020d2264Fn data_ov008_020e94b4_inline() {
    return &WorldMap::EnterScriptedTravel;
}
static inline Unk020d2264Fn data_ov008_020e94ac_inline() {
    return &WorldMap::EnterBuildingEntry;
}
static inline Unk020d2264Fn data_ov008_020e94a4_inline() {
    return &WorldMap::EnterNodeOpen;
}
static inline Unk020d2264Fn data_ov008_020e949c_inline() {
    return &WorldMap::EnterRoamingMove;
}
static inline Unk020d2264Fn data_ov008_020e9494_inline() {
    return &WorldMap::AdvanceBuildingEntry;
}
static inline Unk020d2264Fn data_ov008_020e948c_inline() {
    return &WorldMap::AdvanceBridge;
}
static inline Unk020d2264Fn data_ov008_020e9484_inline() {
    return &WorldMap::EnterRemoveRoaming;
}
static inline Unk020d2264Fn data_ov008_020e947c_inline() {
    return &WorldMap::AdvanceScriptedCursor;
}
static inline Unk020d2264Fn data_ov008_020e9474_inline() {
    return &WorldMap::AdvanceBlinkFanfareAndPulseScale;
}
static inline Unk020d2264Fn data_ov008_020e946c_inline() {
    return &WorldMap::func_ov008_020d45c0;
}
static inline Unk020d2264Fn data_ov008_020e9464_inline() {
    return &WorldMap::AdvanceScriptedTravelTimer;
}

const u8 gBridgeBlockedNodes[8] = {7, 8, 9, 10, 11};
u32 gFixedObjectKinds[3] = {4, 5, 6};
const u8 *gMaterialNames[2][2] = {{(const u8 *) "mat_move00", (const u8 *) "mat_move0A"},
                                  {(const u8 *) "mat_move010", (const u8 *) "mat_move0B"}};
const u8 gPathRevealAlphas[16] = {8, 10, 12, 14, 16, 18, 20, 22, 24, 26, 28, 30, 0, 0, 0, 0};

ProcessKindRecord gWorldMapRecord = {{CreateWorldMap, 0x13f, 0x125}, 0};
s32 gKinokoFileColumns[4] = {15, 13, 12, 14};
u32 gExitDirectionBits[4] = {0x80, 0x10, 0x40, 0x20};
s32 gCharacterScaleByPower[7] = {0x1000, 0x1800, 0x1800, 0x8000, 0xa00, 0x1800, 0x1800};
u32 gAnimationFrameSoundByWorld[8] = {0x12, 0x14, 0x12, 0x12, 0x15, 0x12, 0x12, 0x12};
s32 gMapEmitterKindByWorld[8] = {-1, -1, -1, 9, 0x11, -1, -1, 0x13};
u32 gBridgeEmitterKinds[8] = {0x1d, 0x1e, 0x1f, 0x20, 0x21, 0x22, 0x23, 0x24};
u32 gKinokoEmitterKinds[3][3] = {{0x1b, 0x1c, 0}, {0x17, 0x18, 0}, {10, 11, 0}};
s32 gKinokoRemoveScales[11] = {0x1000, 0x1200, 0x1199, 0xa00, 0, 0, 0, 0, 0, 0, -1};
s32 gObjectKindsByWorld[8][2] = {{-1, -1}, {15, -1}, {-1, -1}, {8, -1}, {0x10, -1}, {-1, -1}, {-1, -1}, {0x12, 7}};
s32 gFacingAxes[4][9] = {{0x1000, 0, 0, 0, 0x1000, 0, 0, 0, 0x1000},
                         {0, 0, -0x1000, 0, 0x1000, 0, 0x1000, 0, 0},
                         {-0x1000, 0, 0, 0, 0x1000, 0, 0, 0, -0x1000},
                         {0, 0, 0x1000, 0, 0x1000, 0, -0x1000, 0, 0}};
s32 gCurveHorizontalValues[36] = {0,     0xc2,   0x194,  0x271,  0x356,  0x445,  0x539,  0x631,  0x72b,
                                  0x825, 0x91d,  0xa12,  0xb00,  0xbe5,  0xcc2,  0xd94,  0xe56,  0xf0b,
                                  0xfac, 0x103a, 0x10b3, 0x1115, 0x115d, 0x1189, 0x119a, 0x1144, 0x1078,
                                  0xf87, 0xebb,  0xe65,  0xe84,  0xece,  0xf34,  0xfa1,  0x1000, -1};
s32 gCurveYValues[36] = {0,     0x10f, 0x236,  0x36f,  0x4b7,  0x607,  0x760,  0x8b8,  0xa0e,  0xb5c,  0xca0,  0xdd3,
                         0xef2, 0xff9, 0x10e3, 0x11ac, 0x1250, 0x12cc, 0x1319, 0x1332, 0x12b2, 0x1182, 0x1016, 0xee5,
                         0xe65, 0xebb, 0xf87,  0x1078, 0x1144, 0x119a, 0x117b, 0x1131, 0x10cb, 0x105e, 0x1000, -1};

u32 gBuildingEmitterKinds[4] = {0x14, 0x14, 12, 12};
BOOL func_ov008_020daa18(s32 a, Unk020ee424A *b) {
    if (GetEntryBits(a, b->mDestinationNodeIndex, 8) == 0) {
        return TRUE;
    }
    if (GetEntryBits(a, b->mDestinationNodeIndex, 1) == 0) {
        return FALSE;
    }
    if (GetEntryBits(a, b->mDestinationNodeIndex, 4) != 0 || GetEntryBits(a, b->mDestinationNodeIndex, 64) != 0) {
        return FALSE;
    }
    return TRUE;
}

BOOL func_ov008_020da9a4(s32 a, Unk020ee424A *b) {
    if ((b->mExitBits & 0x10) != 0) {
        return FALSE;
    }
    if ((u8) (data_02088bdc.mSecondEntryFlags.mFlagsByEntry[a][b->mPathIndex] & 0x40) == 0) {
        if (GetPathBits(a, b->mPathIndex, 1) != 0) {
            return FALSE;
        }
    }
    return func_ov008_020daa18(a, b);
}

BOOL IsEntryEligibleForRandomChoice(s32 a, s32 b, s32 entryIndex) {
    if (GetEntryBits(b, entryIndex, 1) == 0 || GetEntryBits(b, entryIndex, 4) != 0 ||
        GetEntryBits(b, entryIndex, 64) != 0) {
        return FALSE;
    }
    if (b == 7 && (u8) (data_02088bdc.mFirstEntryFlags.mFlagsByEntry[b][6] & 0x80) == 0) {
        for (const u8 *p = gBridgeBlockedNodes; p < gBridgeBlockedNodes + 5; p++) {
            if (*p == entryIndex) {
                return FALSE;
            }
        }
    }
    s32 isRoamingEntry = 0;
    for (s32 d = 0; d < 2; d++) {
        if (entryIndex == data_02088bdc.mRoamingEntries.mEntries[b][d][0]) {
            isRoamingEntry = 1;
            break;
        }
    }
    if (isRoamingEntry != 0) {
        return FALSE;
    }
    if (a == b) {
        s32 distance = (data_ov008_020ee408[entryIndex].mPosX << 12) - data_ov008_020ee3c4;
        if (distance < 0) {
            distance = -distance;
        }
        if (distance < 0xc0000) {
            return FALSE;
        }
    }
    Unk020ee424A *records = GetEntryRecords(b, entryIndex);
    s32 v4 = 0;
    for (u32 e = 0; e < 4; e++, records++) {
        if (records->mDestinationNodeIndex == 0xff) {
            break;
        }
        if (func_ov008_020da9a4(b, records) != 0) {
            v4++;
        }
    }
    if (v4 == 0) {
        return FALSE;
    }
    return TRUE;
}

u8 ComputeRandomChoice(void) {
    u8 v2 = data_02088bdc.mWorldIndex;
    u8 v1 = data_02088bdc.mPrevWorldIndex;
    s32 v3 = GetWorldNodeCount(v1);
    u32 v4 = 0;
    u32 v5 = 0;
    u32 a = 0;
    for (; a < v3; a++) {
        if (IsEntryEligibleForRandomChoice(v2, (s64) v1, a) != 0) {
            v4 = v4 | 1 << a;
            v5++;
        }
    }

    if (v5 != 0) {
        u32 v6 = v5 * (AdvanceRandomAndSetCaller() & 0x7fff) >> 15;
        u32 v7 = 0;
        for (u32 b = 0; b < v3; b++) {
            if ((v4 >> b & 1) != 0) {
                if (v6 == v7) {
                    return b;
                }
                v7++;
            }
        }
    }
    return 0xff;
}

u8 WorldMap::ComputeRandomChoiceWrapper() {
    return ComputeRandomChoice();
}

WorldMap::WorldMap() {}

WorldMap::~WorldMap() {}

s32 WorldMap::TryInitOnCreate() {
    s32 v1;
    u8 v2;
    s32 v3;
    s32 v4;
    u8 v5;
    s32 v6;
    u8 v7[16];
    v1 = data_02088bdc.mWorldIndex;
    if (TryCreateFittedHeap(0, data_0208b720) == 0) {
        return 0;
    }
    v2 = data_02088bdc.mCourseIndex;
    mDestinationNode = v2;
    mPos.x = 0;
    mPos.y = 0;
    mPos.z = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0;
    mRotation.mAngleZ = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_20e0 = 1;
    mScrollApproachSpeed.x = 0x4400;
    mScrollApproachSpeed.y = 0x200;
    mScrollApproachSpeed.z = 0x10000;
    mApproachSpeed.x = 0x200;
    mApproachSpeed.y = 0x8000;
    mApproachSpeed.z = 0x1000;
    mWindowScaleAndAlpha.x = 400;
    mWindowScaleAndAlpha.y = 400;
    mWindowScaleAndAlpha.z = 288;
    mIsPathRevealPending = 0;
    mIsKinokoRemovePending = 0;
    mIsKinokoAppearPending = 0;
    mHasPendingMessage = 0;
    data_ov008_020ee3e8 = 0;
    mCameraDepth = 0;
    for (v3 = 0; v3 < 2; v3++) {
        mObjectIds[v3] = 0;
        mObjectKinds[v3] = gObjectKindsByWorld[v1][v3];
    }
    for (v3 = 0; v3 < 2; v3++) {
        for (v4 = 0; v4 < 3; v4++) {
            mFixedObjectIds[v3][v4] = 0;
        }
    }
    mFacingIndex = 0;
    mIsMusicPending = 1;
    mUnk_22f5 = 0;
    mIsTreeAnimationPaused = 0;
    mUnk_2224 = 0;
    mUnk_22f7 = 0;
    mScrollIndicatorFlags = 0;
    mScrollIndicatorOffset.mX = 0x1000;
    mScrollIndicatorOffset.mY = 0x1000;
    mScrollIndicatorAngle = 0;
    mIsScriptedTravelPending = 0;
    if ((u16) (data_ov008_020ee424[data_02088bdc.mCourseIndex].mBits & 0x66) != 0 &&
        (data_ov008_020ee3d8 & 0x80) != 0) {
        mIsScriptedTravelPending = 1;
        data_ov008_020ee388 = 0;
        u16 v8 = data_ov008_020ee424[data_02088bdc.mCourseIndex].mBits;
        if ((u16) (v8 & 2) != 0) {
            mScriptIndex = 1;
        } else if ((u16) (v8 & 4) != 0) {
            mScriptIndex = 2;
        } else if ((u16) (v8 & 0x20) != 0) {
            mScriptIndex = 3;
        } else if ((u16) (v8 & 0x40) != 0) {
            mScriptIndex = 4;
        }
    }
    if (gMapEmitterKindByWorld[v1] != -1) {
        CreateEmitterAt(gMapEmitterKindByWorld[v1], &mPos);
    }
    if ((data_02085acc & 0x10) != 0) {
        mHasPendingMessage = 4;
    }
    NNS_G3dMdlSetMdlPolygonIDAll(mWindowNsbmd.mModelResource, 14);
    if (mMapNsbtpFileId != 0) {
        mMapNsbtp.StartAnimation(0, 0, 0x1000, 0);
    }
    mMapNsbmdPtr = &mMapNsbmd;
    NNS_G3dMdlSetMdlPolygonIDAll(mMapNsbmd.mModelResource, 3);
    mPathPolygonIds[0] = 3;
    mPathPolygonIds[1] = 4;
    mPathPolygonIds[2] = 3;
    mPathPolygonIds[3] = 3;
    mMapNsbmd.mRenderObject.mPtrUser = this;
    mMapNsbmd.SetRenderObjectCallback(ApplyPathAlphaAndPolygonIdWrapper, 0, 4, 1);
    mCharacterIndex = data_02085a50;
    mCharacterModels[mCharacterIndex].StartAnimation(0, 0);
    s32 v9 = gCharacterScaleByPower[GetSlotPower(0)];
    mCharacterScale.x = v9;
    mCharacterScale.y = v9;
    mCharacterScale.z = v9;
    mIsTiny = 0;
    if (GetSlotPower(0) == 4) {
        mIsTiny = 1;
    }
    mPlayerCursorNsbmdAndMoveNsbca.StartAnimation(
        data_ov008_020ee3b4[data_ov008_020ee424[data_02088bdc.mCourseIndex].mRecords->mPathIndex].mAnimationIndex,
        0x40000000, 0x1000, 0);
    mPlayerCursorNsbmdAndMoveNsbca.mRenderObject.mFlag |= 4;
    mCursorReversed = 0;
    mCursorFrame = 0;
    if ((data_ov008_020ee424[data_02088bdc.mCourseIndex].mRecords->mExitBits & 0x40) != 0) {
        mCursorFrame = mPlayerCursorNsbmdAndMoveNsbca.mFrameIndexCounter.GetFrameCount() << 12;
    }
    mCharacterAnimationSpeed = 0x2e20;
    mAnimationFreezeFlags = 0;
    mDirectionHoldTimer = 16;
    mCharacterHorizontalScale = 0xb00;
    s32 v10 = 0;
    s32 v11 = data_02088bdc.mRunningScore;
    for (v3 = 0; v3 < 2; v3++) {
        if (v11 >= 50000) {
            v11 -= 50000;
            v10++;
        }
    }
    data_02088bdc.mRunningScore = v11 % 50000;
    for (v3 = 0; v3 < 2; v3++) {
        v4 = data_02088bdc.mPrevWorldIndex;
        if (data_02088bdc.mRoamingEntries.mEntries[v4][v3][0] == 0xff && v10 != 0) {
            v10--;
            v5 = ComputeRandomChoiceWrapper();
            if (v5 != 0xff) {
                data_02088bdc.mRoamingEntries.mEntries[v4][v3][0] = v5;
            }
        }
    }
    for (v3 = 0; v3 < 2; v3++) {
        v5 = data_02088bdc.mRoamingEntries.mEntries[v1][v3][0];
        v6 = data_ov008_020ee40c[v3][1];
        if (v5 != 0xff) {
            mRoamingModels[v3].StartAnimations(1);
            mRoamingCursorNsbmdAndMoveNsbca[v3].StartAnimation(
                data_ov008_020ee3b4[data_ov008_020ee424[v5].mRecords->mPathIndex].mAnimationIndex, 0x40000000, 0x1000,
                0);
            mRoamingCursorNsbmdAndMoveNsbca[v3].mRenderObject.mFlag |= 4;
            mRoamingReversedOrAbsent[v3] = 0;
            mRoamingFrame[v3] = 0;
            if ((data_ov008_020ee424[v5].mRecords->mExitBits & 0x40) != 0) {
                mRoamingFrame[v3] = mRoamingCursorNsbmdAndMoveNsbca[v3].mFrameIndexCounter.GetFrameCount() << 12;
            }
            mRoamingEndFrame[v3] = mRoamingFrame[v3];
            mIsRoamingMoving[v3] = 0;
            mRoamingOffset[v3] = GetRoamingOffset(v6);
            mRoamingExtraOffset[v3].x = 0;
            mRoamingExtraOffset[v3].y = 0;
            mRoamingExtraOffset[v3].z = 0;
            if (v6 == 0) {
                mRoamingExtraSpeedPerCall[v3] = 0xc00;
                mRoamingFacingAngle[v3] = 0x4000;
                mUnk_2298[v3] = 0;
            } else {
                mRoamingFacingAngle[v3] = 0;
                mUnk_2298[v3] = 0x2000;
            }
        } else {
            mRoamingReversedOrAbsent[v3] = -1;
        }
    }
    data_02088bdc.mPrevWorldIndex = data_02088bdc.mWorldIndex;
    mUnk_1e9c.mAngleX = 0;
    mUnk_1e9c.mAngleY = 0;
    mUnk_1e9c.mAngleZ = 0;
    for (v3 = 0; v3 < 4; v3++) {
        u8 v12 = data_ov008_020ee408->mRevealPathIndices[0][v3];
        if (v12 == 0) {
            break;
        }
        u8 v13 = data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v1][v12];
        if ((u8) (v13 & 0x80) == 0) {
            data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v1][v12] = v13 | 0xc0;
        }
    }
    for (v3 = 0; v3 < 8; v3++) {
        mKinokoFlags[v3] = 0;
    }
    mCurveScale.x = 0x1000;
    mCurveScale.y = 0x1000;
    mCurveScale.z = 0x1000;
    for (v3 = 0; v3 < 8; v3++) {
        v6 = data_ov008_020ee3fc[v3].mNodeIndex;
        if (v6 == -1) {
            break;
        }
        if (v6 != 0) {
            u8 v14 = v6;
            if (data_ov008_020ee424[v6].mKind == 23) {
                if ((data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_CHOICE_PANEL_STARTED) != 0) {
                    mKinokoFlags[v3] = 34;
                    data_02088bdc.mFirstEntryFlags.mFlagsByEntry[0][17] |= 0xc0;
                    data_02088bdc.mSecondEntryFlags.mFlagsByEntry[0][21] |= 0xc0;
                }
            } else {
                if ((data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_FIRST_NODES_HIGH_SET) == 0 &&
                    (u8) (data_02088bdc.mFirstEntryFlags.mFlagsByEntry[v1][v14] & 0x80) != 0) {
                    if ((u8) (data_02088bdc.mFirstEntryFlags.mFlagsByEntry[v1][v14] & 0x40) != 0) {
                        mKinokoFlags[v3] = 2;
                    } else {
                        data_02088bdc.mFirstEntryFlags.mFlagsByEntry[v1][v14] |= 0x20;
                        mKinokoFlags[v3] = 7;
                        mIsKinokoRemovePending = 1;
                    }
                } else {
                    mKinokoFlags[v3] = 3;
                }
            }
        } else {
            mKinokoIndex = v6;
            if ((u16) (data_02088bdc.mWorldFlags.mWords[v1] & 0x1000) != 0) {
                if ((data_ov008_020ee3d8 & 0x100) != 0 && v2 == 0) {
                    mKinokoFlags[v3] = 15;
                    mIsKinokoRemovePending = 1;
                    data_02088bdc.mWorldFlags.mWords[v1] &= ~0x1000;
                } else {
                    mKinokoFlags[v3] = 27;
                }
            } else if ((data_ov008_020ee3d8 & 0x100) != 0) {
                if ((u16) (data_ov008_020ee424[data_02088bdc.mCourseIndex].mBits & 1) != 0) {
                    s32 v15 = data_02085aa0 % 100;
                    for (v6 = 1; v6 < 10; v6++) {
                        if (v6 * 11 == v15) {
                            u8 v16;
                            if (v6 < 4) {
                                v16 = 0;
                            } else if (v6 < 7) {
                                v16 = 1;
                            } else {
                                v16 = 2;
                            }
                            data_02088bdc.mWorldFlags.mWords[v1] |= 0x1000;
                            data_02088bdc.mFirstEntryFlags.mFlagsByEntry[v1][0] = v16;
                            mKinokoFlags[v3] = 7;
                            mCurveScale.x = 0;
                            mCurveScale.y = 0;
                            mCurveScale.z = 0;
                            mIsKinokoAppearPending = 1;
                            break;
                        }
                    }
                }
            }
        }
        mKinokoPos[v3].x = data_ov008_020ee3fc[v3].mPosX;
        mKinokoPos[v3].y = data_ov008_020ee3fc[v3].mPosY;
        mKinokoPos[v3].z = data_ov008_020ee3fc[v3].mPosZ;
    }
    mUnk_22eb = 0;
    mIsBuildingAnimationDone = 1;
    for (v3 = 0; v3 < 4; v3++) {
        mBuildingFlags[v3] = 0;
    }
    for (v3 = 0; v3 < 4; v3++) {
        s32 v17 = data_ov008_020ee41c[v3].mNodeIndex;
        if (v17 == -1) {
            break;
        }
        s32 v18 = -1;
        switch (data_ov008_020ee424[v17].mKind) {
            case 13:
                if (mTowerNsbmdFileId != 0) {
                    v18 = 0;
                }
                break;
            case 21:
                if (mTowerNsbmdFileId != 0) {
                    v18 = 1;
                }
                break;
            case 14:
                if (mCastleNsbmdFileId != 0) {
                    v18 = 2;
                }
                break;
            case 22:
                if (mCastleNsbmdFileId != 0) {
                    v18 = 3;
                }
                break;
        }
        if (v18 != -1) {
            mBuildingFlags[v18] = 1;
            mBuildingPos[v18].x = data_ov008_020ee41c[v3].mPosX;
            mBuildingPos[v18].y = data_ov008_020ee41c[v3].mPosY;
            mBuildingPos[v18].z = data_ov008_020ee41c[v3].mPosZ;
            u8 v19 = data_02088bdc.mFirstEntryFlags.mFlagsByEntry[v1][(u8) v17];
            if ((u8) (v19 & 0x80) != 0) {
                if ((u8) (v19 & 0x10) != 0) {
                    mBuildings[v18].StartAnimation(1, 0, 0x1000, 0);
                    mBuildingFlags[v18] |= 0x44;
                } else if ((u16) (data_ov008_020ee424[data_02088bdc.mCourseIndex].mBits & 0x66) != 0 &&
                           (data_ov008_020ee3d8 & 0x100) != 0 && data_02085ac8[0] == 0) {
                    mBuildings[v18].StartAnimation(0, 0x40000000, 0x1000, 0);
                    mBuildingFlags[v18] |= 0x62;
                    mUnk_22eb = 1;
                    mIsBuildingAnimationDone = 0;
                    data_ov008_020ee3d8 |= 0x200;
                    mHasPendingMessage |= 0x10;
                }
            }
        }
    }
    if ((data_ov008_020ee3d8 & 0x100) != 0 && data_02085ac8[0] == 0) {
        data_02088bdc.mFirstEntryFlags.mFlagsByEntry[v1][v2] |= 0x10;
    }
    if (mBridgeFlags != 0) {
        mBridgePos.x = 0x13c000;
        mBridgePos.y = 0;
        mBridgePos.z = 0;
        mBridgeNsbmdAndNsbca.StartAnimation(0, 0x40000000, 0x1000, 0);
        if ((u8) (data_02088bdc.mFirstEntryFlags.mFlagsByEntry[7][6] & 0x40) != 0) {
            mBridgeNsbmdAndNsbca.mFrameIndexCounter.mFramePosition =
                mBridgeNsbmdAndNsbca.mFrameIndexCounter.GetFrameCount() << 12;
        }
        v3 = 0;
        if ((u8) (data_02088bdc.mFirstEntryFlags.mFlagsByEntry[7][6] & 0x80) != 0) {
            mBridgeFlags |= 2;
            v3 = 1;
        }
        SetTrackMuteByFlag(v3);
    }
    RefreshNodePointIndices(0);
    mUnk_22e2 = 0;
    for (v3 = 0; v3 < data_ov008_020ee418; v3++) {
        u8 v20 = data_02088bdc.mFirstEntryFlags.mFlagsByEntry[v1][(u8) v3];
        if ((u8) (v20 & 0x80) != 0 && (u8) (v20 & 0x40) == 0) {
            data_02088bdc.mFirstEntryFlags.mFlagsByEntry[v1][(u8) v3] = v20 | 0x40;
            mUnk_22e2 = 1;
        }
    }
    func_ov008_020d21d0((s32) this, v2);
    if ((data_ov008_020ee3d8 & 0x100) != 0 && (u8) (data_02088bdc.mFirstEntryFlags.mFlagsByEntry[v1][v2] & 0x80) != 0) {
        for (v3 = 0; v3 < 4; v3++) {
            u8 v21 = data_ov008_020ee408[v2].mRevealPathIndices[data_02085ac8[0]][v3];
            if (v21 == 0) {
                break;
            }
            if ((u8) (data_ov008_020ee3b4[v21].mBits & 2) == 0) {
                u8 v22 = data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v1][v21];
                if ((u8) (v22 & 0x80) == 0) {
                    data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v1][v21] = v22 | 0x80;
                    mIsPathRevealPending = 1;
                }
            }
        }
        if (mIsPathRevealPending != 0) {
            mFocusNodeIndex = data_ov008_020ee408[v2].mRevealFocusNodeIndices[data_02085ac8[0]];
        }
    }
    for (v3 = 0; v3 < 30; v3++) {
        mPathNodeIndices[v3] = -1;
    }
    for (v3 = 0; v3 < data_ov008_020ee400; v3++) {
        for (s32 v23 = 0; v23 < 16; v23++) {
            v7[v23] = 0;
        }
        OS_SPrintf((char *) v7, "move%02d", v3);
        s32 v24 = mMapNsbmdPtr->GetNodeIndexByName(v7);
        mPathNodeIndices[v3] = v24;
        if (v24 >= 0) {
            if ((u8) (data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v1][(u8) v3] & 0x40) != 0) {
                mPathAlphas[v3] = 30;
            } else {
                if ((u8) (data_ov008_020ee3b4[(u8) v3].mBits & 1) != 0) {
                    mPathAlphas[v3] = 0;
                } else {
                    mPathAlphas[v3] = 8;
                }
                if ((u8) (data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v1][(u8) v3] & 0x80) != 0) {
                    data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v1][(u8) v3] |= 0x20;
                    mIsPathRevealPending = 1;
                }
            }
        }
    }
    for (v3 = 0; v3 < 2; v3++) {
        mPathMaterialIndices[v3] = -1;
        for (v4 = 0; v4 < 2; v4++) {
            for (v6 = 0; v6 < 16; v6++) {
                v7[v6] = 0;
            }
            strcpy(v7, gMaterialNames[v3][v4]);
            s32 v25 = mMapNsbmdPtr->GetMatIndexByName(v7);
            if (v25 >= 0) {
                mPathMaterialIndices[v3] = v25;
                break;
            }
        }
    }
    for (v3 = 0; v3 < 5; v3++) {
        mDragonVisible[v3] = 0;
    }
    for (v3 = 0; v3 < 5; v3++) {
        if (data_ov008_020ee404[v3].mPathIndex == 0) {
            break;
        }
        if ((u8) (data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v1][(u8) data_ov008_020ee404[v3].mPathIndex] & 0x80) ==
            0) {
            mDragonVisible[v3] = 1;
            mDragonPos[v3].x = data_ov008_020ee404[v3].mPosX;
            mDragonPos[v3].y = data_ov008_020ee404[v3].mPosY;
            mDragonPos[v3].z = data_ov008_020ee404[v3].mPosZ;
            mDragonRotation[v3].mAngleX = -3640;
            mDragonRotation[v3].mAngleY = 0;
            mDragonRotation[v3].mAngleZ = 0;
            mMapDragonNsbca[v3].StartAnimation(0, 0x40000000, 0x1000, 0);
            mMapDragonNsbtp[v3].StartAnimation(0, 0x40000000, 0x1000, 0);
            mMapDragonNsbtp[v3].SetFrameIndex(0);
        }
    }
    if (TryEnterBlinkFanfareAndPulseScale() == 0 && TryEnterScriptedCursorOrTravelTimer() == 0 &&
        TryEnterRemoveKinokoState() == 0 && TryEnterRevealPathsState(0) == 0 && TryEnterRoamingMoveState() == 0 &&
        TryEnterAppearKinokoState() == 0) {
        if (StartPendingMessage() == 0) {
            mUnk_22f5 = 1;
        }
        if (TryEnterScriptedTravelState() == 0) {
            SetState(WORLD_MAP_STATE_INPUT);
        }
    }
    if (mUnk_22f5 == 0) {
        mUnk_2210 = 0;
        if (mTreeNsbcaFileId != 0) {
            mTreeNsbca.StartAnimation(0, 0x40000000, 0x1000, 0);
        }
        if (mTreeNsbtpFileId != 0) {
            mTreeNsbtp.StartAnimation(0, 0x40000000, 0x1000, 0);
        }
    } else {
        mIsTreeAnimationPaused = 1;
    }
    data_02085acc = 0;
    data_02085ac8[0] = 0;
    return 1;
}

static inline NNSG3dRenderObj *func_02019948_inline(ModelRender *a) {
    return &a->mRenderObject;
}

s32 WorldMap::TryCreateModelsOrLocateTexture() {
    s32 v1 = data_02088bdc.mWorldIndex;
    s32 a = GetWorldFileId(v1, 0);
    s32 b = GetWorldFileId(v1, 1);
    mUnk_2270 = GetWorldFileId(v1, 2);
    mMapNsbtaFileId = GetWorldFileId(v1, 3);
    mMapNsbtpFileId = GetWorldFileId(v1, 4);
    mTreeNsbmdFileId = GetWorldFileId(v1, 5);
    mTreeNsbcaFileId = GetWorldFileId(v1, 6);
    mTreeNsbtpFileId = GetWorldFileId(v1, 7);
    mTowerNsbmdFileId = GetWorldFileId(v1, 8);
    s32 c = GetWorldFileId(v1, 9);
    mCastleNsbmdFileId = GetWorldFileId(v1, 10);
    s32 d = GetWorldFileId(v1, 11);
    if (mMapNsbmd.InitModelRenderObject(FindSlotFileData(a), 0, 0) == 0) {
        return 0;
    }
    if (mUnk_2270 != 0) {
        if (mUnk_c94.InitAnimationObjectAndCounter(&mMapNsbmd.mRenderObject, FindSlotFileData(mUnk_2270), 0, 0) == 0) {
            return 0;
        }
    }
    if (mMapNsbtaFileId != 0) {
        if (mMapNsbta.InitAnimationObjectAndCounter(&mMapNsbmd.mRenderObject, FindSlotFileData(mMapNsbtaFileId), 0,
                                                    0) == 0) {
            return 0;
        }
    }
    if (mMapNsbtpFileId != 0) {
        if (mMapNsbtp.InitAnimationObjectAndCounter(&mMapNsbmd.mRenderObject, FindSlotFileData(mMapNsbtpFileId), 0,
                                                    mMapNsbmd.mTextureResource) == 0) {
            return 0;
        }
    }
    s32 e;
    for (e = 0; e < 2; e++) {
        if (mCharacterModels[e].TryInitModel(e, GetSlotPower(0), 1) == 0) {
            return 0;
        }
    }
    if (mPlayerCursorNsbmdAndMoveNsbca.TryInitModelAndAnm(FindSlotFileData(FILE_MAP_PLAYER_CURSOR_NSBMD),
                                                          FindSlotFileData(b), 0, 0, 0) == 0) {
        return 0;
    }
    for (e = 0; e < 2; e++) {
        s32 f = data_ov008_020ee40c[e][1];
        mRoamingKind[e] = f;
        if (mRoamingModels[e].TryInitModelsAndAnimations(f) == 0) {
            return 0;
        }
        if (mRoamingCursorNsbmdAndMoveNsbca[e].TryInitModelAndAnm(FindSlotFileData(FILE_MAP_PLAYER_CURSOR_NSBMD),
                                                                  FindSlotFileData(b), 0, 0, 0) == 0) {
            return 0;
        }
    }
    if (mTreeNsbmdFileId != 0) {
        if (mTreeNsbmd.InitModelRenderObject(FindSlotFileData(mTreeNsbmdFileId), 0, 0) == 0) {
            return 0;
        }
        if (mTreeNsbcaFileId != 0) {
            if (mTreeNsbca.InitAnimationObjectAndCounter(&mTreeNsbmd.mRenderObject, FindSlotFileData(mTreeNsbcaFileId),
                                                         0, 0) == 0) {
                return 0;
            }
        }
        if (mTreeNsbtpFileId != 0) {
            if (mTreeNsbtp.InitAnimationObjectAndCounter(&mTreeNsbmd.mRenderObject, FindSlotFileData(mTreeNsbtpFileId),
                                                         0, mTreeNsbmd.mTextureResource) == 0) {
                return 0;
            }
        }
    }
    if (mTowerNsbmdFileId != 0) {
        for (e = 0; e < 2; e++) {
            if (mBuildings[e].TryInitModelAndAnm(FindSlotFileData(mTowerNsbmdFileId), FindSlotFileData(c), 0, 0, 0) ==
                0) {
                return 0;
            }
        }
    }
    if (mCastleNsbmdFileId != 0) {
        for (e = 2; e < 4; e++) {
            if (e == 3 && v1 == 7) {
                if (mBuildings[e].TryInitModelAndAnm(FindSlotFileData(FILE_MAP_W8_KOPPAC_NSBMD),
                                                     FindSlotFileData(FILE_MAP_W8_KOPPAC_NSBCA), 0, 0, 0) == 0) {
                    return 0;
                }
            } else {
                if (mBuildings[e].TryInitModelAndAnm(FindSlotFileData(mCastleNsbmdFileId), FindSlotFileData(d), 0, 0,
                                                     0) == 0) {
                    return 0;
                }
            }
        }
    }
    for (e = 0; e < 4; e++) {
        if (mMapPointNsbmd[e].InitModelRenderObject(FindSlotFileData(FILE_MAP_MAP_POINT_NSBMD), 0, 0) == 0) {
            return 0;
        }
        if (mMapPointNsbtp[e].InitAnimationObjectAndCounter(func_02019948_inline(&mMapPointNsbmd[e]),
                                                            FindSlotFileData(FILE_MAP_MAP_POINT_NSBTP), e,
                                                            mMapPointNsbmd[e].mTextureResource) == 0) {
            return 0;
        }
    }
    for (e = 0; e < 5; e++) {
        if (mMapDragonNsbmd[e].InitModelRenderObject(FindSlotFileData(FILE_MAP_MAP_DRAGON_NSBMD), 0, 0) == 0) {
            return 0;
        }
        if (mMapDragonNsbca[e].InitAnimationObjectAndCounter(func_02019948_inline(&mMapDragonNsbmd[e]),
                                                             FindSlotFileData(FILE_MAP_MAP_DRAGON_NSBCA), 0, 0) == 0) {
            return 0;
        }
        if (mMapDragonNsbtp[e].InitAnimationObjectAndCounter(func_02019948_inline(&mMapDragonNsbmd[e]),
                                                             FindSlotFileData(FILE_MAP_MAP_DRAGON_NSBTP), 0,
                                                             mMapDragonNsbmd[e].mTextureResource) == 0) {
            return 0;
        }
    }
    for (e = 0; e < 4; e++) {
        if (mKinokoNsbmd[e].InitModelRenderObject(FindSlotFileData(GetWorldFileId(v1, gKinokoFileColumns[e])), 0, 0) ==
            0) {
            return 0;
        }
    }
    if (v1 == 0) {
        if (mKinokoNsbmd[4].InitModelRenderObject(FindSlotFileData(FILE_MAP_W1_KINOKO_A_NSBMD), 0, 0) == 0) {
            return 0;
        }
    }
    if (mWindowNsbmd.InitModelRenderObject(FindSlotFileData(FILE_MAP_WINDOW_NSBMD), 0, 0) == 0) {
        return 0;
    }
    mBridgeFlags = 0;
    if (v1 == 7) {
        if (mBridgeNsbmdAndNsbca.TryInitModelAndAnm(FindSlotFileData(FILE_MAP_W8_BRIDGE_NSBMD),
                                                    FindSlotFileData(FILE_MAP_W8_BRIDGE_NSBCA), 0, 0, 0) == 0) {
            return 0;
        }
        mBridgeFlags = 1;
    }
    return 1;
}

s32 WorldMap::Release() {
    return 1;
}

void WorldMap::NotifyEndRequested() {}

s32 WorldMap::DrawObject() {
    Vec3 v8;
    Vec3 v9;
    Vec3 v10;
    MtxFx43 v4;
    MtxFx43 v5;
    Vector v1;
    Vector v2(0x1000, 0x1000, 0x1000);
    MtxFx43 v7;
    MtxFx43 v6;
    s32 v3 = data_02088bdc.mWorldIndex;
    s32 a;
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    mPlayerCursorNsbmdAndMoveNsbca.mDrawMatrix = data_0208b6e8;
    mPlayerCursorNsbmdAndMoveNsbca.DrawWithScale(&mScale);
    mPlayerCursorNsbmdAndMoveNsbca.TryGetNodeMatrix(0, &data_0208b6e8);
    v4 = data_0208b6e8;
    mCursorPos.x = data_0208b6e8.mRows[3].x;
    mCursorPos.y = data_0208b6e8.mRows[3].y;
    mCursorPos.z = data_0208b6e8.mRows[3].z;
    if (data_ov008_020ee3ac != 0 || mState == WORLD_MAP_STATE_SCROLL_VIEW ||
        mState == WORLD_MAP_STATE_APPROACH_CURSOR || mState == WORLD_MAP_STATE_REVEAL_PATHS ||
        mState == WORLD_MAP_STATE_REMOVE_DRAGON || mState == WORLD_MAP_STATE_BRIDGE ||
        mState == WORLD_MAP_STATE_BLINK_FANFARE_AND_PULSE_SCALE || mState == WORLD_MAP_STATE_APPEAR_KINOKO) {
        func_ov010_02105640_inline(data_ov008_020ee48c, data_ov008_020ee3e8, 0, mCameraDepth);
    } else {
        func_ov010_02105640_inline(data_ov008_020ee48c, mCursorPos.x, 0, 0);
    }
    if ((mScrollIndicatorFlags & 1) != 0) {
        func_0200421c(8, &data_ov054_0216e73c, 0, 0, 0, 0, 0, 0, 0, mScrollIndicatorOffset.mX, 0);
    }
    if ((mScrollIndicatorFlags & 2) != 0) {
        func_0200421c(9, &data_ov054_0216e75c, 0, 0, 0, 0, 0, 0, 0, -mScrollIndicatorOffset.mX, 0);
    }
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    mMapNsbmd.mDrawMatrix = data_0208b6e8;
    mMapNsbmd.DrawWithScale(&mScale);
    v5 = data_0208b6e8;
    if (data_ov008_020ee388 != 0) {
        MTX_Concat43(&v4, &data_0208b6e8, &data_0208b6e8);
        if ((mAnimationFreezeFlags & 1) == 0 && mCursorReversed != 0) {
            func_02044888(&data_0208b6e8, -0x8000);
        }
        v4 = data_0208b6e8;
        if (mFacingIndex != 0xff) {
            for (a = 0; a < 9; a++) {
                v4.mAxes.mElements[a] = gFacingAxes[mFacingIndex][a];
            }
        }
        mCharacterModels[mCharacterIndex].DrawWithMatrixAndScale(&v4, &mCharacterScale);
    }
    for (a = 0; a < 2; a++) {
        if (mRoamingReversedOrAbsent[a] >= 0) {
            func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
            mRoamingCursorNsbmdAndMoveNsbca[a].mDrawMatrix = data_0208b6e8;
            mRoamingCursorNsbmdAndMoveNsbca[a].DrawWithScale(&mScale);
            mRoamingCursorNsbmdAndMoveNsbca[a].TryGetNodeMatrix(0, &data_0208b6e8);
            v1.x = data_0208b6e8.mRows[3].x;
            v1.y = data_0208b6e8.mRows[3].y;
            v1.z = data_0208b6e8.mRows[3].z;
            MTX_Concat43(&data_0208b6e8, &v5, &data_0208b6e8);
            if (mRoamingReversedOrAbsent[a] != 0) {
                func_02044888(&data_0208b6e8, -0x8000);
            }
            v6 = data_0208b6e8;
            func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
            ConcatTranslationMatrix(&data_0208b6e8, mRoamingOffset[a].x, mRoamingOffset[a].y, mRoamingOffset[a].z);
            ConcatTranslationMatrix(&data_0208b6e8, mRoamingExtraOffset[a].x, mRoamingExtraOffset[a].y,
                                    mRoamingExtraOffset[a].z);
            if (mIsRoamingMoving[a] == 0 || data_ov008_020ee40c[a][1] == 1) {
                func_02044888(&data_0208b6e8, mRoamingFacingAngle[a]);
                v7 = data_0208b6e8;
            } else {
                v8 = v6.mRows[0];
                v9 = v6.mRows[1];
                v10 = v6.mRows[2];
                v7 = data_0208b6e8;
                v7.mRows[0] = v8;
                v7.mRows[1] = v9;
                v7.mRows[2] = v10;
            }
            Vec3 *p = &mRoamingPos[a];
            p->x = v7.mRows[3].x;
            p->y = v7.mRows[3].y;
            p->z = v7.mRows[3].z;
            mRoamingModels[a].DrawModelsWithTexPlttBase(&v7, &v2, &mRoamingOffset[a]);
        }
    }
    if (mTreeNsbmdFileId != 0) {
        mTreeNsbmd.DrawWithMatrixAndScale(&v5, &mScale);
    }
    for (a = 0; a < data_ov008_020ee418; a++) {
        if ((u16) (data_ov008_020ee424[a].mBits & 8) != 0) {
            if (mNodePointIndices[a] != 4) {
                v1.x = data_ov008_020ee408[a].mPosX << 12;
                v1.y = data_ov008_020ee408[a].mPosY << 12;
                v1.z = data_ov008_020ee408[a].mPosZ << 12;
                func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
                mMapPointNsbmd[mNodePointIndices[a]].DrawWithMatrixAndScale(&data_0208b6e8, &mScale);
            }
        }
    }
    for (a = 0; a < 5; a++) {
        if (mDragonVisible[a] != 0) {
            func_02044814(&data_0208b6e8, mDragonPos[a].x, mDragonPos[a].y, mDragonPos[a].z);
            ConcatRotationsYXZ(&data_0208b6e8, mDragonRotation[a].mAngleX, mDragonRotation[a].mAngleY,
                               mDragonRotation[a].mAngleZ);
            mMapDragonNsbmd[a].DrawWithMatrixAndScale(&data_0208b6e8, &mScale);
        }
    }
    for (a = 0; a < 8; a++) {
        if (mKinokoFlags[a] != 0) {
            func_02044814(&data_0208b6e8, mKinokoPos[a].x, mKinokoPos[a].y, mKinokoPos[a].z);
            s32 f = data_ov008_020ee3fc[a].mNodeIndex;
            if (f != 0) {
                if ((mKinokoFlags[a] & 2) != 0) {
                    mKinokoNsbmd[3].DrawWithMatrixAndScale(&data_0208b6e8, &mScale);
                }
                if ((mKinokoFlags[a] & 1) != 0) {
                    u8 g = data_ov008_020ee424[f].mKind;
                    if (g >= 17 && g <= 19) {
                        if ((mKinokoFlags[a] & 4) != 0) {
                            v2.x = mCurveScale.x;
                            v2.y = mCurveScale.y;
                            v2.z = mCurveScale.z;
                        } else {
                            v2.x = mScale.x;
                            v2.y = mScale.y;
                            v2.z = mScale.z;
                        }
                        mKinokoNsbmd[g - 17].DrawWithMatrixAndScale(&data_0208b6e8, &v2);
                    }
                }
                if ((mKinokoFlags[a] & 0x20) != 0) {
                    mKinokoNsbmd[4].DrawWithMatrixAndScale(&data_0208b6e8, &v2);
                }
            } else if ((mKinokoFlags[a] & 1) != 0) {
                if ((mKinokoFlags[a] & 4) != 0) {
                    v2.x = mCurveScale.x;
                    v2.y = mCurveScale.y;
                    v2.z = mCurveScale.z;
                } else {
                    v2.x = mScale.x;
                    v2.y = mScale.y;
                    v2.z = mScale.z;
                }
                mKinokoNsbmd[3].DrawWithMatrixAndScale(&data_0208b6e8, &v2);
                mKinokoNsbmd[(u8) (data_02088bdc.mFirstEntryFlags.mFlagsByEntry[v3][0] & 3)].DrawWithMatrixAndScale(
                    &data_0208b6e8, &v2);
            }
        }
    }
    for (a = 0; a < 4; a++) {
        if ((mBuildingFlags[a] & 1) != 0) {
            func_02044814(&data_0208b6e8, mBuildingPos[a].x, mBuildingPos[a].y, mBuildingPos[a].z);
            mBuildings[a].DrawWithMatrixAndScale(&data_0208b6e8, &mScale);
        }
    }
    if ((mBridgeFlags & 2) != 0) {
        func_02044814(&data_0208b6e8, mBridgePos.x, mBridgePos.y, mBridgePos.z);
        mBridgeNsbmdAndNsbca.DrawWithMatrixAndScale(&data_0208b6e8, &mScale);
    }
    return 1;
}

s32 WorldMap::AdvanceOnExecute() {
    Vector v1;
    data_ov008_020ee414 = 0;
    if (data_ov008_020ee384 != 0) {
        return 1;
    }
    AdvanceState();
    mPlayerCursorNsbmdAndMoveNsbca.mFrameIndexCounter.mFramePosition = mCursorFrame;
    s32 e;
    for (e = 0; e < 2; e++) {
        if (mObjectKinds[e] != -1) {
            mObjectIds[e] = KeepOrAddEmitterEntry(mObjectIds[e], mObjectKinds[e], mPos, 0, 0, 0, 0);
        }
    }
    for (s32 b = 0; b < 2; b++) {
        for (s32 c = 0; c < 3; c++) {
            mFixedObjectIds[b][c] = KeepOrAddEmitterEntry(mFixedObjectIds[b][c], gFixedObjectKinds[c],
                                                          gFixedObjectPositions[b], 0, 0, 0, 0);
        }
    }
    if (mUnk_2270 != 0) {
        mUnk_c94.AdvanceAnimationFrame();
    }
    if (mMapNsbtaFileId != 0) {
        mMapNsbta.AdvanceAnimationFrame();
    }
    if (mMapNsbtpFileId != 0) {
        mMapNsbtp.AdvanceAnimationFrame();
    }
    if (mTreeNsbmdFileId != 0) {
        if (mUnk_22f5 != 0) {
            if (data_02088b94[2] == 1) {
                if (mTreeNsbcaFileId != 0) {
                    mTreeNsbca.StartAnimation(0, 0x40000000, 0x1000, 0);
                    mTreeNsbca.SetFrameIndex(0);
                }
                if (mTreeNsbtpFileId != 0) {
                    mTreeNsbtp.StartAnimation(0, 0x40000000, 0x1000, 0);
                    mTreeNsbtp.SetFrameIndex(0);
                }
            }
        } else {
            if (data_02088b94[2] == 1) {
                mUnk_22f5 = 1;
            } else {
                if (mTreeNsbcaFileId != 0 && mTreeNsbca.mFrameCounter.IsAtEnd() != 0) {
                    mTreeNsbca.StartAnimation(0, 0x40000000, 0x1000, 0);
                    mTreeNsbca.SetFrameIndex(0);
                }
                if (mTreeNsbtpFileId != 0 && mTreeNsbtp.mFrameCounter.IsAtEnd() != 0) {
                    mTreeNsbtp.StartAnimation(0, 0x40000000, 0x1000, 0);
                    mTreeNsbtp.SetFrameIndex(0);
                }
            }
        }
        if (mIsTreeAnimationPaused == 0) {
            if (mTreeNsbcaFileId != 0) {
                mTreeNsbca.AdvanceAnimationFrame();
            }
            if (mTreeNsbtpFileId != 0) {
                mTreeNsbtp.AdvanceAnimationFrame();
            }
        }
    }
    for (e = 0; e < 4; e++) {
        mMapPointNsbtp[e].AdvanceAnimationFrame();
    }
    for (e = 0; e < 4; e++) {
        if ((mBuildingFlags[e] & 0x1e) != 0) {
            if ((mBuildingFlags[e] & 2) != 0) {
                if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingIn() != 0) {
                    mBuildings[e].mFrameIndexCounter.AdvanceFrame();
                    if ((mBuildingFlags[e] & 0x20) != 0) {
                        mBuildingFlags[e] = mBuildingFlags[e] & ~0x20;
                        StartSoundId(SE_OBJ_SHIRO_BOYON, 0);
                    }
                    s32 f = 20;
                    if (e >= 2) {
                        f = 21;
                    }
                    s32 g = (u16) (mBuildings[e].mFrameIndexCounter.mFramePosition >> 12);
                    if (f == g) {
                        v1.x = mBuildingPos[e].x;
                        v1.y = mBuildingPos[e].y;
                        v1.z = mBuildingPos[e].z;
                        v1.y = v1.y + 0x3c000;
                        CreateEmitterAt(24, &v1);
                        CreateEmitterAt(2, &v1);
                        StartSoundId(SE_OBJ_MAP_FLAG_HATAMEKI, 0);
                    } else if (g == 35) {
                        if (data_02088bdc.mWorldIndex != 7 || data_02088bdc.mCourseIndex != 6) {
                            data_ov008_020ee3d8 = data_ov008_020ee3d8 | 1;
                        }
                    }
                    if (mBuildings[e].mFrameIndexCounter.IsAtEnd() != 0) {
                        mIsBuildingAnimationDone = 1;
                        mBuildingFlags[e] = mBuildingFlags[e] & ~2;
                        mBuildingFlags[e] = mBuildingFlags[e] | 4;
                        mBuildings[e].StartAnimation(1, 0, 0x1000, 0);
                        if ((u16) (data_ov008_020ee424[data_02088bdc.mCourseIndex].mBits & 0x80) != 0) {
                            data_ov008_020ee3e8 = mCursorPos.x;
                            SetState(WORLD_MAP_STATE_BRIDGE);
                        }
                    }
                }
            } else {
                mBuildings[e].mFrameIndexCounter.AdvanceFrame();
                if ((mBuildingFlags[e] & 0x18) != 0) {
                    if (mBuildings[e].mFrameIndexCounter.IsAtEnd() != 0) {
                        mBuildingFlags[e] = mBuildingFlags[e] & ~0x1e;
                        if ((mBuildingFlags[e] & 0x40) != 0) {
                            mBuildings[e].StartAnimation(1, 0, 0x1000, 0);
                            mBuildingFlags[e] = mBuildingFlags[e] | 4;
                        } else {
                            mBuildings[e].StartAnimation(0, 0x40000000, 0x1000, 0);
                        }
                    }
                }
            }
        }
    }
    mCharacterModels[mCharacterIndex].AdvanceAnimationUnlessFrozen(mAnimationFreezeFlags);
    for (e = 0; e < 2; e++) {
        if (mRoamingReversedOrAbsent[e] >= 0) {
            mRoamingCursorNsbmdAndMoveNsbca[e].mFrameIndexCounter.mFramePosition = mRoamingFrame[e];
            mRoamingModels[e].AdvanceAnimations();
            if (mIsRoamingMoving[e] == 0) {
                if (data_ov008_020ee40c[e][1] == 1) {
                    mUnk_2298[e] = mUnk_2298[e] + 0x200;
                    s32 i = ((u16) mUnk_2298[e] >> 4) * 2;
                    s32 j = GetRoamingExtraAmplitude(1);
                    mRoamingExtraOffset[e].x = MUL_FIXED12_ROUNDED(j, data_02080304[i + 1]);
                    mRoamingExtraOffset[e].z = MUL_FIXED12_ROUNDED(j / 2, data_02080304[i]);
                } else if (mUnk_2298[e] != 0) {
                    if (mRoamingFacingAngle[e] == 0 && mUnk_2294[e] != 0) {
                        mUnk_2294[e]--;
                    } else {
                        mRoamingFacingAngle[e] += mUnk_2298[e];
                    }
                    if (mUnk_2298[e] < 0) {
                        if (mRoamingFacingAngle[e] < -0x4000) {
                            mRoamingFacingAngle[e] = -0x4000;
                            mUnk_2298[e] = 0;
                        }
                    } else {
                        if (mRoamingFacingAngle[e] > 0x4000) {
                            mRoamingFacingAngle[e] = 0x4000;
                            mUnk_2298[e] = 0;
                        }
                    }
                } else {
                    mRoamingExtraOffset[e].x = mRoamingExtraOffset[e].x + mRoamingExtraSpeedPerCall[e];
                    if (mRoamingExtraSpeedPerCall[e] < 0) {
                        if (mRoamingExtraOffset[e].x < -0xf000) {
                            mRoamingExtraOffset[e].x = -0xf000;
                            mRoamingExtraSpeedPerCall[e] = 0xc00;
                            mUnk_2298[e] = 0x400;
                            mUnk_2294[e] = 0;
                        }
                    } else {
                        if (mRoamingExtraOffset[e].x > 0xf000) {
                            mRoamingExtraOffset[e].x = 0xf000;
                            mRoamingExtraSpeedPerCall[e] = -0xc00;
                            mUnk_2298[e] = -0x400;
                            mUnk_2294[e] = 0;
                        }
                    }
                }
            }
        }
    }
    return 1;
}

void WorldMap::EnterInput() {
    data_ov008_020ee388 = 1;
}

void WorldMap::AdvanceInput() {
    s32 v1 = data_02088bdc.mWorldIndex;
    if (data_ov008_020ee3d0 == 0) {
        return;
    }
    data_ov008_020ee414 = 1;
    if (mIsMusicPending != 0) {
        mIsMusicPending = 0;
        mIsTreeAnimationPaused = 0;
        StartSeqUnlessCurrent(GetWorldSeqId(v1), 0);
    }
    if (gTouchedWorldIndex != -1) {
        return;
    }
    if ((data_02087650[data_02087634].mPressedBits & 8) != 0) {
        EnterMapMenuState();
        return;
    }
    if (TryEnterNodeState() != 0) {
        return;
    }
    u8 a = data_02087634;
    u16 v2 = data_02087650[a].mPressedBits;
    u32 v3;
    if ((v2 & 0x200) != 0 || (v2 & 0x100) != 0) {
        data_ov008_020ee3d0 = 0;
        SetState(WORLD_MAP_STATE_SCROLL_VIEW);
        v3 = mCursorPos.x;
        data_ov008_020ee3e8 = v3;
        if ((s32) v3 < GetTargetMinHorizontal(v1)) {
            data_ov008_020ee3e8 = GetTargetMinHorizontal(v1);
            return;
        }
        v3 = data_ov008_020ee3e8;
        if ((s32) v3 > GetTargetMaxHorizontal(v1)) {
            data_ov008_020ee3e8 = GetTargetMaxHorizontal(v1);
        }
        return;
    }
    u32 v4 = data_02087650[a].mDownBits & 0xf0;
    if (v4 != 0 || (v2 & 1) != 0) {
        if (mDirectionHoldTimer != 0) {
            mDirectionHoldTimer = mDirectionHoldTimer - 1;
            v4 = data_02087650[a].mPressedBits & 0xf0;
        }
        if ((v4 & 0x10) != 0) {
            mFacingIndex = 1;
        } else if ((v4 & 0x20) != 0) {
            mFacingIndex = 3;
        } else if ((v4 & 0x40) != 0) {
            mFacingIndex = 2;
        } else if ((v4 & 0x80) != 0) {
            mFacingIndex = 0;
        }
        Unk020ee424A *v5 = data_ov008_020ee424[data_02088bdc.mCourseIndex].mRecords;
        u8 *v6 = (u8 *) &data_02088bdc + data_02088bdc.mWorldIndex * 30;
        for (;; v5++) {
            if (v5->mDestinationNodeIndex == 0xff) {
                break;
            }
            u16 v7 = v5->mExitBits;
            u8 v8 = v7 & 3;
            s32 v9 = 0;
            u32 v12 = gExitDirectionBits[v8];
            if ((v7 & 0x10) != 0) {
                if ((data_02087650[data_02087634].mPressedBits & 1) != 0) {
                    v9 = 1;
                }
            } else if (v4 == v12) {
                v9 = 1;
            }
            if (v9 != 0) {
                u8 v10 = v5->mPathIndex;
                if ((u8) ((v6 + v10)[0x138] & 0x80) != 0) {
                    mTakenExit = v5;
                    mDirectionHoldTimer = 16;
                    data_ov008_020ee3d0 = 0;
                    SetState(WORLD_MAP_STATE_TRAVEL);
                    return;
                }
                Unk020ee3b4 *v11 = &data_ov008_020ee3b4[v10];
                if ((u8) (v11->mBits & 2) != 0) {
                    mRequiredCount = v11->mRequiredCount;
                    if ((u32) mRequiredCount > ComputeTotalsDifference()) {
                        data_ov008_020ee3d0 = 0;
                        mIsRequirementMet = 0;
                        mFacingIndex = v8;
                        SetState(WORLD_MAP_STATE_REQUIREMENT_MESSAGE);
                    } else {
                        for (s32 a = 0; a < 5; a++) {
                            if (v10 == data_ov008_020ee404[a].mPathIndex) {
                                mDragonIndex = a;
                                mDragonNodeIndex = v10;
                                data_ov008_020ee3d0 = 0;
                                mIsRequirementMet = 1;
                                mFocusNodeIndex = v5->mDestinationNodeIndex;
                                mFacingIndex = v8;
                                SetState(WORLD_MAP_STATE_REQUIREMENT_MESSAGE);
                                break;
                            }
                        }
                    }
                }
            }
        }
    } else {
        mDirectionHoldTimer = 16;
    }
}

void WorldMap::EnterLeaveTimer() {
    mTimer = 20;
}

void WorldMap::AdvanceLeaveTimer() {
    mTimer = mTimer - 1;
    if (mTimer == 0) {
        data_ov008_020ee38c = 1;
    }
}

void WorldMap::EnterTravel() {
    data_ov008_020ee3d8 = data_ov008_020ee3d8 | 0x20;
    u8 v1;
    if (mState == WORLD_MAP_STATE_TRAVEL) {
        Unk020ee424A *v2 = mTakenExit;
        mDestinationNode = v2->mDestinationNodeIndex;
        v1 = v2->mPathIndex;
        if ((v2->mExitBits & 0x40) != 0) {
            mCursorReversed = 1;
        } else {
            mCursorReversed = 0;
        }
    } else {
        mDestinationNode = ((u8 *) &data_02085acc)[4];
        mCursorReversed = ((u8 *) &data_02085acc)[5];
        v1 = ((u8 *) &data_02085acc)[6];
    }
    mPlayerCursorNsbmdAndMoveNsbca.StartAnimation(data_ov008_020ee3b4[v1].mAnimationIndex, 0x40000000, 0x1000, 0);
    if (mCursorReversed != 0) {
        mCursorFrame = mPlayerCursorNsbmdAndMoveNsbca.mFrameIndexCounter.GetFrameCount() << 12;
        mCursorEndFrame = 0;
    } else {
        mCursorFrame = 0;
        mCursorEndFrame = mPlayerCursorNsbmdAndMoveNsbca.mFrameIndexCounter.GetFrameCount() << 12;
    }
    ((u8 *) &data_02085acc)[4] = data_02088bdc.mCourseIndex;
    ((u8 *) &data_02085acc)[5] = mCursorReversed ^ 1;
    ((u8 *) &data_02085acc)[6] = v1;
    mUnk_22ef = 0;
    s32 v3 = mCharacterAnimationSpeed;
    if ((u8) (data_ov008_020ee3b4[v1].mBits & 4) != 0) {
        mCharacterModels[mCharacterIndex].StartAnimation(3, 0);
        mAnimationFreezeFlags = 1;
        mPlayerCursorNsbmdAndMoveNsbca.mFrameIndexCounter.mFramePosition = 0;
        mCharacterScale.x = mCharacterHorizontalScale;
        mCharacterScale.z = mCharacterHorizontalScale;
        mCursorReversed = 0;
        StartSoundId(SE_PLY_DOKAN_IN_OUT, NULL);
        mUnk_22ef = 1;
    } else {
        mCharacterModels[mCharacterIndex].StartAnimation(1, 0);
        mAnimationFreezeFlags = 0;
    }
    PTR_AT(CharacterModel, &mCharacterModels[mCharacterIndex], 4)->SetAnimationSpeed(v3);
    mOnGroundObjectIds[0] = 0;
    mPrevHeights[0] = mCursorPos.y;
    mIsCharacterInAir = 0;
    mFacingIndex = 0xff;
}

void WorldMap::AdvanceTravel() {
    if (mUnk_22ef != 0) {
        if (mCursorFrame > 0x1e000) {
            if (mCursorFrame < (mPlayerCursorNsbmdAndMoveNsbca.mFrameIndexCounter.GetFrameCount() - 30) << 12) {
                StartSoundIdUnlessRunning(SE_PLY_FOOTNOTE_DOKAN, NULL);
            }
        }
        if (mCursorFrame > mCursorEndFrame) {
            if (mCursorFrame == 0x1e000) {
                StartSoundId(SE_PLY_DOKAN_IN_OUT, NULL);
            }
        } else {
            if (mCursorFrame == (mPlayerCursorNsbmdAndMoveNsbca.mFrameIndexCounter.GetFrameCount() - 30) << 12) {
                StartSoundId(SE_PLY_DOKAN_IN_OUT, NULL);
            }
        }
    }
    if (AdvanceCursorFrameAndEmitters(3) == 0) {
        return;
    }
    s32 v1 = 0;
    if (mState == WORLD_MAP_STATE_TRAVEL && (u16) (data_ov008_020ee424[mDestinationNode].mBits & 0x100) != 0) {
        Unk020ee424A *v2 = data_ov008_020ee424[mDestinationNode].mRecords;
        for (;; v2++) {
            if (v2->mDestinationNodeIndex == 0xff) {
                break;
            }
            if (v2->mDestinationNodeIndex != (u8) data_02088bdc.mCourseIndex) {
                s32 v3 = data_02088bdc.mWorldIndex;
                s32 v4 = v2->mPathIndex;
                if ((u8) (data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v3][v4] & 0x80) != 0 ||
                    (data_ov008_020ee3b4[v4].mBits & 2) != 0) {
                    mTakenExit = v2;
                    v1++;
                }
            }
        }
    }
    if (v1 == 1) {
        EnterTravel();
        return;
    }
    StartSoundId(SE_PLY_ARRIVE_POINT, NULL);
    FinishCursorFrame();
    SetState(WORLD_MAP_STATE_INPUT);
    data_02088bdc.mCourseIndex = mDestinationNode;
    func_ov008_020d21d0((s32) this, mDestinationNode);
    RefreshRoamingKindAndEnableHandlers();
    data_ov008_020ee3d8 = data_ov008_020ee3d8 & ~0x20;
    func_0201ec88(data_ov008_020ee424[data_02088bdc.mCourseIndex].mFlatItemIndex);
}

static inline Unk020ee424 *func_ov008_020d582c_inline(volatile u8 i) {
    return &data_ov008_020ee424[i];
}

BOOL WorldMap::AdvanceCursorFrameAndEmitters(s32 emitterMask) {
    s32 currentHeight = mCursorPos.y;
    s32 heightDelta = mPrevHeights[0];
    mPrevHeights[0] = currentHeight;
    heightDelta = currentHeight - heightDelta;
    if (mUnk_22ef == 0) {
        mAnimationFreezeFlags = mAnimationFreezeFlags & ~2;
        if (mIsCharacterInAir == 1) {
            if (mCharacterIndex == 0) {
                mAnimationFreezeFlags = mAnimationFreezeFlags | 2;
            }
            if (heightDelta < 0) {
                heightDelta = -heightDelta;
            }
            if (heightDelta < 16) {
                if ((emitterMask & 2) != 0) {
                    CreateEmitterAt(gInAirEmitterKinds[mIsTiny], &mCursorPos);
                }
                mIsCharacterInAir = 0;
            }
        } else {
            if (heightDelta > 16) {
                if ((emitterMask & 1) != 0) {
                    CreateEmitterAt(gInAirEmitterKinds[mIsTiny], &mCursorPos);
                }
                mIsCharacterInAir = 1;
                StartSoundId(SE_PLY_MAP_JUMP, 0);
            } else {
                mOnGroundObjectIds[0] =
                    KeepOrAddEmitterEntry(mOnGroundObjectIds[0], gOnGroundObjectKinds[mIsTiny], mCursorPos, 0, 0, 0, 0);
            }
            if (PTR_AT(CharacterModel, &mCharacterModels[mCharacterIndex], 4)->DoesAnimationStepPassFrame(7) != 0 ||
                PTR_AT(CharacterModel, &mCharacterModels[mCharacterIndex], 4)->DoesAnimationStepPassFrame(0x26) != 0) {
                StartSoundId(gAnimationFrameSoundByWorld[data_02088bdc.mWorldIndex], 0);
            }
        }
    }
    BOOL reachedEnd = 0;
    if (mCursorFrame > mCursorEndFrame) {
        mCursorFrame = mCursorFrame - 0x1000;
        if (mCursorFrame <= mCursorEndFrame) {
            reachedEnd = 1;
        }
    } else {
        mCursorFrame = mCursorFrame + 0x1000;
        if (mCursorFrame >= mCursorEndFrame) {
            reachedEnd = 1;
        }
    }
    return reachedEnd;
}

void WorldMap::FinishCursorFrame() {
    mCursorFrame = mCursorEndFrame;
    mCharacterModels[mCharacterIndex].StartAnimation(0, 0);
    mAnimationFreezeFlags = 0;
    s32 v1 = gCharacterScaleByPower[GetSlotPower(0)];
    mCharacterScale.x = v1;
    mCharacterScale.y = v1;
    mCharacterScale.z = v1;
}

void WorldMap::StartScriptedCursorPath() {
    if ((mScriptPairPtr[1] & 0x10) != 0) {
        mCursorReversed = 1;
    } else {
        mCursorReversed = 0;
    }
    mPlayerCursorNsbmdAndMoveNsbca.StartAnimation(data_ov008_020ee3b4[mScriptPairPtr[0]].mAnimationIndex, 0x40000000,
                                                  0x1000, 0);
    if (mCursorReversed != 0) {
        mCursorFrame = mPlayerCursorNsbmdAndMoveNsbca.mFrameIndexCounter.GetFrameCount() << 12;
        mCursorEndFrame = 0;
    } else {
        mCursorFrame = 0;
        mCursorEndFrame = mPlayerCursorNsbmdAndMoveNsbca.mFrameIndexCounter.GetFrameCount() << 12;
    }
    mOnGroundObjectIds[0] = 0;
    mPrevHeights[0] = mCursorPos.y + 0x20;
    mIsCharacterInAir = 1;
    mFacingIndex = 0xff;
    mUnk_22ef = 0;
}

void WorldMap::EnterScriptedTravel() {
    mScriptPairPtr = data_ov008_020ee3c8[mScriptIndex];
    StartScriptedCursorPath();
    mCharacterScaleFactor = 0x1000 - (mPlayerCursorNsbmdAndMoveNsbca.mFrameIndexCounter.GetFrameCount() << 6);
    if (mCharacterScaleFactor < 0) {
        mCharacterScaleFactor = 0;
    }
    mCharacterModels[mCharacterIndex].StartAnimation(1, 0);
    PTR_AT(CharacterModel, &mCharacterModels[mCharacterIndex], 4)->SetAnimationSpeed(mCharacterAnimationSpeed);
    mStep = 0;
}

void WorldMap::AdvanceScriptedTravel() {
    switch (mStep) {
        case 0: {
            if (data_ov008_020ee3d0 == 0) {
                return;
            }
            s32 a = 0;
            if ((data_ov008_020ee3d8 & 0x200) == 0) {
                a = 1;
            }
            if ((u16) (data_ov008_020ee424[data_02088bdc.mCourseIndex].mBits & 0x10) != 0) {
                if ((data_ov008_020ee3d8 & 0x400) == 0) {
                    a = 1;
                }
            } else {
                a = 1;
            }
            if (a != 0) {
                u8 v1 = mScriptPairPtr[1] & 3;
                s32 v2 = 2;
                if ((mBuildingFlags[v1] & 0x40) != 0) {
                    v2 = 3;
                }
                mBuildings[v1].StartAnimation(v2, 0x40000000, 0x1000, 0);
                mBuildingFlags[v1] = mBuildingFlags[v1] | 8;
            }
            data_ov008_020ee388 = 1;
            mStep = 1;
            break;
        }
        case 1: {
            u8 v1 = mScriptPairPtr[1];
            if ((v1 & 4) != 0) {
                if (mCharacterScaleFactor != 0) {
                    mCharacterScaleFactor = mCharacterScaleFactor - 0x40;
                }
            } else if ((v1 & 8) != 0) {
                if (mCharacterScaleFactor < 0x1000) {
                    mCharacterScaleFactor = mCharacterScaleFactor + 0x40;
                }
            }
            s32 v2 = mCharacterScaleFactor;
            s32 v3 = gCharacterScaleByPower[GetSlotPower(0)];
            mCharacterScale.x = MUL_FIXED12_ROUNDED(v3, v2);
            mCharacterScale.y = MUL_FIXED12_ROUNDED(v3, v2);
            mCharacterScale.z = MUL_FIXED12_ROUNDED(v3, v2);
            if (AdvanceCursorFrameAndEmitters(0) == 0) {
                return;
            }
            s32 v4 = ComputeNextWorldIndex(data_02088bdc.mWorldIndex);
            mScriptPairPtr = mScriptPairPtr + 2;
            if ((u16) (data_ov008_020ee424[data_02088bdc.mCourseIndex].mBits & 0x10) != 0) {
                if ((data_ov008_020ee3d8 & 0x100) != 0) {
                    if ((data_ov008_020ee3d8 & 0x200) != 0 ||
                        (u16) (data_02088bdc.mWorldFlags.mWords[v4] & 0x40) == 0) {
                        if (mScriptPairPtr[0] != 0xff) {
                            StartScriptedCursorPath();
                            mStep = 1;
                            CreateEmitterAt(gInAirEmitterKinds[mIsTiny], &mCursorPos);
                            return;
                        }
                    }
                }
            }
            if (mScriptPairPtr[0] != 0xff) {
                StartSoundId(SE_PLY_ARRIVE_POINT, 0);
                CreateEmitterAt(gInAirEmitterKinds[mIsTiny], &mCursorPos);
            }
            FinishCursorFrame();
            if ((u16) (data_ov008_020ee424[data_02088bdc.mCourseIndex].mBits & 0x10) != 0 &&
                (data_ov008_020ee3d8 & 0x100) != 0 &&
                ((data_ov008_020ee3d8 & 0x200) != 0 || (u16) (data_02088bdc.mWorldFlags.mWords[v4] & 0x40) == 0)) {
                CombineWorldFlagBitAndRequestScene();
            } else {
                StartPendingMessage();
                SetState(WORLD_MAP_STATE_INPUT);
            }
            mStep = 2;
            break;
        }
        case 2:
            break;
    }
}

void WorldMap::EnterBuildingEntry() {
    mCursorReversed = 0;
    mScriptPairPtr = data_ov008_020ee3c8[mScriptIndex];
    mPlayerCursorNsbmdAndMoveNsbca.StartAnimation(data_ov008_020ee3b4[mScriptPairPtr[0]].mAnimationIndex, 0x40000000,
                                                  0x1000, 0);
    mCursorFrame = 0;
    mCursorEndFrame = mPlayerCursorNsbmdAndMoveNsbca.mFrameIndexCounter.GetFrameCount() << 12;
    mCharacterScaleFactor = 0x1000;
    mCharacterModels[mCharacterIndex].StartAnimation(0, 0);
    PTR_AT(CharacterModel, &mCharacterModels[mCharacterIndex], 4)->SetAnimationSpeed(mCharacterAnimationSpeed);
    mOnGroundObjectIds[0] = 0;
    mPrevHeights[0] = mCursorPos.y + 0x20;
    mIsCharacterInAir = 1;
    mFacingIndex = 0xff;
    mTimer = 30;
    mUnk_22ef = 0;
    mStep = 0;
}

void WorldMap::AdvanceBuildingEntry() {
    switch (mStep) {
        case 0:
            mTimer = mTimer - 1;
            if (mTimer == 0) {
                StartSoundId(SE_PLY_MAP_JUMP, 0);
                CreateEmitterAt(gInAirEmitterKinds[mIsTiny], &mCursorPos);
                mCharacterModels[mCharacterIndex].StartAnimation(1, 0);
                mStep = 1;
            }
            break;
        case 1: {
            u8 v1 = mScriptPairPtr[1];
            if ((v1 & 4) != 0) {
                if (mCharacterScaleFactor != 0) {
                    mCharacterScaleFactor = mCharacterScaleFactor - 0x40;
                }
            } else if ((v1 & 8) != 0) {
                if (mCharacterScaleFactor < 0x1000) {
                    mCharacterScaleFactor = mCharacterScaleFactor + 0x40;
                }
            }
            s32 v2 = mCharacterScaleFactor;
            s32 v3 = gCharacterScaleByPower[GetSlotPower(0)];
            mCharacterScale.x = MUL_FIXED12_ROUNDED(v3, v2);
            mCharacterScale.y = MUL_FIXED12_ROUNDED(v3, v2);
            mCharacterScale.z = MUL_FIXED12_ROUNDED(v3, v2);
            if (AdvanceCursorFrameAndEmitters(0) != 0) {
                u8 v4 = mScriptPairPtr[1] & 3;
                s32 v5 = 2;
                if ((mBuildingFlags[v4] & 0x40) != 0) {
                    v5 = 3;
                }
                mBuildings[v4].StartAnimation(v5, 0x40000000, 0x1000, 0);
                mBuildingFlags[v4] = mBuildingFlags[v4] | 8;
                func_ov008_020d2024(this, v4);
                StartSoundId(SE_OBJ_SHIRO_BOYON, 0);
                mTimer = 20;
                data_ov008_020ee388 = 0;
                mStep = 2;
            }
            break;
        }
        case 2:
            mTimer = mTimer - 1;
            if (mTimer == 0) {
                data_ov008_020ee38c = 1;
            }
            break;
    }
}

void WorldMap::EnterNodeOpen() {
    mCharacterModels[mCharacterIndex].StartAnimation(4, 0);
    mTimer = 20;
}

void WorldMap::AdvanceNodeOpen() {
    mTimer = mTimer - 1;
    if (mTimer == 0) {
        SetState(WORLD_MAP_STATE_LEAVE_TIMER);
    }
}

void WorldMap::StartRoamingPath(s32 a, Unk020ee424A *b) {
    mRoamingModels[a].StartAnimations(0);
    mRoamingCursorNsbmdAndMoveNsbca[a].StartAnimation(data_ov008_020ee3b4[b->mPathIndex].mAnimationIndex, 0x40000000,
                                                      0xc00, 0);
    data_02088bdc.mRoamingEntries.mEntries[data_02088bdc.mWorldIndex][a][0] = b->mDestinationNodeIndex;
    if ((b->mExitBits & 0x40) != 0) {
        mRoamingFrame[a] = mRoamingCursorNsbmdAndMoveNsbca[a].mFrameIndexCounter.GetFrameCount() << 12;
        mRoamingEndFrame[a] = 0;
        mRoamingReversedOrAbsent[a] = 1;
    } else {
        mRoamingFrame[a] = 0;
        mRoamingEndFrame[a] = mRoamingCursorNsbmdAndMoveNsbca[a].mFrameIndexCounter.GetFrameCount() << 12;
        mRoamingReversedOrAbsent[a] = 0;
    }
}

void WorldMap::FinishRoamingPath(s32 a) {
    mRoamingModels[a].StartAnimations(1);
    if ((data_ov008_020ee424[data_02088bdc.mRoamingEntries.mEntries[data_02088bdc.mWorldIndex][a][0]]
             .mRecords->mExitBits &
         0x40) == 0) {
        mRoamingFrame[a] = 0;
    } else {
        mRoamingFrame[a] = mRoamingCursorNsbmdAndMoveNsbca[a].mFrameIndexCounter.GetFrameCount() << 12;
    }
    mRoamingEndFrame[a] = mRoamingFrame[a];
}

void WorldMap::EnterRoamingMove() {
    PickRoamingExits();
    for (s32 a = 0; a < 2; a++) {
        if (mRoamingReversedOrAbsent[a] >= 0) {
            mOnGroundObjectIds[a] = 0;
            mPrevHeights[a] = mRoamingPos[a].y;
            mIsRoamingInAir[a] = 0;
            mRoamingNextExitIndex[a] = 1;
            u8 b = mRoamingExitIndices[a][0];
            if (b != 0xff) {
                u8 c = data_02088bdc.mRoamingEntries.mEntries[data_02088bdc.mWorldIndex][a][0];
                Unk020ee424A *d = func_ov008_020d582c_inline(c)->mRecords + b;
                StartRoamingPath(a, d);
            } else {
                FinishRoamingPath(a);
            }
        }
    }
}

void WorldMap::AdvanceRoamingMove() {
    Unk020ee424A *i;
    if (data_ov008_020ee3d0 == 0) {
        return;
    }
    s32 v3;
    s32 v1 = 0;
    s32 v2 = 0;
    s32 a = 0;
    v3 = 1;
    for (; a < 2; a++) {
        if (mRoamingReversedOrAbsent[a] >= 0 && mRoamingFrame[a] != mRoamingEndFrame[a]) {
            s32 v4 = 0;
            mIsRoamingMoving[a] = 1;
            if (mRoamingKind[a] == 0) {
                s32 b = mRoamingPos[a].y;
                s32 c = b - mPrevHeights[a];
                mPrevHeights[a] = b;
                if (mIsRoamingInAir[a] != 0) {
                    if (c < 0) {
                        c = -c;
                    }
                    if (c < 16) {
                        CreateEmitterAt(gInAirEmitterKinds[0], &mRoamingPos[a]);
                        mIsRoamingInAir[a] = 0;
                    }
                } else {
                    if (c > 16) {
                        CreateEmitterAt(gInAirEmitterKinds[0], &mRoamingPos[a]);
                        mIsRoamingInAir[a] = 1;
                    } else {
                        mOnGroundObjectIds[a] = KeepOrAddEmitterEntry(mOnGroundObjectIds[a], gOnGroundObjectKinds[0],
                                                                      mRoamingPos[a], 0, 0, 0, 0);
                    }
                    u32 d = mRoamingModels[a].mBodyNsbmdAndNsbca.mFrameIndexCounter.mFramePosition;
                    if (d == 0x1000 || d == 0xe000) {
                        v1 = 1;
                    }
                }
            } else {
                u32 d = mRoamingModels[a].mBodyNsbmdAndNsbca.mFrameIndexCounter.mFramePosition;
                if (d == 0x1000 || d == 0xf000) {
                    v2 = 1;
                }
            }
            u32 e = data_02088bdc.mRoamingEntries.mEntries[data_02088bdc.mWorldIndex][a][0];
            s32 f = data_ov008_020ee48c.x - mRoamingPos[a].x;
            if (f < 0) {
                f = -f;
            }
            f = f >> 12;
            if (f < 192) {
                mRoamingFramePerCall[a] = 0xc00;
            } else {
                s32 g = data_ov008_020ee48c.x - (data_ov008_020ee408[e].mPosX << 12);
                if (g < 0) {
                    g = -g;
                }
                g = (g >> 12) - 192;
                if (g < 0) {
                    g = 0;
                }
                mRoamingFramePerCall[a] = (g / 64 + 1) * 0xc00;
            }
            if (mRoamingReversedOrAbsent[a] != 0) {
                mRoamingFrame[a] -= mRoamingFramePerCall[a];
                if (mRoamingFrame[a] > mRoamingEndFrame[a]) {
                    v3 = 0;
                } else {
                    mRoamingFrame[a] = mRoamingEndFrame[a];
                    v4 = 1;
                }
            } else {
                mRoamingFrame[a] += mRoamingFramePerCall[a];
                if (mRoamingFrame[a] < mRoamingEndFrame[a]) {
                    v3 = 0;
                } else {
                    mRoamingFrame[a] = mRoamingEndFrame[a];
                    v4 = 1;
                }
            }
            if (v4 != 0) {
                s32 h = mRoamingNextExitIndex[a];
                if (h < 2 && mRoamingExitIndices[a][h] != 0xff) {
                    mRoamingNextExitIndex[a] = h + 1;
                    i = *((Unk020ee424A *volatile *) (&data_ov008_020ee424[e].mRecords));
                    StartRoamingPath(a, i + mRoamingExitIndices[a][h]);
                    v3 = 0;
                } else {
                    if (mRoamingKind[a] == 0) {
                        mRoamingModels[a].StartAnimations(1);
                        if (mRoamingExtraSpeedPerCall[a] < 0) {
                            mRoamingFacingAngle[a] = -0x4000;
                        } else {
                            mRoamingFacingAngle[a] = 0x4000;
                        }
                        mUnk_2298[a] = 0;
                    }
                    mIsRoamingMoving[a] = 0;
                }
            }
        }
    }

    if (v1 != 0) {
        StartSoundId(SE_EMY_HMBR_WALK, 0);
    }
    if (v2 != 0) {
        StartSoundId(SE_OBJ_PTBK_MOVE, 0);
    }
    if (v3 == 0) {
        return;
    }
    RefreshRoamingKindAndEnableHandlers();
    if (TryEnterAppearKinokoState() == 0) {
        StartPendingMessage();
        if (TryEnterScriptedTravelState() == 0) {
            SetState(WORLD_MAP_STATE_INPUT);
        }
    }
    data_ov008_020ee3d8 = data_ov008_020ee3d8 & ~0x40;
}

void WorldMap::EnterRemoveRoaming() {
    for (s32 a = 0; a < 2; a++) {
        if ((u8) data_02088bdc.mCourseIndex ==
            data_02088bdc.mRoamingEntries.mEntries[data_02088bdc.mWorldIndex][a][0]) {
            data_02088bdc.mRoamingEntries.mEntries[data_02088bdc.mWorldIndex][a][0] = 0xff;
            mRoamingReversedOrAbsent[a] = -1;
        }
    }
}

void WorldMap::AdvanceRemoveRoaming() {
    SetState(WORLD_MAP_STATE_INPUT);
}

void WorldMap::RefreshCameraTarget(s32 a) {
    s32 v1 = data_02088bdc.mCourseIndex;
    s32 v3 = data_ov008_020ee408[a].mPosX << 12;
    s32 v2 = data_ov008_020ee424[v1].mCameraNodeIndex;
    if (v2 != 0) {
        v1 = v2;
    }
    s32 v4 = data_ov008_020ee408[v1].mPosX << 12;
    s32 v5 = v3 - v4;
    if (v5 > 0) {
        mCameraTargetHorizontal = v4 + v5 / 2;
        v5 = v5 / 2;
    } else {
        v5 = -v5;
        mCameraTargetHorizontal = v4 - v5 / 2;
        v5 = v5 / 2;
    }
    mCameraDepth = 0;
    s32 v6 = data_ov008_020ee408[a].mPosZ << 12;
    s32 v7 = data_ov008_020ee408[v1].mPosZ << 12;
    mCameraTargetDepth = v7 + (v6 - v7) / 2;
    if (v5 <= 0x28000) {
        mCameraTargetVertical = 0xa00;
    } else if (v5 <= 0x48000) {
        mCameraTargetVertical = 0xc00;
    } else if (v5 <= 0x68000) {
        mCameraTargetVertical = 0xe00;
    } else if (v5 <= 0x88000) {
        mCameraTargetVertical = 0x1100;
    } else if (v5 <= 0xa8000) {
        mCameraTargetVertical = 0x1400;
    } else if (v5 <= 0xc8000) {
        mCameraTargetVertical = 0x1800;
    } else {
        mCameraTargetVertical = 0x1c00;
    }
}

void WorldMap::EnterRevealPaths() {
    RefreshCameraTarget(mFocusNodeIndex);
    mStep = 0;
}

void WorldMap::AdvanceRevealPaths() {
    if (data_ov008_020ee3d0 == 0) {
        return;
    }
    if (mIsBuildingAnimationDone == 0) {
        return;
    }
    Vector v1;
    Vector v2;
    switch (mStep) {
        case 0: {
            v1.x = data_ov008_020ee3e8;
            v1.y = data_ov008_020ee3dc;
            v1.z = mCameraDepth;
            v2.x = mCameraTargetHorizontal;
            v2.y = mCameraTargetVertical;
            v2.z = mCameraTargetDepth;
            s32 a = v1.ApproachTarget(&v2, mApproachSpeed.x, mApproachSpeed.y, mApproachSpeed.z);
            data_ov008_020ee3e8 = v1.x;
            data_ov008_020ee3dc = v1.y;
            mCameraDepth = v1.z;
            if (a == 0) {
                for (s32 b = 0; b < 2; b++) {
                    mRevealObjects[b].mObjectId = 0;
                    mRevealObjects[b].mUnk_04 = 0;
                }
                mUnk_2220 = 60;
                mStep = 1;
                StartSoundId(SE_SYS_NEW_POINT, 0);
            }
            break;
        }
        case 1:
            UpdateRevealObjects();
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                RefreshNodePointIndices(1);
                mUnk_2220 = 20;
                mStep = 2;
            }
            break;
        case 2:
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                StartSoundId(SE_OBJ_NEW_ROAD, 0);
                mPathRevealIndex = 0;
                mTimer = 1;
                mStep = 3;
            }
            break;
        case 3:
            if (AdvancePathReveal() != 0) {
                mUnk_2220 = 30;
                mStep = 4;
            }
            break;
        case 4:
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                mStep = 5;
            }
            break;
        case 5: {
            v1.x = data_ov008_020ee3e8;
            v1.y = data_ov008_020ee3dc;
            v1.z = mCameraDepth;
            v2.x = mCursorPos.x;
            v2.y = 0x1000;
            v2.z = 0;
            s32 a = v1.ApproachTarget(&v2, mApproachSpeed.x, mApproachSpeed.y, mApproachSpeed.z);
            data_ov008_020ee3e8 = v1.x;
            data_ov008_020ee3dc = v1.y;
            mCameraDepth = v1.z;
            if (a == 0) {
                if (TryEnterRoamingMoveState() == 0) {
                    if (TryEnterAppearKinokoState() == 0) {
                        StartPendingMessage();
                        if (TryEnterScriptedTravelState() == 0) {
                            SetState(WORLD_MAP_STATE_INPUT);
                        }
                    }
                }
            }
            break;
        }
    }
}

BOOL WorldMap::AdvancePathReveal() {
    if (mTimer != 0) {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            mTimer = 2;
            mPathRevealIndex = mPathRevealIndex + 1;
            s32 v1 = data_02088bdc.mWorldIndex;
            if (gPathRevealAlphas[mPathRevealIndex] != 0) {
                for (s32 a = 0; a < data_ov008_020ee400; a++) {
                    if ((u8) (data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v1][(u8) a] & 0x20) != 0) {
                        mPathAlphas[a] = gPathRevealAlphas[mPathRevealIndex];
                    }
                }
            } else {
                s32 a;
                s32 v2 = data_ov008_020ee400;
                for (a = 0; a < v2; a++) {
                    if ((u8) (data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v1][(u8) a] & 0x20) != 0) {
                        data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v1][(u8) a] =
                            data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v1][(u8) a] & ~0x20;
                        data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v1][(u8) a] =
                            data_02088bdc.mSecondEntryFlags.mFlagsByEntry[v1][(u8) a] | 0x40;
                    }
                }
                mTimer = 0;
                return TRUE;
            }
        }
    }
    return FALSE;
}

void WorldMap::EnterRemoveKinoko() {
    mUnk_22ef = 1;
    mTimer = 10;
    mCurveIndexOrChoice = 0;
    mStep = 0;
}

void WorldMap::AdvanceRemoveKinoko() {
    if (data_ov008_020ee3d0 == 0) {
        return;
    }
    switch (mStep) {
        case 0:
            mTimer = mTimer - 1;
            if (mTimer != 0) {
                return;
            }
            for (s32 a = 0; a < 8; a++) {
                if ((mKinokoFlags[a] & 4) != 0) {
                    u8 b = data_ov008_020ee424[data_ov008_020ee3fc[a].mNodeIndex].mKind;
                    s32 c = -1;
                    if (b == 0) {
                        c = data_02088bdc.mFirstEntryFlags.mFlagsByEntry[data_02088bdc.mWorldIndex][0] & 3;
                    } else if (b >= 17 && b <= 19) {
                        c = b - 17;
                    }
                    if (c >= 0) {
                        for (s32 d = 0; d < 3; d++) {
                            CreateEmitterAt(gKinokoEmitterKinds[c][d], &mKinokoPos[a]);
                        }
                    }
                }
            }
            mCurveIndexOrChoice = 0;
            mStep = 1;
            StartSoundId(SE_OBJ_KINO_HOUSE_DISAPP, 0);
            break;
        case 1: {
            s32 a = gKinokoRemoveScales[mCurveIndexOrChoice];
            if (a != -1) {
                mCurveScale.x = a;
                mCurveScale.y = a;
                mCurveScale.z = a;
                mCurveIndexOrChoice = mCurveIndexOrChoice + 1;
                return;
            }
            mCurveScale.x = 0;
            mCurveScale.y = 0;
            mCurveScale.z = 0;
            for (s32 b = 0; b < 8; b++) {
                u8 c = mKinokoFlags[b];
                if ((c & 4) != 0) {
                    if ((c & 8) != 0) {
                        mKinokoFlags[b] = 0;
                    } else {
                        mKinokoFlags[b] = c & ~1;
                    }
                }
            }
            mStep = 2;
            mTimer = 30;
            break;
        }
        case 2:
            mTimer = mTimer - 1;
            if (mTimer != 0) {
                return;
            }
            RefreshNodePointIndices(1);
            if (TryEnterRoamingMoveState() != 0) {
                return;
            }
            if (TryEnterScriptedTravelState() != 0) {
                return;
            }
            SetState(WORLD_MAP_STATE_INPUT);
            break;
    }
}

void WorldMap::EnterAppearKinoko() {
    mTimer = 10;
    mStep = 0;
}

void WorldMap::AdvanceAppearKinoko() {
    Vector v;
    if (data_ov008_020ee3d0 != 0) {
        switch (mStep) {
            case 0:
                mTimer = mTimer - 1;
                if (mTimer == 0) {
                    mStep = 1;
                }
                break;
            case 1:
                if (ApproachTargetValueByFraction(&data_ov008_020ee3e8, mKinokoPos[mKinokoIndex].x, mApproachSpeed.x,
                                                  mApproachSpeed.y, mApproachSpeed.z) == 0) {
                    mTimer = 30;
                    mStep = 2;
                }
                break;
            case 2:
                mTimer = mTimer - 1;
                if (mTimer == 0) {
                    Vector *p = &mKinokoPos[mKinokoIndex];
                    v.x = p->x;
                    v.y = p->y;
                    v.z = p->z;
                    s32 a = data_02088bdc.mFirstEntryFlags.mFlagsByEntry[data_02088bdc.mWorldIndex][0] & 3;
                    for (s32 b = 0; b < 3; b++) {
                        CreateEmitterAt(gKinokoEmitterKinds[a][b], &v);
                    }
                    mCurveIndexOrChoice = 0;
                    mStep = 3;
                    StartSoundId(SE_OBJ_KINO_HOUSE_APP, 0);
                }
                break;
            case 3: {
                s32 a = gCurveHorizontalValues[mCurveIndexOrChoice];
                if (a != -1) {
                    mCurveScale.x = a;
                    mCurveScale.y = gCurveYValues[mCurveIndexOrChoice];
                    mCurveScale.z = gCurveHorizontalValues[mCurveIndexOrChoice];
                    mCurveIndexOrChoice = mCurveIndexOrChoice + 1;
                } else {
                    mCurveScale.x = 0x1000;
                    mCurveScale.y = 0x1000;
                    mCurveScale.z = 0x1000;
                    mKinokoFlags[mKinokoIndex] = mKinokoFlags[mKinokoIndex] | 0x10;
                    mTimer = 30;
                    mStep = 4;
                }
                break;
            }
            case 4:
                mTimer = mTimer - 1;
                if (mTimer == 20) {
                    RefreshNodePointIndices(1);
                }
                if (mTimer == 0) {
                    mStep = 5;
                }
                break;
            case 5:
                if (ApproachTargetValueByFraction(&data_ov008_020ee3e8, mCursorPos.x, mApproachSpeed.x,
                                                  mApproachSpeed.y, mApproachSpeed.z) == 0) {
                    mTimer = 1;
                    mStep = 6;
                }
                break;
            case 6:
                mTimer = mTimer - 1;
                if (mTimer == 0) {
                    StartPendingMessage();
                    if (TryEnterScriptedTravelState() == 0) {
                        SetState(WORLD_MAP_STATE_INPUT);
                    }
                }
                break;
        }
    }
}

void WorldMap::func_ov008_020d4784() {}

void WorldMap::AdvanceScrollView() {
    data_ov008_020ee414 = 1;
    data_ov008_020ee394 = 0;
    mScrollIndicatorFlags = 3;
    u16 a = data_02087650[data_02087634].mPressedBits;
    s32 b = data_02088bdc.mWorldIndex;
    s32 c = 0;
    if ((a & 0xcfb) != 0) {
        c = 1;
    } else {
        u16 d = data_02087650[data_02087634].mDownBits;
        if ((d & 0x200) != 0) {
            mScrollIndicatorFlags = 1;
            s32 e = data_ov008_020ee3e8 - mScrollApproachSpeed.x;
            data_ov008_020ee3e8 = e;
            if (e < GetTargetMinHorizontal(b)) {
                data_ov008_020ee3e8 = GetTargetMinHorizontal(b);
            }
            data_ov008_020ee394 = 1;
        } else if ((d & 0x100) != 0) {
            mScrollIndicatorFlags = 2;
            s32 e = data_ov008_020ee3e8 + mScrollApproachSpeed.x;
            data_ov008_020ee3e8 = e;
            if (e > GetTargetMaxHorizontal(b)) {
                data_ov008_020ee3e8 = GetTargetMaxHorizontal(b);
            }
            data_ov008_020ee394 = 1;
        }
    }
    if (c != 0) {
        StartSoundId(SE_SYS_BACK, 0);
        mScrollIndicatorFlags = 0;
        SetState(WORLD_MAP_STATE_APPROACH_CURSOR);
    }
    mScrollIndicatorAngle = mScrollIndicatorAngle + 0xccc;
    s32 f = MUL_FIXED12_ROUNDED(data_02080304[(mScrollIndicatorAngle >> 4) * 2], 4);
    mScrollIndicatorOffset.mX = f;
    mScrollIndicatorOffset.mY = f;
}

void WorldMap::func_ov008_020d45c0() {}

void WorldMap::AdvanceApproachCursor() {
    data_ov008_020ee414 = 1;
    if (ApproachTargetValueByFraction(&data_ov008_020ee3e8, mCursorPos.x, mScrollApproachSpeed.y,
                                      mScrollApproachSpeed.z, mScrollApproachSpeed.x) != 0) {
        return;
    }
    mDirectionHoldTimer = 0;
    data_ov008_020ee3d0 = 1;
    SetState(WORLD_MAP_STATE_INPUT);
}

void WorldMap::EnterScriptedCursor() {
    data_ov008_020ee388 = 0;
    if (mIsPathRevealPending != 0) {
        data_ov008_020ee3d8 = data_ov008_020ee3d8 | 8;
    }
}

void WorldMap::AdvanceScriptedCursor() {
    if ((data_ov008_020ee3d8 & 0x10) != 0) {
        u8 a = data_ov008_020ee3b0;
        data_ov008_020ee3d8 = data_ov008_020ee3d8 & ~0x10;
        mBuildings[a].StartAnimation(2, 0x40000000, 0x1000, 0);
        mBuildingFlags[a] = mBuildingFlags[a] | 0x10;
        func_ov008_020d2024(this, a);
        StartSoundId(SE_OBJ_SHIRO_BOYON, 0);
    }
    if ((data_ov008_020ee3d8 & 4) == 0) {
        return;
    }
    if (mScriptIndex == 0) {
        if (data_02088bdc.mWorldIndex != 0) {
            mHasPendingMessage = 1;
        }
    } else {
        mHasPendingMessage = 1;
    }
    data_ov008_020ee3ac = 0;
    if (TryEnterRevealPathsState(data_ov008_020ee3e8) != 0) {
        return;
    }
    if ((u16) (data_ov008_020ee424[data_02088bdc.mCourseIndex].mBits & 0x10) != 0) {
        SetState(WORLD_MAP_STATE_SCRIPTED_TRAVEL);
        return;
    }
    if (TryEnterRoamingMoveState() != 0) {
        return;
    }
    if (TryEnterAppearKinokoState() != 0) {
        return;
    }
    StartPendingMessage();
    if (TryEnterScriptedTravelState() != 0) {
        return;
    }
    SetState(WORLD_MAP_STATE_INPUT);
}

void WorldMap::EnterScriptedTravelTimer() {
    mTimer = 64;
}

void WorldMap::AdvanceScriptedTravelTimer() {
    mTimer = mTimer - 1;
    if (mTimer != 0) {
        return;
    }
    SetState(WORLD_MAP_STATE_SCRIPTED_TRAVEL);
}

void WorldMap::EnterRemoveDragon() {
    mUnk_20f4 = mDragonPos[mDragonIndex].y;
    mVelocity.y = 0x2000;
    mTargetVelocity.y = -0x4000;
    mVerticalAcceleration = -0x100;
    CreateEmitterAt(2, &mDragonPos[mDragonIndex]);
    CreateEmitterAt(3, &mDragonPos[mDragonIndex]);
    StartSoundId(SE_OBJ_STAR_COIN_BOARD, 0);
    mTimer = 20;
    mUnk_22ef = 3;
    RefreshCameraTarget(mFocusNodeIndex);
    mStep = 0;
    mHasPendingMessage = 8;
}

void WorldMap::AdvanceRemoveDragon() {
    Vector v1;
    Vector v2;
    switch (mStep) {
        case 0:
            mTimer = mTimer - 1;
            if (mTimer == 0) {
                mTimer = 40;
                data_02088bdc.mSecondEntryFlags.mFlagsByEntry[data_02088bdc.mWorldIndex][(u8) mDragonNodeIndex] |= 0xa0;
                data_02088bdc.mSecondTotal = ComputeSecondTotalAndCombineFlags();
                CountSecondHighBitsAndCombineFlags();
                mStep = 1;
            }
            break;
        case 1:
            mTimer = mTimer - 1;
            if (mTimer == 0) {
                mStep = 2;
            }
            break;
        case 2: {
            v1.x = data_ov008_020ee3e8;
            v1.y = data_ov008_020ee3dc;
            v1.z = mCameraDepth;
            v2.x = mCameraTargetHorizontal;
            v2.y = mCameraTargetVertical;
            v2.z = mCameraTargetDepth;
            s32 a = v1.ApproachTarget(&v2, mApproachSpeed.x, mApproachSpeed.y, mApproachSpeed.z);
            data_ov008_020ee3e8 = v1.x;
            data_ov008_020ee3dc = v1.y;
            mCameraDepth = v1.z;
            if (a == 0) {
                StartSoundId(SE_OBJ_BOARD_OFF, 0);
                mStep = 3;
            }
            break;
        }
        case 3:
            mMapDragonNsbca[mDragonIndex].AdvanceAnimationFrame();
            if (mMapDragonNsbca[mDragonIndex].mFrameCounter.IsAtEnd() != 0) {
                CreateEmitterAt(0, &mDragonPos[mDragonIndex]);
                CreateEmitterAt(1, &mDragonPos[mDragonIndex]);
                CountSecondHighBitsAndCombineFlags();
                mDragonVisible[mDragonIndex] = 0;
                for (s32 a = 0; a < 2; a++) {
                    mRevealObjects[a].mObjectId = 0;
                    mRevealObjects[a].mUnk_04 = 0;
                }
                mUnk_2220 = 60;
                mStep = 4;
                StartSoundId(SE_OBJ_BOARD_DISAPP, 0);
                StartSoundId(SE_SYS_NEW_POINT, 0);
            }
            break;
        case 4:
            UpdateRevealObjects();
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                RefreshNodePointIndices(1);
                mUnk_2220 = 20;
                mStep = 5;
            }
            break;
        case 5:
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                StartSoundId(SE_OBJ_NEW_ROAD, 0);
                mPathRevealIndex = 0;
                mTimer = 1;
                mStep = 6;
            }
            break;
        case 6:
            if (AdvancePathReveal() != 0) {
                mUnk_2220 = 30;
                mStep = 7;
            }
            break;
        case 7:
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                mStep = 8;
            }
            break;
        case 8: {
            v1.x = data_ov008_020ee3e8;
            v1.y = data_ov008_020ee3dc;
            v1.z = mCameraDepth;
            v2.x = mCursorPos.x;
            v2.y = 0x1000;
            v2.z = 0;
            s32 a = v1.ApproachTarget(&v2, mApproachSpeed.x, mApproachSpeed.y, mApproachSpeed.z);
            data_ov008_020ee3e8 = v1.x;
            data_ov008_020ee3dc = v1.y;
            mCameraDepth = v1.z;
            if (a == 0) {
                data_ov008_020ee3d0 = 1;
                StartPendingMessage();
                SetState(WORLD_MAP_STATE_INPUT);
            }
            break;
        }
    }
}

void WorldMap::EnterRequirementMessage() {
    mTimer = 30;
    data_ov008_020ee3e0 = 0;
    mStep = 0;
}

void WorldMap::AdvanceRequirementMessage() {
    u32 a;
    switch (mStep) {
        case 0: {
            mTimer = mTimer - 1;
            if (mTimer != 0) {
                return;
            }
            a = mRequiredCount;
            a = (s32) a;
            GetTextRenderer()->mNumberText.WriteDecimal(a);
            if (mIsRequirementMet != 0) {
                data_ov008_020ee398 = 2;
                data_ov008_020ee3b8 = -1;
                CreateWorldMapCanvasIfLayoutChanged(6, 1, data_ov008_020ee3f4);
                data_ov008_020ee39c = 1;
            } else {
                data_ov008_020ee398 = 4;
                CreateWorldMapCanvasIfLayoutChanged(10, 0, data_ov008_020ee3f4);
            }
            StartSoundId(SE_SYS_WINDOW_OPEN, 0);
            mStep = 1;
            break;
        }

        case 1:
            data_ov008_020ee3e0 = data_ov008_020ee3e0 + 0x200;
            if (data_ov008_020ee3e0 >= 0x1000) {
                data_ov008_020ee3e0 = 0x1000;
                mStep = 2;
            }
            break;

        case 2:
            if (mIsRequirementMet != 0) {
                s32 c = 0;
                u8 b = data_ov008_020ee3a4;
                if ((gRepeatBits[0] & 0x10) != 0 && b == 0 || (gRepeatBits[0] & 0x20) != 0 && b == 1) {
                    StartSoundId(SE_SYS_CURSOR, 0);
                    b = b ^ 1;
                    data_ov008_020ee3a4 = b;
                }
                u16 d = data_02087650[data_02087634].mPressedBits;
                if ((d & 1) != 0) {
                    StartSoundId(SE_SYS_DECIDE, 0);
                    if (b != 0) {
                        c = 2;
                    } else {
                        c = 1;
                    }
                } else if ((d & 2) != 0) {
                    StartSoundId(SE_SYS_DECIDE, 0);
                    c = 2;
                }
                if (c == 1) {
                    StartSoundId(SE_SYS_WINDOW_CLOSE, 0);
                    mStep = 3;
                    mCurveIndexOrChoice = 1;
                } else if (c == 2) {
                    StartSoundId(SE_SYS_WINDOW_CLOSE, 0);
                    mStep = 3;
                    mCurveIndexOrChoice = 0;
                }
            } else {
                u16 d = data_02087650[data_02087634].mPressedBits;
                if ((d & 1) != 0 || (d & 2) != 0) {
                    StartSoundId(SE_SYS_DECIDE, 0);
                    mStep = 3;
                    mCurveIndexOrChoice = 0;
                }
            }
            break;

        case 3:
            data_ov008_020ee3e0 = data_ov008_020ee3e0 - 0x200;
            if (data_ov008_020ee3e0 <= 0) {
                data_ov008_020ee3e0 = 0;
                data_ov008_020ee398 = 0;
                data_ov008_020ee39c = 0;
                if (mCurveIndexOrChoice != 0) {
                    data_ov008_020ee3e8 = data_ov008_020ee408[data_02088bdc.mCourseIndex].mPosX << 12;
                    SetState(WORLD_MAP_STATE_REMOVE_DRAGON);
                } else {
                    data_ov008_020ee3d0 = 1;
                    SetState(WORLD_MAP_STATE_INPUT);
                }
            }
            break;
    }
}

void WorldMap::EnterBridge() {
    mStep = 0;
    mUnk_2220 = 60;
    mUnk_20f4 = 0;
    mUnk_22f7 = 1;
    mUnk_22ef = 0;
}

void WorldMap::AdvanceBridge() {
    switch (mStep) {
        case 0:
            if (mUnk_2220 != 0) {
                mUnk_2220 = mUnk_2220 - 1;
                if (mUnk_2220 == 0) {
                    mUnk_2220 = 180;
                    mStep = 1;
                }
            }
            break;
        case 1:
            mUnk_20f4 = mUnk_20f4 + 0x80;
            if (mUnk_20f4 > 0x3000) {
                mUnk_20f4 = 0x3000;
            }
            if (mUnk_2220 != 0) {
                mUnk_2220 = mUnk_2220 - 1;
                if (mUnk_2220 == 0) {
                    mBridgeFlags = mBridgeFlags | 6;
                    mStep = 2;
                    for (s32 a = 0; a < 8; a++) {
                        CreateEmitterAt(gBridgeEmitterKinds[a], &mBridgePos);
                    }
                }
            }
            break;
        case 2:
            mUnk_20f4 = mUnk_20f4 - 0x80;
            if (mUnk_20f4 < 0x2000) {
                mUnk_20f4 = 0x2000;
            }
            data_ov008_020ee3e8 = data_ov008_020ee3e8 + 0x1000;
            if (data_ov008_020ee3e8 >= 0x190000) {
                data_ov008_020ee3e8 = 0x190000;
                mUnk_2220 = 60;
                mStep = 3;
            }
            break;
        case 3:
            if ((mBridgeFlags & 8) != 0) {
                mStep = 4;
                mUnk_2220 = 60;
            }
            break;
        case 4:
            mUnk_20f4 = mUnk_20f4 - 0x200;
            if (mUnk_20f4 < 0) {
                mUnk_20f4 = 0;
            }
            if (mUnk_2220 != 0) {
                mUnk_2220 = mUnk_2220 - 1;
                if (mUnk_2220 == 0) {
                    mUnk_20f4 = 0;
                    mStep = 5;
                }
            }
            break;
        case 5:
            data_ov008_020ee3e8 = data_ov008_020ee3e8 - 0x2000;
            if (data_ov008_020ee3e8 <= mCursorPos.x) {
                data_ov008_020ee3e8 = mCursorPos.x;
                mUnk_2220 = 10;
                mStep = 6;
            }
            break;
        case 6:
            if (mUnk_2220 != 0) {
                mUnk_2220 = mUnk_2220 - 1;
                if (mUnk_2220 == 0) {
                    data_ov008_020ee3d8 = data_ov008_020ee3d8 | 1;
                    SetState(WORLD_MAP_STATE_SCRIPTED_CURSOR);
                }
            }
            break;
    }
    if ((mBridgeFlags & 4) != 0) {
        mBuildings[4].mFrameIndexCounter.AdvanceFrame();
        if (mBuildings[4].mFrameIndexCounter.IsAtEnd() != 0) {
            mBridgeFlags = mBridgeFlags | 8;
        }
        switch ((s32) ((u32) (mBuildings[4].mFrameIndexCounter.mFramePosition << 4) >> 16)) {
            case 2:
            case 18:
            case 34:
            case 50:
                StartSoundId(SE_OBJ_YOUGAN_ABUKU, 0);
                break;
            case 183:
            case 199:
            case 215:
            case 231:
                StartSoundId(SE_OBJ_BRIDGE_APP, 0);
                break;
        }
    }
    data_ov008_020ee3ec = mUnk_20f4;
    if (mStep < 4) {
        if (mUnk_22ef < 0x7f) {
            mUnk_22ef = mUnk_22ef + 2;
            if (mUnk_22ef > 0x7f) {
                mUnk_22ef = 0x7f;
            }
        }
    } else if (mUnk_20f4 == 0 && mUnk_22ef != 0) {
        mUnk_22ef = mUnk_22ef - 2;
        if ((s8) mUnk_22ef < 0) {
            mUnk_22ef = 0;
        }
    }
    if (mUnk_22ef != 0) {
        StartSoundIdUnlessRunningWithVolume(SE_AMB_EARTHQUAKE, 0, mUnk_22ef);
    }
}

void WorldMap::EnterBlinkFanfareAndPulseScale() {
    mCameraTargetHorizontal = data_ov008_020ee408[data_02088bdc.mCourseIndex].mPosX << 12;
    mCameraDepth = 0;
    mCameraTargetVertical = 0x800;
    mCameraTargetDepth = data_ov008_020ee408[data_02088bdc.mCourseIndex].mPosZ << 12;
    mFacingIndex = 0;
    mUnk_2220 = 90;
    mStep = 0;
}

void WorldMap::AdvanceBlinkFanfareAndPulseScale() {
    if (data_ov008_020ee3d0 == 0) {
        return;
    }
    Vector current;
    Vector target;
    switch (mStep) {
        case 0:
        case 3:
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 % 18 < 9) {
                data_ov008_020ee3a0 = 1;
            } else {
                data_ov008_020ee3a0 = 0;
            }
            if (mUnk_2220 == 0) {
                data_ov008_020ee3a0 = 0;
                mStep = 1;
            }
            break;
        case 1:
            current.x = data_ov008_020ee3e8;
            current.y = data_ov008_020ee3dc;
            current.z = mCameraDepth;
            target.x = mCameraTargetHorizontal;
            target.y = mCameraTargetVertical;
            target.z = mCameraTargetDepth;
            {
                s32 cameraRemaining =
                    current.ApproachTarget(&target, mApproachSpeed.x, mApproachSpeed.y, mApproachSpeed.z);
                data_ov008_020ee3e8 = current.x;
                data_ov008_020ee3dc = current.y;
                mCameraDepth = current.z;
                if (cameraRemaining == 0) {
                    mUnk_2220 = 1;
                    mStep = 2;
                }
            }
            break;
        case 2:
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                data_02088bdc.mProgressFlags =
                    data_02088bdc.mProgressFlags | SLOT_SAVE_PROGRESS_FLAG_SKIP_DISPLAYED_VALUE_COUNT;
                data_ov008_020ee3a0 = 2;
                data_ov008_020ee410 = 0;
                mCharacterModels[mCharacterIndex].StartAnimation(5, 0);
                StartSeqUnlessCurrent(BGM_FANFARE_KINO, 0);
                mStep = 4;
            }
            break;
        case 4:
            data_ov008_020ee410 = MUL_FIXED12_ROUNDED(data_02080304[(mUnk_2220 >> 4) * 2], 0x14c0);
            mUnk_2220 = mUnk_2220 + 0x19a;
            if (mUnk_2220 >= 0x4000) {
                mStep = 5;
            }
            break;
        case 5: {
            s32 scale = MUL_FIXED12_ROUNDED(data_02080304[(mUnk_2220 >> 4) * 2], 0x14c0);
            data_ov008_020ee410 = scale;
            mUnk_2220 = mUnk_2220 + 0x19a;
            if (scale <= 0x1000) {
                data_ov008_020ee410 = 0x1000;
                mUnk_2220 = 60;
                mStep = 6;
            }
            break;
        }
        case 6:
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                mStep = 7;
            }
            break;
        case 7:
            current.x = data_ov008_020ee3e8;
            current.y = data_ov008_020ee3dc;
            current.z = mCameraDepth;
            target.x = mCursorPos.x;
            target.y = 0x1000;
            target.z = 0;
            {
                s32 cameraRemaining =
                    current.ApproachTarget(&target, mApproachSpeed.x, mApproachSpeed.y, mApproachSpeed.z);
                data_ov008_020ee3e8 = current.x;
                data_ov008_020ee3dc = current.y;
                mCameraDepth = current.z;
                if (cameraRemaining == 0) {
                    mCharacterModels[mCharacterIndex].StartAnimation(0, 0);
                    if (TryEnterRoamingMoveState() == 0) {
                        if (StartPendingMessage() == 0) {
                            mUnk_22f5 = 1;
                        }
                        SetState(WORLD_MAP_STATE_INPUT);
                    }
                }
            }
            break;
    }
}

void WorldMap::SetState(s32 a) {
    mState = a;
    mStateFunc = gWorldMapStateAdvanceFuncs[a];
    mEnterPending = 1;
    data_ov008_020ee414 = 0;
}

void WorldMap::AdvanceState() {
    if (mEnterPending != 0) {
        (this->*gWorldMapStateEnterFuncs[mState])();
        mEnterPending = 0;
    }
    (this->*mStateFunc)();
}

BOOL WorldMap::TryEnterScriptedCursorOrTravelTimer() {
    s32 worldIndex = data_02088bdc.mWorldIndex;
    u16 b = data_02088bdc.mWorldFlags.mWords[worldIndex];
    s32 v1 = 0;
    if ((u16) (b & 2) == 0) {
        data_02088bdc.mWorldFlags.mWords[worldIndex] |= 2;
        mScriptIndex = 0;
        v1 = 1;
    } else if ((data_ov008_020ee3d8 & 0x100) != 0 && data_02085ac8[0] == 0) {
        u16 c = data_ov008_020ee424[data_02088bdc.mCourseIndex].mBits;
        if ((u16) (c & 2) != 0 && (u16) (b & 4) == 0) {
            data_02088bdc.mWorldFlags.mWords[worldIndex] |= 0x104;
            mScriptIndex = 1;
            v1 = 1;
        } else if ((u16) (c & 4) != 0 && (u16) (b & 8) == 0) {
            data_02088bdc.mWorldFlags.mWords[worldIndex] |= 0x208;
            mScriptIndex = 2;
            v1 = 1;
        } else if ((u16) (c & 0x20) != 0 && (u16) (b & 0x10) == 0) {
            data_02088bdc.mWorldFlags.mWords[worldIndex] |= 0x410;
            mScriptIndex = 3;
            v1 = 1;
        } else if ((u16) (c & 0x40) != 0 && (u16) (b & 0x20) == 0) {
            data_02088bdc.mWorldFlags.mWords[worldIndex] |= 0x820;
            mScriptIndex = 4;
            v1 = 1;
        }
    }
    if (v1 != 0) {
        if (CreateWithStartValues(PROCESS_KIND_SCRIPTED_CURSOR, mScriptIndex, 0, 0, 0, 0) != 0) {
            if (mUnk_22eb == 0) {
                data_ov008_020ee3d8 = data_ov008_020ee3d8 | 1;
            }
            mUnk_22eb = 0;
            CreateWithStartValues(PROCESS_KIND_SCRIPTED_CURSOR, mScriptIndex | 0x10000000, 0, 0, 0, 0);
            SetState(WORLD_MAP_STATE_SCRIPTED_CURSOR);
            return TRUE;
        }
    } else {
        if ((data_ov008_020ee3d8 & 0x100) != 0 && data_02085ac8[0] == 0) {
            u16 d = data_ov008_020ee424[data_02088bdc.mCourseIndex].mBits;
            if ((u16) (d & 2) != 0 && (u16) (data_02088bdc.mWorldFlags.mWords[worldIndex] & 0x100) == 0) {
                data_02088bdc.mWorldFlags.mWords[worldIndex] |= 0x100;
                mHasPendingMessage = 2;
            } else if ((u16) (d & 4) != 0 && (u16) (data_02088bdc.mWorldFlags.mWords[worldIndex] & 0x200) == 0) {
                data_02088bdc.mWorldFlags.mWords[worldIndex] |= 0x200;
                mHasPendingMessage = 2;
            } else if ((u16) (d & 0x20) != 0 && (u16) (data_02088bdc.mWorldFlags.mWords[worldIndex] & 0x400) == 0) {
                data_02088bdc.mWorldFlags.mWords[worldIndex] |= 0x400;
                mHasPendingMessage = 2;
            } else if ((u16) (d & 0x40) != 0 && (u16) (data_02088bdc.mWorldFlags.mWords[worldIndex] & 0x800) == 0) {
                data_02088bdc.mWorldFlags.mWords[worldIndex] |= 0x800;
                mHasPendingMessage = 2;
            }
        }
        if ((u16) (data_ov008_020ee424[data_02088bdc.mCourseIndex].mBits & 0x10) != 0 &&
            (data_ov008_020ee3d8 & 0x100) != 0) {
            s32 e = ComputeNextWorldIndex(worldIndex);
            if ((data_ov008_020ee3d8 & 0x200) != 0 || (u16) (data_02088bdc.mWorldFlags.mWords[e] & 0x40) == 0) {
                data_02085ac4 = e | 0x3000;
                data_ov008_020ee3d8 = data_ov008_020ee3d8 | 0x400;
                SetState(WORLD_MAP_STATE_SCRIPTED_TRAVEL_TIMER);
                return TRUE;
            }
        }
    }
    return FALSE;
}

BOOL WorldMap::TryEnterRevealPathsState(s32 cameraHorizontal) {
    if (mIsPathRevealPending != 0) {
        mIsPathRevealPending = 0;
        if (cameraHorizontal != 0) {
            data_ov008_020ee3e8 = cameraHorizontal;
        } else {
            data_ov008_020ee3e8 = data_ov008_020ee408[data_02088bdc.mCourseIndex].mPosX << 12;
        }
        SetState(WORLD_MAP_STATE_REVEAL_PATHS);
        return TRUE;
    }
    return FALSE;
}

BOOL WorldMap::TryEnterRemoveKinokoState() {
    if (mIsKinokoRemovePending == 0) {
        return FALSE;
    }
    mIsKinokoRemovePending = 0;
    SetState(WORLD_MAP_STATE_REMOVE_KINOKO);
    return TRUE;
}

BOOL WorldMap::TryEnterAppearKinokoState() {
    if (mIsKinokoAppearPending == 0) {
        return FALSE;
    }
    data_ov008_020ee3e8 = mCursorPos.x;
    SetState(WORLD_MAP_STATE_APPEAR_KINOKO);
    return TRUE;
}

BOOL WorldMap::StartPendingMessage() {
    if (mHasPendingMessage != 0) {
        mHasPendingMessage = 0;
        EnterSaveChoiceState();
    }
    return FALSE;
}

BOOL WorldMap::TryEnterRoamingMoveState() {
    if ((data_ov008_020ee428 & 0x80000000) == 0) {
        return FALSE;
    }
    SetState(WORLD_MAP_STATE_ROAMING_MOVE);
    return TRUE;
}

BOOL WorldMap::TryEnterScriptedTravelState() {
    if (mIsScriptedTravelPending == 0) {
        return FALSE;
    }
    mIsScriptedTravelPending = 0;
    SetState(WORLD_MAP_STATE_SCRIPTED_TRAVEL);
    return TRUE;
}

BOOL WorldMap::TryEnterBlinkFanfareAndPulseScale() {
    if ((data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_SECOND_TOTAL_REACHED) != 0 &&
        (data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_SKIP_DISPLAYED_VALUE_COUNT) == 0) {
        data_ov008_020ee3e8 = data_ov008_020ee408[data_02088bdc.mCourseIndex].mPosX << 12;
        SetState(WORLD_MAP_STATE_BLINK_FANFARE_AND_PULSE_SCALE);
        return TRUE;
    }
    return FALSE;
}

void WorldMap::RefreshRoamingKindAndEnableHandlers() {
    s32 a = data_02088bdc.mWorldIndex;
    s32 b = data_02088bdc.mCourseIndex;
    u8 d = 0xff;
    s32 i = 0;
    u8(*c)[2] = data_ov008_020ee40c;
    for (; i < 2; i++) {
        if ((u8) b == data_02088bdc.mRoamingEntries.mEntries[a][i][0]) {
            d = c[i][1];
        }
    }
    data_ov008_020ee3a8 = d;
    data_ov008_020ee3d0 = 1;
}

BOOL WorldMap::TryEnterNodeState() {
    if ((data_02087650[data_02087634].mPressedBits & 1) == 0) {
        return FALSE;
    }
    u8 v1 = data_ov008_020ee424[mDestinationNode].mKind;
    if (v1 == 0) {
        if ((mKinokoFlags[mKinokoIndex] & 0x10) == 0) {
            return FALSE;
        }
    } else {
        if (data_ov008_020ee424[data_02088bdc.mCourseIndex].mFlatItemIndex == 0xb9) {
            return FALSE;
        }
        if ((u8) (data_02088bdc.mFirstEntryFlags.mFlagsByEntry[data_02088bdc.mWorldIndex][mDestinationNode] & 0x80) !=
                0 &&
            (data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_FIRST_NODES_HIGH_SET) == 0 && v1 >= 17 &&
            v1 <= 19) {
            return FALSE;
        }
    }
    if ((v1 >= 17 && v1 <= 19) || v1 == 0 || v1 == 23) {
        data_02085acc = data_02085acc | 0x20;
    }
    mFacingIndex = 2;
    SetState(WORLD_MAP_STATE_BUILDING_ENTRY);
    if (v1 == 13) {
        mScriptIndex = 1;
    } else if (v1 == 14) {
        mScriptIndex = 2;
    } else if (v1 == 21) {
        mScriptIndex = 3;
    } else if (v1 == 22) {
        mScriptIndex = 4;
    } else {
        mFacingIndex = 0;
        data_ov008_020ee3d0 = 0;
        SetState(WORLD_MAP_STATE_NODE_OPEN);
    }
    StartSoundId(SE_SYS_COURSE_IN, 0);
    return TRUE;
}

void WorldMap::RefreshNodePointIndices(s32 a) {
    Vector emitterPosition;
    s32 v3;
    s32 i;
    s32 worldIndex;
    for (i = 0, worldIndex = data_02088bdc.mWorldIndex; i < data_ov008_020ee418; i++) {
        u8 nodeByte = i;
        Unk020ee424 *recordPtr = &data_ov008_020ee424[i];
        u8 nodeKind = recordPtr->mKind;
        if (nodeKind == 23) {
            if ((u8) (data_02088bdc.mFirstEntryFlags.mFlagsByEntry[worldIndex][nodeByte] & 0x80) != 0) {
                mNodePointIndices[i] = 0;
            } else {
                mNodePointIndices[i] = 4;
            }
        } else if (nodeKind == (s8) 0) {
            if ((mKinokoFlags[mKinokoIndex] & 0x10) != 0) {
                mNodePointIndices[i] = 3;
                if (mIsKinokoAppearPending != 0) {
                    mIsKinokoAppearPending = 0;
                    emitterPosition.x = data_ov008_020ee408[i].mPosX << 12;
                    emitterPosition.y = data_ov008_020ee408[i].mPosY << 12;
                    emitterPosition.z = data_ov008_020ee408[i].mPosZ << 12;
                    CreateEmitterAt(25, &emitterPosition);
                    StartSoundId(SE_SYS_NEW_POINT_END, 0);
                }
            } else {
                mNodePointIndices[i] = 2;
            }
        } else if ((u8) (data_02088bdc.mFirstEntryFlags.mFlagsByEntry[worldIndex][nodeByte] & 0x80) != 0) {
            if ((data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_FIRST_NODES_HIGH_SET) == 0 &&
                (u8) (nodeKind + 0xef) <= 2) {
                mNodePointIndices[i] = 1;
            } else {
                mNodePointIndices[i] = 0;
            }
        } else {
            v3 = 1;
            Unk020ee424A *q = data_ov008_020ee424[i].mRecords;
            while (1) {
                if (q->mDestinationNodeIndex == 0xff) {
                    break;
                }
                if ((u8) (data_02088bdc.mSecondEntryFlags.mFlagsByEntry[worldIndex][q->mPathIndex] & 0x80) != 0) {
                    v3 = 3;
                    if ((data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_FIRST_NODES_HIGH_SET) != 0 &&
                        (u8) (nodeKind + 0xef) <= 2) {
                        v3 = 0;
                    }
                    break;
                }
                q++;
            }

            if (a != 0 && mNodePointIndices[i] != 3 && v3 == 3 && (u16) (recordPtr->mBits & 8) != 0) {
                emitterPosition.x = data_ov008_020ee408[i].mPosX << 12;
                emitterPosition.y = data_ov008_020ee408[i].mPosY << 12;
                emitterPosition.z = data_ov008_020ee408[i].mPosZ << 12;
                CreateEmitterAt(25, &emitterPosition);
                StartSoundId(SE_SYS_NEW_POINT_END, 0);
            }
            mNodePointIndices[i] = v3;
        }
    }
}

void WorldMap::UpdateRevealObjects() {
    s32 k = 0;
    s32 i;
    s32 a;
    for (i = 0, a = data_02088bdc.mWorldIndex; i < data_ov008_020ee418; i++) {
        u8 b = i;
        Unk020ee424 *p = &data_ov008_020ee424[i];
        s32 v1;
        Unk020ee424A *q;
        if (p->mKind == 23 || data_ov008_020ee424[i].mKind == 0) {
            continue;
        }
        if ((u8) (data_02088bdc.mFirstEntryFlags.mFlagsByEntry[a][b] & 0x80) != 0) {
            continue;
        }
        v1 = 1;
        q = p->mRecords;
        while (1) {
            if (q->mDestinationNodeIndex == 0xff) {
                break;
            }
            if ((u8) (data_02088bdc.mSecondEntryFlags.mFlagsByEntry[a][q->mPathIndex] & 0x80) != 0) {
                v1 = 3;
                break;
            }
            q++;
        }

        if (mNodePointIndices[i] == 3 || v1 != 3 || (u16) (p->mBits & 8) == 0) {
            continue;
        }
        Vector v2;
        v2.x = data_ov008_020ee408[i].mPosX << 12;
        v2.y = data_ov008_020ee408[i].mPosY << 12;
        v2.z = data_ov008_020ee408[i].mPosZ << 12;
        mRevealObjects[k].mObjectId = KeepOrAddEmitterEntry(mRevealObjects[k].mObjectId, 26, v2, 0, 0, 0, 0);
        k++;
        if (k >= 2) {
            return;
        }
    }
}

void ApplyPathAlphaAndPolygonIdWrapper(NNSG3dRS *a) {
    ((WorldMap *) a->mRenderObj->mPtrUser)->ApplyPathAlphaAndPolygonId(a);
}

void WorldMap::ApplyPathAlphaAndPolygonId(NNSG3dRS *renderState) {
    s32 nodeIndex;
    s32 materialIndex;
    s32 i;
    if ((renderState->mFlag & 4) != 0) {
        nodeIndex = renderState->mCurrentNode;
    } else {
        nodeIndex = -1;
    }
    if ((renderState->mFlag & 8) != 0) {
        materialIndex = renderState->mCurrentMat;
    } else {
        materialIndex = -1;
    }
    for (i = 0; i < data_ov008_020ee400; i++) {
        if (nodeIndex == mPathNodeIndices[i]) {
            NNS_G3dMdlSetMdlAlpha(mMapNsbmdPtr->mModelResource, materialIndex, mPathAlphas[i]);
            if (mPathAlphas[i] == 30) {
                NNS_G3dMdlSetMdlPolygonIDAll(mMapNsbmdPtr->mModelResource, mPathPolygonIds[0]);
                return;
            }
            if (mPathAlphas[i] == 8) {
                NNS_G3dMdlSetMdlPolygonIDAll(mMapNsbmdPtr->mModelResource, mPathPolygonIds[1]);
                return;
            }
            NNS_G3dMdlSetMdlPolygonIDAll(mMapNsbmdPtr->mModelResource, mPathPolygonIds[2]);
            return;
        }
    }
    NNS_G3dMdlSetMdlPolygonIDAll(mMapNsbmdPtr->mModelResource, mPathPolygonIds[3]);
}

static inline void func_ov008_020d2264_inline(Vector *a, WorldObject *b) {
    Vec3 *v = PTR_AT(Vec3, a, 4);
    VEC_Add(v, &b->mTargetVelocity, v);
}

void WorldMap::DrawWindow(s32 a) {
    Vector v1;
    Vector v2;
    s32 b;
    WorldObject *v4 = data_ov000_020caa38;
    v1.x = 0;
    v1.y = 0;
    v1.z = -0x10000;
    v2.x = ((s64) mWindowScaleAndAlpha.x * a + 0x800 >> 12);
    b = (s64) mWindowScaleAndAlpha.y * a + 0x800 >> 12;
    v2.y = b;
    v2.z = 0x1000;
    MtxFx43 *matrix;
    matrix = &data_0208b6e8;
    *matrix = data_ov000_020caa54;
    u32 d;
    MTX_MultVec43(&v1, matrix, &v1);
    func_ov008_020d2264_inline(&v1, v4);
    d = v1.y;
    func_02044814(matrix, v1.x, d, v1.z);
    Rotation *v5 = PTR_AT(Rotation, v4, 0xfc);
    d = v5->mAngleZ;
    ConcatRotationsYXZ(matrix, v5->mAngleX, v5->mAngleY, d);
    NNS_G3dMdlSetMdlAlphaAll(mWindowNsbmd.mModelResource, mWindowScaleAndAlpha.z >> 4);
    mWindowNsbmd.DrawWithMatrixAndScale(matrix, &v2);
}

Vector gFixedObjectPositions[2] = {
    Vector(0x40c000, 0x8000, 0xc000),
    Vector(0x434000, 0x8000, 0xc000),
};

Unk020d2264Fn gWorldMapStateEnterFuncs[] = {
    data_ov008_020e94d4_inline(), data_ov008_020e94cc_inline(), data_ov008_020e94c4_inline(),
    data_ov008_020e94bc_inline(), data_ov008_020e94b4_inline(), data_ov008_020e94ac_inline(),
    data_ov008_020e94a4_inline(), data_ov008_020e949c_inline(), data_ov008_020e9484_inline(),
    data_ov008_020e945c_inline(), data_ov008_020e93f4_inline(), data_ov008_020e944c_inline(),
    data_ov008_020e9404_inline(), data_ov008_020e946c_inline(), data_ov008_020e93bc_inline(),
    data_ov008_020e9434_inline(), data_ov008_020e93e4_inline(), data_ov008_020e93fc_inline(),
    data_ov008_020e9444_inline(), data_ov008_020e93dc_inline()};

Unk020d2264Fn gWorldMapStateAdvanceFuncs[] = {
    data_ov008_020e9394_inline(), data_ov008_020e9424_inline(), data_ov008_020e941c_inline(),
    data_ov008_020e9414_inline(), data_ov008_020e940c_inline(), data_ov008_020e9494_inline(),
    data_ov008_020e942c_inline(), data_ov008_020e9454_inline(), data_ov008_020e939c_inline(),
    data_ov008_020e93a4_inline(), data_ov008_020e93b4_inline(), data_ov008_020e93ac_inline(),
    data_ov008_020e93cc_inline(), data_ov008_020e93c4_inline(), data_ov008_020e947c_inline(),
    data_ov008_020e9464_inline(), data_ov008_020e93d4_inline(), data_ov008_020e94dc_inline(),
    data_ov008_020e948c_inline(), data_ov008_020e9474_inline()};
