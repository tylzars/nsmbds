#pragma once

#include "types.h"

struct Unk020a47a0;
class KoopaNew;

typedef void (KoopaNew::*Unk021388a8Fn)();

BOOL SetKoopaNewCurrentFunc(KoopaNew *boss, Unk021388a8Fn newFunc, s32 argument);

extern const Unk020a47a0 gHeadBoxSmall;
extern const Unk020a47a0 gHeadBoxLarge;
extern Unk021388a8Fn data_ov013_0213b748;
extern Unk021388a8Fn data_ov013_0213b788;
