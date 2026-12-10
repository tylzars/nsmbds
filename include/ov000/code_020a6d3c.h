#pragma once

#include "types.h"

class WorldObject;
class TileContact;

class TileMapView;
#include "code_01ffe8e0.h"

struct Unk020c70a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020c7010 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

extern Unk020c7010 data_ov000_020c7010[4];
extern Unk020c7010 data_ov000_020c7020[4];
extern Unk020c7010 data_ov000_020c7030[4];
extern Unk020c7010 data_ov000_020c7040[4];
extern s32 data_ov000_020c7050[6];
extern u16 data_ov000_020c7068[12];
extern Unk020c7010 data_ov000_020c7080[8];
extern Unk020c70a0 gCursorStepByDirection[4];
extern Unk020c70a0 gTestMasksByDirection[4];
extern Unk020c7010 data_ov000_020c70e0[8];
extern Unk020c7010 data_ov000_020c7100[13];
extern Unk020c7010 data_ov000_020c7134[13];
extern u16 data_ov000_020c7168[50];

struct Unk020a70a0 {
    void ProbeTilesInRect(u32 a, u8 b, s8 c, u8 d);
    /* 00 */ u8 pad_00[4];
    /* 04 */ WorldObject *mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

BOOL IsInFlaggedTileOrBelowLimit(s32 posX, s32 b, s32 *outY, s32 d);
u32 GetTileBitsAlongDirection(s32 startX, s32 b, s32 length, s32 directionIndex);
u32 GetTileBitsAlongSpan(u32 startX, s32 posY, s32 spanLength, u32 mask);
u32 GetSolidBitsAtPosition(s32 posX, s32 posY);
u32 GetTileBitsAtWrappedPos(u32 posX, s32 posY, u32 mask);
BOOL IsSolidOrInsideAnyBounds(u32 posX, s32 posY);
BOOL IsSolidAtWrappedPosition(s32 posX, s32 posY);
void NopAfterFogInit();
u32 GetSlopeClassForAngle(s16 a);
void SetCrawlTile(TileContact *tileContact, u16 column, u16 row);
void SetCrawlTileFromPosition(TileContact *tileContact, s32 posX, s32 posY);

class TileMapView;
extern "C" {
u32 GetCoinCount(s32 a);
}

extern const TopSlopeProfile gTopSlopeProfiles[19];
extern const s32 gSlopeClassScales[5];
extern const SlopeAngles gSlopeAnglesByShape[19];
extern const s32 gOffsetXByTileValue[6];
extern const s32 gSlopeAccelerationScales[19][2];
extern const s32 gSlopeBrakeScales[19][2];
extern const s32 gSlopeRunScales[19][6];
