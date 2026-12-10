#include "ov008/code_020dc1f8_ov008.h"
#include "ov008/roaming_model.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "ov000/tile_map_view_display_layers.h"
#include "ov008/unk_types.h"
#include "code_02061d7c.h"
#include "code_02066e98.h"
#include "registers.h"

const NodeTileEntry data_ov008_020e3190 = {0x4000, data_ov008_020e36e4, 9};
const u16 data_ov008_020e3240[4][2] = {{0xb7, 0}, {0xd7, 0}, {0xf7, 0}, {0x117, 0}};
const NodeTileEntry data_ov008_020e2ee4 = {0x1000, data_ov008_020e3d1c, 25};
const NodeEntrySet gNodeEntrySetWorld1 = {gNodeEntriesWorld1, 11};
const NodeTileEntry data_ov008_020e30ac = {0x8000, data_ov008_020e359c, 8};
const NodeTileEntry data_ov008_020e3010 = {0x100000, data_ov008_020e31f0, 4};
const NodePosition gNodePositionsWorld4[24] = {
    {0xb, 0x37},  {0x1b, 0x37}, {0x2b, 0x37}, {0x3b, 0x23}, {0x4b, 0x37}, {0x5b, 0x37}, {0x73, 0x37}, {0x73, 0x23},
    {0x9b, 0x23}, {0xab, 0x23}, {0xcb, 0x37}, {0xdf, 0x37}, {0x3b, 0x37}, {0x3b, 0x4b}, {0x63, 0x4b}, {0x63, 0x23},
    {0x83, 0x4b}, {0xab, 0x4b}, {0xab, 0x37}, {0x83, 0x37}, {0x93, 0x37}, {0xb7, 0x4b}, {0xbb, 0x37}, {0xdf, 0x4b}};
const NodeTileEntry data_ov008_020e2ecc = {0xc000, data_ov008_020e3f4c, 40};
const NodePosition gNodePositionsWorld1[20] = {{0xb, 0x37},  {0x1f, 0x37}, {0x33, 0x37}, {0x4b, 0x37}, {0x6f, 0x37},
                                               {0x83, 0x37}, {0x97, 0x37}, {0xa7, 0x37}, {0xb7, 0x37}, {0xc7, 0x37},
                                               {0xdf, 0x37}, {0x33, 0x23}, {0x4b, 0x4b}, {0x37, 0x4b}, {0x5f, 0x4b},
                                               {0x6f, 0x23}, {0x9f, 0x4b}, {0x97, 0x23}, {0xb7, 0x23}, {0xdf, 0x4b}};
const NodeTileEntry data_ov008_020e3160 = {0x4000, data_ov008_020e335c, 8};
const NodeTileEntry data_ov008_020e310c = {0x8000, data_ov008_020e37dc, 12};
const u32 gCursorEntryIndices[2] = {0x19, 0x1a};
const NodePosition gNodePositionsWorld3[19] = {{0xb, 0x37},  {0x1f, 0x37}, {0x33, 0x37}, {0x47, 0x37}, {0x5b, 0x37},
                                               {0x77, 0x37}, {0x87, 0x4b}, {0x87, 0x37}, {0x9b, 0x37}, {0xb3, 0x37},
                                               {0xc7, 0x37}, {0xdf, 0x37}, {0x33, 0x23}, {0x3f, 0x4b}, {0x77, 0x23},
                                               {0x63, 0x23}, {0xab, 0x4b}, {0xb3, 0x23}, {0xc7, 0x23}};
Process *CreateNodeMarkerProcess(void) {
    return new NodeMarkerProcess();
}

NodeMarkerProcess::NodeMarkerProcess() {}

NodeMarkerProcess::~NodeMarkerProcess() {}

s32 NodeMarkerProcess::TryInitOnCreate() {
    mBlinkTimers.InitTimers();
    mCursor.InitCursor(&mBlinkTimers);
    for (s32 playerIndex = 0; playerIndex < 2; playerIndex++) {
        mPlayerMarkers[playerIndex].InitPlayerMarker(playerIndex, &mBlinkTimers);
    }
    mTileWriter.InitTiles();
    return 1;
}

// World 7 maps to index 8 when bit 0x80 of the flags of its entry 6 is set; the world tables have nine entries.
s32 RemapWorldIndex(s32 worldIndex) {
    if (worldIndex == 7) {
        if ((u8) (gSaveCache.mFirstEntryFlags.mFlagsByEntry[7][6] & 0x80) != 0) {
            return 8;
        }
    }
    return worldIndex;
}

s32 NodeMarkerProcess::AdvanceOnExecute() {
    mBlinkTimers.AdvanceTimers();
    for (s32 playerIndex = 0; playerIndex < 2; playerIndex++) {
        mPlayerMarkers[playerIndex].AdvanceState(&mBlinkTimers);
    }
    mCursor.AdvanceState(mPlayerMarkers, &mBlinkTimers);
    mTileWriter.UpdateTiles();
    return 1;
}

s32 NodeMarkerProcess::DrawObject() {
    mCursor.DrawIfVisible();
    for (s32 playerIndex = 0; playerIndex < 2; playerIndex++) {
        mPlayerMarkers[playerIndex].DrawIfVisible();
    }
    return 1;
}

s32 NodeMarkerProcess::Release() {
    return 1;
}

BlinkTimers::BlinkTimers() {
    MI_CpuFill8(mTimers, 0, sizeof(mTimers));
    MI_CpuFill8(mFrameCountIndices, 0, sizeof(mFrameCountIndices));
}

BlinkTimers::~BlinkTimers() {}

void BlinkTimers::InitTimers() {
    u16 *timerPtr = mTimers;
    u8 *indicesPtr = mFrameCountIndices;
    const u16 *frameCountRowPtr = gBlinkFrameCounts[0];
    u8 *indexPtr = indicesPtr;
    MI_CpuFill8(indicesPtr, 0, 3);
    for (; timerPtr != (u16 *) indicesPtr; timerPtr++, frameCountRowPtr += 2) {
        *timerPtr = frameCountRowPtr[*indexPtr++];
    }
}

void BlinkTimers::AdvanceTimers() {
    u16 *timerPtr = mTimers;
    u16 *timersEnd = mTimers + 3;
    u8 *indexPtr = mFrameCountIndices;
    const u16 *frameCountRowPtr = gBlinkFrameCounts[0];
    for (; timerPtr != timersEnd; timerPtr++, indexPtr++, frameCountRowPtr += 2) {
        if (*timerPtr != 0) {
            *timerPtr = *timerPtr - 1;
        } else {
            *indexPtr = ~*indexPtr & 1;
            *timerPtr = frameCountRowPtr[*indexPtr];
        }
    }
}

NodeMarker::NodeMarker() {}

NodeMarker::~NodeMarker() {}

void NodeMarker::InitMarker(s32 state, s32 nodeIndex, s32 entryIndex, s32 timerIndex) {
    mEntryIndex = entryIndex;
    mPos.mX = 0;
    mPos.mY = 0;
    EnterBlinkStateByIndex(state, nodeIndex, timerIndex);
}

void NodeMarker::RefreshNodePos(NodePosition *outPos, u32 nodeIndex) {
    const NodePositionTable *positionTable = &gNodePositionTables[RemapWorldIndex(gSaveCache.mWorldIndex)];
    const NodePosition *positions;
    NodePosition nodePosition;
    positions = positionTable->mPositions;
    if (positions != NULL && (u8) nodeIndex < positionTable->mPositionCount) {
        nodePosition = (positions = positionTable->mPositions)[nodeIndex];
        *outPos = nodePosition;
    }
}

