#pragma once

#include "types.h"
#include "ov013/code_02130e58.h"

class UnkStruct_02039208;
class UnkStruct_021388a8;

struct Unk0213b414 {
    /* 00 */ s32 mUnk_00[2];
};

struct Unk0213b498 {
    /* 00 */ s32 mUnk_00[3];
};

typedef void (UnkStruct_021388a8::*Unk021388a8FnA)(UnkStruct_02039208 *);

void AddModelProjectileWithRotation(s32 a, UnkStruct_02039208 *b, s32 c, s32 d, UnkStruct_02039208 *e, s32 f);

extern Unk021388a8Fn data_ov013_0213b720;
extern Unk021388a8Fn data_ov013_0213b790;
extern Unk021388a8FnA data_ov013_0213b708;
extern Unk021388a8FnA data_ov013_0213b7c8;
extern Unk021388a8Fn data_ov013_0213b918;
extern Unk021388a8Fn data_ov013_0213b920;
extern Unk021388a8Fn data_ov013_0213b930;
extern Unk021388a8Fn data_ov013_0213b938;
extern Unk021388a8Fn data_ov013_0213b960;
extern Unk021388a8Fn data_ov013_0213b968;
extern Unk021388a8Fn data_ov013_0213b970;
extern Unk021388a8Fn data_ov013_0213b978;
extern Unk021388a8Fn data_ov013_0213b998;
