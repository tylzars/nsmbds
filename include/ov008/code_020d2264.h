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

typedef UnkStruct_020dc13c Unk020d2264D;

class UnkStruct_020dda80 {
public:
    UnkStruct_020dda80();
    virtual ~UnkStruct_020dda80();
    void func_ov008_020dd9f8(s32 a);
    void func_ov008_020dda80(s32 a, s32 b);
    void func_ov008_020ddb90(s32 a);
    void func_ov008_020ddbb4(MtxFx43 *a, UnkStruct_02039208 *b);
    BOOL func_ov008_020ddc28(u8 a, s32 b, s32 c);

    /* 004 */ UnkStruct_0212db78 mUnk_004;
    /* 3c8 */ const s8 *mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ u8 mUnk_3d4;
    /* 3d5 */ s8 mUnk_3d5;
    /* 3d6 */ s8 mUnk_3d6;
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
    void func_ov008_020d24c8();
    void RefreshNodePointIndices(s32 a);
    BOOL TryEnterNodeState();
    void RefreshRoamingKindAndEnableHandlers();
    BOOL func_ov008_020d2be4();
    BOOL TryEnterScriptedTravelState();
    BOOL TryEnterRoamingMoveState();
    BOOL func_ov008_020d2cc8();
    BOOL func_ov008_020d2cf8();
    BOOL func_ov008_020d2d40();
    BOOL func_ov008_020d2d7c(s32 a);
    BOOL func_ov008_020d2e00();
    void AdvanceState();
    void SetState(s32 a);
    void func_ov008_020d3304();
    void func_ov008_020d36fc();
    void func_ov008_020d3774();
    void func_ov008_020d3b1c();
    void func_ov008_020d3b44();
    void func_ov008_020d3e58();
    void func_ov008_020d3e7c();
    void func_ov008_020d4278();
    void func_ov008_020d4330();
    void func_ov008_020d4368();
    void func_ov008_020d4378();
    void func_ov008_020d4514();
    void func_ov008_020d4548();
    void func_ov008_020d45c0();
    void func_ov008_020d45c4();
    void func_ov008_020d4784();
    void func_ov008_020d4788();
    void func_ov008_020d4a5c();
    void func_ov008_020d4a74();
    void func_ov008_020d4cdc();
    BOOL AdvancePathReveal();
    void func_ov008_020d4e34();
    void func_ov008_020d511c();
    void func_ov008_020d5140(s32 a);
    void AdvanceRemoveRoaming();
    void EnterRemoveRoaming();
    void EnterRoamingMove();
    void FinishRoamingPath(s32 a);
    void StartRoamingPath(s32 a, Unk020ee424A *b);
    void func_ov008_020d5ab8();
    void func_ov008_020d5af0();
    void func_ov008_020d5b28();
    void func_ov008_020d5d4c();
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