void NodeMarker::EnterBlinkStateByIndex(s32 state, s32 nodeIndex, s32 timerIndex) {
    if (state >= 4) {
        return;
    }
    BlinkStateEntry *stateEntry = &gBlinkStateEntries[state];
    if (stateEntry->mEnterFunc != 0) {
        if ((this->*stateEntry->mEnterFunc)(nodeIndex, timerIndex) == 0) {
            return;
        }
    }
    mBlinkHandlerFunc = stateEntry->mBlinkHandlerFunc;
}

BOOL NodeMarker::EnterHiddenState(u32 nodeIndex, s32 timerIndex) {
    mTimerIndex = timerIndex;
    mIsVisible = 0;
    RefreshNodePos(&mPos, nodeIndex);
    return TRUE;
}

BOOL NodeMarker::EnterShownState(u32 nodeIndex, s32 timerIndex) {
    mTimerIndex = timerIndex;
    mIsVisible = 1;
    RefreshNodePos(&mPos, nodeIndex);
    return TRUE;
}

BOOL NodeMarker::EnterHiddenBlinkState(u32 nodeIndex, s32 timerIndex) {
    mTimerIndex = timerIndex;
    mIsVisible = 0;
    RefreshNodePos(&mPos, nodeIndex);
    return TRUE;
}

void NodeMarker::AdvanceHiddenBlink(u16 *timers) {
    if (timers[mTimerIndex] != 0) {
        return;
    }
    EnterBlinkStateByIndex(3, -1, mTimerIndex);
}

BOOL NodeMarker::EnterShownBlinkState(u32 nodeIndex, s32 timerIndex) {
    mTimerIndex = timerIndex;
    mIsVisible = 1;
    RefreshNodePos(&mPos, nodeIndex);
    return TRUE;
}

void NodeMarker::AdvanceShownBlink(u16 *timers) {
    if (timers[mTimerIndex] != 0) {
        return;
    }
    EnterBlinkStateByIndex(2, -1, mTimerIndex);
}

void NodeMarker::AdvanceBlinkHandler(BlinkTimers *timers) {
    if (mBlinkHandlerFunc != 0) {
        (this->*mBlinkHandlerFunc)(timers);
    }
}

void NodeMarker::DrawIfVisible() {
    s32 screenState = gSelectionScreenState;
    if (screenState >= 2 && screenState < 10) {
        return;
    }
    if (mIsVisible == 0) {
        return;
    }
    AddOamEntriesForLayoutEntry(&gLayoutFiles[1]->mEntries[mEntryIndex], NULL, 1, NULL, 0,
                                mPos.mX - gSubBgScrollHorizontal, mPos.mY, 0, 0);
}

PlayerNodeMarker::PlayerNodeMarker() {}

PlayerNodeMarker::~PlayerNodeMarker() {}

void PlayerNodeMarker::InitPlayerMarker(s32 playerIndex, BlinkTimers *timers) {
    mPlayerIndex = playerIndex;
    mNodeIndex = gSaveCache.mRoamingEntries.mEntries[gSaveCache.mWorldIndex][mPlayerIndex][0];
    mStateNumber = 2;
    if (mNodeIndex != 0xff) {
        if (timers->mFrameCountIndices[0] == 0) {
            InitMarker(3, mNodeIndex, 0x1b, 0);
        } else {
            InitMarker(2, mNodeIndex, 0x1b, 0);
        }
    } else {
        InitMarker(0, -1, 0x1b, 0);
    }
    EnterPlayerStateByIndex(0, timers);
}

void PlayerNodeMarker::ShowSteady() {
    if (mNodeIndex == 0xff) {
        return;
    }
    EnterBlinkStateByIndex(1, mNodeIndex, 0);
}

void PlayerNodeMarker::RefreshBlink(BlinkTimers *timers) {
    if (mNodeIndex == 0xff) {
        return;
    }
    if (mStateNumber != 0) {
        return;
    }
    if (timers->mFrameCountIndices[0] == 0) {
        EnterBlinkStateByIndex(3, mNodeIndex, 0);
    } else {
        EnterBlinkStateByIndex(2, mNodeIndex, 0);
    }
}

void PlayerNodeMarker::EnterPlayerStateByIndex(s32 state, BlinkTimers *timers) {
    if (state >= 2) {
        return;
    }
    PlayerStateEntry *stateEntry = &gPlayerStateEntries[state];
    if (stateEntry->mEnterFunc != 0) {
        if ((this->*stateEntry->mEnterFunc)(timers) == 0) {
            return;
        }
    }
    mStateNumber = state;
    mStateHandlerFunc = stateEntry->mStateHandlerFunc;
}

BOOL PlayerNodeMarker::EnterSlowState(BlinkTimers *timers) {
    mNodeIndex = gSaveCache.mRoamingEntries.mEntries[gSaveCache.mWorldIndex][mPlayerIndex][0];
    if (mNodeIndex != 0xff) {
        if (timers->mFrameCountIndices[0] == 0) {
            EnterBlinkStateByIndex(3, mNodeIndex, 0);
        } else {
            EnterBlinkStateByIndex(2, mNodeIndex, 0);
        }
    } else {
        EnterBlinkStateByIndex(0, -1, 0);
    }
    return TRUE;
}

void PlayerNodeMarker::AdvanceSlowState(BlinkTimers *timers) {
    u8 savedNode = gSaveCache.mRoamingEntries.mEntries[gSaveCache.mWorldIndex][mPlayerIndex][0];
    if (savedNode != 0xff) {
        if (mNodeIndex != 0xff) {
            if ((gWorldMapFlags & 0x40) == 0) {
                return;
            }
            EnterPlayerStateByIndex(1, timers);
            return;
        }
        EnterPlayerStateByIndex(0, timers);
        return;
    }
    if (mNodeIndex == 0xff) {
        return;
    }
    EnterPlayerStateByIndex(0, timers);
}

BOOL PlayerNodeMarker::EnterFastState(BlinkTimers *timers) {
    if (timers->mFrameCountIndices[2] == 0) {
        EnterBlinkStateByIndex(3, mNodeIndex, 2);
    } else {
        EnterBlinkStateByIndex(2, mNodeIndex, 2);
    }
    return TRUE;
}

void PlayerNodeMarker::AdvanceFastState(BlinkTimers *timers) {
    if ((gWorldMapFlags & 0x40) != 0) {
        return;
    }
    EnterPlayerStateByIndex(0, timers);
}

void PlayerNodeMarker::AdvanceState(BlinkTimers *timers) {
    if (mStateHandlerFunc != 0) {
        (this->*mStateHandlerFunc)(timers);
    }
    if (mNodeIndex == 0xff) {
        return;
    }
    AdvanceBlinkHandler(timers);
}

NodeCursor::NodeCursor() {}

NodeCursor::~NodeCursor() {}

void NodeCursor::InitCursor(BlinkTimers *timers) {
    u8 tableIndex = gCharacterIndex;
    mNodeIndex = gSaveCache.mCourseIndex;
    InitMarker(1, mNodeIndex, gCursorEntryIndices[tableIndex], 1);
    EnterCursorStateByIndex(0, NULL, timers);
}

