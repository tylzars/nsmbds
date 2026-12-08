#pragma once

#include "types.h"

struct NNSG3dRS;
class Process;
class PlaneVector;
class Vector;

#pragma once

void ApplyNodeAngles(NNSG3dRS *a);
BOOL LoadWTurntableNsbmd(void);
Process *func_ov118_0218ecbc(void);
void DrawVertexStrip(u16 *bottomCoord, Vector *pos, PlaneVector *controlPoints, PlaneVector *controlPointsEnd,
                     PlaneVector *curvePoints);
void SetVertexCoord(u16 *outCoord, s32 value);

Process *CreateDippingSurface(void);
