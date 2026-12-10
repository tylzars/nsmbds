#pragma once

#include "types.h"
#include "main/second_startup_screen.h"

class Process;

class NodeTileWriter;
class NodeCursor;
class PlayerNodeMarker;
class NodeMarker;
class BlinkTimers;

typedef struct NodeTileEntry {
    /* 00 */ u32 mPathMask;
    /* 04 */ const u16 (*mTilePairs)[2];
    /* 08 */ u8 mPairCount;
    /* 09 */ u8 pad_09[3];
} NodeTileEntry;

typedef struct NodeEntrySet {
    /* 00 */ const NodeTileEntry **mEntries;
    /* 04 */ u8 mEntryCount;
    /* 05 */ u8 pad_05[3];
} NodeEntrySet;

typedef struct NodePosition {
    /* 00 */ s16 mX;
    /* 02 */ s16 mY;
} NodePosition;

typedef struct NodePositionTable {
    /* 00 */ const NodePosition *mPositions;
    /* 04 */ u8 mPositionCount;
    /* 05 */ u8 pad_05[3];
} NodePositionTable;

typedef BOOL (NodeMarker::*NodeMarkerEnterFn)(s32, s32);
typedef BOOL (NodeMarker::*NodeMarkerBlinkHandlerFn)(BlinkTimers *);
typedef BOOL (NodeCursor::*NodeCursorStateFn)(PlayerNodeMarker *, BlinkTimers *);
typedef BOOL (PlayerNodeMarker::*PlayerNodeMarkerStateFn)(BlinkTimers *);

typedef struct BlinkStateEntry {
    /* 00 */ NodeMarkerEnterFn mEnterFunc;
    /* 08 */ NodeMarkerBlinkHandlerFn mBlinkHandlerFunc;
} BlinkStateEntry;

typedef struct CursorStateEntry {
    /* 00 */ NodeCursorStateFn mEnterFunc;
    /* 08 */ NodeCursorStateFn mStateHandlerFunc;
} CursorStateEntry;

typedef struct PlayerStateEntry {
    /* 00 */ PlayerNodeMarkerStateFn mEnterFunc;
    /* 08 */ PlayerNodeMarkerStateFn mStateHandlerFunc;
} PlayerStateEntry;

