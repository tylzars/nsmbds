#pragma once

#include "types.h"
#include "particle_system_4.h"
#include "fixed_vector_math_4.h"
#include "fixed12.h"

typedef struct MtxFx43 MtxFx43;
typedef struct SPLManager SPLManager;
typedef struct ParticleEmitter ParticleEmitter;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateSoundPlayers(void);
s32 LoadSoundGroupWithCharacterGroups(s32 a);
s32 LoadSoundGroupUnlessCurrent(s32 a);
void RestoreSoundHeapState(void);
void RestoreSoundHeapStateBy(s32 a);
void RestoreSoundHeapBaseState(void);
void InitFileSoundState(void);
s32 LoadSeqAndSaveHeapState(s32 a);
void CreateCaptureThreadAndStartEffect(void *a, s32 b);
void InitSoundArcOnMemoryAndSlots(u8 *a);
void InitSoundFromFileArchive(void);
void InitSoundAndCreateHeap(void *a, s32 b);
void EmitParticlesFromManagerList(SPLManager *a, ParticleEmitter *b);
ParticleEmitter *SPLManager_CreateEmitterWithCallback(SPLManager *mgr, s32 resourceId, Vec3 *pos, void *param,
                                                      void (*initCallback)(ParticleEmitter *, void *));
ParticleEmitter *SPLManager_CreateEmitter(SPLManager *mgr, s32 resourceId, Vec3 *pos);
void SPLManager_Draw(SPLManager *mgr, MtxFx43 *viewMatrix);

#ifdef __cplusplus
}
#endif

typedef struct MtxFx43 MtxFx43;

