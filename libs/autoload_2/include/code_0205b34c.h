#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205b34cB {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08[12];
    /* 14 */ u16 mUnk_14[1];
} Unk0205b34cB;

typedef struct Unk0205b34cA {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ Unk0205b34cB *mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 mUnk_10[9];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u16 mUnk_1a[1];
} Unk0205b34cA;

typedef struct Unk0205b34cC {
    /* 00 */ u8 mUnk_00[23];
    /* 17 */ u8 mUnk_17;
} Unk0205b34cC;

typedef struct Unk0205b3e0F {
    /* 00 */ u8 mUnk_00[14];
    /* 0e */ u16 mUnk_0e;
} Unk0205b3e0F;

typedef struct Unk0205b3e0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[4];
    /* 08 */ Unk0205b3e0F *mUnk_08;
} Unk0205b3e0B;

typedef struct Unk0205b3e0A {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
} Unk0205b3e0A;

typedef struct Unk0205b4acB {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a[4];
    /* 0e */ u16 mUnk_0e;
} Unk0205b4acB;

typedef struct Unk0205b4acC {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[12];
    /* 18 */ u8 mUnk_18;
} Unk0205b4acC;

void NNSi_G3dAnmObjInitNsBca(Unk0205b34cA *pAnmObj, Unk0205b34cB *pResAnm, Unk0205b34cC *pResMdl);
void NNSi_G3dAnmCalcNsBma(Unk0205b3e0A *pResult, Unk0205b3e0B *pAnmObj, u32 dataIdx);
void NNSi_G3dAnmObjInitNsBma(Unk0205b34cA *pAnmObj, Unk0205b4acB *pResAnm, Unk0205b4acC *pResMdl);

#ifdef __cplusplus
}
#endif
