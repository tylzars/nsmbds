#pragma once

#include "types.h"
#include "ov042/code_0214b39c.h"

struct Unk0214c758B {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0214c758C {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
};

struct Unk0214c758A {
    /* 000 */ u8 pad_000[0x83c];
    /* 83c */ Unk0214c758B mUnk_83c;
    /* 84c */ Unk0214c758C mUnk_84c;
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
