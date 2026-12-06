#pragma once

#include "types.h"
#include "code_02055710.h"

typedef struct MtxFx43 MtxFx43;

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

typedef struct Unk0204ff64M {
    /* 00 */ u8 mUnk_00[0x1c];
    /* 1c */ ParticleList mUnk_1c;
    /* 28 */ u8 mUnk_28[0x10];
    /* 38 */ u32 mUnk_38_a : 6;
    /* 38 */ u32 mUnk_38_b : 6;
    /* 38 */ u32 mUnk_38_c : 6;
    /* 38 */ u32 mUnk_38_d : 6;
    /* 38 */ u32 mUnk_38_24 : 8;
    /* 3c */ u8 mUnk_3c[8];
    /* 44 */ MtxFx43 *mUnk_44;
} Unk0204ff64M;

void SPLEmitter_Update(Unk0204ff64M *mgr, Unk0204ff64N *emtr);

#ifdef __cplusplus
}
#endif
