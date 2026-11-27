#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02092bc8 {
    /* 00 */ void (*mUnk_00)(void);
    /* 04 */ s32 mUnk_04;
} Unk02092bc8;

typedef struct Unk0205d400 {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ void *mUnk_04;
    /* 08 */ u8 mUnk_08[0x35];
    /* 3d */ u8 mUnk_3d;
} Unk0205d400;

typedef struct Unk0205d460N {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ s32 mUnk_08;
} Unk0205d460N;

typedef struct Unk0205d460 {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ Unk0205d460N *mUnk_0c;
    /* 10 */ s32 mUnk_10;
} Unk0205d460;

typedef struct Unk02093044 {
    /* 00 */ u8 mUnk_00[12];
    /* 0c */ u8 mUnk_0c[24];
} Unk02093044;

void func_0205d1b0(void);
void func_0205d1e8(void);
void func_0205d218(void);
void func_0205d2b8(void);
void func_0205d2e4(s32 a);
s32 func_0205d304(void);
void func_0205d348(u32 a);
BOOL func_0205d364(u32 a);
void func_0205d388(u32 a);
BOOL func_0205d3b8(u32 a);
void func_0205d400(Unk0205d400 *a, u32 b);
void func_0205d460(Unk0205d460 *a);

#ifdef __cplusplus
}
#endif
