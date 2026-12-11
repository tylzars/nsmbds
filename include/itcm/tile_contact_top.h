#pragma once

#include "types.h"

#define TILE_VALUE_STRIKE_BLOCK 0x40000
#define TILE_STRIKE_RESOLVE_MASK 0xc3f

typedef struct TileStrikeRecord {
    /* 00 */ s32 mStrikePosX;
    /* 04 */ s32 mStrikePosY;
    /* 08 */ u32 mStrikeTileBits;
} TileStrikeRecord;

extern "C" u32 ApplyNeighborSlopeRule(u32 tileValue, s32 positionInTile, u32 ruleIndex, u32 sideIndex);

// Shared by the ITCM block checks: the 0x100000 block flag, allowed by d unless the block needs 0x8000000 too.
static inline BOOL func_01ffe0e4_inline(u32 j, u32 d) {
    BOOL s;

    if (!(j & 0x100000)) {
        s = FALSE;
    } else if (!(d & 0x2000000)) {
        s = FALSE;
    } else if ((j & 0x100) && !(d & 0x8000000)) {
        s = FALSE;
    } else {
        s = TRUE;
    }
    return s;
}
