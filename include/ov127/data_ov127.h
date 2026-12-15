#pragma once
#include "types.h"
#include "main/sub_oam_entries.h"

typedef struct UpperEntryRecord {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mEndMarker;
} UpperEntryRecord;

struct FrameSequenceRow;

struct FrameSequenceTable;

extern UpperEntryRecord *gUpperEntryRecordsPointer;
extern UpperEntryRecord gUpperEntryRecords[];