#ifdef __cplusplus
extern "C" {
#endif

struct ParticleEmitter;

typedef struct Unk0204f4e0L {
    /* 00 */ struct ParticleEmitter *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct ParticleEmitter *mUnk_08;
} Unk0204f4e0L;

typedef struct Unk0204f4e0H {
    /* 00 */ u32 mUnk_0a : 4;
    /* 00 */ u32 mUnk_t : 2;
    /* 00 */ u32 mUnk_p : 2;
    /* 00 */ u32 mUnk_b8 : 1;
    /* 00 */ u32 mUnk_b9 : 1;
    /* 00 */ u32 mUnk_b10 : 1;
    /* 00 */ u32 mUnk_b11 : 1;
    /* 00 */ u32 mUnk_0c : 2;
    /* 00 */ u32 mUnk_b14 : 1;
    /* 00 */ u32 mUnk_b15 : 1;
    /* 00 */ u32 mUnk_b16 : 1;
    /* 00 */ u32 mUnk_g : 2;
    /* 00 */ u32 mUnk_b19 : 1;
    /* 00 */ u32 mUnk_b20 : 1;
    /* 00 */ u32 mUnk_b21 : 1;
    /* 00 */ u32 mUnk_b22 : 1;
    /* 00 */ u32 mUnk_b23 : 1;
    /* 00 */ u32 mUnk_b24 : 1;
    /* 00 */ u32 mUnk_b25 : 1;
    /* 00 */ u32 mUnk_b26 : 1;
    /* 00 */ u32 mUnk_b27 : 1;
    /* 00 */ u32 mUnk_b28 : 1;
    /* 00 */ u32 mUnk_b29 : 1;
    /* 00 */ u32 mUnk_r : 2;
} Unk0204f4e0H;

typedef struct Unk0204f4e0S {
    /* 00 */ u32 mUnk_0a : 24;
    /* 00 */ u32 mUnk_0d : 2;
    /* 00 */ u32 mUnk_0e : 2;
    /* 00 */ u32 mUnk_0f : 3;
    /* 00 */ u32 mUnk_0c : 1;
} Unk0204f4e0S;

typedef struct Unk0204f4e0R {
    /* 00 */ Unk0204f4e0H mUnk_00;
    /* 04 */ Vec3 mUnk_04;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 mUnk_38[4];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e[2];
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42;
    /* 44 */ u8 mUnk_44[4];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 mUnk_49;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ Unk0204f4e0S mUnk_4c;
    /* 50 */ u32 mUnk_50_a : 1;
    /* 50 */ u32 mUnk_50_b : 1;
    /* 50 */ u32 mUnk_50_c : 30;
    /* 54 */ s16 mUnk_54;
    /* 56 */ s16 mUnk_56;
    /* 58 */ u8 mUnk_58[4];
    /* 5c */ u16 mUnk_5c;
} Unk0204f4e0R;

typedef struct Unk0204f4e0A {
    /* 00 */ u16 mUnk_0a : 7;
    /* 00 */ u16 mUnk_0b : 2;
    /* 00 */ u16 mUnk_0c : 2;
    /* 00 */ u16 mUnk_0d : 1;
    /* 00 */ u16 mUnk_0e : 4;
    /* 02 */ u8 mUnk_02[2];
    /* 04 */ s16 mUnk_04;
    /* 06 */ u8 mUnk_06[9];
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u32 mUnk_10_a : 2;
    /* 10 */ u32 mUnk_10_b : 2;
    /* 10 */ u32 mUnk_10_c : 1;
    /* 10 */ u32 mUnk_10_d : 1;
    /* 10 */ u32 mUnk_10_e : 1;
    /* 10 */ u32 mUnk_10_f : 25;
} Unk0204f4e0A;

typedef struct ParticleResource {
    /* 00 */ Unk0204f4e0R *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ Unk0204f4e0A *mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ u16 mUnk_1c;
} ParticleResource;

typedef struct ParticleTextureParam {
    /* 00 */ u32 mFormat : 4;
    /* 00 */ u32 mSizeS : 4;
    /* 00 */ u32 mSizeT : 4;
    /* 00 */ u32 mWrapS : 2;
    /* 00 */ u32 mWrapT : 2;
    /* 00 */ u32 mColor0Transparent : 1;
    /* 00 */ u32 mSharesTexture : 1;
    /* 00 */ u32 mSharedTextureIndex : 8;
    /* 00 */ u32 mUnk_i : 6;
} ParticleTextureParam;

typedef struct ParticleTextureHeader {
    /* 00 */ s32 mUnk_00;
    /* 04 */ ParticleTextureParam mImageParam;
    /* 08 */ s32 mTextureSize;
    /* 0c */ s32 mPaletteOffset;
    /* 10 */ s32 mPaletteSize;
    /* 14 */ u8 mUnk_14[8];
    /* 1c */ s32 mBlockSize;
} ParticleTextureHeader;

typedef struct ParticleTexture {
    /* 00 */ ParticleTextureHeader *mHeader;
    /* 04 */ s32 mTextureVramAddr;
    /* 08 */ s32 mPaletteVramAddr;
    /* 0c */ ParticleTextureParam mParam;
    /* 10 */ u16 mWidth;
    /* 12 */ u16 mHeight;
} ParticleTexture;

typedef struct ParticleFileHeader {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u16 mResCount;
    /* 0a */ u16 mTexCount;
} ParticleFileHeader;

typedef struct ParticleEmitter {
    /* 00 */ struct ParticleEmitter *mUnk_00;
    /* 04 */ struct ParticleEmitter *mUnk_04;
    /* 08 */ ParticleInstance *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[4];
    /* 14 */ ParticleInstance *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[4];
    /* 20 */ ParticleResource *mUnk_20;
    union {
        /* 24 */ u32 mUnk_24;
        struct {
            /* 24 */ u32 mUnk_24_a : 1;
            /* 24 */ u32 mUnk_24_b : 1;
            /* 24 */ u32 mUnk_24_c : 1;
            /* 24 */ u32 mUnk_24_d : 1;
            /* 24 */ u32 mUnk_24_e : 1;
            /* 24 */ u32 mUnk_24_f : 27;
        };
    };
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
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
    /* 76 */ u16 mUnk_76;
    /* 78 */ u32 mUnk_78;
    /* 7c */ s16 mUnk_7c;
    /* 7e */ s16 mUnk_7e;
    /* 80 */ s16 mUnk_80;
    /* 82 */ s16 mUnk_82;
    union {
        struct {
            /* 84 */ u8 mUnk_84;
            /* 85 */ u8 mUnk_85;
        };
        struct {
            /* 84 */ u32 mUnk_84_a : 16;
            /* 84 */ u32 mUnk_84_b : 3;
            /* 84 */ u32 mUnk_84_c : 13;
        };
    };
    /* 88 */ Vec3s16 mUnk_88;
    /* 8e */ Vec3s16 mUnk_8e;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u16 mUnk_a2;
} ParticleEmitter;

typedef struct SPLManager {
    /* 00 */ void *(*mUnk_00)(u32);
    /* 04 */ Unk0204f4e0L mUnk_04;
    /* 10 */ Unk0204f4e0L mUnk_10;
    /* 1c */ ParticleList mUnk_1c;
    /* 28 */ ParticleResource *mResources;
    /* 2c */ ParticleTexture *mTextures;
    /* 30 */ u16 mResCount;
    /* 32 */ u16 mTexCount;
    /* 34 */ u16 mMaxEmitters;
    /* 36 */ u16 mMaxParticles;
    /* 38 */ u32 mUnk_0a : 6;
    /* 38 */ u32 mUnk_0b : 6;
    /* 38 */ u32 mUnk_0c : 6;
    /* 38 */ u32 mUnk_0d : 6;
    /* 38 */ u32 mUnk_0e : 1;
    /* 38 */ u32 mUnk_0f : 7;
    /* 3c */ s32 mMiscPolygonAttr;
    /* 40 */ ParticleEmitter *mRenderStateEmitter;
    /* 44 */ MtxFx43 *mRenderStateViewMatrix;
    /* 48 */ u16 mCurrentCycle;
} SPLManager;

void SPLManager_Update(SPLManager *mgr);
s32 SPLManager_UploadPalettes(SPLManager *mgr);
s32 SPLManager_UploadTextures(SPLManager *mgr);
s32 SPLManager_UploadPalettesEx(SPLManager *mgr, s32 (*vramAlloc)(s32, s32));
s32 SPLManager_UploadTexturesEx(SPLManager *mgr, s32 (*vramAlloc)(s32, s32));
void SPLManager_LoadResources(SPLManager *mgr, ParticleFileHeader *data);
SPLManager *SPLManager_Create(void *(*alloc)(u32), s32 maxEmitters, s32 maxParticles, s32 fixPolyId, u16 minPolyId,
                              u16 maxPolyId);
s32 SPLUtil_AllocPaletteVRAM(s32 size, s32 is4Pltt);
s32 SPLUtil_AllocTextureVRAM(s32 size, s32 is4x4);
void EmitParticlesWithManagerArg(SPLManager *a, ParticleEmitter *b, ParticleList *c);
void SPLManager_DoDraw(SPLManager *mgr);
void SPLManager_DrawChildParticles(SPLManager *mgr);
void SPLManager_DrawParticles(SPLManager *mgr);

#ifdef __cplusplus
}
#endif

