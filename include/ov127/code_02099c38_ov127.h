#pragma once

#include "types.h"

struct OamSourceEntry;
struct Unk020247c8;

struct Unk02099f14A {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

struct Unk02099f14B {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

void DrawEachEntryOnLowerWithMatrix(OamSourceEntry *entries, s32 column, s32 row, void *matrix);
s32 CopyEntriesWithTileOffset(OamSourceEntry *sourceEntries, OamSourceEntry *destEntries, s32 tileOffset);
void DrawEntriesOnLower(void *entries, s32 column, s32 row, s32 paletteBank, s32 priority);
void DrawMatrixEntryOnLower(void *entry, s32 column, s32 row, s32 paletteBank, s32 priority, void *matrix);
void DrawMatrixEntryOnLowerAsIs(void *entry, s32 column, s32 row, void *matrix);
void DrawEntriesOnUpper(void *entries, s32 column, s32 row, s32 paletteBank, s32 priority);
Unk020247c8 *DrawScaledEntryOnUpper(void *entry, s32 column, s32 row, s32 paletteBank, s32 priority, s32 scale,
                                    u16 angle);
void DrawMatrixEntryOnUpper(void *entry, s32 column, s32 row, s32 paletteBank, s32 priority, void *matrix);
void DrawMatrixEntryOnUpperAsIs(void *entry, s32 column, s32 row, void *matrix);
void DrawEntriesOnBoth(void *entries, s32 column, s32 row, s32 paletteBank, s32 priority);
Unk020247c8 *DrawScaledEntryByRow(void *entry, s32 column, s32 row, s32 paletteBank, s32 priority, s32 scale,
                                  u16 angle);
void DrawMatrixEntryOnBoth(void *entry, s32 column, s32 row, s32 paletteBank, s32 priority, void *matrix);
void DrawMatrixEntryOnBothPaletteOnly(void *entry, s32 column, s32 row, s32 paletteBank, void *matrix);
void DrawMatrixEntryOnBothAsIs(void *entry, s32 column, s32 row, void *matrix);
void ClearBgScrolls(void);
void DisableAllVramBanks(void);
void DrawTouchButtons(void);
void AdvanceTouchButtons(void);
void ClearTileSlotInUse(s32 screen, s16 slot);
void SetTileSlotInUse(s32 screen, s32 slot);
BOOL IsTileSlotInUse(s32 screen, s32 slot);
