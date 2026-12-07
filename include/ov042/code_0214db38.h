#pragma once

#include "types.h"
#include "ov042/code_0214b39c.h"

BOOL LoadBombheiFiles();
Process *CreateBombhei();

extern const s16 gMoveVelocityXByFacing[2];
extern const s16 gYawPerCallByFacing[2];