extern const NodeEntrySet gNodeEntrySetWorld2;
extern const NodeEntrySet gNodeEntrySetWorld6;
extern const NodeEntrySet gNodeEntrySetWorld7;
extern const NodeEntrySet gNodeEntrySetWorld5;
extern const NodeEntrySet gNodeEntrySetWorld3;
extern const u32 gCursorEntryIndices[2];
extern const NodeEntrySet gNodeEntrySetWorld8;
extern const NodeEntrySet gNodeEntrySetWorld4;
extern const NodeEntrySet gNodeEntrySetWorld1;
extern const NodeEntrySet gNodeEntrySetWorld0;
extern const NodeTileEntry data_ov008_020e2ea8;
extern const NodeTileEntry data_ov008_020e2eb4;
extern const NodeTileEntry data_ov008_020e2ec0;
extern const NodeTileEntry data_ov008_020e2ecc;
extern const NodeTileEntry gNodeTileEntryWorld2Index0;
extern const NodeTileEntry gNodeTileEntryWorld3Index1;
extern const NodeTileEntry data_ov008_020e2ef0;
extern const NodeTileEntry data_ov008_020e2efc;
extern const NodeTileEntry data_ov008_020e2f08;
extern const NodeTileEntry data_ov008_020e2f14;
extern const NodeTileEntry data_ov008_020e2f20;
extern const NodeTileEntry data_ov008_020e2f2c;
extern const NodeTileEntry gNodeTileEntryWorld5Index0;
extern const NodeTileEntry data_ov008_020e2f44;
extern const u16 data_ov008_020e2f50[3][2];
extern const NodeTileEntry gNodeTileEntryWorld1Index1;
extern const NodeTileEntry data_ov008_020e2f68;
extern const NodeTileEntry data_ov008_020e2f74;
extern const NodeTileEntry data_ov008_020e2f80;
extern const NodeTileEntry data_ov008_020e2f8c;
extern const NodeTileEntry data_ov008_020e2f98;
extern const NodeTileEntry data_ov008_020e2fa4;
extern const NodeTileEntry gNodeTileEntryWorld5Index2;
extern const NodeTileEntry data_ov008_020e2fbc;
extern const NodeTileEntry gNodeTileEntryWorld5Index1;
extern const NodeTileEntry data_ov008_020e2fd4;
extern const NodeTileEntry data_ov008_020e2fe0;
extern const NodeTileEntry data_ov008_020e2fec;
extern const NodeTileEntry data_ov008_020e2ff8;
extern const NodeTileEntry data_ov008_020e3004;
extern const NodeTileEntry data_ov008_020e3010;
extern const NodeTileEntry data_ov008_020e301c;
extern const NodeTileEntry data_ov008_020e3028;
extern const NodeTileEntry data_ov008_020e3034;
extern const NodeTileEntry data_ov008_020e3040;
extern const NodeTileEntry gNodeTileEntryWorld1Index0;
extern const NodeTileEntry gNodeTileEntryWorld1Index2;
extern const NodeTileEntry data_ov008_020e3064;
extern const NodeTileEntry data_ov008_020e3070;
extern const NodeTileEntry gNodeTileEntryWorld2Index1;
extern const NodeTileEntry data_ov008_020e3088;
extern const NodeTileEntry data_ov008_020e3094;
extern const NodeTileEntry data_ov008_020e30a0;
extern const NodeTileEntry data_ov008_020e30ac;
extern const NodeTileEntry gNodeTileEntryWorld0Index0;
extern const NodeTileEntry data_ov008_020e30c4;
extern const NodeTileEntry data_ov008_020e30d0;
extern const NodeTileEntry data_ov008_020e30dc;
extern const NodeTileEntry data_ov008_020e30e8;
extern const u16 gBlinkFrameCounts[3][2];
extern const NodeTileEntry data_ov008_020e3100;
extern const NodeTileEntry data_ov008_020e310c;
extern const NodeTileEntry data_ov008_020e3118;
extern const NodeTileEntry data_ov008_020e3124;
extern const NodeTileEntry gNodeTileEntryWorld0Index2;
extern const NodeTileEntry data_ov008_020e313c;
extern const NodeTileEntry data_ov008_020e3148;
extern const u16 data_ov008_020e3154[3][2];
extern const NodeTileEntry data_ov008_020e3160;
extern const NodeTileEntry gNodeTileEntryWorld3Index2;
extern const NodeTileEntry data_ov008_020e3178;
extern const NodeTileEntry data_ov008_020e3184;
extern const NodeTileEntry data_ov008_020e3190;
extern const NodeTileEntry gNodeTileEntryWorld3Index0;
extern const NodeTileEntry data_ov008_020e31a8;
extern const NodeTileEntry gNodeTileEntryWorld0Index1;
extern const NodeTileEntry data_ov008_020e31c0;
extern const NodeTileEntry gNodeTileEntryWorld2Index2;
extern const NodeTileEntry data_ov008_020e31d8;
extern const NodeTileEntry data_ov008_020e31e4;
extern const u16 data_ov008_020e31f0[4][2];
extern const u16 data_ov008_020e3200[4][2];
extern const u16 data_ov008_020e3210[4][2];
extern const u16 data_ov008_020e3220[4][2];
extern const u16 data_ov008_020e3230[4][2];
extern const u16 data_ov008_020e3240[4][2];
extern const u16 data_ov008_020e3250[4][2];
extern const u16 data_ov008_020e3260[4][2];
extern const u16 data_ov008_020e3270[4][2];
extern const u16 data_ov008_020e3280[4][2];
extern const u16 data_ov008_020e3290[4][2];
extern const u16 data_ov008_020e32a0[4][2];
extern const u16 data_ov008_020e32b0[5][2];
extern const u16 data_ov008_020e32c4[6][2];
extern const u16 data_ov008_020e32dc[6][2];
extern const u16 data_ov008_020e32f4[6][2];
extern const u16 data_ov008_020e330c[6][2];
extern const u16 data_ov008_020e3324[6][2];
extern const u16 data_ov008_020e333c[8][2];
extern const u16 data_ov008_020e335c[8][2];
extern const u16 data_ov008_020e337c[8][2];
extern const u16 data_ov008_020e339c[8][2];
extern const u16 data_ov008_020e33bc[8][2];
extern const u16 data_ov008_020e33dc[8][2];
extern const u16 data_ov008_020e33fc[8][2];
extern const u16 data_ov008_020e341c[8][2];
extern const u16 data_ov008_020e343c[8][2];
extern const u16 data_ov008_020e345c[8][2];
extern const u16 data_ov008_020e347c[8][2];
extern const u16 data_ov008_020e349c[8][2];
extern const u16 data_ov008_020e34bc[8][2];
extern const u16 data_ov008_020e34dc[8][2];
extern const u16 data_ov008_020e34fc[8][2];
extern const u16 data_ov008_020e351c[8][2];
extern const u16 data_ov008_020e353c[8][2];
extern const u16 data_ov008_020e355c[8][2];
extern const u16 data_ov008_020e357c[8][2];
extern const u16 data_ov008_020e359c[8][2];
extern const u16 data_ov008_020e35bc[8][2];
extern const u16 data_ov008_020e35dc[8][2];
extern const u16 data_ov008_020e35fc[8][2];
extern const u16 data_ov008_020e361c[8][2];
extern const u16 data_ov008_020e363c[8][2];
extern const u16 data_ov008_020e365c[8][2];
extern const u16 data_ov008_020e367c[8][2];
extern const u32 gSubBg1MapFileIds[9];
extern const u32 gSubBg0MapMaskFileIds[9];
extern const u16 data_ov008_020e36e4[9][2];
extern const u16 data_ov008_020e3708[9][2];
extern const u16 data_ov008_020e372c[10][2];
extern const u16 data_ov008_020e3754[10][2];
extern const u16 data_ov008_020e377c[12][2];
extern const u16 data_ov008_020e37ac[12][2];
extern const u16 data_ov008_020e37dc[12][2];
extern const u16 data_ov008_020e380c[14][2];
extern const u16 data_ov008_020e3844[16][2];
extern const u16 data_ov008_020e3884[16][2];
extern const u16 data_ov008_020e38c4[18][2];
extern const NodePosition gNodePositionsWorld2[18];
extern const NodePosition gNodePositionsWorld6[18];
extern const NodePosition gNodePositionsWorld8[18];
extern const NodePositionTable gNodePositionTables[9];
extern const NodePosition gNodePositionsWorld0[19];
extern const NodePosition gNodePositionsWorld3[19];
extern const NodePosition gNodePositionsWorld7[19];
extern const NodePosition gNodePositionsWorld1[20];
extern const u16 data_ov008_020e3b60[20][2];
extern const NodePosition gNodePositionsWorld5[21];
extern const u16 data_ov008_020e3c04[22][2];
extern const NodePosition gNodePositionsWorld4[24];
extern const u16 data_ov008_020e3cbc[24][2];
extern const u16 data_ov008_020e3d1c[25][2];
extern const u16 data_ov008_020e3d80[25][2];
extern const u16 data_ov008_020e3de4[27][2];
extern const u16 data_ov008_020e3e50[29][2];
extern const u16 data_ov008_020e3ec4[34][2];
extern const u16 data_ov008_020e3f4c[40][2];
extern u32 gRoamingFileIdsByKind[2][2];
extern const NodeTileEntry *gNodeEntriesWorld7[3];
extern const NodeTileEntry *gNodeEntriesWorld8[3];
extern const NodeTileEntry *gNodeEntriesWorld5[5];
extern const NodeTileEntry *gNodeEntriesWorld3[7];
extern const NodeTileEntry *gNodeEntriesWorld0[7];
extern const NodeTileEntry *gNodeEntriesWorld2[8];
extern const NodeEntrySet *gNodeEntrySets[9];
extern const NodeTileEntry *gNodeEntriesWorld4[10];
extern const NodeTileEntry *gNodeEntriesWorld1[11];
extern const NodeTileEntry *gNodeEntriesWorld6[13];
extern CursorStateEntry gCursorStateEntries[];
extern PlayerStateEntry gPlayerStateEntries[];
extern BlinkStateEntry gBlinkStateEntries[];

