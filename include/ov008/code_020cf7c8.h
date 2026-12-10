#pragma once

#include "types.h"

struct WorldMapNodePosition;

typedef struct WorldPair {
    /* 00 */ s32 mFirstWorldIndex;
    /* 04 */ s32 mSecondWorldIndex;
    /* 08 */ s32 mBit;
} WorldPair;

extern WorldMapNodePosition *gCurrentBuildingPositions;

void SetLightAndMaterialFromTable(u32 tableIndex);
