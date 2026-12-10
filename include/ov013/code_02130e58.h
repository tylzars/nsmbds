#pragma once

#include "types.h"

struct ColliderParams;
class KoopaNew;

typedef void (KoopaNew::*KoopaNewVoidNoArgFn)();
typedef BOOL (KoopaNew::*KoopaNewCurrentFn)(s32);

BOOL SetKoopaNewCurrentFunc(KoopaNew *boss, KoopaNewCurrentFn newFunc, s32 argument);

extern const ColliderParams gHeadBoxSmall;
extern const ColliderParams gHeadBoxLarge;