    /* 120 */ UnkStruct_020dda80 mCharacterModels[2];
    /* 8d0 */ Unk020d2264D mRoamingModels[2];
    /* c00 */ UnkStruct_02019948 mMapNsbmd;
    /* c90 */ UnkStruct_02019948 *mMapNsbmdPtr;
    /* c94 */ UnkStruct_02018c3c mUnk_c94;
    /* cc0 */ UnkStruct_02018c3c mMapNsbta;
    /* cec */ UnkStruct_02018c3c mMapNsbtp;
    /* d18 */ UnkStruct_02019948 mTreeNsbmd;
    /* da8 */ UnkStruct_02018c3c mTreeNsbca;
    /* dd4 */ UnkStruct_02018c3c mUnk_dd4;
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
    /* 1e1c */ UnkStruct_02039208 mCursorPos;
    /* 1e2c */ UnkStruct_02039208 mRoamingPos[2];
    /* 1e4c */ UnkStruct_02039208 mUnk_1e4c[2];
    /* 1e6c */ UnkStruct_02039208 mUnk_1e6c[2];
    /* 1e8c */ UnkStruct_02039208 mCharacterScale;
    /* 1e9c */ UnkStruct_020391f8 mUnk_1e9c;
    /* 1ea8 */ UnkStruct_02039208 mUnk_1ea8;
    /* 1eb8 */ UnkStruct_020391f8 mUnk_1eb8;
    /* 1ec4 */ UnkStruct_02039208 mUnk_1ec4;
    /* 1ed4 */ UnkStruct_02039208 mApproachSpeed;
    /* 1ee4 */ UnkStruct_02039208 mBuildingPos[4];
    /* 1f24 */ UnkStruct_02039208 mDragonPos[5];
    /* 1f74 */ UnkStruct_020391f8 mDragonRotation[5];
    /* 1fb0 */ UnkStruct_02039208 mKinokoPos[8];
    /* 2030 */ UnkStruct_02039208 mCurveScale;
    /* 2040 */ UnkStruct_02039208 mUnk_2040;
    /* 2050 */ UnkStruct_02039208 mUnk_2050;
    /* 2060 */ UnkStruct_020391e8 mUnk_2060;
    /* 206c */ Unk020ee424A *mTakenExit;
    /* 2070 */ void (UnkStruct_020d2264::*mStateFunc)();
    u8 ComputeRandomChoiceWrapper();
    void func_ov008_020daaac();
    /* 2078 */ s32 mState;
    /* 207c */ s32 mEnterPending;
    /* 2080 */ s32 mUnk_2080[4];
    /* 2090 */ s32 mRoamingFrame[2];
    /* 2098 */ s32 mRoamingFramePerCall[2];
    /* 20a0 */ s32 mRoamingEndFrame[2];
    /* 20a8 */ s32 mUnk_20a8[2];
    /* 20b0 */ s32 mCursorReversed;
    /* 20b4 */ u8 pad_20b4[4];
    /* 20b8 */ s32 mCursorFrame;
    /* 20bc */ s32 mCursorEndFrame;
    /* 20c0 */ s32 mUnk_20c0;
    /* 20c4 */ s32 mUnk_20c4;
    /* 20c8 */ s32 mUnk_20c8;
    /* 20cc */ s32 mUnk_20cc;
    /* 20d0 */ s32 mPathPolygonIds[4];
    /* 20e0 */ s32 mUnk_20e0;
    /* 20e4 */ s32 mUnk_20e4;
    /* 20e8 */ s32 mUnk_20e8;
    /* 20ec */ s32 mUnk_20ec;
    /* 20f0 */ s32 mUnk_20f0;
    /* 20f4 */ s32 mUnk_20f4;
    /* 20f8 */ s32 mUnk_20f8[2];
    /* 2100 */ s32 mRoamingKind[2];
    /* 2108 */ s32 mPathNodeIndices[30];
    /* 2180 */ s32 mPathAlphas[30];
    /* 21f8 */ s32 mPathMaterialIndices[2];
    /* 2200 */ u8 pad_2200[4];
    /* 2204 */ s32 mUnk_2204;
    /* 2208 */ s32 mTimer;
    /* 220c */ s32 mUnk_220c;
    /* 2210 */ s32 mUnk_2210;
    /* 2214 */ s32 mDragonIndex;
    /* 2218 */ s32 mUnk_2218;
    /* 221c */ s32 mStep;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ s32 mUnk_2224;
    /* 2228 */ s32 mObjectKinds[2];
    /* 2230 */ s32 mObjectIds[2];
    /* 2238 */ s32 mUnk_2238[2][3];
    /* 2250 */ s32 mUnk_2250[2];
    /* 2258 */ Unk020d2264C mUnk_2258[2];
    /* 2268 */ s32 mUnk_2268;
    /* 226c */ s32 mUnk_226c;
    /* 2270 */ s32 mUnk_2270;
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ s32 mUnk_227c;
    /* 2280 */ s32 mUnk_2280;
    /* 2284 */ s32 mUnk_2284;
    /* 2288 */ s32 mUnk_2288;
    /* 228c */ s32 mUnk_228c;
    /* 2290 */ s16 mUnk_2290[2];
    /* 2294 */ s16 mUnk_2294[2];
    /* 2298 */ s16 mUnk_2298[2];
    /* 229c */ u16 mUnk_229c;
    /* 229e */ u8 pad_229e[2];
    /* 22a0 */ s32 mBuildingFlags[4];
    /* 22b0 */ u8 mNodePointIndices[25];
    /* 22c9 */ u8 mDragonVisible[5];
    /* 22ce */ u8 mKinokoFlags[8];
    /* 22d6 */ u8 mUnk_22d6[2];
    /* 22d8 */ u8 mUnk_22d8[2][2];
    /* 22dc */ u8 mUnk_22dc[2];
    /* 22de */ u8 mUnk_22de[2];
    /* 22e0 */ u8 mUnk_22e0;
    /* 22e1 */ u8 mUnk_22e1;
    /* 22e2 */ u8 mUnk_22e2;
    /* 22e3 */ u8 mUnk_22e3;
    /* 22e4 */ u8 pad_22e4;
    /* 22e5 */ u8 mUnk_22e5;
    /* 22e6 */ u8 mDestinationNode;
    /* 22e7 */ u8 mUnk_22e7;
    /* 22e8 */ u8 mCharacterIndex;
    /* 22e9 */ u8 mUnk_22e9;
    /* 22ea */ u8 mUnk_22ea;
    /* 22eb */ u8 mUnk_22eb;
    /* 22ec */ u8 pad_22ec[2];
    /* 22ee */ u8 mUnk_22ee;
    /* 22ef */ u8 mUnk_22ef;
    /* 22f0 */ u8 mUnk_22f0;
    /* 22f1 */ u8 mUnk_22f1;
    /* 22f2 */ u8 mUnk_22f2;
    /* 22f3 */ u8 mFacingIndex;
    /* 22f4 */ u8 mUnk_22f4;
    /* 22f5 */ u8 mUnk_22f5;
    /* 22f6 */ u8 mUnk_22f6;
    /* 22f7 */ u8 mUnk_22f7;
    /* 22f8 */ u8 mUnk_22f8;
    /* 22f9 */ u8 pad_22f9;
    /* 22fa */ u8 mUnk_22fa;
    /* 22fb */ u8 mUnk_22fb;
};

typedef void (UnkStruct_020d2264::*Unk020d2264Fn)();

extern Unk020d2264Fn data_ov008_020ee65c[];
extern Unk020d2264Fn data_ov008_020ee6fc[];

void func_ov008_020d24b0(Unk020d23b4 *a);
extern u32 data_ov008_020e93ec[2];
extern u32 data_ov008_020e943c[2];
