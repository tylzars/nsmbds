#include "particle_system_5.h"
#include "autoload_3/root_list_and_random_state.h"
#include "fixed_vector_math_4.h"

u16 RectTableGetCount(RectTable *table) {
    return table->mUnk_06;
}

s32 RectTableFindContaining(RectTable *table, s32 pointX, s32 pointY) {
    s32 i;
    Unk02055a0cEntry *d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;

    d = table->mUnk_08;
    for (i = 0; i < RectTableGetCount(table); i++, d++) {
        e = GetLayoutAxisStartX(d->mUnk_00, d->mUnk_04);
        f = GetLayoutAxisStartY(d->mUnk_02, d->mUnk_05);
        g = e + d->mUnk_04;
        h = f + d->mUnk_05;
        if (e <= pointX && pointX <= g && f <= pointY && pointY <= h) {
            return i;
        }
    }
    return -1;
}

u16 GetLayoutEntryRecordCount(Unk02055978 *a, s32 b) {
    return ((u16 *) ((u8 *) a + a->mUnk_08 + b * 6))[2];
}

void *GetLayoutEntryFirstRecord(Unk02055978 *a, s32 b) {
    return (u8 *) a + a->mUnk_0c + ((u16 *) ((u8 *) a + a->mUnk_08 + b * 6))[1] * 12;
}

void *GetLayoutObjData(Unk02055978 *a) {
    return (u8 *) a + a->mUnk_10;
}

u32 GetLayoutObjDataSize(Unk02055978 *a) {
    return a->mUnk_14;
}

void *GetLayoutEntry(Unk02055978 *a, s32 b) {
    return (u8 *) a + a->mUnk_08 + b * 6;
}

u32 ComputeLayoutDispcntBits(Unk02055978 *a) {
    if (a->mUnk_04 < 0x101) {
        return 0x10;
    }
    return (a->mUnk_18 << 20) | 0x10;
}

s32 GetLayoutAxisStartX(Unk02055930 axis, s32 size) {
    switch (axis.mUnk_0c) {
        case 1:
            return axis.mUnk_00 - (size + 1) / 2;
        case 2:
            return axis.mUnk_00 - size;
    }
    return axis.mUnk_00;
}

s32 GetLayoutAxisStartY(Unk02055930 axis, s32 size) {
    switch (axis.mUnk_0c) {
        case 1:
            return axis.mUnk_00 - (size + 1) / 2;
        case 2:
            return axis.mUnk_00 - size;
    }
    return axis.mUnk_00;
}

void SPLRandom_VecFx32(Vec3 *vec) {
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    vec->x = gParticleRandomState >> 8;
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    vec->y = gParticleRandomState >> 8;
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    vec->z = gParticleRandomState >> 8;
    VEC_Normalize(vec, vec);
}

void SPLRandom_VecFx32_XY(Vec3 *vec) {
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    vec->x = gParticleRandomState >> 8;
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    vec->y = gParticleRandomState >> 8;
    vec->z = 0;
    VEC_Normalize(vec, vec);
}
