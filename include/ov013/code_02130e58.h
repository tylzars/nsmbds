#pragma once

#include "types.h"

struct ColliderParams;
class KoopaNew;

typedef void (KoopaNew::*Unk021388a8Fn)();

BOOL SetKoopaNewCurrentFunc(KoopaNew *boss, Unk021388a8Fn newFunc, s32 argument);

extern const ColliderParams gHeadBoxSmall;
extern const ColliderParams gHeadBoxLarge;
