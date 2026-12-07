#pragma once

#include "types.h"
#include "ov011/unk_types.h"
#include "main/code_020a0edc.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "ov008/unk_types.h"

class UnkStruct_020d2264;

typedef struct Unk020d23b4A {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ UnkStruct_020d2264 *mUnk_2c;
} Unk020d23b4A;

typedef struct Unk020d23b4 {
    /* 00 */ u8 pad_00[4];
    /* 04 */ Unk020d23b4A *mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u8 pad_0c[0xa0];
    /* ac */ u8 mUnk_ac;
    /* ad */ u8 mUnk_ad;
    /* ae */ u8 pad_ae[2];
} Unk020d23b4;

typedef struct Unk020d2264C {
    /* 00 */ u32 mObjectId;
    /* 04 */ u32 mUnk_04;
} Unk020d2264C;

typedef RoamingModel Unk020d2264D;

class WorldMapCharacterModel {
public:
    WorldMapCharacterModel();
    virtual ~WorldMapCharacterModel();
    void StartTexturePatternAnimation(s32 a);
    void StartAnimation(s32 a, s32 b);
    void AdvanceAnimationUnlessFrozen(s32 a);
    void DrawWithMatrixAndScale(MtxFx43 *a, Vector *b);
    BOOL TryInitModel(u8 a, s32 b, s32 c);

    /* 004 */ CharacterModel mModel;
    /* 3c8 */ const s8 *mBodyRow;
    /* 3cc */ s32 mAnimationIndex;
    /* 3d0 */ s32 mTexturePatternAnimationIndex;
    /* 3d4 */ u8 mCharacterIndex;
    /* 3d5 */ s8 mBodyIndex;
    /* 3d6 */ s8 mBodyRowIndex;
    /* 3d7 */ u8 pad_3d7;
};

class UnkStruct_020d2264 : public UnkStruct_020a0edc {
public:
    UnkStruct_020d2264();
    virtual ~UnkStruct_020d2264();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    void func_ov008_020d2264(s32 a);
    void ApplyPathAlphaAndPolygonId(Unk020d23b4 *a);
    void UpdateRevealObjects();
    void RefreshNodePointIndices(s32 a);
    BOOL TryEnterNodeState();
    void RefreshRoamingKindAndEnableHandlers();
    BOOL func_ov008_020d2be4();
    BOOL TryEnterScriptedTravelState();
    BOOL TryEnterRoamingMoveState();
    BOOL StartPendingMessage();
    BOOL TryEnterAppearKinokoState();
    BOOL TryEnterRemoveKinokoState();
    BOOL TryEnterRevealPathsState(s32 a);
    BOOL func_ov008_020d2e00();
    void AdvanceState();
    void SetState(s32 a);
    void func_ov008_020d3304();
    void func_ov008_020d36fc();
    void AdvanceBridge();
    void EnterBridge();
    void AdvanceRequirementMessage();
    void EnterRequirementMessage();
    void AdvanceRemoveDragon();
    void EnterRemoveDragon();
    void AdvanceScriptedTravelTimer();
    void EnterScriptedTravelTimer();
    void AdvanceScriptedCursor();
    void EnterScriptedCursor();
    void AdvanceApproachCursor();
    void func_ov008_020d45c0();
    void AdvanceScrollView();
    void func_ov008_020d4784();
    void AdvanceAppearKinoko();
    void EnterAppearKinoko();
    void AdvanceRemoveKinoko();
    void EnterRemoveKinoko();
    BOOL AdvancePathReveal();
    void AdvanceRevealPaths();
    void EnterRevealPaths();
    void RefreshCameraTarget(s32 a);
    void AdvanceRemoveRoaming();
    void EnterRemoveRoaming();
    void EnterRoamingMove();
    void FinishRoamingPath(s32 a);
    void StartRoamingPath(s32 a, Unk020ee424A *b);
    void AdvanceNodeOpen();
    void EnterNodeOpen();
    void AdvanceBuildingEntry();
    void EnterBuildingEntry();
    void AdvanceScriptedTravel();
    void EnterScriptedTravel();
    void StartScriptedCursorPath();
    void FinishCursorFrame();
    BOOL AdvanceCursorFrameAndEmitters(s32 a);
    void AdvanceTravel();
    void EnterTravel();
    void AdvanceLeaveTimer();
    void EnterLeaveTimer();
    void AdvanceInput();
    void EnterInput();
    void AdvanceRoamingMove();