typedef struct MtxFx43 MtxFx43;
typedef struct SPLManager SPLManager;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0204ff64Flags {
    /* 00 */ u32 mUnk_00_0 : 8;
    /* 00 */ u32 mUnk_b8 : 1;
    /* 00 */ u32 mUnk_b9 : 1;
    /* 00 */ u32 mUnk_b10 : 1;
    /* 00 */ u32 mUnk_b11 : 1;
    /* 00 */ u32 mUnk_00_12 : 3;
    /* 00 */ u32 mUnk_b15 : 1;
    /* 00 */ u32 mUnk_b16 : 1;
    /* 00 */ u32 mUnk_00_17 : 13;
    /* 00 */ u32 mUnk_b30 : 1;
    /* 00 */ u32 mUnk_b31 : 1;
} Unk0204ff64Flags;

typedef struct Unk0204ff64H {
    /* 00 */ Unk0204ff64Flags mUnk_00;
    /* 04 */ u8 mUnk_04[0x3c];
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 mUnk_42[8];
    /* 4a */ u8 mUnk_4a;
} Unk0204ff64H;

typedef struct Unk0204ff64A {
    /* 00 */ u16 mUnk_00_0 : 1;
    /* 00 */ u16 mUnk_00_1 : 1;
    /* 00 */ u16 mUnk_00_2 : 1;
    /* 00 */ u16 mUnk_00_3 : 2;
    /* 00 */ u16 mUnk_00_5 : 1;
    /* 00 */ u16 mUnk_00_6 : 10;
    /* 02 */ u8 mUnk_02[11];
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10[4];
    /* 14 */ s16 mUnk_14;
} Unk0204ff64A;

typedef struct Unk0204ff64B {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u16 mUnk_08_0 : 1;
    /* 08 */ u16 mUnk_08_1 : 1;
    /* 08 */ u16 mUnk_08_2 : 14;
} Unk0204ff64B;

typedef struct Unk0204ff64C {
    /* 00 */ u8 mUnk_00[2];
    /* 02 */ u16 mUnk_02_0 : 8;
    /* 02 */ u16 mUnk_02_8 : 1;
    /* 02 */ u16 mUnk_02_9 : 7;
} Unk0204ff64C;

typedef struct Unk0204ff64D {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u32 mUnk_08_0 : 16;
    /* 08 */ u32 mUnk_08_16 : 1;
    /* 08 */ u32 mUnk_08_17 : 1;
    /* 08 */ u32 mUnk_08_18 : 14;
} Unk0204ff64D;

