#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0204f334B {
    /* 00 */ u32 mUnk_0a : 14;
    /* 00 */ u32 mUnk_0b : 1;
    /* 00 */ u32 mUnk_0c : 17;
} Unk0204f334B;

typedef struct Unk0204f334N {
    /* 00 */ struct Unk0204f334N *mUnk_00;
    /* 04 */ struct Unk0204f334N *mUnk_04;
    /* 08 */ u8 mUnk_08[0x18];
    /* 20 */ Unk0204f334B **mUnk_20;
    /* 24 */ u32 mUnk_0a : 3;
    /* 24 */ u32 mUnk_0b : 1;
    /* 24 */ u32 mUnk_0c : 28;
} Unk0204f334N;

typedef struct Unk0204f334L {
    /* 00 */ Unk0204f334N *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ Unk0204f334N *mUnk_08;
} Unk0204f334L;

typedef struct Unk0204f334 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ Unk0204f334L mUnk_04;
    /* 10 */ Unk0204f334L mUnk_10;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ u8 *mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ u32 mUnk_0a : 24;
    /* 38 */ u32 mUnk_0b : 1;
    /* 38 */ u32 mUnk_0c : 7;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ Unk0204f334N *mUnk_40;
    /* 44 */ s32 mUnk_44;
} Unk0204f334;

void func_0204e924(void);
s32 func_0204ecbc(s32 a);
s32 func_0204eda8(s32 a);
void func_0204ee14(void);
void func_0204ee84(s32 a);
void func_0204ef04(void);
void func_0204ef5c(void);
s32 func_0204f194(s32 a);
void func_0204f1dc(void *a, s32 b);
void func_0204f20c(u8 *a);
void func_0204f2d4(void);
void func_0204f2e0(void *a, s32 b);
void func_0204f324(Unk0204f334 *a, s32 b);
Unk0204f334N *SPLManager_CreateEmitterWithCallback(Unk0204f334 *mgr, s32 resourceId, s32 pos, void *param,
                                                   void (*initCallback)(Unk0204f334N *, void *));
Unk0204f334N *SPLManager_CreateEmitter(Unk0204f334 *mgr, s32 resourceId, s32 pos);
void SPLManager_Draw(Unk0204f334 *a, s32 b);

#ifdef __cplusplus
}
#endif