    /* 120 */ WorldMapCharacterModel mCharacterModels[2];
    /* 8d0 */ Unk020d2264D mRoamingModels[2];
    /* c00 */ UnkStruct_02019948 mMapNsbmd;
    /* c90 */ UnkStruct_02019948 *mMapNsbmdPtr;
    /* c94 */ UnkStruct_02018c3c mUnk_c94;
    /* cc0 */ UnkStruct_02018c3c mMapNsbta;
    /* cec */ UnkStruct_02018c3c mMapNsbtp;
    /* d18 */ UnkStruct_02019948 mTreeNsbmd;
    /* da8 */ UnkStruct_02018c3c mTreeNsbca;
    /* dd4 */ UnkStruct_02018c3c mTreeNsbtp;
    /* e00 */ UnkStruct_020194e0 mBuildings[4];
    /* 10a0 */ UnkStruct_020194e0 mBridgeNsbmdAndNsbca;
    /* 1148 */ UnkStruct_02019948 mMapPointNsbmd[4];
    /* 1388 */ UnkStruct_02018c3c mMapPointNsbtp[4];
    /* 1438 */ UnkStruct_02019948 mMapDragonNsbmd[5];
    /* 1708 */ UnkStruct_02018c3c mMapDragonNsbca[5];
    /* 17e4 */ UnkStruct_02018c3c mMapDragonNsbtp[5];
    /* 18c0 */ UnkStruct_02019948 mKinokoNsbmd[5];
    /* 1b90 */ UnkStruct_02019948 mWindowNsbmd;
    /* 1c20 */ UnkStruct_020194e0 mPlayerCursorNsbmdAndMoveNsbca;
    /* 1cc8 */ UnkStruct_020194e0 mRoamingCursorNsbmdAndMoveNsbca[2];
    /* 1e18 */ u8 *mScriptPairPtr;
    /* 1e1c */ Vector mCursorPos;
    /* 1e2c */ Vector mRoamingPos[2];
    /* 1e4c */ Vector mRoamingOffset[2];
    /* 1e6c */ Vector mRoamingExtraOffset[2];
    /* 1e8c */ Vector mCharacterScale;
    /* 1e9c */ Rotation mUnk_1e9c;
    /* 1ea8 */ Vector mUnk_1ea8;
    /* 1eb8 */ Rotation mUnk_1eb8;
    /* 1ec4 */ Vector mScrollApproachSpeed;
    /* 1ed4 */ Vector mApproachSpeed;
    /* 1ee4 */ Vector mBuildingPos[4];
    /* 1f24 */ Vector mDragonPos[5];
    /* 1f74 */ Rotation mDragonRotation[5];
    /* 1fb0 */ Vector mKinokoPos[8];
    /* 2030 */ Vector mCurveScale;
    /* 2040 */ Vector mBridgePos;
    /* 2050 */ Vector mWindowScaleAndAlpha;
    /* 2060 */ PlaneVector mScrollIndicatorOffset;
    /* 206c */ Unk020ee424A *mTakenExit;
    /* 2070 */ void (UnkStruct_020d2264::*mStateFunc)();
    u8 ComputeRandomChoiceWrapper();
    void func_ov008_020daaac();
    /* 2078 */ s32 mState;
    /* 207c */ s32 mEnterPending;
    /* 2080 */ s32 mRoamingReversedOrAbsent[4];
    /* 2090 */ s32 mRoamingFrame[2];
    /* 2098 */ s32 mRoamingFramePerCall[2];
    /* 20a0 */ s32 mRoamingEndFrame[2];
    /* 20a8 */ s32 mRoamingExtraSpeedPerCall[2];
    /* 20b0 */ s32 mCursorReversed;
    /* 20b4 */ u8 pad_20b4[4];
    /* 20b8 */ s32 mCursorFrame;
    /* 20bc */ s32 mCursorEndFrame;
    /* 20c0 */ s32 mCharacterAnimationSpeed;
    /* 20c4 */ s32 mCharacterHorizontalScale;
    /* 20c8 */ s32 mAnimationFreezeFlags;
    /* 20cc */ s32 mCharacterScaleFactor;
    /* 20d0 */ s32 mPathPolygonIds[4];
    /* 20e0 */ s32 mUnk_20e0;
    /* 20e4 */ s32 mCameraDepth;
    /* 20e8 */ s32 mCameraTargetHorizontal;
    /* 20ec */ s32 mCameraTargetDepth;
    /* 20f0 */ s32 mCameraTargetVertical;
    /* 20f4 */ s32 mUnk_20f4;
    /* 20f8 */ s32 mPrevHeights[2];
    /* 2100 */ s32 mRoamingKind[2];
    /* 2108 */ s32 mPathNodeIndices[30];
    /* 2180 */ s32 mPathAlphas[30];
    /* 21f8 */ s32 mPathMaterialIndices[2];
    /* 2200 */ u8 pad_2200[4];
    /* 2204 */ s32 mDirectionHoldTimer;
    /* 2208 */ s32 mTimer;
    /* 220c */ s32 mCurveIndexOrChoice;
    /* 2210 */ s32 mUnk_2210;
    /* 2214 */ s32 mDragonIndex;
    /* 2218 */ s32 mDragonNodeIndex;
    /* 221c */ s32 mStep;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ s32 mUnk_2224;
    /* 2228 */ s32 mObjectKinds[2];
    /* 2230 */ s32 mObjectIds[2];
    /* 2238 */ s32 mFixedObjectIds[2][3];
    /* 2250 */ s32 mOnGroundObjectIds[2];
    /* 2258 */ Unk020d2264C mRevealObjects[2];
    /* 2268 */ s32 mRequiredCount;
    /* 226c */ s32 mScriptIndex;
    /* 2270 */ s32 mUnk_2270;
    /* 2274 */ s32 mMapNsbtaFileId;
    /* 2278 */ s32 mMapNsbtpFileId;
    /* 227c */ s32 mTreeNsbmdFileId;
    /* 2280 */ s32 mTreeNsbcaFileId;
    /* 2284 */ s32 mTreeNsbtpFileId;
    /* 2288 */ s32 mTowerNsbmdFileId;
    /* 228c */ s32 mCastleNsbmdFileId;
    /* 2290 */ s16 mRoamingFacingAngle[2];
    /* 2294 */ s16 mUnk_2294[2];
    /* 2298 */ s16 mUnk_2298[2];
    /* 229c */ u16 mScrollIndicatorAngle;
    /* 229e */ u8 pad_229e[2];
    /* 22a0 */ s32 mBuildingFlags[4];
    /* 22b0 */ u8 mNodePointIndices[25];
    /* 22c9 */ u8 mDragonVisible[5];
    /* 22ce */ u8 mKinokoFlags[8];
    /* 22d6 */ u8 mIsRoamingInAir[2];
    /* 22d8 */ u8 mRoamingExitIndices[2][2];
    /* 22dc */ u8 mRoamingNextExitIndex[2];
    /* 22de */ u8 mIsRoamingMoving[2];
    /* 22e0 */ u8 mIsPathRevealPending;
    /* 22e1 */ u8 mIsKinokoRemovePending;
    /* 22e2 */ u8 mUnk_22e2;
    /* 22e3 */ u8 mHasPendingMessage;
    /* 22e4 */ u8 pad_22e4;
    /* 22e5 */ u8 mBridgeFlags;
    /* 22e6 */ u8 mDestinationNode;
    /* 22e7 */ u8 mPathRevealIndex;
    /* 22e8 */ u8 mCharacterIndex;
    /* 22e9 */ u8 mIsTiny;
    /* 22ea */ u8 mIsCharacterInAir;
    /* 22eb */ u8 mUnk_22eb;
    /* 22ec */ u8 pad_22ec[2];
    /* 22ee */ u8 mIsRequirementMet;
    /* 22ef */ u8 mUnk_22ef;
    /* 22f0 */ u8 mIsKinokoAppearPending;
    /* 22f1 */ u8 mUnk_22f1;
    /* 22f2 */ u8 mFocusNodeIndex;
    /* 22f3 */ u8 mFacingIndex;
    /* 22f4 */ u8 mIsMusicPending;
    /* 22f5 */ u8 mUnk_22f5;
    /* 22f6 */ u8 mUnk_22f6;
    /* 22f7 */ u8 mUnk_22f7;
    /* 22f8 */ u8 mIsScriptedTravelPending;
    /* 22f9 */ u8 pad_22f9;
    /* 22fa */ u8 mUnk_22fa;
    /* 22fb */ u8 mScrollIndicatorFlags;
};

typedef void (UnkStruct_020d2264::*Unk020d2264Fn)();

extern Unk020d2264Fn data_ov008_020ee65c[];
extern Unk020d2264Fn data_ov008_020ee6fc[];

void func_ov008_020d24b0(Unk020d23b4 *a);
extern u32 gOnGroundObjectKinds[2];
extern u32 gInAirEmitterKinds[2];
