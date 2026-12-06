#pragma once

#include "types.h"

struct Unk0212a86c;
class UnkStruct_020391e8;
class UnkStruct_02039208;

struct ChainSegment {
    /* 00 */ s32 mLength;
    /* 04 */ u16 mAngle;
    /* 06 */ u8 pad_06[2];
};

extern UnkStruct_020391e8 gZeroTexOffset;
extern u8 data_ov010_021225b8[];
extern u8 data_ov010_021225bc[];
extern u8 data_ov010_021225c0[];
extern u8 data_ov010_021225c4[][2];
extern u8 data_ov010_021225cc[][2];
extern u8 data_ov010_021225d4[][2][2];
extern u8 data_ov010_021225e0[][2][2];
extern u8 data_ov010_021225ec[][2][2];

void LoadPartQuadBarFiles(void);
void DrawSegmentChainAtPos(Unk0212a86c *texParams, UnkStruct_02039208 *pos, ChainSegment *segments,
                           ChainSegment *segmentsEnd, s32 squashAmount);
