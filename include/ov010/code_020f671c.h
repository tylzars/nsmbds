#pragma once

#include "types.h"

struct TextureParams;
class PlaneVector;
class Vector;

struct ChainSegment {
    /* 00 */ s32 mLength;
    /* 04 */ u16 mAngle;
    /* 06 */ u8 pad_06[2];
};

extern PlaneVector gZeroTextureOffset;
extern const u8 gSingleFirstKind0ParamIndices[2];
extern const u8 gSingleLastKind0ParamIndices[2];
extern const u8 gSingleMiddleParamIndices[2];
extern const u8 gDoubleLastKind2ParamIndices[3][2];
extern const u8 gDoubleFirstKind2ParamIndices[3][2];
extern const u8 gDoubleLastKind0ParamIndices[3][2][2];
extern const u8 gDoubleFirstKind0ParamIndices[3][2][2];
extern const u8 gDoubleMiddleParamIndices[3][2][2];

void LoadPartQuadBarFiles(void);
void DrawSegmentChainAtPos(TextureParams *textureParams, Vector *pos, ChainSegment *segments, ChainSegment *segmentsEnd,
                           s32 squashAmount);
