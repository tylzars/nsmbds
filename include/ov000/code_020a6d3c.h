#pragma once

#include "types.h"

class WorldObject;
class TileContact;

class TileMapView;
#include "code_01ffe8e0.h"

struct DirectionValuePair {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct TilePair {
    /* 00 */ u16 mTileWhenFlagSet;
    /* 02 */ u16 mTileWhenFlagClear;
};

extern TilePair gRowPairHeadTilePairs[4];
extern TilePair gTileRunWriterPairHeadTilePairs[4];
extern TilePair gRowHeadTilePairs[4];
extern TilePair gTileRunWriterHeadTilePairs[4];
extern s32 gDoorEntranceResultByTileValue[6];
extern u16 gTilePairValues[12];
extern TilePair gRowPairTailTilePairs[8];
extern DirectionValuePair gCursorStepByDirection[4];
extern DirectionValuePair gTestMasksByDirection[4];
extern TilePair gRowTailTilePairs[8];
extern TilePair gColumnPairTailTilePairs[13];
extern TilePair gColumnTailTilePairs[13];
extern u16 gTileRunResultByKindAndSetIndex[50];

BOOL IsInFlaggedTileOrBelowLimit(s32 posX, s32 posY, s32 *outY, s32 tableIndex);
u32 GetTileBitsAlongDirection(s32 startX, s32 startY, s32 length, s32 directionIndex);
u32 GetTileBitsAlongSpan(u32 startX, s32 posY, s32 spanLength, u32 mask);
u32 GetSolidBitsAtPosition(s32 posX, s32 posY);
u32 GetTileBitsAtWrappedPos(u32 posX, s32 posY, u32 mask);
BOOL IsSolidOrInsideAnyBounds(u32 posX, s32 posY);
BOOL IsSolidAtWrappedPosition(s32 posX, s32 posY);
void NopAfterFogInit();
u32 GetSlopeClassForAngle(s16 angle);
void SetCrawlTile(TileContact *tileContact, u16 column, u16 row);
void SetCrawlTileFromPosition(TileContact *tileContact, s32 posX, s32 posY);

class TileMapView;
extern "C" {
u32 GetCoinCount(s32 slotIndex);
}

extern const TopSlopeProfile gTopSlopeProfiles[19];
extern const s32 gSlopeClassScales[5];
extern const SlopeAngles gSlopeAnglesByShape[19];
extern const s32 gOffsetXByTileValue[6];
extern const s32 gSlopeAccelerationScales[19][2];
extern const s32 gSlopeBrakeScales[19][2];
extern const s32 gSlopeRunScales[19][6];