struct Unk0204ff64F;
struct Unk0204ff64N;

typedef struct Unk0204ff64G {
    /* 00 */ void (*mUnk_00)(void *a, ParticleInstance *b, Vec3 *c, struct Unk0204ff64N *d);
    /* 04 */ void *mUnk_04;
} Unk0204ff64G;

typedef struct Unk0204ff64F {
    /* 00 */ Unk0204ff64H *mUnk_00;
    /* 04 */ Unk0204ff64B *mUnk_04;
    /* 08 */ Unk0204ff64B *mUnk_08;
    /* 0c */ Unk0204ff64C *mUnk_0c;
    /* 10 */ Unk0204ff64D *mUnk_10;
    /* 14 */ Unk0204ff64A *mUnk_14;
    /* 18 */ Unk0204ff64G *mUnk_18;
    /* 1c */ u16 mUnk_1c;
} Unk0204ff64F;

typedef struct Unk0204ff64N {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ ParticleList mUnk_08;
    /* 14 */ ParticleList mUnk_14;
    /* 20 */ Unk0204ff64F *mUnk_20;
    /* 24 */ u32 mUnk_24_0 : 1;
    /* 24 */ u32 mUnk_24_1 : 1;
    /* 24 */ u32 mUnk_24_2 : 2;
    /* 24 */ u32 mUnk_24_4 : 1;
    /* 24 */ u32 mUnk_24_5 : 27;
    /* 28 */ Vec3 mUnk_28;
    /* 34 */ Vec3 mUnk_34;
    /* 40 */ u8 mUnk_40[0xc];
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u8 mUnk_4e[0x36];
    /* 84 */ u8 mUnk_84;
    /* 85 */ u8 mUnk_85[0xf];
    /* 94 */ void (*mUnk_94)(struct Unk0204ff64N *a, s32 b);
} Unk0204ff64N;

void SPLEmitter_Update(SPLManager *mgr, Unk0204ff64N *emtr);

#ifdef __cplusplus
}
#endif

typedef struct MtxFx43 MtxFx43;
typedef struct ParticleTexture ParticleTexture;
typedef struct ParticleResource ParticleResource;
typedef struct SPLManager SPLManager;
typedef struct ParticleEmitter ParticleEmitter;
typedef struct ParticleInstance ParticleInstance;

typedef enum {
    UNK_02050AA4_0,
    UNK_02050AA4_7 = 7
} Unk02050aa4A;

#ifdef __cplusplus
extern "C" {
#endif

extern void (*gSplRotateFunctions[])(s32 a, s32 b, MtxFx43 *c);
extern void (*gSplPlaneDrawFunctions[])(s32 a, s32 b, s32 c, s32 d);

void SPLEmitter_Init(ParticleEmitter *emtr, ParticleResource *res, Vec3 *pos);
void SPLUtil_SetTextureNop(void);
void SPLUtil_SetTexture(ParticleTexture *tex);
void SPLDraw_Child_DirectionalPolygon(SPLManager *mgr, ParticleInstance *ptcl);
void SPLDraw_DirectionalPolygon(SPLManager *mgr, ParticleInstance *ptcl);
void SPLDraw_Child_Polygon(SPLManager *mgr, ParticleInstance *ptcl);
void SPLDraw_Polygon(SPLManager *mgr, ParticleInstance *ptcl);

#ifdef __cplusplus
}
#endif

typedef struct SPLManager SPLManager;
typedef struct ParticleInstance ParticleInstance;

#ifdef __cplusplus
extern "C" {
#endif

void SPLDraw_Child_DirectionalBillboard(SPLManager *mgr, ParticleInstance *ptcl);

#ifdef __cplusplus
}
#endif

typedef struct SPLManager SPLManager;
typedef struct ParticleInstance ParticleInstance;

#ifdef __cplusplus
extern "C" {
#endif

void SPLDraw_DirectionalBillboard(SPLManager *mgr, ParticleInstance *ptcl);

#ifdef __cplusplus
}
#endif

typedef struct MtxFx43 MtxFx43;
typedef struct SPLManager SPLManager;
typedef struct ParticleInstance ParticleInstance;

#ifdef __cplusplus
extern "C" {
#endif

void SPLDraw_Child_Billboard(SPLManager *mgr, ParticleInstance *ptcl);
void SPLDraw_Billboard(SPLManager *mgr, ParticleInstance *ptcl);

#ifdef __cplusplus
}
#endif
