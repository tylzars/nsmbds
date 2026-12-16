#pragma once

#include "types.h"
#include "particle_system_2.h"
#include "particle_system_4.h"
#include "fixed12.h"
#include "fixed_vector_math_4.h"

#ifdef __cplusplus
extern "C" {
#endif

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
void RotateAroundFlagSelectedAxis(s32 a, s32 b, Unk02053484 *c);
void SPLUtil_DrawXZPlane(s32 texCoordU, s32 texCoordV, s32 centerX, s32 centerZ);
void SPLUtil_DrawXYPlane(s32 texCoordU, s32 texCoordV, s32 centerX, s32 centerY);
void SPLEmitter_EmitChildren(ParticleInstance *ptcl, Unk020536b0Owner *emtr, ParticleList *list);

#ifdef __cplusplus
}
#endif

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

typedef struct ParticleInstance ParticleInstance;
typedef struct ParticleEmitter ParticleEmitter;
typedef struct ParticleResource ParticleResource;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02055298 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
} Unk02055298;

typedef struct Unk020550e4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u16 mUnk_08_0 : 2;
    /* 08 */ u16 mUnk_08_2 : 1;
    /* 08 */ u16 mUnk_08_3 : 13;
} Unk020550e4;

typedef struct Unk0205500c {
    /* 00 */ u16 mUnk_00_0 : 5;
    /* 00 */ u16 mUnk_00_5 : 5;
    /* 00 */ u16 mUnk_00_10 : 5;
    /* 00 */ u16 mUnk_00_15 : 1;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
} Unk0205500c;

typedef struct Unk02054fb4 {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
} Unk02054fb4;

typedef struct Unk02054f70 {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ s16 mUnk_04;
} Unk02054f70;

typedef struct ParticleBehaviorCollisionPlane {
    /* 00 */ s32 mPlaneY;
    /* 04 */ s16 mBounceFactor;
    /* 06 */ u16 mMode : 2;
    /* 06 */ u16 mUnk_06_2 : 14;
} ParticleBehaviorCollisionPlane;

typedef struct Unk0205531c {
    /* 00 */ Vec3 mUnk_00;
    /* 0c */ s16 mUnk_0c;
} Unk0205531c;

typedef struct Unk020554c8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
} Unk020554c8;

typedef struct Unk0205561c {
    /* 00 */ Vec3s16 mUnk_00;
    /* 06 */ u16 mUnk_06;
} Unk0205561c;

void RotateVectorAroundYAxis(s32 a, Vec3 *b, Vec3 *c);
void SPLUtil_TiltCoordinates(Vec3 *ptclPos, Vec3 *pos, ParticleEmitter *emtr);
void SPLEmitter_ComputeOrthogonalAxes(ParticleEmitter *emtr);
void SPLAnim_ChildAlpha(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate);
void SPLAnim_ChildScale(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate);
void SPLAnim_Texture(ParticleInstance *a, ParticleResource *b, s32 c);
void SPLAnim_Alpha(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate);
void SPLAnim_Color(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate);
void SPLAnim_Scale(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate);
void SPLBehavior_ApplyConvergence(Unk0205531c *a, ParticleInstance *b);
void SPLBehavior_ApplyCollisionPlane(ParticleBehaviorCollisionPlane *plane, ParticleInstance *ptcl, void *acc,
                                     ParticleEmitter *emtr);
void SPLBehavior_ApplySpin(Unk020554c8 *a, ParticleInstance *b);
void SPLBehavior_ApplyMagnet(Unk0205531c *a, ParticleInstance *b, Vec3 *c);
void SPLBehavior_ApplyRandom(Unk0205561c *a, ParticleInstance *b, Vec3 *c);
void SPLBehavior_ApplyGravity(Vec3s16 *a, void *b, Vec3 *c);

#ifdef __cplusplus
}
#endif