PlayerNodeMarker *NodeCursor::FindMarkerOnNode(PlayerNodeMarker *markers) {
    PlayerNodeMarker *markersEnd = markers + 2;
    for (; markers != markersEnd; markers++) {
        if (mNodeIndex == markers->mNodeIndex) {
            return markers;
        }
    }
    return NULL;
}

void NodeCursor::EnterCursorStateByIndex(s32 state, PlayerNodeMarker *markers, BlinkTimers *timers) {
    if (state >= 3) {
        return;
    }
    CursorStateEntry *stateEntry = &gCursorStateEntries[state];
    if (stateEntry->mEnterFunc != 0) {
        if ((this->*stateEntry->mEnterFunc)(markers, timers) == 0) {
            return;
        }
    }
    mStateHandlerFunc = stateEntry->mStateHandlerFunc;
}

BOOL NodeCursor::EnterNodeState() {
    mNodeIndex = gSaveCache.mCourseIndex;
    EnterBlinkStateByIndex(1, mNodeIndex, 1);
    mMarkerOnNode = NULL;
    return TRUE;
}

void NodeCursor::AdvanceNodeState(PlayerNodeMarker *markers, BlinkTimers *timers) {
    if ((gWorldMapFlags & 0x20) != 0) {
        EnterCursorStateByIndex(1, markers, timers);
        return;
    }
    if (FindMarkerOnNode(markers) == NULL) {
        return;
    }
    EnterCursorStateByIndex(2, markers, timers);
}

BOOL NodeCursor::EnterTravelState(PlayerNodeMarker *markers, BlinkTimers *timers) {
    if (mMarkerOnNode != NULL) {
        mMarkerOnNode->RefreshBlink(timers);
    }
    if (timers->mFrameCountIndices[1] == 0) {
        EnterBlinkStateByIndex(3, mNodeIndex, 2);
    } else {
        EnterBlinkStateByIndex(2, mNodeIndex, 2);
    }
    return TRUE;
}

void NodeCursor::AdvanceTravelState(PlayerNodeMarker *markers, BlinkTimers *timers) {
    if ((gWorldMapFlags & 0x20) != 0) {
        return;
    }
    EnterCursorStateByIndex(0, markers, timers);
}

BOOL NodeCursor::EnterOccupiedState(PlayerNodeMarker *markers, BlinkTimers *timers) {
    mMarkerOnNode = FindMarkerOnNode(markers);
    if (mMarkerOnNode != NULL) {
        mMarkerOnNode->ShowSteady();
    }
    if (timers->mFrameCountIndices[2] == 0) {
        EnterBlinkStateByIndex(3, mNodeIndex, 1);
    } else {
        EnterBlinkStateByIndex(2, mNodeIndex, 1);
    }
    return TRUE;
}

void NodeCursor::AdvanceOccupiedState(PlayerNodeMarker *markers, BlinkTimers *timers) {
    PlayerNodeMarker *foundMarker = FindMarkerOnNode(markers);
    if (foundMarker == NULL) {
        EnterCursorStateByIndex(0, markers, timers);
        return;
    }
    if (foundMarker != mMarkerOnNode) {
        mMarkerOnNode = foundMarker;
        mMarkerOnNode->ShowSteady();
    }
    if ((gWorldMapFlags & 0x20) != 0) {
        EnterCursorStateByIndex(1, markers, timers);
    }
}

void NodeCursor::AdvanceState(PlayerNodeMarker *markers, BlinkTimers *timers) {
    if (mStateHandlerFunc != 0) {
        (this->*mStateHandlerFunc)(markers, timers);
    }
    AdvanceBlinkHandler(timers);
}

NodeTileWriter::NodeTileWriter() {}

NodeTileWriter::~NodeTileWriter() {}

const NodeEntrySet *GetNodeEntrySet(s32 worldIndex) {
    return gNodeEntrySets[RemapWorldIndex(worldIndex)];
}

u32 ComputeFlaggedPathMask(void) {
    u32 mask = 0;
    s32 nodeCount = gCurrentPathCount;
    s32 node;
    u32 worldIndex = gSaveCache.mWorldIndex;
    for (node = 0; node < nodeCount; node++) {
        if ((u8) (gSaveCache.mSecondEntryFlags.mFlagsByEntry[worldIndex][(u8) node] & 0x40) != 0) {
            mask = mask | (1 << node);
        }
    }
    return mask;
}

void NodeTileWriter::WriteSubBg0ScrTileIndices(const u16 (*pair)[2], s32 pairCount) {
    if (pair == NULL) {
        return;
    }
    const u16(*pairsEnd)[2] = pair + pairCount;
    u16 *screen = SUB_BG0_SCR_U16();
    for (; pair != pairsEnd; pair++) {
        u16 cellIndex = (*pair)[0];
        u16 tileIndex = (*pair)[1];
        u16 oldCell = screen[cellIndex];
        u16 newCell = (oldCell & 0xfc00) | (tileIndex & 0x3ff);
        MI_CpuCopy8(&newCell, &screen[cellIndex], 2);
    }
}

BOOL NodeTileWriter::WriteSubBg0ScrTileIndicesForNewBits(u32 wantedMask) {
    const NodeEntrySet *entrySet = GetNodeEntrySet(gSaveCache.mWorldIndex);
    BOOL anyWritten = FALSE;
    if (entrySet != NULL) {
        u32 appliedMask = mAppliedPathMask;
        const NodeTileEntry **entryCursor = entrySet->mEntries;
        const NodeTileEntry **entryEnd = entryCursor + entrySet->mEntryCount;
        for (; entryCursor != entryEnd; entryCursor++) {
            const NodeTileEntry *entry = *entryCursor;
            u32 entryMask = entry->mPathMask;
            if ((entryMask & wantedMask) == entryMask && (entryMask & appliedMask) != entryMask) {
                WriteSubBg0ScrTileIndices(entry->mTilePairs, entry->mPairCount);
                appliedMask = appliedMask | (*entryCursor)->mPathMask;
                anyWritten = TRUE;
            }
        }
        mAppliedPathMask = wantedMask;
    }
    return anyWritten;
}

void NodeTileWriter::InitTiles() {
    u32 flaggedMask = ComputeFlaggedPathMask();
    mAppliedPathMask = 0;
    WriteSubBg0ScrTileIndicesForNewBits(flaggedMask);
}

void NodeTileWriter::UpdateTiles() {
    u32 flaggedMask = ComputeFlaggedPathMask();
    if (flaggedMask != mAppliedPathMask) {
        WriteSubBg0ScrTileIndicesForNewBits(flaggedMask);
    }
}

u32 GetSubBg1MapFileId(s32 worldIndex) {
    return gSubBg1MapFileIds[RemapWorldIndex(worldIndex)];
}

u32 GetSubBg0MapMaskFileId(s32 worldIndex) {
    return gSubBg0MapMaskFileIds[RemapWorldIndex(worldIndex)];
}

BlinkStateEntry gBlinkStateEntries[4] = {
    {(NodeMarkerEnterFn) &NodeMarker::EnterHiddenState, 0},
    {(NodeMarkerEnterFn) &NodeMarker::EnterShownState, 0},
    {(NodeMarkerEnterFn) &NodeMarker::EnterHiddenBlinkState,
     (NodeMarkerBlinkHandlerFn) &NodeMarker::AdvanceHiddenBlink},
    {(NodeMarkerEnterFn) &NodeMarker::EnterShownBlinkState, (NodeMarkerBlinkHandlerFn) &NodeMarker::AdvanceShownBlink}};

