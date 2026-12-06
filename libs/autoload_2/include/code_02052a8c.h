#pragma once

#include "types.h"

typedef struct MtxFx43 MtxFx43;
typedef struct ParticleInstance ParticleInstance;

#ifdef __cplusplus
extern "C" {
#endif

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

typedef struct Unk02052a8cZ {
    /* 00 */ u32 mUnk_00_0 : 23;
    /* 00 */ u32 mUnk_00_23 : 1;
    /* 00 */ u32 mUnk_00_24 : 8;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x24];
    /* 34 */ s16 mUnk_34;
    /* 36 */ u8 mUnk_36[0x16];
    /* 4c */ u32 mUnk_4c_0 : 28;
    /* 4c */ u32 mUnk_4c_28 : 3;
    /* 4c */ u32 mUnk_4c_31 : 1;
    /* 50 */ u8 mUnk_50[4];
    /* 54 */ s16 mUnk_54;
    /* 56 */ s16 mUnk_56;
} Unk02052a8cZ;

typedef struct Unk02052a8cX {
    /* 00 */ u8 mUnk_00[0x20];
    /* 20 */ Unk02052a8cZ **mUnk_20;
    /* 24 */ u8 mUnk_24[0x52];
    /* 76 */ u16 mUnk_76;
    /* 78 */ u8 mUnk_78[4];
    /* 7c */ s16 mUnk_7c;
    /* 7e */ s16 mUnk_7e;
    /* 80 */ s16 mUnk_80;
    /* 82 */ s16 mUnk_82;
} Unk02052a8cX;

typedef struct Unk02052a8c {
    /* 00 */ u8 mUnk_00[0x3c];
    /* 3c */ u32 mUnk_3c;
    /* 40 */ Unk02052a8cX *mUnk_40;
    /* 44 */ MtxFx43 *mUnk_44;
} Unk02052a8c;

void SPLDraw_Child_Billboard(Unk02052a8c *mgr, ParticleInstance *ptcl);
void SPLDraw_Billboard(Unk02052a8c *mgr, ParticleInstance *ptcl);

#ifdef __cplusplus
}
#endif
