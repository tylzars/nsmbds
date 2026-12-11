#pragma once

#include "types.h"
#include "main/code_02012638.h"

class Vector;

class TileContact;
class TileMapView;

struct UndersideSlopeProfile {
    /* 00 */ s32 mLeftDepth;
    /* 04 */ s32 mDepthSlope;
    /* 08 */ s32 mUnk_08;
};

u32 GetTileValueAt(u32 coordColumn, u16 coordRow);
BOOL TrySetBestTileType(TileContact *tileContactPtr, s32 tileType);
BOOL TryGetTopBounds(TileContact *tileContactPtr, Vector *out);

class TileMapView;
extern "C" {
u32 GetCoinCount(s32 slotIndex);
}

extern const u8 gTileRankByKind[20];
extern const u8 gSlopeClassByShape[20];
extern const u8 gSlopeSideByShape[20];
extern const UndersideSlopeProfile gForcedUndersideProfiles[19];
extern const UndersideSlopeProfile gUndersideProfiles[19];
extern u8 data_020391e8[];
extern s32 gCurrentSlot;
