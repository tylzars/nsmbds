#pragma once

#include "types.h"
#include "main/file_slot.h"

struct OamSourceEntry;

struct Unk02055978;
class PlaneVector;

class Vector;

struct CopyableS16Point {
    /* 0 */ s16 x;
    /* 2 */ s16 y;

    CopyableS16Point() {}
    CopyableS16Point(const CopyableS16Point &a) {
        x = a.x;
        y = a.y;
    }
    ~CopyableS16Point() {}
};

#define LAYOUT_ENTRY_X_MODE_NO_SHIFT 0
#define LAYOUT_ENTRY_X_MODE_SHIFT_BY_HALF_SIZE 1
#define LAYOUT_ENTRY_X_MODE_SHIFT_BY_SIZE 2

#define LAYOUT_ENTRY_Y_MODE_NO_SHIFT 0
#define LAYOUT_ENTRY_Y_MODE_SHIFT_BY_HALF_SIZE 1
#define LAYOUT_ENTRY_Y_MODE_SHIFT_BY_SIZE 2

struct LayoutEntry {
    /* 0 */ s16 mX : 12;
    /* 0 */ u16 mXMode : 2;
    /* 2 */ s16 mY : 12;
    /* 2 */ u16 mYMode : 2;
    /* 4 */ u32 mUnk_04;
};

struct LayoutFile {
    /* 0 */ u8 pad_0[8];
    /* 8 */ LayoutEntry mEntries[1];
};

struct LayoutOamRecord {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
    /* 8 */ u16 mUnk_08;
};

struct Unk02039774 {
    /* 00 */ const OamSourceEntry *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct EntryTablePair {
    /* 00 */ const Unk02039774 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ const Unk02039774 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

extern EntryTablePair gAnimationTables;
extern OamSourceEntry *gSubScreenEntryLists[7];

void SetSecondLayoutSet(Unk02055978 *layoutBncdFile, LayoutFile *layoutFile, void *rectTable);
void GetFirstLayoutEntryPos(CopyableS16Point *out, s32 idx);
void AddMainOamEntriesAtEntryPos(s32 idx, void *sourceEntries, s32 flags, u8 addend, u8 listRecordIndex, s32 scale,
                                 u16 angle, void *rotationCenter, u8 optionBits, s32 dx, s32 dy);
void AddSubOamEntriesAtEntryPos(s32 idx, void *sourceEntries, s32 flags, u8 addend, u8 listRecordIndex, s32 scale,
                                u16 angle, void *rotationCenter, u8 stopBits, s32 dx, s32 dy);
void AddOamEntriesForLayoutEntry(LayoutEntry *layoutEntry, LayoutEntry *alternateEntry, s32 useSubScreen,
                                 PlaneVector *scale, u16 angle, s32 dx, s32 dy, u8 addend, s32 flags);
