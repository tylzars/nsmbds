#pragma once

#include "types.h"

class Process;

struct ProcessKindRecord;
class WorldMap;
class ScriptedCursor;

typedef struct Unk020daaacA {
    u32 mUnk_00;
} Unk020daaacA;

typedef struct Unk020daaacB {
    u32 mUnk_00 : 4;
    u32 pad_04 : 28;
} Unk020daaacB;

typedef struct Unk020e98d8 {
    /* 00 */ u32 mModelFileId;
    /* 04 */ u32 mAnimationFileId;
} Unk020e98d8;

extern const u16 gTexturePaletteOffsetByKind[2];
extern ProcessKindRecord gScriptedCursorRecord;
extern Unk020e98d8 gCursorFilePairs[2];
extern s32 data_ov008_020ee7e0[2];
extern s32 data_ov008_020ee7e8[2][2];

void PickRandomRoamingExit(u8 *a, s32 b, u8 *c, u8 *d, s32 *e, s32 f);
void WriteRoamingExit(u8 *a, s32 b, s32 c, u8 *d, u8 *e, s32 *f, s32 g);
s32 ComputeExitTableIndex(s32 a, s32 b, s32 c);
BOOL IsNodeOfOtherRoaming(s32 node, s32 b, s32 *c);
Process *CreateWorldMap(void);
BOOL func_ov008_020db28c(void);
Process *CreateScriptedCursor(void);
BOOL LoadFilesAndTexPlttBase(void);
