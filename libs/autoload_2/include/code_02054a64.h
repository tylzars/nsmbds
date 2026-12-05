#pragma once

#include "types.h"
#include "code_01ffc9dc.h"
#include "code_02055710.h"
#include "code_0205339c.h"

#ifdef __cplusplus
extern "C" {
#endif

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

typedef struct Unk02054c94Flags {
    /* 00 */ u32 mUnk_00_0 : 6;
    /* 00 */ u32 mUnk_00_6 : 2;
    /* 00 */ u32 mUnk_00_8 : 24;
} Unk02054c94Flags;

typedef struct Unk02054c94 {
    /* 00 */ u8 mUnk_00[0x20];
    /* 20 */ Unk02054c94Flags **mUnk_20;
    /* 24 */ u8 mUnk_24[0x2c];
    /* 50 */ Vec3s16 mUnk_50;
    /* 56 */ u8 mUnk_56[0x32];
    /* 88 */ Vec3s16 mUnk_88;
    /* 8e */ Vec3s16 mUnk_8e;
} Unk02054c94;

typedef struct Unk020550e4Src {
    /* 00 */ u8 mUnk_00[0x26];
    /* 26 */ u16 mUnk_26;
} Unk020550e4Src;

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

typedef struct Unk02054f6c {
    /* 00 */ Unk020550e4Src *mUnk_00;
    /* 04 */ Unk02055298 *mUnk_04;
    /* 08 */ Unk020550e4 *mUnk_08;
    /* 0c */ Unk0205500c *mUnk_0c;
    /* 10 */ Unk02054fb4 *mUnk_10;
    /* 14 */ Unk02054f70 *mUnk_14;
} Unk02054f6c;

typedef struct Unk020553b0 {
    /* 00 */ u8 mUnk_00[0x78];
    /* 78 */ s32 mUnk_78;
} Unk020553b0;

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

void func_02054a64(s32 a, Vec3 *b, Vec3 *c);
void SPLUtil_TiltCoordinates(Vec3 *ptclPos, Vec3 *pos, Unk02054c94 *emtr);
void SPLEmitter_ComputeOrthogonalAxes(Unk02054c94 *emtr);
void SPLAnim_ChildAlpha(ParticleInstance *ptcl, Unk02054f6c *res, s32 lifeRate);
void SPLAnim_ChildScale(ParticleInstance *ptcl, Unk02054f6c *res, s32 lifeRate);
void SPLAnim_Texture(ParticleInstance *a, Unk02054f6c *b, s32 c);
void SPLAnim_Alpha(ParticleInstance *ptcl, Unk02054f6c *res, s32 lifeRate);
void SPLAnim_Color(ParticleInstance *a, Unk02054f6c *b, s32 c);
void SPLAnim_Scale(ParticleInstance *a, Unk02054f6c *b, s32 c);
void SPLBehavior_ApplyConvergence(Unk0205531c *a, ParticleInstance *b);
void SPLBehavior_ApplyCollisionPlane(ParticleBehaviorCollisionPlane *plane, ParticleInstance *ptcl, void *acc,
                                     Unk020553b0 *emtr);
void SPLBehavior_ApplySpin(Unk020554c8 *a, ParticleInstance *b);
void SPLBehavior_ApplyMagnet(Unk0205531c *a, ParticleInstance *b, Vec3 *c);
void SPLBehavior_ApplyRandom(Unk0205561c *a, ParticleInstance *b, Vec3 *c);
void SPLBehavior_ApplyGravity(Vec3s16 *a, void *b, Vec3 *c);

#ifdef __cplusplus
}
#endif
