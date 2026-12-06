#include "main/code_0200aed8.h"
#include "main/code_020018ec.h"
#include "main/code_02007f70.h"
#include "main/code_02009560.h"
#include "main/code_0200bed4.h"
#include "main/code_0200ce10.h"

void func_0200b8a4(Unk0200ace4 *a, Unk0200ace4 *b) {
    b->mUnk_00 = a->mUnk_00;
    b->mUnk_04 = a->mUnk_04;
    b->mUnk_08 = a->mUnk_08;
    b->mUnk_0c = a->mUnk_0c;
}

void ClearFileTableLoadedFlags(void) {
    s32 i;

    for (i = 0; i < 28; i++) {
        data_ov011_0212f62c[i].mUnk_04 = 0;
    }
}

void LoadFileTableToObjVramOnce(s32 index) {
    if (data_ov011_0212f62c[index].mUnk_04 == 0) {
        LoadFileTableToObjVram(data_ov011_0212f62c[index].mUnk_00);
        data_ov011_0212f62c[index].mUnk_04 = 1;
    }
}

void LoadFileTableToObjVram(Unk0200b758 *table) {
    u32 offset;
    u32 loadedSize;

    offset = data_02087700;
    if (table->mUnk_00 != 0x7a5) {
        do {
            if (offset < 0x20000) {
                loadedSize = LoadCompressedFileInto(table->mUnk_00, (void *) (offset + 0x6400000));
                RefreshTileIndicesForOffset(table, offset >> 7);
            }
            table++;
            offset += loadedSize;
        } while (table->mUnk_00 != 0x7a5);
    }
    data_02087700 = offset;
}

void RefreshTileIndicesForOffset(Unk0200b758 *record, s32 newOffset) {
    OamSourceEntry **tables;
    u32 tableCount;
    OamSourceEntry *entry;
    u32 i;
    s32 oldOffset;
    tableCount = record->mUnk_08;
    tables = record->mUnk_04;
    oldOffset = record->mUnk_0c;
    for (i = 0; i < tableCount; i++, tables++) {
        entry = *tables;
        while (1) {
            entry->mT = entry->mT + (newOffset - oldOffset);
            if (entry->mUnk_06 & 0x8000) {
                break;
            }
            entry++;
        }
    }

    record->mUnk_0c = newOffset;
}

void LoadFileTableByIndex(s32 index) {
    LoadFileTableEntries(data_ov011_0212f62c[index].mUnk_00);
}

void LoadFileTableEntries(Unk0200b758 *table) {
    if (table->mUnk_00 != 0x7a5) {
        do {
            func_02009c64(table->mUnk_00, 1);
            table++;
        } while (table->mUnk_00 != 0x7a5);
    }
}

void WriteDecimalDigitTiles(OamSourceEntry *entries, OamSourceEntry **digitEntries, s32 value, s32 digitCount,
                            u32 flags) {
    s32 i;
    s32 divisor;
    s32 suppressZero;
    s32 maxValue;
    s32 digit;
    u16 entryWord;

    divisor = 1;
    maxValue = 9;
    suppressZero = 0;
    if (flags & 2) {
        suppressZero = 1;
    }
    for (i = 1; i < digitCount; i++) {
        divisor *= 10;
        maxValue = maxValue * 10 + 9;
    }
    if (value > maxValue) {
        value = maxValue;
    }
    i = digitCount - 1;
    if (i < 0) {
        return;
    }
    do {
        digit = value / divisor;
        if (digit != 0) {
            suppressZero = 0;
        }
        if (i == 0) {
            suppressZero = 0;
        }
        if (suppressZero != 0) {
            entries[i].mUnk_06 &= 0xff00;
            entries[i].mUnk_06 |= 1;
            if (flags & 1) {
                entries[i + digitCount].mUnk_06 &= 0xff00;
                entries[i + digitCount].mUnk_06 |= 1;
            }
        } else {
            entryWord = (u16) (entries[i].mUnk_04h & ~0x3ff) | (digitEntries[digit]->mUnk_04h & 0x3ff);
            entries[i].mUnk_06 &= 0xff00;
            entries[i].mUnk_04h = entryWord;
            if (flags & 1) {
                entries[i + digitCount].mUnk_06 &= 0xff00;
                entries[i + digitCount].mUnk_04h = entryWord;
            }
        }
        value -= digit * divisor;
        divisor /= 10;
        i--;
    } while (i >= 0);
}

void UnkStruct_0200b39c::SetupEntryTable(void *tables, s32 choice, u8 flags, s32 rate, u16 startIndex) {
    Unk0200b510A *p;

    p = (Unk0200b510A *) tables + choice;
    mTable = ((Unk0200b510A *) tables)[choice].mTable;
    if (rate < 0) {
        flags |= 4;
        rate = -rate;
    }
    mFlags = flags;
    mEntryRemainingPerCall = rate;
    mTableChoice = choice;
    mTableCount = p->mTableCount;
    if (startIndex >= mTableCount) {
        startIndex = mTableCount - 1;
    }
    mTableIndex = startIndex;
    mEntryRemaining = mTable->mFrameCount << 12;
}

s32 UnkStruct_0200b39c::AdvanceEntryTable() {
    s32 r;

    r = 0;
    mEntryRemaining -= mEntryRemainingPerCall;
    if (mEntryRemaining <= 0) {
        if (mFlags & 4) {
            mTableIndex--;
            if (mTableIndex == 0xffff) {
                if (mFlags & 2) {
                    mTableIndex = 0;
                    r = 1;
                } else {
                    mTableIndex = mTableCount - 1;
                }
            }
        } else {
            mTableIndex++;
            if (mTableIndex >= mTableCount) {
                if (mFlags & 2) {
                    mTableIndex = mTableCount - 1;
                    r = 1;
                } else {
                    mTableIndex = 0;
                }
            }
        }
        mEntryRemaining = mTable[mTableIndex].mFrameCount << 12;
    }
    return r;
}

void UnkStruct_0200b39c::func_0200b3f4(s32 a, s32 b, u8 c, u8 d, u8 e, UnkStruct_020391e8 *f, u16 g, void *h, u8 i) {
    AddMainOamEntriesScrolled(mTable[mTableIndex].mUnk_00, a, b, c, d, e, f, g, (RotationCenter *) h, i);
}

void UnkStruct_0200b39c::func_0200b39c(s32 a, s32 b, s32 c, u8 d, u8 e, UnkStruct_020391e8 *f, u16 g, void *h, u8 i) {
    AddSubOamEntriesWithScale(mTable[mTableIndex].mUnk_00, a, b, c, d, e, (s32 *) f, g, (RotationCenter *) h, i);
}