const NodeTileEntry data_ov008_020e2f74 = {0x40000, data_ov008_020e3240, 4};
const NodePosition gNodePositionsWorld7[19] = {{0x1b, 0x37}, {0x33, 0x37}, {0x4b, 0x37}, {0x6f, 0x37}, {0x8f, 0x37},
                                               {0xb3, 0x37}, {0xcf, 0x37}, {-9, -0xd},   {-9, -0xd},   {-9, -0xd},
                                               {-9, -0xd},   {-9, -0xd},   {-9, -0xd},   {0xa3, 0x4b}, {-9, -0xd},
                                               {-9, -0xd},   {0x5b, 0x23}, {0x8f, 0x23}, {-9, -0xd}};
const NodeTileEntry data_ov008_020e30e8 = {0x80, data_ov008_020e3270, 4};
const u16 data_ov008_020e3f4c[40][2] = {
    {0xae, 0},      {0xaf, 0},      {0xce, 0},  {0xcf, 0},  {0xee, 0},  {0xef, 0},  {0x10e, 0}, {0x10f, 0},
    {0x119, 0x112}, {0x11a, 0x113}, {0x12e, 0}, {0x12f, 0}, {0x139, 0}, {0x13a, 0}, {0x14e, 0}, {0x14f, 0},
    {0x150, 0},     {0x151, 0},     {0x152, 0}, {0x153, 0}, {0x154, 0}, {0x155, 0}, {0x156, 0}, {0x157, 0},
    {0x158, 0},     {0x159, 0},     {0x15a, 0}, {0x16e, 0}, {0x16f, 0}, {0x170, 0}, {0x171, 0}, {0x172, 0},
    {0x173, 0},     {0x174, 0},     {0x175, 0}, {0x176, 0}, {0x177, 0}, {0x178, 0}, {0x179, 0}, {0x17a, 0}};
const u16 data_ov008_020e32f4[6][2] = {{0x156, 0}, {0x157, 0}, {0x158, 0}, {0x176, 0}, {0x177, 0}, {0x178, 0}};
const NodeTileEntry data_ov008_020e2f5c = {0x20000, data_ov008_020e35dc, 8};
const NodeTileEntry data_ov008_020e301c = {0x80000, data_ov008_020e365c, 8};
const u16 data_ov008_020e3260[4][2] = {{0xb1, 0}, {0xd1, 0}, {0xf1, 0}, {0x111, 0}};
const u16 data_ov008_020e35bc[8][2] = {{0xa4, 0}, {0xa5, 0}, {0xc4, 0},  {0xc5, 0},
                                       {0xe4, 0}, {0xe5, 0}, {0x104, 0}, {0x105, 0}};
const NodeTileEntry data_ov008_020e2fa4 = {0x10000, data_ov008_020e37ac, 12};
const NodeTileEntry data_ov008_020e3058 = {0x40000, data_ov008_020e35fc, 8};
const u16 data_ov008_020e3b60[20][2] = {
    {0xb3, 0}, {0xb4, 0}, {0xb5, 0}, {0xb6, 0}, {0xb7, 0}, {0xb8, 0}, {0xb9, 0}, {0xba, 0}, {0xd3, 0},  {0xd4, 0},
    {0xd5, 0}, {0xd6, 0}, {0xd7, 0}, {0xd8, 0}, {0xd9, 0}, {0xda, 0}, {0xf3, 0}, {0xfa, 0}, {0x113, 0}, {0x11a, 0x101}};
const NodeTileEntry data_ov008_020e2f80 = {0x800000, data_ov008_020e2f50, 3};
const NodeEntrySet gNodeEntrySetWorld2 = {gNodeEntriesWorld2, 8};
const NodeTileEntry data_ov008_020e3124 = {0x2000, data_ov008_020e3d80, 25};
const u16 data_ov008_020e3270[4][2] = {{0x115, 0}, {0x116, 0}, {0x117, 0}, {0x118, 0xe1}};
const NodeTileEntry data_ov008_020e2ed8 = {0x400, data_ov008_020e377c, 12};
const u16 data_ov008_020e35fc[8][2] = {{0xb7, 0}, {0xb8, 0}, {0xd7, 0},  {0xd8, 0},
                                       {0xf7, 0}, {0xf8, 0}, {0x117, 0}, {0x118, 0}};
const NodeTileEntry *gNodeEntriesWorld6[13] = {
    &data_ov008_020e2f68, &data_ov008_020e3124, &data_ov008_020e3100, &data_ov008_020e3070, &data_ov008_020e30e8,
    &data_ov008_020e301c, &data_ov008_020e2fd4, &data_ov008_020e3064, &data_ov008_020e2f8c, &data_ov008_020e2f44,
    &data_ov008_020e3088, &data_ov008_020e3178, &data_ov008_020e2ff8};

const u16 data_ov008_020e361c[8][2] = {{0x147, 0}, {0x148, 0}, {0x149, 0},    {0x167, 0},
                                       {0x168, 0}, {0x169, 0}, {0x14a, 0xa4}, {0x16a, 0xc4}};
const NodeTileEntry *gNodeEntriesWorld8[3] = {&data_ov008_020e30c4, &data_ov008_020e2fe0, &data_ov008_020e3118};
const NodeTileEntry data_ov008_020e3100 = {0x800, data_ov008_020e34dc, 8};
const u16 data_ov008_020e3884[16][2] = {{0x154, 0xa2}, {0x174, 0xc2}, {0x155, 0}, {0x156, 0}, {0x157, 0}, {0x158, 0},
                                        {0x159, 0},    {0x15a, 0},    {0x175, 0}, {0x176, 0}, {0x177, 0}, {0x178, 0},
                                        {0x179, 0},    {0x17a, 0},    {0x11a, 0}, {0x13a, 0}};
const u16 data_ov008_020e363c[8][2] = {{0x10f, 0}, {0x12f, 0}, {0x14f, 0},    {0x150, 0},
                                       {0x16f, 0}, {0x170, 0}, {0x151, 0xa2}, {0x171, 0xc2}};
const u16 data_ov008_020e3280[4][2] = {{0xa7, 0}, {0xc7, 0}, {0xe7, 0}, {0x107, 0}};
const NodeTileEntry data_ov008_020e2f68 = {0x400, data_ov008_020e343c, 8};
const NodePositionTable gNodePositionTables[9] = {
    {gNodePositionsWorld0, 19}, {gNodePositionsWorld1, 20}, {gNodePositionsWorld2, 18},
    {gNodePositionsWorld3, 19}, {gNodePositionsWorld4, 24}, {gNodePositionsWorld5, 21},
    {gNodePositionsWorld6, 18}, {gNodePositionsWorld7, 19}, {gNodePositionsWorld8, 18}};
const NodeTileEntry *gNodeEntriesWorld3[7] = {&data_ov008_020e319c, &data_ov008_020e2ee4, &data_ov008_020e316c,
                                              &data_ov008_020e2f74, &data_ov008_020e3040, &data_ov008_020e2fec,
                                              &data_ov008_020e310c};
const NodeTileEntry *gNodeEntriesWorld0[7] = {&data_ov008_020e30b8, &data_ov008_020e31b4, &data_ov008_020e3130,
                                              &data_ov008_020e313c, &data_ov008_020e30ac, &data_ov008_020e30d0,
                                              &data_ov008_020e3034};
