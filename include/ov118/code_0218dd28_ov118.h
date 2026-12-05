#pragma once

#include "types.h"
#include "ov118/unk_types.h"

#pragma once

void ApplyNodeAngles(NNSG3dRS *a);
BOOL func_ov118_0218e264(void);
UnkStruct_0201325c *func_ov118_0218ecbc(void);
void DrawVertexStrip(u16 *bottomCoord, UnkStruct_02039208 *pos, UnkStruct_020391e8 *controlPoints,
                     UnkStruct_020391e8 *controlPointsEnd, UnkStruct_020391e8 *curvePoints);
void SetVertexCoord(u16 *outCoord, s32 value);

UnkStruct_0201325c *func_ov118_0218f7a0(void);
