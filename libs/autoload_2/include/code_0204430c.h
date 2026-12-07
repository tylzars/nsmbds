#pragma once

#include "types.h"

struct MtxFx43;
class Unk02044cc8;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk0205a70c;

typedef struct Unk0204430c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ struct Unk0205a70c *mUnk_04;
} Unk0204430c;

typedef struct Unk02044444 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk02044444;

typedef struct Unk02044444A {
    /* 00 */ u16 mUnk_00[4];
} Unk02044444A;

s32 func_02044cb8(s32 a, s32 b);
s32 func_02044cb0(void);
s32 ExchangeHeapGroupId(Unk02044cc8 *heap, s32 groupId);
s32 func_02044c58(void);
u16 func_02044c60(Unk02044cc8 *a, u16 b);
s32 func_02044c48(Unk02044cc8 *a);
s32 func_02044c40(void);
s32 AdjustHeap(Unk02044cc8 *heap);
s32 func_02044bec(void);
u32 func_02044ba0(Unk02044cc8 *a);
u32 func_02044b78(Unk02044cc8 *a, u32 b);
Unk02044cc8 *func_02044b48(Unk02044cc8 *a);
void *func_02044b3c(Unk02044cc8 *a, u32 b, s32 c);
void *func_02044b2c(Unk02044cc8 *a, u32 b);
void func_02044b20(Unk02044cc8 *a, void *b);
void func_02044b14(Unk02044cc8 *a);
void *ResizeHeapBlockOrNull(Unk02044cc8 *heap, void *block, u32 size);
void func_02044ad8(u32 a, Unk02044cc8 *b);
void func_02044ab0(void *a, Unk02044cc8 *b);
void *func_02044a8c(s32 a, u32 b);
void *func_02044a6c(u32 a);
void func_02044a50(void *a);
void ConcatTranslationMatrix(MtxFx43 *matrix, s32 horizontal, s32 vertical, s32 depth);
void func_020449f8(MtxFx43 *a, s32 b, s32 c, s32 d);
void ConcatRotationsZYX(MtxFx43 *matrix, s16 angleHorizontal, s16 angleVertical, s16 angleDepth);
void ConcatRotationsYXZ(MtxFx43 *matrix, s16 angleHorizontal, s16 angleVertical, s16 angleDepth);
void func_020448b4(MtxFx43 *a, s16 b);
void func_02044888(MtxFx43 *a, s16 b);
void func_0204485c(MtxFx43 *a, s16 b);
void func_02044814(MtxFx43 *a, s32 b, s32 c, s32 d);
void func_02044774(MtxFx43 *a, s16 b, s16 c, s16 d);
void WriteRotationMatrixX(MtxFx43 *matrix, s16 angle);
void WriteRotationMatrixY(MtxFx43 *a, s16 b);
void WriteRotationMatrixZ(MtxFx43 *a, s16 b);
void NopInitDisplay(void);
u16 func_02044644(void);
void func_020445e0(void);
void func_02044444(Unk02044444 *a);
Unk0204430c *func_02044430(Unk0204430c *a);
void func_02044418(Unk0204430c *a, u16 b);
void *func_020443d4(Unk0204430c *a);
void func_020443a8(Unk0204430c *a);
void *func_02044358(Unk0204430c *a);
void func_0204430c(Unk0204430c *a);

#ifdef __cplusplus
}
#endif
