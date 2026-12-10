#pragma once

#include "main/code_02013c00.h"
#include "types.h"

struct ShootLaunch {
    /* 00 */ s32 mSpeed;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mAngleX;
    /* 0a */ s16 mAngleY;
    /* 0c */ s16 mUnk_0c;
};

extern const s32 gTargetSpeedByFacingTable[];

void StartShootFlightAction(SlotPlayer *object, ShootLaunch *actionArgument);
