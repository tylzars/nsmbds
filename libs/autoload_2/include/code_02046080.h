#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0208c0c0 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04[6];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c[32];
    /* 2c */ u16 mUnk_2c[10];
    /* 40 */ u32 mUnk_40[32];
} Unk0208c0c0;

typedef struct Unk0208e7e0 {
    /* 000 */ u16 mUnk_000[428];
    /* 358 */ u16 mUnk_358[172];
    /* 4b0 */ u16 mUnk_4b0;
    /* 4b2 */ u8 mUnk_4b2[6];
    /* 4b8 */ u32 mUnk_4b8;
    /* 4bc */ u32 mUnk_4bc;
} Unk0208e7e0;

s32 func_02046080(void);
BOOL func_02046090(void);
void func_0204614c(void);
BOOL func_02046160(void);
void func_020461ac(void);
BOOL func_020461c0(void);
s32 func_02046210(void);
BOOL func_02046220(void);
BOOL func_02046240(void *a);
BOOL func_020462e8(void);
Unk0208e7e0 *func_020463ec(void);
Unk0208c0c0 *func_020463f8(void);

#ifdef __cplusplus
}
#endif
