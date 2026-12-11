#pragma once

#include "types.h"

class Process;

struct ProcessKindRecord;
class WorldMap;
class ScriptedCursor;

typedef struct CursorFilePairParam {
    u32 pad_00 : 28;
    u32 mUnk_1c : 4;
} CursorFilePairParam;

typedef union CursorFilePairView {
    u32 mWord;
    CursorFilePairParam mFields;
} CursorFilePairView;

typedef struct CursorScriptParam {
    u32 mUnk_00 : 4;
    u32 pad_04 : 28;
} CursorScriptParam;

typedef union CursorScriptView {
    u32 mWord;
    CursorScriptParam mFields;
} CursorScriptView;

typedef struct CursorFilePair {
    /* 00 */ u32 mModelFileId;
    /* 04 */ u32 mAnimationFileId;
} CursorFilePair;

extern const u16 gTexturePaletteOffsetByKind[2];
extern ProcessKindRecord gScriptedCursorRecord;
extern CursorFilePair gCursorFilePairs[2];
extern s32 gSecondAnimationIndices[2];
extern s32 gBodyAnimationIndices[2][2];

void PickRandomRoamingExit(u8 *exitIndices, s32 roamingIndex, u8 *exitTable, u8 *recordedExitNodes, s32 *roamingNodes,
                           s32 avoidOtherRoaming);
void WriteRoamingExit(u8 *exitIndices, s32 roamingIndex, s32 recordedExitIndex, u8 *exitTable, u8 *recordedExitNodes,
                      s32 *roamingNodes, s32 avoidOtherRoaming);
s32 ComputeExitTableIndex(s32 roamingIndex, s32 recordedExitIndex, s32 pairIndex);
BOOL IsNodeOfOtherRoaming(s32 node, s32 roamingIndex, s32 *roamingNodes);
Process *CreateWorldMap(void);
BOOL AcquireScriptedCursorFiles(void);
Process *CreateScriptedCursor(void);
BOOL LoadFilesAndTexPlttBase(void);
