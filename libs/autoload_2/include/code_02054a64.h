#pragma once

#include "types.h"
#include "code_01ffc9dc.h"
#include "fixed12.h"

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
