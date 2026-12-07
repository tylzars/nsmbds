#pragma once

#include "types.h"
#include "ov042/code_0214b39c.h"



struct Unk0214c758A {
    /* 000 */ u8 pad_000[0x83c];
    /* 83c */ Vector mUnk_83c;
    /* 84c */ Rotation mUnk_84c;
};

extern const u8 gTransientInitByteByTileValue[4];
extern const s16 gPushVelocityXByFacing[2];
extern const TileBoundsRecord gBombheiUndersideBounds;
extern const TileBoundsRecord gBombheiTopBounds;
extern const TileBoundsRecord gBombheiSideBounds;
extern const s32 gStartVelocityXByKind[4];
extern const s32 gStartVelocityYByKind[4];
extern const ColliderParams gBombheiColliderParams;
extern const u16 gExplosionTileOffsets[18];