const u16 data_ov008_020e3290[4][2] = {{0x10a, 0}, {0x12a, 0}, {0x14a, 0xa3}, {0x16a, 0xc3}};
const NodeTileEntry data_ov008_020e2ff8 = {0x100000, data_ov008_020e337c, 8};
const NodeTileEntry data_ov008_020e3040 = {0x80000, data_ov008_020e347c, 8};
const u16 data_ov008_020e3d80[25][2] = {
    {0x107, 0}, {0x127, 0}, {0x12f, 0}, {0x130, 0}, {0x131, 0}, {0x147, 0}, {0x148, 0}, {0x149, 0}, {0x14a, 0},
    {0x14b, 0}, {0x14c, 0}, {0x14d, 0}, {0x14e, 0}, {0x14f, 0}, {0x150, 0}, {0x167, 0}, {0x168, 0}, {0x169, 0},
    {0x16a, 0}, {0x16b, 0}, {0x16c, 0}, {0x16d, 0}, {0x16e, 0}, {0x16f, 0}, {0x170, 0}};
const NodeTileEntry data_ov008_020e2f20 = {0x60000, data_ov008_020e38c4, 18};
const NodeTileEntry data_ov008_020e316c = {0x20000, data_ov008_020e345c, 8};
const u16 data_ov008_020e365c[8][2] = {{0x155, 0}, {0x156, 0}, {0x157, 0},    {0x175, 0},
                                       {0x176, 0}, {0x177, 0}, {0x158, 0xa1}, {0x178, 0xc1}};
const NodeTileEntry data_ov008_020e2f08 = {0x1000, data_ov008_020e33bc, 8};
const u16 data_ov008_020e367c[8][2] = {{0xb2, 0}, {0xb3, 0}, {0xd2, 0},  {0xd3, 0},
                                       {0xf2, 0}, {0xf3, 0}, {0x112, 0}, {0x113, 0}};
const NodeTileEntry data_ov008_020e319c = {0x800, data_ov008_020e3230, 4};
const NodeTileEntry data_ov008_020e31a8 = {0x200000, data_ov008_020e32b0, 5};
const NodeTileEntry data_ov008_020e2efc = {0x3800, data_ov008_020e380c, 14};
const NodeTileEntry data_ov008_020e31b4 = {0x400, data_ov008_020e3cbc, 24};
const u16 data_ov008_020e32a0[4][2] = {{0xaa, 0}, {0xca, 0}, {0xea, 0}, {0x10a, 0}};
const NodeTileEntry data_ov008_020e31c0 = {0x800, data_ov008_020e3290, 4};
const u32 gSubBg1MapFileIds[9] = {0x73e, 0x740, 0x742, 0x744, 0x746, 0x748, 0x74a, 0x74e, 0x74c};
const NodeEntrySet *gNodeEntrySets[9] = {&gNodeEntrySetWorld0, &gNodeEntrySetWorld1, &gNodeEntrySetWorld2,
                                         &gNodeEntrySetWorld3, &gNodeEntrySetWorld4, &gNodeEntrySetWorld5,
                                         &gNodeEntrySetWorld6, &gNodeEntrySetWorld7, &gNodeEntrySetWorld8};
s32 gSecondAnimationIndices[2];
const u16 data_ov008_020e3c04[22][2] = {{0xb3, 0},  {0xb4, 0},  {0xb5, 0},  {0xb6, 0},     {0xb7, 0}, {0xb8, 0},
                                        {0xb9, 0},  {0xba, 0},  {0xd3, 0},  {0xd4, 0},     {0xd5, 0}, {0xd6, 0},
                                        {0xd7, 0},  {0xd8, 0},  {0xd9, 0},  {0xda, 0},     {0xf3, 0}, {0xfa, 0},
                                        {0x113, 0}, {0x118, 0}, {0x119, 0}, {0x11a, 0x104}};
const u16 data_ov008_020e32b0[5][2] = {{0xb4, 0}, {0xd4, 0}, {0xf4, 0}, {0x113, 0}, {0x114, 0}};
const NodeTileEntry *gNodeEntriesWorld5[5] = {&data_ov008_020e2f38, &data_ov008_020e2fc8, &data_ov008_020e2fb0,
                                              &data_ov008_020e2f98, &data_ov008_020e2f2c};
const NodeTileEntry data_ov008_020e3064 = {0x8100, data_ov008_020e3c04, 22};
const NodeTileEntry data_ov008_020e3070 = {0x1000, data_ov008_020e351c, 8};
const NodeTileEntry data_ov008_020e31e4 = {0x20000, data_ov008_020e3220, 4};
const NodeTileEntry data_ov008_020e2fec = {0x4000, data_ov008_020e34bc, 8};
const u16 data_ov008_020e335c[8][2] = {{0xae, 0}, {0xaf, 0}, {0xce, 0},      {0xcf, 0},
                                       {0xee, 0}, {0xef, 0}, {0x10e, 0x110}, {0x10f, 0x111}};
const NodeEntrySet gNodeEntrySetWorld4 = {gNodeEntriesWorld4, 10};
const NodePosition gNodePositionsWorld5[21] = {
    {0xb, 0x37},  {0x1b, 0x37}, {0x1b, 0x23}, {0x3b, 0x37}, {0x4b, 0x37}, {0x5f, 0x37}, {0x73, 0x37},
    {0x87, 0x37}, {0x9b, 0x37}, {0xab, 0x37}, {0xab, 0x23}, {0xcb, 0x37}, {0xdf, 0x37}, {0x2b, 0x4b},
    {0x2b, 0x37}, {0x4b, 0x23}, {-9, -0xd},   {0x73, 0x23}, {0x87, 0x23}, {0xbb, 0x4b}, {0xbb, 0x37}};
const NodeTileEntry data_ov008_020e2fd4 = {0x108100, data_ov008_020e3e50, 29};
const u16 data_ov008_020e377c[12][2] = {{0x104, 0}, {0x105, 0}, {0x124, 0}, {0x125, 0}, {0x144, 0}, {0x145, 0},
                                        {0x146, 0}, {0x147, 0}, {0x164, 0}, {0x165, 0}, {0x166, 0}, {0x167, 0}};
const NodeTileEntry *gNodeEntriesWorld2[8] = {&data_ov008_020e2ed8, &data_ov008_020e307c, &data_ov008_020e31cc,
                                              &data_ov008_020e31d8, &data_ov008_020e2fa4, &data_ov008_020e2f20,
                                              &data_ov008_020e2ef0, &data_ov008_020e31e4};
const u16 data_ov008_020e3210[4][2] = {{0xaf, 0}, {0xcf, 0}, {0xef, 0}, {0x10f, 0}};
const u16 data_ov008_020e339c[8][2] = {{0x104, 0}, {0x124, 0}, {0x144, 0}, {0x145, 0},
                                       {0x146, 0}, {0x164, 0}, {0x165, 0}, {0x166, 0}};
const u16 data_ov008_020e33bc[8][2] = {{0x117, 0}, {0x137, 0}, {0x155, 0}, {0x156, 0},
                                       {0x157, 0}, {0x175, 0}, {0x176, 0}, {0x177, 0}};
const u16 data_ov008_020e33dc[8][2] = {{0xaf, 0}, {0xb0, 0}, {0xb1, 0}, {0xb2, 0},
                                       {0xcf, 0}, {0xd0, 0}, {0xd1, 0}, {0xd2, 0}};
