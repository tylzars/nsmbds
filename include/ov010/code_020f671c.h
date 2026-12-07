#pragma once

#include "types.h"

struct TextureParams;
class UnkStruct_020391e8;
class UnkStruct_02039208;

struct ChainSegment {
    /* 00 */ s32 mLength;
    /* 04 */ u16 mAngle;
    /* 06 */ u8 pad_06[2];
};

extern UnkStruct_020391e8 gZeroTextureOffset;
extern const u8 data_ov010_021225b8[2];
extern const u8 data_ov010_021225bc[2];
extern const u8 data_ov010_021225c0[2];
extern const u8 data_ov010_021225c4[3][2];
extern const u8 data_ov010_021225cc[3][2];
extern const u8 data_ov010_021225d4[3][2][2];
extern const u8 data_ov010_021225e0[3][2][2];
extern const u8 data_ov010_021225ec[3][2][2];

void LoadPartQuadBarFiles(void);
void DrawSegmentChainAtPos(TextureParams *textureParams, UnkStruct_02039208 *pos, ChainSegment *segments,
                           ChainSegment *segmentsEnd, s32 squashAmount);
