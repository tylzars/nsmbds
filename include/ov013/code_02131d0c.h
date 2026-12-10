#pragma once

#include "types.h"
#include "ov013/code_02130e58.h"

class KoopaNew;

struct HeapSizeByKind {
    /* 00 */ s32 mHeapSizeByKind[3];
};

struct HeadParticleIdPair {
    /* 00 */ u32 mFirstParticleId;
    /* 04 */ u32 mSecondParticleId;
};

void SetAttackRaised(s32 value);

extern const HeadParticleIdPair gHeadParticleIdsByKind[3];