const u16 data_ov008_020e33fc[8][2] = {{0xb1, 0}, {0xb2, 0}, {0xd1, 0},  {0xd2, 0},
                                       {0xf1, 0}, {0xf2, 0}, {0x111, 0}, {0x112, 0}};
const NodeTileEntry data_ov008_020e2fb0 = {0x20000, data_ov008_020e3210, 4};
const u16 data_ov008_020e341c[8][2] = {{0x116, 0}, {0x136, 0}, {0x156, 0}, {0x157, 0},
                                       {0x158, 0}, {0x176, 0}, {0x177, 0}, {0x178, 0}};
const NodeTileEntry data_ov008_020e2ef0 = {0x40000, data_ov008_020e3884, 16};
const u16 data_ov008_020e2f50[3][2] = {{0x118, 0}, {0x119, 0}, {0x11a, 0}};
const NodePosition gNodePositionsWorld0[19] = {{0xb, 0x37},  {0x1f, 0x37}, {0x33, 0x37}, {0x47, 0x37}, {0x67, 0x37},
                                               {0x83, 0x37}, {0xaf, 0x23}, {0xdf, 0x37}, {0x47, 0x23}, {0x77, 0x4b},
                                               {0x83, 0x23}, {0x8f, 0x4b}, {0x9f, 0x4b}, {0xbb, 0x37}, {0x57, 0x37},
                                               {0x9f, 0x37}, {0xcb, 0x37}, {0x1f, 0x23}, {0x3f, 0x4b}};
const u16 data_ov008_020e37ac[12][2] = {{0x14f, 0}, {0x150, 0}, {0x16f, 0}, {0x170, 0}, {0x151, 0},    {0x152, 0},
                                        {0x153, 0}, {0x171, 0}, {0x172, 0}, {0x173, 0}, {0x154, 0xa1}, {0x174, 0xc1}};
const u16 data_ov008_020e3220[4][2] = {{0x114, 0}, {0x134, 0}, {0x154, 0}, {0x174, 0}};
const NodeTileEntry *gNodeEntriesWorld1[11] = {&data_ov008_020e304c, &data_ov008_020e2f5c, &data_ov008_020e3058,
                                               &data_ov008_020e2f14, &data_ov008_020e31c0, &data_ov008_020e2efc,
                                               &data_ov008_020e2ec0, &data_ov008_020e2ea8, &data_ov008_020e2ecc,
                                               &data_ov008_020e3160, &data_ov008_020e3094};
const NodePosition gNodePositionsWorld8[18] = {{0xb, 0x37},  {0x1b, 0x37}, {0x2b, 0x37}, {0x3b, 0x37}, {0x4b, 0x37},
                                               {0x5b, 0x37}, {0x6f, 0x37}, {0x83, 0x37}, {0x93, 0x37}, {0xa3, 0x37},
                                               {0xb3, 0x37}, {0xc7, 0x37}, {0xdf, 0x37}, {0x53, 0x4b}, {-9, -0xd},
                                               {-9, -0xd},   {0x33, 0x23}, {0x4b, 0x23}};
const u16 data_ov008_020e34bc[8][2] = {{0xaf, 0xd4}, {0xb0, 0xd5}, {0xcf, 0xf4}, {0xd0, 0xf5},
                                       {0xef, 0},    {0xf0, 0},    {0x10f, 0},   {0x110, 0}};
const NodeTileEntry data_ov008_020e2f44 = {0x100100, data_ov008_020e372c, 10};
const NodeTileEntry data_ov008_020e30a0 = {0x8000, data_ov008_020e355c, 8};
const u16 data_ov008_020e34dc[8][2] = {{0xa9, 0}, {0xaa, 0}, {0xc9, 0},  {0xca, 0},
                                       {0xe9, 0}, {0xea, 0}, {0x109, 0}, {0x10a, 0}};
const u16 data_ov008_020e351c[8][2] = {{0xac, 0}, {0xad, 0}, {0xcc, 0},  {0xcd, 0},
                                       {0xec, 0}, {0xed, 0}, {0x10c, 0}, {0x10d, 0}};
const NodeTileEntry data_ov008_020e2fc8 = {0x8000, data_ov008_020e3200, 4};
const NodeTileEntry data_ov008_020e2f8c = {0x108000, data_ov008_020e3de4, 27};
const NodeTileEntry *gNodeEntriesWorld7[3] = {&data_ov008_020e3148, &data_ov008_020e2eb4, &data_ov008_020e2f08};
const u16 data_ov008_020e3250[4][2] = {{0xa8, 0}, {0xc8, 0}, {0xe8, 0}, {0x108, 0}};
const u16 data_ov008_020e3844[16][2] = {
    {0x10b, 0}, {0x10c, 0}, {0x12b, 0}, {0x12c, 0}, {0x14b, 0},    {0x14c, 0},    {0x14d, 0},    {0x14e, 0},
    {0x16b, 0}, {0x16c, 0}, {0x16d, 0}, {0x16e, 0}, {0x14f, 0xce}, {0x150, 0xcf}, {0x16f, 0xee}, {0x170, 0xef}};
const NodeTileEntry data_ov008_020e3130 = {0x1000, data_ov008_020e3754, 10};
const NodeTileEntry data_ov008_020e2f2c = {0x80000, data_ov008_020e341c, 8};
const NodeTileEntry data_ov008_020e3028 = {0x10000, data_ov008_020e363c, 8};
const u16 data_ov008_020e359c[8][2] = {{0x114, 0}, {0x115, 0}, {0x134, 0}, {0x135, 0},
                                       {0x154, 0}, {0x155, 0}, {0x174, 0}, {0x175, 0}};
const u16 data_ov008_020e330c[6][2] = {{0x13c, 0}, {0x13d, 0}, {0x15c, 0}, {0x15d, 0}, {0x17c, 0}, {0x17d, 0}};
const NodeTileEntry data_ov008_020e2ea8 = {0x2000, data_ov008_020e333c, 8};
const u16 data_ov008_020e380c[14][2] = {{0x147, 0}, {0x148, 0}, {0x149, 0}, {0x167, 0}, {0x168, 0},
                                        {0x169, 0}, {0x14a, 0}, {0x16a, 0}, {0x14b, 0}, {0x14c, 0},
                                        {0x14d, 0}, {0x16b, 0}, {0x16c, 0}, {0x16d, 0}};
const NodeTileEntry data_ov008_020e304c = {0x400, data_ov008_020e3280, 4};
const u16 data_ov008_020e3d1c[25][2] = {
    {0x104, 0}, {0x105, 0}, {0x124, 0}, {0x125, 0}, {0x12b, 0}, {0x12c, 0}, {0x12d, 0}, {0x144, 0}, {0x145, 0},
    {0x146, 0}, {0x147, 0}, {0x148, 0}, {0x149, 0}, {0x14a, 0}, {0x14b, 0}, {0x14c, 0}, {0x164, 0}, {0x165, 0},
    {0x166, 0}, {0x167, 0}, {0x168, 0}, {0x169, 0}, {0x16a, 0}, {0x16b, 0}, {0x16c, 0}};
