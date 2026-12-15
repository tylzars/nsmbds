#pragma once

#include "types.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "ov000/unk_types.h"
#include "ov000/camera_process.h"
#include "main/slot_players.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov011/unk_types.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"
#include "code_0206f3bc.h"

class TtlBird;

class Process;

void ResetTitleTtlBird(TtlBird *ttlBird);

BOOL LoadTtlBirdFiles(void);

Process *CreateTtlBird(void);

struct ProcessKindRecord;

extern ProcessKindRecord gTtlBirdRecord;

class TtlBirdEntry;

class TtlBird;

extern TtlBird *gTtlBird;

typedef void (TtlBirdEntry::*TtlBirdEntryFn)();

typedef struct TtlBirdEntryTableRow {
    /* 00 */ u8 mStartOffsetX;
    /* 01 */ s8 mStartY;
    /* 02 */ s16 mTargetAngleX;
} TtlBirdEntryTableRow;

extern const TtlBirdEntryTableRow gTtlBirdEntryTable[];

class TtlBirdEntry {
public:
    TtlBirdEntry();
    ~TtlBirdEntry();
    void InitFromTable(s32 tableIndex);
    void ShrinkUntilOffscreen();
    void AdvanceUntilSurprise();
    void AdvanceUntilHalt();
    void StartWhenChildrenShown();
    void AdvanceState();

    /* 00 */ u8 mState;
    /* 01 */ u8 mTableIndex;
    /* 02 */ s16 mAngleY;
    /* 04 */ s16 mAngleX;
    /* 06 */ u8 pad_06[2];
    /* 08 */ s32 mAmplitudeX;
    /* 0c */ s32 mAmplitudeY;
    /* 10 */ s32 mScale;
    /* 14 */ Vector mPos;
};

extern TtlBirdEntryFn gTtlBirdEntryStateHandlers[];
