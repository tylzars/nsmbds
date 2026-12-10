#pragma once

#include "types.h"

struct ColliderParams;
class KoopaNew;

typedef void (KoopaNew::*KoopaNewVoidNoArgFn)();
typedef BOOL (KoopaNew::*Unk021388a8FnB)(s32);

BOOL SetKoopaNewCurrentFunc(KoopaNew *boss, Unk021388a8FnB newFunc, s32 argument);

extern const ColliderParams gHeadBoxSmall;
extern const ColliderParams gHeadBoxLarge;