class NodeTileWriter {
public:
    NodeTileWriter();
    ~NodeTileWriter();
    void UpdateTiles();
    void InitTiles();
    BOOL WriteSubBg0ScrTileIndicesForNewBits(u32 wantedMask);
    void WriteSubBg0ScrTileIndices(const u16 (*a)[2], s32 b);

    /* 0 */ u32 mAppliedPathMask;
};

class NodeMarker {
public:
    NodeMarker();
    ~NodeMarker();
    void DrawIfVisible();
    void AdvanceBlinkHandler(BlinkTimers *timers);
    void AdvanceShownBlink(u16 *timers);
    BOOL EnterShownBlinkState(u32 nodeIndex, s32 timerIndex);
    void AdvanceHiddenBlink(u16 *timers);
    BOOL EnterHiddenBlinkState(u32 nodeIndex, s32 timerIndex);
    BOOL EnterShownState(u32 nodeIndex, s32 timerIndex);
    BOOL EnterHiddenState(u32 nodeIndex, s32 timerIndex);
    void EnterBlinkStateByIndex(s32 state, s32 nodeIndex, s32 timerIndex);
    void RefreshNodePos(NodePosition *outPos, u32 nodeIndex);
    void InitMarker(s32 state, s32 nodeIndex, s32 entryIndex, s32 timerIndex);

