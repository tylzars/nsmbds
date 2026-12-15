#pragma once

#include "types.h"
#include "code_01ffc9dc.h"
#include "code_02055710.h"

typedef struct MtxFx43 MtxFx43;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk020539c4F {
    /* 00 */ u32 mUnk_00_0 : 4;
    /* 00 */ u32 mUnk_00_4 : 5;
    /* 00 */ u32 mUnk_00_9 : 1;
    /* 00 */ u32 mUnk_00_10 : 1;
    /* 00 */ u32 mUnk_00_11 : 1;
    /* 00 */ u32 mUnk_00_12 : 1;
    /* 00 */ u32 mUnk_00_13 : 1;
    /* 00 */ u32 mUnk_00_14 : 6;
    /* 00 */ u32 mUnk_00_20 : 1;
    /* 00 */ u32 mUnk_00_21 : 11;
} Unk020539c4F;

typedef struct Unk020539c4H {
    /* 00 */ Unk020539c4F mUnk_00;
    /* 04 */ u8 mUnk_04[0x22];
    /* 26 */ u16 mUnk_26;
    /* 28 */ u8 mUnk_28[0x10];
    /* 38 */ s16 mUnk_38;
    /* 3a */ s16 mUnk_3a;
    /* 3c */ u8 mUnk_3c[2];
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f[5];
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 mUnk_45;
    /* 46 */ u8 mUnk_46;
    /* 47 */ u8 mUnk_47[4];
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d[3];
    /* 50 */ u32 mUnk_50_0 : 5;
    /* 50 */ u32 mUnk_50_5 : 1;
    /* 50 */ u32 mUnk_50_6 : 26;
} Unk020539c4H;

typedef struct Unk020539c4B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04[4];
    /* 08 */ u16 mUnk_08_0 : 1;
    /* 08 */ u16 mUnk_08_1 : 15;
} Unk020539c4B;

typedef struct Unk020539c4D {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u32 mUnk_08_0 : 8;
    /* 08 */ u32 mUnk_08_8 : 8;
    /* 08 */ u32 mUnk_08_16 : 1;
    /* 08 */ u32 mUnk_08_17 : 15;
} Unk020539c4D;

typedef struct Unk020539c4R {
    /* 00 */ Unk020539c4H *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ Unk020539c4B *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ Unk020539c4D *mUnk_10;
} Unk020539c4R;

typedef struct Unk020539c4 {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ ParticleList mUnk_08;
    /* 14 */ ParticleList mUnk_14;
    /* 20 */ Unk020539c4R *mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ Vec3 mUnk_28;
    /* 34 */ Vec3 mUnk_34;
    /* 40 */ Vec3 mUnk_40;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ s16 mUnk_4e;
    /* 50 */ Vec3s16 mUnk_50;
    /* 56 */ u16 mUnk_56;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 mUnk_76[0xf];
    /* 85 */ u8 mUnk_85;
    /* 86 */ u8 mUnk_86[2];
    /* 88 */ Vec3s16 mUnk_88;
    /* 8e */ Vec3s16 mUnk_8e;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u16 mUnk_a0;
} Unk020539c4;

extern const s16 FX_SinCosTable_[];

void SPLEmitter_EmitParticles(Unk020539c4 *a, ParticleList *b, MtxFx43 *c);

#ifdef __cplusplus
}
#endif
