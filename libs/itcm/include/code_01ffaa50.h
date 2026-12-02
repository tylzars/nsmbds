#pragma once

#include "types.h"
#include "code_02057b94.h"
#include "code_0205339c.h"

struct MtxFx22;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk01ffad7c {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[2];
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u16 mUnk_14[1];
} Unk01ffad7c;

void MTX_Identity33_(MtxFx33 *dst);
void MTX_Identity22_(struct MtxFx22 *dst);
void func_01ffb2f4(MtxFx33 *a, s32 b, const u32 *c, const Unk01ffad7c *d);
BOOL func_01ffb15c(MtxFx33 *a, const s16 *b, const s16 *c, u32 d);
BOOL func_01ffad7c(const Unk01ffad7c *a, u32 b, s32 c, NNSG3dJntAnmResult *d);
BOOL func_01ffad38(NNSG3dJntAnmResult *a, NNSG3dAnmObj *b, u32 c);
BOOL func_01ffaa50(NNSG3dJntAnmResult *a, NNSG3dAnmObj *b, u32 c);

#ifdef __cplusplus
}
#endif
