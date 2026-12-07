#pragma once

#include "ov000/code_020986e0.h"
#include "types.h"

class UnkStruct_02126b90;

class UnkStruct_02126bf4 : public ReactiveObject {
public:
    virtual ~UnkStruct_02126bf4() {}
};

extern const TileBoundsRecord data_ov010_02121e44;
extern const TileBoundsRecord data_ov010_02121e50;
extern const TileBoundsRecord data_ov010_02121e5c;
extern const BoundsRect gFourthKindBoundsRect;
extern const ColliderParams gFourthKindColliderParams;
extern const BoundsRect gFifthKindBoundsRect;
extern const ColliderParams gFifthKindColliderParams;
extern UnkStruct_0201d9b8 gModelProjectilePlacement;
extern TileContact gModelProjectileContact;

UnkStruct_02126b90 *func_ov010_020e9310(void);

struct Unk02126b7c {
    /* 00 */ UnkStruct_02126b90 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

struct Unk02126be0 {
    /* 00 */ UnkStruct_02126bf4 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

UnkStruct_02126bf4 *func_ov010_020e933c(void);
