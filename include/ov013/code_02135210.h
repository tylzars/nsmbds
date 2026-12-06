#pragma once

#include "types.h"
#include "ov013/code_02130e58.h"

class UnkStruct_02039208;
class KoopaNew;

struct Unk0213b414 {
    /* 00 */ s32 mUnk_00[2];
};

struct Unk0213b498 {
    /* 00 */ s32 mUnk_00[3];
};

typedef void (KoopaNew::*Unk021388a8FnA)(UnkStruct_02039208 *);

void AddModelProjectileWithRotation(s32 a, UnkStruct_02039208 *b, s32 c, s32 d, UnkStruct_02039208 *e, s32 f);

