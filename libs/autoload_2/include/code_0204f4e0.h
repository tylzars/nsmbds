#pragma once

#include "types.h"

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
    /* 26 */ u8 mUnk_26[2];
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
    /* 02 */ u8 mUnk_02[13];
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u32 mUnk_10_a : 2;
    /* 10 */ u32 mUnk_10_b : 2;
    /* 10 */ u32 mUnk_10_c : 1;
    /* 10 */ u32 mUnk_10_d : 1;
    /* 10 */ u32 mUnk_10_e : 1;
    /* 10 */ u32 mUnk_10_f : 25;
} Unk0204f4e0A;

typedef struct Unk0204f4e0F {
    /* 00 */ Unk0204f4e0R *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ Unk0204f4e0A *mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ u16 mUnk_1c;
} Unk0204f4e0F;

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

typedef struct Unk0204f4e0P {
    /* 00 */ struct Unk0204f4e0P *mUnk_00;
    /* 04 */ u8 mUnk_04[4];
    /* 08 */ Vec3 mUnk_08;
    /* 14 */ Vec3 mUnk_14;
    /* 20 */ u16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u8 pad_28[4];
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u16 mUnk_2e_a : 5;
    /* 2e */ u16 mUnk_2e_b : 5;
    /* 2e */ u16 mUnk_2e_c : 6;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ Vec3 mUnk_38;
} Unk0204f4e0P;

typedef struct ParticleFileHeader {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u16 mResCount;
    /* 0a */ u16 mTexCount;
} ParticleFileHeader;

typedef struct ParticleEmitter {
    /* 00 */ struct ParticleEmitter *mUnk_00;
    /* 04 */ struct ParticleEmitter *mUnk_04;
    /* 08 */ Unk0204f4e0P *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[4];
    /* 14 */ Unk0204f4e0P *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[4];
    /* 20 */ Unk0204f4e0F *mUnk_20;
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
    /* 50 */ s16 mUnk_50;
    /* 52 */ s16 mUnk_52;
    /* 54 */ s16 mUnk_54;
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
    /* 88 */ u8 mUnk_88[12];
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u16 mUnk_a2;
} ParticleEmitter;

typedef struct Unk0204f4e0M {
    /* 00 */ void *(*mUnk_00)(u32);
    /* 04 */ Unk0204f4e0L mUnk_04;
    /* 10 */ Unk0204f4e0L mUnk_10;
    /* 1c */ Unk0204f4e0L mUnk_1c;
    /* 28 */ Unk0204f4e0F *mUnk_28;
    /* 2c */ ParticleTexture *mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u32 mUnk_0a : 6;
    /* 38 */ u32 mUnk_0b : 6;
    /* 38 */ u32 mUnk_0c : 6;
    /* 38 */ u32 mUnk_0d : 6;
    /* 38 */ u32 mUnk_0e : 1;
    /* 38 */ u32 mUnk_0f : 7;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ ParticleEmitter *mUnk_40;
    /* 44 */ MtxFx43 *mUnk_44;
    /* 48 */ u16 mUnk_48;
} Unk0204f4e0M;

void SPLManager_Update(Unk0204f4e0M *mgr);
s32 SPLManager_UploadPalettes(Unk0204f4e0M *mgr);
s32 SPLManager_UploadTextures(Unk0204f4e0M *mgr);
s32 SPLManager_UploadPalettesEx(Unk0204f4e0M *mgr, s32 (*vramAlloc)(s32, s32));
s32 SPLManager_UploadTexturesEx(Unk0204f4e0M *mgr, s32 (*vramAlloc)(s32, s32));
void SPLManager_LoadResources(Unk0204f4e0M *mgr, ParticleFileHeader *data);
Unk0204f4e0M *SPLManager_Create(void *(*alloc)(u32), s32 maxEmitters, s32 maxParticles, s32 fixPolyId, u16 minPolyId,
                                u16 maxPolyId);
s32 SPLUtil_AllocPaletteVRAM(s32 size, s32 is4Pltt);
s32 SPLUtil_AllocTextureVRAM(s32 size, s32 is4x4);
void func_0204fd18(Unk0204f4e0M *a, ParticleEmitter *b, Unk0204f4e0L *c);
void SPLManager_DoDraw(Unk0204f4e0M *mgr);
void SPLManager_DrawChildParticles(Unk0204f4e0M *mgr);
void SPLManager_DrawParticles(Unk0204f4e0M *mgr);

#ifdef __cplusplus
}
#endif