    /* 00 */ NodeMarkerBlinkHandlerFn mBlinkHandlerFunc;
    /* 08 */ NodePosition mPos;
    /* 0c */ s32 mEntryIndex;
    /* 10 */ u8 mIsVisible;
    /* 11 */ u8 pad_11[3];
    /* 14 */ s32 mTimerIndex;
};

class NodeCursor : public NodeMarker {
public:
    NodeCursor();
    ~NodeCursor();
    void AdvanceState(PlayerNodeMarker *markers, BlinkTimers *timers);
    void AdvanceOccupiedState(PlayerNodeMarker *markers, BlinkTimers *timers);
    BOOL EnterOccupiedState(PlayerNodeMarker *markers, BlinkTimers *timers);
    void AdvanceTravelState(PlayerNodeMarker *markers, BlinkTimers *timers);
    BOOL EnterTravelState(PlayerNodeMarker *markers, BlinkTimers *timers);
    void AdvanceNodeState(PlayerNodeMarker *markers, BlinkTimers *timers);
    BOOL EnterNodeState();
    void EnterCursorStateByIndex(s32 state, PlayerNodeMarker *markers, BlinkTimers *timers);
    PlayerNodeMarker *FindMarkerOnNode(PlayerNodeMarker *markers);
    void InitCursor(BlinkTimers *timers);

    /* 18 */ NodeCursorStateFn mStateHandlerFunc;
    /* 20 */ PlayerNodeMarker *mMarkerOnNode;
    /* 24 */ u8 mNodeIndex;
    /* 25 */ u8 pad_25[3];
};

class PlayerNodeMarker : public NodeMarker {
public:
    PlayerNodeMarker();
    ~PlayerNodeMarker();
    void AdvanceState(BlinkTimers *timers);
    void AdvanceFastState(BlinkTimers *timers);
    BOOL EnterFastState(BlinkTimers *timers);
    void AdvanceSlowState(BlinkTimers *timers);
    BOOL EnterSlowState(BlinkTimers *timers);
    void EnterPlayerStateByIndex(s32 state, BlinkTimers *timers);
    void RefreshBlink(BlinkTimers *timers);
    void ShowSteady();
    void InitPlayerMarker(s32 playerIndex, BlinkTimers *timers);

    /* 18 */ PlayerNodeMarkerStateFn mStateHandlerFunc;
    /* 20 */ s32 mPlayerIndex;
    /* 24 */ s32 mStateNumber;
    /* 28 */ u8 mNodeIndex;
    /* 29 */ u8 pad_29[3];
};

class BlinkTimers {
public:
    BlinkTimers();
    ~BlinkTimers();
    void AdvanceTimers();
    void InitTimers();

    /* 0 */ u16 mTimers[3];
    /* 6 */ u8 mFrameCountIndices[3];
    /* 9 */ u8 pad_09[3];
};

class NodeMarkerProcess : public EndOnFailedCreateProcess {
public:
    NodeMarkerProcess();
    virtual ~NodeMarkerProcess();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();

    /* 5c */ PlayerNodeMarker mPlayerMarkers[2];
    /* b4 */ NodeCursor mCursor;
    /* dc */ NodeTileWriter mTileWriter;
    /* e0 */ BlinkTimers mBlinkTimers;
};

u32 GetSubBg0MapMaskFileId(s32 worldIndex);
u32 GetSubBg1MapFileId(s32 worldIndex);
u32 ComputeFlaggedPathMask(void);
const NodeEntrySet *GetNodeEntrySet(s32 worldIndex);
s32 RemapWorldIndex(s32 worldIndex);
Process *CreateNodeMarkerProcess(void);
