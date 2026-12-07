#pragma once

#include "types.h"
#include "main/code_02012638.h"

class Vector;

class TileMapView;

struct UndersideSlopeProfile {
    /* 00 */ s32 mLeftDepth;
    /* 04 */ s32 mDepthSlope;
    /* 08 */ s32 mUnk_08;
};

struct Unk020c2abc {
    /* 00 */ s32 mLeftDepth;
    /* 04 */ s32 mDepthSlope;
    /* 08 */ s32 mUnk_08;
};

u32 GetTileValueAt(u32 coordColumn, u16 coordRow);
s32 TrySetBestTileType(void *a, s32 b);
BOOL TryGetTopBounds(void *a, Vector *b);

class TileMapView;
extern "C" {
u32 GetCoinCount(s32 a);
}

extern const u8 gTileRankByKind[20];
extern const u8 gSlopeClassByShape[20];
extern const u8 gSlopeSideByShape[20];
extern const UndersideSlopeProfile gForcedUndersideProfiles[19];
extern const Unk020c2abc gUndersideProfiles[19];
extern u8 data_020391e8[];
extern s32 data_02085a84;
extern s32 gCurrentSlot;