const NodeTileEntry data_ov008_020e3004 = {0x400000, data_ov008_020e32f4, 6};
const NodeTileEntry data_ov008_020e30b8 = {0x800, data_ov008_020e353c, 8};
const NodeTileEntry data_ov008_020e3148 = {0x8000, data_ov008_020e357c, 8};
const NodeTileEntry data_ov008_020e3094 = {0x8000, data_ov008_020e3ec4, 34};
PlayerStateEntry gPlayerStateEntries[2] = {
    {&PlayerNodeMarker::EnterSlowState, (PlayerNodeMarkerStateFn) &PlayerNodeMarker::AdvanceSlowState},
    {&PlayerNodeMarker::EnterFastState, (PlayerNodeMarkerStateFn) &PlayerNodeMarker::AdvanceFastState}};

CursorStateEntry gCursorStateEntries[3] = {
    {(NodeCursorStateFn) &NodeCursor::EnterNodeState, (NodeCursorStateFn) &NodeCursor::AdvanceNodeState},
    {&NodeCursor::EnterTravelState, (NodeCursorStateFn) &NodeCursor::AdvanceTravelState},
    {&NodeCursor::EnterOccupiedState, (NodeCursorStateFn) &NodeCursor::AdvanceOccupiedState}};

const u16 data_ov008_020e31f0[4][2] = {{0x111, 0}, {0x131, 0}, {0x151, 0}, {0x171, 0}};
const NodeTileEntry data_ov008_020e3034 = {0x200000, data_ov008_020e35bc, 8};
const NodeTileEntry data_ov008_020e2eb4 = {0x10000, data_ov008_020e367c, 8};
const u16 data_ov008_020e333c[8][2] = {{0x14a, 0xa5}, {0x16a, 0xc5}, {0x14b, 0}, {0x14c, 0},
                                       {0x14d, 0},    {0x16b, 0},    {0x16c, 0}, {0x16d, 0}};
const NodeTileEntry data_ov008_020e2fe0 = {0x10000, data_ov008_020e32a0, 4};
const NodePosition gNodePositionsWorld6[18] = {{0xb, 0x37},  {0x1f, 0x37}, {0x33, 0x37}, {0x47, 0x37}, {0x5f, 0x37},
                                               {0x7b, 0x37}, {0x93, 0x37}, {0xa7, 0x37}, {0xbb, 0x37}, {0xcb, 0x37},
                                               {0xdf, 0x37}, {0x1f, 0x23}, {0x47, 0x23}, {0x5f, 0x23}, {0x6b, 0x4b},
                                               {0xa7, 0x23}, {0xa7, 0x4b}, {0xbb, 0x4b}};
const u16 data_ov008_020e337c[8][2] = {{0x11a, 0x103}, {0x13a, 0}, {0x158, 0}, {0x159, 0},
                                       {0x15a, 0},     {0x178, 0}, {0x179, 0}, {0x17a, 0}};
const NodeEntrySet gNodeEntrySetWorld8 = {gNodeEntriesWorld8, 3};
const NodeEntrySet gNodeEntrySetWorld5 = {gNodeEntriesWorld5, 5};
const NodeTileEntry data_ov008_020e2f14 = {0x80000, data_ov008_020e330c, 6};
const u16 data_ov008_020e343c[8][2] = {{0xa4, 0}, {0xa5, 0}, {0xc4, 0},  {0xc5, 0},
                                       {0xe4, 0}, {0xe5, 0}, {0x104, 0}, {0x105, 0}};
s32 gBodyAnimationIndices[2][2];

const u16 data_ov008_020e345c[8][2] = {{0x114, 0}, {0x134, 0}, {0x154, 0}, {0x155, 0},
                                       {0x156, 0}, {0x174, 0}, {0x175, 0}, {0x176, 0}};
const u16 data_ov008_020e32c4[6][2] = {{0xb6, 0}, {0xd6, 0}, {0xf6, 0}, {0x116, 0}, {0x117, 0}, {0x118, 0}};
const NodeTileEntry data_ov008_020e2f38 = {0x1000, data_ov008_020e339c, 8};
const u16 data_ov008_020e34fc[8][2] = {{0x106, 0}, {0x126, 0}, {0x146, 0}, {0x147, 0},
                                       {0x148, 0}, {0x166, 0}, {0x167, 0}, {0x168, 0}};
const u16 data_ov008_020e36e4[9][2] = {{0x12b, 0}, {0x12c, 0}, {0x12d, 0}, {0x14c, 0}, {0x14d, 0},
                                       {0x14e, 0}, {0x16c, 0}, {0x16d, 0}, {0x16e, 0}};
const u16 data_ov008_020e357c[8][2] = {{0xaa, 0}, {0xab, 0}, {0xac, 0}, {0xca, 0},
                                       {0xcb, 0}, {0xcc, 0}, {0xea, 0}, {0x10a, 0}};
const NodeEntrySet gNodeEntrySetWorld6 = {gNodeEntriesWorld6, 13};
const u16 data_ov008_020e32dc[6][2] = {{0x10c, 0}, {0x12c, 0}, {0x14b, 0}, {0x14c, 0}, {0x16b, 0}, {0x16c, 0}};
const u16 data_ov008_020e3708[9][2] = {{0xb6, 0}, {0xb7, 0},  {0xd6, 0},  {0xd7, 0}, {0xf6, 0},
                                       {0xf7, 0}, {0x116, 0}, {0x117, 0}, {0x118, 0}};
const NodeTileEntry *gNodeEntriesWorld4[10] = {
    &data_ov008_020e30dc, &data_ov008_020e3184, &data_ov008_020e3190, &data_ov008_020e30a0, &data_ov008_020e31a8,
    &data_ov008_020e3004, &data_ov008_020e2f80, &data_ov008_020e2fbc, &data_ov008_020e3028, &data_ov008_020e3010};
const u16 data_ov008_020e37dc[12][2] = {{0xad, 0}, {0xae, 0}, {0xaf, 0}, {0xb0, 0}, {0xcd, 0},  {0xce, 0},
                                        {0xcf, 0}, {0xd0, 0}, {0xef, 0}, {0xf0, 0}, {0x10f, 0}, {0x110, 0}};
const NodeTileEntry data_ov008_020e30d0 = {0x20000, data_ov008_020e3708, 9};
ProcessKind gNodeMarkerProcessRecord = {CreateNodeMarkerProcess, 0x141, 0x128};

const u16 data_ov008_020e3754[10][2] = {{0x12d, 0}, {0x12e, 0}, {0x14d, 0}, {0x14e, 0}, {0x14f, 0},
                                        {0x150, 0}, {0x16d, 0}, {0x16e, 0}, {0x16f, 0}, {0x170, 0}};
const u16 gBlinkFrameCounts[3][2] = {{0x3c, 0x14}, {0x3c, 0x3c}, {0xa, 0xa}};
const NodeTileEntry data_ov008_020e313c = {0x2000, data_ov008_020e3260, 4};
const u16 data_ov008_020e3154[3][2] = {{0x118, 0}, {0x119, 0}, {0x11a, 0x102}};
const u16 data_ov008_020e3324[6][2] = {{0x13c, 0}, {0x13d, 0}, {0x15c, 0}, {0x15d, 0}, {0x17c, 0}, {0x17d, 0}};
const u16 data_ov008_020e3cbc[24][2] = {{0x107, 0}, {0x10b, 0}, {0x10c, 0}, {0x127, 0}, {0x12b, 0}, {0x12c, 0},
                                        {0x147, 0}, {0x148, 0}, {0x149, 0}, {0x14a, 0}, {0x14b, 0}, {0x14c, 0},
                                        {0x167, 0}, {0x168, 0}, {0x169, 0}, {0x16a, 0}, {0x16b, 0}, {0x16c, 0},
                                        {0x187, 0}, {0x188, 0}, {0x189, 0}, {0x18a, 0}, {0x18b, 0}, {0x18c, 0}};
