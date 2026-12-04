#pragma once

#include "types.h"
#include "code_02046080.h"
#include "code_02064dd8.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0208c3c0 {
    /* 000 */ u8 mUnk_000[0x400];
    /* 400 */ Unk02064dd8 mUnk_400;
    /* 4bc */ u8 mUnk_4bc[4];
    /* 4c0 */ u32 mUnk_4c0;
    /* 4c4 */ vu32 mUnk_4c4;
} Unk0208c3c0;

void func_020472a8(Unk0208c0c0 *a);
u32 func_020473bc(u32 a, u8 b, u32 c, u16 d);
u32 func_02047694(void);
u32 func_020476a4(void);
void func_020476ec(u16 *a);
u32 func_02047708(void);
void func_02047750(u16 *a);
void func_0204776c(u64 a);
u32 func_0204785c(void);
u32 func_02047a94(s32 a);
u32 func_02047bdc(u8 *a);
void func_02047c00(void);
void *func_02047c0c(void *a, s32 b, void *c);
void func_02047c90(u16 *a);
void func_02047cac(void);
void func_02047cf0(void);
void func_02047d48(void *a);
void func_02047e94(void);
void func_02047ea8(u32 a);
u32 func_02047ed4(void);
u32 func_02047f14(void);

#ifdef __cplusplus
}
#endif
