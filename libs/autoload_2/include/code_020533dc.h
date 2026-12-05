#pragma once

#include "types.h"
#include "code_0205339c.h"
#include "code_02055710.h"

#ifdef __cplusplus
extern "C" {
#endif

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

typedef struct Unk020536b0Info {
    /* 00 */ u16 mUnk_00_0 : 3;
    /* 00 */ u16 mUnk_00_3 : 2;
    /* 00 */ u16 mUnk_00_5 : 1;
    /* 00 */ u16 mUnk_00_6 : 1;
    /* 00 */ u16 mUnk_00_7 : 9;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 mUnk_04[2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d[2];
    /* 0f */ u8 mUnk_0f;
} Unk020536b0Info;

typedef struct Unk020536b0Holder {
    /* 00 */ u8 mUnk_00[0x14];
    /* 14 */ Unk020536b0Info *mUnk_14;
} Unk020536b0Holder;

typedef struct Unk020536b0Owner {
    /* 00 */ u8 mUnk_00[0x14];
    /* 14 */ ParticleList mUnk_14;
    /* 20 */ Unk020536b0Holder *mUnk_20;
} Unk020536b0Owner;

typedef union Unk02053484 {
    /* 00 */ u32 mUnk_00;
    /* 00 */ MtxFx43 mUnk_00_m;
} Unk02053484;

void SPLUtil_RotateXYZ(s32 sinValue, s32 cosValue, MtxFx43 *mtx);
void func_02053484(s32 a, s32 b, Unk02053484 *c);
void SPLUtil_DrawXZPlane(s32 texCoordU, s32 texCoordV, s32 centerX, s32 centerZ);
void SPLUtil_DrawXYPlane(s32 texCoordU, s32 texCoordV, s32 centerX, s32 centerY);
void SPLEmitter_EmitChildren(ParticleInstance *ptcl, Unk020536b0Owner *emtr, ParticleList *list);

#ifdef __cplusplus
}
#endif
