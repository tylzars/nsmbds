#pragma once
#include "types.h"
#include "sub_bg2_control.h"
#include "main/unk_types.h"
#include "ov127/dealer.h"
#include "code_0205d4b0.h"
#include "main/end_fade_process.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "main/scene_hooks.h"
#include "main/screen_oam.h"
#include "main/brightness_fade.h"
#include "main/kind_overlays.h"
#include "main/main_oam_entries.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"

struct NNSSndArc;

struct NNSSndHeap;

struct Quaternion;

typedef struct SoundEntry {
    void StopEntry();
    void StartEntry(s32 entryId, s32 archiveIndex, s32 index, s16 frameCount);
    /* 00 */ s32 mId;
    /* 04 */ s16 mStopFrameCount;
    /* 06 */ u8 mIsRenewed;
    /* 07 */ u8 pad_07[0x1];
    /* 08 */ NNSSndHandle mHandle;
    /* 0c */ struct SoundEntry *mPrev;
    /* 10 */ struct SoundEntry *mNext;
} SoundEntry;

typedef struct SoundEntryPool {
    SoundEntryPool();
    void RemoveEntry(SoundEntry *entry);
    void AddEntryToBucket(SoundEntry *entry);
    s32 StartEntryInFreeSlot(s32 archiveIndex, s32 index, s16 frameCount);
    SoundEntry *FindEntryById(s32 entryId);
    void ExpireEntriesNotRenewed();
    void InitEntrySndHandles();
    void InitEntries();
    /* 000 */ s32 mLastId;
    /* 004 */ u8 mFreeSearchIndex;
    /* 005 */ u8 pad_005[0x3];
    /* 008 */ SoundEntry mEntries[64];
    /* 508 */ SoundEntry *mBucketHeads[16];
    /* 548 */ u8 pad_548[0x18];
} SoundEntryPool;

extern SoundEntryPool gSoundEntryPool;

void ResetVramAllocators(void);

typedef struct WindowEdgeRow {
    /* 00 */ u8 mFirstRightEdge;
    /* 01 */ u8 mFirstLeftEdge;
    /* 02 */ u8 mSecondRightEdge;
    /* 03 */ u8 mSecondLeftEdge;
} WindowEdgeRow;

extern WindowEdgeRow gWindowEdgeTables[2][192];
