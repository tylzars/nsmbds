#pragma once

#include "ov000/code_020986e0.h"
#include "types.h"
#include "autoload_2/code_0204c568.h"

class CountdownTimer;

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
extern LineAttachment gModelProjectilePlacement;
extern TileContact gModelProjectileContact;

CountdownTimer *CreateCountdownTimer(void);

struct Unk02126b7c {
    /* 00 */ CountdownTimer *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

struct Unk02126be0 {
    /* 00 */ UnkStruct_02126bf4 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

UnkStruct_02126bf4 *func_ov010_020e933c(void);
