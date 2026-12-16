#pragma once

#include "types.h"
#include "fixed_vector_math_4.h"
#include "fixed12.h"

typedef struct MtxFx43 MtxFx43;
typedef struct SPLManager SPLManager;
typedef struct ParticleEmitter ParticleEmitter;
typedef struct ParticleInstance ParticleInstance;

typedef struct ParticleList {
    /* 00 */ ParticleInstance *mFront;
    /* 04 */ s32 mCount;
    /* 08 */ ParticleInstance *mBack;
} ParticleList;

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
    /* 08 */ ParticleInstance *mFirstParticle;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[4];
    /* 14 */ ParticleInstance *mFirstChildParticle;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[4];
    /* 20 */ ParticleResource *mResource;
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
    /* 78 */ u32 mPlaneYOverride;
    /* 7c */ s16 mTexCoordU;
    /* 7e */ s16 mTexCoordV;
    /* 80 */ s16 mChildTexCoordU;
    /* 82 */ s16 mChildTexCoordV;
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
    /* 04 */ ParticleList mUnk_04;
    /* 10 */ ParticleList mUnk_10;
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

#ifdef __cplusplus
extern "C" {
#endif

typedef struct MtxFx22 {
    /* 00 */ s32 mElements[4];
} MtxFx22;

// Three rows of three words.
typedef struct MtxFx33 {
    union {
        /* 00 */ Vec3 mRows[3];
        /* 00 */ s32 mElements[9];
    };
} MtxFx33;

// Matrix of three direction vectors and a position.
typedef struct MtxFx43 {
    union {
        /* 00 */ Vec3 mRows[4];
        /* 00 */ MtxFx33 mAxes;
    };
} MtxFx43;

void SPLUtil_RotateY(s32 sinValue, s32 cosValue, MtxFx43 *mtx);

#ifdef __cplusplus
}
#endif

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
typedef struct ParticleInstance ParticleInstance;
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

#ifdef __cplusplus
extern "C" {
#endif

// A particle, linked through mNext and mPrev, with its offset, velocity, angle, life and age.
typedef struct ParticleInstance {
    /* 00 */ struct ParticleInstance *mNext;
    /* 04 */ struct ParticleInstance *mPrev;
    /* 08 */ Vec3 mOffset;
    /* 14 */ Vec3 mVelocity;
    /* 20 */ u16 mAngle;
    /* 22 */ s16 mAngleSpeed;
    /* 24 */ u16 mLife;
    /* 26 */ u16 mAge;
    /* 28 */ u16 mSecondTimeScale;
    /* 2a */ u16 mFirstTimeScale;
    /* 2c */ u8 mTextureIndex;
    /* 2d */ u8 mSecondTimeOffset;
    /* 2e */ u16 mBaseAlpha : 5;
    /* 2e */ u16 mAnimAlpha : 5;
    /* 2e */ u16 mPolygonId : 6;
    /* 30 */ s32 mSize;
    /* 34 */ s16 mScale;
    /* 36 */ u16 mColor;
    /* 38 */ Vec3 mEmitterPosition;
} ParticleInstance;

// Used by SPLList_PushFront, SPLList_Erase and SPLList_PopFront.
ParticleInstance *SPLList_Erase(ParticleList *list, ParticleInstance *node);
ParticleInstance *SPLList_PopFront(ParticleList *list);
void SPLList_PushFront(ParticleList *list, ParticleInstance *node);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02055930 {
    s16 mUnk_00 : 12;
    u16 mUnk_0c : 2;
} Unk02055930;

typedef struct Unk02055a0cEntry {
    /* 00 */ Unk02055930 mUnk_00;
    /* 02 */ Unk02055930 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
} Unk02055a0cEntry;

typedef struct RectTable {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ Unk02055a0cEntry mUnk_08[1];
} RectTable;

typedef struct Unk02055978 {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[2];
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18 : 3;
    /* 18 */ u32 mUnk_18_3 : 29;
} Unk02055978;

void SPLRandom_VecFx32_XY(Vec3 *vec);
void SPLRandom_VecFx32(Vec3 *vec);
s32 GetLayoutAxisStartY(Unk02055930 axis, s32 size);
s32 GetLayoutAxisStartX(Unk02055930 axis, s32 size);
u32 ComputeLayoutDispcntBits(Unk02055978 *a);
void *GetLayoutEntry(Unk02055978 *a, s32 b);
u32 GetLayoutObjDataSize(Unk02055978 *a);
void *GetLayoutObjData(Unk02055978 *a);
void *GetLayoutEntryFirstRecord(Unk02055978 *a, s32 b);
u16 GetLayoutEntryRecordCount(Unk02055978 *a, s32 b);
s32 RectTableFindContaining(RectTable *table, s32 pointX, s32 pointY);
u16 RectTableGetCount(RectTable *table);

#ifdef __cplusplus
}
#endif