const NodeTileEntry data_ov008_020e31d8 = {0x2000, data_ov008_020e3844, 16};
const NodeTileEntry data_ov008_020e3184 = {0x800, data_ov008_020e3250, 4};
const NodePosition gNodePositionsWorld2[18] = {{0xb, 0x37},  {0x1f, 0x37}, {0x2b, 0x23}, {0x43, 0x37}, {0x57, 0x37},
                                               {0x6b, 0x37}, {-9, -0xd},   {0x8b, 0x23}, {0xab, 0x23}, {0xcb, 0x37},
                                               {0xdf, 0x37}, {0x33, 0x4b}, {0x33, 0x37}, {0x77, 0x4b}, {0x77, 0x23},
                                               {0x9b, 0x4b}, {0x9b, 0x37}, {0xbb, 0x37}};
const NodeTileEntry data_ov008_020e3088 = {0x8000, data_ov008_020e3b60, 20};
const u16 data_ov008_020e372c[10][2] = {{0x118, 0}, {0x119, 0}, {0x13a, 0}, {0x158, 0}, {0x159, 0},
                                        {0x15a, 0}, {0x178, 0}, {0x179, 0}, {0x17a, 0}, {0x11a, 0x105}};
const u32 gSubBg0MapMaskFileIds[9] = {0x73d, 0x73f, 0x741, 0x743, 0x745, 0x747, 0x749, 0x74d, 0x74b};
const NodeTileEntry data_ov008_020e2f98 = {0x40000, data_ov008_020e33fc, 8};
const u16 data_ov008_020e3230[4][2] = {{0xa7, 0}, {0xc7, 0}, {0xe7, 0}, {0x107, 0}};
const u16 data_ov008_020e353c[8][2] = {{0xa9, 0}, {0xaa, 0}, {0xc9, 0},  {0xca, 0},
                                       {0xe9, 0}, {0xea, 0}, {0x109, 0}, {0x10a, 0}};
const NodeEntrySet gNodeEntrySetWorld3 = {gNodeEntriesWorld3, 7};
const NodeTileEntry data_ov008_020e3118 = {0x1000, data_ov008_020e32dc, 6};
u16 gTexPlttBase __attribute__((aligned(4)));
const NodeTileEntry data_ov008_020e30c4 = {0x8000, data_ov008_020e349c, 8};
const NodeEntrySet gNodeEntrySetWorld0 = {gNodeEntriesWorld0, 7};
const u16 data_ov008_020e3e50[29][2] = {{0xb3, 0},  {0xb4, 0},  {0xb5, 0},  {0xb6, 0},  {0xb7, 0},  {0xb8, 0},
                                        {0xb9, 0},  {0xba, 0},  {0xd3, 0},  {0xd4, 0},  {0xd5, 0},  {0xd6, 0},
                                        {0xd7, 0},  {0xd8, 0},  {0xd9, 0},  {0xda, 0},  {0xf3, 0},  {0xfa, 0},
                                        {0x113, 0}, {0x118, 0}, {0x119, 0}, {0x13a, 0}, {0x158, 0}, {0x159, 0},
                                        {0x15a, 0}, {0x178, 0}, {0x179, 0}, {0x17a, 0}, {0x11a, 0}};
const NodeTileEntry data_ov008_020e31cc = {0x80000, data_ov008_020e32c4, 6};
const u16 data_ov008_020e3de4[27][2] = {
    {0xb3, 0},  {0xb4, 0},  {0xb5, 0},  {0xb6, 0},  {0xb7, 0},  {0xb8, 0},  {0xb9, 0},  {0xba, 0},  {0xd3, 0},
    {0xd4, 0},  {0xd5, 0},  {0xd6, 0},  {0xd7, 0},  {0xd8, 0},  {0xd9, 0},  {0xda, 0},  {0xf3, 0},  {0xfa, 0},
    {0x113, 0}, {0x13a, 0}, {0x158, 0}, {0x159, 0}, {0x15a, 0}, {0x178, 0}, {0x179, 0}, {0x17a, 0}, {0x11a, 0x106}};
const u16 data_ov008_020e3200[4][2] = {{0xaa, 0}, {0xca, 0}, {0xea, 0}, {0x10a, 0}};
const NodeTileEntry data_ov008_020e2fbc = {0x1000000, data_ov008_020e3324, 6};
const u16 data_ov008_020e347c[8][2] = {{0xb9, 0}, {0xba, 0}, {0xd9, 0},  {0xda, 0},
                                       {0xf9, 0}, {0xfa, 0}, {0x119, 0}, {0x11a, 0}};
const u16 data_ov008_020e355c[8][2] = {{0xac, 0}, {0xad, 0}, {0xae, 0}, {0xaf, 0},
                                       {0xcc, 0}, {0xcd, 0}, {0xce, 0}, {0xcf, 0}};
const NodeTileEntry data_ov008_020e30dc = {0x1000, data_ov008_020e34fc, 8};
const NodeTileEntry data_ov008_020e307c = {0x8000, data_ov008_020e33dc, 8};
const NodeTileEntry data_ov008_020e3178 = {0x100, data_ov008_020e3154, 3};
const u16 data_ov008_020e38c4[18][2] = {{0x114, 0}, {0x134, 0}, {0x154, 0}, {0x174, 0}, {0x155, 0}, {0x156, 0},
                                        {0x157, 0}, {0x158, 0}, {0x159, 0}, {0x15a, 0}, {0x175, 0}, {0x176, 0},
                                        {0x177, 0}, {0x178, 0}, {0x179, 0}, {0x17a, 0}, {0x11a, 0}, {0x13a, 0}};
const u16 data_ov008_020e349c[8][2] = {{0xa6, 0}, {0xa7, 0}, {0xa8, 0}, {0xc6, 0},
                                       {0xc7, 0}, {0xc8, 0}, {0xe6, 0}, {0x106, 0}};
const u16 data_ov008_020e3ec4[34][2] = {
    {0x10e, 0x112}, {0x10f, 0x113}, {0x119, 0x112}, {0x11a, 0x113}, {0x12e, 0}, {0x12f, 0}, {0x139, 0},
    {0x13a, 0},     {0x14e, 0},     {0x14f, 0},     {0x150, 0},     {0x151, 0}, {0x152, 0}, {0x153, 0},
    {0x154, 0},     {0x155, 0},     {0x156, 0},     {0x157, 0},     {0x158, 0}, {0x159, 0}, {0x15a, 0},
    {0x16e, 0},     {0x16f, 0},     {0x170, 0},     {0x171, 0},     {0x172, 0}, {0x173, 0}, {0x174, 0},
    {0x175, 0},     {0x176, 0},     {0x177, 0},     {0x178, 0},     {0x179, 0}, {0x17a, 0}};
const NodeEntrySet gNodeEntrySetWorld7 = {gNodeEntriesWorld7, 3};
const NodeTileEntry data_ov008_020e2ec0 = {0x1000, data_ov008_020e361c, 8};
const u16 data_ov008_020e35dc[8][2] = {{0xb3, 0}, {0xb4, 0}, {0xd3, 0},  {0xd4, 0},
                                       {0xf3, 0}, {0xf4, 0}, {0x113, 0}, {0x114, 0}};