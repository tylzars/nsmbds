#pragma once

#include "types.h"

#define TILE_VALUE_STRIKE_BLOCK 0x40000
// Tile value bits that make the top-tile test, unless the tile value field 0xf000 is 3, compare the tested cell against
// the previous position; with any of them set a passing test sets result bit 0x40000000, without them the request bit
// 0x40000000 is cleared.
#define TILE_VALUE_PREV_POSITION_CHECK_BITS 0x80000400
// Tile value bit that makes a strike use the break tables (gBreakTileValuesKind2 and gBreakVariantsKind2 in
// WriteTileAndBreakBlock; ResolveTileStrike clears the tile and starts a timed bump) instead of the strike tables.
#define TILE_VALUE_STRIKE_USES_BREAK_TABLE 0x80000
#define TILE_STRIKE_RESOLVE_MASK 0xc3f

typedef struct TileStrikeRecord {
    /* 00 */ s32 mStrikePosX;
    /* 04 */ s32 mStrikePosY;
    /* 08 */ u32 mStrikeTileBits;
} TileStrikeRecord;

extern "C" u32 ApplyNeighborSlopeRule(u32 tileValue, s32 positionInTile, u32 ruleIndex, u32 sideIndex);

// Shared by the ITCM block checks: the 0x100000 block flag, allowed by d unless the block needs 0x8000000 too.
static inline BOOL DoesRequestAllowTile(u32 tileValue, u32 requestFlags) {
    BOOL isBlockFlagAllowed;

    if (!(tileValue & 0x100000)) {
        isBlockFlagAllowed = FALSE;
    } else if (!(requestFlags & 0x2000000)) {
        isBlockFlagAllowed = FALSE;
    } else if ((tileValue & 0x100) && !(requestFlags & 0x8000000)) {
        isBlockFlagAllowed = FALSE;
    } else {
        isBlockFlagAllowed = TRUE;
    }
    return isBlockFlagAllowed;
}
